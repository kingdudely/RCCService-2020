// Address: 0x1f908f0 | Name: _ZNK3RBX8Graphics12VisualEngine31isFutureIsBrightPhase2SupportedEv
bool __fastcall RBX::Graphics::VisualEngine::isFutureIsBrightPhase2Supported(const RBX::Graphics::VisualEngine *this)
{
  unsigned __int64 v1; // rax
  char v2; // cl
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  bool v15; // bp
  _BYTE v17[8]; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)this + 1) + 96LL))(v17);
  v1 = (unsigned __int64)v17[0] >> 1;
  v2 = v17[0] & 1;
  v3 = v18;
  v4 = v18;
  if ( (v17[0] & 1) == 0 )
    v4 = (unsigned __int64)v17[0] >> 1;
  if ( v4 == 13 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "d3d11_durango", 13) )
      goto LABEL_53;
    v3 = v18;
    v2 = v17[0] & 1;
    v1 = (unsigned __int64)v17[0] >> 1;
  }
  v5 = v3;
  if ( !v2 )
    v5 = v1;
  if ( v5 == 5 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "d3d10", 5) )
      goto LABEL_53;
    v3 = v18;
    v2 = v17[0] & 1;
    v1 = (unsigned __int64)v17[0] >> 1;
  }
  v6 = v3;
  if ( !v2 )
    v6 = v1;
  if ( v6 == 7 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "d3d10_1", 7) )
      goto LABEL_53;
    v3 = v18;
    v2 = v17[0] & 1;
    v1 = (unsigned __int64)v17[0] >> 1;
  }
  v7 = v3;
  if ( !v2 )
    v7 = v1;
  if ( v7 == 5 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "d3d11", 5) )
      goto LABEL_53;
    v3 = v18;
    v2 = v17[0] & 1;
    v1 = (unsigned __int64)v17[0] >> 1;
  }
  v8 = v3;
  if ( !v2 )
    v8 = v1;
  if ( v8 == 9 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "metal_osx", 9) )
      goto LABEL_53;
    v3 = v18;
    v2 = v17[0] & 1;
    v1 = (unsigned __int64)v17[0] >> 1;
  }
  if ( v2 )
    v1 = v3;
  if ( v1 == 9
    && !(unsigned int)std::string::compare(v17, 0, -1, "metal_ios", 9)
    && *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1)) + 52) )
  {
    goto LABEL_53;
  }
  v9 = (unsigned __int64)v17[0] >> 1;
  v10 = v17[0] & 1;
  v11 = v18;
  v12 = v18;
  if ( (v17[0] & 1) == 0 )
    v12 = (unsigned __int64)v17[0] >> 1;
  if ( v12 == 13 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "vulkan_mobile", 13) )
      goto LABEL_53;
    v11 = v18;
    v10 = v17[0] & 1;
    v9 = (unsigned __int64)v17[0] >> 1;
  }
  v13 = v11;
  if ( !v10 )
    v13 = v9;
  if ( v13 == 14 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "vulkan_desktop", 14) )
      goto LABEL_53;
    v11 = v18;
    v10 = v17[0] & 1;
    v9 = (unsigned __int64)v17[0] >> 1;
  }
  v14 = v11;
  if ( !v10 )
    v14 = v9;
  if ( v14 == 5 )
  {
    if ( !(unsigned int)std::string::compare(v17, 0, -1, "glsl3", 5) && stru_2AB82B8.value )
      goto LABEL_53;
    v11 = v18;
    v10 = v17[0] & 1;
    v9 = (unsigned __int64)v17[0] >> 1;
  }
  if ( v10 )
    v9 = v11;
  if ( v9 != 7 )
    goto LABEL_58;
  v15 = 0;
  if ( !(unsigned int)std::string::compare(v17, 0, -1, "glsles3", 7) && stru_2AB82D0.value )
  {
LABEL_53:
    if ( *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1)) + 44) >= 0xCu )
    {
      v15 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1)) + 1) != 0;
      goto LABEL_55;
    }
LABEL_58:
    v15 = 0;
    if ( (v17[0] & 1) == 0 )
      return v15;
    goto LABEL_56;
  }
LABEL_55:
  if ( (v17[0] & 1) != 0 )
LABEL_56:
    operator delete(ptr);
  return v15;
}


// Address: 0x1f90ca0 | Name: _ZN3RBX8Graphics12VisualEngineC2EPNS0_6DeviceEPNS_15CRenderSettingsEf
void __fastcall RBX::Graphics::VisualEngine::VisualEngine(
        RBX::Graphics::VisualEngine *this,
        RBX::Graphics::Device *device,
        RBX::CRenderSettings *settings,
        float screenDPIScale)
{
  RBX::RenderStats *v7; // rbp
  RBX::RenderStats *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  void *v11; // rbp
  __int64 v12; // r13
  std::string *v13; // r13
  RBX::Graphics::BufferPool *v14; // rbp
  RBX::Graphics::BufferPool *v15; // rbx
  char v16; // bl
  RBX::Graphics::ShaderManager *v17; // rbp
  RBX::Graphics::ShaderManager *v18; // rbx
  unsigned __int8 *v19; // rax
  RBX::Graphics::TextureManager *v20; // rbp
  RBX::Graphics::TextureManager *v21; // rbx
  RBX::Graphics::VideoManager *v22; // rbp
  RBX::Graphics::VideoManager *v23; // rbx
  bool v24; // bl
  unsigned int v25; // ebp
  RBX::Graphics::LightGrid *v26; // rax
  __int64 v27; // rdi
  RBX::Graphics::MaterialGenerator *v28; // rbp
  RBX::Graphics::MaterialGenerator *v29; // rbx
  RBX::Graphics::SceneManager *v30; // rbp
  RBX::Graphics::SceneManager *v31; // rbx
  RBX::FrameRateManager_0 *v32; // rbp
  RBX::FrameRateManager_0 *v33; // rbx
  RBX::Graphics::VertexStreamer *v34; // rbp
  RBX::Graphics::VertexStreamer *v35; // rbx
  RBX::Graphics::TextureCompositor *v36; // rbp
  __int64 v37; // rdi
  RBX::Graphics::EmitterShared *v38; // rbp
  RBX::Graphics::EmitterShared *v39; // rbx
  char *v40; // rax
  RBX::Graphics::PlaneEffectShared *v41; // rbx
  RBX::Graphics::MeshManager *v42; // rbp
  RBX::Graphics::MeshManager *v43; // rbx
  char v44; // al
  unsigned __int64 v45; // rcx
  int v46; // ebx
  const RBX::RenderCaps *v47; // rsi
  RBX::Graphics::PartMaterialTable *v48; // rbp
  RBX::Graphics::PartMaterialTable *px; // rax
  boost::scoped_ptr<RBX::Graphics::PartMaterialTable> v50; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v51; // [rsp+8h] [rbp-90h]
  void *v52; // [rsp+10h] [rbp-88h]
  unsigned int category; // [rsp+1Ch] [rbp-7Ch]
  std::string *variant; // [rsp+20h] [rbp-78h]
  RBX::Vector3int32 chunkCount; // [rsp+28h] [rbp-70h] BYREF
  void *v56; // [rsp+38h] [rbp-60h]
  __int128 v57; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  boost::scoped_ptr<RBX::Graphics::PartMaterialTable> *v59; // [rsp+58h] [rbp-40h]
  RBX::CRenderSettings *v60; // [rsp+60h] [rbp-38h]

  *(float *)&variant = screenDPIScale;
  *(_QWORD *)this = off_29A5338;
  *((_QWORD *)this + 1) = device;
  RBX::Graphics::RenderCamera::RenderCamera((RBX::Graphics::RenderCamera *)((char *)this + 16));
  RBX::Graphics::RenderCamera::RenderCamera((RBX::Graphics::RenderCamera *)((char *)this + 528));
  RBX::Graphics::RenderCamera::RenderCamera((RBX::Graphics::RenderCamera *)((char *)this + 1040));
  *((_OWORD *)this + 99) = 0;
  *((_OWORD *)this + 98) = 0;
  *((_OWORD *)this + 97) = 0;
  *((_QWORD *)this + 200) = 0;
  *((_DWORD *)this + 402) = 1065353216;
  *((_OWORD *)this + 105) = 0;
  *((_OWORD *)this + 104) = 0;
  *((_OWORD *)this + 103) = 0;
  *((_OWORD *)this + 102) = 0;
  *((_OWORD *)this + 101) = 0;
  *((_QWORD *)this + 212) = 0;
  *((_QWORD *)this + 213) = settings;
  *((_OWORD *)this + 116) = 0;
  *((_OWORD *)this + 115) = 0;
  *((_OWORD *)this + 114) = 0;
  *((_OWORD *)this + 113) = 0;
  *((_OWORD *)this + 112) = 0;
  *((_OWORD *)this + 111) = 0;
  *((_OWORD *)this + 110) = 0;
  *((_OWORD *)this + 109) = 0;
  *((_OWORD *)this + 108) = 0;
  *((_OWORD *)this + 107) = 0;
  *((_BYTE *)this + 1872) = 0;
  *(_OWORD *)((char *)this + 1880) = 0x10u;
  *((_DWORD *)this + 474) = 1065353216;
  *((_OWORD *)this + 119) = 0;
  *((_DWORD *)this + 480) = (_DWORD)variant;
  *((_OWORD *)this + 121) = 0;
  *((_QWORD *)this + 241) = (char *)this + 1936;
  v59 = (boost::scoped_ptr<RBX::Graphics::PartMaterialTable> *)((char *)this + 1968);
  variant = (RBX::Graphics::VisualEngine *)((char *)this + 1976);
  *((_OWORD *)this + 124) = 0;
  *((_OWORD *)this + 123) = 0;
  *((_OWORD *)this + 122) = 0;
  *((_DWORD *)this + 500) = 2;
  *((_DWORD *)this + 501) = 0;
  category = RBX::Memory::setCurrentCategory(dword_2AB82E8);
  v7 = (RBX::RenderStats *)operator new(0x7Cu);
  v60 = settings;
  RBX::RenderStats::RenderStats(v7);
  v8 = (RBX::RenderStats *)*((_QWORD *)this + 218);
  *((_QWORD *)this + 218) = v7;
  if ( v8 )
  {
    RBX::RenderStats::~RenderStats(v8);
    operator delete(v8);
  }
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)device + 128LL))(device) + 64);
  v10 = 0x80000000LL;
  if ( (v9 & 0xFFFFFFFF80000000LL) == 0 )
    v10 = v9;
  v11 = operator new(0x28u);
  *((_QWORD *)&v57 + 1) = 0;
  ptr = 0;
  LOBYTE(v57) = 14;
  strcpy((char *)&v57 + 1, "Unknown");
  RBX::RenderCaps::RenderCaps(v11, &v57, v10);
  v12 = *((_QWORD *)this + 217);
  *((_QWORD *)this + 217) = v11;
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 8) & 1) != 0 )
      operator delete(*(void **)(v12 + 24));
    operator delete((void *)v12);
  }
  v13 = variant;
  if ( (v57 & 1) != 0 )
    operator delete(ptr);
  if ( byte_2B132B8 )
    FLog::FastLog(byte_2B132B8, "Video memory size: %lld", (const void *)v10);
  v14 = (RBX::Graphics::BufferPool *)operator new(0x50u);
  RBX::Graphics::BufferPool::BufferPool(v14, device);
  v15 = (RBX::Graphics::BufferPool *)*((_QWORD *)this + 212);
  *((_QWORD *)this + 212) = v14;
  if ( v15 )
  {
    RBX::Graphics::BufferPool::~BufferPool(v15);
    operator delete(v15);
  }
  std::string::assign(v13, "default");
  (*(void (__fastcall **)(boost::scoped_ptr<RBX::Graphics::PartMaterialTable> *, RBX::Graphics::Device *))(*(_QWORD *)device + 96LL))(
    &v50,
    device);
  if ( stru_2AB8258.value )
  {
    if ( ((__int64)v50.px & 1) != 0 )
    {
      if ( v51 != 6 )
        goto LABEL_21;
    }
    else if ( (unsigned __int64)LOBYTE(v50.px) >> 1 != 6 )
    {
      goto LABEL_21;
    }
    if ( !(unsigned int)std::string::compare(&v50, 0, -1, "glsles", 6) )
      goto LABEL_77;
  }
LABEL_21:
  if ( !stru_2AB8270.value )
    goto LABEL_27;
  if ( ((__int64)v50.px & 1) == 0 )
  {
    if ( (unsigned __int64)LOBYTE(v50.px) >> 1 != 7 )
      goto LABEL_27;
LABEL_26:
    if ( (unsigned int)std::string::compare(&v50, 0, -1, "glsles3", 7) )
      goto LABEL_27;
LABEL_77:
    v16 = 1;
    if ( ((__int64)v50.px & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( v51 == 7 )
    goto LABEL_26;
LABEL_27:
  v16 = 0;
  if ( ((__int64)v50.px & 1) != 0 )
LABEL_28:
    operator delete(v52);
LABEL_29:
  if ( v16 )
  {
    std::string::append(v13, "Mediump");
    if ( stru_2AB8288.value )
      std::string::append(v13, "NoHQ");
  }
  v17 = (RBX::Graphics::ShaderManager *)operator new(0x68u);
  RBX::Graphics::ShaderManager::ShaderManager(v17, this);
  v18 = (RBX::Graphics::ShaderManager *)*((_QWORD *)this + 206);
  *((_QWORD *)this + 206) = v17;
  if ( v18 )
  {
    RBX::Graphics::ShaderManager::~ShaderManager(v18);
    operator delete(v18);
    v17 = (RBX::Graphics::ShaderManager *)*((_QWORD *)this + 206);
  }
  v19 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
  std::operator+<char>((__int64)&v50, v19, "../shaders");
  (*(void (__fastcall **)(RBX::Vector3int32 *, RBX::Graphics::Device *))(*(_QWORD *)device + 96LL))(&chunkCount, device);
  RBX::Graphics::ShaderManager::loadShaders(v17, (const std::string *)&v50, (const std::string *)&chunkCount, v13, 0);
  if ( (chunkCount.x & 1) != 0 )
    operator delete(v56);
  if ( ((__int64)v50.px & 1) != 0 )
    operator delete(v52);
  v20 = (RBX::Graphics::TextureManager *)operator new(0x190u);
  RBX::Graphics::TextureManager::TextureManager(v20, this);
  v21 = (RBX::Graphics::TextureManager *)*((_QWORD *)this + 204);
  *((_QWORD *)this + 204) = v20;
  if ( v21 )
  {
    RBX::Graphics::TextureManager::~TextureManager(v21);
    operator delete(v21);
  }
  v22 = (RBX::Graphics::VideoManager *)operator new(0x18u);
  RBX::Graphics::VideoManager::VideoManager(v22);
  v23 = (RBX::Graphics::VideoManager *)*((_QWORD *)this + 205);
  *((_QWORD *)this + 205) = v22;
  if ( v23 )
  {
    RBX::Graphics::VideoManager::~VideoManager(v23);
    operator delete(v23);
  }
  (*(void (__fastcall **)(boost::scoped_ptr<RBX::Graphics::PartMaterialTable> *, RBX::Graphics::Device *))(*(_QWORD *)device + 96LL))(
    &v50,
    device);
  if ( ((__int64)v50.px & 1) != 0 )
  {
    if ( v51 != 6 )
      goto LABEL_44;
  }
  else if ( (unsigned __int64)LOBYTE(v50.px) >> 1 != 6 )
  {
LABEL_44:
    v24 = 0;
    if ( ((__int64)v50.px & 1) == 0 )
      goto LABEL_46;
    goto LABEL_45;
  }
  v24 = (unsigned int)std::string::compare(&v50, 0, -1, "glsles", 6) == 0;
  if ( ((__int64)v50.px & 1) != 0 )
LABEL_45:
    operator delete(v52);
LABEL_46:
  chunkCount.x = 4 * (**((_QWORD **)this + 217) > 0x6400000u) + 4;
  chunkCount.y = 4;
  chunkCount.z = chunkCount.x;
  v25 = RBX::Memory::setCurrentCategory(dword_2AB82E4);
  v26 = RBX::Graphics::LightGrid::createCPU(this, &chunkCount, (RBX::Graphics::LightGrid::TextureMode)!v24);
  v27 = *((_QWORD *)this + 219);
  *((_QWORD *)this + 219) = v26;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  RBX::Memory::setCurrentCategory(v25);
  RBX::Graphics::VisualEngine::loadFonts(this);
  v28 = (RBX::Graphics::MaterialGenerator *)operator new(0x26C230u);
  RBX::Graphics::MaterialGenerator::MaterialGenerator(v28, this);
  v29 = (RBX::Graphics::MaterialGenerator *)*((_QWORD *)this + 227);
  *((_QWORD *)this + 227) = v28;
  if ( v29 )
  {
    RBX::Graphics::MaterialGenerator::~MaterialGenerator(v29);
    operator delete(v29);
  }
  v30 = (RBX::Graphics::SceneManager *)operator new(0x460u);
  RBX::Graphics::SceneManager::SceneManager(v30, this);
  v31 = (RBX::Graphics::SceneManager *)*((_QWORD *)this + 207);
  *((_QWORD *)this + 207) = v30;
  if ( v31 )
  {
    RBX::Graphics::SceneManager::~SceneManager(v31);
    operator delete(v31);
  }
  v32 = (RBX::FrameRateManager_0 *)operator new(0x1F8u);
  RBX::FrameRateManager::FrameRateManager(v32);
  v33 = (RBX::FrameRateManager_0 *)*((_QWORD *)this + 208);
  *((_QWORD *)this + 208) = v32;
  if ( v33 )
  {
    RBX::FrameRateManager::~FrameRateManager(v33);
    operator delete(v33);
  }
  v34 = (RBX::Graphics::VertexStreamer *)operator new(0x270u);
  RBX::Graphics::VertexStreamer::VertexStreamer(v34, this);
  v35 = (RBX::Graphics::VertexStreamer *)*((_QWORD *)this + 197);
  *((_QWORD *)this + 197) = v34;
  if ( v35 )
  {
    RBX::Graphics::VertexStreamer::~VertexStreamer(v35);
    operator delete(v35);
  }
  v36 = (RBX::Graphics::TextureCompositor *)operator new(0xE0u);
  RBX::Graphics::TextureCompositor::TextureCompositor(v36, this);
  v37 = *((_QWORD *)this + 203);
  *((_QWORD *)this + 203) = v36;
  if ( v37 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
  v38 = (RBX::Graphics::EmitterShared *)operator new(0x178u);
  RBX::Graphics::EmitterShared::EmitterShared(v38);
  v39 = (RBX::Graphics::EmitterShared *)*((_QWORD *)this + 209);
  *((_QWORD *)this + 209) = v38;
  if ( v39 )
  {
    RBX::Graphics::EmitterShared::~EmitterShared(v39);
    operator delete(v39);
  }
  v40 = (char *)operator new(0xD8u);
  *(_OWORD *)(v40 + 184) = 0;
  *(_OWORD *)(v40 + 168) = 0;
  *(_OWORD *)(v40 + 152) = 0;
  *(_OWORD *)(v40 + 136) = 0;
  *(_OWORD *)(v40 + 120) = 0;
  *(_OWORD *)(v40 + 104) = 0;
  *(_OWORD *)(v40 + 88) = 0;
  *(_OWORD *)(v40 + 72) = 0;
  *(_OWORD *)(v40 + 56) = 0;
  *(_OWORD *)(v40 + 40) = 0;
  *(_OWORD *)(v40 + 24) = 0;
  *(_OWORD *)(v40 + 8) = 0;
  *((_QWORD *)v40 + 25) = 0;
  *((_DWORD *)v40 + 52) = 1065353216;
  v41 = (RBX::Graphics::PlaneEffectShared *)*((_QWORD *)this + 210);
  *((_QWORD *)this + 210) = v40;
  if ( v41 )
  {
    RBX::Graphics::PlaneEffectShared::~PlaneEffectShared(v41);
    operator delete(v41);
  }
  v42 = (RBX::Graphics::MeshManager *)operator new(0x130u);
  RBX::Graphics::MeshManager::MeshManager(v42, this);
  v43 = (RBX::Graphics::MeshManager *)*((_QWORD *)this + 211);
  *((_QWORD *)this + 211) = v42;
  if ( v43 )
  {
    RBX::Graphics::MeshManager::~MeshManager(v43);
    operator delete(v43);
  }
  (*(void (__fastcall **)(boost::scoped_ptr<RBX::Graphics::PartMaterialTable> *, RBX::Graphics::Device *))(*(_QWORD *)device + 96LL))(
    &v50,
    device);
  v44 = (__int64)v50.px & 1;
  if ( ((__int64)v50.px & 1) != 0 )
    v45 = v51;
  else
    v45 = (unsigned __int64)LOBYTE(v50.px) >> 1;
  v46 = 72;
  if ( v45 == 6 )
  {
    v46 = 72;
    if ( !(unsigned int)std::string::compare(&v50, 0, -1, "glsles", 6) )
      v46 = 32;
    v44 = (__int64)v50.px & 1;
  }
  if ( v44 )
    operator delete(v52);
  v47 = (const RBX::RenderCaps *)*((_QWORD *)this + 217);
  *((_DWORD *)v47 + 9) = v46;
  RBX::FrameRateManager::Configure(*((RBX::FrameRateManager_0 **)this + 208), v47, v60);
  v48 = (RBX::Graphics::PartMaterialTable *)operator new(0x18C0u);
  RBX::Graphics::PartMaterialTable::PartMaterialTable(v48);
  px = v59->px;
  v59->px = v48;
  v50.px = px;
  boost::scoped_ptr<RBX::Graphics::PartMaterialTable>::~scoped_ptr(&v50);
  RBX::Graphics::InstancedCluster2::configure(device);
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1f91ad0 | Name: _ZN3RBX8Graphics12VisualEngine9loadFontsEv
void __fastcall RBX::Graphics::VisualEngine::loadFonts(RBX::Graphics::VisualEngine *this)
{
  unsigned int v1; // r14d
  int v2; // r15d
  RBX::Graphics::TextureAtlas *v3; // rbp
  __int64 v5; // rdi
  float v6; // [rsp+0h] [rbp-24h]

  v1 = RBX::Memory::setCurrentCategory(dword_2A88894);
  v2 = dword_2869F70;
  v6 = *((float *)this + 480);
  v3 = (RBX::Graphics::TextureAtlas *)operator new(0xD8u);
  RBX::Graphics::TextureAtlas::TextureAtlas(v3, this, 0x800u, 0x800u, (int)(float)(v6 * (float)v2));
  v5 = *((_QWORD *)this + 223);
  *((_QWORD *)this + 223) = v3;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x1f91ba0 | Name: _ZN3RBX8Graphics12VisualEngineD2Ev
void __fastcall RBX::Graphics::VisualEngine::~VisualEngine(RBX::Graphics::VisualEngine *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // r12
  void **v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  void *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rbx
  volatile signed __int32 *v14; // r12
  void *v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rbx
  volatile signed __int32 *v19; // r12
  void *v20; // rdi
  __int64 v21; // rdi
  void *v22; // rbx
  __int64 v23; // rbx
  void *v24; // rbx
  void *v25; // rbx
  void *v26; // rbx
  void *v27; // rbx
  void *v28; // rbx
  void *v29; // rbx
  void *v30; // rbx
  void *v31; // rbx
  void *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rdi
  RBX::Graphics::RenderQueue *v35; // rbx
  RBX::Graphics::VertexStreamer *v36; // rbx
  __int64 v37; // rdi
  boost::shared_ptr<RBX::DataModel> v38; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)this = off_29A5338;
  v38 = 0;
  RBX::Graphics::VisualEngine::bindWorkspace(this, &v38);
  pi = v38.pn.pi_;
  if ( v38.pn.pi_ )
  {
    if ( !_InterlockedSub(&v38.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (*((_BYTE *)this + 1976) & 1) != 0 )
    operator delete(*((void **)this + 249));
  boost::scoped_ptr<RBX::Graphics::PartMaterialTable>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::PartMaterialTable> *)this + 246);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 245);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
    *((std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::__node_pointer *)this
    + 242));
  v4 = (_QWORD *)*((_QWORD *)this + 239);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 236) )
    {
      v5 = *((_QWORD *)this + 235);
      v6 = (void **)v4[v5];
      do
      {
        v4[v5] = *v6;
        if ( ((_BYTE)v6[2] & 1) != 0 )
          operator delete(v6[4]);
        operator delete(v6);
        --*((_QWORD *)this + 236);
        v6 = (void **)v4[v5];
      }
      while ( v6 );
      v4 = (_QWORD *)*((_QWORD *)this + 239);
    }
    operator delete(v4);
    *((_OWORD *)this + 119) = 0;
  }
  v7 = *((_QWORD *)this + 233);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = *((_QWORD *)this + 232);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 231);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 229);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (void *)*((_QWORD *)this + 227);
  if ( v11 )
  {
    RBX::Graphics::MaterialGenerator::~MaterialGenerator(*((RBX::Graphics::MaterialGenerator **)this + 227));
    operator delete(v11);
  }
  v12 = *((_QWORD *)this + 224);
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 225);
    if ( v13 == v12 )
    {
      v15 = (void *)*((_QWORD *)this + 224);
    }
    else
    {
      do
      {
        v14 = *(volatile signed __int32 **)(v13 - 8);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        v13 -= 16;
      }
      while ( v12 != v13 );
      v15 = (void *)*((_QWORD *)this + 224);
    }
    *((_QWORD *)this + 225) = v12;
    operator delete(v15);
  }
  v16 = *((_QWORD *)this + 223);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  v17 = *((_QWORD *)this + 220);
  if ( v17 )
  {
    v18 = *((_QWORD *)this + 221);
    if ( v18 == v17 )
    {
      v20 = (void *)*((_QWORD *)this + 220);
    }
    else
    {
      do
      {
        v19 = *(volatile signed __int32 **)(v18 - 8);
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        v18 -= 16;
      }
      while ( v17 != v18 );
      v20 = (void *)*((_QWORD *)this + 220);
    }
    *((_QWORD *)this + 221) = v17;
    operator delete(v20);
  }
  v21 = *((_QWORD *)this + 219);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v22 = (void *)*((_QWORD *)this + 218);
  if ( v22 )
  {
    RBX::RenderStats::~RenderStats(*((RBX::RenderStats **)this + 218));
    operator delete(v22);
  }
  v23 = *((_QWORD *)this + 217);
  if ( v23 )
  {
    if ( (*(_BYTE *)(v23 + 8) & 1) != 0 )
      operator delete(*(void **)(v23 + 24));
    operator delete((void *)v23);
  }
  v24 = (void *)*((_QWORD *)this + 212);
  if ( v24 )
  {
    RBX::Graphics::BufferPool::~BufferPool(*((RBX::Graphics::BufferPool **)this + 212));
    operator delete(v24);
  }
  v25 = (void *)*((_QWORD *)this + 211);
  if ( v25 )
  {
    RBX::Graphics::MeshManager::~MeshManager(*((RBX::Graphics::MeshManager **)this + 211));
    operator delete(v25);
  }
  v26 = (void *)*((_QWORD *)this + 210);
  if ( v26 )
  {
    RBX::Graphics::PlaneEffectShared::~PlaneEffectShared(*((RBX::Graphics::PlaneEffectShared **)this + 210));
    operator delete(v26);
  }
  v27 = (void *)*((_QWORD *)this + 209);
  if ( v27 )
  {
    RBX::Graphics::EmitterShared::~EmitterShared(*((RBX::Graphics::EmitterShared **)this + 209));
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 208);
  if ( v28 )
  {
    RBX::FrameRateManager::~FrameRateManager(*((RBX::FrameRateManager_0 **)this + 208));
    operator delete(v28);
  }
  v29 = (void *)*((_QWORD *)this + 207);
  if ( v29 )
  {
    RBX::Graphics::SceneManager::~SceneManager(*((RBX::Graphics::SceneManager **)this + 207));
    operator delete(v29);
  }
  v30 = (void *)*((_QWORD *)this + 206);
  if ( v30 )
  {
    RBX::Graphics::ShaderManager::~ShaderManager(*((RBX::Graphics::ShaderManager **)this + 206));
    operator delete(v30);
  }
  v31 = (void *)*((_QWORD *)this + 205);
  if ( v31 )
  {
    RBX::Graphics::VideoManager::~VideoManager(*((RBX::Graphics::VideoManager **)this + 205));
    operator delete(v31);
  }
  v32 = (void *)*((_QWORD *)this + 204);
  if ( v32 )
  {
    RBX::Graphics::TextureManager::~TextureManager(*((RBX::Graphics::TextureManager **)this + 204));
    operator delete(v32);
  }
  v33 = *((_QWORD *)this + 203);
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
  v34 = *((_QWORD *)this + 202);
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
  v35 = (RBX::Graphics::RenderQueue *)*((_QWORD *)this + 198);
  *((_QWORD *)this + 198) = 0;
  if ( v35 )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(v35);
    operator delete(v35);
  }
  v36 = (RBX::Graphics::VertexStreamer *)*((_QWORD *)this + 197);
  *((_QWORD *)this + 197) = 0;
  if ( v36 )
  {
    RBX::Graphics::VertexStreamer::~VertexStreamer(v36);
    operator delete(v36);
  }
  v37 = *((_QWORD *)this + 196);
  *((_QWORD *)this + 196) = 0;
  if ( v37 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  RBX::Memory::deallocate(*((void **)this + 194));
  *((_OWORD *)this + 97) = 0;
}


// Address: 0x1f92200 | Name: _ZN3RBX8Graphics12VisualEngine13bindWorkspaceERKN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::Graphics::VisualEngine::bindWorkspace(
        RBX::Graphics::VisualEngine *this,
        const boost::shared_ptr<RBX::DataModel> *dm)
{
  float v2; // xmm1_4
  boost::shared_ptr<RBX::DataModel>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v6; // rbp
  __int64 v7; // rbx
  boost::detail::sp_counted_base *v8; // rbp
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r14
  __int64 i; // rbx
  volatile signed __int32 *v12; // rbp
  unsigned int v13; // r14d
  RBX::ContentProvider *v14; // rax
  __int64 v15; // rax
  RBX::Graphics::SceneUpdater *v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  RBX::Graphics::VisualEngine *v19; // rbx
  __int64 v20; // rdi
  RBX::Graphics::VisualEngine *v21; // rcx
  RBX::Graphics::VisualEngine *v22; // rax
  __int64 v23; // rbx
  bool v24; // zf
  RBX::MeshContentProvider *v25; // rdi
  char *v26; // rax
  RBX::Lighting *v27; // rax
  RBX::GuiService *v28; // rdi
  RBX::TextService *v29; // rdi
  RBX::Graphics::VisualEngine *v30; // rcx
  RBX::Graphics::SceneUpdater *v31; // r15
  boost::detail::sp_counted_base *v32; // rax
  __int64 v33; // rdi
  volatile signed __int32 *v34; // rbp
  RBX::Graphics::AdornRender *v35; // rbp
  RBX::Graphics::VertexStreamer *v36; // rcx
  const RBX::DataModel *v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rdi
  boost::shared_ptr<RBX::DataModel>::element_type *v40; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v41; // [rsp+8h] [rbp-50h]
  __int128 v42; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  px = dm->px;
  pi = dm->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 244) = px;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 245);
  *((_QWORD *)this + 245) = pi;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = *((_QWORD *)this + 203);
  *(_QWORD *)(v7 + 56) = dm->px;
  v8 = dm->pn.pi_;
  v9 = *(volatile signed __int32 **)(v7 + 64);
  if ( v8 != (boost::detail::sp_counted_base *)v9 )
  {
    if ( v8 )
    {
      _InterlockedAdd(&v8->weak_count_, 1u);
      v9 = *(volatile signed __int32 **)(v7 + 64);
    }
    if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    *(_QWORD *)(v7 + 64) = v8;
  }
  v10 = *((_QWORD *)this + 220);
  for ( i = *((_QWORD *)this + 221); v10 != i; i -= 16 )
  {
    v12 = *(volatile signed __int32 **)(i - 8);
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
  }
  *((_QWORD *)this + 221) = v10;
  if ( dm->px )
  {
    v13 = RBX::Memory::setCurrentCategory(dword_2AB82E8);
    if ( dm->px )
      v14 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)((char *)dm->px + 136));
    else
      v14 = 0;
    *((_QWORD *)this + 215) = v14;
    if ( stru_2A11B68.value )
      *((_BYTE *)v14 + 192) = 1;
    if ( dm->px )
    {
      v25 = RBX::ServiceProvider::create<RBX::MeshContentProvider>((const RBX::ServiceProvider *)((char *)dm->px + 136));
      v26 = (char *)dm->px;
      *((_QWORD *)this + 214) = v25;
      if ( v26 )
      {
        v27 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)(v26 + 136));
        v25 = (RBX::MeshContentProvider *)*((_QWORD *)this + 214);
        goto LABEL_50;
      }
    }
    else
    {
      *((_QWORD *)this + 214) = 0;
      v25 = 0;
    }
    v27 = 0;
LABEL_50:
    *((_QWORD *)this + 216) = v27;
    RBX::CacheableContentProvider::setCacheSize(v25, *(_DWORD *)(*((_QWORD *)this + 213) + 48LL));
    if ( dm->px
      && (RBX::ServiceProvider::create<RBX::SolidModelContentProvider>((const RBX::ServiceProvider *)((char *)dm->px + 136)),
          dm->px) )
    {
      v28 = RBX::ServiceProvider::create<RBX::GuiService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
    }
    else
    {
      v28 = 0;
    }
    RBX::GuiService::setResolutionScale(v28, (int)*((float *)this + 480));
    if ( dm->px )
      v29 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
    else
      v29 = 0;
    RBX::TextService::setResolutionScale(v29, *((float *)this + 480), v2);
    v31 = (RBX::Graphics::SceneUpdater *)operator new(0x3C0u);
    v40 = dm->px;
    v32 = dm->pn.pi_;
    v41 = (volatile signed __int32 *)v32;
    if ( v32 )
      _InterlockedAdd(&v32->use_count_, 1u);
    RBX::Graphics::SceneUpdater::SceneUpdater(
      v31,
      (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)this, &v40),
      v30);
    v33 = *((_QWORD *)this + 202);
    *((_QWORD *)this + 202) = v31;
    if ( v33 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
    v34 = v41;
    if ( v41 )
    {
      if ( !_InterlockedSub(v41 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
    }
    v35 = (RBX::Graphics::AdornRender *)operator new(0x688u);
    v36 = (RBX::Graphics::VertexStreamer *)*((_QWORD *)this + 197);
    v37 = (const RBX::DataModel *)*((_QWORD *)this + 244);
    v42 = 0;
    ptr = 0;
    RBX::Graphics::AdornRender::AdornRender(v35, this, v37, v36, (const std::string *)&v42);
    v38 = *((_QWORD *)this + 196);
    *((_QWORD *)this + 196) = v35;
    if ( v38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    if ( (v42 & 1) != 0 )
      operator delete(ptr);
    RBX::Graphics::AdornRender::setViewport(
      *((RBX::Graphics::AdornRender **)this + 196),
      *((_DWORD *)this + 398),
      *((_DWORD *)this + 399));
    RBX::Graphics::VisualEngine::createWindowAdornRenders(this);
    v39 = *((_QWORD *)this + 219);
    if ( v39 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 32LL))(v39);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 219) + 40LL))(*((_QWORD *)this + 219));
    }
    RBX::Graphics::VisualEngine::createGlyphRenderers(this);
    RBX::Memory::setCurrentCategory(v13);
    return;
  }
  if ( stru_2A11B68.value )
  {
    v15 = *((_QWORD *)this + 215);
    if ( v15 )
      *(_BYTE *)(v15 + 192) = 0;
  }
  *((_OWORD *)this + 107) = 0;
  *((_QWORD *)this + 216) = 0;
  v16 = (RBX::Graphics::SceneUpdater *)*((_QWORD *)this + 202);
  if ( v16 )
  {
    RBX::Graphics::SceneUpdater::unbind(v16);
    v17 = *((_QWORD *)this + 202);
    *((_QWORD *)this + 202) = 0;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  }
  v18 = *((_QWORD *)this + 196);
  *((_QWORD *)this + 196) = 0;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v19 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 241);
  if ( v19 != (RBX::Graphics::VisualEngine *)((char *)this + 1936) )
  {
    do
    {
      v20 = *((_QWORD *)v19 + 7);
      *((_QWORD *)v19 + 7) = 0;
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      v21 = (RBX::Graphics::VisualEngine *)*((_QWORD *)v19 + 1);
      if ( v21 )
      {
        do
        {
          v22 = v21;
          v21 = *(RBX::Graphics::VisualEngine **)v21;
        }
        while ( v21 );
      }
      else
      {
        v22 = (RBX::Graphics::VisualEngine *)*((_QWORD *)v19 + 2);
        if ( *(RBX::Graphics::VisualEngine **)v22 != v19 )
        {
          v23 = (__int64)v19 + 16;
          do
          {
            v22 = *(RBX::Graphics::VisualEngine **)(*(_QWORD *)v23 + 16LL);
            v24 = *(_QWORD *)v22 == *(_QWORD *)v23;
            v23 = *(_QWORD *)v23 + 16LL;
          }
          while ( !v24 );
        }
      }
      v19 = v22;
    }
    while ( v22 != (RBX::Graphics::VisualEngine *)((char *)this + 1936) );
  }
  RBX::Graphics::TextureCompositor::cancelPendingRequests(*((RBX::Graphics::TextureCompositor **)this + 203));
  RBX::Graphics::TextureManager::cancelPendingHttpRequests(*((RBX::Graphics::TextureManager **)this + 204));
  RBX::Graphics::MeshManager::cancelPendingHttpRequests(*((RBX::Graphics::MeshManager **)this + 211));
}


// Address: 0x1f92730 | Name: _ZN3RBX8Graphics12VisualEngineD0Ev
void __fastcall RBX::Graphics::VisualEngine::~VisualEngine(RBX::Graphics::VisualEngine *this)
{
  RBX::Graphics::VisualEngine::~VisualEngine(this);
  operator delete(this);
}


// Address: 0x1f92750 | Name: _ZN3RBX8Graphics12VisualEngine20getOrCreateEmojiPageEm
_QWORD *__fastcall RBX::Graphics::VisualEngine::getOrCreateEmojiPage(
        _QWORD *a1,
        RBX::Graphics::VisualEngine *this,
        size_t page)
{
  _QWORD *v5; // r15
  std::vector<RBX::Graphics::TextureRef> *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  std::vector<RBX::Graphics::TextureRef>::size_type v10; // rsi
  size_t v11; // r15
  __int64 v12; // rbp
  size_t v13; // r14
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  size_t v16; // rbp
  __int128 *v17; // rax
  const char *p_id; // rsi
  const RBX::ContentId *v19; // rsi
  std::vector<RBX::Graphics::TextureRef> *v20; // r14
  RBX::Graphics::TextureRef v21; // rax
  __int128 v22; // xmm0
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v25; // rax
  boost::detail::sp_counted_base *v26; // rax
  char v28; // [rsp+8h] [rbp-D0h] BYREF
  char id; // [rsp+9h] [rbp-CFh] BYREF
  void *v30; // [rsp+18h] [rbp-C0h]
  std::__vector_base<RBX::Graphics::TextureRef>::value_type __x; // [rsp+20h] [rbp-B8h] BYREF
  void *v32[2]; // [rsp+30h] [rbp-A8h]
  void *v33[2]; // [rsp+40h] [rbp-98h]
  __int128 v34; // [rsp+50h] [rbp-88h]
  void *ptr; // [rsp+60h] [rbp-78h]
  __int128 v36; // [rsp+70h] [rbp-68h] BYREF
  std::vector<RBX::Graphics::TextureRef> *v37; // [rsp+80h] [rbp-58h]
  _QWORD *v38; // [rsp+88h] [rbp-50h]
  _BYTE fallback[16]; // [rsp+90h] [rbp-48h] BYREF
  void *v40; // [rsp+A0h] [rbp-38h]

  v5 = a1;
  v6 = (RBX::Graphics::VisualEngine *)((char *)this + 1792);
  v7 = *((_QWORD *)this + 224);
  v8 = *((_QWORD *)this + 225);
  v9 = (v8 - v7) >> 4;
  if ( v9 <= page )
  {
    v38 = a1;
    __x = 0;
    v10 = page + 1 - v9;
    v37 = v6;
    if ( page + 1 <= v9 )
    {
      if ( page + 1 < v9 )
      {
        v11 = v7 + 16 * (page + 1);
        if ( v11 != v8 )
        {
          v12 = v8 - 16;
          v13 = 16 * page + v7;
          do
          {
            v14 = *(volatile signed __int32 **)(v12 + 8);
            if ( v14 )
            {
              if ( !_InterlockedSub(v14 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, std::vector<RBX::Graphics::TextureRef>::size_type))(*(_QWORD *)v14 + 16LL))(
                  v14,
                  v10);
                if ( !_InterlockedSub(v14 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
              }
            }
            v12 -= 16;
          }
          while ( v13 != v12 );
        }
        *((_QWORD *)this + 225) = v11;
      }
    }
    else
    {
      std::vector<RBX::Graphics::TextureRef>::__append(v6, v10, &__x);
    }
    pi = __x.data.pn.pi_;
    if ( __x.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v6 = v37;
    v7 = *(_QWORD *)v37;
    v5 = v38;
  }
  v16 = 2 * page;
  v17 = *(__int128 **)(v7 + 16 * page);
  if ( !v17 )
    v17 = &xmmword_2AB8328;
  if ( *(_QWORD *)v17 )
    goto LABEL_39;
  RBX::format((RBX *)&v28, "rbxasset://textures/emoji/page%lu.png", page);
  if ( (v28 & 1) != 0 )
    p_id = (const char *)v30;
  else
    p_id = &id;
  RBX::ContentId::ContentId((RBX::ContentId *)fallback, p_id);
  v19 = (const RBX::ContentId *)*((_QWORD *)this + 204);
  v34 = 0;
  *(_OWORD *)v33 = 0;
  *(_OWORD *)v32 = 0;
  __x = 0;
  ptr = 0;
  v21 = RBX::Graphics::TextureManager::load(
          (RBX::Graphics::TextureManager *)&v36,
          v19,
          (RBX::Graphics::TextureManager::Fallback)fallback,
          (const RBX::InstanceIdentifier *)&instanceIdentifier,
          55.0);
  v20 = v6;
  v21.data.px = *(boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type **)v6;
  v22 = v36;
  v36 = 0;
  v23 = (volatile signed __int32 *)(&v21.data.px->texture.pn.pi_)[v16];
  *((_OWORD *)&v21.data.px->texture + page) = v22;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ContentId *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
        v23,
        v19,
        v21.data.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = (volatile signed __int32 *)*((_QWORD *)&v36 + 1);
  if ( *((_QWORD *)&v36 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ContentId *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
        v24,
        v19,
        v21.data.pn.pi_);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( (v34 & 1) != 0 )
    operator delete(ptr);
  v6 = v20;
  if ( ((__int64)v32[1] & 1) == 0 )
  {
    if ( ((__int64)__x.data.px & 1) == 0 )
      goto LABEL_36;
LABEL_43:
    operator delete(v32[0]);
    if ( (fallback[0] & 1) == 0 )
    {
LABEL_37:
      if ( (v28 & 1) == 0 )
        goto LABEL_39;
      goto LABEL_38;
    }
    goto LABEL_44;
  }
  operator delete(v33[1]);
  if ( ((__int64)__x.data.px & 1) != 0 )
    goto LABEL_43;
LABEL_36:
  if ( (fallback[0] & 1) == 0 )
    goto LABEL_37;
LABEL_44:
  operator delete(v40);
  if ( (v28 & 1) != 0 )
LABEL_38:
    operator delete(v30);
LABEL_39:
  v25 = *(boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type **)v6;
  *v5 = *(_QWORD *)(*(_QWORD *)v6 + 16 * page);
  v26 = (&v25->texture.pn.pi_)[v16];
  v5[1] = v26;
  if ( v26 )
    _InterlockedAdd(&v26->use_count_, 1u);
  return v5;
}


// Address: 0x1f92b10 | Name: _ZN3RBX8Graphics12VisualEngine24createWindowAdornRendersEv
void __fastcall RBX::Graphics::VisualEngine::createWindowAdornRenders(RBX::Graphics::VisualEngine *this)
{
  char *v1; // rbx
  char *v2; // r12
  RBX::Graphics::AdornRender *v4; // r13
  __int64 v5; // rdi
  char *v6; // rcx
  char *v7; // rax
  __int64 v8; // rbx
  bool v9; // zf

  v1 = (char *)*((_QWORD *)this + 241);
  v2 = (char *)this + 1936;
  if ( v1 != (char *)this + 1936 )
  {
    do
    {
      if ( !*((_QWORD *)v1 + 7) )
      {
        v4 = (RBX::Graphics::AdornRender *)operator new(0x688u);
        RBX::Graphics::AdornRender::AdornRender(
          v4,
          this,
          *((const RBX::DataModel **)this + 244),
          *((RBX::Graphics::VertexStreamer **)v1 + 8),
          (const std::string *)(v1 + 32));
        v5 = *((_QWORD *)v1 + 7);
        *((_QWORD *)v1 + 7) = v4;
        if ( v5 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          v4 = (RBX::Graphics::AdornRender *)*((_QWORD *)v1 + 7);
        }
        RBX::Graphics::AdornRender::setViewport(v4, *((_DWORD *)v1 + 20), *((_DWORD *)v1 + 21));
      }
      v6 = (char *)*((_QWORD *)v1 + 1);
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = *(char **)v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (char *)*((_QWORD *)v1 + 2);
        if ( *(char **)v7 != v1 )
        {
          v8 = (__int64)(v1 + 16);
          do
          {
            v7 = *(char **)(*(_QWORD *)v8 + 16LL);
            v9 = *(_QWORD *)v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v1 = v7;
    }
    while ( v7 != v2 );
  }
}


// Address: 0x1f92c00 | Name: _ZN3RBX8Graphics12VisualEngine20createGlyphRenderersEv
void __fastcall RBX::Graphics::VisualEngine::createGlyphRenderers(RBX::Graphics::VisualEngine *this)
{
  __int64 v2; // rdi
  RBX::TextService *v3; // rax
  RBX::TextService *v4; // r14
  __int64 v5; // r15
  __int64 i; // rbp
  volatile signed __int32 *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned int v9; // r12d
  __int64 v10; // rbp
  RBX::Graphics::GlyphRenderer *v11; // r15
  boost::shared_ptr<RBX::Graphics::GlyphRenderer> *v12; // rax
  boost::shared_ptr<RBX::Graphics::GlyphRenderer> v13; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  unsigned int category; // [rsp+Ch] [rbp-4Ch]
  boost::shared_ptr<RBX::Graphics::GlyphRenderer> __x; // [rsp+10h] [rbp-48h] BYREF
  std::vector<boost::shared_ptr<RBX::Graphics::GlyphRenderer>> *v17; // [rsp+20h] [rbp-38h]

  v2 = *((_QWORD *)this + 244);
  if ( v2 )
  {
    v3 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)(v2 + 136));
    if ( v3 )
    {
      v4 = v3;
      v5 = *((_QWORD *)this + 220);
      for ( i = *((_QWORD *)this + 221); v5 != i; i -= 16 )
      {
        v7 = *(volatile signed __int32 **)(i - 8);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
      }
      *((_QWORD *)this + 221) = v5;
      if ( *((_QWORD *)v4 + 18) != *((_QWORD *)v4 + 17) )
      {
        v17 = (RBX::Graphics::VisualEngine *)((char *)this + 1760);
        category = dword_2A88894;
        v8 = 0;
        do
        {
          v9 = RBX::Memory::setCurrentCategory(category);
          v10 = *(_QWORD *)(*((_QWORD *)v4 + 17) + 16 * v8);
          v11 = (RBX::Graphics::GlyphRenderer *)operator new(0x58u);
          RBX::Graphics::GlyphRenderer::GlyphRenderer(
            v11,
            (const boost::shared_ptr<RBX::FontData> *)(v10 + 40),
            *((RBX::Graphics::TextureAtlas **)this + 223),
            v8);
          boost::shared_ptr<RBX::Graphics::GlyphRenderer>::shared_ptr<RBX::Graphics::GlyphRenderer>(&__x, v11);
          v12 = (boost::shared_ptr<RBX::Graphics::GlyphRenderer> *)*((_QWORD *)this + 221);
          if ( (unsigned __int64)v12 >= *((_QWORD *)this + 222) )
          {
            std::vector<boost::shared_ptr<RBX::Graphics::GlyphRenderer>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::GlyphRenderer>>(
              v17,
              &__x);
          }
          else
          {
            v12->pn.pi_ = 0;
            v13 = __x;
            __x.pn.pi_ = 0;
            *v12 = v13;
            __x.px = 0;
            *((_QWORD *)this + 221) = v12 + 1;
          }
          pi = __x.pn.pi_;
          if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          RBX::Memory::setCurrentCategory(v9);
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (__int64)(*((_QWORD *)v4 + 18) - *((_QWORD *)v4 + 17)) >> 4 > v8 );
      }
    }
  }
}


// Address: 0x1f92e60 | Name: _ZN3RBX8Graphics12VisualEngine24updateWindowDataViewportEPNS1_10WindowDataEii
void __fastcall RBX::Graphics::VisualEngine::updateWindowDataViewport(
        RBX::Graphics::VisualEngine *this,
        RBX::Graphics::VisualEngine::WindowData *windowData,
        int width,
        int height)
{
  windowData->viewWidth = width;
  windowData->viewHeight = height;
  if ( windowData->adornRender.__ptr_.__value_ )
    RBX::Graphics::AdornRender::setViewport(windowData->adornRender.__ptr_.__value_, width, height);
}


// Address: 0x1f92e80 | Name: _ZN3RBX8Graphics12VisualEngine11setViewportEii
void __fastcall RBX::Graphics::VisualEngine::setViewport(RBX::Graphics::VisualEngine *this, int width, int height)
{
  RBX::Graphics::AdornRender *v3; // rdi

  *((_DWORD *)this + 398) = width;
  *((_DWORD *)this + 399) = height;
  v3 = (RBX::Graphics::AdornRender *)*((_QWORD *)this + 196);
  if ( v3 )
    RBX::Graphics::AdornRender::setViewport(v3, width, height);
}


// Address: 0x1f92ea0 | Name: _ZN3RBX8Graphics12VisualEngine9setCameraERKNS_6CameraERKN3G3D7Vector3E
void __fastcall RBX::Graphics::VisualEngine::setCamera(
        RBX::Graphics::VisualEngine *this,
        const RBX::Camera *value,
        const G3D::Vector3 *poi)
{
  float v3; // xmm6_4
  char *v6; // r15
  float v7; // xmm3_4
  __m128 v8; // xmm0
  float v9; // xmm2_4
  float v10; // xmm4_4
  __int64 v11; // rax
  RBX::FrameRateManager_0 *v12; // rdi
  __int64 v13; // rax
  float v14; // xmm5_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float fovY; // [rsp+Ch] [rbp-18Ch]
  float fovYa; // [rsp+Ch] [rbp-18Ch]
  unsigned int v19; // [rsp+10h] [rbp-188h]
  float fovLeftTan; // [rsp+2Ch] [rbp-16Ch]
  float aspect; // [rsp+30h] [rbp-168h]
  float aspecta; // [rsp+30h] [rbp-168h]
  float fovRightTan; // [rsp+40h] [rbp-158h]
  RBX::CoordinateFrame cframe; // [rsp+58h] [rbp-140h] BYREF
  float v25; // [rsp+14Ch] [rbp-4Ch]
  float v26; // [rsp+150h] [rbp-48h]
  float v27; // [rsp+154h] [rbp-44h]
  float v28; // [rsp+15Ch] [rbp-3Ch]
  float v29; // [rsp+160h] [rbp-38h]
  float v30; // [rsp+164h] [rbp-34h]

  v6 = (char *)this + 16;
  RBX::Camera::getRenderingCoordinateFrame(&cframe, value);
  RBX::Graphics::RenderCamera::setViewCFrame((RBX::Graphics::RenderCamera *)((char *)this + 16), &cframe);
  v19 = *((_DWORD *)value + 128);
  fovY = (float)*((int *)this + 398) / (float)*((int *)this + 399);
  aspect = -RBX::Camera::farPlaneZ(value);
  v7 = -RBX::Camera::nearPlaneZ(value);
  v8 = (__m128)v19;
  v9 = aspect;
  RBX::Graphics::RenderCamera::setProjectionPerspective(
    (RBX::Graphics::RenderCamera *)((char *)this + 16),
    fovY,
    aspect,
    v7,
    v10);
  RBX::Graphics::SceneManager::setPointOfInterest(*((RBX::Graphics::SceneManager **)this + 207), poi);
  v11 = *((_QWORD *)this + 202);
  if ( v11 )
  {
    *(float *)(v11 + 956) = poi->z;
    *(_QWORD *)(v11 + 948) = *(_QWORD *)&poi->x;
  }
  v12 = (RBX::FrameRateManager_0 *)*((_QWORD *)this + 208);
  if ( v12 )
  {
    *(double *)v8.m128_u64 = fmax(RBX::FrameRateManager::GetMaxNextViewCullDistance(v12), 1.0);
    v8.m128_f32[0] = *(double *)v8.m128_u64;
    v8 = _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x);
    v8.m128_f32[0] = fmaxf(RBX::Camera::farPlaneZ(value), v8.m128_f32[0]);
  }
  else
  {
    v8.m128_f32[0] = RBX::Camera::farPlaneZ(value);
  }
  RBX::Camera::frustum(value, v8, fovY, (RBX::Frustum *)this + 97);
  memcpy((char *)this + 528, v6, 0x200u);
  v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  if ( v13 )
  {
    (*(void (__fastcall **)(RBX::CoordinateFrame *, __int64))(*(_QWORD *)v13 + 48LL))(&cframe, v13);
    fovYa = fmaxf(v28, v25);
    aspecta = fmaxf(v29, v26);
    fovLeftTan = fmaxf(v30, v27);
    fovRightTan = -RBX::Camera::farPlaneZ(value);
    v14 = -RBX::Camera::nearPlaneZ(value);
    v9 = aspecta;
    RBX::Graphics::RenderCamera::setProjectionPerspective(
      (RBX::Graphics::RenderCamera *)((char *)this + 528),
      fovYa,
      aspecta,
      fovLeftTan,
      fovRightTan,
      v14,
      v3);
  }
  memcpy((char *)this + 1040, (char *)this + 528, 0x200u);
  v15 = RBX::Camera::farPlaneZ(value);
  fminf(fsqrt(RBX::FrameRateManager::GetRenderCullSqDistance(*((RBX::FrameRateManager_0 **)this + 208))), -v15);
  v16 = RBX::Camera::nearPlaneZ(value);
  RBX::Graphics::RenderCamera::changeProjectionPerspectiveZ(
    (RBX::Graphics::RenderCamera *)((char *)this + 1040),
    -v16,
    v9);
}


// Address: 0x1f93130 | Name: _ZNK3RBX8Graphics12VisualEngine12getViewWidthEv
int __fastcall RBX::Graphics::VisualEngine::getViewWidth(const RBX::Graphics::VisualEngine *this)
{
  return *((_DWORD *)this + 398);
}


// Address: 0x1f93140 | Name: _ZNK3RBX8Graphics12VisualEngine13getViewHeightEv
int __fastcall RBX::Graphics::VisualEngine::getViewHeight(const RBX::Graphics::VisualEngine *this)
{
  return *((_DWORD *)this + 399);
}


// Address: 0x1f93150 | Name: _ZN3RBX8Graphics12VisualEngine13reloadShadersEv
void __fastcall RBX::Graphics::VisualEngine::reloadShaders(RBX::Graphics::VisualEngine *this)
{
  RBX::Graphics::ShaderManager *v1; // r14
  unsigned __int8 *v2; // rax
  _BYTE v3[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+30h] [rbp-18h]

  v1 = (RBX::Graphics::ShaderManager *)*((_QWORD *)this + 206);
  v2 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
  std::operator+<char>((__int64)v5, v2, "../shaders");
  (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)this + 1) + 96LL))(v3);
  RBX::Graphics::ShaderManager::loadShaders(
    v1,
    (const std::string *)v5,
    (const std::string *)v3,
    (RBX::Graphics::VisualEngine *)((char *)this + 1976),
    1);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
}


// Address: 0x1f93220 | Name: _ZN3RBX8Graphics12VisualEngine18reloadQueuedAssetsEv
void __fastcall RBX::Graphics::VisualEngine::reloadQueuedAssets(RBX::Graphics::VisualEngine *this)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned int> >,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator v1; // rbx

  if ( *((_QWORD *)this + 236) )
  {
    v1.node_ = *(boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,unsigned int> > >::node_pointer *)(*((_QWORD *)this + 239) + 8LL * *((_QWORD *)this + 235));
    if ( v1.node_ )
    {
      while ( (*((_DWORD *)&v1.node_->value_base_.data_.data_.align_ + 6))-- != 1 )
      {
        v1.node_ = (boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,unsigned int> > >::node_pointer)v1.node_->next_;
        if ( !v1.node_ )
          return;
      }
      RBX::Graphics::VisualEngine::immediateAssetReload(this, (const std::string *)&v1.node_->value_base_);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned int>>,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned int> >,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string > > > *)this
      + 39,
        v1);
    }
  }
}


// Address: 0x1f93290 | Name: _ZN3RBX8Graphics12VisualEngine20immediateAssetReloadERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Graphics::VisualEngine::immediateAssetReload(
        RBX::Graphics::VisualEngine *this,
        const std::string *filePath)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  RBX::Graphics::PartMaterialTable *v7; // rdx
  char px; // bl
  char *v9; // rsi
  bool v10; // zf
  _BYTE *v11; // rdi
  bool v12; // r14
  __int64 v13; // rcx
  char *v14; // r14
  unsigned __int64 v15; // r13
  bool v16; // zf
  __int64 v17; // rbp
  char *v18; // r12
  __int64 v19; // rdx
  char *v20; // rbx
  size_t v21; // rdx
  char *v22; // rax
  char *v23; // rbx
  __int64 v24; // rdx
  char *v25; // rbx
  size_t v26; // rdx
  char *v27; // rax
  char *v28; // rbx
  __int64 v29; // rdx
  char *v30; // rax
  size_t v31; // rdx
  char *v32; // rax
  const std::string *v33; // rbp
  char v34; // al
  unsigned __int64 v35; // rcx
  _QWORD *v36; // r12
  RBX::Instance *Terrain; // rax
  RBX::Instance *v38; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v41; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v42; // rdi
  void (__fastcall *v43)(_QWORD *, _QWORD *, __int64); // rax
  RBX::Graphics::PartMaterialTable *v44; // rbx
  _QWORD *obj_ptr; // rbp
  RBX::Graphics::PartMaterialTable *v46; // rax
  RBX::Graphics::MaterialGenerator *v47; // r15
  RBX::Graphics::MaterialGenerator *v48; // rbx
  RBX::Graphics::TextureManager *v49; // rbx
  RBX::DataModel::Task task; // [rsp+0h] [rbp-108h] BYREF
  const std::string *v51; // [rsp+20h] [rbp-E8h]
  unsigned __int8 v52; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE s1[7]; // [rsp+29h] [rbp-DFh] BYREF
  size_t n; // [rsp+30h] [rbp-D8h]
  void *ptr; // [rsp+38h] [rbp-D0h]
  __int64 v56; // [rsp+40h] [rbp-C8h]
  __int64 v57; // [rsp+48h] [rbp-C0h]
  boost::scoped_ptr<RBX::Graphics::PartMaterialTable> v58[2]; // [rsp+50h] [rbp-B8h] BYREF
  void *s2[2]; // [rsp+60h] [rbp-A8h]
  void *v60[2]; // [rsp+70h] [rbp-98h]
  __int128 v61; // [rsp+80h] [rbp-88h]
  void *v62; // [rsp+90h] [rbp-78h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v64[3]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v65[16]; // [rsp+C0h] [rbp-48h] BYREF
  void *v66; // [rsp+D0h] [rbp-38h]

  v4 = std::string::rfind(filePath, 47, -1);
  std::string::basic_string(&v52, filePath, v4 + 1, -1, filePath);
  (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)this + 1) + 96LL))(v65);
  v5 = std::string::insert(v65, 0, "shaders_");
  *((_QWORD *)&task.functor.data + 1) = *(_QWORD *)(v5 + 16);
  *(_OWORD *)&task.vtable = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  v6 = std::string::append(&task, ".pack");
  s2[0] = *(void **)(v6 + 16);
  *(_OWORD *)&v58[0].px = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  v7 = (RBX::Graphics::PartMaterialTable *)((unsigned __int64)v52 >> 1);
  if ( (v52 & 1) != 0 )
    v7 = (RBX::Graphics::PartMaterialTable *)n;
  px = (char)v58[0].px;
  if ( ((__int64)v58[0].px & 1) != 0 )
  {
    if ( v7 == v58[1].px )
      goto LABEL_5;
LABEL_24:
    v12 = 0;
    if ( ((__int64)v58[0].px & 1) != 0 )
      goto LABEL_25;
    goto LABEL_20;
  }
  if ( v7 != (RBX::Graphics::PartMaterialTable *)((unsigned __int64)LOBYTE(v58[0].px) >> 1) )
    goto LABEL_24;
LABEL_5:
  if ( ((__int64)v58[0].px & 1) != 0 )
  {
    v9 = (char *)s2[0];
    v10 = (v52 & 1) == 0;
    if ( (v52 & 1) == 0 )
      goto LABEL_7;
  }
  else
  {
    v9 = (char *)&v58[0].px + 1;
    v10 = (v52 & 1) == 0;
    if ( (v52 & 1) == 0 )
    {
LABEL_7:
      v11 = s1;
      if ( !v10 )
        goto LABEL_8;
      goto LABEL_15;
    }
  }
  v11 = ptr;
  if ( v10 )
  {
LABEL_15:
    v12 = 1;
    if ( !v7 )
    {
LABEL_19:
      if ( ((__int64)v58[0].px & 1) != 0 )
        goto LABEL_25;
      goto LABEL_20;
    }
    v13 = 0;
    while ( s1[v13] == v9[v13] )
    {
      if ( (unsigned __int64)v52 >> 1 == ++v13 )
        goto LABEL_19;
    }
    goto LABEL_24;
  }
LABEL_8:
  if ( v7 )
  {
    v12 = memcmp(v11, v9, (size_t)v7) == 0;
    if ( (px & 1) != 0 )
      goto LABEL_25;
LABEL_20:
    if ( ((__int64)task.vtable & 1) != 0 )
      goto LABEL_26;
LABEL_21:
    if ( (v65[0] & 1) != 0 )
      goto LABEL_27;
LABEL_22:
    if ( !v12 )
      goto LABEL_28;
LABEL_23:
    RBX::Graphics::VisualEngine::reloadShaders(this);
    goto LABEL_84;
  }
  v12 = 1;
  if ( ((__int64)v58[0].px & 1) == 0 )
    goto LABEL_20;
LABEL_25:
  operator delete(s2[0]);
  if ( ((__int64)task.vtable & 1) == 0 )
    goto LABEL_21;
LABEL_26:
  operator delete(*((void **)&task.functor.data + 1));
  if ( (v65[0] & 1) == 0 )
    goto LABEL_22;
LABEL_27:
  operator delete(v66);
  if ( v12 )
    goto LABEL_23;
LABEL_28:
  task.functor.bound_memfunc_ptr.obj_ptr = this;
  v14 = (char *)filePath + 1;
  v15 = (unsigned __int64)*(unsigned __int8 *)filePath >> 1;
  v16 = (*(_BYTE *)filePath & 1) == 0;
  v57 = *(_BYTE *)filePath & 1;
  if ( (_BYTE)v57 )
    v14 = (char *)*((_QWORD *)filePath + 2);
  v51 = filePath;
  v17 = *((_QWORD *)filePath + 1);
  v56 = v17;
  if ( v16 )
    v17 = v15;
  v18 = &v14[v17];
  if ( v17 >= 11 )
  {
    v19 = v17;
    v20 = v14;
    while ( 1 )
    {
      v21 = v19 - 10;
      if ( !v21 )
        goto LABEL_43;
      v22 = (char *)memchr(v20, 114, v21);
      if ( !v22 )
        goto LABEL_43;
      v23 = v22;
      if ( !memcmp(v22, "rbxasset://", 0xBu) )
        break;
      v20 = v23 + 1;
      v19 = v18 - v20;
      if ( v18 - v20 < 11 )
        goto LABEL_43;
    }
    if ( v23 == v18 || v23 != v14 )
    {
LABEL_43:
      if ( v17 >= 15 )
      {
        v24 = v17;
        v25 = v14;
        while ( 1 )
        {
          v26 = v24 - 14;
          if ( !v26 )
            break;
          v27 = (char *)memchr(v25, 114, v26);
          if ( !v27 )
            break;
          v28 = v27;
          if ( !memcmp(v27, "rbxgameasset://", 0xFu) )
          {
            if ( v28 != v18 && v28 == v14 )
              goto LABEL_61;
            goto LABEL_52;
          }
          v25 = v28 + 1;
          v24 = v18 - v25;
          if ( v18 - v25 < 15 )
            goto LABEL_52;
        }
      }
      goto LABEL_52;
    }
LABEL_61:
    if ( stru_2AB82A0.value )
    {
      v10 = v17 == 34;
      v33 = v51;
      v34 = v57;
      v35 = v56;
      if ( v10 )
      {
        if ( !(unsigned int)std::string::compare(v51, 0, -1, "rbxasset://textures/materials.json", 34) )
        {
          v44 = (RBX::Graphics::PartMaterialTable *)operator new(0x18C0u);
          RBX::Graphics::PartMaterialTable::PartMaterialTable(v44);
          obj_ptr = task.functor.bound_memfunc_ptr.obj_ptr;
          v46 = (RBX::Graphics::PartMaterialTable *)*((_QWORD *)task.functor.bound_memfunc_ptr.obj_ptr + 246);
          *((_QWORD *)task.functor.bound_memfunc_ptr.obj_ptr + 246) = v44;
          v58[0].px = v46;
          boost::scoped_ptr<RBX::Graphics::PartMaterialTable>::~scoped_ptr(v58);
          *(_BYTE *)(obj_ptr[202] + 810LL) = 1;
          v47 = (RBX::Graphics::MaterialGenerator *)operator new(0x26C230u);
          v36 = task.functor.bound_memfunc_ptr.obj_ptr;
          RBX::Graphics::MaterialGenerator::MaterialGenerator(
            v47,
            (RBX::Graphics::VisualEngine *)task.functor.bound_memfunc_ptr.obj_ptr);
          v48 = (RBX::Graphics::MaterialGenerator *)v36[227];
          v36[227] = v47;
          v33 = v51;
          if ( v48 )
          {
            RBX::Graphics::MaterialGenerator::~MaterialGenerator(v48);
            operator delete(v48);
          }
LABEL_79:
          v49 = (RBX::Graphics::TextureManager *)v36[204];
          std::string::basic_string(&task, v33);
          RBX::ContentId::CorrectBackslash((std::string *)&task);
          v61 = 0;
          *(_OWORD *)v60 = 0;
          *(_OWORD *)s2 = 0;
          *(_OWORD *)&v58[0].px = 0;
          v62 = 0;
          RBX::Graphics::TextureManager::reloadImage(
            v49,
            (const RBX::ContentId *)&task,
            (const RBX::InstanceIdentifier *)v58);
          if ( (v61 & 1) != 0 )
          {
            operator delete(v62);
            if ( ((__int64)s2[1] & 1) == 0 )
            {
LABEL_81:
              if ( ((__int64)v58[0].px & 1) == 0 )
                goto LABEL_82;
              goto LABEL_89;
            }
          }
          else if ( ((__int64)s2[1] & 1) == 0 )
          {
            goto LABEL_81;
          }
          operator delete(v60[1]);
          if ( ((__int64)v58[0].px & 1) == 0 )
          {
LABEL_82:
            if ( ((__int64)task.vtable & 1) == 0 )
              goto LABEL_84;
            goto LABEL_83;
          }
LABEL_89:
          operator delete(s2[0]);
          if ( ((__int64)task.vtable & 1) == 0 )
            goto LABEL_84;
LABEL_83:
          operator delete(*((void **)&task.functor.data + 1));
          goto LABEL_84;
        }
        v35 = *((_QWORD *)v33 + 1);
        v34 = *(_BYTE *)v33 & 1;
        v15 = (unsigned __int64)*(unsigned __int8 *)v33 >> 1;
      }
    }
    else
    {
      v33 = v51;
      v34 = v57;
      v35 = v56;
    }
    if ( v34 )
      v15 = v35;
    v36 = task.functor.bound_memfunc_ptr.obj_ptr;
    if ( v15 == 33 && !(unsigned int)std::string::compare(v33, 0, -1, "rbxasset://terrain/materials.json", 33) )
    {
      Terrain = RBX::WorldRoot::getTerrain(*(const RBX::WorldRoot **)(*(_QWORD *)(v36[202] + 80LL) + 792LL));
      v38 = Terrain;
      if ( Terrain )
      {
        descriptor = Terrain->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v41 = RBX::DataModel::get(v38);
          v64[0] = RBX::Graphics::reloadMaterialTable;
          v64[1] = v38;
          *(_QWORD *)taskType = (char *)off_29A5378 + 1;
          v42.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
          v42.px = v41;
          RBX::DataModel::submitTask(v42, 1u);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v43 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v43 )
                v43(v64, v64, 2);
            }
            *(_QWORD *)taskType = 0;
          }
        }
      }
    }
    goto LABEL_79;
  }
LABEL_52:
  if ( v17 >= 9 )
  {
    v29 = v17;
    v30 = v14;
    do
    {
      v31 = v29 - 8;
      if ( !v31 )
        break;
      v32 = (char *)memchr(v30, 114, v31);
      if ( !v32 )
        break;
      if ( !(*(_QWORD *)v32 ^ 0x2F3A707061786272LL | (unsigned __int8)v32[8] ^ 0x2FLL) )
      {
        if ( v32 == v18 || v32 != v14 )
          break;
        goto LABEL_61;
      }
      v30 = v32 + 1;
      v29 = v18 - v30;
    }
    while ( v18 - v30 >= 9 );
  }
LABEL_84:
  if ( (v52 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1f93a30 | Name: _ZNK3RBX8Graphics12VisualEngine21bindLightingResourcesEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::VisualEngine::bindLightingResources(
        const RBX::Graphics::VisualEngine *this,
        RBX::Graphics::DeviceContext *context)
{
  __int64 v2; // rdi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 219) + 16LL))(*((_QWORD *)this + 219));
  v2 = *((_QWORD *)this + 232);
  if ( v2 )
    (*(void (__fastcall **)(__int64, RBX::Graphics::DeviceContext *))(*(_QWORD *)v2 + 32LL))(v2, context);
}


// Address: 0x1f93a80 | Name: _ZN3RBX8Graphics12VisualEngine16queueAssetReloadERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Graphics::VisualEngine::queueAssetReload(
        RBX::Graphics::VisualEngine *this,
        const std::string *filePath)
{
  unsigned __int64 v2; // rax

  v2 = *(unsigned __int8 *)filePath;
  if ( (v2 & 1) == 0 )
  {
    if ( !(v2 >> 1) )
      return;
    goto LABEL_5;
  }
  if ( *((_QWORD *)filePath + 1) )
LABEL_5:
    *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned int>>,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned int> >,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string > > > *)this
                + 39,
                  filePath)
    + 6) = 2;
}


// Address: 0x1f93ab0 | Name: _ZN3RBX8GraphicsL19reloadMaterialTableEPNS_19MegaClusterInstanceE
void __fastcall RBX::Graphics::reloadMaterialTable(RBX::MegaClusterInstance *mci)
{
  const void *v1; // rdi
  RBX::Graphics::SmoothCluster *v2; // rax

  RBX::MegaClusterInstance::reloadMaterialTable(mci);
  v1 = (const void *)*((_QWORD *)mci + 30);
  if ( v1 )
  {
    v2 = (RBX::Graphics::SmoothCluster *)__dynamic_cast(
                                           v1,
                                           (const struct __class_type_info *)&`typeinfo for'RBX::GfxPart,
                                           (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::SmoothCluster,
                                           0);
    if ( v2 )
      RBX::Graphics::SmoothCluster::reloadMaterialTable(v2);
  }
}


// Address: 0x1f93af0 | Name: _ZN3RBX8Graphics12VisualEngine15addWindowWithIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPv
void __fastcall RBX::Graphics::VisualEngine::addWindowWithId(
        RBX::Graphics::VisualEngine *this,
        const std::string *windowId,
        void *handle)
{
  std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer ptr; // r15
  RBX::Graphics::VertexStreamer *v5; // r14
  RBX::Graphics::VertexStreamer *left; // rbx
  RBX::Graphics::RenderQueue *v7; // r14
  RBX::Graphics::RenderQueue *v8; // rbx
  std::tuple<> v9; // [rsp+0h] [rbp-28h] BYREF
  std::tuple<const std::string &> __args; // [rsp+8h] [rbp-20h] BYREF

  __args.__base_.__value_ = windowId;
  ptr = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
          windowId,
          &stru_5896FE,
          &__args,
          &v9).first.__ptr_;
  ptr[11].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)handle;
  ptr[10].__left_ = 0;
  v5 = (RBX::Graphics::VertexStreamer *)operator new(0x270u);
  RBX::Graphics::VertexStreamer::VertexStreamer(v5, this);
  left = (RBX::Graphics::VertexStreamer *)ptr[8].__left_;
  ptr[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v5;
  if ( left )
  {
    RBX::Graphics::VertexStreamer::~VertexStreamer(left);
    operator delete(left);
  }
  v7 = (RBX::Graphics::RenderQueue *)operator new(0x158u);
  RBX::Graphics::RenderQueue::RenderQueue(v7);
  v8 = (RBX::Graphics::RenderQueue *)ptr[9].__left_;
  ptr[9].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v7;
  if ( v8 )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(v8);
    operator delete(v8);
  }
}


// Address: 0x1f93bc0 | Name: _ZN3RBX8Graphics12VisualEngine18removeWindowWithIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Graphics::VisualEngine::removeWindowWithId(
        RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *v2; // r14
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::iterator v3; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer ptr; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdi
  RBX::Graphics::VertexStreamer *v6; // r15

  v2 = (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928);
  v3.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v3.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
  {
    ptr = v3.__ptr_;
    left = v3.__ptr_[7].__left_;
    v3.__ptr_[7].__left_ = 0;
    if ( left )
      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))left->__left_->__parent_)(left);
    v6 = (RBX::Graphics::VertexStreamer *)ptr[8].__left_;
    ptr[8].__left_ = 0;
    if ( v6 )
    {
      RBX::Graphics::VertexStreamer::~VertexStreamer(v6);
      operator delete(v6);
    }
    std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::erase(
      v2,
      (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::const_iterator)ptr);
  }
}


// Address: 0x1f93c50 | Name: _ZN3RBX8Graphics12VisualEngine15getWindowAdornsEv
RBX::Graphics::VisualEngine *__fastcall RBX::Graphics::VisualEngine::getWindowAdorns(
        RBX::Graphics::VisualEngine *this,
        __int64 a2)
{
  RBX::Adorn *v2; // rax
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rdx
  RBX::Adorn **v5; // rcx
  RBX::Adorn *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  bool v10; // zf
  RBX::Adorn *v12; // [rsp+0h] [rbp-28h] BYREF

  v12 = v2;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = *(_QWORD **)(a2 + 1928);
  if ( v3 != (_QWORD *)(a2 + 1936) )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = (RBX::Adorn *)v3[7];
      v12 = v6;
      if ( (unsigned __int64)v5 >= v4 )
      {
        std::vector<RBX::Adorn *>::__push_back_slow_path<RBX::Adorn *>(this, &v12);
      }
      else
      {
        *v5 = v6;
        *((_QWORD *)this + 1) += 8LL;
      }
      v7 = (_QWORD *)v3[1];
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = (_QWORD *)*v7;
        }
        while ( v7 );
      }
      else
      {
        v8 = (_QWORD *)v3[2];
        if ( (_QWORD *)*v8 != v3 )
        {
          v9 = (__int64)(v3 + 2);
          do
          {
            v8 = *(_QWORD **)(*(_QWORD *)v9 + 16LL);
            v10 = *v8 == *(_QWORD *)v9;
            v9 = *(_QWORD *)v9 + 16LL;
          }
          while ( !v10 );
        }
      }
      if ( v8 == (_QWORD *)(a2 + 1936) )
        break;
      v5 = (RBX::Adorn **)*((_QWORD *)this + 1);
      v4 = *((_QWORD *)this + 2);
      v3 = v8;
    }
  }
  return this;
}


// Address: 0x1f93d50 | Name: _ZN3RBX8Graphics12VisualEngine24getWindowAdornByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::Adorn *__fastcall RBX::Graphics::VisualEngine::getWindowAdornByWindowId(
        RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v2.__ptr_ == (std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    return 0;
  else
    return (RBX::Adorn *)v2.__ptr_[7].__left_;
}


// Address: 0x1f93d80 | Name: _ZN3RBX8Graphics12VisualEngine27getVertexStreamerByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::Graphics::VertexStreamer *__fastcall RBX::Graphics::VisualEngine::getVertexStreamerByWindowId(
        RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v2.__ptr_ == (std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    return 0;
  else
    return (RBX::Graphics::VertexStreamer *)v2.__ptr_[8].__left_;
}


// Address: 0x1f93db0 | Name: _ZN3RBX8Graphics12VisualEngine13setTechnologyENS_18LightingTechnologyE
void __fastcall RBX::Graphics::VisualEngine::setTechnology(
        RBX::Graphics::VisualEngine *this,
        RBX::LightingTechnology_0 tech)
{
  bool IsBrightPhase2Supported; // al
  int v4; // ecx
  RBX::LightingTechnology_0 v5; // edi
  __int64 v6; // rdi
  __int64 v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  __int64 v9; // rdi
  RBX::Graphics::Shadows::ShadowMapSystem *v10; // rax
  __int64 v11; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Graphics::DebugRender> v13; // [rsp+0h] [rbp-38h] BYREF

  IsBrightPhase2Supported = RBX::Graphics::VisualEngine::isFutureIsBrightPhase2Supported(this);
  v4 = *((_DWORD *)this + 500);
  v5 = 2 * IsBrightPhase2Supported + 1;
  if ( tech != RBX::LightingTechnology::ShadowMap_0 )
    v5 = tech;
  *((_DWORD *)this + 500) = v5;
  if ( v4 != v5 )
  {
    if ( RBX::Lighting::isShadowmap(v5) )
    {
      if ( byte_2B132B8 )
        FLog::FastLog(byte_2B132B8, "Future is bright shadows", 0);
      v6 = *((_QWORD *)this + 233);
      if ( v6 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
        v13.px = *(boost::shared_ptr<RBX::Graphics::DebugRender>::element_type **)v7;
        v8 = *(boost::detail::sp_counted_base **)(v7 + 8);
        v13.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
      }
      else
      {
        v13 = 0;
      }
      v10 = RBX::Graphics::Shadows::ShadowMapSystem::create(this, &v13);
      v11 = *((_QWORD *)this + 232);
      *((_QWORD *)this + 232) = v10;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      pi = v13.pn.pi_;
      if ( v13.pn.pi_ && !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    else
    {
      v9 = *((_QWORD *)this + 232);
      *((_QWORD *)this + 232) = 0;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
}


// Address: 0x1f93fa0 | Name: _ZN3RBX8Graphics12VisualEngine23setExposureCompensationEf
void __fastcall RBX::Graphics::VisualEngine::setExposureCompensation(
        RBX::LightingTechnology_0 *this,
        float a2,
        float ec)
{
  if ( !RBX::Lighting::isHdr(*(this + 500)) )
    a2 = 0.0;
  *((float *)this + 501) = a2;
}


// Address: 0x1f93fe0 | Name: _ZN3RBX8Graphics12VisualEngine21setViewportByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEii
void __fastcall RBX::Graphics::VisualEngine::setViewportByWindowId(
        RBX::Graphics::VisualEngine *this,
        const std::string *windowId,
        int width,
        int height)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::iterator v6; // rax
  RBX::Graphics::AdornRender *left; // rdi

  v6.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v6.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
  {
    LODWORD(v6.__ptr_[10].__left_) = width;
    HIDWORD(v6.__ptr_[10].__left_) = height;
    left = (RBX::Graphics::AdornRender *)v6.__ptr_[7].__left_;
    if ( left )
      RBX::Graphics::AdornRender::setViewport(left, width, height);
  }
}


// Address: 0x1f94030 | Name: _ZNK3RBX8Graphics12VisualEngine22getViewWidthByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
int __fastcall RBX::Graphics::VisualEngine::getViewWidthByWindowId(
        const RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::const_iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v2.__ptr_ == (std::__tree_const_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    return 0;
  else
    return (int)v2.__ptr_[10].__left_;
}


// Address: 0x1f94060 | Name: _ZNK3RBX8Graphics12VisualEngine23getViewHeightByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
int __fastcall RBX::Graphics::VisualEngine::getViewHeightByWindowId(
        const RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::const_iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v2.__ptr_ == (std::__tree_const_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    return 0;
  else
    return HIDWORD(v2.__ptr_[10].__left_);
}


// Address: 0x1f94090 | Name: _ZNK3RBX8Graphics12VisualEngine19getHandleByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void *__fastcall RBX::Graphics::VisualEngine::getHandleByWindowId(
        const RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::const_iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v2.__ptr_ == (std::__tree_const_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    return 0;
  else
    return v2.__ptr_[11].__left_;
}


// Address: 0x1f940e0 | Name: _ZN3RBX8Graphics12VisualEngine23renderScene2dForWindowsEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::VisualEngine::renderScene2dForWindows(
        RBX::Graphics::VisualEngine *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Graphics::VisualEngine *v2; // rbx
  RBX::Graphics::Framebuffer *v3; // rax
  RBX::Graphics::VisualEngine *v4; // rcx
  RBX::Graphics::VisualEngine *v5; // rax
  __int64 v6; // rbx
  bool v7; // zf

  v2 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 241);
  if ( v2 != (RBX::Graphics::VisualEngine *)((char *)this + 1936) )
  {
    do
    {
      v3 = (RBX::Graphics::Framebuffer *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
                                           *((_QWORD *)this + 1),
                                           *((_QWORD *)v2 + 11));
      if ( v3 )
        RBX::Graphics::SceneManager::renderScene2d(
          *((RBX::Graphics::SceneManager **)this + 207),
          context,
          *((RBX::Graphics::VertexStreamer **)v2 + 8),
          *((RBX::Graphics::RenderQueue **)v2 + 9),
          v3,
          *((_DWORD *)v2 + 20),
          *((_DWORD *)v2 + 21),
          (const RBX::Graphics::RenderCamera *)((char *)this + 16),
          0);
      v4 = (RBX::Graphics::VisualEngine *)*((_QWORD *)v2 + 1);
      if ( v4 )
      {
        do
        {
          v5 = v4;
          v4 = *(RBX::Graphics::VisualEngine **)v4;
        }
        while ( v4 );
      }
      else
      {
        v5 = (RBX::Graphics::VisualEngine *)*((_QWORD *)v2 + 2);
        if ( *(RBX::Graphics::VisualEngine **)v5 != v2 )
        {
          v6 = (__int64)v2 + 16;
          do
          {
            v5 = *(RBX::Graphics::VisualEngine **)(*(_QWORD *)v6 + 16LL);
            v7 = *(_QWORD *)v5 == *(_QWORD *)v6;
            v6 = *(_QWORD *)v6 + 16LL;
          }
          while ( !v7 );
        }
      }
      v2 = v5;
    }
    while ( v5 != (RBX::Graphics::VisualEngine *)((char *)this + 1936) );
  }
}


// Address: 0x1f941b0 | Name: _ZN3RBX8Graphics12VisualEngine14renderGuiSceneEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::VisualEngine::renderGuiScene(
        RBX::Graphics::VisualEngine *this,
        RBX::Graphics::DeviceContext *context)
{
  _QWORD *v2; // rax
  __int64 **v3; // rbx
  RBX::Graphics::SceneManager **v4; // r15

  v2 = (_QWORD *)*((_QWORD *)this + 202);
  if ( v2[113] && (v3 = *(__int64 ***)(v2[116] + 8LL * v2[112])) != 0 )
  {
    v4 = (RBX::Graphics::SceneManager **)((char *)this + 1656);
    do
    {
      RBX::Graphics::SceneManager::renderGuiScene(*v4, context, (RBX::Graphics::GuiCluster *)v3[3]);
      v3 = (__int64 **)*v3;
    }
    while ( v3 );
  }
  else
  {
    v4 = (RBX::Graphics::SceneManager **)((char *)this + 1656);
  }
  RBX::Graphics::SceneManager::collectGuiRTs(*v4);
}


// Address: 0x1f94220 | Name: _ZN3RBX8Graphics12VisualEngine18getViewportTextureEPNS_13ViewportFrameE
boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type **__fastcall RBX::Graphics::VisualEngine::getViewportTexture(
        boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type **a1,
        RBX::Graphics::SceneUpdater **this,
        RBX::ViewportFrame *vf)
{
  const RBX::Graphics::TextureRef *v3; // rax
  boost::detail::sp_counted_base *pi; // rax

  v3 = RBX::Graphics::SceneUpdater::requestTextureFromGuiCluster(*(this + 202), vf);
  *a1 = v3->data.px;
  pi = v3->data.pn.pi_;
  a1[1] = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  return a1;
}


// Address: 0x1f94250 | Name: _ZN3RBX8Graphics12VisualEngine17setScreenDPIScaleEf
void __fastcall RBX::Graphics::VisualEngine::setScreenDPIScale(
        RBX::Graphics::VisualEngine *this,
        float a2,
        float newScale)
{
  float v3; // xmm1_4
  __int64 v5; // rdi
  RBX::GuiService *v6; // rax
  __int64 v7; // rdi
  RBX::TextService *v8; // rax

  v3 = *((float *)this + 480);
  if ( v3 != a2 )
  {
    *((float *)this + 480) = a2;
    v5 = *((_QWORD *)this + 244);
    if ( v5 )
    {
      v6 = RBX::ServiceProvider::create<RBX::GuiService>((const RBX::ServiceProvider *)(v5 + 136));
      if ( v6 )
        RBX::GuiService::setResolutionScale(v6, (int)*((float *)this + 480));
      v7 = *((_QWORD *)this + 244);
      if ( v7 )
      {
        v8 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)(v7 + 136));
        if ( v8 )
        {
          RBX::TextService::setResolutionScale(v8, a2, v3);
          RBX::Graphics::VisualEngine::loadFonts(this);
          RBX::Graphics::VisualEngine::createGlyphRenderers(this);
        }
      }
    }
  }
}


// Address: 0x1f942f0 | Name: _ZN3RBX8Graphics12VisualEngine21setDPIScaleByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEf
void __fastcall RBX::Graphics::VisualEngine::setDPIScaleByWindowId(
        RBX::Graphics::VisualEngine *this,
        const std::string *windowId,
        float a3,
        float newScale)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::iterator v4; // rax

  v4.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v4.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    *(float *)&v4.__ptr_[12].__left_ = a3;
}


// Address: 0x1f94330 | Name: _ZNK3RBX8Graphics12VisualEngine21getDPIScaleByWindowIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
float __fastcall RBX::Graphics::VisualEngine::getDPIScaleByWindowId(
        const RBX::Graphics::VisualEngine *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > >::const_iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData> > > *)((char *)this + 1928),
                windowId).__ptr_;
  if ( v2.__ptr_ == (std::__tree_const_iterator<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,std::__tree_node<std::__value_type<std::string,RBX::Graphics::VisualEngine::WindowData>,void *> *,long>::__iter_pointer)((char *)this + 1936) )
    return 1.0;
  else
    return *(float *)&v2.__ptr_[12].__left_;
}


// Address: 0x1f94360 | Name: _ZNK3RBX8Graphics12VisualEngine19getLodIndexOverrideEj
uint32_t __fastcall RBX::Graphics::VisualEngine::getLodIndexOverride(
        const RBX::Graphics::VisualEngine *this,
        uint32_t lodIndex)
{
  __int64 v2; // rdi
  uint32_t result; // eax

  v2 = *((_QWORD *)this + 233);
  if ( !v2 )
    return lodIndex;
  result = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) + 68);
  if ( result == -1 )
    return lodIndex;
  return result;
}


// Address: 0x1f94390 | Name: _ZNK3RBX8Graphics12VisualEngine13getDebugFlagsEv
float __fastcall RBX::Graphics::VisualEngine::getDebugFlags(const RBX::Graphics::VisualEngine *this)
{
  return 0.0;
}


// Address: 0x1f96bf0 | Name: _GLOBAL__sub_I_VisualEngine.cpp
void __cdecl GLOBAL__sub_I_VisualEngine_cpp()
{
  qword_2AB8210 = (__int64)boost::system::generic_category();
  qword_2AB8218 = (__int64)boost::system::generic_category();
  qword_2AB8220 = (__int64)boost::system::system_category();
  xmmword_2AB8230 = 0;
  qword_2AB8240 = 0;
  qword_2AB8240 = (__int64)operator new(0x30u);
  xmmword_2AB8230 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AB8240, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB8230, &dso_handle);
  qword_2AB8248 = 0x1000000020LL;
  dword_2AB8250 = 32;
  stru_2AB8258.value = 0;
  stru_2AB8258.name = "GlslesMediump1";
  dword_2AB8268 = FLog::RegisterFlag("GlslesMediump1", &stru_2AB8258, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8270.value = 0;
  stru_2AB8270.name = "Glsles3Mediump1";
  dword_2AB8280 = FLog::RegisterFlag("Glsles3Mediump1", &stru_2AB8270, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8288.value = 0;
  stru_2AB8288.name = "Glsles3MediumpNoHQ1";
  dword_2AB8298 = FLog::RegisterFlag("Glsles3MediumpNoHQ1", &stru_2AB8288, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB82A0.value = 0;
  stru_2AB82A0.name = "PartMaterialTableReload";
  dword_2AB82B0 = FLog::RegisterFlag("PartMaterialTableReload", &stru_2AB82A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB82B8.value = 0;
  stru_2AB82B8.name = "FutureIsBrightPhase2GL3";
  dword_2AB82C8 = FLog::RegisterFlag("FutureIsBrightPhase2GL3", &stru_2AB82B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB82D0.value = 0;
  stru_2AB82D0.name = "FutureIsBrightPhase2GLES3";
  dword_2AB82E0 = FLog::RegisterFlag("FutureIsBrightPhase2GLES3", &stru_2AB82D0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB82E4 = RBX::Memory::registerCategory("render/lightgrid", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2AB82E8 = RBX::Memory::registerCategory("render/system", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


