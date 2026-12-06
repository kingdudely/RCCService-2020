// Address: 0x20864f0 | Name: _ZN3RBX8Graphics17MaterialGeneratorC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::MaterialGenerator::MaterialGenerator(
        RBX::Graphics::MaterialGenerator *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  __int64 v2; // rbx
  char *v3; // rax
  const RBX::ContentId *v4; // rbx
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int128 v8; // [rsp+0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+18h] [rbp-90h] BYREF
  void *ptr; // [rsp+28h] [rbp-80h]
  __int128 v11; // [rsp+30h] [rbp-78h]
  void *v12[2]; // [rsp+40h] [rbp-68h]
  void *v13[2]; // [rsp+50h] [rbp-58h]
  __int128 v14; // [rsp+60h] [rbp-48h]
  void *v15; // [rsp+70h] [rbp-38h]

  *(_QWORD *)this = visualEngine;
  v2 = 0;
  memset((char *)this + 8, 0, (size_t)&stru_1F3200);
  v3 = (char *)&stru_1F3278 + (_QWORD)this;
  do
  {
    v3[v2 - 112] = 0;
    *(_OWORD *)&v3[v2 - 104] = 0x10u;
    *(_DWORD *)&v3[v2 - 88] = 1065353216;
    *(_OWORD *)&v3[v2 - 48] = 0;
    *(_OWORD *)&v3[v2 - 64] = 0;
    *(_OWORD *)&v3[v2 - 80] = 0;
    v3[v2 - 32] = 0;
    *(_OWORD *)&v3[v2 - 24] = 0x10u;
    *(_DWORD *)&v3[v2 - 8] = 1065353216;
    *(_OWORD *)&v3[v2 + 32] = 0;
    *(_OWORD *)&v3[v2 + 16] = 0;
    *(_OWORD *)&v3[v2] = 0;
    v2 += 160;
  }
  while ( v2 != 309760 );
  memset((char *)&stru_23EC08 + (_QWORD)this, 0, 0x2D628u);
  v4 = (const RBX::ContentId *)*((_QWORD *)visualEngine + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/wangIndex.dds");
  v14 = 0;
  *(_OWORD *)v13 = 0;
  *(_OWORD *)v12 = 0;
  v11 = 0;
  v15 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v8,
    v4,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 3),
    55.0);
  v5 = v8;
  v8 = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 317509);
  *(_OWORD *)((char *)&stru_26C220.r_offset + (_QWORD)this) = v5;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
  if ( (v14 & 1) != 0 )
  {
    operator delete(v15);
    if ( ((__int64)v12[1] & 1) == 0 )
    {
LABEL_13:
      if ( (v11 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_19;
    }
  }
  else if ( ((__int64)v12[1] & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v13[1]);
  if ( (v11 & 1) == 0 )
  {
LABEL_14:
    if ( ((__int64)fallback.px & 1) == 0 )
      return;
    goto LABEL_15;
  }
LABEL_19:
  operator delete(v12[0]);
  if ( ((__int64)fallback.px & 1) == 0 )
    return;
LABEL_15:
  operator delete(ptr);
}


// Address: 0x20868c0 | Name: _ZN3RBX8Graphics17MaterialGenerator18createGridMaterialEjf
RBX::Graphics::MaterialGenerator *__fastcall RBX::Graphics::MaterialGenerator::createGridMaterial(
        RBX::Graphics::MaterialGenerator *this,
        RBX::Graphics::VisualEngine **flags,
        __m128 gridSize,
        unsigned int a4)
{
  __int64 v4; // rax
  __int64 v5; // rbp
  RBX::Graphics::MaterialGenerator *v6; // r14
  RBX::Graphics::VisualEngine **v7; // r13
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  RBX::Graphics::Material *v12; // rbx
  RBX::Graphics::VisualEngine **v13; // rbx
  const RBX::ContentId *v14; // rsi
  __int64 v15; // rbx
  const char *v16; // rsi
  RBX::Graphics::ShaderManager *v17; // rbp
  __int64 v18; // rax
  const char *v19; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::ShaderManager *v21; // rsi
  volatile signed __int32 *v22; // rbx
  RBX::Graphics::VisualEngine **v23; // rbx
  RBX::Graphics::ShaderManager *v24; // rbp
  __int64 v25; // rax
  const char *v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  const char *v28; // r13
  size_t v29; // rax
  size_t v30; // rbx
  char *v31; // rbp
  size_t v32; // r14
  __int64 v33; // rcx
  const char *v34; // rsi
  __int64 v35; // rbx
  size_t v36; // rdx
  RBX::Graphics::VisualEngine **v37; // rbx
  RBX::Graphics::VisualEngine **v38; // rsi
  _QWORD *v39; // rax
  boost::shared_ptr<RBX::Graphics::Material>::element_type *px; // rdx
  boost::detail::sp_counted_base *v41; // rcx
  volatile signed __int32 *v42; // rbx
  boost::shared_ptr<RBX::Graphics::Material> v43; // xmm0
  boost::detail::sp_counted_base *v44; // rbx
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_counted_base *v46; // rbx
  double v48; // xmm0_8
  struct _Unwind_Exception *v49; // rax
  struct _Unwind_Exception *v50; // r14
  boost::detail::sp_counted_base *v51; // rbx
  __m128i v52; // [rsp+0h] [rbp-1A8h] BYREF
  void *v53; // [rsp+10h] [rbp-198h]
  boost::shared_ptr<RBX::Graphics::Material> ppx; // [rsp+20h] [rbp-188h] BYREF
  RBX::Graphics::VisualEngine **v55; // [rsp+38h] [rbp-170h]
  RBX::Graphics::ShaderManager::StringRef names[2]; // [rsp+40h] [rbp-168h] BYREF
  __int64 v57; // [rsp+58h] [rbp-150h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+60h] [rbp-148h] BYREF
  __int128 v59; // [rsp+70h] [rbp-138h] BYREF
  void *ptr[2]; // [rsp+80h] [rbp-128h]
  void *v61[2]; // [rsp+90h] [rbp-118h]
  __int128 v62; // [rsp+A0h] [rbp-108h]
  void *v63; // [rsp+B0h] [rbp-F8h]
  __int128 dest; // [rsp+100h] [rbp-A8h] BYREF
  void *v65; // [rsp+110h] [rbp-98h]
  char v66; // [rsp+120h] [rbp-88h] BYREF
  char v67[8]; // [rsp+121h] [rbp-87h] BYREF
  char v68[3]; // [rsp+129h] [rbp-7Fh] BYREF
  int v69; // [rsp+12Ch] [rbp-7Ch]
  void *v70; // [rsp+130h] [rbp-78h]
  RBX::Graphics::TextureRef texture; // [rsp+140h] [rbp-68h] BYREF
  RBX::Graphics::TextureRef v72; // [rsp+150h] [rbp-58h] BYREF
  __m128i v73; // [rsp+160h] [rbp-48h]
  RBX::Graphics::VisualEngine **v74; // [rsp+170h] [rbp-38h]

  v4 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0x40000000u, gridSize)) & 1;
  v5 = 2;
  if ( gridSize.m128_f32[0] != 16.0 )
    v5 = v4;
  v6 = this;
  v7 = &flags[7744 * v5];
  v8 = 16LL * (a4 & 0xF1F);
  v9 = *(unsigned __int64 *)((char *)&stru_23EC08.r_offset + (_QWORD)v7 + v8);
  if ( v9 )
  {
    *(_QWORD *)this = v9;
    v10 = *(__int64 *)((char *)v7 + v8 + 2354192);
    *((_QWORD *)this + 1) = v10;
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
    return v6;
  }
  LODWORD(v57) = gridSize.m128_i32[0];
  v55 = flags;
  v12 = (RBX::Graphics::Material *)operator new(0x38u);
  RBX::Graphics::Material::Material(v12);
  ppx.px = v12;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(&ppx, v12, &ppx.pn);
  v13 = v55;
  v74 = &flags[7744 * v5];
  if ( !(_BYTE)byte_2AD4CD8 && __cxa_guard_acquire(&byte_2AD4CD8) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)byte_2AD4C90, "rbxasset://textures/grid2.png");
    RBX::ContentId::ContentId((RBX::ContentId *)byte_2AD4CA8, "rbxasset://textures/grid4.png");
    RBX::ContentId::ContentId((RBX::ContentId *)&byte_2AD4CC0, "rbxasset://textures/grid16.png");
    __cxa_atexit(_cxx_global_array_dtor_3, 0, &dso_handle);
    __cxa_guard_release(&byte_2AD4CD8);
    v13 = v55;
  }
  v14 = (const RBX::ContentId *)*((_QWORD *)*v13 + 204);
  v62 = 0;
  *(_OWORD *)v61 = 0;
  *(_OWORD *)ptr = 0;
  v59 = 0;
  v63 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v72,
    v14,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&byte_2AD4C90[24 * v5],
    (const RBX::InstanceIdentifier *)&instanceIdentifier,
    55.0);
  if ( (v62 & 1) != 0 )
  {
    operator delete(v63);
    if ( ((__int64)ptr[1] & 1) == 0 )
    {
LABEL_9:
      if ( (v59 & 1) == 0 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  else if ( ((__int64)ptr[1] & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v61[1]);
  if ( (v59 & 1) != 0 )
LABEL_10:
    operator delete(ptr[0]);
LABEL_11:
  RBX::Graphics::TextureRef::TextureRef(
    &texture,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*((_QWORD *)*v13 + 204) + 72LL),
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  strcpy(v68, "d");
  v68[2] = 0;
  v69 = 0;
  v70 = 0;
  v66 = 18;
  strcpy(v67, "Instanc");
  if ( (a4 & 0x100) != 0 )
  {
    std::string::basic_string(&dest, &v66);
  }
  else
  {
    v15 = a4 & 1;
    v16 = "Skinned";
    if ( (a4 & 1) == 0 )
      v16 = "Static";
    dest = 0;
    v65 = 0;
    LOBYTE(dest) = 2 * (v15 + 6);
    memcpy((char *)&dest + 1, v16, v15 + 6);
    *((_BYTE *)&dest + v15 + 7) = 0;
    v13 = v55;
  }
  v17 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v13 + 206);
  std::operator+<char>(&v52, "Default", &dest);
  v18 = std::string::append(&v52, "ReflectionVS");
  ptr[0] = *(void **)(v18 + 16);
  v59 = *(_OWORD *)v18;
  *(_OWORD *)v18 = 0;
  *(_QWORD *)(v18 + 16) = 0;
  if ( (v59 & 1) != 0 )
    v19 = (const char *)ptr[0];
  else
    v19 = (char *)&v59 + 1;
  names[0].data = v19;
  names[1].data = "GridFS";
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v17, names, 2u);
  if ( (v59 & 1) != 0 )
  {
    operator delete(ptr[0]);
    if ( (v52.m128i_i8[0] & 1) == 0 )
    {
LABEL_24:
      if ( !program.px )
        goto LABEL_29;
      goto LABEL_28;
    }
  }
  else if ( (v52.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_24;
  }
  operator delete(v53);
  if ( program.px )
  {
LABEL_28:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v59,
      &program,
      1u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupTechnique((RBX::Graphics::Technique *)&v59, a4, RBX::PartMaterial::PLASTIC_MATERIAL);
    v73 = _mm_cvtsi32_si128(1u);
    v52 = v73;
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&v59,
      0,
      &texture,
      (const RBX::Graphics::SamplerState *)&v52);
    v52 = v73;
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&v59,
      3u,
      &v72,
      (const RBX::Graphics::SamplerState *)&v52);
    *(float *)v52.m128i_i32 = 0.5 / *(float *)&v57;
    *(__int64 *)((char *)v52.m128i_i64 + 4) = 0;
    v52.m128i_i32[3] = 0;
    RBX::Graphics::Technique::setConstants((RBX::Graphics::Technique *)&v59, 3u, &v52, 0x10u);
    RBX::Graphics::setupCommonTextures(
      *v13,
      (RBX::Graphics::Technique *)&v59,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)ppx.px,
      (const RBX::Graphics::Technique *)&v59,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v59);
  }
LABEL_29:
  pi = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v21 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v55 + 206);
  *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                 (__m128i)(unsigned __int64)"DefaultShadowGeomStaticVS",
                                 (__m128i)(unsigned __int64)"DefaultShadowFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v52, v21, names, 2u);
  if ( v52.m128i_i64[0] )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v59,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&v52,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Shadows);
    names[0].data = (_BYTE *)(&dword_0 + 2);
    LOBYTE(names[1].data) = 0;
    RBX::Graphics::Technique::setRasterizerState(
      (RBX::Graphics::Technique *)&v59,
      (const RBX::Graphics::RasterizerState *)names);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)ppx.px,
      (const RBX::Graphics::Technique *)&v59,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v59);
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
  v23 = v55;
  v24 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v55 + 206);
  std::operator+<char>(&v52, "Default", &dest);
  v25 = std::string::append(&v52, "ReflectionVSShadowed");
  ptr[0] = *(void **)(v25 + 16);
  v59 = *(_OWORD *)v25;
  *(_OWORD *)v25 = 0;
  *(_QWORD *)(v25 + 16) = 0;
  if ( (v59 & 1) != 0 )
    v26 = (const char *)ptr[0];
  else
    v26 = (char *)&v59 + 1;
  names[0].data = v26;
  names[1].data = "GridFSShadowed";
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v24, names, 2u);
  if ( (v59 & 1) != 0 )
  {
    operator delete(ptr[0]);
    if ( (v52.m128i_i8[0] & 1) == 0 )
    {
LABEL_44:
      if ( !program.px )
        goto LABEL_49;
      goto LABEL_48;
    }
  }
  else if ( (v52.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_44;
  }
  operator delete(v53);
  if ( program.px )
  {
LABEL_48:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v59,
      &program,
      1u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupTechnique((RBX::Graphics::Technique *)&v59, a4, RBX::PartMaterial::PLASTIC_MATERIAL);
    v73 = _mm_cvtsi32_si128(1u);
    v52 = v73;
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&v59,
      0,
      &texture,
      (const RBX::Graphics::SamplerState *)&v52);
    v52 = v73;
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&v59,
      3u,
      &v72,
      (const RBX::Graphics::SamplerState *)&v52);
    *(float *)v52.m128i_i32 = 0.5 / *(float *)&v57;
    *(__int64 *)((char *)v52.m128i_i64 + 4) = 0;
    v52.m128i_i32[3] = 0;
    RBX::Graphics::Technique::setConstants((RBX::Graphics::Technique *)&v59, 3u, &v52, 0x10u);
    RBX::Graphics::setupCommonTextures(
      *v23,
      (RBX::Graphics::Technique *)&v59,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)ppx.px,
      (const RBX::Graphics::Technique *)&v59,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v59);
  }
LABEL_49:
  v27 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  if ( (a4 & 0x100) != 0 )
  {
    v28 = "Instanced";
  }
  else
  {
    v28 = "Skinned";
    if ( (a4 & 1) == 0 )
      v28 = "Static";
  }
  v59 = 0;
  ptr[0] = 0;
  v29 = strlen(v28);
  if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v48 = std::__basic_string_common<true>::__throw_length_error(&v59);
    v50 = v49;
    __cxa_guard_abort(&byte_2AD4CD8);
    v51 = ppx.pn.pi_;
    if ( ppx.pn.pi_ )
    {
      if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v51->_vptr$sp_counted_base + 2))(v51, v48);
        if ( !_InterlockedSub(&v51->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
      }
    }
    _Unwind_Resume(v50);
  }
  v30 = v29;
  if ( v29 >= 0x17 )
  {
    v57 = v8;
    v32 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v31 = (char *)operator new(v32);
    ptr[0] = v31;
    *(_QWORD *)&v59 = v32 | 1;
    *((_QWORD *)&v59 + 1) = v30;
    v6 = this;
    v8 = v57;
    goto LABEL_62;
  }
  LOBYTE(v59) = 2 * v29;
  v31 = (char *)&v59 + 1;
  if ( v29 )
LABEL_62:
    memcpy(v31, v28, v30);
  v31[v30] = 0;
  v33 = (unsigned __int8)(a4 & 2) >> 1;
  v34 = "Transparent";
  if ( (a4 & 2) == 0 )
    v34 = "Opaque";
  v52 = 0;
  v53 = 0;
  v35 = 5 * v33;
  v36 = 5 * v33 + 6;
  v52.m128i_i8[0] = 2 * v36;
  memcpy(&v52.m128i_i8[1], v34, v36);
  v52.m128i_i8[v35 + 7] = 0;
  v37 = v55;
  RBX::Graphics::setupNewShadowTechnique(*v55, &ppx, (const std::string *)&v59, (const std::string *)&v52, a4, 1);
  RBX::Graphics::setupNewShadowTechnique(*v37, &ppx, (const std::string *)&v59, (const std::string *)&v52, a4, 0);
  v38 = v74;
  v39 = (RBX::Graphics::VisualEngine **)((char *)v74 + v8 + 2354184);
  px = ppx.px;
  v41 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  *v39 = px;
  v42 = *(volatile signed __int32 **)((char *)v38 + v8 + 2354192);
  *(RBX::Graphics::VisualEngine **)((char *)v38 + v8 + 2354192) = (RBX::Graphics::VisualEngine *)v41;
  if ( v42 )
  {
    if ( !_InterlockedSub(v42 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  v43 = ppx;
  ppx.pn.pi_ = 0;
  *(boost::shared_ptr<RBX::Graphics::Material> *)v6 = v43;
  ppx.px = 0;
  if ( (v52.m128i_i8[0] & 1) != 0 )
  {
    operator delete(v53);
    if ( (v59 & 1) == 0 )
    {
LABEL_73:
      if ( (dest & 1) == 0 )
        goto LABEL_74;
      goto LABEL_91;
    }
  }
  else if ( (v59 & 1) == 0 )
  {
    goto LABEL_73;
  }
  operator delete(ptr[0]);
  if ( (dest & 1) == 0 )
  {
LABEL_74:
    if ( (v66 & 1) == 0 )
      goto LABEL_76;
    goto LABEL_75;
  }
LABEL_91:
  operator delete(v65);
  if ( (v66 & 1) != 0 )
LABEL_75:
    operator delete(v70);
LABEL_76:
  v44 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
  v45 = v72.data.pn.pi_;
  if ( v72.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v72.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
      if ( !_InterlockedSub(&v46->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
    }
  }
  return v6;
}


// Address: 0x2087700 | Name: _ZN3RBX8GraphicsL14setupTechniqueERNS0_9TechniqueEjNS_12PartMaterialE
void __fastcall RBX::Graphics::setupTechnique(
        RBX::Graphics::Technique *technique,
        unsigned int flags,
        RBX::PartMaterial renderMaterial)
{
  __int128 v4; // xmm0
  RBX::Graphics::BlendState v5[2]; // [rsp+0h] [rbp-38h] BYREF

  v5[0].colorMask = 4;
  LOBYTE(v5[0].colorSrc) = 1;
  v5[0].colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
  RBX::Graphics::Technique::setDepthState(technique, (const RBX::Graphics::DepthState *)v5);
  if ( (flags & 2) != 0 )
  {
    if ( renderMaterial != RBX::PartMaterial::NEON_MATERIAL || (flags & 0x400) != 0 )
    {
      v5[0].alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
      if ( renderMaterial == RBX::PartMaterial::GLASS_MATERIAL )
        v4 = xmmword_3EA270;
      else
        v4 = xmmword_3E55E0;
    }
    else
    {
      v5[0].alphaDst = RBX::Graphics::BlendState::Factor::Factor_SrcAlpha;
      v4 = xmmword_3E6400;
    }
    *(_OWORD *)&v5[0].colorMask = v4;
    RBX::Graphics::Technique::setBlendState(technique, v5);
    v5[0].colorMask = 4;
    LOBYTE(v5[0].colorSrc) = 0;
    v5[0].colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
    RBX::Graphics::Technique::setDepthState(technique, (const RBX::Graphics::DepthState *)v5);
LABEL_12:
    if ( (flags & 0x18) == 0 )
      return;
    goto LABEL_13;
  }
  if ( renderMaterial != RBX::PartMaterial::NEON_MATERIAL )
    goto LABEL_12;
  v5[0].alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&v5[0].colorMask = xmmword_3EAF10;
  RBX::Graphics::Technique::setBlendState(technique, v5);
  if ( (flags & 0x18) != 0 )
  {
LABEL_13:
    *(_QWORD *)&v5[0].colorMask = 0x1000000001LL;
    LOBYTE(v5[0].colorDst) = 0;
    RBX::Graphics::Technique::setRasterizerState(technique, (const RBX::Graphics::RasterizerState *)v5);
  }
}


// Address: 0x2087820 | Name: _ZN3RBX8GraphicsL19setupCommonTexturesEPNS0_12VisualEngineERNS0_9TechniqueENS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::setupCommonTextures(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Technique *technique,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  const RBX::ContentId *v3; // r14
  __int64 v4; // r12
  const RBX::Graphics::TextureRef *v5; // rax
  const RBX::Graphics::TextureRef *v6; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v8; // xmm0
  const RBX::Graphics::TextureRef *v9; // rdx
  const RBX::Graphics::TextureRef *v10; // rdx
  __int128 v11; // [rsp+0h] [rbp-B8h] BYREF
  void *v12[2]; // [rsp+10h] [rbp-A8h]
  void *v13[2]; // [rsp+20h] [rbp-98h]
  __int128 v14; // [rsp+30h] [rbp-88h]
  void *v15; // [rsp+40h] [rbp-78h]
  RBX::Graphics::TextureRef texture; // [rsp+58h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+68h] [rbp-50h] BYREF
  void *ptr; // [rsp+78h] [rbp-40h]
  RBX::Graphics::SamplerState state; // [rsp+80h] [rbp-38h] BYREF

  v3 = (const RBX::ContentId *)*((_QWORD *)visualEngine + 204);
  v4 = *((_QWORD *)visualEngine + 207);
  v5 = (const RBX::Graphics::TextureRef *)(v4 + 1032);
  if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP )
    v5 = (const RBX::Graphics::TextureRef *)(v4 + 1048);
  v11 = xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 1u, v5, (const RBX::Graphics::SamplerState *)&v11);
  v6 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v4 + 968) + 424LL);
  v11 = xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 2u, v6, (const RBX::Graphics::SamplerState *)&v11);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/brdfLUT.dds");
  v14 = 0;
  *(_OWORD *)v13 = 0;
  *(_OWORD *)v12 = 0;
  v11 = 0;
  v15 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&texture,
    v3,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 1),
    55.0);
  state = (RBX::Graphics::SamplerState)xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 0xBu, &texture, &state);
  pi = texture.data.pn.pi_;
  v8 = xmmword_3EB2F0;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
        pi,
        COERCE_DOUBLE(0x100000001LL));
      v8 = xmmword_3EB2F0;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(
          pi,
          COERCE_DOUBLE(0x100000001LL));
        v8 = xmmword_3EB2F0;
      }
    }
  }
  if ( (v14 & 1) != 0 )
  {
    operator delete(v15);
    v8 = xmmword_3EB2F0;
    if ( ((__int64)v12[1] & 1) == 0 )
    {
LABEL_9:
      if ( (v11 & 1) == 0 )
        goto LABEL_10;
LABEL_15:
      operator delete(v12[0]);
      v8 = xmmword_3EB2F0;
      if ( ((__int64)fallback.px & 1) == 0 )
        goto LABEL_12;
      goto LABEL_11;
    }
  }
  else if ( ((__int64)v12[1] & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v13[1]);
  v8 = xmmword_3EB2F0;
  if ( (v11 & 1) != 0 )
    goto LABEL_15;
LABEL_10:
  if ( ((__int64)fallback.px & 1) != 0 )
  {
LABEL_11:
    operator delete(ptr);
    v8 = xmmword_3EB2F0;
  }
LABEL_12:
  v9 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v4 + 968) + 272LL);
  v11 = v8;
  RBX::Graphics::Technique::setTexture(technique, 0xEu, v9, (const RBX::Graphics::SamplerState *)&v11);
  v10 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v4 + 968) + 240LL);
  v11 = xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 0xFu, v10, (const RBX::Graphics::SamplerState *)&v11);
}


// Address: 0x2087af0 | Name: _ZN3RBX8GraphicsL23setupNewShadowTechniqueEPNS0_12VisualEngineERKN5boost10shared_ptrINS0_8MaterialEEERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEESH_jb
void __fastcall RBX::Graphics::setupNewShadowTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        const boost::shared_ptr<RBX::Graphics::Material> *material,
        const std::string *vs,
        const std::string *fs_0,
        unsigned int flags,
        bool pancake)
{
  bool v9; // cl
  size_t v10; // rbx
  RBX::Graphics::ShaderManager *v11; // r15
  char *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  const char *v15; // rbx
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int8 *v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __int128 dest; // [rsp+0h] [rbp-1A8h] BYREF
  void *v23; // [rsp+10h] [rbp-198h]
  __m128i state; // [rsp+20h] [rbp-188h] BYREF
  void *v25; // [rsp+30h] [rbp-178h]
  unsigned int v26; // [rsp+3Ch] [rbp-16Ch]
  __m128i v27; // [rsp+40h] [rbp-168h] BYREF
  void *ptr; // [rsp+50h] [rbp-158h]
  RBX::Graphics::SamplerState v29; // [rsp+60h] [rbp-148h] BYREF
  void *v30; // [rsp+70h] [rbp-138h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+80h] [rbp-128h] BYREF
  __m128i v32; // [rsp+90h] [rbp-118h] BYREF
  void *v33; // [rsp+A0h] [rbp-108h]
  __int64 v34; // [rsp+A8h] [rbp-100h]
  RBX::Graphics::Material **v35; // [rsp+B0h] [rbp-F8h]
  _BYTE v36[16]; // [rsp+B8h] [rbp-F0h] BYREF
  void *v37; // [rsp+C8h] [rbp-E0h]
  RBX::Graphics::ShaderManager::StringRef names; // [rsp+D0h] [rbp-D8h] BYREF
  __int8 *v39; // [rsp+D8h] [rbp-D0h]
  __m128i v40; // [rsp+E0h] [rbp-C8h] BYREF
  void *v41; // [rsp+F0h] [rbp-B8h]

  v26 = flags;
  v35 = (RBX::Graphics::Material **)material;
  v34 = *((_QWORD *)visualEngine + 204);
  v9 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine
                                                                                                + 1))
                + 10) != 0
    || !pancake;
  v10 = 17;
  if ( v9 )
    v10 = 0;
  dest = 0;
  v23 = 0;
  LOBYTE(dest) = 2 * v10;
  if ( !v9 )
    memcpy((char *)&dest + 1, "PancakingFallback", v10);
  *((_BYTE *)&dest + v10 + 1) = 0;
  v11 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  std::operator+<char>(&v29, "DefaultNewShadow", vs);
  v12 = (char *)&dest + 1;
  v13 = std::string::append(&v29, (char *)&dest + 1, (unsigned __int64)(unsigned __int8)dest >> 1);
  v25 = *(void **)(v13 + 16);
  state = _mm_loadu_si128((const __m128i *)v13);
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  v14 = std::string::append(&state, "VS");
  v41 = *(void **)(v14 + 16);
  v40 = _mm_loadu_si128((const __m128i *)v14);
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  if ( (v40.m128i_i8[0] & 1) != 0 )
    v15 = (const char *)v41;
  else
    v15 = &v40.m128i_i8[1];
  std::operator+<char>(v36, "DefaultNewShadow", fs_0);
  if ( (dest & 1) != 0 )
  {
    v12 = (char *)v23;
    v16 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)dest >> 1;
  }
  v17 = std::string::append(v36, v12, v16);
  v33 = *(void **)(v17 + 16);
  v32 = _mm_loadu_si128((const __m128i *)v17);
  *(_OWORD *)v17 = 0;
  *(_QWORD *)(v17 + 16) = 0;
  v18 = std::string::append(&v32, "FS");
  ptr = *(void **)(v18 + 16);
  v27 = _mm_loadu_si128((const __m128i *)v18);
  *(_OWORD *)v18 = 0;
  *(_QWORD *)(v18 + 16) = 0;
  if ( (v27.m128i_i8[0] & 1) != 0 )
    v19 = (__int8 *)ptr;
  else
    v19 = &v27.m128i_i8[1];
  names.data = v15;
  v39 = v19;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v11, &names, 2u);
  if ( (v27.m128i_i8[0] & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v32.m128i_i8[0] & 1) == 0 )
    {
LABEL_16:
      if ( (v36[0] & 1) == 0 )
        goto LABEL_17;
      goto LABEL_24;
    }
  }
  else if ( (v32.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v33);
  if ( (v36[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v40.m128i_i8[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v37);
  if ( (v40.m128i_i8[0] & 1) == 0 )
  {
LABEL_18:
    if ( (state.m128i_i8[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v41);
  if ( (state.m128i_i8[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v29.filter & 1) == 0 )
      goto LABEL_20;
LABEL_27:
    operator delete(v30);
    if ( !program.px )
      goto LABEL_34;
    goto LABEL_28;
  }
LABEL_26:
  operator delete(v25);
  if ( (v29.filter & 1) != 0 )
    goto LABEL_27;
LABEL_20:
  if ( !program.px )
    goto LABEL_34;
LABEL_28:
  RBX::Graphics::Technique::Technique(
    (RBX::Graphics::Technique *)&v40,
    &program,
    0,
    (RBX::Graphics::RenderQueue::Pass)(pancake ^ 5));
  state.m128i_i64[0] = 2;
  state.m128i_i8[8] = 0;
  RBX::Graphics::Technique::setRasterizerState(
    (RBX::Graphics::Technique *)&v40,
    (const RBX::Graphics::RasterizerState *)&state);
  if ( (v26 & 2) != 0 )
  {
    RBX::Graphics::TextureRef::TextureRef(
      (RBX::Graphics::TextureRef *)&state,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v34 + 72),
      RBX::Graphics::TextureRef::Status::Status_Loaded);
    v29 = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&v40,
      3u,
      (const RBX::Graphics::TextureRef *)&state,
      &v29);
    v20 = (boost::detail::sp_counted_base *)state.m128i_i64[1];
    if ( state.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(state.m128i_i64[1] + 8), 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
  }
  RBX::Graphics::Material::addTechnique(
    *v35,
    (const RBX::Graphics::Technique *)&v40,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
  RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v40);
LABEL_34:
  pi = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (dest & 1) != 0 )
    operator delete(v23);
}


// Address: 0x2088100 | Name: _ZN3RBX8Graphics17MaterialGenerator18createBaseMaterialEj
boost::shared_ptr<RBX::Graphics::Material> *__fastcall RBX::Graphics::MaterialGenerator::createBaseMaterial(
        boost::shared_ptr<RBX::Graphics::Material> *a1,
        RBX::Graphics::VisualEngine **this,
        unsigned int flags)
{
  RBX::Graphics::VisualEngine **v3; // r13
  boost::shared_ptr<RBX::Graphics::Material> *v4; // r14
  __int64 v5; // r15
  boost::shared_ptr<RBX::Graphics::Material>::element_type *v6; // rax
  boost::detail::sp_counted_base *v7; // rax
  __int64 v8; // rbx
  RBX::Graphics::Material *v9; // rbp
  const char *v10; // rsi
  unsigned int v11; // ebx
  __int64 v12; // rcx
  const char *v13; // rsi
  __int64 v14; // rbx
  size_t v15; // rdx
  RBX::Graphics::VisualEngine *v16; // r12
  RBX::Graphics::Material *px; // rbp
  __int64 v18; // rax
  __int64 v19; // rax
  RBX::Graphics::VisualEngine *v20; // r12
  RBX::Graphics::Material *v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rax
  RBX::Graphics::VisualEngine *v24; // r12
  RBX::Graphics::Material *v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rax
  RBX::Graphics::ShaderManager *v28; // rbp
  __int64 v29; // rax
  const char *v30; // rax
  boost::detail::sp_counted_base *pi; // rbx
  const char *v32; // r12
  size_t v33; // rax
  size_t v34; // rbx
  char *v35; // rbp
  size_t v36; // r14
  RBX::Graphics::VisualEngine *v37; // rdx
  boost::detail::sp_counted_base *v38; // rcx
  volatile signed __int32 *v39; // rbx
  boost::shared_ptr<RBX::Graphics::Material> v40; // xmm0
  boost::detail::sp_counted_base *v41; // rbx
  void *v43; // rax
  unsigned int v44; // [rsp+Ch] [rbp-18Ch]
  boost::shared_ptr<RBX::Graphics::Material> ppx; // [rsp+10h] [rbp-188h] BYREF
  RBX::Graphics::RasterizerState state; // [rsp+28h] [rbp-170h] BYREF
  void *ptr; // [rsp+38h] [rbp-160h]
  RBX::Graphics::ShaderManager::StringRef names[2]; // [rsp+40h] [rbp-158h] BYREF
  void *v49; // [rsp+50h] [rbp-148h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+58h] [rbp-140h] BYREF
  void *v51; // [rsp+68h] [rbp-130h]
  __int128 v52; // [rsp+70h] [rbp-128h] BYREF
  void *v53; // [rsp+80h] [rbp-118h]
  __int128 dest; // [rsp+90h] [rbp-108h] BYREF
  void *v55; // [rsp+A0h] [rbp-F8h]
  char v56; // [rsp+B0h] [rbp-E8h] BYREF
  char v57[8]; // [rsp+B1h] [rbp-E7h] BYREF
  char v58[3]; // [rsp+B9h] [rbp-DFh] BYREF
  int v59; // [rsp+BCh] [rbp-DCh]
  void *v60; // [rsp+C0h] [rbp-D8h]
  __int128 v61; // [rsp+D0h] [rbp-C8h] BYREF
  void *v62; // [rsp+E0h] [rbp-B8h]
  RBX::Graphics::VisualEngine **v63; // [rsp+160h] [rbp-38h]

  v3 = this;
  v4 = a1;
  v5 = 2LL * (flags & 0xF1F);
  v6 = *(RBX::Graphics::VisualEngine **)((char *)this + v5 * 8 + 8);
  if ( v6 )
  {
    a1->px = v6;
    v7 = *(boost::detail::sp_counted_base **)((char *)this + v5 * 8 + 16);
    a1->pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    return v4;
  }
  LODWORD(v8) = flags;
  v9 = (RBX::Graphics::Material *)operator new(0x38u);
  RBX::Graphics::Material::Material(v9);
  ppx.px = v9;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(&ppx, v9, &ppx.pn);
  strcpy(v58, "d");
  v58[2] = 0;
  v59 = 0;
  v60 = 0;
  v56 = 18;
  strcpy(v57, "Instanc");
  v44 = v8;
  if ( (v8 & 0x100) != 0 )
  {
    std::string::basic_string(&dest, &v56);
  }
  else
  {
    v8 &= 1u;
    v10 = "Skinned";
    if ( (v44 & 1) == 0 )
      v10 = "Static";
    dest = 0;
    v55 = 0;
    LOBYTE(dest) = 2 * (v8 + 6);
    memcpy((char *)&dest + 1, v10, v8 + 6);
    *((_BYTE *)&dest + v8 + 7) = 0;
    LOBYTE(v8) = v44;
  }
  v11 = v8 & 2;
  v12 = v11 >> 1;
  v13 = "Transparent";
  if ( !v11 )
    v13 = "Opaque";
  v52 = 0;
  v53 = 0;
  v14 = 5 * v12;
  v15 = 5 * v12 + 6;
  LOBYTE(v52) = 2 * v15;
  memcpy((char *)&v52 + 1, v13, v15);
  *((_BYTE *)&v52 + v14 + 7) = 0;
  v16 = *v3;
  px = (RBX::Graphics::Material *)ppx.px;
  std::operator+<char>(&state, "Default", &dest);
  v18 = std::string::append(&state, "HQVS");
  v62 = *(void **)(v18 + 16);
  v61 = *(_OWORD *)v18;
  *(_OWORD *)v18 = 0;
  *(_QWORD *)(v18 + 16) = 0;
  std::operator+<char>(&program, "Default", &v52);
  v19 = std::string::append(&program, "HQFS");
  v49 = *(void **)(v19 + 16);
  *(_OWORD *)&names[0].data = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  RBX::Graphics::setupPlasticTechnique(
    v16,
    px,
    1u,
    (const std::string *)&v61,
    (const std::string *)names,
    v44,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
  if ( ((__int64)names[0].data & 1) != 0 )
  {
    operator delete(v49);
    if ( ((__int64)program.px & 1) == 0 )
    {
LABEL_13:
      if ( (v61 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_30;
    }
  }
  else if ( ((__int64)program.px & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v51);
  if ( (v61 & 1) == 0 )
  {
LABEL_14:
    if ( (state.cullMode & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
LABEL_30:
  operator delete(v62);
  if ( (state.cullMode & 1) != 0 )
LABEL_15:
    operator delete(ptr);
LABEL_16:
  v20 = *v3;
  v21 = (RBX::Graphics::Material *)ppx.px;
  std::operator+<char>(&state, "Default", &dest);
  v22 = std::string::append(&state, "VS");
  v62 = *(void **)(v22 + 16);
  v61 = *(_OWORD *)v22;
  *(_OWORD *)v22 = 0;
  *(_QWORD *)(v22 + 16) = 0;
  std::operator+<char>(&program, "Default", &v52);
  v23 = std::string::append(&program, "FS");
  v49 = *(void **)(v23 + 16);
  *(_OWORD *)&names[0].data = *(_OWORD *)v23;
  *(_OWORD *)v23 = 0;
  *(_QWORD *)(v23 + 16) = 0;
  RBX::Graphics::setupPlasticTechnique(
    v20,
    v21,
    2u,
    (const std::string *)&v61,
    (const std::string *)names,
    v44,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
  if ( ((__int64)names[0].data & 1) != 0 )
  {
    operator delete(v49);
    if ( ((__int64)program.px & 1) == 0 )
    {
LABEL_18:
      if ( (v61 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_34;
    }
  }
  else if ( ((__int64)program.px & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v51);
  if ( (v61 & 1) == 0 )
  {
LABEL_19:
    if ( (state.cullMode & 1) == 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
LABEL_34:
  operator delete(v62);
  if ( (state.cullMode & 1) != 0 )
LABEL_20:
    operator delete(ptr);
LABEL_21:
  v24 = *v3;
  v25 = (RBX::Graphics::Material *)ppx.px;
  std::operator+<char>(&state, "Default", &dest);
  v26 = std::string::append(&state, "HQVSShadowed");
  v62 = *(void **)(v26 + 16);
  v61 = *(_OWORD *)v26;
  *(_OWORD *)v26 = 0;
  *(_QWORD *)(v26 + 16) = 0;
  std::operator+<char>(&program, "Default", &v52);
  v27 = std::string::append(&program, "HQFSShadowed");
  v49 = *(void **)(v27 + 16);
  *(_OWORD *)&names[0].data = *(_OWORD *)v27;
  *(_OWORD *)v27 = 0;
  *(_QWORD *)(v27 + 16) = 0;
  RBX::Graphics::setupPlasticTechnique(
    v24,
    v25,
    1u,
    (const std::string *)&v61,
    (const std::string *)names,
    v44,
    RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
  if ( ((__int64)names[0].data & 1) != 0 )
  {
    operator delete(v49);
    if ( ((__int64)program.px & 1) == 0 )
    {
LABEL_23:
      if ( (v61 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_38;
    }
  }
  else if ( ((__int64)program.px & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v51);
  if ( (v61 & 1) == 0 )
  {
LABEL_24:
    if ( (state.cullMode & 1) == 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_38:
  operator delete(v62);
  if ( (state.cullMode & 1) != 0 )
LABEL_25:
    operator delete(ptr);
LABEL_26:
  v28 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v3 + 206);
  std::operator+<char>(&state, "DefaultShadowGeom", &dest);
  v29 = std::string::append(&state, "VS");
  v62 = *(void **)(v29 + 16);
  v61 = *(_OWORD *)v29;
  *(_OWORD *)v29 = 0;
  *(_QWORD *)(v29 + 16) = 0;
  if ( (v61 & 1) != 0 )
    v30 = (const char *)v62;
  else
    v30 = (char *)&v61 + 1;
  names[0].data = v30;
  names[1].data = "DefaultShadowFS";
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v28, names, 2u);
  if ( (v61 & 1) != 0 )
  {
    operator delete(v62);
    if ( (state.cullMode & 1) == 0 )
    {
LABEL_43:
      if ( !program.px )
        goto LABEL_48;
      goto LABEL_47;
    }
  }
  else if ( (state.cullMode & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(ptr);
  if ( program.px )
  {
LABEL_47:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v61,
      &program,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Shadows);
    *(_QWORD *)&state.cullMode = 2;
    state.depthClampEnable = 0;
    RBX::Graphics::Technique::setRasterizerState((RBX::Graphics::Technique *)&v61, &state);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)ppx.px,
      (const RBX::Graphics::Technique *)&v61,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v61);
  }
LABEL_48:
  pi = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v44 & 0x100) != 0 )
  {
    v32 = "Instanced";
  }
  else
  {
    v32 = "Skinned";
    if ( (v44 & 1) == 0 )
      v32 = "Static";
  }
  v61 = 0;
  v62 = 0;
  v33 = strlen(v32);
  if ( v33 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&v61);
    sub_D9C950(v43);
  }
  v34 = v33;
  if ( v33 >= 0x17 )
  {
    v63 = v3;
    v36 = (v33 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v35 = (char *)operator new(v36);
    v62 = v35;
    *(_QWORD *)&v61 = v36 | 1;
    *((_QWORD *)&v61 + 1) = v34;
    v4 = a1;
    v3 = v63;
    goto LABEL_61;
  }
  LOBYTE(v61) = 2 * v33;
  v35 = (char *)&v61 + 1;
  if ( v33 )
LABEL_61:
    memcpy(v35, v32, v34);
  v35[v34] = 0;
  RBX::Graphics::setupNewShadowTechnique(*v3, &ppx, (const std::string *)&v61, (const std::string *)&v52, v44, 1);
  RBX::Graphics::setupNewShadowTechnique(*v3, &ppx, (const std::string *)&v61, (const std::string *)&v52, v44, 0);
  v37 = (RBX::Graphics::VisualEngine *)ppx.px;
  v38 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  v3[v5 + 1] = v37;
  v39 = (volatile signed __int32 *)v3[v5 + 2];
  v3[v5 + 2] = (RBX::Graphics::VisualEngine *)v38;
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  v40 = ppx;
  ppx.pn.pi_ = 0;
  *v4 = v40;
  ppx.px = 0;
  if ( (v61 & 1) != 0 )
  {
    operator delete(v62);
    if ( (v52 & 1) == 0 )
    {
LABEL_70:
      if ( (dest & 1) == 0 )
        goto LABEL_71;
LABEL_80:
      operator delete(v55);
      if ( (v56 & 1) == 0 )
        goto LABEL_73;
      goto LABEL_72;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    goto LABEL_70;
  }
  operator delete(v53);
  if ( (dest & 1) != 0 )
    goto LABEL_80;
LABEL_71:
  if ( (v56 & 1) != 0 )
LABEL_72:
    operator delete(v60);
LABEL_73:
  v41 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  return v4;
}


// Address: 0x2088c80 | Name: _ZN3RBX8GraphicsL21setupPlasticTechniqueEPNS0_12VisualEngineEPNS0_8MaterialEjRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_jNS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::setupPlasticTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Material *material,
        unsigned int lodIndex,
        const std::string *vs,
        const std::string *fs_0,
        unsigned int flags,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  RBX::Graphics::ShaderManager *v10; // rsi
  const char *v11; // rcx
  char *v12; // r8
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v15; // [rsp+0h] [rbp-E8h] BYREF
  RBX::Graphics::TextureRef texture; // [rsp+10h] [rbp-D8h] BYREF
  RBX::Graphics::SamplerState state; // [rsp+20h] [rbp-C8h] BYREF
  RBX::Graphics::ShaderManager::StringRef names; // [rsp+30h] [rbp-B8h] BYREF
  char *v19; // [rsp+38h] [rbp-B0h]

  v10 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  if ( (*(_BYTE *)vs & 1) != 0 )
  {
    v11 = (const char *)*((_QWORD *)vs + 2);
    if ( (*(_BYTE *)fs_0 & 1) == 0 )
    {
LABEL_3:
      v12 = (char *)fs_0 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v11 = (char *)vs + 1;
    if ( (*(_BYTE *)fs_0 & 1) == 0 )
      goto LABEL_3;
  }
  v12 = (char *)*((_QWORD *)fs_0 + 2);
LABEL_6:
  names.data = v11;
  v19 = v12;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v15, v10, &names, 2u);
  if ( v15.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&names,
      &v15,
      lodIndex,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupTechnique((RBX::Graphics::Technique *)&names, flags, RBX::PartMaterial::PLASTIC_MATERIAL);
    texture = 0;
    state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
    RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)&names, 0, &texture, &state);
    pi = texture.data.pn.pi_;
    if ( texture.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::Graphics::setupCommonTextures(visualEngine, (RBX::Graphics::Technique *)&names, variant);
    RBX::Graphics::setupSmoothPlasticTextures(visualEngine, (RBX::Graphics::Technique *)&names);
    RBX::Graphics::Material::addTechnique(material, (const RBX::Graphics::Technique *)&names, variant);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&names);
  }
  v14 = v15.pn.pi_;
  if ( v15.pn.pi_ && !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x2088e70 | Name: _ZN3RBX8Graphics17MaterialGenerator20createRenderMaterialEjNS_12PartMaterialEb
RBX::ContentId *__fastcall RBX::Graphics::MaterialGenerator::createRenderMaterial(
        RBX::ContentId *a1,
        RBX::Graphics::VisualEngine **this,
        unsigned int flags,
        __int64 renderMaterial,
        _BOOL4 reflectance)
{
  __int64 v6; // r14
  RBX::ContentId *v8; // r12
  __int64 v9; // rax
  RBX::Graphics::VisualEngine **v10; // rdx
  __int64 v11; // rsi
  RBX::Graphics::VisualEngine *v12; // rax
  RBX::Graphics::VisualEngine *v13; // rax
  RBX::Graphics::Material *v14; // rbp
  RBX::Graphics::VisualEngine *v15; // rax
  const RBX::Graphics::PartMaterialTable *v16; // rbx
  RBX::Graphics::PartMaterialTable::MaterialId MaterialId; // eax
  const char *MaterialShaderName; // r13
  size_t v19; // rax
  size_t v20; // rbp
  char *v21; // rbx
  RBX::Graphics::RenderMaterialDesc *v22; // r15
  size_t v23; // r15
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  RBX::Graphics::VisualEngine **v28; // r13
  RBX::PartMaterial v29; // ebx
  __int64 v30; // rbx
  const char *v31; // rsi
  bool v32; // bp
  bool v33; // bl
  char *v34; // rsi
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  const char *v37; // rsi
  __int64 v38; // rax
  RBX::PartMaterial v39; // ebp
  RBX::Graphics::VisualEngine *v40; // rbp
  RBX::Graphics::Material *px; // rbx
  RBX::Graphics::ShaderManager *v42; // rsi
  __int8 *v43; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::VisualEngine *v45; // rbp
  RBX::Graphics::Material *v46; // r13
  RBX::Graphics::ShaderManager *v47; // rbx
  __int8 *v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  RBX::Graphics::VisualEngine *v50; // rbx
  RBX::Graphics::Material *v51; // rbp
  __int64 v52; // rax
  RBX::Graphics::VisualEngine *v53; // rbp
  RBX::Graphics::Material *v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rax
  const RBX::Graphics::TextureRef *v57; // r15
  RBX::Graphics::VisualEngine *v58; // rbp
  RBX::Graphics::Material *v59; // rbx
  RBX::Graphics::VisualEngine *v60; // rdi
  char *v61; // r14
  char *v62; // rsi
  unsigned __int64 v63; // rdx
  const char *v64; // r13
  __int64 v65; // rax
  __int64 v66; // rax
  char v67; // bl
  void *v68; // rbp
  __int64 v69; // rax
  char v70; // bl
  void *v71; // rbp
  __int64 v72; // rax
  char v73; // bl
  void *v74; // rbp
  __int64 v75; // rax
  char v76; // bl
  void *v77; // rbp
  __int64 v78; // rax
  __int64 v79; // rax
  char v80; // bl
  void *v81; // rbp
  RBX::PartMaterial v82; // ebp
  __int64 v83; // rax
  __int64 v84; // rax
  char v85; // bl
  void *v86; // rbp
  RBX::Graphics::ShaderManager *v87; // rsi
  char *v88; // rax
  __m128i v89; // kr00_16
  __int64 v90; // rax
  char v91; // bl
  void *v92; // rbp
  RBX::Graphics::ShaderManager *v93; // rsi
  char *v94; // rax
  unsigned int v95; // r14d
  boost::detail::sp_counted_base *v96; // rbx
  unsigned __int64 v97; // rax
  __int64 v98; // rcx
  boost::detail::sp_counted_base *v99; // rbx
  __int64 v100; // rax
  RBX::Graphics::Material *v101; // rbp
  RBX::Graphics::ShaderManager *v102; // rsi
  __int8 *v103; // rax
  boost::detail::sp_counted_base *v104; // rbx
  RBX::Graphics::ShaderManager *v105; // rbx
  __int64 v106; // rax
  __int8 *v107; // rax
  boost::detail::sp_counted_base *v108; // rbx
  const char *v109; // r13
  size_t v110; // rax
  size_t v111; // rbx
  __int8 *v112; // r15
  size_t v113; // rbp
  __int64 v114; // rcx
  const char *v115; // rsi
  __int64 v116; // rbx
  size_t v117; // rdx
  RBX::Graphics::VisualEngine **v118; // rbx
  RBX::Graphics::VisualEngine *v119; // rbp
  RBX::Graphics::Material *v120; // r15
  __int64 v121; // rax
  RBX::Graphics::VisualEngine *v122; // rbp
  RBX::Graphics::Material *v123; // r15
  const __m128i *v124; // rax
  RBX::Graphics::VisualEngine *v125; // rbp
  RBX::Graphics::Material *v126; // r15
  RBX::Graphics::RenderMaterialDesc *v127; // rbp
  boost::shared_ptr<RBX::Graphics::Material>::element_type *v128; // rax
  __int64 v129; // rsi
  RBX::Graphics::VisualEngine **v130; // rdi
  char *v131; // rdx
  boost::detail::sp_counted_base *v132; // rcx
  volatile signed __int32 *v133; // rbx
  boost::detail::sp_counted_base *v134; // rax
  boost::detail::sp_counted_base *v135; // rbx
  RBX::Graphics::RenderMaterialDesc *v137; // r15
  boost::detail::sp_counted_base *v138; // rbx
  RBX::Graphics::TextureRef *v139; // rbx
  RBX::ContentId *v140; // r14
  const char *MaterialName; // rax
  unsigned __int64 v142; // rax
  char *v143; // rsi
  unsigned __int64 v144; // rdx
  unsigned __int8 v145; // r13
  unsigned __int64 v146; // rax
  bool v147; // r14
  unsigned int v148; // ebx
  unsigned __int64 v149; // r12
  boost::detail::sp_counted_base *v150; // rbp
  const unsigned __int16 **v151; // rax
  boost::detail::sp_counted_base *v152; // rsi
  char *v153; // rcx
  const unsigned __int16 **v154; // rdx
  _BYTE *v155; // r15
  __int64 v156; // rbp
  char *v157; // r14
  const unsigned __int16 **v158; // r13
  const __int32_t **v159; // rax
  boost::detail::sp_counted_base *v160; // rax
  RBX::Graphics::RenderMaterialDesc *v161; // r15
  boost::detail::sp_counted_base *v162; // rbx
  RBX::Graphics::TextureRef *v163; // rbx
  void *v164; // rax
  __int128 v165; // [rsp+0h] [rbp-348h] BYREF
  void *v166; // [rsp+10h] [rbp-338h]
  RBX::PartMaterial material[2]; // [rsp+20h] [rbp-328h]
  boost::shared_ptr<RBX::Graphics::Material> ppx; // [rsp+28h] [rbp-320h] BYREF
  bool v169; // [rsp+3Fh] [rbp-309h]
  RBX::Graphics::TextureRef texture; // [rsp+40h] [rbp-308h] BYREF
  void *v171; // [rsp+50h] [rbp-2F8h]
  RBX::Graphics::RenderMaterialDesc *MaterialDescription; // [rsp+58h] [rbp-2F0h]
  __int128 v173; // [rsp+60h] [rbp-2E8h] BYREF
  void *v174; // [rsp+70h] [rbp-2D8h]
  __m128i v175; // [rsp+80h] [rbp-2C8h] BYREF
  void *ptr; // [rsp+90h] [rbp-2B8h]
  RBX::Graphics::VisualEngine **v177; // [rsp+118h] [rbp-230h]
  __int128 dest; // [rsp+120h] [rbp-228h] BYREF
  void *v179; // [rsp+130h] [rbp-218h]
  __m128i v180; // [rsp+140h] [rbp-208h] BYREF
  void *v181; // [rsp+150h] [rbp-1F8h]
  __int128 v182; // [rsp+160h] [rbp-1E8h] BYREF
  void *v183; // [rsp+170h] [rbp-1D8h]
  RBX::Graphics::SamplerState state; // [rsp+180h] [rbp-1C8h] BYREF
  void *v185; // [rsp+190h] [rbp-1B8h]
  __int128 v186; // [rsp+1A0h] [rbp-1A8h] BYREF
  void *v187; // [rsp+1B0h] [rbp-198h]
  RBX::Graphics::TextureRef *v188; // [rsp+1C0h] [rbp-188h]
  RBX::ContentId *v189; // [rsp+1C8h] [rbp-180h]
  RBX::ContentId *v190; // [rsp+1D0h] [rbp-178h]
  unsigned int v191[2]; // [rsp+1D8h] [rbp-170h]
  __m128i v192; // [rsp+1E0h] [rbp-168h] BYREF
  void *v193; // [rsp+1F0h] [rbp-158h]
  char v194; // [rsp+200h] [rbp-148h] BYREF
  char v195[8]; // [rsp+201h] [rbp-147h] BYREF
  char v196[3]; // [rsp+209h] [rbp-13Fh] BYREF
  int v197; // [rsp+20Ch] [rbp-13Ch]
  void *v198; // [rsp+210h] [rbp-138h]
  _BYTE program[16]; // [rsp+218h] [rbp-130h] BYREF
  void *v200; // [rsp+228h] [rbp-120h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v201; // [rsp+230h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v202; // [rsp+240h] [rbp-108h] BYREF
  RBX::Graphics::VisualEngine **v203; // [rsp+250h] [rbp-F8h]
  __int64 v204; // [rsp+258h] [rbp-F0h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v205; // [rsp+260h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v206; // [rsp+270h] [rbp-D8h] BYREF
  RBX::Graphics::TextureRef v207; // [rsp+280h] [rbp-C8h] BYREF
  RBX::Graphics::SamplerState v208; // [rsp+290h] [rbp-B8h] BYREF
  __m128i v209; // [rsp+2A0h] [rbp-A8h] BYREF
  void *v210[2]; // [rsp+2B0h] [rbp-98h]
  void *v211[2]; // [rsp+2C0h] [rbp-88h]
  __int128 v212; // [rsp+2D0h] [rbp-78h]
  void *v213; // [rsp+2E0h] [rbp-68h]
  _BYTE names[24]; // [rsp+2F0h] [rbp-58h] BYREF
  unsigned __int64 v215; // [rsp+310h] [rbp-38h]

  v6 = flags;
  v8 = a1;
  v215 = __readfsqword(0x28u);
  if ( (int)renderMaterial > 879 )
  {
    if ( (int)renderMaterial <= 1279 )
    {
      if ( (int)renderMaterial <= 1055 )
      {
        if ( (_DWORD)renderMaterial == 880 )
        {
          v9 = 12;
        }
        else
        {
          if ( (_DWORD)renderMaterial != 1040 )
            goto LABEL_145;
          v9 = 13;
        }
      }
      else
      {
        switch ( (_DWORD)renderMaterial )
        {
          case 0x420:
            v9 = 14;
            break;
          case 0x430:
            v9 = 15;
            break;
          case 0x440:
            v9 = 16;
            break;
          default:
            goto LABEL_145;
        }
      }
    }
    else if ( (int)renderMaterial > 1535 )
    {
      switch ( (_DWORD)renderMaterial )
      {
        case 0x600:
          v9 = 20;
          break;
        case 0x620:
          v9 = 22;
          break;
        case 0x630:
          v9 = 23;
          break;
        default:
          goto LABEL_145;
      }
    }
    else
    {
      switch ( (_DWORD)renderMaterial )
      {
        case 0x500:
          v9 = 17;
          break;
        case 0x510:
          v9 = 18;
          break;
        case 0x520:
          v9 = 19;
          break;
        default:
          goto LABEL_145;
      }
    }
  }
  else if ( (int)renderMaterial <= 783 )
  {
    if ( (int)renderMaterial <= 287 )
    {
      if ( (_DWORD)renderMaterial == 256 )
      {
        v9 = reflectance;
      }
      else
      {
        if ( (_DWORD)renderMaterial != 272 )
          goto LABEL_145;
        v9 = reflectance | 2LL;
      }
    }
    else
    {
      switch ( (_DWORD)renderMaterial )
      {
        case 0x120:
          v9 = 21;
          break;
        case 0x200:
          v9 = 4;
          break;
        case 0x210:
          v9 = 5;
          break;
        default:
          goto LABEL_145;
      }
    }
  }
  else if ( (int)renderMaterial > 831 )
  {
    switch ( (_DWORD)renderMaterial )
    {
      case 0x340:
        v9 = 9;
        break;
      case 0x350:
        v9 = 10;
        break;
      case 0x360:
        v9 = 11;
        break;
      default:
        goto LABEL_145;
    }
  }
  else
  {
    switch ( (_DWORD)renderMaterial )
    {
      case 0x310:
        v9 = 6;
        break;
      case 0x320:
        v9 = 7;
        break;
      case 0x330:
        v9 = 8;
        break;
      default:
LABEL_145:
        *(_OWORD *)a1 = 0;
        return v8;
    }
  }
  v10 = this + 7744 * v9;
  v11 = 2 * (v6 & 0xF1F);
  v12 = v10[v11 + 7745];
  if ( v12 )
  {
    *(_QWORD *)a1 = v12;
    v13 = v10[v11 + 7746];
    *((_QWORD *)a1 + 1) = v13;
    if ( v13 )
      _InterlockedAdd((volatile signed __int32 *)v13 + 2, 1u);
    return v8;
  }
  *(_QWORD *)material = renderMaterial;
  v203 = v10;
  v204 = 16 * (v6 & 0xF1F);
  v14 = (RBX::Graphics::Material *)operator new(0x38u);
  RBX::Graphics::Material::Material(v14);
  ppx.px = v14;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(&ppx, v14, &ppx.pn);
  RBX::ContentId::ContentId((RBX::ContentId *)program, "rbxasset://textures/studs.dds");
  v15 = *this;
  v189 = (RBX::ContentId *)*((_QWORD *)*this + 204);
  v16 = (const RBX::Graphics::PartMaterialTable *)*((_QWORD *)v15 + 246);
  MaterialId = RBX::Graphics::PartMaterialTable::getMaterialId(material[0], reflectance);
  LODWORD(v190) = reflectance;
  v177 = this;
  MaterialDescription = RBX::Graphics::PartMaterialTable::getMaterialDescription(v16, MaterialId);
  MaterialShaderName = RBX::Graphics::PartMaterialTable::getMaterialShaderName(MaterialDescription);
  dest = 0;
  v179 = 0;
  v19 = strlen(MaterialShaderName);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_355;
  }
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v23 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v23);
    v179 = v21;
    *(_QWORD *)&dest = v23 | 1;
    *((_QWORD *)&dest + 1) = v20;
    v22 = MaterialDescription;
    goto LABEL_60;
  }
  LOBYTE(dest) = 2 * v19;
  v21 = (char *)&dest + 1;
  v22 = MaterialDescription;
  if ( v19 )
LABEL_60:
    memcpy(v21, MaterialShaderName, v20);
  v21[v20] = 0;
  LODWORD(v188) = *(_DWORD *)v22;
  strcpy(v196, "d");
  v196[2] = 0;
  v197 = 0;
  v198 = 0;
  v194 = 18;
  strcpy(v195, "Instanc");
  if ( (v6 & 0x100) != 0 )
  {
    std::string::basic_string(&v182, &v194);
    v28 = v177;
    v29 = material[0];
  }
  else
  {
    v30 = v6 & 1;
    v31 = "Skinned";
    if ( (v6 & 1) == 0 )
      v31 = "Static";
    v182 = 0;
    v183 = 0;
    LOBYTE(v182) = 2 * (v30 + 6);
    memcpy((char *)&v182 + 1, v31, v30 + 6);
    *((_BYTE *)&v182 + v30 + 7) = 0;
    v28 = v177;
    v29 = material[0];
  }
  v186 = 0;
  v187 = 0;
  if ( v29 == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
    std::string::operator=((soap *)&v186, (int)&dest, v24, v25, v26, v27);
  v32 = v29 == RBX::PartMaterial::FORCE_FIELD_MATERIAL;
  v33 = v29 == RBX::PartMaterial::NEON_MATERIAL;
  std::operator+<char>(&v209, "Default", &v182);
  if ( (v186 & 1) != 0 )
  {
    v34 = (char *)v187;
    v35 = *((_QWORD *)&v186 + 1);
  }
  else
  {
    v35 = (unsigned __int64)(unsigned __int8)v186 >> 1;
    v34 = (char *)&v186 + 1;
  }
  v36 = std::string::append(&v209, v34, v35);
  ptr = *(void **)(v36 + 16);
  v175 = _mm_loadu_si128((const __m128i *)v36);
  *(_OWORD *)v36 = 0;
  *(_QWORD *)(v36 + 16) = 0;
  v37 = "SurfaceHQVS";
  if ( v32 || v33 )
    v37 = "HQVS";
  v38 = std::string::append(&v175, v37);
  v181 = *(void **)(v38 + 16);
  v180 = _mm_loadu_si128((const __m128i *)v38);
  *(_OWORD *)v38 = 0;
  *(_QWORD *)(v38 + 16) = 0;
  v39 = material[0];
  if ( (v175.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v209.m128i_i8[0] & 1) != 0 )
    operator delete(v210[0]);
  v169 = material[0] != RBX::PartMaterial::GLASS_MATERIAL || (v6 & 2) == 0;
  if ( !v169 )
  {
    v40 = *v28;
    px = (RBX::Graphics::Material *)ppx.px;
    v42 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v28 + 206);
    if ( (v180.m128i_i8[0] & 1) != 0 )
      v43 = (__int8 *)v181;
    else
      v43 = &v180.m128i_i8[1];
    *(_QWORD *)names = v43;
    *(_QWORD *)&names[8] = "DefaultGlassSuperHQFS";
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &v206,
      v42,
      (const RBX::Graphics::ShaderManager::StringRef *)names,
      2u);
    RBX::Graphics::addSuperHQGlassTechnique(
      v40,
      v22,
      px,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram>)__PAIR128__(program, &v206),
      0,
      (RBX::Graphics::RenderMaterialVariantType)v165);
    pi = v206.pn.pi_;
    if ( v206.pn.pi_ )
    {
      if ( !_InterlockedSub(&v206.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v45 = *v28;
    v46 = (RBX::Graphics::Material *)ppx.px;
    v47 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v45 + 206);
    std::operator+<char>((__int64)&v175, (unsigned __int8 *)&v180, "Shadowed");
    if ( (v175.m128i_i8[0] & 1) != 0 )
      v48 = (__int8 *)ptr;
    else
      v48 = &v175.m128i_i8[1];
    *(_QWORD *)names = v48;
    *(_QWORD *)&names[8] = "DefaultGlassSuperHQFSShadowed";
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &v205,
      v47,
      (const RBX::Graphics::ShaderManager::StringRef *)names,
      2u);
    RBX::Graphics::addSuperHQGlassTechnique(
      v45,
      v22,
      v46,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram>)__PAIR128__(program, &v205),
      (RBX::ContentId *)((char *)&dword_0 + 1),
      (RBX::Graphics::RenderMaterialVariantType)v165);
    v49 = v205.pn.pi_;
    v28 = v177;
    v39 = material[0];
    if ( v205.pn.pi_ )
    {
      if ( !_InterlockedSub(&v205.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
        if ( !_InterlockedSub(&v49->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
      }
    }
    if ( (v175.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( v39 == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
  {
    v50 = *v28;
    v51 = (RBX::Graphics::Material *)ppx.px;
    std::operator+<char>((__int64)&v175, (unsigned __int8 *)&v180, "Shadowed");
    std::operator+<char>(names, "Default", &dest);
    v52 = std::string::append(names, "SHQFSShadowed");
    v210[0] = *(void **)(v52 + 16);
    v209 = _mm_loadu_si128((const __m128i *)v52);
    *(_OWORD *)v52 = 0;
    *(_QWORD *)(v52 + 16) = 0;
    RBX::Graphics::setupForceFieldTechnique(
      v50,
      v22,
      v51,
      (const std::string *)&v175,
      (const std::string *)&v209,
      0,
      v6,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP,
      RBX::Graphics::RenderQueue::Pass::Pass_Default,
      RBX::Graphics::RasterizerState::CullMode::Cull_Back);
    if ( (v209.m128i_i8[0] & 1) != 0 )
    {
      operator delete(v210[0]);
      if ( (names[0] & 1) == 0 )
      {
LABEL_97:
        if ( (v175.m128i_i8[0] & 1) == 0 )
        {
LABEL_99:
          v53 = *v28;
          v54 = (RBX::Graphics::Material *)ppx.px;
          std::operator+<char>(&v209, "Default", &dest);
          v55 = std::string::append(&v209, "SHQFS");
          ptr = *(void **)(v55 + 16);
          v175 = _mm_loadu_si128((const __m128i *)v55);
          *(_OWORD *)v55 = 0;
          *(_QWORD *)(v55 + 16) = 0;
          RBX::Graphics::setupForceFieldTechnique(
            v53,
            v22,
            v54,
            (const std::string *)&v180,
            (const std::string *)&v175,
            0,
            v6,
            RBX::Graphics::RenderMaterialVariantType::RMV_BASE,
            RBX::Graphics::RenderQueue::Pass::Pass_Default,
            RBX::Graphics::RasterizerState::CullMode::Cull_Back);
          v39 = material[0];
          if ( (v175.m128i_i8[0] & 1) != 0 )
            operator delete(ptr);
          if ( (v209.m128i_i8[0] & 1) != 0 )
            operator delete(v210[0]);
          goto LABEL_103;
        }
LABEL_98:
        operator delete(ptr);
        goto LABEL_99;
      }
    }
    else if ( (names[0] & 1) == 0 )
    {
      goto LABEL_97;
    }
    operator delete(*(void **)&names[16]);
    if ( (v175.m128i_i8[0] & 1) == 0 )
      goto LABEL_99;
    goto LABEL_98;
  }
LABEL_103:
  std::operator+<char>(&v175, "Default", &dest);
  v56 = std::string::append(&v175, "HQFS");
  v193 = *(void **)(v56 + 16);
  v192 = _mm_loadu_si128((const __m128i *)v56);
  *(_OWORD *)v56 = 0;
  *(_QWORD *)(v56 + 16) = 0;
  if ( (v175.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 0x400) != 0 && v39 == RBX::PartMaterial::NEON_MATERIAL )
  {
    std::string::assign(&v192, "DefaultNeonHQInGuiFS");
    v57 = (const RBX::Graphics::TextureRef *)((char *)&stru_26C220 + (_QWORD)v28);
  }
  else
  {
    v58 = *v28;
    v59 = (RBX::Graphics::Material *)ppx.px;
    std::operator+<char>((__int64)&v175, (unsigned __int8 *)&v180, "Shadowed");
    std::operator+<char>((__int64)&v209, (unsigned __int8 *)&v192, "Shadowed");
    v57 = (const RBX::Graphics::TextureRef *)((char *)&stru_26C220 + (_QWORD)v28);
    v60 = v58;
    v39 = material[0];
    RBX::Graphics::setupHQTechnique(
      v60,
      MaterialDescription,
      v59,
      material[0],
      (const std::string *)&v175,
      (const std::string *)&v209,
      (const RBX::Graphics::TextureRef *)((char *)&stru_26C220 + (_QWORD)v28),
      v6,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    if ( (v209.m128i_i8[0] & 1) != 0 )
      operator delete(v210[0]);
    if ( (v175.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
  RBX::Graphics::setupHQTechnique(
    *v28,
    MaterialDescription,
    (RBX::Graphics::Material *)ppx.px,
    v39,
    (const std::string *)&v180,
    (const std::string *)&v192,
    v57,
    v6,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
  *(_QWORD *)v191 = v6;
  v61 = (char *)&v165 + 1;
  v165 = 0;
  v166 = 0;
  v173 = 0;
  v174 = 0;
  if ( v39 <= 287 )
  {
    if ( v39 != RBX::PartMaterial::PLASTIC_MATERIAL && v39 != RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL )
    {
LABEL_131:
      std::operator+<char>(&v175, "Default", &v182);
      v75 = std::string::append(&v175, "VS");
      v76 = *(_BYTE *)v75;
      *(__int64 *)((char *)v209.m128i_i64 + 7) = *(_QWORD *)(v75 + 8);
      v209.m128i_i64[0] = *(_QWORD *)(v75 + 1);
      v77 = *(void **)(v75 + 16);
      *(_OWORD *)v75 = 0;
      *(_QWORD *)(v75 + 16) = 0;
      if ( (v165 & 1) != 0 )
      {
        *(_BYTE *)v166 = 0;
        *((_QWORD *)&v165 + 1) = 0;
      }
      else
      {
        LOWORD(v165) = 0;
      }
      std::string::reserve(&v165, 0);
      LOBYTE(v165) = v76;
      *(_QWORD *)((char *)&v165 + 1) = v209.m128i_i64[0];
      *((_QWORD *)&v165 + 1) = *(__int64 *)((char *)v209.m128i_i64 + 7);
      v166 = v77;
      v209.m128i_i64[0] = 0;
      *(__int64 *)((char *)v209.m128i_i64 + 7) = 0;
      if ( (v175.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      v82 = material[0];
      if ( (_DWORD)v188 == 6 )
      {
        v87 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v28 + 206);
        v88 = (char *)&v165 + 1;
        if ( (v165 & 1) != 0 )
          v88 = (char *)v166;
        *(_QWORD *)names = v88;
        *(_QWORD *)&names[8] = "LowQMaterialWangFS";
        RBX::Graphics::ShaderManager::getOrCreateProgram(
          &v175,
          v87,
          (const RBX::Graphics::ShaderManager::StringRef *)names,
          2u);
        v89 = v175;
        if ( v175.m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v175.m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v89.m128i_i64[1] + 16LL))(v89.m128i_i64[1]);
            if ( !_InterlockedSub((volatile signed __int32 *)(v89.m128i_i64[1] + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v89.m128i_i64[1] + 24LL))(v89.m128i_i64[1]);
          }
        }
        if ( v89.m128i_i64[0] )
          std::string::assign(&v173, "LowQMaterialWangFS");
        else
          std::string::assign(&v173, "LowQMaterialWangFallbackFS");
        v82 = material[0];
      }
      else
      {
        std::string::assign(&v173, "LowQMaterialFS");
      }
      goto LABEL_183;
    }
    std::operator+<char>(&v209, "Default", &v182);
    v64 = (const char *)&uri_string;
    if ( (_BYTE)v190 )
      v64 = "Reflection";
    v65 = std::string::append(&v209, v64);
    ptr = *(void **)(v65 + 16);
    v175 = _mm_loadu_si128((const __m128i *)v65);
    *(_OWORD *)v65 = 0;
    *(_QWORD *)(v65 + 16) = 0;
    v66 = std::string::append(&v175, "VS");
    v67 = *(_BYTE *)v66;
    *(_QWORD *)&names[7] = *(_QWORD *)(v66 + 8);
    *(_QWORD *)names = *(_QWORD *)(v66 + 1);
    v68 = *(void **)(v66 + 16);
    *(_OWORD *)v66 = 0;
    *(_QWORD *)(v66 + 16) = 0;
    if ( (v165 & 1) != 0 )
    {
      *(_BYTE *)v166 = 0;
      *((_QWORD *)&v165 + 1) = 0;
    }
    else
    {
      LOWORD(v165) = 0;
    }
    std::string::reserve(&v165, 0);
    LOBYTE(v165) = v67;
    *(_QWORD *)((char *)&v165 + 1) = *(_QWORD *)names;
    *((_QWORD *)&v165 + 1) = *(_QWORD *)&names[7];
    v166 = v68;
    *(_QWORD *)names = 0;
    *(_QWORD *)&names[7] = 0;
    if ( (v175.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v209.m128i_i8[0] & 1) != 0 )
      operator delete(v210[0]);
    std::operator+<char>(&v209, "Default", &dest);
    v78 = std::string::append(&v209, v64);
    ptr = *(void **)(v78 + 16);
    v175 = _mm_loadu_si128((const __m128i *)v78);
    *(_OWORD *)v78 = 0;
    *(_QWORD *)(v78 + 16) = 0;
    v79 = std::string::append(&v175, "FS");
    v28 = v177;
    v80 = *(_BYTE *)v79;
    *(_QWORD *)&names[7] = *(_QWORD *)(v79 + 8);
    *(_QWORD *)names = *(_QWORD *)(v79 + 1);
    v81 = *(void **)(v79 + 16);
    *(_OWORD *)v79 = 0;
    *(_QWORD *)(v79 + 16) = 0;
    if ( (v173 & 1) != 0 )
    {
      *(_BYTE *)v174 = 0;
      *((_QWORD *)&v173 + 1) = 0;
    }
    else
    {
      LOWORD(v173) = 0;
    }
    std::string::reserve(&v173, 0);
    LOBYTE(v173) = v80;
    *(_QWORD *)((char *)&v173 + 1) = *(_QWORD *)names;
    *((_QWORD *)&v173 + 1) = *(_QWORD *)&names[7];
    v174 = v81;
    *(_QWORD *)names = 0;
    *(_QWORD *)&names[7] = 0;
    if ( (v175.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    v82 = material[0];
    if ( (v209.m128i_i8[0] & 1) != 0 )
      operator delete(v210[0]);
  }
  else
  {
    switch ( v39 )
    {
      case RBX::PartMaterial::NEON_MATERIAL:
        std::operator+<char>(&v175, "Default", &v182);
        v69 = std::string::append(&v175, "VS");
        v70 = *(_BYTE *)v69;
        *(__int64 *)((char *)v209.m128i_i64 + 7) = *(_QWORD *)(v69 + 8);
        v209.m128i_i64[0] = *(_QWORD *)(v69 + 1);
        v71 = *(void **)(v69 + 16);
        *(_OWORD *)v69 = 0;
        *(_QWORD *)(v69 + 16) = 0;
        if ( (v165 & 1) != 0 )
        {
          *(_BYTE *)v166 = 0;
          *((_QWORD *)&v165 + 1) = 0;
        }
        else
        {
          LOWORD(v165) = 0;
        }
        std::string::reserve(&v165, 0);
        LOBYTE(v165) = v70;
        *(_QWORD *)((char *)&v165 + 1) = v209.m128i_i64[0];
        *((_QWORD *)&v165 + 1) = *(__int64 *)((char *)v209.m128i_i64 + 7);
        v166 = v71;
        v209.m128i_i64[0] = 0;
        *(__int64 *)((char *)v209.m128i_i64 + 7) = 0;
        if ( (v175.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        std::string::assign(&v173, "DefaultNeonFS");
        v82 = material[0];
        if ( (v191[0] & 0x400) != 0 )
          std::string::assign(&v173, "DefaultNeonInGuiFS");
        break;
      case RBX::PartMaterial::GLASS_MATERIAL:
        std::operator+<char>(&v175, "Glass", &v182);
        v72 = std::string::append(&v175, "VS");
        v73 = *(_BYTE *)v72;
        *(__int64 *)((char *)v209.m128i_i64 + 7) = *(_QWORD *)(v72 + 8);
        v209.m128i_i64[0] = *(_QWORD *)(v72 + 1);
        v74 = *(void **)(v72 + 16);
        *(_OWORD *)v72 = 0;
        *(_QWORD *)(v72 + 16) = 0;
        if ( (v165 & 1) != 0 )
        {
          *(_BYTE *)v166 = 0;
          *((_QWORD *)&v165 + 1) = 0;
        }
        else
        {
          LOWORD(v165) = 0;
        }
        std::string::reserve(&v165, 0);
        LOBYTE(v165) = v73;
        *(_QWORD *)((char *)&v165 + 1) = v209.m128i_i64[0];
        *((_QWORD *)&v165 + 1) = *(__int64 *)((char *)v209.m128i_i64 + 7);
        v166 = v74;
        v209.m128i_i64[0] = 0;
        *(__int64 *)((char *)v209.m128i_i64 + 7) = 0;
        if ( (v175.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        std::string::assign(&v173, "LowQGlassFS");
        v82 = material[0];
        break;
      case RBX::PartMaterial::FORCE_FIELD_MATERIAL:
        std::operator+<char>(&v209, "Default", &v182);
        v62 = (char *)&v186 + 1;
        if ( (v186 & 1) != 0 )
        {
          v62 = (char *)v187;
          v63 = *((_QWORD *)&v186 + 1);
        }
        else
        {
          v63 = (unsigned __int64)(unsigned __int8)v186 >> 1;
        }
        v83 = std::string::append(&v209, v62, v63);
        ptr = *(void **)(v83 + 16);
        v175 = _mm_loadu_si128((const __m128i *)v83);
        *(_OWORD *)v83 = 0;
        *(_QWORD *)(v83 + 16) = 0;
        v84 = std::string::append(&v175, "VS");
        v85 = *(_BYTE *)v84;
        *(_QWORD *)&names[7] = *(_QWORD *)(v84 + 8);
        *(_QWORD *)names = *(_QWORD *)(v84 + 1);
        v86 = *(void **)(v84 + 16);
        *(_OWORD *)v84 = 0;
        *(_QWORD *)(v84 + 16) = 0;
        if ( (v165 & 1) != 0 )
        {
          *(_BYTE *)v166 = 0;
          *((_QWORD *)&v165 + 1) = 0;
        }
        else
        {
          LOWORD(v165) = 0;
        }
        std::string::reserve(&v165, 0);
        LOBYTE(v165) = v85;
        *(_QWORD *)((char *)&v165 + 1) = *(_QWORD *)names;
        *((_QWORD *)&v165 + 1) = *(_QWORD *)&names[7];
        v166 = v86;
        *(_QWORD *)names = 0;
        *(_QWORD *)&names[7] = 0;
        if ( (v175.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        if ( (v209.m128i_i8[0] & 1) != 0 )
          operator delete(v210[0]);
        std::operator+<char>(&v175, "Default", &dest);
        v90 = std::string::append(&v175, "FS");
        v91 = *(_BYTE *)v90;
        *(__int64 *)((char *)v209.m128i_i64 + 7) = *(_QWORD *)(v90 + 8);
        v209.m128i_i64[0] = *(_QWORD *)(v90 + 1);
        v92 = *(void **)(v90 + 16);
        *(_OWORD *)v90 = 0;
        *(_QWORD *)(v90 + 16) = 0;
        if ( (v173 & 1) != 0 )
        {
          *(_BYTE *)v174 = 0;
          *((_QWORD *)&v173 + 1) = 0;
        }
        else
        {
          LOWORD(v173) = 0;
        }
        std::string::reserve(&v173, 0);
        LOBYTE(v173) = v91;
        *(_QWORD *)((char *)&v173 + 1) = v209.m128i_i64[0];
        *((_QWORD *)&v173 + 1) = *(__int64 *)((char *)v209.m128i_i64 + 7);
        v174 = v92;
        v209.m128i_i64[0] = 0;
        *(__int64 *)((char *)v209.m128i_i64 + 7) = 0;
        if ( (v175.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        v82 = material[0];
        break;
      default:
        goto LABEL_131;
    }
  }
LABEL_183:
  v93 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v28 + 206);
  if ( (v165 & 1) != 0 )
    v61 = (char *)v166;
  if ( (v173 & 1) != 0 )
    v94 = (char *)v174;
  else
    v94 = (char *)&v173 + 1;
  *(_QWORD *)names = v61;
  *(_QWORD *)&names[8] = v94;
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &v202,
    v93,
    (const RBX::Graphics::ShaderManager::StringRef *)names,
    2u);
  v95 = v191[0];
  if ( v202.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v175,
      &v202,
      2u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupTechnique((RBX::Graphics::Technique *)&v175, v95, v82);
    std::string::basic_string(names, program);
    v212 = 0;
    *(_OWORD *)v211 = 0;
    *(_OWORD *)v210 = 0;
    v209 = 0;
    v213 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&texture,
      v189,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)names,
      (const RBX::InstanceIdentifier *)((char *)&dword_0 + 2),
      55.0);
    state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
    RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)&v175, 0, &texture, &state);
    v96 = texture.data.pn.pi_;
    if ( texture.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v96->_vptr$sp_counted_base + 2))(v96);
        if ( !_InterlockedSub(&v96->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v96->_vptr$sp_counted_base + 3))(v96);
      }
    }
    if ( (v212 & 1) != 0 )
    {
      operator delete(v213);
      if ( ((__int64)v210[1] & 1) == 0 )
      {
LABEL_195:
        if ( (v209.m128i_i8[0] & 1) == 0 )
          goto LABEL_196;
        goto LABEL_213;
      }
    }
    else if ( ((__int64)v210[1] & 1) == 0 )
    {
      goto LABEL_195;
    }
    operator delete(v211[1]);
    if ( (v209.m128i_i8[0] & 1) == 0 )
    {
LABEL_196:
      if ( (names[0] & 1) == 0 )
      {
LABEL_198:
        RBX::Graphics::setupCommonTextures(
          *v28,
          (RBX::Graphics::Technique *)&v175,
          RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
        v97 = (unsigned int)(v82 - 256);
        if ( (unsigned int)v97 <= 0x20 )
        {
          v98 = 0x100010001LL;
          if ( _bittest64(&v98, v97) )
          {
            RBX::Graphics::setupSmoothPlasticTextures(*v28, (RBX::Graphics::Technique *)&v175);
            RBX::Graphics::Material::addTechnique(
              (RBX::Graphics::Material *)ppx.px,
              (const RBX::Graphics::Technique *)&v175,
              RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
LABEL_201:
            RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v175);
            goto LABEL_202;
          }
        }
        if ( v82 == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
        {
          RBX::Graphics::TextureRef::TextureRef(
            (RBX::Graphics::TextureRef *)&v209,
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)v189 + 104),
            RBX::Graphics::TextureRef::Status::Status_Loaded);
          *(__m128i *)names = _mm_cvtsi32_si128(2u);
          RBX::Graphics::Technique::setTexture(
            (RBX::Graphics::Technique *)&v175,
            3u,
            (const RBX::Graphics::TextureRef *)&v209,
            (const RBX::Graphics::SamplerState *)names);
          v137 = MaterialDescription;
          v138 = (boost::detail::sp_counted_base *)v209.m128i_i64[1];
          if ( v209.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v209.m128i_i64[1] + 8), 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v138->_vptr$sp_counted_base + 2))(v138);
              if ( !_InterlockedSub(&v138->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v138->_vptr$sp_counted_base + 3))(v138);
            }
          }
          v209.m128i_i64[0] = 1;
          v209.m128i_i8[8] = 0;
          RBX::Graphics::Technique::setRasterizerState(
            (RBX::Graphics::Technique *)&v175,
            (const RBX::Graphics::RasterizerState *)&v209);
          RBX::Graphics::Technique::setConstants((RBX::Graphics::Technique *)&v175, 2u, (char *)v137 + 4, 0x50u);
          RBX::Graphics::Material::addTechnique(
            (RBX::Graphics::Material *)ppx.px,
            (const RBX::Graphics::Technique *)&v175,
            RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
          goto LABEL_201;
        }
        v139 = 0;
        if ( (_DWORD)v188 == 6 )
          v139 = (RBX::Graphics::TextureRef *)v57;
        v140 = (RBX::ContentId *)*((_QWORD *)*v28 + 204);
        *(_QWORD *)&names[16] = 0x2F73657200LL;
        names[0] = 40;
        *(__m128i *)&names[1] = _mm_loadu_si128((const __m128i *)&xmmword_46B1ED);
        MaterialName = RBX::Graphics::getMaterialName(v82);
        std::string::append(names, MaterialName);
        std::string::append(names, "/");
        v142 = *((unsigned __int8 *)MaterialDescription + 168);
        if ( (v142 & 1) != 0 )
        {
          if ( !*((_QWORD *)MaterialDescription + 22) )
          {
LABEL_314:
            std::operator+<char>((__int64)&texture, names, "diffuse");
            goto LABEL_317;
          }
        }
        else if ( !(v142 >> 1) )
        {
          goto LABEL_314;
        }
        std::string::basic_string(&texture, (char *)MaterialDescription + 168);
LABEL_317:
        if ( (xmmword_2AD4C78 & 1) != 0 )
        {
          v143 = (char *)qword_2AD4C88;
          v144 = *((_QWORD *)&xmmword_2AD4C78 + 1);
        }
        else
        {
          v144 = (unsigned __int64)(unsigned __int8)xmmword_2AD4C78 >> 1;
          v143 = (char *)&xmmword_2AD4C78 + 1;
        }
        v190 = v140;
        v188 = v139;
        v189 = v8;
        std::string::append(&texture, v143, v144);
        v145 = (unsigned __int8)texture.data.px;
        v146 = (unsigned __int64)LOBYTE(texture.data.px) >> 1;
        v147 = ((__int64)texture.data.px & 1) == 0;
        if ( ((__int64)texture.data.px & 1) != 0 )
          v146 = (unsigned __int64)texture.data.pn.pi_;
        if ( v146 )
        {
          v148 = 1;
          v149 = 0;
          v150 = texture.data.pn.pi_;
          v151 = __ctype_b_loc();
          v152 = v150;
          v153 = (char *)&texture.data.px + 1;
          v154 = v151;
          do
          {
            v155 = v153;
            if ( !v147 )
              v155 = v171;
            v156 = (unsigned __int8)v155[v149];
            if ( ((*v154)[v156] & 0x100) != 0 )
            {
              if ( (unsigned int)(v156 + 128) <= 0x17F )
              {
                v157 = v153;
                v158 = v154;
                v159 = __ctype_tolower_loc();
                v154 = v158;
                v153 = v157;
                LODWORD(v156) = (*v159)[v156];
              }
              v155[v149] = v156;
              v145 = (unsigned __int8)texture.data.px;
              v152 = texture.data.pn.pi_;
            }
            v149 = v148;
            v147 = (v145 & 1) == 0;
            v160 = (boost::detail::sp_counted_base *)(v145 >> 1);
            if ( (v145 & 1) != 0 )
              v160 = v152;
            ++v148;
          }
          while ( (unsigned __int64)v160 > v149 );
        }
        std::string::basic_string(&state, &texture);
        RBX::ContentId::CorrectBackslash((std::string *)&state);
        v8 = v189;
        v95 = v191[0];
        v28 = v177;
        v82 = material[0];
        v212 = 0;
        *(_OWORD *)v211 = 0;
        *(_OWORD *)v210 = 0;
        v209 = 0;
        v213 = 0;
        RBX::Graphics::TextureManager::load(
          (RBX::Graphics::TextureManager *)&v207,
          v190,
          (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&state,
          (const RBX::InstanceIdentifier *)((char *)&dword_0 + 1),
          55.0);
        v208 = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
        RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)&v175, 3u, &v207, &v208);
        v161 = MaterialDescription;
        v162 = v207.data.pn.pi_;
        if ( v207.data.pn.pi_ )
        {
          if ( !_InterlockedSub(&v207.data.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v162->_vptr$sp_counted_base + 2))(v162);
            if ( !_InterlockedSub(&v162->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v162->_vptr$sp_counted_base + 3))(v162);
          }
        }
        if ( (v212 & 1) != 0 )
          operator delete(v213);
        v163 = v188;
        if ( ((__int64)v210[1] & 1) != 0 )
        {
          operator delete(v211[1]);
          if ( (v209.m128i_i8[0] & 1) == 0 )
          {
LABEL_341:
            if ( (state.filter & 1) == 0 )
              goto LABEL_342;
            goto LABEL_346;
          }
        }
        else if ( (v209.m128i_i8[0] & 1) == 0 )
        {
          goto LABEL_341;
        }
        operator delete(v210[0]);
        if ( (state.filter & 1) == 0 )
        {
LABEL_342:
          if ( !v163 )
            goto LABEL_348;
          goto LABEL_347;
        }
LABEL_346:
        operator delete(v185);
        if ( !v163 )
        {
LABEL_348:
          if ( ((__int64)texture.data.px & 1) != 0 )
            operator delete(v171);
          if ( (names[0] & 1) != 0 )
            operator delete(*(void **)&names[16]);
          RBX::Graphics::Technique::setConstants((RBX::Graphics::Technique *)&v175, 2u, (char *)v161 + 4, 0x50u);
          RBX::Graphics::Material::addTechnique(
            (RBX::Graphics::Material *)ppx.px,
            (const RBX::Graphics::Technique *)&v175,
            RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
          goto LABEL_201;
        }
LABEL_347:
        v209 = 0;
        RBX::Graphics::Technique::setTexture(
          (RBX::Graphics::Technique *)&v175,
          9u,
          v163,
          (const RBX::Graphics::SamplerState *)&v209);
        goto LABEL_348;
      }
LABEL_197:
      operator delete(*(void **)&names[16]);
      goto LABEL_198;
    }
LABEL_213:
    operator delete(v210[0]);
    if ( (names[0] & 1) == 0 )
      goto LABEL_198;
    goto LABEL_197;
  }
LABEL_202:
  v99 = v202.pn.pi_;
  if ( v202.pn.pi_ )
  {
    if ( !_InterlockedSub(&v202.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v99->_vptr$sp_counted_base + 2))(v99);
      if ( !_InterlockedSub(&v99->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v99->_vptr$sp_counted_base + 3))(v99);
    }
  }
  if ( !v169 )
  {
    std::operator+<char>(&v175, "Default", &v182);
    v100 = std::string::append(&v175, "VS");
    v210[0] = *(void **)(v100 + 16);
    v209 = _mm_loadu_si128((const __m128i *)v100);
    *(_OWORD *)v100 = 0;
    *(_QWORD *)(v100 + 16) = 0;
    if ( (v175.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    v101 = (RBX::Graphics::Material *)ppx.px;
    v102 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v28 + 206);
    if ( (v209.m128i_i8[0] & 1) != 0 )
      v103 = (__int8 *)v210[0];
    else
      v103 = &v209.m128i_i8[1];
    *(_QWORD *)names = v103;
    *(_QWORD *)&names[8] = "GlassTintFS";
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &v201,
      v102,
      (const RBX::Graphics::ShaderManager::StringRef *)names,
      2u);
    if ( v201.px )
    {
      RBX::Graphics::Technique::Technique(
        (RBX::Graphics::Technique *)&v175,
        &v201,
        1u,
        RBX::Graphics::RenderQueue::Pass::Pass_GlassTint);
      *(_DWORD *)names = 4;
      names[4] = 1;
      *(_DWORD *)&names[8] = 0;
      RBX::Graphics::Technique::setDepthState(
        (RBX::Graphics::Technique *)&v175,
        (const RBX::Graphics::DepthState *)names);
      *(_DWORD *)&names[16] = 0;
      *(__m128i *)names = _mm_load_si128((const __m128i *)&xmmword_3E9E50);
      RBX::Graphics::Technique::setBlendState(
        (RBX::Graphics::Technique *)&v175,
        (const RBX::Graphics::BlendState *)names);
      if ( stru_2AD4C60.value )
      {
        *(_QWORD *)names = 0xFFFFFFFF00000001LL;
        names[8] = 0;
        RBX::Graphics::Technique::setRasterizerState(
          (RBX::Graphics::Technique *)&v175,
          (const RBX::Graphics::RasterizerState *)names);
      }
      RBX::Graphics::Material::addTechnique(
        v101,
        (const RBX::Graphics::Technique *)&v175,
        RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
      RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v175);
    }
    v104 = v201.pn.pi_;
    if ( v201.pn.pi_ )
    {
      if ( !_InterlockedSub(&v201.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v104->_vptr$sp_counted_base + 2))(v104);
        if ( !_InterlockedSub(&v104->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v104->_vptr$sp_counted_base + 3))(v104);
      }
    }
    v82 = material[0];
    if ( (v209.m128i_i8[0] & 1) != 0 )
      operator delete(v210[0]);
  }
  v105 = (RBX::Graphics::ShaderManager *)*((_QWORD *)*v28 + 206);
  std::operator+<char>(&v209, "DefaultShadowGeom", &v182);
  v106 = std::string::append(&v209, "VS");
  ptr = *(void **)(v106 + 16);
  v175 = _mm_loadu_si128((const __m128i *)v106);
  *(_OWORD *)v106 = 0;
  *(_QWORD *)(v106 + 16) = 0;
  if ( (v175.m128i_i8[0] & 1) != 0 )
    v107 = (__int8 *)ptr;
  else
    v107 = &v175.m128i_i8[1];
  *(_QWORD *)names = v107;
  *(_QWORD *)&names[8] = "DefaultShadowFS";
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &texture,
    v105,
    (const RBX::Graphics::ShaderManager::StringRef *)names,
    2u);
  if ( (v175.m128i_i8[0] & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v209.m128i_i8[0] & 1) == 0 )
    {
LABEL_231:
      if ( !texture.data.px )
        goto LABEL_236;
      goto LABEL_235;
    }
  }
  else if ( (v209.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_231;
  }
  operator delete(v210[0]);
  if ( texture.data.px )
  {
LABEL_235:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v175,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&texture,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Shadows);
    v209.m128i_i64[0] = 2;
    v209.m128i_i8[8] = 0;
    RBX::Graphics::Technique::setRasterizerState(
      (RBX::Graphics::Technique *)&v175,
      (const RBX::Graphics::RasterizerState *)&v209);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)ppx.px,
      (const RBX::Graphics::Technique *)&v175,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v175);
  }
LABEL_236:
  v108 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v108->_vptr$sp_counted_base + 2))(v108);
      if ( !_InterlockedSub(&v108->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v108->_vptr$sp_counted_base + 3))(v108);
    }
  }
  if ( (v95 & 0x100) != 0 )
  {
    v109 = "Instanced";
  }
  else
  {
    v109 = "Skinned";
    if ( (v95 & 1) == 0 )
      v109 = "Static";
  }
  v175 = 0;
  ptr = 0;
  v110 = strlen(v109);
  if ( v110 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_355:
    std::__basic_string_common<true>::__throw_length_error(&v175);
    sub_D9C950(v164);
  }
  v111 = v110;
  if ( v110 >= 0x17 )
  {
    v113 = (v110 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v112 = (__int8 *)operator new(v113);
    ptr = v112;
    v175.m128i_i64[0] = v113 | 1;
    v175.m128i_i64[1] = v111;
    v82 = material[0];
    goto LABEL_249;
  }
  v175.m128i_i8[0] = 2 * v110;
  v112 = &v175.m128i_i8[1];
  if ( v110 )
LABEL_249:
    memcpy(v112, v109, v111);
  v114 = (unsigned __int8)(v95 & 2) >> 1;
  v112[v111] = 0;
  v115 = "Transparent";
  if ( (v95 & 2) == 0 )
    v115 = "Opaque";
  v209 = 0;
  v210[0] = 0;
  v116 = 5 * v114;
  v117 = 5 * v114 + 6;
  v209.m128i_i8[0] = 2 * v117;
  memcpy(&v209.m128i_i8[1], v115, v117);
  v209.m128i_i8[v116 + 7] = 0;
  v118 = v177;
  RBX::Graphics::setupNewShadowTechnique(*v177, &ppx, (const std::string *)&v175, (const std::string *)&v209, v95, 1);
  RBX::Graphics::setupNewShadowTechnique(*v118, &ppx, (const std::string *)&v175, (const std::string *)&v209, v95, 0);
  if ( v82 != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
  {
    v128 = ppx.px;
    goto LABEL_267;
  }
  v119 = *v118;
  v120 = (RBX::Graphics::Material *)ppx.px;
  std::operator+<char>((__int64)names, (unsigned __int8 *)&v180, "Shadowed");
  std::operator+<char>(&state, "Default", &dest);
  v121 = std::string::append(&state, "SHQFSShadowed");
  v171 = *(void **)(v121 + 16);
  texture = (RBX::Graphics::TextureRef)_mm_loadu_si128((const __m128i *)v121);
  *(_OWORD *)v121 = 0;
  *(_QWORD *)(v121 + 16) = 0;
  RBX::Graphics::setupForceFieldTechnique(
    v119,
    MaterialDescription,
    v120,
    (const std::string *)names,
    (const std::string *)&texture,
    0,
    v95,
    RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP,
    RBX::Graphics::RenderQueue::Pass::Pass_Backfaces,
    RBX::Graphics::RasterizerState::CullMode::Cull_Front);
  if ( ((__int64)texture.data.px & 1) == 0 )
  {
    if ( (state.filter & 1) == 0 )
      goto LABEL_255;
LABEL_302:
    operator delete(v185);
    if ( (names[0] & 1) == 0 )
      goto LABEL_257;
    goto LABEL_256;
  }
  operator delete(v171);
  if ( (state.filter & 1) != 0 )
    goto LABEL_302;
LABEL_255:
  if ( (names[0] & 1) != 0 )
LABEL_256:
    operator delete(*(void **)&names[16]);
LABEL_257:
  v122 = *v118;
  v123 = (RBX::Graphics::Material *)ppx.px;
  std::operator+<char>(&texture, "Default", &dest);
  v124 = (const __m128i *)std::string::append(&texture, "SHQFS");
  *(_QWORD *)&names[16] = v124[1].m128i_i64[0];
  *(__m128i *)names = _mm_loadu_si128(v124);
  *v124 = 0;
  v124[1].m128i_i64[0] = 0;
  RBX::Graphics::setupForceFieldTechnique(
    v122,
    MaterialDescription,
    v123,
    (const std::string *)&v180,
    (const std::string *)names,
    0,
    v95,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE,
    RBX::Graphics::RenderQueue::Pass::Pass_Backfaces,
    RBX::Graphics::RasterizerState::CullMode::Cull_Front);
  if ( (names[0] & 1) != 0 )
    operator delete(*(void **)&names[16]);
  if ( ((__int64)texture.data.px & 1) != 0 )
    operator delete(v171);
  v125 = *v118;
  v126 = (RBX::Graphics::Material *)ppx.px;
  std::operator+<char>((__int64)names, (unsigned __int8 *)&v180, "Shadowed");
  std::operator+<char>((__int64)&texture, (unsigned __int8 *)&v192, "Shadowed");
  RBX::Graphics::setupForceFieldTechnique(
    v125,
    MaterialDescription,
    v126,
    (const std::string *)names,
    (const std::string *)&texture,
    1u,
    v95,
    RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP,
    RBX::Graphics::RenderQueue::Pass::Pass_Backfaces,
    RBX::Graphics::RasterizerState::CullMode::Cull_Front);
  if ( ((__int64)texture.data.px & 1) != 0 )
    operator delete(v171);
  v127 = MaterialDescription;
  if ( (names[0] & 1) != 0 )
    operator delete(*(void **)&names[16]);
  RBX::Graphics::setupForceFieldTechnique(
    *v118,
    v127,
    (RBX::Graphics::Material *)ppx.px,
    (const std::string *)&v180,
    (const std::string *)&v192,
    1u,
    v95,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE,
    RBX::Graphics::RenderQueue::Pass::Pass_Backfaces,
    RBX::Graphics::RasterizerState::CullMode::Cull_Front);
  RBX::Graphics::setupForceFieldTechnique(
    *v118,
    v127,
    (RBX::Graphics::Material *)ppx.px,
    (const std::string *)&v165,
    (const std::string *)&v173,
    2u,
    v95,
    RBX::Graphics::RenderMaterialVariantType::RMV_BASE,
    RBX::Graphics::RenderQueue::Pass::Pass_Backfaces,
    RBX::Graphics::RasterizerState::CullMode::Cull_Front);
  v128 = ppx.px;
  *((_DWORD *)ppx.px + 12) = 1;
LABEL_267:
  v129 = v204;
  v130 = v203;
  v131 = (char *)&v203[(unsigned __int64)v204 / 8 + 7745];
  v132 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  *(_QWORD *)v131 = v128;
  v133 = *(volatile signed __int32 **)((char *)v130 + v129 + 61968);
  *(RBX::Graphics::VisualEngine **)((char *)v130 + v129 + 61968) = (RBX::Graphics::VisualEngine *)v132;
  if ( v133 )
  {
    if ( !_InterlockedSub(v133 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 16LL))(v133);
      if ( !_InterlockedSub(v133 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 24LL))(v133);
    }
  }
  *(_QWORD *)v8 = ppx.px;
  v134 = ppx.pn.pi_;
  ppx.pn.pi_ = 0;
  *((_QWORD *)v8 + 1) = v134;
  ppx.px = 0;
  if ( (v209.m128i_i8[0] & 1) != 0 )
  {
    operator delete(v210[0]);
    if ( (v175.m128i_i8[0] & 1) == 0 )
    {
LABEL_275:
      if ( (v173 & 1) == 0 )
        goto LABEL_276;
      goto LABEL_292;
    }
  }
  else if ( (v175.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_275;
  }
  operator delete(ptr);
  if ( (v173 & 1) == 0 )
  {
LABEL_276:
    if ( (v165 & 1) == 0 )
      goto LABEL_277;
    goto LABEL_293;
  }
LABEL_292:
  operator delete(v174);
  if ( (v165 & 1) == 0 )
  {
LABEL_277:
    if ( (v192.m128i_i8[0] & 1) == 0 )
      goto LABEL_278;
    goto LABEL_294;
  }
LABEL_293:
  operator delete(v166);
  if ( (v192.m128i_i8[0] & 1) == 0 )
  {
LABEL_278:
    if ( (v180.m128i_i8[0] & 1) == 0 )
      goto LABEL_279;
    goto LABEL_295;
  }
LABEL_294:
  operator delete(v193);
  if ( (v180.m128i_i8[0] & 1) == 0 )
  {
LABEL_279:
    if ( (v186 & 1) == 0 )
      goto LABEL_280;
    goto LABEL_296;
  }
LABEL_295:
  operator delete(v181);
  if ( (v186 & 1) == 0 )
  {
LABEL_280:
    if ( (v182 & 1) == 0 )
      goto LABEL_281;
    goto LABEL_297;
  }
LABEL_296:
  operator delete(v187);
  if ( (v182 & 1) == 0 )
  {
LABEL_281:
    if ( (v194 & 1) == 0 )
      goto LABEL_282;
    goto LABEL_298;
  }
LABEL_297:
  operator delete(v183);
  if ( (v194 & 1) == 0 )
  {
LABEL_282:
    if ( (dest & 1) == 0 )
      goto LABEL_283;
LABEL_299:
    operator delete(v179);
    if ( (program[0] & 1) == 0 )
      goto LABEL_285;
    goto LABEL_284;
  }
LABEL_298:
  operator delete(v198);
  if ( (dest & 1) != 0 )
    goto LABEL_299;
LABEL_283:
  if ( (program[0] & 1) != 0 )
LABEL_284:
    operator delete(v200);
LABEL_285:
  v135 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v135->_vptr$sp_counted_base + 2))(v135);
      if ( !_InterlockedSub(&v135->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v135->_vptr$sp_counted_base + 3))(v135);
    }
  }
  return v8;
}


// Address: 0x208be90 | Name: _ZN3RBX8GraphicsL24addSuperHQGlassTechniqueEPNS0_12VisualEngineERKNS0_18RenderMaterialDescEPNS0_8MaterialEN5boost10shared_ptrINS0_13ShaderProgramEEERNS_9ContentIdENS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::addSuperHQGlassTechnique(
        RBX::Graphics::VisualEngine *ve,
        const RBX::Graphics::RenderMaterialDesc *renderMaterialDesc,
        RBX::Graphics::Material *material,
        const boost::shared_ptr<RBX::Graphics::ShaderProgram> program,
        RBX::ContentId *studs)
{
  RBX::Graphics::RenderMaterialVariantType v5; // r12d
  boost::detail::sp_counted_base *pi; // r15
  const RBX::Graphics::SceneManager *v8; // rbp
  const RBX::Graphics::TextureRef *ColorOpaque; // rax
  const RBX::Graphics::TextureRef *DepthOpaque; // rax
  const RBX::ContentId *v11; // rsi
  boost::detail::sp_counted_base *v12; // rbx
  __m128i si128; // [rsp+0h] [rbp-138h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-128h]
  void *v15[2]; // [rsp+20h] [rbp-118h]
  __int128 v16; // [rsp+30h] [rbp-108h]
  void *v17; // [rsp+40h] [rbp-F8h]
  RBX::Graphics::TextureRef texture; // [rsp+50h] [rbp-E8h] BYREF
  RBX::Graphics::SamplerState state; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v20[192]; // [rsp+78h] [rbp-C0h] BYREF

  if ( *(_QWORD *)program.px )
  {
    v5 = (int)studs;
    pi = program.pn.pi_;
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)v20,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)program.px,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::Technique::setConstants(
      (RBX::Graphics::Technique *)v20,
      2u,
      (char *)renderMaterialDesc + 80 * (unsigned int)v5 + 4,
      0x50u);
    si128.m128i_i32[0] = 4;
    si128.m128i_i8[4] = 1;
    si128.m128i_i32[2] = 0;
    RBX::Graphics::Technique::setDepthState((RBX::Graphics::Technique *)v20, (const RBX::Graphics::DepthState *)&si128);
    v8 = (const RBX::Graphics::SceneManager *)*((_QWORD *)ve + 207);
    ColorOpaque = RBX::Graphics::SceneManager::getColorOpaque(v8);
    si128 = _mm_cvtsi32_si128(1u);
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)v20,
      9u,
      ColorOpaque,
      (const RBX::Graphics::SamplerState *)&si128);
    DepthOpaque = RBX::Graphics::SceneManager::getDepthOpaque(v8);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3EA1A0);
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)v20,
      0xAu,
      DepthOpaque,
      (const RBX::Graphics::SamplerState *)&si128);
    RBX::Graphics::setupCommonTextures(ve, (RBX::Graphics::Technique *)v20, v5);
    RBX::Graphics::setupMaterialTextures(
      ve,
      renderMaterialDesc,
      (RBX::Graphics::Technique *)v20,
      RBX::PartMaterial::GLASS_MATERIAL,
      0);
    v11 = (const RBX::ContentId *)*((_QWORD *)ve + 204);
    v16 = 0;
    *(_OWORD *)v15 = 0;
    *(_OWORD *)ptr = 0;
    si128 = 0;
    v17 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&texture,
      v11,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)pi,
      (const RBX::InstanceIdentifier *)((char *)&dword_0 + 2),
      55.0);
    state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
    RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)v20, 0, &texture, &state);
    v12 = texture.data.pn.pi_;
    if ( texture.data.pn.pi_ && !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
    if ( (v16 & 1) != 0 )
    {
      operator delete(v17);
      if ( ((__int64)ptr[1] & 1) == 0 )
      {
LABEL_8:
        if ( (si128.m128i_i8[0] & 1) == 0 )
        {
LABEL_10:
          RBX::Graphics::Material::addTechnique(material, (const RBX::Graphics::Technique *)v20, v5);
          RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)v20);
          return;
        }
LABEL_9:
        operator delete(ptr[0]);
        goto LABEL_10;
      }
    }
    else if ( ((__int64)ptr[1] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(v15[1]);
    if ( (si128.m128i_i8[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
}


// Address: 0x208c150 | Name: _ZN3RBX8GraphicsL16setupHQTechniqueEPNS0_12VisualEngineERKNS0_18RenderMaterialDescEPNS0_8MaterialENS_12PartMaterialERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEESH_RKNS0_10TextureRefEjNS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::setupHQTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::Graphics::RenderMaterialDesc *renderMaterialDesc,
        RBX::Graphics::Material *material,
        RBX::PartMaterial renderMaterial,
        const std::string *vertexShader,
        const std::string *fragmentShader,
        const RBX::Graphics::TextureRef *wangTilesTex,
        unsigned int flags,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  __int64 v13; // r13
  int v14; // eax
  RBX::Graphics::ShaderManager *v15; // rsi
  const char *v16; // r15
  char *v17; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  const RBX::Graphics::TextureRef *v20; // r8
  boost::detail::sp_counted_base *v21; // rbx
  int v22; // [rsp+Ch] [rbp-16Ch]
  RBX::Graphics::TextureRef texture; // [rsp+10h] [rbp-168h] BYREF
  RBX::Graphics::TextureRef v24; // [rsp+20h] [rbp-158h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-148h]
  void *v26[2]; // [rsp+40h] [rbp-138h]
  __int128 v27; // [rsp+50h] [rbp-128h]
  void *v28; // [rsp+60h] [rbp-118h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+70h] [rbp-108h] BYREF
  RBX::Graphics::Material *v30; // [rsp+80h] [rbp-F8h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+88h] [rbp-F0h] BYREF
  void *v32; // [rsp+98h] [rbp-E0h]
  RBX::Graphics::SamplerState state; // [rsp+A0h] [rbp-D8h] BYREF
  RBX::Graphics::ShaderManager::StringRef names; // [rsp+B0h] [rbp-C8h] BYREF
  char *v35; // [rsp+B8h] [rbp-C0h]

  v30 = material;
  v13 = *((_QWORD *)visualEngine + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/studs.dds");
  v14 = *(_DWORD *)renderMaterialDesc;
  v15 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  if ( (*(_BYTE *)vertexShader & 1) != 0 )
    v16 = (const char *)*((_QWORD *)vertexShader + 2);
  else
    v16 = (char *)vertexShader + 1;
  v22 = v14;
  if ( (*(_BYTE *)fragmentShader & 1) != 0 )
    v17 = (char *)*((_QWORD *)fragmentShader + 2);
  else
    v17 = (char *)fragmentShader + 1;
  names.data = v16;
  v35 = v17;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v15, &names, 2u);
  if ( !program.px )
    goto LABEL_29;
  RBX::Graphics::Technique::Technique(
    (RBX::Graphics::Technique *)&names,
    &program,
    1u,
    RBX::Graphics::RenderQueue::Pass::Pass_Default);
  RBX::Graphics::Technique::setConstants(
    (RBX::Graphics::Technique *)&names,
    2u,
    (char *)renderMaterialDesc + 80 * (unsigned int)variant + 4,
    0x50u);
  RBX::Graphics::setupTechnique((RBX::Graphics::Technique *)&names, flags, renderMaterial);
  v27 = 0;
  *(_OWORD *)v26 = 0;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  v28 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&texture,
    (const RBX::ContentId *)v13,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 2),
    55.0);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)&names, 0, &texture, &state);
  pi = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v27 & 1) == 0 )
  {
    if ( ((__int64)ptr[1] & 1) == 0 )
      goto LABEL_14;
LABEL_23:
    operator delete(v26[1]);
    if ( ((__int64)v24.data.px & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  operator delete(v28);
  if ( ((__int64)ptr[1] & 1) != 0 )
    goto LABEL_23;
LABEL_14:
  if ( ((__int64)v24.data.px & 1) != 0 )
LABEL_15:
    operator delete(ptr[0]);
LABEL_16:
  RBX::Graphics::setupCommonTextures(visualEngine, (RBX::Graphics::Technique *)&names, variant);
  if ( renderMaterial == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
  {
    RBX::Graphics::TextureRef::TextureRef(
      &v24,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v13 + 104),
      RBX::Graphics::TextureRef::Status::Status_Loaded);
    texture = (RBX::Graphics::TextureRef)_mm_cvtsi32_si128(2u);
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&names,
      3u,
      &v24,
      (const RBX::Graphics::SamplerState *)&texture);
    v19 = v24.data.pn.pi_;
    if ( v24.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    v24.data.px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)(&dword_0 + 1);
    LOBYTE(v24.data.pn.pi_) = 0;
    RBX::Graphics::Technique::setRasterizerState(
      (RBX::Graphics::Technique *)&names,
      (const RBX::Graphics::RasterizerState *)&v24);
  }
  else
  {
    v20 = 0;
    if ( v22 == 6 )
      v20 = wangTilesTex;
    RBX::Graphics::setupMaterialTextures(
      visualEngine,
      renderMaterialDesc,
      (RBX::Graphics::Technique *)&names,
      renderMaterial,
      v20);
  }
  RBX::Graphics::Material::addTechnique(v30, (const RBX::Graphics::Technique *)&names, variant);
  RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&names);
LABEL_29:
  v21 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  if ( ((__int64)fallback.px & 1) != 0 )
    operator delete(v32);
}


// Address: 0x208c600 | Name: _ZN3RBX8GraphicsL26setupSmoothPlasticTexturesEPNS0_12VisualEngineERNS0_9TechniqueE
void __fastcall RBX::Graphics::setupSmoothPlasticTextures(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Technique *technique)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::TextureRef v3; // [rsp+0h] [rbp-38h] BYREF
  RBX::Graphics::SamplerState state; // [rsp+10h] [rbp-28h] BYREF

  RBX::Graphics::TextureRef::TextureRef(
    &v3,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*((_QWORD *)visualEngine + 204) + 72LL),
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
  RBX::Graphics::Technique::setTexture(technique, 3u, &v3, &state);
  pi = v3.data.pn.pi_;
  if ( v3.data.pn.pi_ && !_InterlockedSub(&v3.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x208c6c0 | Name: _ZN3RBX8Graphics17MaterialGenerator22createTexturedMaterialEPNS_12PartInstanceERKNS0_10TextureRefERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEj
__m128i *__fastcall RBX::Graphics::MaterialGenerator::createTexturedMaterial(
        __m128i *a1,
        std::equal_to<std::string > *this,
        RBX::PartInstance *part,
        RBX::Graphics::TextureRef *texture,
        const std::string *textureName,
        unsigned int flags)
{
  const std::string *v7; // rbp
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rbx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  const std::string *v17; // r10
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rax
  __int64 v21; // rax
  RBX::PartMaterial RenderMaterial; // eax
  _DWORD *px; // r14
  __m128i si128; // xmm0
  RBX::Graphics::Material *v25; // rbx
  RBX::Graphics::SamplerState::Filter v26; // r13d
  RBX::Graphics::SamplerState::Address v27; // r15d
  __int64 v28; // rsi
  __int64 v29; // rbp
  unsigned __int64 v30; // r12
  __int64 v31; // rsi
  __int64 v32; // r12
  unsigned __int64 v33; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v34; // rax
  boost::detail::sp_counted_base *pi; // rdx
  boost::detail::sp_counted_base *v36; // rcx
  volatile signed __int32 *v37; // rbx
  boost::detail::sp_counted_base *v38; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-128h] BYREF
  RBX::Graphics::SamplerState state; // [rsp+18h] [rbp-110h] BYREF
  RBX::Graphics::TextureRef *v42; // [rsp+28h] [rbp-100h]
  boost::shared_ptr<RBX::Graphics::Material> v43; // [rsp+30h] [rbp-F8h] BYREF
  __m128i *v44; // [rsp+48h] [rbp-E0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *k; // [rsp+50h] [rbp-D8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > > *v46; // [rsp+58h] [rbp-D0h]
  RBX::Graphics::MaterialGenerator::Result v47; // [rsp+60h] [rbp-C8h] BYREF

  v7 = textureName;
  v42 = texture;
  v10 = 80LL * (flags & 0xF1F);
  v11 = *(unsigned __int8 *)textureName;
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)textureName + 2);
    v13 = *((_QWORD *)textureName + 1);
  }
  else
  {
    v12 = (char *)textureName + 1;
    v13 = v11 >> 1;
  }
  v14 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > > *)(this + v10 + 2044424);
  if ( !v13 )
  {
    v16 = 0;
    goto LABEL_13;
  }
  v15 = v13 & 1;
  if ( v13 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_13;
LABEL_12:
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v12;
    goto LABEL_13;
  }
  v17 = v7;
  v18 = v15 - v13;
  v16 = 0;
  do
  {
    v19 = v16 ^ (*v12 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v19 ^ (v12[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v12 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  v7 = v17;
  v14 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > > *)(this + v10 + 2044424);
  if ( v15 )
    goto LABEL_12;
LABEL_13:
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v14,
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                v7,
                this + v10 + v14->current_ + 2044425).node_;
  if ( v20.node_ )
  {
    a1->m128i_i64[0] = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
    v21 = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 4);
    a1->m128i_i64[1] = v21;
    if ( v21 )
      _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
    return a1;
  }
  if ( !part || RBX::PartInstance::getRenderMaterial(part) != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
  {
    RBX::Graphics::MaterialGenerator::createBaseMaterial(&v43, (RBX::Graphics::VisualEngine **)this, flags);
    px = v43.px;
    if ( !v43.px )
      goto LABEL_19;
LABEL_21:
    v46 = v14;
    v25 = (RBX::Graphics::Material *)operator new(0x38u);
    RBX::Graphics::Material::Material(v25);
    k = v7;
    pn[0].pi_ = (boost::detail::sp_counted_base *)v25;
    pn[1].pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(
      (boost::shared_ptr<RBX::Graphics::Material> *)pn,
      v25,
      &pn[1]);
    v44 = a1;
    LODWORD(pn[0].pi_[3]._vptr$sp_counted_base) = px[12];
    v26 = ((flags & 0x18 | 0x200000000uLL) - 1) >> 32;
    v27 = (flags >> 3) & 1;
    v28 = *(_QWORD *)px;
    if ( *((_QWORD *)px + 1) != *(_QWORD *)px )
    {
      v29 = 0;
      v30 = 0;
      do
      {
        RBX::Graphics::Technique::Technique(
          (RBX::Graphics::Technique *)&v47,
          (const RBX::Graphics::Technique *)(v29 + v28));
        state.filter = v26;
        state.address = v27;
        *(_QWORD *)&state.anisotropy = 0;
        RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)&v47, 3u, v42, &state);
        RBX::Graphics::Material::addTechnique(
          (RBX::Graphics::Material *)pn[0].pi_,
          (const RBX::Graphics::Technique *)&v47,
          RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
        RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v47);
        ++v30;
        v28 = *(_QWORD *)px;
        v29 += 144;
      }
      while ( v30 < 0x8E38E38E38E38E39LL * ((__int64)(*((_QWORD *)px + 1) - *(_QWORD *)px) >> 4) );
    }
    v31 = *((_QWORD *)px + 3);
    if ( *((_QWORD *)px + 4) != v31 )
    {
      v32 = 0;
      v33 = 0;
      do
      {
        RBX::Graphics::Technique::Technique(
          (RBX::Graphics::Technique *)&v47,
          (const RBX::Graphics::Technique *)(v32 + v31));
        state.filter = v26;
        state.address = v27;
        *(_QWORD *)&state.anisotropy = 0;
        RBX::Graphics::Technique::setTexture((RBX::Graphics::Technique *)&v47, 3u, v42, &state);
        RBX::Graphics::Material::addTechnique(
          (RBX::Graphics::Material *)pn[0].pi_,
          (const RBX::Graphics::Technique *)&v47,
          RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
        RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v47);
        ++v33;
        v31 = *((_QWORD *)px + 3);
        v32 += 144;
      }
      while ( v33 < 0x8E38E38E38E38E39LL * ((*((_QWORD *)px + 4) - v31) >> 4) );
    }
    v34 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            v46,
            k);
    pi = pn[0].pi_;
    v36 = pn[1].pi_;
    a1 = v44;
    if ( pn[1].pi_ )
      _InterlockedAdd(&pn[1].pi_->use_count_, 1u);
    *((_QWORD *)v34 + 3) = pi;
    v37 = (volatile signed __int32 *)*((_QWORD *)v34 + 4);
    *((_QWORD *)v34 + 4) = v36;
    if ( v37 )
    {
      if ( !_InterlockedSub(v37 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
    si128 = _mm_load_si128((const __m128i *)pn);
    goto LABEL_34;
  }
  RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
  RBX::Graphics::MaterialGenerator::createDefaultMaterial(
    &v47,
    (RBX::Graphics::MaterialGenerator *)this,
    part,
    flags,
    RenderMaterial);
  v43 = (boost::shared_ptr<RBX::Graphics::Material>)_mm_load_si128((const __m128i *)&v47);
  px = v43.px;
  if ( v43.px )
    goto LABEL_21;
LABEL_19:
  si128 = 0;
LABEL_34:
  *a1 = si128;
  v38 = v43.pn.pi_;
  if ( v43.pn.pi_ )
  {
    if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
      if ( !_InterlockedSub(&v38->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
    }
  }
  return a1;
}


// Address: 0x208cc00 | Name: _ZN3RBX8Graphics17MaterialGenerator21createDefaultMaterialEPNS_12PartInstanceEjNS_12PartMaterialE
RBX::Graphics::MaterialGenerator::Result *__fastcall RBX::Graphics::MaterialGenerator::createDefaultMaterial(
        RBX::Graphics::MaterialGenerator::Result *__return_ptr retstr,
        RBX::Graphics::MaterialGenerator *this,
        RBX::PartInstance *part,
        unsigned int flags,
        RBX::PartMaterial renderMaterial)
{
  char v5; // bp
  unsigned int v6; // r15d
  volatile signed __int32 *v7; // rbp
  unsigned int v8; // ebp
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Graphics::Material>::element_type *v11; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v12; // [rsp+10h] [rbp-28h]

  v5 = flags;
  if ( renderMaterial == RBX::PartMaterial::NEON_MATERIAL )
  {
    v6 = 1;
    goto LABEL_11;
  }
  if ( renderMaterial == RBX::PartMaterial::GLASS_MATERIAL )
  {
    v6 = 6;
LABEL_11:
    RBX::Graphics::MaterialGenerator::createRenderMaterial(
      (RBX::ContentId *)&v11,
      (RBX::Graphics::VisualEngine **)this,
      (unsigned __int8)flags,
      (unsigned int)renderMaterial,
      0);
    v8 = ~(2 * v5) & 4;
    retstr->material.px = v11;
    v9 = (volatile signed __int32 *)v12;
    retstr->material.pn.pi_ = v12;
    if ( v9 )
    {
      _InterlockedAdd(v9 + 2, 1u);
      retstr->flags = v8;
      retstr->features = v6;
      retstr->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
      return retstr;
    }
    retstr->flags = v8;
LABEL_16:
    retstr->features = v6;
    retstr->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
    return retstr;
  }
  v6 = 4 * (renderMaterial == RBX::PartMaterial::FORCE_FIELD_MATERIAL);
  if ( (renderMaterial | 0x10) != 0x110 || part->reflectance <= 0.015 )
    goto LABEL_11;
  RBX::Graphics::MaterialGenerator::createRenderMaterial(
    (RBX::ContentId *)&v11,
    (RBX::Graphics::VisualEngine **)this,
    (unsigned __int8)flags,
    (unsigned int)renderMaterial,
    1);
  retstr->material.px = v11;
  v7 = (volatile signed __int32 *)v12;
  retstr->material.pn.pi_ = v12;
  if ( !v7 )
  {
    retstr->flags = 0;
    goto LABEL_16;
  }
  _InterlockedAdd(v7 + 2, 1u);
  retstr->flags = 0;
  retstr->features = v6;
  retstr->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
  if ( !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
  return retstr;
}


// Address: 0x208cd90 | Name: _ZN3RBX8Graphics17MaterialGenerator30createTexturedMaterialForAssetEPNS_12PartInstanceERKNS_9TextureIdENS0_14TextureManager8FallbackEjPKNS_8InstanceERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEE
__m128i *__fastcall RBX::Graphics::MaterialGenerator::createTexturedMaterialForAsset(
        __m128i *this,
        std::equal_to<std::string > *part,
        RBX::PartInstance *textureId,
        char *fallback,
        unsigned int flags,
        const RBX::Instance *context,
        const std::string *contextProperty,
        std::string *propertyName)
{
  unsigned int v8; // ebx
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned int v17; // r11d
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rax
  __int64 v21; // rax
  boost::detail::sp_counted_base *pi; // rbx
  unsigned int instanceIdentifier; // [rsp+4h] [rbp-94h]
  RBX::Graphics::TextureRef instanceIdentifier_4; // [rsp+8h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+18h] [rbp-80h] BYREF
  void *ptr; // [rsp+28h] [rbp-70h]
  char v28; // [rsp+30h] [rbp-68h]
  void *v29; // [rsp+40h] [rbp-58h]
  char v30; // [rsp+48h] [rbp-50h]
  void *v31; // [rsp+58h] [rbp-40h]

  v8 = (unsigned int)context;
  instanceIdentifier = flags;
  v11 = 80LL * ((unsigned __int16)context & 0xF1F);
  v12 = (unsigned __int8)*fallback;
  if ( (v12 & 1) != 0 )
  {
    v13 = (char *)*((_QWORD *)fallback + 2);
    v14 = *((_QWORD *)fallback + 1);
  }
  else
  {
    v13 = fallback + 1;
    v14 = v12 >> 1;
  }
  if ( !v14 )
  {
    v16 = 0;
    goto LABEL_13;
  }
  v15 = v14 & 1;
  if ( v14 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_13;
LABEL_12:
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v13;
    goto LABEL_13;
  }
  v17 = v8;
  v18 = v15 - v14;
  v16 = 0;
  do
  {
    v19 = v16 ^ (*v13 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v19 ^ (v13[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v13 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  v8 = v17;
  if ( v15 )
    goto LABEL_12;
LABEL_13:
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > > *)&part[v11 + 2044424],
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)fallback,
                &part[v11 + 2044425 + (unsigned __int8)part[v11 + 2044424].gap0]).node_;
  if ( !v20.node_ )
  {
    RBX::InstanceIdentifier::InstanceIdentifier(
      (RBX::InstanceIdentifier *)v26,
      (const RBX::Instance *)contextProperty,
      propertyName);
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&instanceIdentifier_4,
      *(const RBX::ContentId **)(*(_QWORD *)&part->gap0 + 1632LL),
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)fallback,
      (const RBX::InstanceIdentifier *)instanceIdentifier,
      55.0);
    RBX::Graphics::MaterialGenerator::createTexturedMaterial(
      this,
      part,
      textureId,
      &instanceIdentifier_4,
      (const std::string *)fallback,
      v8);
    pi = instanceIdentifier_4.data.pn.pi_;
    if ( instanceIdentifier_4.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&instanceIdentifier_4.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v30 & 1) != 0 )
    {
      operator delete(v31);
      if ( (v28 & 1) == 0 )
      {
LABEL_22:
        if ( (v26[0] & 1) == 0 )
          return this;
LABEL_23:
        operator delete(ptr);
        return this;
      }
    }
    else if ( (v28 & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(v29);
    if ( (v26[0] & 1) == 0 )
      return this;
    goto LABEL_23;
  }
  this->m128i_i64[0] = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
  v21 = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 4);
  this->m128i_i64[1] = v21;
  if ( v21 )
    _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
  return this;
}


// Address: 0x208d090 | Name: _ZN3RBX8Graphics17MaterialGenerator21createMaterialForPartEPNS_12PartInstanceEPKNS_18HumanoidIdentifierEj
RBX::Graphics::MaterialGenerator::Result *__fastcall RBX::Graphics::MaterialGenerator::createMaterialForPart(
        RBX::Graphics::MaterialGenerator::Result *__return_ptr retstr,
        RBX::Graphics::MaterialGenerator *this,
        RBX::PartInstance *part,
        const RBX::HumanoidIdentifier *hi,
        unsigned int flags)
{
  unsigned int v5; // r15d
  RBX::PartInstance *v6; // r13
  const RBX::HumanoidIdentifier *v8; // r14
  __m128 y_low; // xmm0
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r14
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rbp
  __int64 v22; // r15
  RBX::Reflection::ClassDescriptor *v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  __int64 v29; // rbx
  RBX::Reflection::ClassDescriptor *v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rbx
  const RBX::Vector3 *PartSizeXml; // rax
  float v35; // xmm4_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  __int64 **v38; // rax
  __int64 *v39; // rbx
  __int64 *v40; // r14
  __int64 v41; // r13
  __int64 v42; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Graphics::AccoutrementMesh *v44; // rbp
  __int64 v45; // rbx
  RBX::Graphics::AccoutrementMesh *v46; // rcx
  __int64 v47; // rdx
  RBX::Graphics::AccoutrementMesh *v48; // rax
  __int128 v49; // xmm0
  int v50; // eax
  __int128 v51; // xmm0
  __m128d v52; // xmm0
  int v53; // eax
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v58; // rax
  __int64 v59; // rax
  __m128 v60; // xmm1
  __m128 v61; // xmm0
  __m128 v62; // xmm1
  __m128 v63; // xmm0
  int v64; // eax
  RBX::CharacterMesh *RelevantMesh; // r13
  RBX::CharacterMesh *v66; // rax
  bool v67; // bp
  unsigned __int64 v68; // rcx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type *px; // rdx
  boost::detail::sp_counted_base *v70; // rax
  volatile signed __int32 *v71; // rbp
  int v72; // ecx
  int v73; // eax
  RBX::Graphics::TextureCompositor *v74; // rsi
  RBX::Graphics::TextureRef v75; // rax
  boost::detail::sp_counted_base *v76; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v78; // rcx
  RBX::Graphics::TextureRef::Status status; // edx
  boost::detail::sp_counted_base *v80; // rbp
  boost::detail::sp_counted_base *v81; // rbp
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v82; // rax
  const std::string *TextureId; // rax
  RBX::Graphics::TextureCompositor *v84; // rbp
  RBX::PartInstance *v85; // rsi
  boost::detail::sp_counted_base *v86; // rbx
  volatile signed __int32 *mesh; // rbx
  boost::detail::sp_counted_base *v88; // rbx
  boost::detail::sp_counted_base *v89; // rbx
  __int64 *v90; // r15
  __int64 v91; // rax
  __int64 v92; // r14
  int v93; // r15d
  __int64 v94; // rbx
  RBX::Reflection::ClassDescriptor *v95; // rax
  __int64 v96; // rbx
  __int64 v97; // rbp
  RBX::Reflection::ClassDescriptor *v98; // rax
  unsigned __int64 v99; // rax
  volatile signed __int32 *v100; // rbx
  const RBX::Reflection::ClassDescriptor *v101; // rbx
  RBX::Reflection::ClassDescriptor *v102; // rax
  unsigned __int64 px_low; // rax
  unsigned __int64 v104; // rax
  __int64 v105; // rbx
  RBX::Reflection::ClassDescriptor *v106; // rax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Graphics::MaterialGenerator::Result *v108; // rdi
  RBX::Graphics::MaterialGenerator *v109; // rsi
  RBX::PartInstance *v110; // rdx
  unsigned int v111; // ecx
  RBX::PartMaterial v112; // r8d
  boost::detail::sp_counted_base *v113; // rbx
  __int64 v114; // rbp
  unsigned __int64 v115; // rbx
  __int64 v116; // r12
  __int64 v117; // r13
  RBX::Reflection::ClassDescriptor *v118; // rax
  unsigned int v119; // ecx
  unsigned int v120; // edx
  __int64 v121; // rax
  const RBX::ContentId *v123; // rbx
  boost::detail::sp_counted_base *v124; // rbx
  __int64 v125; // rax
  unsigned int context; // [rsp+Ch] [rbp-23Ch]
  unsigned int contexta; // [rsp+Ch] [rbp-23Ch]
  unsigned __int64 v130; // [rsp+20h] [rbp-228h]
  __m128d v131; // [rsp+20h] [rbp-228h]
  RBX::Graphics::MaterialGenerator::Result *v132; // [rsp+38h] [rbp-210h]
  RBX::Graphics::MaterialGenerator::Result *v133; // [rsp+38h] [rbp-210h]
  __m128d v134; // [rsp+40h] [rbp-208h]
  std::pair<RBX::Graphics::TextureRef,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > __comp; // [rsp+50h] [rbp-1F8h] BYREF
  const RBX::HumanoidIdentifier *v136; // [rsp+78h] [rbp-1D0h]
  std::pair<RBX::Graphics::TextureRef,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > v137; // [rsp+80h] [rbp-1C8h] BYREF
  unsigned __int64 v138; // [rsp+A8h] [rbp-1A0h]
  RBX::Graphics::TextureRef texture; // [rsp+B0h] [rbp-198h] BYREF
  RBX::Graphics::TextureCompositor::JobHandle job; // [rsp+C0h] [rbp-188h] BYREF
  G3D::Vector4 v141; // [rsp+D0h] [rbp-178h]
  RBX::Graphics::VisualEngine *visualEngine; // [rsp+E8h] [rbp-160h]
  RBX::Graphics::AccoutrementMesh __first[10]; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v144; // [rsp+1E0h] [rbp-68h]
  _BYTE v145[16]; // [rsp+1E8h] [rbp-60h] BYREF
  void *v146; // [rsp+1F8h] [rbp-50h]
  _BYTE v147[16]; // [rsp+200h] [rbp-48h] BYREF
  void *v148; // [rsp+210h] [rbp-38h]

  v5 = flags;
  v6 = part;
  if ( !hi || (flags & 0x20) == 0 )
    goto LABEL_232;
  v8 = hi;
  visualEngine = *(RBX::Graphics::VisualEngine **)this;
  y_low = 0;
  memset(__first, 0, sizeof(__first));
  if ( (flags & 0x40) != 0 )
  {
    v10 = *((_QWORD *)hi + 16);
    v11 = *(_DWORD *)(*(_QWORD *)hi + 708LL);
    v12 = 0;
    if ( v11 == 1 )
      v12 = 10;
    v13 = v11 == 0;
    v14 = 4;
    if ( !v13 )
      v14 = v12;
    if ( *((_QWORD *)v8 + 17) != v10 )
    {
      v144 = v14;
      v138 = 0;
      v15 = 0;
      v136 = v8;
      while ( 1 )
      {
        v38 = *(__int64 ***)(*(_QWORD *)(v10 + 8 * v15) + 72LL);
        if ( v38 )
          break;
LABEL_49:
        ++v15;
        v10 = *((_QWORD *)v8 + 16);
        if ( v15 >= (*((_QWORD *)v8 + 17) - v10) >> 3 )
        {
          if ( v138 > 1 )
          {
            v44 = __first;
            v45 = 8 * v138;
            std::__sort<RBX::Graphics::AccoutrementMeshIdComparator &,RBX::Graphics::AccoutrementMesh *>(
              __first,
              &__first[v138],
              (RBX::Graphics::AccoutrementMeshIdComparator *)&__comp);
            v46 = &__first[1];
            v47 = 3 * v45 - 24;
            do
            {
              v48 = v46;
              if ( v46->quality <= v44->quality )
                v48 = v44;
              ++v46;
              v44 = v48;
              v47 -= 24;
            }
            while ( v47 );
            if ( v48->quality > 0.0 )
            {
              *(RBX::Graphics::AccoutrementMesh *)&__comp.first.data.px = __first[0];
              v49 = *(_OWORD *)&__first[0].part;
              __first[0] = *v48;
              *(_QWORD *)&v48->quality = __comp.second.px;
              *(_OWORD *)&v48->part = v49;
            }
          }
          goto LABEL_57;
        }
      }
      v130 = v15;
      v39 = *v38;
      v40 = v38[1];
      if ( *v38 != v40 )
      {
        while ( 1 )
        {
          v41 = *v39;
          if ( *v39 )
          {
            v42 = *(_QWORD *)(v41 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v42 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v39 += 2;
          if ( v40 == v39 )
            goto LABEL_46;
        }
        if ( (*(_BYTE *)(v41 + 248) & 4) != 0 )
        {
          v16 = *(__int64 **)(v41 + 72);
          v8 = v136;
          v15 = v130;
          if ( !v16 || (v17 = *v16, v16[1] == *v16) )
          {
            v6 = part;
            goto LABEL_49;
          }
          context = v5;
          v132 = retstr;
          v18 = 0;
          v19 = 0;
          v20 = 0;
          do
          {
            v21 = *(_QWORD *)(v17 + v18);
            v22 = *(_QWORD *)(v21 + 24);
            v23 = Class_getDescriptorPtr(0);
            v24 = *(unsigned __int16 *)(v22 + 726) - *((unsigned __int16 *)v23 + 363);
            v25 = *((unsigned __int16 *)v23 + 364);
            v26 = 0;
            if ( v24 <= v25 )
              v26 = v21;
            if ( v26 )
              v20 = v26;
            ++v19;
            v17 = *v16;
            v18 += 16;
          }
          while ( v19 < (v16[1] - *v16) >> 4 );
          v8 = v136;
          if ( !v20 )
          {
            retstr = v132;
            v5 = context;
            v6 = part;
            goto LABEL_48;
          }
          v27 = *(_QWORD *)(v20 + 24);
          v28 = Class_getDescriptorPtr(0);
          v5 = context;
          if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28 + 364) )
          {
            v31 = v144;
            if ( *(_DWORD *)(v20 + 224) != 5 )
            {
              retstr = v132;
              v6 = part;
LABEL_48:
              v15 = v130;
              goto LABEL_49;
            }
            v15 = v130;
          }
          else
          {
            v29 = *(_QWORD *)(v20 + 24);
            v30 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)v30 + 363) > *((unsigned __int16 *)v30 + 364) )
              v20 = 0;
            v31 = v144;
            v15 = v130;
            if ( !v20 )
            {
LABEL_31:
              retstr = v132;
              v6 = part;
              goto LABEL_49;
            }
          }
          if ( v138 >= v31 )
            goto LABEL_31;
          v32 = *(unsigned __int8 *)(v20 + 176);
          if ( (v32 & 1) != 0 )
          {
            if ( !*(_QWORD *)(v20 + 184) )
              goto LABEL_31;
          }
          else if ( !(v32 >> 1) )
          {
            goto LABEL_31;
          }
          v33 = v138;
          __first[v33].part = (RBX::PartInstance *)v41;
          __first[v33].mesh = (RBX::FileMesh *)v20;
          y_low.m128_u64[0] = (unsigned __int64)RBX::Accoutrement::getAttachmentPos((const RBX::Accoutrement *)*(_QWORD *)(*((_QWORD *)v8 + 16) + 8 * v15));
          PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v41);
          v35 = _mm_shuffle_ps(y_low, y_low, 229).m128_f32[0];
          y_low = (__m128)LODWORD(PartSizeXml->y);
          v36 = PartSizeXml->y * 0.5;
          v37 = 0.0;
          if ( (float)(v36 - v35) < 0.0 )
          {
            retstr = v132;
            v6 = part;
          }
          else
          {
            retstr = v132;
            v6 = part;
            if ( (float)((float)-v35 - v36) >= -1.75 )
              v37 = (float)(y_low.m128_f32[0] * PartSizeXml->z)
                  + (float)((float)(PartSizeXml->x * PartSizeXml->z) + (float)(y_low.m128_f32[0] * PartSizeXml->x));
          }
          __first[v33].quality = v37;
          ++v138;
          goto LABEL_48;
        }
LABEL_46:
        v6 = part;
      }
      v8 = v136;
      goto LABEL_48;
    }
  }
LABEL_57:
  v50 = *(_DWORD *)(*(_QWORD *)v8 + 708LL);
  if ( v50 == 1 )
  {
    v134 = 0;
    v131 = (__m128d)xmmword_3E8E10;
    switch ( RBX::HumanoidIdentifier::getBodyPartIdentifier(v8, v6) )
    {
      case -1:
        v55 = *(_DWORD *)(*(_QWORD *)v8 + 708LL);
        if ( v55 )
        {
          if ( v55 != 1 )
            goto LABEL_179;
          if ( __first[0].part != v6 )
          {
            if ( __first[1].part != v6 )
            {
              if ( __first[2].part != v6 )
              {
                if ( __first[3].part != v6 )
                {
                  if ( __first[4].part != v6 )
                  {
                    if ( __first[5].part == v6 )
                    {
                      v56 = 5;
                    }
                    else if ( __first[6].part == v6 )
                    {
                      v56 = 6;
                    }
                    else if ( __first[7].part == v6 )
                    {
                      v56 = 7;
                    }
                    else if ( __first[8].part == v6 )
                    {
                      v56 = 8;
                    }
                    else
                    {
                      if ( __first[9].part != v6 )
                        goto LABEL_179;
                      v56 = 9;
                    }
                    goto LABEL_319;
                  }
                  goto LABEL_182;
                }
LABEL_318:
                v56 = 3;
                goto LABEL_319;
              }
              goto LABEL_316;
            }
            goto LABEL_184;
          }
        }
        else
        {
          if ( RBX::HumanoidIdentifier::getBodyPartType(v8, v6) == RBX::HumanoidIdentifier::BodyPartType::PartType_Head )
          {
LABEL_182:
            v56 = 4;
LABEL_319:
            v125 = 16 * v56;
            v134 = *(__m128d *)((char *)&unk_58D3D0 + v125);
            v131 = (__m128d)*(unsigned __int64 *)((char *)&unk_58D3D0 + v125 + 8);
            goto LABEL_109;
          }
          if ( __first[0].part != v6 )
          {
            if ( __first[1].part != v6 )
            {
              if ( __first[2].part != v6 )
              {
                if ( __first[3].part != v6 )
                  goto LABEL_179;
                goto LABEL_318;
              }
LABEL_316:
              v56 = 2;
              goto LABEL_319;
            }
LABEL_184:
            v56 = 1;
            goto LABEL_319;
          }
        }
        v56 = 0;
        goto LABEL_319;
      case 0:
        descriptor = v6->descriptor;
        v58 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v58 + 363) > *((unsigned __int16 *)v58 + 364)
          || v6 == 0 )
        {
          v134 = (__m128d)xmmword_3E9AC0;
          v131 = (__m128d)xmmword_3E5A50;
        }
        else
        {
          v134 = (__m128d)xmmword_3E7420;
          v131 = (__m128d)xmmword_3E4EE0;
        }
        goto LABEL_109;
      case 1:
      case 2:
        goto LABEL_109;
      case 3:
      case 4:
      case 7:
        v52 = (__m128d)0x3EF80000u;
        goto LABEL_80;
      case 5:
      case 6:
      case 8:
        v52 = (__m128d)0x3F3E0000u;
LABEL_80:
        v134 = v52;
        v131 = (__m128d)offsetAndScale;
        goto LABEL_109;
      case 9:
      case 10:
      case 13:
        v131 = (__m128d)offsetAndScale;
        v51 = xmmword_3E5220;
        goto LABEL_78;
      case 11:
      case 12:
      case 14:
        v131 = (__m128d)offsetAndScale;
        v51 = xmmword_3E8AB0;
        goto LABEL_78;
      default:
        v131 = *(__m128d *)&stru_3E5440.x;
        goto LABEL_109;
    }
  }
  if ( v50 )
    goto LABEL_179;
  if ( (unsigned int)(RBX::HumanoidIdentifier::getBodyPartType(v8, v6) - 1) < 3 )
  {
    v131 = (__m128d)xmmword_3E8700;
    v51 = 0;
LABEL_78:
    v134 = (__m128d)v51;
LABEL_109:
    v64 = *(_DWORD *)(*(_QWORD *)v8 + 708LL);
    if ( v64 )
    {
      RelevantMesh = 0;
      if ( v64 != 1 )
      {
LABEL_111:
        RBX::Graphics::createHumanoidTextureComposit(
          &v137,
          visualEngine,
          v8,
          (const RBX::Graphics::AccoutrementMeshes *)__first,
          RelevantMesh);
        v6 = part;
        goto LABEL_132;
      }
LABEL_124:
      if ( *(_QWORD *)v8 == *(unsigned __int64 *)((char *)&stru_26C208.r_offset + (_QWORD)this) )
      {
        v74 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)visualEngine + 203);
        v75 = RBX::Graphics::TextureCompositor::getTexture(
                v74,
                (const RBX::Graphics::TextureCompositor::JobHandle *)this + 158753);
        v137.first = __comp.first;
        if ( __comp.first.data.pn.pi_ )
          _InterlockedAdd(&__comp.first.data.pn.pi_->use_count_, 1u);
        v137.second.px = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type *)*((_QWORD *)this + 317506);
        v76 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 317507);
        v137.second.pn.pi_ = v76;
        v6 = part;
        if ( v76 )
          _InterlockedAdd(&v76->use_count_, 1u);
        pi = __comp.first.data.pn.pi_;
        if ( __comp.first.data.pn.pi_ )
        {
          if ( !_InterlockedSub(&__comp.first.data.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::TextureCompositor *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
             + 2))(
              pi,
              v74,
              v75.data.pn.pi_);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      else
      {
        RBX::Graphics::createHumanoidTextureComposit(
          &__comp,
          visualEngine,
          v8,
          (const RBX::Graphics::AccoutrementMeshes *)__first,
          RelevantMesh);
        v68 = *(_QWORD *)v8;
        px = __comp.second.px;
        v70 = __comp.second.pn.pi_;
        if ( __comp.second.pn.pi_ )
          _InterlockedAdd(&__comp.second.pn.pi_->use_count_, 1u);
        *(unsigned __int64 *)((char *)&stru_26C208.r_offset + (_QWORD)this) = v68;
        *((_QWORD *)this + 317506) = px;
        v71 = (volatile signed __int32 *)*((_QWORD *)this + 317507);
        *((_QWORD *)this + 317507) = v70;
        v6 = part;
        if ( v71 )
        {
          if ( !_InterlockedSub(v71 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
            if ( !_InterlockedSub(v71 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
          }
        }
        v137 = __comp;
        __comp.first = 0;
      }
LABEL_132:
      v72 = *(_DWORD *)(*(_QWORD *)v8 + 708LL);
      if ( v72 )
      {
        v73 = -1;
        if ( v72 != 1 )
          goto LABEL_187;
        if ( __first[0].part != v6 )
        {
          if ( __first[1].part != v6 )
          {
            if ( __first[2].part != v6 )
            {
              if ( __first[3].part == v6 )
              {
                v73 = 3;
                goto LABEL_187;
              }
              if ( __first[4].part != v6 )
              {
                if ( __first[5].part == v6 )
                {
                  v73 = 5;
                }
                else if ( __first[6].part == v6 )
                {
                  v73 = 6;
                }
                else if ( __first[7].part == v6 )
                {
                  v73 = 7;
                }
                else if ( __first[8].part == v6 )
                {
                  v73 = 8;
                }
                else
                {
                  v73 = -1;
                  if ( __first[9].part == v6 )
                    v73 = 9;
                }
LABEL_187:
                v78 = v137.first.data.px;
                if ( v137.first.data.px )
                {
                  status = v137.first.data.px->status;
                  if ( v73 < 0 )
                    goto LABEL_195;
                }
                else
                {
                  status = RBX::Graphics::TextureRef::Status::Status_Null;
                  if ( v73 < 0 )
                    goto LABEL_195;
                }
                if ( status != RBX::Graphics::TextureRef::Status::Status_Loaded )
                {
                  if ( RBX::HumanoidIdentifier::getBodyPartIdentifier(v8, v6) )
                  {
                    v141 = 0;
                    job = 0;
                    texture = 0;
                    goto LABEL_200;
                  }
                  v78 = v137.first.data.px;
                }
LABEL_195:
                texture.data.px = v78;
                texture.data.pn.pi_ = v137.first.data.pn.pi_;
                if ( v137.first.data.pn.pi_ )
                  _InterlockedAdd(&v137.first.data.pn.pi_->use_count_, 1u);
                job = v137.second;
                if ( v137.second.pn.pi_ )
                  _InterlockedAdd(&v137.second.pn.pi_->use_count_, 1u);
                v141 = (G3D::Vector4)_mm_unpacklo_pd(v134, v131);
LABEL_200:
                v80 = v137.second.pn.pi_;
                if ( v137.second.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v137.second.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 2))(v80);
                    if ( !_InterlockedSub(&v80->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 3))(v80);
                  }
                }
                v81 = v137.first.data.pn.pi_;
                if ( v137.first.data.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v137.first.data.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 2))(v81);
                    if ( !_InterlockedSub(&v81->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 3))(v81);
                  }
                }
                v82 = texture.data.px;
                if ( texture.data.px )
                  goto LABEL_210;
                goto LABEL_209;
              }
LABEL_160:
              v73 = 4;
              goto LABEL_187;
            }
LABEL_162:
            v73 = 2;
            goto LABEL_187;
          }
          goto LABEL_161;
        }
      }
      else
      {
        if ( RBX::HumanoidIdentifier::getBodyPartType(v8, v6) == RBX::HumanoidIdentifier::BodyPartType::PartType_Head )
          goto LABEL_160;
        if ( __first[0].part != v6 )
        {
          if ( __first[1].part != v6 )
          {
            if ( __first[2].part != v6 )
            {
              v73 = 4 * (__first[3].part == v6) - 1;
              goto LABEL_187;
            }
            goto LABEL_162;
          }
LABEL_161:
          v73 = 1;
          goto LABEL_187;
        }
      }
      v73 = 0;
      goto LABEL_187;
    }
    if ( (unsigned int)(RBX::HumanoidIdentifier::getBodyPartType(v8, v6) - 1) >= 3 )
    {
      RelevantMesh = (RBX::CharacterMesh *)*((_QWORD *)v8 + 38);
      goto LABEL_124;
    }
    RelevantMesh = RBX::HumanoidIdentifier::getRelevantMesh(v8, v6);
    v66 = (RBX::CharacterMesh *)*((_QWORD *)v8 + 38);
    if ( RelevantMesh == v66 )
      goto LABEL_124;
    if ( !RelevantMesh || !v66 )
      goto LABEL_111;
    RBX::CharacterMesh::getBaseTextureId((RBX::CharacterMesh *)&__comp, (__int64)RelevantMesh);
    RBX::CharacterMesh::getBaseTextureId((RBX::CharacterMesh *)&v137, *((_QWORD *)v8 + 38));
    if ( RBX::operator==((const RBX::ContentId *)&__comp, (const RBX::ContentId *)&v137) )
    {
      RBX::CharacterMesh::getOverlayTextureId((RBX::CharacterMesh *)v147, (__int64)RelevantMesh);
      RBX::CharacterMesh::getOverlayTextureId((RBX::CharacterMesh *)v145, *((_QWORD *)v8 + 38));
      v67 = RBX::operator==((const RBX::ContentId *)v147, (const RBX::ContentId *)v145);
      if ( (v145[0] & 1) != 0 )
      {
        operator delete(v146);
        if ( (v147[0] & 1) == 0 )
        {
LABEL_119:
          if ( ((__int64)v137.first.data.px & 1) == 0 )
            goto LABEL_120;
LABEL_165:
          operator delete(v137.second.px);
          if ( ((__int64)__comp.first.data.px & 1) == 0 )
          {
LABEL_121:
            if ( !v67 )
              goto LABEL_111;
            goto LABEL_124;
          }
LABEL_166:
          operator delete(__comp.second.px);
          if ( !v67 )
            goto LABEL_111;
          goto LABEL_124;
        }
      }
      else if ( (v147[0] & 1) == 0 )
      {
        goto LABEL_119;
      }
      operator delete(v148);
      if ( ((__int64)v137.first.data.px & 1) != 0 )
        goto LABEL_165;
    }
    else
    {
      v67 = 0;
      if ( ((__int64)v137.first.data.px & 1) != 0 )
        goto LABEL_165;
    }
LABEL_120:
    if ( ((__int64)__comp.first.data.px & 1) == 0 )
      goto LABEL_121;
    goto LABEL_166;
  }
  v53 = *(_DWORD *)(*(_QWORD *)v8 + 708LL);
  if ( !v53 )
  {
    if ( RBX::HumanoidIdentifier::getBodyPartType(v8, v6) == RBX::HumanoidIdentifier::BodyPartType::PartType_Head )
      goto LABEL_88;
    if ( __first[0].part != v6 )
    {
      if ( __first[1].part != v6 )
      {
        if ( __first[2].part != v6 )
        {
          if ( __first[3].part != v6 )
            goto LABEL_179;
LABEL_86:
          v54 = 3;
          goto LABEL_108;
        }
LABEL_107:
        v54 = 2;
        goto LABEL_108;
      }
LABEL_89:
      v54 = 1;
      goto LABEL_108;
    }
LABEL_87:
    v54 = 0;
    goto LABEL_108;
  }
  if ( v53 != 1 )
    goto LABEL_179;
  if ( __first[0].part == v6 )
    goto LABEL_87;
  if ( __first[1].part == v6 )
    goto LABEL_89;
  if ( __first[2].part == v6 )
    goto LABEL_107;
  if ( __first[3].part == v6 )
    goto LABEL_86;
  if ( __first[4].part == v6 )
  {
LABEL_88:
    v54 = 4;
    goto LABEL_108;
  }
  if ( __first[5].part == v6 )
  {
    v54 = 5;
    goto LABEL_108;
  }
  if ( __first[6].part == v6 )
  {
    v54 = 6;
    goto LABEL_108;
  }
  if ( __first[7].part == v6 )
  {
    v54 = 7;
    goto LABEL_108;
  }
  if ( __first[8].part == v6 )
  {
    v54 = 8;
    goto LABEL_108;
  }
  if ( __first[9].part == v6 )
  {
    v54 = 9;
LABEL_108:
    v59 = 16 * v54;
    v60 = (__m128)*(unsigned int *)((char *)&unk_58D380 + v59);
    v61 = (__m128)*(unsigned int *)((char *)&unk_58D380 + v59 + 4);
    v60.m128_f32[0] = v60.m128_f32[0] + 0.005859375;
    v61.m128_f32[0] = v61.m128_f32[0] + 0.015625;
    v134 = (__m128d)_mm_unpacklo_ps(v60, v61);
    v62 = (__m128)*(unsigned int *)((char *)&unk_58D380 + v59 + 8);
    v62.m128_f32[0] = v62.m128_f32[0] + -0.01171875;
    v63 = (__m128)*(unsigned int *)((char *)&unk_58D380 + v59 + 12);
    v63.m128_f32[0] = v63.m128_f32[0] + -0.03125;
    v131 = (__m128d)_mm_unpacklo_ps(v62, v63);
    goto LABEL_109;
  }
LABEL_179:
  v141 = 0;
  job = 0;
  texture = 0;
LABEL_209:
  v82 = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)&xmmword_2AB8328;
LABEL_210:
  if ( v82->texture.px )
  {
    TextureId = RBX::Graphics::TextureCompositor::getTextureId(
                  *(RBX::Graphics::TextureCompositor **)(*(_QWORD *)this + 1624LL),
                  &job);
    RBX::Graphics::MaterialGenerator::createTexturedMaterial(
      (__m128i *)__first,
      (std::equal_to<std::string > *)this,
      part,
      &texture,
      TextureId,
      v5);
    v84 = *(RBX::Graphics::TextureCompositor **)(*(_QWORD *)this + 1624LL);
    if ( !*(_QWORD *)v8
      || *(_DWORD *)(*(_QWORD *)v8 + 708LL) > 1u
      || (v85 = (RBX::PartInstance *)*((_QWORD *)v8 + 2)) == 0 && (v85 = (RBX::PartInstance *)*((_QWORD *)v8 + 1)) == 0 )
    {
      v85 = 0;
    }
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&__comp, v85);
    RBX::Graphics::TextureCompositor::attachInstance(v84, &job, (const boost::shared_ptr<RBX::PartInstance> *)&__comp);
    v86 = __comp.first.data.pn.pi_;
    if ( __comp.first.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&__comp.first.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v86->_vptr$sp_counted_base + 2))(v86);
        if ( !_InterlockedSub(&v86->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v86->_vptr$sp_counted_base + 3))(v86);
      }
    }
    retstr->material.px = __first[0].part;
    mesh = (volatile signed __int32 *)__first[0].mesh;
    retstr->material.pn.pi_ = (boost::detail::sp_counted_base *)__first[0].mesh;
    if ( mesh )
    {
      _InterlockedAdd(mesh + 2, 1u);
      *(_QWORD *)&retstr->flags = 3;
      retstr->uvOffsetScale = v141;
      if ( !_InterlockedSub(mesh + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)mesh + 16LL))(mesh);
        if ( !_InterlockedSub(mesh + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)mesh + 24LL))(mesh);
      }
    }
    else
    {
      *(_QWORD *)&retstr->flags = 3;
      retstr->uvOffsetScale = v141;
    }
    v113 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v113->_vptr$sp_counted_base + 2))(v113);
        if ( !_InterlockedSub(&v113->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v113->_vptr$sp_counted_base + 3))(v113);
      }
    }
    v100 = (volatile signed __int32 *)texture.data.pn.pi_;
    if ( texture.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 16LL))(v100);
        if ( !_InterlockedSub(v100 + 3, 1u) )
          goto LABEL_315;
      }
    }
    return retstr;
  }
  v88 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v88->_vptr$sp_counted_base + 2))(v88);
      if ( !_InterlockedSub(&v88->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v88->_vptr$sp_counted_base + 3))(v88);
    }
  }
  v89 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 2))(v89);
      if ( !_InterlockedSub(&v89->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 3))(v89);
    }
  }
LABEL_232:
  contexta = v5;
  v133 = retstr;
  if ( (v6->cookie & 4) != 0 && (v90 = (__int64 *)v6->children.object.px) != 0 && (v91 = *v90, v90[1] != *v90) )
  {
    v114 = 0;
    v115 = 0;
    v92 = 0;
    do
    {
      v116 = *(_QWORD *)(v91 + v114);
      v117 = *(_QWORD *)(v116 + 24);
      v118 = Class_getDescriptorPtr(0);
      v119 = *(unsigned __int16 *)(v117 + 726) - *((unsigned __int16 *)v118 + 363);
      v120 = *((unsigned __int16 *)v118 + 364);
      v121 = 0;
      if ( v119 <= v120 )
        v121 = v116;
      if ( v121 )
        v92 = v121;
      ++v115;
      v91 = *v90;
      v114 += 16;
    }
    while ( v115 < (v90[1] - *v90) >> 4 );
  }
  else
  {
    v92 = 0;
  }
  v93 = 4 * (RBX::PartInstance::getRenderMaterial(part) == RBX::PartMaterial::FORCE_FIELD_MATERIAL);
  retstr = v133;
  if ( v92 )
  {
    v94 = *(_QWORD *)(v92 + 24);
    v95 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v94 + 726) - (unsigned int)*((unsigned __int16 *)v95 + 363) <= *((unsigned __int16 *)v95
                                                                                              + 364) )
    {
      if ( *(_DWORD *)(v92 + 224) != 5 )
        goto LABEL_250;
      v97 = v92;
    }
    else
    {
      v96 = *(_QWORD *)(v92 + 24);
      v97 = 0;
      v98 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v96 + 726) - (unsigned int)*((unsigned __int16 *)v98 + 363) <= *((unsigned __int16 *)v98
                                                                                                + 364) )
        v97 = v92;
      if ( !v97 )
        goto LABEL_250;
    }
    v99 = *(unsigned __int8 *)(v97 + 176);
    if ( (v99 & 1) != 0 )
    {
      if ( *(_QWORD *)(v97 + 184) )
      {
LABEL_246:
        RBX::Graphics::MaterialGenerator::createTexturedMaterialForAsset(
          (__m128i *)__first,
          (std::equal_to<std::string > *)this,
          part,
          (char *)(v97 + 176),
          2u,
          (const RBX::Instance *)contexta,
          (const std::string *)v97,
          RBX::FileMesh::prop_TextureId.name);
        v133->material.px = __first[0].part;
        v100 = (volatile signed __int32 *)__first[0].mesh;
        v133->material.pn.pi_ = (boost::detail::sp_counted_base *)__first[0].mesh;
        if ( v100 )
        {
          _InterlockedAdd(v100 + 2, 1u);
          v133->flags = 1;
          v133->features = v93;
          v133->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
          if ( _InterlockedSub(v100 + 2, 1u) )
            return retstr;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 16LL))(v100);
          if ( _InterlockedSub(v100 + 3, 1u) )
            return retstr;
LABEL_315:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 24LL))(v100);
          return retstr;
        }
LABEL_291:
        v133->flags = 1;
        v133->features = v93;
        v133->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
        return retstr;
      }
    }
    else if ( v99 >> 1 )
    {
      goto LABEL_246;
    }
    v112 = RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL;
    v108 = v133;
    v109 = this;
    v110 = part;
    v111 = contexta;
    goto LABEL_289;
  }
LABEL_250:
  v101 = part->descriptor;
  v102 = Class_getDescriptorPtr(0);
  if ( !part
    || *((unsigned __int16 *)v101 + 363) - (unsigned int)*((unsigned __int16 *)v102 + 363) > *((unsigned __int16 *)v102
                                                                                             + 364) )
  {
    if ( (contexta & 0x80u) != 0
      || v92
      && (v105 = *(_QWORD *)(v92 + 24),
          v106 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v105 + 726) - (unsigned int)*((unsigned __int16 *)v106 + 363) <= *((unsigned __int16 *)v106
                                                                                                 + 364))
      && !*(_DWORD *)(v92 + 224) )
    {
      v112 = RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL;
      v108 = v133;
      v109 = this;
      v110 = part;
      v111 = contexta;
      goto LABEL_289;
    }
    goto LABEL_265;
  }
  if ( (contexta & 0x200) == 0 )
  {
    px_low = LOBYTE(part[1].onDemandPtr.px);
    if ( (px_low & 1) != 0 )
    {
      if ( part[1].ancestryChangedSignal.head.px )
      {
LABEL_255:
        v104 = LOBYTE(part[1].combinedSignal.head.px);
        if ( (v104 & 1) != 0 )
        {
          if ( *(_QWORD *)part[1].gap80 )
          {
LABEL_257:
            RBX::Graphics::MaterialGenerator::createTexturedMaterialForAsset(
              (__m128i *)__first,
              (std::equal_to<std::string > *)this,
              part,
              (char *)&part[1].combinedSignal,
              2u,
              (const RBX::Instance *)contexta,
              (const std::string *)part,
              stru_2A5A6B0.name);
            v133->material.px = __first[0].part;
            v100 = (volatile signed __int32 *)__first[0].mesh;
            v133->material.pn.pi_ = (boost::detail::sp_counted_base *)__first[0].mesh;
            if ( v100 )
            {
              _InterlockedAdd(v100 + 2, 1u);
              v133->flags = 1;
              v133->features = v93;
              v133->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
              if ( _InterlockedSub(v100 + 2, 1u) )
                return retstr;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 16LL))(v100);
              if ( _InterlockedSub(v100 + 3, 1u) )
                return retstr;
              goto LABEL_315;
            }
            goto LABEL_291;
          }
        }
        else if ( v104 >> 1 )
        {
          goto LABEL_257;
        }
LABEL_265:
        RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
        v108 = v133;
        v109 = this;
        v110 = part;
        v111 = contexta;
        v112 = RenderMaterial;
LABEL_289:
        RBX::Graphics::MaterialGenerator::createDefaultMaterial(v108, v109, v110, v111, v112);
        return retstr;
      }
    }
    else if ( px_low >> 1 )
    {
      goto LABEL_255;
    }
    v123 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
    RBX::ContentId::ContentId((RBX::ContentId *)&texture, "rbxasset://textures/meshPartFallback.png");
    memset(__first, 0, 72);
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&__comp,
      v123,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&texture,
      (const RBX::InstanceIdentifier *)((char *)&dword_0 + 2),
      55.0);
    if ( ((__int64)__first[2].part & 1) != 0 )
      operator delete(*(void **)&__first[2].quality);
    if ( ((__int64)__first[1].part & 1) != 0 )
    {
      operator delete(*(void **)&__first[1].quality);
      if ( ((__int64)__first[0].part & 1) == 0 )
      {
LABEL_297:
        if ( ((__int64)texture.data.px & 1) == 0 )
          goto LABEL_299;
        goto LABEL_298;
      }
    }
    else if ( ((__int64)__first[0].part & 1) == 0 )
    {
      goto LABEL_297;
    }
    operator delete(*(void **)&__first[0].quality);
    if ( ((__int64)texture.data.px & 1) == 0 )
    {
LABEL_299:
      BYTE1(__first[0].quality) = 0;
      HIWORD(__first[0].quality) = 0;
      *((_DWORD *)&__first[0].quality + 1) = 0;
      strcpy((char *)__first, " meshPartFallbac");
      RBX::Graphics::MaterialGenerator::createTexturedMaterial(
        (__m128i *)&texture,
        (std::equal_to<std::string > *)this,
        part,
        &__comp.first,
        (const std::string *)__first,
        contexta);
      v133->material.px = texture.data.px;
      v124 = texture.data.pn.pi_;
      v133->material.pn.pi_ = texture.data.pn.pi_;
      if ( v124 )
      {
        _InterlockedAdd(&v124->use_count_, 1u);
        v133->flags = 1;
        v133->features = v93;
        v133->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
        if ( !_InterlockedSub(&v124->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v124->_vptr$sp_counted_base + 2))(v124);
          if ( !_InterlockedSub(&v124->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v124->_vptr$sp_counted_base + 3))(v124);
        }
      }
      else
      {
        v133->flags = 1;
        v133->features = v93;
        v133->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
      }
      if ( ((__int64)__first[0].part & 1) != 0 )
        operator delete(*(void **)&__first[0].quality);
      v100 = (volatile signed __int32 *)__comp.first.data.pn.pi_;
      if ( __comp.first.data.pn.pi_ )
      {
        if ( !_InterlockedSub(&__comp.first.data.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 16LL))(v100);
          if ( !_InterlockedSub(v100 + 3, 1u) )
            goto LABEL_315;
        }
      }
      return retstr;
    }
LABEL_298:
    operator delete(job.px);
    goto LABEL_299;
  }
  RBX::Graphics::MaterialGenerator::createBaseMaterial(
    (boost::shared_ptr<RBX::Graphics::Material> *)__first,
    (RBX::Graphics::VisualEngine **)this,
    contexta);
  v133->material.px = __first[0].part;
  v100 = (volatile signed __int32 *)__first[0].mesh;
  v133->material.pn.pi_ = (boost::detail::sp_counted_base *)__first[0].mesh;
  if ( !v100 )
  {
    *(_OWORD *)&v133->flags = 0;
    *(_QWORD *)&v133->uvOffsetScale.z = 0x3F8000003F800000LL;
    return retstr;
  }
  _InterlockedAdd(v100 + 2, 1u);
  *(_OWORD *)&v133->flags = 0;
  *(_QWORD *)&v133->uvOffsetScale.z = 0x3F8000003F800000LL;
  if ( !_InterlockedSub(v100 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 16LL))(v100);
    if ( !_InterlockedSub(v100 + 3, 1u) )
      goto LABEL_315;
  }
  return retstr;
}


// Address: 0x208ec20 | Name: _ZN3RBX8Graphics17MaterialGenerator22createMaterialForDecalEPNS_5DecalEj
RBX::Graphics::MaterialGenerator::Result *__fastcall RBX::Graphics::MaterialGenerator::createMaterialForDecal(
        RBX::Graphics::MaterialGenerator::Result *__return_ptr retstr,
        RBX::Graphics::MaterialGenerator *this,
        RBX::Decal *decal,
        unsigned int flags)
{
  const RBX::Instance *v4; // r9
  unsigned __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  __m128i v8; // [rsp+8h] [rbp-20h] BYREF

  v4 = (const RBX::Instance *)flags;
  v5 = *((unsigned __int8 *)decal + 176);
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 )
      goto LABEL_3;
LABEL_8:
    *(_OWORD *)&retstr->flags = 0;
    retstr->material = 0;
    *(_QWORD *)&retstr->uvOffsetScale.z = 0x3F8000003F800000LL;
    return retstr;
  }
  if ( !*((_QWORD *)decal + 23) )
    goto LABEL_8;
LABEL_3:
  RBX::Graphics::MaterialGenerator::createTexturedMaterialForAsset(
    &v8,
    (std::equal_to<std::string > *)this,
    0,
    (char *)decal + 176,
    4u,
    v4,
    decal,
    RBX::Decal::prop_Texture.name);
  retstr->material.px = (boost::shared_ptr<RBX::Graphics::Material>::element_type *)v8.m128i_i64[0];
  v6 = (volatile signed __int32 *)v8.m128i_i64[1];
  retstr->material.pn.pi_ = (boost::detail::sp_counted_base *)v8.m128i_i64[1];
  if ( v6 )
  {
    _InterlockedAdd(v6 + 2, 1u);
    *(_QWORD *)&retstr->flags = 1;
    retstr->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  else
  {
    *(_QWORD *)&retstr->flags = 1;
    retstr->uvOffsetScale = (G3D::Vector4)xmmword_3E5C00;
  }
  return retstr;
}


// Address: 0x208ed20 | Name: _ZN3RBX8Graphics17MaterialGenerator14createMaterialEPNS_12PartInstanceEPNS_5DecalEPKNS_18HumanoidIdentifierEj
RBX::Graphics::MaterialGenerator::Result *__fastcall RBX::Graphics::MaterialGenerator::createMaterial(
        RBX::Graphics::MaterialGenerator::Result *__return_ptr retstr,
        RBX::Graphics::MaterialGenerator *this,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::HumanoidIdentifier *hi,
        unsigned int flags)
{
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ebp

  if ( decal )
  {
    v8 = *((_QWORD *)decal + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v10 = flags | 0x10;
    else
      v10 = flags | 8;
    RBX::Graphics::MaterialGenerator::createMaterialForDecal(retstr, this, decal, v10);
  }
  else
  {
    RBX::Graphics::MaterialGenerator::createMaterialForPart(retstr, this, part, hi, flags);
  }
  return retstr;
}


// Address: 0x208eda0 | Name: _ZN3RBX8Graphics17MaterialGenerator23invalidateCompositCacheEv
void __fastcall RBX::Graphics::MaterialGenerator::invalidateCompositCache(RBX::Graphics::MaterialGenerator *this)
{
  volatile signed __int32 *v1; // rbx

  *(_OWORD *)((char *)&stru_26C208.r_offset + (_QWORD)this) = 0;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 317507);
  *((_QWORD *)this + 317507) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x208edf0 | Name: _ZN3RBX8Graphics17MaterialGenerator25garbageCollectIncrementalEv
void __fastcall RBX::Graphics::MaterialGenerator::garbageCollectIncremental(RBX::Graphics::MaterialGenerator *this)
{
  RBX::Graphics::MaterialGenerator *v1; // r14
  unsigned __int64 i; // rbx
  __int64 v3; // r13
  unsigned __int64 v4; // rax
  unsigned __int64 *v5; // rdx
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > > *v11; // rbp
  soap *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  size_t v18; // rsi
  const std::equal_to<std::string > *v19; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // r9
  _QWORD *v23; // r15
  _QWORD *v24; // r13
  unsigned __int64 j; // rbx
  __int64 v26; // rax
  int v27; // edx
  uint64_t enterTimestamp; // [rsp+0h] [rbp-78h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-70h]
  unsigned __int64 v30; // [rsp+18h] [rbp-60h]
  __int128 v31; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  soap *v33; // [rsp+38h] [rbp-40h]
  _QWORD *v34; // [rsp+40h] [rbp-38h]

  v1 = this;
  if ( !(_BYTE)byte_2AD4CE8 && __cxa_guard_acquire(&byte_2AD4CE8) )
  {
    qword_2AD4CE0 = RBX::Profiler::getToken("Render", "MaterialGenerator::garbageCollectIncremental", -1);
    __cxa_guard_release(&byte_2AD4CE8);
    v1 = this;
  }
  token = qword_2AD4CE0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4CE0);
  for ( i = 0; i < 0xF20; ++i )
  {
    v3 = 80 * i;
    v4 = *(unsigned __int64 *)((char *)&stru_1F3218.r_offset + (_QWORD)v1 + 80 * i);
    v5 = (unsigned __int64 *)((char *)v1 + 80 * i + 2044472);
    if ( !v4 )
    {
      *v5 = 0;
      std::string::assign((char *)v1 + v3 + 2044480, &uri_string);
      continue;
    }
    v6 = *(unsigned __int64 *)((char *)&stru_1F3218.r_offset + (_QWORD)v1 + 80 * i);
    if ( v4 < *v5 )
      v6 = *v5;
    v7 = v6 - *v5 + 8;
    if ( v7 >= v4 )
      v7 = *(unsigned __int64 *)((char *)&stru_1F3218.r_offset + (_QWORD)v1 + 80 * i);
    v8 = *((unsigned __int8 *)v1 + v3 + 2044480);
    v34 = (_QWORD *)((char *)v1 + 80 * i + 2044472);
    v30 = i;
    if ( (v8 & 1) != 0 )
    {
      v9 = *(char **)((char *)v1 + v3 + 2044496);
      v10 = *(unsigned __int64 *)((char *)&stru_1F3248.r_offset + (_QWORD)v1 + v3);
    }
    else
    {
      v10 = v8 >> 1;
      v9 = (char *)v1 + v3 + 2044481;
    }
    v11 = (boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > > *)((char *)v1 + v3 + 2044424);
    v12 = (soap *)((char *)v1 + v3 + 2044480);
    if ( v10 )
    {
      v13 = v10 & 1;
      if ( v10 == 1 )
      {
        v14 = 0;
        if ( !v13 )
          goto LABEL_21;
      }
      else
      {
        v15 = (__int64)v1 + v3 + 2044424;
        v16 = v13 - v10;
        v14 = 0;
        do
        {
          v17 = v14 ^ (*v9 + (v14 >> 2) + (v14 << 6) + 2654435769u);
          v14 = v17 ^ (v9[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
          v9 += 2;
          v16 += 2LL;
        }
        while ( v16 );
        v1 = this;
        v11 = (boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > > *)v15;
        if ( !v13 )
          goto LABEL_21;
      }
      v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v9;
    }
    else
    {
      v14 = 0;
    }
LABEL_21:
    v18 = 2147483649u
        * ((21
          * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
           ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
            ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28));
    v19 = (const std::equal_to<std::string > *)v1 + v3 + v11->table_.current_ + 2044425;
    v33 = v12;
    v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &v11->table_,
                  v18,
                  (const std::string *)v12,
                  v19).node_;
    v23 = (_QWORD *)((char *)v1 + v3 + 2044440);
    if ( v7 )
    {
      v24 = (_QWORD *)((char *)v1 + v3 + 2044432);
      for ( j = 0; j < v7; ++j )
      {
        if ( !v20.node_ )
        {
          if ( *v23 )
            v20.node_ = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::node_pointer *)(v24[4] + 8LL * *v24);
          else
            v20.node_ = 0;
        }
        v26 = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 4);
        if ( v26 && *(_DWORD *)(v26 + 8) == 1 )
          v20.node_ = boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>>::erase(
                        v11,
                        (boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::const_iterator_0)v20.node_).node_;
        else
          v20.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::node_pointer)v20.node_->next_;
      }
    }
    v27 = (int)v34;
    *v34 = *v23;
    if ( v20.node_ )
    {
      std::string::basic_string(&v31, &v20.node_->value_base_);
    }
    else
    {
      v31 = 0;
      ptr = 0;
    }
    v1 = this;
    i = v30;
    std::string::operator=(v33, (int)&v31, v27, v20.node_, (size_t)v21.node_, v22.node_);
    if ( (v31 & 1) != 0 )
      operator delete(ptr);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x208f200 | Name: _ZN3RBX8Graphics17MaterialGenerator18garbageCollectFullEv
void __fastcall RBX::Graphics::MaterialGenerator::garbageCollectFull(RBX::Graphics::MaterialGenerator *this)
{
  __int64 i; // r13
  __int64 v2; // rbx
  __int64 v3; // rcx
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::node_pointer node; // rax
  __int64 v5; // rcx

  for ( i = 0; i != 3872; ++i )
  {
    v2 = 80 * i;
    v3 = *(unsigned __int64 *)((char *)&stru_1F3218.r_offset + (_QWORD)this + 80 * i);
    if ( v3 )
    {
      node = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::node_pointer *)(*(unsigned __int64 *)((char *)&stru_1F3230.r_offset + (_QWORD)this + v2) + 8LL * *(_QWORD *)((char *)this + v2 + 2044432));
      if ( node )
      {
        do
        {
          v5 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
          if ( v5 && *(_DWORD *)(v5 + 8) == 1 )
            node = boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>>::erase(
                     (boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > > *)((char *)this + v2 + 2044424),
                     (boost::unordered::unordered_map<std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::const_iterator_0)node).node_;
          else
            node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > > >::node_pointer)node->next_;
        }
        while ( node );
        v3 = *(_QWORD *)((char *)this + v2 + 2044440);
      }
    }
    else
    {
      v3 = 0;
    }
    *(_QWORD *)((char *)this + v2 + 2044472) = v3;
    std::string::assign((char *)this + v2 + 2044480, &uri_string);
  }
}


// Address: 0x208f2d0 | Name: _ZN3RBX8Graphics17MaterialGenerator11getSpecularENS_12PartMaterialE
RBX::Vector2int16 __fastcall RBX::Graphics::MaterialGenerator::getSpecular(RBX::PartMaterial material)
{
  __int64 v1; // rax
  int v2; // ecx

  if ( material > 879 )
  {
    if ( material <= 1279 )
    {
      if ( material <= 1055 )
      {
        if ( material == RBX::PartMaterial::COBBLESTONE_MATERIAL )
        {
          LODWORD(v1) = 120;
          return (RBX::Vector2int16)v1;
        }
        if ( material == RBX::PartMaterial::RUST_MATERIAL )
        {
          LODWORD(v1) = 5242980;
          return (RBX::Vector2int16)v1;
        }
      }
      else
      {
        switch ( material )
        {
          case RBX::PartMaterial::DIAMONDPLATE_MATERIAL:
            return (RBX::Vector2int16)((char *)&loc_FF004A + 6);
          case RBX::PartMaterial::ALUMINUM_MATERIAL:
            return (RBX::Vector2int16)((char *)&loc_FF004A + 4);
          case RBX::PartMaterial::METAL_MATERIAL:
            return (RBX::Vector2int16)&loc_FF0044;
        }
      }
    }
    else if ( material > 1535 )
    {
      if ( material == RBX::PartMaterial::ICE_MATERIAL || material == RBX::PartMaterial::GLASS_MATERIAL )
      {
        LODWORD(v1) = 40;
        return (RBX::Vector2int16)v1;
      }
      if ( material == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
      {
        LODWORD(v1) = 85;
        return (RBX::Vector2int16)v1;
      }
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::GRASS_MATERIAL:
          LODWORD(v1) = 110;
          return (RBX::Vector2int16)v1;
        case RBX::PartMaterial::SAND_MATERIAL:
          LODWORD(v1) = 188;
          return (RBX::Vector2int16)v1;
        case RBX::PartMaterial::FABRIC_MATERIAL:
          LODWORD(v1) = 235;
          return (RBX::Vector2int16)v1;
      }
    }
    goto LABEL_50;
  }
  if ( material <= 783 )
  {
    if ( material <= 287 )
    {
      v2 = 153;
      if ( material == RBX::PartMaterial::PLASTIC_MATERIAL )
      {
LABEL_51:
        LODWORD(v1) = v2;
        return (RBX::Vector2int16)v1;
      }
      if ( material == RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL )
      {
        LODWORD(v1) = 60;
        return (RBX::Vector2int16)v1;
      }
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::NEON_MATERIAL:
          LODWORD(v1) = 146;
          return (RBX::Vector2int16)v1;
        case RBX::PartMaterial::WOOD_MATERIAL:
          LODWORD(v1) = 100;
          return (RBX::Vector2int16)v1;
        case RBX::PartMaterial::WOODPLANKS_MATERIAL:
          LODWORD(v1) = 90;
          return (RBX::Vector2int16)v1;
      }
    }
    goto LABEL_50;
  }
  if ( material > (RBX::PartMaterial::LIMESTONE_MATERIAL|0xB) )
  {
    switch ( material )
    {
      case RBX::PartMaterial::GRANITE_MATERIAL:
        LODWORD(v1) = 100;
        return (RBX::Vector2int16)v1;
      case RBX::PartMaterial::BRICK_MATERIAL:
        LODWORD(v1) = 196;
        return (RBX::Vector2int16)v1;
      case RBX::PartMaterial::PEBBLE_MATERIAL:
        LODWORD(v1) = 180;
        return (RBX::Vector2int16)v1;
    }
    goto LABEL_50;
  }
  if ( material == RBX::PartMaterial::MARBLE_MATERIAL )
  {
    LODWORD(v1) = 50;
    return (RBX::Vector2int16)v1;
  }
  if ( material == RBX::PartMaterial::SLATE_MATERIAL )
  {
    LODWORD(v1) = 170;
    return (RBX::Vector2int16)v1;
  }
  if ( material != RBX::PartMaterial::CONCRETE_MATERIAL )
  {
LABEL_50:
    v2 = 0;
    goto LABEL_51;
  }
  LODWORD(v1) = 140;
  return (RBX::Vector2int16)v1;
}


// Address: 0x208f4e0 | Name: _ZN3RBX8Graphics17MaterialGenerator20roughnessToAmplitudeEs
float __fastcall RBX::Graphics::MaterialGenerator::roughnessToAmplitude(G3D::int16 roughness)
{
  return 18.0 / (float)((float)(3.1415927 * (float)((float)roughness / 255.0)) * (float)((float)roughness / 255.0));
}


// Address: 0x208f510 | Name: _ZN3RBX8Graphics17MaterialGenerator11createFlagsEbPNS_12PartInstanceEPKNS_18HumanoidIdentifierERb
unsigned int __fastcall RBX::Graphics::MaterialGenerator::createFlags(
        bool skinned,
        RBX::PartInstance *part,
        const RBX::HumanoidIdentifier *hi,
        bool *ignoreDecalsOut)
{
  bool isPartComposited; // r12
  int v7; // ebp
  char v8; // r12
  unsigned __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned int result; // eax

  *ignoreDecalsOut = 0;
  if ( !hi )
  {
    v7 = skinned;
    v8 = 0;
    goto LABEL_19;
  }
  if ( *(_QWORD *)hi )
    isPartComposited = RBX::HumanoidIdentifier::isPartComposited(hi, part);
  else
    isPartComposited = 0;
  v7 = skinned;
  if ( RBX::HumanoidIdentifier::getBodyPartType(hi, part) )
  {
    if ( isPartComposited )
      goto LABEL_8;
LABEL_18:
    v8 = 0;
    goto LABEL_19;
  }
  if ( RBX::HumanoidIdentifier::isPartHead(hi, part) )
    v7 = skinned + 128;
  if ( !isPartComposited )
    goto LABEL_18;
LABEL_8:
  if ( !*(_DWORD *)(*(_QWORD *)hi + 708LL)
    && RBX::HumanoidIdentifier::getBodyPartType(hi, part) == RBX::HumanoidIdentifier::BodyPartType::PartType_Torso )
  {
    v9 = *((unsigned __int8 *)hi + 232);
    if ( (v9 & 1) == 0 )
    {
      if ( !(v9 >> 1) )
        goto LABEL_13;
      goto LABEL_12;
    }
    if ( *((_QWORD *)hi + 30) )
LABEL_12:
      *ignoreDecalsOut = 1;
  }
LABEL_13:
  v7 |= 0x60u;
  v8 = 1;
  if ( RBX::HumanoidIdentifier::getBodyPartType(hi, part) == RBX::HumanoidIdentifier::BodyPartType::PartType_Head )
    *ignoreDecalsOut = 1;
LABEL_19:
  v10 = v7 + 2048;
  if ( RBX::PartInstance::getRenderMaterial(part) != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
    v10 = v7;
  if ( RBX::PartInstance::getTransparencyUi(part) > 0.0 )
    return v10 | 2;
  result = v10 | 4;
  if ( !v8 )
    return v10;
  return result;
}


// Address: 0x208f630 | Name: _ZN3RBX8Graphics17MaterialGenerator9getTilingENS_12PartMaterialE
float __fastcall RBX::Graphics::MaterialGenerator::getTiling(RBX::PartMaterial material)
{
  if ( material > 879 )
  {
    if ( material > 1279 )
    {
      if ( material > 1535 )
      {
        if ( material != RBX::PartMaterial::ICE_MATERIAL )
        {
          if ( material == RBX::PartMaterial::GLASS_MATERIAL || material == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
            return 0.25;
          return 1.0;
        }
      }
      else
      {
        if ( material == RBX::PartMaterial::GRASS_MATERIAL )
          return 0.15000001;
        if ( material != RBX::PartMaterial::SAND_MATERIAL )
        {
          if ( material == RBX::PartMaterial::FABRIC_MATERIAL )
            return 0.15000001;
          return 1.0;
        }
      }
      return 0.1;
    }
    if ( material <= 1055 )
    {
      if ( material != RBX::PartMaterial::COBBLESTONE_MATERIAL )
      {
        if ( material == RBX::PartMaterial::RUST_MATERIAL )
          return 0.1;
        return 1.0;
      }
      return 0.067500003;
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::DIAMONDPLATE_MATERIAL:
          return 0.2;
        case RBX::PartMaterial::ALUMINUM_MATERIAL:
          return 0.1;
        case RBX::PartMaterial::METAL_MATERIAL:
          return 0.2;
        default:
          return 1.0;
      }
    }
  }
  else if ( material <= 783 )
  {
    if ( material <= 287 )
    {
      if ( material == RBX::PartMaterial::PLASTIC_MATERIAL )
        return 1.3;
      else
        return 1.0;
    }
    else
    {
      if ( material == RBX::PartMaterial::NEON_MATERIAL )
        return 1.0;
      if ( material != RBX::PartMaterial::WOOD_MATERIAL )
      {
        if ( material == RBX::PartMaterial::WOODPLANKS_MATERIAL )
          return 0.125;
        return 1.0;
      }
      return 0.2;
    }
  }
  else
  {
    if ( material <= (RBX::PartMaterial::LIMESTONE_MATERIAL|0xB) )
    {
      if ( material != RBX::PartMaterial::MARBLE_MATERIAL && material != RBX::PartMaterial::SLATE_MATERIAL )
      {
        if ( material == RBX::PartMaterial::CONCRETE_MATERIAL )
          return 0.15000001;
        return 1.0;
      }
      return 0.1;
    }
    if ( material == RBX::PartMaterial::GRANITE_MATERIAL )
      return 0.1;
    if ( material != RBX::PartMaterial::BRICK_MATERIAL )
    {
      if ( material == RBX::PartMaterial::PEBBLE_MATERIAL )
        return 0.1;
      return 1.0;
    }
    return 0.125;
  }
}


// Address: 0x208f7f0 | Name: _ZN3RBX8Graphics17MaterialGenerator18getDiffuseMapStageEv
unsigned int __cdecl RBX::Graphics::MaterialGenerator::getDiffuseMapStage()
{
  return 3;
}


// Address: 0x208f800 | Name: _ZN3RBX8GraphicsL21setupMaterialTexturesEPNS0_12VisualEngineERKNS0_18RenderMaterialDescERNS0_9TechniqueENS_12PartMaterialEPKNS0_10TextureRefE
void __fastcall RBX::Graphics::setupMaterialTextures(
        RBX::Graphics::VisualEngine *ve,
        const RBX::Graphics::RenderMaterialDesc *renderMaterialDesc,
        RBX::Graphics::Technique *technique,
        RBX::PartMaterial renderMaterial,
        const RBX::Graphics::TextureRef *wangTileTex)
{
  RBX::ContentId *v8; // r14
  const char *MaterialName; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  char *v16; // rsi
  unsigned __int64 v17; // rdx
  char *v18; // rsi
  unsigned __int64 v19; // rdx
  char *v20; // rsi
  unsigned __int64 v21; // rdx
  unsigned __int8 v22; // r14
  unsigned __int64 v23; // rax
  bool v24; // bp
  unsigned __int64 v25; // r13
  unsigned int v26; // r15d
  unsigned __int64 v27; // r12
  const unsigned __int16 **v28; // rax
  char *v29; // rcx
  const unsigned __int16 **v30; // rdx
  _BYTE *v31; // rbx
  __int64 v32; // rbp
  char *v33; // r14
  const unsigned __int16 **v34; // r13
  const __int32_t **v35; // rax
  unsigned __int64 v36; // rax
  unsigned __int8 v37; // r12
  unsigned __int64 v38; // rax
  bool v39; // r15
  unsigned int v40; // ebp
  unsigned __int64 v41; // r13
  unsigned __int64 v42; // rbx
  const unsigned __int16 **v43; // rax
  unsigned __int64 v44; // rsi
  char *v45; // rcx
  const unsigned __int16 **v46; // rdx
  _BYTE *v47; // r14
  __int64 v48; // rbx
  char *v49; // r15
  const unsigned __int16 **v50; // r12
  const __int32_t **v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int8 v53; // r12
  unsigned __int64 v54; // rax
  bool v55; // r15
  unsigned int v56; // ebp
  unsigned __int64 v57; // r13
  unsigned __int64 v58; // rbx
  const unsigned __int16 **v59; // rax
  unsigned __int64 v60; // rsi
  char *v61; // rcx
  const unsigned __int16 **v62; // rdx
  _BYTE *v63; // r14
  __int64 v64; // rbx
  char *v65; // r15
  const unsigned __int16 **v66; // r12
  const __int32_t **v67; // rax
  unsigned __int64 v68; // rax
  unsigned __int8 v69; // r12
  unsigned __int64 v70; // rax
  bool v71; // r15
  unsigned int v72; // ebp
  unsigned __int64 v73; // r13
  unsigned __int64 v74; // rbx
  const unsigned __int16 **v75; // rax
  unsigned __int64 v76; // rsi
  char *v77; // rcx
  const unsigned __int16 **v78; // rdx
  _BYTE *v79; // r14
  __int64 v80; // rbx
  char *v81; // r15
  const unsigned __int16 **v82; // r12
  const __int32_t **v83; // rax
  unsigned __int64 v84; // rax
  const RBX::Graphics::RenderMaterialDesc *v85; // rbp
  RBX::ContentId *v86; // r12
  RBX::Graphics::Technique *v87; // r15
  RBX::Graphics::TextureRef *v88; // r14
  boost::detail::sp_counted_base *v89; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v91; // rbx
  boost::detail::sp_counted_base *v92; // rbx
  boost::detail::sp_counted_base *v93; // rbx
  boost::detail::sp_counted_base *v94; // rbx
  __m128i v95; // [rsp+0h] [rbp-178h] BYREF
  void *ptr; // [rsp+10h] [rbp-168h]
  RBX::Graphics::TextureRef texture; // [rsp+20h] [rbp-158h] BYREF
  void *v98[2]; // [rsp+30h] [rbp-148h]
  void *v99[2]; // [rsp+40h] [rbp-138h]
  __int128 v100; // [rsp+50h] [rbp-128h]
  void *v101; // [rsp+60h] [rbp-118h]
  RBX::Graphics::TextureRef v102; // [rsp+70h] [rbp-108h] BYREF
  unsigned __int8 v103; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v104[23]; // [rsp+81h] [rbp-F7h]
  unsigned __int8 v105; // [rsp+A0h] [rbp-D8h] BYREF
  char v106; // [rsp+A1h] [rbp-D7h] BYREF
  unsigned __int64 v107; // [rsp+A8h] [rbp-D0h]
  void *v108; // [rsp+B0h] [rbp-C8h]
  unsigned __int8 v109; // [rsp+B8h] [rbp-C0h] BYREF
  char v110; // [rsp+B9h] [rbp-BFh] BYREF
  unsigned __int64 v111; // [rsp+C0h] [rbp-B8h]
  void *v112; // [rsp+C8h] [rbp-B0h]
  unsigned __int8 v113; // [rsp+D0h] [rbp-A8h] BYREF
  char v114; // [rsp+D1h] [rbp-A7h] BYREF
  unsigned __int64 v115; // [rsp+D8h] [rbp-A0h]
  void *v116; // [rsp+E0h] [rbp-98h]
  unsigned __int8 v117; // [rsp+E8h] [rbp-90h] BYREF
  char v118; // [rsp+E9h] [rbp-8Fh] BYREF
  unsigned __int64 v119; // [rsp+F0h] [rbp-88h]
  void *v120; // [rsp+F8h] [rbp-80h]
  RBX::Graphics::SamplerState state; // [rsp+100h] [rbp-78h] BYREF
  unsigned __int8 v122; // [rsp+110h] [rbp-68h] BYREF
  char v123[11]; // [rsp+111h] [rbp-67h] BYREF
  int v124; // [rsp+11Ch] [rbp-5Ch]
  void *v125; // [rsp+120h] [rbp-58h]
  RBX::ContentId *id; // [rsp+128h] [rbp-50h]
  RBX::Graphics::TextureRef *v127; // [rsp+130h] [rbp-48h]
  RBX::Graphics::Technique *v128; // [rsp+138h] [rbp-40h]
  const RBX::Graphics::RenderMaterialDesc *v129; // [rsp+140h] [rbp-38h]

  if ( renderMaterial == RBX::PartMaterial::NEON_MATERIAL )
  {
    RBX::Graphics::setupSmoothPlasticTextures(ve, technique);
    return;
  }
  if ( renderMaterial == RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL
    || renderMaterial == RBX::PartMaterial::PLASTIC_MATERIAL )
  {
    RBX::Graphics::setupPlasticTextures(ve, technique);
    return;
  }
  v8 = (RBX::ContentId *)*((_QWORD *)ve + 204);
  *(_QWORD *)&v104[15] = 0x2F73657200LL;
  v103 = 40;
  *(__m128i *)v104 = _mm_loadu_si128((const __m128i *)&xmmword_46B1ED);
  MaterialName = RBX::Graphics::getMaterialName(renderMaterial);
  std::string::append(&v103, MaterialName);
  std::string::append(&v103, "/");
  v10 = *((unsigned __int8 *)renderMaterialDesc + 168);
  if ( (v10 & 1) != 0 )
  {
    if ( *((_QWORD *)renderMaterialDesc + 22) )
    {
LABEL_8:
      std::string::basic_string(&v117, (char *)renderMaterialDesc + 168);
      goto LABEL_11;
    }
  }
  else if ( v10 >> 1 )
  {
    goto LABEL_8;
  }
  std::operator+<char>((__int64)&v117, &v103, "diffuse");
LABEL_11:
  v11 = *((unsigned __int8 *)renderMaterialDesc + 192);
  if ( (v11 & 1) != 0 )
  {
    if ( *((_QWORD *)renderMaterialDesc + 25) )
    {
LABEL_13:
      std::string::basic_string(&v113, (char *)renderMaterialDesc + 192);
      goto LABEL_16;
    }
  }
  else if ( v11 >> 1 )
  {
    goto LABEL_13;
  }
  std::operator+<char>((__int64)&v113, &v103, "normal");
LABEL_16:
  v12 = *((unsigned __int8 *)renderMaterialDesc + 240);
  if ( (v12 & 1) != 0 )
  {
    if ( *((_QWORD *)renderMaterialDesc + 31) )
    {
LABEL_18:
      std::string::basic_string(&v109, (char *)renderMaterialDesc + 240);
      goto LABEL_21;
    }
  }
  else if ( v12 >> 1 )
  {
    goto LABEL_18;
  }
  std::operator+<char>((__int64)&v109, &v103, "normaldetail");
LABEL_21:
  v124 = 0;
  v125 = 0;
  v122 = 20;
  strcpy(v123, "reflection");
  v13 = *((unsigned __int8 *)renderMaterialDesc + 216);
  if ( (v13 & 1) != 0 )
  {
    if ( *((_QWORD *)renderMaterialDesc + 28) )
    {
LABEL_23:
      std::string::basic_string(&v105, (char *)renderMaterialDesc + 216);
      goto LABEL_26;
    }
  }
  else if ( v13 >> 1 )
  {
    goto LABEL_23;
  }
  std::operator+<char>((__int64)&v105, &v103, &v122);
LABEL_26:
  if ( (xmmword_2AD4C78 & 1) != 0 )
  {
    v14 = (char *)qword_2AD4C88;
    v15 = *((_QWORD *)&xmmword_2AD4C78 + 1);
  }
  else
  {
    v15 = (unsigned __int64)(unsigned __int8)xmmword_2AD4C78 >> 1;
    v14 = (char *)&xmmword_2AD4C78 + 1;
  }
  std::string::append(&v117, v14, v15);
  if ( (xmmword_2AD4C78 & 1) != 0 )
  {
    v16 = (char *)qword_2AD4C88;
    v17 = *((_QWORD *)&xmmword_2AD4C78 + 1);
  }
  else
  {
    v17 = (unsigned __int64)(unsigned __int8)xmmword_2AD4C78 >> 1;
    v16 = (char *)&xmmword_2AD4C78 + 1;
  }
  std::string::append(&v113, v16, v17);
  if ( (xmmword_2AD4C78 & 1) != 0 )
  {
    v18 = (char *)qword_2AD4C88;
    v19 = *((_QWORD *)&xmmword_2AD4C78 + 1);
  }
  else
  {
    v19 = (unsigned __int64)(unsigned __int8)xmmword_2AD4C78 >> 1;
    v18 = (char *)&xmmword_2AD4C78 + 1;
  }
  std::string::append(&v109, v18, v19);
  if ( (xmmword_2AD4C78 & 1) != 0 )
  {
    v20 = (char *)qword_2AD4C88;
    v21 = *((_QWORD *)&xmmword_2AD4C78 + 1);
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)xmmword_2AD4C78 >> 1;
    v20 = (char *)&xmmword_2AD4C78 + 1;
  }
  std::string::append(&v105, v20, v21);
  v129 = renderMaterialDesc;
  id = v8;
  v127 = (RBX::Graphics::TextureRef *)wangTileTex;
  v128 = technique;
  v22 = v117;
  v23 = (unsigned __int64)v117 >> 1;
  v24 = (v117 & 1) == 0;
  v25 = v119;
  if ( (v117 & 1) != 0 )
    v23 = v119;
  if ( v23 )
  {
    v26 = 1;
    v27 = 0;
    v28 = __ctype_b_loc();
    v29 = &v118;
    v30 = v28;
    do
    {
      v31 = v29;
      if ( !v24 )
        v31 = v120;
      v32 = (unsigned __int8)v31[v27];
      if ( ((*v30)[v32] & 0x100) != 0 )
      {
        if ( (unsigned int)(v32 + 128) <= 0x17F )
        {
          v33 = v29;
          v34 = v30;
          v35 = __ctype_tolower_loc();
          v30 = v34;
          v29 = v33;
          LODWORD(v32) = (*v35)[v32];
        }
        v31[v27] = v32;
        v22 = v117;
        v25 = v119;
      }
      v27 = v26;
      v24 = (v22 & 1) == 0;
      v36 = v22 >> 1;
      if ( (v22 & 1) != 0 )
        v36 = v25;
      ++v26;
    }
    while ( v36 > v27 );
  }
  v37 = v113;
  v38 = (unsigned __int64)v113 >> 1;
  v39 = (v113 & 1) == 0;
  if ( (v113 & 1) != 0 )
    v38 = v115;
  if ( v38 )
  {
    v40 = 1;
    v41 = 0;
    v42 = v115;
    v43 = __ctype_b_loc();
    v44 = v42;
    v45 = &v114;
    v46 = v43;
    do
    {
      v47 = v45;
      if ( !v39 )
        v47 = v116;
      v48 = (unsigned __int8)v47[v41];
      if ( ((*v46)[v48] & 0x100) != 0 )
      {
        if ( (unsigned int)(v48 + 128) <= 0x17F )
        {
          v49 = v45;
          v50 = v46;
          v51 = __ctype_tolower_loc();
          v46 = v50;
          v45 = v49;
          LODWORD(v48) = (*v51)[v48];
        }
        v47[v41] = v48;
        v37 = v113;
        v44 = v115;
      }
      v41 = v40;
      v39 = (v37 & 1) == 0;
      v52 = v37 >> 1;
      if ( (v37 & 1) != 0 )
        v52 = v44;
      ++v40;
    }
    while ( v52 > v41 );
  }
  v53 = v109;
  v54 = (unsigned __int64)v109 >> 1;
  v55 = (v109 & 1) == 0;
  if ( (v109 & 1) != 0 )
    v54 = v111;
  if ( v54 )
  {
    v56 = 1;
    v57 = 0;
    v58 = v111;
    v59 = __ctype_b_loc();
    v60 = v58;
    v61 = &v110;
    v62 = v59;
    do
    {
      v63 = v61;
      if ( !v55 )
        v63 = v112;
      v64 = (unsigned __int8)v63[v57];
      if ( ((*v62)[v64] & 0x100) != 0 )
      {
        if ( (unsigned int)(v64 + 128) <= 0x17F )
        {
          v65 = v61;
          v66 = v62;
          v67 = __ctype_tolower_loc();
          v62 = v66;
          v61 = v65;
          LODWORD(v64) = (*v67)[v64];
        }
        v63[v57] = v64;
        v53 = v109;
        v60 = v111;
      }
      v57 = v56;
      v55 = (v53 & 1) == 0;
      v68 = v53 >> 1;
      if ( (v53 & 1) != 0 )
        v68 = v60;
      ++v56;
    }
    while ( v68 > v57 );
  }
  v69 = v105;
  v70 = (unsigned __int64)v105 >> 1;
  v71 = (v105 & 1) == 0;
  if ( (v105 & 1) != 0 )
    v70 = v107;
  if ( v70 )
  {
    v72 = 1;
    v73 = 0;
    v74 = v107;
    v75 = __ctype_b_loc();
    v76 = v74;
    v77 = &v106;
    v78 = v75;
    do
    {
      v79 = v77;
      if ( !v71 )
        v79 = v108;
      v80 = (unsigned __int8)v79[v73];
      if ( ((*v78)[v80] & 0x100) != 0 )
      {
        if ( (unsigned int)(v80 + 128) <= 0x17F )
        {
          v81 = v77;
          v82 = v78;
          v83 = __ctype_tolower_loc();
          v78 = v82;
          v77 = v81;
          LODWORD(v80) = (*v83)[v80];
        }
        v79[v73] = v80;
        v69 = v105;
        v76 = v107;
      }
      v73 = v72;
      v71 = (v69 & 1) == 0;
      v84 = v69 >> 1;
      if ( (v69 & 1) != 0 )
        v84 = v76;
      ++v72;
    }
    while ( v84 > v73 );
  }
  v85 = v129;
  if ( !*((_BYTE *)v129 + 164) )
  {
    std::string::basic_string(&v95, &v117);
    v87 = v128;
    v88 = v127;
    v86 = id;
    RBX::ContentId::CorrectBackslash((std::string *)&v95);
    v100 = 0;
    *(_OWORD *)v99 = 0;
    *(_OWORD *)v98 = 0;
    texture = 0;
    v101 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&v102,
      v86,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v95,
      (const RBX::InstanceIdentifier *)((char *)&dword_0 + 1),
      55.0);
    state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
    RBX::Graphics::Technique::setTexture(v87, 3u, &v102, &state);
    pi = v102.data.pn.pi_;
    if ( v102.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&v102.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v100 & 1) != 0 )
    {
      operator delete(v101);
      if ( ((__int64)v98[1] & 1) == 0 )
      {
LABEL_101:
        if ( ((__int64)texture.data.px & 1) == 0 )
          goto LABEL_102;
        goto LABEL_162;
      }
    }
    else if ( ((__int64)v98[1] & 1) == 0 )
    {
      goto LABEL_101;
    }
    operator delete(v99[1]);
    if ( ((__int64)texture.data.px & 1) == 0 )
    {
LABEL_102:
      if ( (v95.m128i_i8[0] & 1) == 0 )
        goto LABEL_104;
      goto LABEL_103;
    }
LABEL_162:
    operator delete(v98[0]);
    if ( (v95.m128i_i8[0] & 1) == 0 )
      goto LABEL_104;
LABEL_103:
    operator delete(ptr);
    goto LABEL_104;
  }
  v86 = id;
  RBX::Graphics::TextureRef::TextureRef(
    &texture,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)id + 72),
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  v87 = v128;
  v88 = v127;
  v95 = _mm_cvtsi32_si128(1u);
  RBX::Graphics::Technique::setTexture(v128, 3u, &texture, (const RBX::Graphics::SamplerState *)&v95);
  v89 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 2))(v89);
      if ( !_InterlockedSub(&v89->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 3))(v89);
    }
  }
LABEL_104:
  if ( !*((_BYTE *)v85 + 165) )
  {
    std::string::basic_string(&v95, &v113);
    RBX::ContentId::CorrectBackslash((std::string *)&v95);
    v100 = 0;
    *(_OWORD *)v99 = 0;
    *(_OWORD *)v98 = 0;
    texture = 0;
    v101 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&v102,
      v86,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v95,
      (const RBX::InstanceIdentifier *)&byte_5,
      55.0);
    state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
    RBX::Graphics::Technique::setTexture(v87, 4u, &v102, &state);
    v92 = v102.data.pn.pi_;
    if ( v102.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&v102.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 2))(v92);
        if ( !_InterlockedSub(&v92->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 3))(v92);
      }
    }
    if ( (v100 & 1) != 0 )
    {
      operator delete(v101);
      if ( ((__int64)v98[1] & 1) == 0 )
      {
LABEL_115:
        if ( ((__int64)texture.data.px & 1) == 0 )
          goto LABEL_116;
        goto LABEL_166;
      }
    }
    else if ( ((__int64)v98[1] & 1) == 0 )
    {
      goto LABEL_115;
    }
    operator delete(v99[1]);
    if ( ((__int64)texture.data.px & 1) == 0 )
    {
LABEL_116:
      if ( (v95.m128i_i8[0] & 1) == 0 )
        goto LABEL_118;
LABEL_117:
      operator delete(ptr);
      goto LABEL_118;
    }
LABEL_166:
    operator delete(v98[0]);
    if ( (v95.m128i_i8[0] & 1) == 0 )
      goto LABEL_118;
    goto LABEL_117;
  }
  RBX::Graphics::TextureRef::TextureRef(
    &texture,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)v86 + 136),
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  v95 = _mm_cvtsi32_si128(1u);
  RBX::Graphics::Technique::setTexture(v87, 4u, &texture, (const RBX::Graphics::SamplerState *)&v95);
  v91 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v91->_vptr$sp_counted_base + 2))(v91);
      if ( !_InterlockedSub(&v91->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v91->_vptr$sp_counted_base + 3))(v91);
    }
  }
LABEL_118:
  std::string::basic_string(&v95, &v109);
  RBX::ContentId::CorrectBackslash((std::string *)&v95);
  v100 = 0;
  *(_OWORD *)v99 = 0;
  *(_OWORD *)v98 = 0;
  texture = 0;
  v101 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v102,
    v86,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v95,
    (const RBX::InstanceIdentifier *)&byte_5,
    55.0);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture(v87, 8u, &v102, &state);
  v93 = v102.data.pn.pi_;
  if ( v102.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v102.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v93->_vptr$sp_counted_base + 2))(v93);
      if ( !_InterlockedSub(&v93->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v93->_vptr$sp_counted_base + 3))(v93);
    }
  }
  if ( (v100 & 1) != 0 )
  {
    operator delete(v101);
    if ( ((__int64)v98[1] & 1) == 0 )
    {
LABEL_124:
      if ( ((__int64)texture.data.px & 1) == 0 )
        goto LABEL_125;
LABEL_139:
      operator delete(v98[0]);
      if ( (v95.m128i_i8[0] & 1) == 0 )
        goto LABEL_127;
      goto LABEL_126;
    }
  }
  else if ( ((__int64)v98[1] & 1) == 0 )
  {
    goto LABEL_124;
  }
  operator delete(v99[1]);
  if ( ((__int64)texture.data.px & 1) != 0 )
    goto LABEL_139;
LABEL_125:
  if ( (v95.m128i_i8[0] & 1) != 0 )
LABEL_126:
    operator delete(ptr);
LABEL_127:
  std::string::basic_string(&v95, &v105);
  RBX::ContentId::CorrectBackslash((std::string *)&v95);
  v100 = 0;
  *(_OWORD *)v99 = 0;
  *(_OWORD *)v98 = 0;
  texture = 0;
  v101 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v102,
    v86,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v95,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 3),
    55.0);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture(v87, 5u, &v102, &state);
  v94 = v102.data.pn.pi_;
  if ( v102.data.pn.pi_ && !_InterlockedSub(&v102.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v94->_vptr$sp_counted_base + 2))(v94);
    if ( !_InterlockedSub(&v94->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v94->_vptr$sp_counted_base + 3))(v94);
  }
  if ( (v100 & 1) != 0 )
  {
    operator delete(v101);
    if ( ((__int64)v98[1] & 1) == 0 )
    {
LABEL_133:
      if ( ((__int64)texture.data.px & 1) == 0 )
        goto LABEL_134;
      goto LABEL_143;
    }
  }
  else if ( ((__int64)v98[1] & 1) == 0 )
  {
    goto LABEL_133;
  }
  operator delete(v99[1]);
  if ( ((__int64)texture.data.px & 1) == 0 )
  {
LABEL_134:
    if ( (v95.m128i_i8[0] & 1) == 0 )
      goto LABEL_135;
LABEL_144:
    operator delete(ptr);
    if ( !v88 )
      goto LABEL_146;
    goto LABEL_145;
  }
LABEL_143:
  operator delete(v98[0]);
  if ( (v95.m128i_i8[0] & 1) != 0 )
    goto LABEL_144;
LABEL_135:
  if ( v88 )
  {
LABEL_145:
    texture = 0;
    RBX::Graphics::Technique::setTexture(v87, 9u, v88, (const RBX::Graphics::SamplerState *)&texture);
  }
LABEL_146:
  if ( (v105 & 1) != 0 )
  {
    operator delete(v108);
    if ( (v122 & 1) == 0 )
    {
LABEL_148:
      if ( (v109 & 1) == 0 )
        goto LABEL_149;
      goto LABEL_156;
    }
  }
  else if ( (v122 & 1) == 0 )
  {
    goto LABEL_148;
  }
  operator delete(v125);
  if ( (v109 & 1) == 0 )
  {
LABEL_149:
    if ( (v113 & 1) == 0 )
      goto LABEL_150;
    goto LABEL_157;
  }
LABEL_156:
  operator delete(v112);
  if ( (v113 & 1) == 0 )
  {
LABEL_150:
    if ( (v117 & 1) == 0 )
      goto LABEL_151;
    goto LABEL_158;
  }
LABEL_157:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_151:
    if ( (v103 & 1) == 0 )
      return;
    goto LABEL_152;
  }
LABEL_158:
  operator delete(v120);
  if ( (v103 & 1) != 0 )
LABEL_152:
    operator delete(*(void **)&v104[15]);
}


// Address: 0x2090910 | Name: _ZN3RBX8GraphicsL20setupPlasticTexturesEPNS0_12VisualEngineERNS0_9TechniqueE
void __fastcall RBX::Graphics::setupPlasticTextures(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Technique *technique)
{
  const RBX::ContentId *v2; // r15
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+8h] [rbp-D0h] BYREF
  void *ptr; // [rsp+18h] [rbp-C0h]
  __int128 v8; // [rsp+20h] [rbp-B8h]
  void *v9[2]; // [rsp+30h] [rbp-A8h]
  void *v10[2]; // [rsp+40h] [rbp-98h]
  __int128 v11; // [rsp+50h] [rbp-88h]
  void *v12; // [rsp+60h] [rbp-78h]
  RBX::Graphics::TextureRef texture; // [rsp+78h] [rbp-60h] BYREF
  void *v14; // [rsp+88h] [rbp-50h]
  RBX::Graphics::SamplerState state; // [rsp+90h] [rbp-48h] BYREF
  RBX::Graphics::SamplerState v16; // [rsp+A0h] [rbp-38h] BYREF

  v2 = (const RBX::ContentId *)*((_QWORD *)visualEngine + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/plastic/diffuse.dds");
  v11 = 0;
  *(_OWORD *)v10 = 0;
  *(_OWORD *)v9 = 0;
  v8 = 0;
  v12 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&texture,
    v2,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 2),
    55.0);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture(technique, 3u, &texture, &state);
  pi = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v11 & 1) != 0 )
  {
    operator delete(v12);
    if ( ((__int64)v9[1] & 1) == 0 )
    {
LABEL_7:
      if ( (v8 & 1) == 0 )
        goto LABEL_8;
LABEL_32:
      operator delete(v9[0]);
      if ( ((__int64)fallback.px & 1) == 0 )
        goto LABEL_10;
      goto LABEL_9;
    }
  }
  else if ( ((__int64)v9[1] & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v10[1]);
  if ( (v8 & 1) != 0 )
    goto LABEL_32;
LABEL_8:
  if ( ((__int64)fallback.px & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/plastic/normal.dds");
  v11 = 0;
  *(_OWORD *)v10 = 0;
  *(_OWORD *)v9 = 0;
  v8 = 0;
  v12 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&texture,
    v2,
    &fallback,
    (const RBX::InstanceIdentifier *)&byte_5,
    55.0);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture(technique, 4u, &texture, &state);
  v4 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  if ( (v11 & 1) != 0 )
  {
    operator delete(v12);
    if ( ((__int64)v9[1] & 1) == 0 )
    {
LABEL_16:
      if ( (v8 & 1) == 0 )
        goto LABEL_17;
LABEL_36:
      operator delete(v9[0]);
      if ( ((__int64)fallback.px & 1) == 0 )
        goto LABEL_19;
      goto LABEL_18;
    }
  }
  else if ( ((__int64)v9[1] & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v10[1]);
  if ( (v8 & 1) != 0 )
    goto LABEL_36;
LABEL_17:
  if ( ((__int64)fallback.px & 1) != 0 )
LABEL_18:
    operator delete(ptr);
LABEL_19:
  std::operator+<char>(&texture, "rbxasset://textures/plastic/normaldetail", &xmmword_2AD4C78);
  std::string::basic_string(&fallback, &texture);
  RBX::ContentId::CorrectBackslash((std::string *)&fallback);
  v11 = 0;
  *(_OWORD *)v10 = 0;
  *(_OWORD *)v9 = 0;
  v8 = 0;
  v12 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&state,
    v2,
    &fallback,
    (const RBX::InstanceIdentifier *)&byte_5,
    55.0);
  v16 = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
  RBX::Graphics::Technique::setTexture(technique, 8u, (const RBX::Graphics::TextureRef *)&state, &v16);
  v5 = *(volatile signed __int32 **)&state.anisotropy;
  if ( *(_QWORD *)&state.anisotropy
    && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.anisotropy + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  if ( (v11 & 1) != 0 )
  {
    operator delete(v12);
    if ( ((__int64)v9[1] & 1) == 0 )
    {
LABEL_25:
      if ( (v8 & 1) == 0 )
        goto LABEL_26;
      goto LABEL_40;
    }
  }
  else if ( ((__int64)v9[1] & 1) == 0 )
  {
    goto LABEL_25;
  }
  operator delete(v10[1]);
  if ( (v8 & 1) == 0 )
  {
LABEL_26:
    if ( ((__int64)fallback.px & 1) == 0 )
      goto LABEL_27;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v9[0]);
  if ( ((__int64)fallback.px & 1) == 0 )
  {
LABEL_27:
    if ( ((__int64)texture.data.px & 1) == 0 )
      return;
    goto LABEL_28;
  }
LABEL_41:
  operator delete(ptr);
  if ( ((__int64)texture.data.px & 1) == 0 )
    return;
LABEL_28:
  operator delete(v14);
}


// Address: 0x2090ec0 | Name: _ZN3RBX8GraphicsL15getMaterialNameENS_12PartMaterialE
const char *__fastcall RBX::Graphics::getMaterialName(RBX::PartMaterial material)
{
  const char *result; // rax

  result = "Plastic";
  if ( material <= 879 )
  {
    if ( material > (RBX::PartMaterial::BASALT_MATERIAL|0xB) )
    {
      if ( material <= (RBX::PartMaterial::LIMESTONE_MATERIAL|0xB) )
      {
        if ( material == RBX::PartMaterial::SLATE_MATERIAL )
        {
          return "Slate";
        }
        else if ( material == RBX::PartMaterial::CONCRETE_MATERIAL )
        {
          return (char *)&stru_43C425.throttledOrderedSets.__size_alloc_.__value_ + 1;
        }
      }
      else
      {
        switch ( material )
        {
          case RBX::PartMaterial::GRANITE_MATERIAL:
            return "Granite";
          case RBX::PartMaterial::BRICK_MATERIAL:
            return "Brick";
          case RBX::PartMaterial::PEBBLE_MATERIAL:
            return "Pebble";
        }
      }
    }
    else if ( material <= 511 )
    {
      if ( material == RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL )
      {
        return "SmoothPlastic";
      }
      else if ( material == RBX::PartMaterial::NEON_MATERIAL )
      {
        return "Neon";
      }
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::WOOD_MATERIAL:
          return (char *)&stru_43C425.throttledOrderedSets.__end_.__next_ + 4;
        case RBX::PartMaterial::WOODPLANKS_MATERIAL:
          return "WoodPlanks";
        case RBX::PartMaterial::MARBLE_MATERIAL:
          return "Marble";
      }
    }
  }
  else if ( material <= 1279 )
  {
    if ( material <= 1055 )
    {
      if ( material == RBX::PartMaterial::COBBLESTONE_MATERIAL )
      {
        return "Cobblestone";
      }
      else if ( material == RBX::PartMaterial::RUST_MATERIAL )
      {
        return "Rust";
      }
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::DIAMONDPLATE_MATERIAL:
          return "Diamondplate";
        case RBX::PartMaterial::ALUMINUM_MATERIAL:
          return "Aluminum";
        case RBX::PartMaterial::METAL_MATERIAL:
          return "Metal";
      }
    }
  }
  else if ( material > 1535 )
  {
    switch ( material )
    {
      case RBX::PartMaterial::ICE_MATERIAL:
        return (const char *)&unk_45A9FC;
      case RBX::PartMaterial::GLASS_MATERIAL:
        return "Glass";
      case RBX::PartMaterial::FORCE_FIELD_MATERIAL:
        return "ForceField";
    }
  }
  else
  {
    switch ( material )
    {
      case RBX::PartMaterial::GRASS_MATERIAL:
        return "Grass";
      case RBX::PartMaterial::SAND_MATERIAL:
        return "Sand";
      case RBX::PartMaterial::FABRIC_MATERIAL:
        return "Fabric";
    }
  }
  return result;
}


// Address: 0x20910b0 | Name: _ZN3RBX8GraphicsL24setupForceFieldTechniqueEPNS0_12VisualEngineERKNS0_18RenderMaterialDescEPNS0_8MaterialERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESG_jjNS0_25RenderMaterialVariantTypeENS0_11RenderQueue4PassENS0_15RasterizerState8CullModeE
void __fastcall RBX::Graphics::setupForceFieldTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::Graphics::RenderMaterialDesc *renderMaterialDesc,
        RBX::Graphics::Material *material,
        const std::string *vertexShader,
        const std::string *fragmentShader,
        unsigned int lodIndex,
        unsigned int flags,
        RBX::Graphics::RenderMaterialVariantType variant,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::Graphics::RasterizerState::CullMode cullMode)
{
  RBX::Graphics::ShaderManager *v13; // rsi
  const char *v14; // rcx
  char *v15; // r8
  __int64 v16; // r13
  boost::detail::sp_counted_base *v17; // rbp
  const RBX::Graphics::SceneManager *v18; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  const RBX::Graphics::TextureRef *DepthOpaque; // rax
  boost::detail::sp_counted_base *v21; // rbx
  __m128i v22; // [rsp+0h] [rbp-168h] BYREF
  RBX::Graphics::TextureRef texture; // [rsp+10h] [rbp-158h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-148h]
  void *v25[2]; // [rsp+30h] [rbp-138h]
  __int128 v26; // [rsp+40h] [rbp-128h]
  void *v27; // [rsp+50h] [rbp-118h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+68h] [rbp-100h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+78h] [rbp-F0h] BYREF
  void *v30; // [rsp+88h] [rbp-E0h]
  RBX::Graphics::SamplerState state; // [rsp+90h] [rbp-D8h] BYREF
  RBX::Graphics::ShaderManager::StringRef names; // [rsp+A0h] [rbp-C8h] BYREF
  char *v33; // [rsp+A8h] [rbp-C0h]

  v13 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  if ( (*(_BYTE *)vertexShader & 1) != 0 )
  {
    v14 = (const char *)*((_QWORD *)vertexShader + 2);
    if ( (*(_BYTE *)fragmentShader & 1) == 0 )
    {
LABEL_3:
      v15 = (char *)fragmentShader + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v14 = (char *)vertexShader + 1;
    if ( (*(_BYTE *)fragmentShader & 1) == 0 )
      goto LABEL_3;
  }
  v15 = (char *)*((_QWORD *)fragmentShader + 2);
LABEL_6:
  names.data = v14;
  v33 = v15;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v13, &names, 2u);
  if ( !program.px )
    goto LABEL_23;
  v16 = *((_QWORD *)visualEngine + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/studs.dds");
  RBX::Graphics::Technique::Technique((RBX::Graphics::Technique *)&names, &program, lodIndex, pass);
  RBX::Graphics::Technique::setConstants(
    (RBX::Graphics::Technique *)&names,
    2u,
    (char *)renderMaterialDesc + 80 * (unsigned int)variant + 4,
    0x50u);
  RBX::Graphics::setupTechnique((RBX::Graphics::Technique *)&names, flags, RBX::PartMaterial::FORCE_FIELD_MATERIAL);
  v26 = 0;
  *(_OWORD *)v25 = 0;
  *(_OWORD *)ptr = 0;
  texture = 0;
  v27 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v22,
    (const RBX::ContentId *)v16,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 2),
    55.0);
  state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture(
    (RBX::Graphics::Technique *)&names,
    0,
    (const RBX::Graphics::TextureRef *)&v22,
    &state);
  v17 = (boost::detail::sp_counted_base *)v22.m128i_i64[1];
  if ( v22.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v22.m128i_i64[1] + 8), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( ((__int64)ptr[1] & 1) == 0 )
    {
LABEL_13:
      if ( ((__int64)texture.data.px & 1) == 0 )
        goto LABEL_15;
      goto LABEL_14;
    }
  }
  else if ( ((__int64)ptr[1] & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v25[1]);
  if ( ((__int64)texture.data.px & 1) != 0 )
LABEL_14:
    operator delete(ptr[0]);
LABEL_15:
  RBX::Graphics::setupCommonTextures(visualEngine, (RBX::Graphics::Technique *)&names, variant);
  v18 = (const RBX::Graphics::SceneManager *)*((_QWORD *)visualEngine + 207);
  RBX::Graphics::TextureRef::TextureRef(
    &texture,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v16 + 104),
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  v22 = _mm_cvtsi32_si128(2u);
  RBX::Graphics::Technique::setTexture(
    (RBX::Graphics::Technique *)&names,
    3u,
    &texture,
    (const RBX::Graphics::SamplerState *)&v22);
  pi = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !lodIndex )
  {
    DepthOpaque = RBX::Graphics::SceneManager::getDepthOpaque(v18);
    texture = (RBX::Graphics::TextureRef)_mm_load_si128((const __m128i *)&xmmword_3EA1A0);
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&names,
      0xAu,
      DepthOpaque,
      (const RBX::Graphics::SamplerState *)&texture);
  }
  texture.data.px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)(unsigned int)cullMode;
  LOBYTE(texture.data.pn.pi_) = 0;
  RBX::Graphics::Technique::setRasterizerState(
    (RBX::Graphics::Technique *)&names,
    (const RBX::Graphics::RasterizerState *)&texture);
  RBX::Graphics::Material::addTechnique(material, (const RBX::Graphics::Technique *)&names, variant);
  RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&names);
  if ( ((__int64)fallback.px & 1) != 0 )
    operator delete(v30);
LABEL_23:
  v21 = program.pn.pi_;
  if ( program.pn.pi_ && !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
    if ( !_InterlockedSub(&v21->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
  }
}


// Address: 0x2091550 | Name: _ZN3RBX8GraphicsL29createHumanoidTextureCompositEPNS0_12VisualEngineERKNS_18HumanoidIdentifierERA10_KNS0_16AccoutrementMeshEPNS_13CharacterMeshE
std::pair<RBX::Graphics::TextureRef,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > *__fastcall RBX::Graphics::createHumanoidTextureComposit(
        std::pair<RBX::Graphics::TextureRef,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > *__return_ptr retstr,
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::HumanoidIdentifier *hi,
        const RBX::Graphics::AccoutrementMeshes *accoutrements,
        RBX::CharacterMesh *mesh)
{
  __m128i si128; // xmm1
  std::pair<RBX::Graphics::TextureRef,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > *v8; // r15
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  RBX::Graphics::TextureCompositor::JobHandle v12; // rax
  __int64 v13; // r14
  RBX::PartInstance *v14; // rbx
  const RBX::PartInstance *v15; // rbx
  RBX::PartInstance *v16; // rax
  const RBX::PartInstance *v17; // rbx
  const RBX::PartInstance *v18; // rbx
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  _QWORD *v21; // r15
  const RBX::ServiceProvider *v22; // rax
  const RBX::ServiceProvider *v23; // rbx
  RBX::PartInstance *v24; // rbp
  __int64 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // r13
  unsigned __int64 v28; // rbx
  __int64 v29; // r15
  __int64 v30; // rbp
  __int64 v31; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v33; // rbx
  RBX::Reflection::ClassDescriptor *v34; // rax
  __int64 v35; // rbx
  RBX::Reflection::ClassDescriptor *v36; // rax
  __int64 *v37; // r15
  __int64 v38; // rax
  __int64 v39; // r13
  unsigned __int64 v40; // rbx
  __int64 v41; // r12
  __int64 v42; // rbp
  __int64 v43; // r14
  RBX::Reflection::ClassDescriptor *v44; // rax
  __int64 v45; // rbx
  RBX::Reflection::ClassDescriptor *v46; // rax
  __int64 v47; // rbx
  RBX::Reflection::ClassDescriptor *v48; // rax
  __int64 v49; // rbp
  RBX::Reflection::ClassDescriptor *v50; // rax
  char v51; // r13
  RBX::CollectionService *v52; // rbx
  const std::string *v53; // rcx
  char v54; // r13
  volatile signed __int32 *v55; // rbx
  volatile signed __int32 *v56; // rbx
  unsigned __int64 v57; // rax
  __int64 *v58; // r14
  __int64 v59; // rax
  __int64 v60; // r12
  __int64 k; // r13
  __int64 v62; // rbx
  __int64 v63; // rbp
  RBX::Reflection::ClassDescriptor *v64; // rax
  unsigned __int64 v65; // rax
  __m128i v66; // xmm0
  unsigned int v67; // eax
  unsigned int v68; // xmm1_4
  RBX::HumanoidIdentifier *v69; // rbx
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  const RBX::PartInstance *v72; // r12
  const RBX::PartInstance *v73; // r13
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v77; // rax
  unsigned __int64 px_low; // rax
  const RBX::ContentId *p_combinedSignal; // rbx
  const RBX::Reflection::ClassDescriptor *v80; // rbx
  RBX::Reflection::ClassDescriptor *v81; // rax
  unsigned __int64 v82; // rax
  const RBX::ContentId *v83; // rbx
  const RBX::Reflection::ClassDescriptor *v84; // rbx
  RBX::Reflection::ClassDescriptor *v85; // rax
  unsigned __int64 v86; // rax
  const RBX::ContentId *v87; // rbx
  const RBX::Reflection::ClassDescriptor *v88; // rbx
  RBX::Reflection::ClassDescriptor *v89; // rax
  unsigned __int64 v90; // rax
  const RBX::ContentId *v91; // r13
  const RBX::Reflection::ClassDescriptor *v92; // rbx
  RBX::Reflection::ClassDescriptor *v93; // rax
  unsigned __int64 v94; // rax
  const RBX::ContentId *v95; // r12
  _QWORD *v96; // rcx
  float *v97; // rbx
  unsigned __int64 m; // rbp
  __m128 v99; // xmm0
  _QWORD *v100; // r15
  __m128i v101; // xmm3
  __m128 v102; // xmm4
  __m128 v103; // xmm2
  const RBX::Instance *v104; // rsi
  const std::string *v105; // rsi
  RBX::Graphics::TextureCompositor::JobHandle v106; // xmm0
  boost::detail::sp_counted_base *v107; // rbx
  volatile signed __int32 *v108; // rbx
  int v109; // eax
  const RBX::ServiceProvider *v110; // rax
  const RBX::ServiceProvider *v111; // r14
  __int64 v112; // rbx
  RBX::Reflection::ClassDescriptor *v113; // rax
  char v114; // r12
  RBX::CollectionService *v115; // rbx
  const std::string *v116; // rcx
  char hasTag; // r12
  volatile signed __int32 *v118; // rbx
  volatile signed __int32 *v119; // rbx
  unsigned __int64 v120; // rax
  __int64 *v121; // r15
  __int64 v122; // rax
  __int64 v123; // rbx
  __int64 j; // r12
  __int64 v125; // rbp
  __int64 v126; // r14
  RBX::Reflection::ClassDescriptor *v127; // rax
  unsigned __int64 v128; // rax
  __m128i v129; // xmm0
  unsigned int v130; // eax
  unsigned int v131; // xmm1_4
  RBX::GuidItem<RBX::Instance>::Registry *px; // rbx
  unsigned __int64 v133; // rax
  unsigned __int64 v134; // rax
  unsigned __int64 v135; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v136; // rbx
  const RBX::Graphics::AccoutrementMesh *v137; // rdx
  __int64 v138; // r13
  unsigned __int64 i; // r14
  int ExtraSlot; // eax
  const RBX::Instance *v141; // rsi
  const std::string *v142; // rsi
  RBX::Graphics::TextureCompositor::JobHandle v143; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::TextureCompositor *v145; // rsi
  RBX::Graphics::TextureRef Texture; // rax
  boost::detail::sp_counted_base *v147; // rax
  volatile signed __int32 *p_v; // rbx
  boost::detail::sp_counted_base *v149; // rbx
  __int64 v150; // r14
  __int64 v151; // rbp
  __int64 v152; // rbx
  void *v153; // rdi
  const RBX::ServiceProvider *v155; // rax
  const RBX::ServiceProvider *v156; // rbx
  __int64 v157; // rbp
  RBX::Reflection::ClassDescriptor *v158; // rax
  RBX::CollectionService *v159; // rbx
  const std::string *v160; // rcx
  char v161; // r13
  volatile signed __int32 *v162; // rbx
  volatile signed __int32 *v163; // rbx
  unsigned __int64 v164; // rax
  RBX::CharacterMesh v165; // [rsp+0h] [rbp-198h] BYREF
  __int64 v166; // [rsp+A8h] [rbp-F0h]
  RBX::HumanoidIdentifier *v167; // [rsp+B8h] [rbp-E0h]
  RBX::PartInstance *offsetAndScale[2]; // [rsp+C0h] [rbp-D8h] BYREF
  RBX::Graphics::TextureCompositor::JobHandle job; // [rsp+D0h] [rbp-C8h] BYREF
  RBX::Vector4 v170; // [rsp+E0h] [rbp-B8h] BYREF
  std::pair<RBX::Graphics::TextureRef,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > *v171; // [rsp+F0h] [rbp-A8h]
  RBX::Graphics::VisualEngine *v172; // [rsp+F8h] [rbp-A0h]
  RBX::PartInstance *part[2]; // [rsp+100h] [rbp-98h]
  __m128i v174; // [rsp+110h] [rbp-88h] BYREF
  const RBX::PartInstance *v175; // [rsp+120h] [rbp-78h]
  const RBX::PartInstance *v176; // [rsp+128h] [rbp-70h]
  char v177[16]; // [rsp+130h] [rbp-68h] BYREF
  void *v178; // [rsp+140h] [rbp-58h]
  __int64 v179; // [rsp+148h] [rbp-50h]
  _QWORD *v180; // [rsp+150h] [rbp-48h]
  const RBX::PartInstance *v181; // [rsp+158h] [rbp-40h]
  __int64 v182[7]; // [rsp+160h] [rbp-38h] BYREF
  RBX::Color3 v183; // 0:kr14_12.12
  RBX::Color3 v184; // 0:kr20_12.12
  RBX::Color3 v185; // 0:kr34_12.12
  RBX::Color3 v186; // 0:kr40_12.12
  RBX::Color3 v187; // 0:kr54_12.12
  RBX::Color3 Color3; // 0:kr60_12.12
  RBX::Color3 v189; // 0:kr74_12.12
  RBX::Color3 v190; // 0:kr80_12.12
  RBX::Color3 v191; // 0:kr94_12.12
  RBX::Color3 v192; // 0:krA0_12.12
  RBX::Color3 v193; // 0:krB4_12.12
  RBX::Color3 v194; // 0:krC0_12.12
  RBX::Color3 v195; // 0:krD4_12.12
  RBX::Vector4 v196; // 0:krE0_16.16
  RBX::Vector4 v197; // 0:krF0_16.16
  RBX::Vector4 v198; // 0:kr100_16.16
  RBX::Vector4 v199; // 0:kr110_16.16
  RBX::Vector4 v200; // 0:kr120_16.16
  RBX::Vector4 v201; // 0:kr130_16.16
  RBX::Vector4 v202; // 0:kr140_16.16
  RBX::Vector4 v203; // 0:kr150_16.16
  RBX::Vector4 v204; // 0:kr160_16.16
  RBX::Vector4 v205; // 0:kr170_16.16
  RBX::Vector4 v206; // 0:kr180_16.16
  RBX::Vector4 v207; // 0:kr190_16.16
  RBX::Vector4 v208; // 0:kr1A0_16.16
  RBX::Vector4 v209; // 0:kr1B0_16.16
  RBX::Vector4 v210; // 0:kr1C0_16.16
  RBX::Vector4 v211; // 0:kr1D0_16.16
  RBX::Vector4 v212; // 0:kr1E0_16.16
  RBX::Vector4 v213; // 0:kr1F0_16.16
  RBX::Vector4 v214; // 0:kr200_16.16
  RBX::Vector4 v215; // 0:kr210_16.16
  RBX::Vector4 v216; // 0:kr220_16.16
  RBX::Vector4 v217; // 0:kr230_16.16
  RBX::Vector4 v218; // 0:kr240_16.16
  RBX::Vector4 v219; // 0:kr250_16.16
  RBX::Vector4 v220; // 0:xmm0_8.8,8:xmm1_8.8
  RBX::Vector4 v221; // 0:xmm0_8.8,8:xmm1_8.8
  RBX::Vector4 v222; // 0:xmm0_8.8,8:xmm1_8.8
  RBX::Vector4 v223; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&v170.x = accoutrements;
  v172 = visualEngine;
  v8 = retstr;
  RBX::Graphics::TextureCompositingDescription::TextureCompositingDescription((RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId);
  job = 0;
  std::string::basic_string(v177, *(_QWORD *)hi + 984LL);
  LODWORD(v12.px) = *(_DWORD *)(*(_QWORD *)hi + 708LL);
  v167 = hi;
  if ( !LODWORD(v12.px) )
  {
    v171 = retstr;
    v182[0] = 0x4400000044AAAAABLL;
    if ( *((_QWORD *)hi + 2) )
    {
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositTorsoBase.mesh");
      Color3 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*((_QWORD *)hi + 2));
      si128.m128i_i32[0] = LODWORD(Color3.b);
      v165._vptr$EventSource = *(int (***)(void))&Color3.r;
      LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::Color3 *)&v165);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
    if ( *((_QWORD *)hi + 3) )
    {
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositLeftArmBase.mesh");
      v189 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*((_QWORD *)hi + 3));
      si128.m128i_i32[0] = LODWORD(v189.b);
      v165._vptr$EventSource = *(int (***)(void))&v189.r;
      LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::Color3 *)&v165);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
    if ( *((_QWORD *)hi + 4) )
    {
      RBX::ContentId::ContentId(
        (RBX::ContentId *)&v165.xmlId,
        "rbxasset://avatar/compositing/CompositRightArmBase.mesh");
      v190 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*((_QWORD *)hi + 4));
      si128.m128i_i32[0] = LODWORD(v190.b);
      v165._vptr$EventSource = *(int (***)(void))&v190.r;
      LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::Color3 *)&v165);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
    if ( *((_QWORD *)hi + 5) )
    {
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositLeftLegBase.mesh");
      v191 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*((_QWORD *)hi + 5));
      si128.m128i_i32[0] = LODWORD(v191.b);
      v165._vptr$EventSource = *(int (***)(void))&v191.r;
      LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::Color3 *)&v165);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
    if ( *((_QWORD *)hi + 6) )
    {
      RBX::ContentId::ContentId(
        (RBX::ContentId *)&v165.xmlId,
        "rbxasset://avatar/compositing/CompositRightLegBase.mesh");
      v192 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*((_QWORD *)hi + 6));
      si128.m128i_i32[0] = LODWORD(v192.b);
      v165._vptr$EventSource = *(int (***)(void))&v192.r;
      LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::Color3 *)&v165);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
    v24 = (RBX::PartInstance *)*((_QWORD *)hi + 1);
    if ( !v24 )
    {
LABEL_251:
      if ( !mesh )
        goto LABEL_260;
      RBX::CharacterMesh::getBaseTextureId((RBX::CharacterMesh *)&v165.xmlId, (__int64)mesh);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
      {
        px = v165.registry.px;
        operator delete(*(void **)&v165.guid);
        if ( !px )
          goto LABEL_260;
      }
      else if ( !((unsigned __int64)LOBYTE(v165.xmlId.px) >> 1) )
      {
        goto LABEL_260;
      }
      RBX::ContentId::ContentId(
        (RBX::ContentId *)&v165.xmlId,
        "rbxasset://avatar/compositing/CompositFullAtlasBaseTexture.mesh");
      RBX::CharacterMesh::getBaseTextureId(&v165, (__int64)mesh);
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::ContentId *)&v165);
      if ( ((__int64)v165._vptr$EventSource & 1) != 0 )
        operator delete(v165.weak_this_.pn.pi_);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
LABEL_260:
      v133 = *((unsigned __int8 *)hi + 152);
      if ( (v133 & 1) != 0 )
      {
        if ( !*((_QWORD *)hi + 20) )
          goto LABEL_266;
      }
      else if ( !(v133 >> 1) )
      {
        goto LABEL_266;
      }
      RBX::ContentId::ContentId(
        (RBX::ContentId *)&v165.xmlId,
        "rbxasset://avatar/compositing/CompositPantsTemplate.mesh");
      si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
      *(_QWORD *)&v215.x = 0;
      LODWORD(v215.z) = si128.m128i_i32[0];
      LODWORD(v215.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::HumanoidIdentifier *)((char *)hi + 152),
        (const RBX::Color4 *)hi + 11,
        v215);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
LABEL_266:
      v134 = *((unsigned __int8 *)hi + 192);
      if ( (v134 & 1) != 0 )
      {
        if ( !*((_QWORD *)hi + 25) )
          goto LABEL_272;
      }
      else if ( !(v134 >> 1) )
      {
        goto LABEL_272;
      }
      RBX::ContentId::ContentId(
        (RBX::ContentId *)&v165.xmlId,
        "rbxasset://avatar/compositing/CompositShirtTemplate.mesh");
      si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
      *(_QWORD *)&v216.x = 0;
      LODWORD(v216.z) = si128.m128i_i32[0];
      LODWORD(v216.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::HumanoidIdentifier *)((char *)hi + 192),
        (const RBX::Color4 *)((char *)hi + 216),
        v216);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
LABEL_272:
      v135 = *((unsigned __int8 *)hi + 232);
      if ( (v135 & 1) != 0 )
      {
        if ( !*((_QWORD *)hi + 30) )
          goto LABEL_278;
      }
      else if ( !(v135 >> 1) )
      {
        goto LABEL_278;
      }
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositTShirt.mesh");
      si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
      *(_QWORD *)&v217.x = 0;
      LODWORD(v217.z) = si128.m128i_i32[0];
      LODWORD(v217.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::HumanoidIdentifier *)((char *)hi + 232),
        (const RBX::Color4 *)hi + 16,
        v217);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
LABEL_278:
      if ( mesh )
      {
        RBX::CharacterMesh::getOverlayTextureId((RBX::CharacterMesh *)&v165.xmlId, (__int64)mesh);
        if ( ((__int64)v165.xmlId.px & 1) != 0 )
        {
          v136 = v165.registry.px;
          operator delete(*(void **)&v165.guid);
          if ( !v136 )
            goto LABEL_287;
        }
        else if ( !((unsigned __int64)LOBYTE(v165.xmlId.px) >> 1) )
        {
          goto LABEL_287;
        }
        RBX::ContentId::ContentId(
          (RBX::ContentId *)&v165.xmlId,
          "rbxasset://avatar/compositing/CompositFullAtlasOverlayTexture.mesh");
        RBX::CharacterMesh::getOverlayTextureId(&v165, (__int64)mesh);
        RBX::Graphics::TextureCompositingDescription::add(
          (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
          (const RBX::MeshId *)&v165.xmlId,
          (const RBX::ContentId *)&v165);
        if ( ((__int64)v165._vptr$EventSource & 1) != 0 )
          operator delete(v165.weak_this_.pn.pi_);
        if ( ((__int64)v165.xmlId.px & 1) != 0 )
          operator delete(*(void **)&v165.guid);
      }
LABEL_287:
      v137 = *(const RBX::Graphics::AccoutrementMesh **)&v170.x;
      v138 = *(_QWORD *)&v170.x + 8LL;
      for ( i = 0; i < 4; ++i )
      {
        if ( *(_QWORD *)v138 )
        {
          ExtraSlot = RBX::Graphics::getExtraSlot(
                        *(RBX::PartInstance **)(v138 - 8),
                        v167,
                        (const RBX::Graphics::AccoutrementMeshes *)v137);
          RBX::format((RBX *)&v165.xmlId, "rbxasset://avatar/compositing/CompositExtraSlot%d.mesh", ExtraSlot);
          std::string::basic_string(&v165, &v165.xmlId);
          RBX::ContentId::CorrectBackslash((std::string *)&v165);
          if ( ((__int64)v165.xmlId.px & 1) != 0 )
            operator delete(*(void **)&v165.guid);
          v195 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*(_QWORD *)(v138 - 8));
          si128.m128i_i32[0] = LODWORD(v195.b);
          v165.xmlId.px = *(std::string **)&v195.r;
          LODWORD(v165.registry.px) = _mm_cvtsi128_si32(si128);
          RBX::Graphics::TextureCompositingDescription::add(
            (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
            (const RBX::MeshId *)&v165,
            (const RBX::Color3 *)&v165.xmlId);
          si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
          *(_QWORD *)&v218.x = 0;
          LODWORD(v218.z) = si128.m128i_i32[0];
          LODWORD(v218.w) = si128.m128i_i32[1];
          RBX::Graphics::TextureCompositingDescription::add(
            (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
            (const RBX::MeshId *)&v165,
            (const RBX::ContentId *)(*(_QWORD *)v138 + 176LL),
            v218,
            RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlitTextureAlphaMagnify4x);
          if ( ((__int64)v165._vptr$EventSource & 1) != 0 )
            operator delete(v165.weak_this_.pn.pi_);
          v137 = *(const RBX::Graphics::AccoutrementMesh **)&v170.x;
        }
        v138 += 24;
      }
      hi = v167;
      v141 = *(const RBX::Instance **)v167;
      v165.weak_this_.px = 0;
      v165.weak_this_.pn.pi_ = 0;
      LOBYTE(v165._vptr$EventSource) = 14;
      *(int (***)(void))((char *)&v165._vptr$EventSource + 1) = (int (**)(void))0x736568746F6C43LL;
      RBX::InstanceIdentifier::InstanceIdentifier(
        (RBX::InstanceIdentifier *)&v165.xmlId,
        v141,
        (const std::string *)&v165);
      v8 = v171;
      if ( ((__int64)v165._vptr$EventSource & 1) != 0 )
        operator delete(v165.weak_this_.pn.pi_);
      v142 = (const std::string *)*((_QWORD *)v172 + 203);
      v12 = RBX::Graphics::TextureCompositor::getJob(
              (RBX::Graphics::TextureCompositor *)&v165,
              v142,
              (const RBX::InstanceIdentifier *)&v165.baseTextureAssetId,
              (unsigned int)&v165.xmlId,
              0x400u,
              (const RBX::Vector2 *)&inputbuff.encodingTable[29].bitLength,
              (const std::vector<RBX::Graphics::TextureCompositorLayer> *)v182,
              (const std::string *)&v165.bodyPart);
      v143 = (RBX::Graphics::TextureCompositor::JobHandle)_mm_load_si128((const __m128i *)&v165);
      *(_OWORD *)&v165._vptr$EventSource = 0;
      pi = job.pn.pi_;
      job = v143;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            v142,
            v12.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v108 = (volatile signed __int32 *)v165.weak_this_.px;
      if ( v165.weak_this_.px )
      {
        if ( !_InterlockedSub(
                (volatile signed __int32 *)&v165.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v108 + 16LL))(
            v108,
            v142,
            v12.pn.pi_);
          if ( !_InterlockedSub(v108 + 3, 1u) )
            goto LABEL_304;
        }
      }
      goto LABEL_305;
    }
    if ( (v24->cookie & 4) != 0 )
    {
      v25 = (__int64 *)v24->children.object.px;
      if ( v25 )
      {
        v26 = *v25;
        if ( v25[1] != *v25 )
        {
          part[0] = *((RBX::PartInstance **)hi + 1);
          offsetAndScale[0] = (RBX::PartInstance *)mesh;
          v27 = 0;
          v28 = 0;
          v29 = 0;
          do
          {
            v30 = *(_QWORD *)(v26 + v27);
            v31 = *(_QWORD *)(v30 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v31 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              v30 = 0;
            if ( v30 )
              v29 = v30;
            ++v28;
            v26 = *v25;
            v27 += 16;
          }
          while ( v28 < (v25[1] - *v25) >> 4 );
          hi = v167;
          mesh = (RBX::CharacterMesh *)offsetAndScale[0];
          v24 = part[0];
          if ( v29 )
          {
            v33 = *(_QWORD *)(v29 + 24);
            v34 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v33 + 726) - (unsigned int)*((unsigned __int16 *)v34 + 363) <= *((unsigned __int16 *)v34 + 364) )
            {
              if ( *(_DWORD *)(v29 + 224) == 5 )
                goto LABEL_209;
            }
            else
            {
              v35 = *(_QWORD *)(v29 + 24);
              v36 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v35 + 726) - (unsigned int)*((unsigned __int16 *)v36 + 363) > *((unsigned __int16 *)v36 + 364) )
                v29 = 0;
              if ( v29 )
              {
LABEL_209:
                v109 = RBX::Graphics::getExtraSlot(v24, hi, *(const RBX::Graphics::AccoutrementMeshes **)&v170.x);
                RBX::format((RBX *)&v165.xmlId, "rbxasset://avatar/compositing/CompositExtraSlot%d.mesh", v109);
                std::string::basic_string(&v165, &v165.xmlId);
                RBX::ContentId::CorrectBackslash((std::string *)&v165);
                if ( ((__int64)v165.xmlId.px & 1) != 0 )
                  operator delete(*(void **)&v165.guid);
                v194 = RBX::PartInstance::getColor3(v24);
                si128.m128i_i32[0] = LODWORD(v194.b);
                v165.xmlId.px = *(std::string **)&v194.r;
                LODWORD(v165.registry.px) = _mm_cvtsi128_si32(si128);
                RBX::Graphics::TextureCompositingDescription::add(
                  (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
                  (const RBX::MeshId *)&v165,
                  (const RBX::Color3 *)&v165.xmlId);
                if ( !v29 )
                  goto LABEL_235;
                v110 = *(const RBX::ServiceProvider **)(v29 + 88);
                if ( v110 )
                {
                  do
                  {
                    v111 = v110;
                    v110 = (const RBX::ServiceProvider *)*((_QWORD *)v110 + 11);
                  }
                  while ( v110 );
                }
                else
                {
                  v111 = (const RBX::ServiceProvider *)v29;
                }
                v112 = *((_QWORD *)v111 + 3);
                v113 = Class_getDescriptorPtr(0);
                v114 = 1;
                if ( *(unsigned __int16 *)(v112 + 726) - (unsigned int)*((unsigned __int16 *)v113 + 363) <= *((unsigned __int16 *)v113 + 364) )
                {
                  v115 = (RBX::CollectionService *)RBX::ServiceProvider::refByClass<RBX::CollectionService>(v111)->px;
                  if ( v115 )
                  {
                    RBX::shared_from<RBX::FileMesh>((RBX::FileMesh *)v29);
                    *(__m128i *)&v165.propertyChangedSignal.head.px = _mm_load_si128(&v174);
                    v174 = 0;
                    v165.RBX::GuidItem<RBX::Instance> = 0;
                    LOBYTE(v165.xmlId.px) = 12;
                    strcpy((char *)&v165.xmlId.px + 1, "NoFace");
                    hasTag = RBX::CollectionService::hasTag(
                               v115,
                               (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                                                   (RBX::CharacterMesh *)&v165.xmlId,
                                                                   (RBX::CharacterMesh *)&v165.propertyChangedSignal),
                               v116);
                    if ( ((__int64)v165.xmlId.px & 1) != 0 )
                      operator delete(*(void **)&v165.guid);
                    v118 = (volatile signed __int32 *)&v165.combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
                    if ( v165.combinedSignal.head.px )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)&v165.combinedSignal.head.px->call, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 16LL))(v118);
                        if ( !_InterlockedSub(v118 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 24LL))(v118);
                      }
                    }
                    v119 = (volatile signed __int32 *)v174.m128i_i64[1];
                    if ( v174.m128i_i64[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(v174.m128i_i64[1] + 8), 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 16LL))(v119);
                        if ( !_InterlockedSub(v119 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 24LL))(v119);
                      }
                    }
                    v114 = hasTag ^ 1;
                  }
                }
                v120 = *(unsigned __int8 *)(v29 + 176);
                if ( (v120 & 1) != 0 )
                {
                  if ( !*(_QWORD *)(v29 + 184) )
                    goto LABEL_234;
                }
                else if ( !(v120 >> 1) )
                {
LABEL_234:
                  if ( !v114 )
                  {
LABEL_248:
                    if ( ((__int64)v165._vptr$EventSource & 1) != 0 )
                      operator delete(v165.weak_this_.pn.pi_);
                    hi = v167;
                    goto LABEL_251;
                  }
LABEL_235:
                  v121 = (__int64 *)v24->children.object.px;
                  if ( v121 )
                  {
                    v122 = *v121;
                    v123 = v121[1] - *v121;
                    if ( v123 )
                    {
                      for ( j = 1 - (v123 >> 4); ; ++j )
                      {
                        v123 -= 16;
                        v125 = *(_QWORD *)(v122 + v123);
                        if ( v125 )
                        {
                          v126 = *(_QWORD *)(v125 + 24);
                          v127 = Class_getDescriptorPtr(0);
                          if ( *(unsigned __int16 *)(v126 + 726) - (unsigned int)*((unsigned __int16 *)v127 + 363) <= *((unsigned __int16 *)v127 + 364)
                            && *(_DWORD *)(v125 + 168) == 5 )
                          {
                            v128 = *(unsigned __int8 *)(v125 + 176);
                            if ( (v128 & 1) != 0 )
                            {
                              if ( !*(_QWORD *)(v125 + 184) )
                                goto LABEL_247;
LABEL_246:
                              v129 = _mm_loadl_epi64((const __m128i *)(v125 + 216));
                              v130 = *(_DWORD *)(v125 + 224);
                              *(float *)&v131 = 1.0 - *(float *)(v125 + 208);
                              v165.xmlId.px = (std::string *)__PAIR64__(
                                                               _mm_cvtsi128_si32(_mm_shuffle_epi32(v129, 77)),
                                                               _mm_cvtsi128_si32(v129));
                              v165.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)__PAIR64__(v131, v130);
                              si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
                              v214.x = 0.0;
                              v214.y = 0.0;
                              LODWORD(v214.z) = si128.m128i_i32[0];
                              LODWORD(v214.w) = si128.m128i_i32[1];
                              RBX::Graphics::TextureCompositingDescription::add(
                                (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
                                (const RBX::MeshId *)&v165,
                                (const RBX::ContentId *)(v125 + 176),
                                (const RBX::Color4 *)&v165.xmlId,
                                v214);
                              goto LABEL_247;
                            }
                            if ( v128 >> 1 )
                              goto LABEL_246;
                          }
                        }
LABEL_247:
                        if ( !j )
                          goto LABEL_248;
                        v122 = *v121;
                      }
                    }
                  }
                  goto LABEL_248;
                }
                RBX::Graphics::TextureCompositingDescription::add(
                  (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
                  (const RBX::MeshId *)&v165,
                  (const RBX::ContentId *)(v29 + 176));
                goto LABEL_234;
              }
            }
          }
        }
      }
    }
    v29 = 0;
    goto LABEL_209;
  }
  if ( LODWORD(v12.px) != 1 )
    goto LABEL_309;
  v174.m128i_i64[0] = 0x4480000044800000LL;
  v13 = *((_QWORD *)hi + 1);
  v14 = (RBX::PartInstance *)*((_QWORD *)hi + 4);
  if ( v14
    || (v14 = (RBX::PartInstance *)*((_QWORD *)hi + 5)) != 0
    || (v14 = (RBX::PartInstance *)*((_QWORD *)hi + 8)) != 0 )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
    *(RBX::Color3 *)&v165._vptr$EventSource = RBX::PartInstance::getColor3(v14);
    si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
    *(_QWORD *)&v196.x = _mm_load_si128((const __m128i *)&stru_3E7020).m128i_u64[0];
    LODWORD(v196.z) = si128.m128i_i32[0];
    LODWORD(v196.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (const RBX::Color3 *)&v165,
      v196);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
  }
  else
  {
    v14 = 0;
  }
  part[0] = v14;
  v15 = (const RBX::PartInstance *)*((_QWORD *)hi + 6);
  if ( v15
    || (v15 = (const RBX::PartInstance *)*((_QWORD *)hi + 7)) != 0
    || (v15 = (const RBX::PartInstance *)*((_QWORD *)hi + 9)) != 0 )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
    v183 = RBX::PartInstance::getColor3(v15);
    si128.m128i_i32[0] = LODWORD(v183.b);
    v165._vptr$EventSource = *(int (***)(void))&v183.r;
    LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
    si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
    *(_QWORD *)&v197.x = _mm_load_si128((const __m128i *)&stru_3E97F0).m128i_u64[0];
    LODWORD(v197.z) = si128.m128i_i32[0];
    LODWORD(v197.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (const RBX::Color3 *)&v165,
      v197);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
  }
  else
  {
    v15 = 0;
  }
  v176 = v15;
  v16 = (RBX::PartInstance *)*((_QWORD *)hi + 10);
  if ( v16
    || (v16 = (RBX::PartInstance *)*((_QWORD *)hi + 11)) != 0
    || (v16 = (RBX::PartInstance *)*((_QWORD *)hi + 14)) != 0 )
  {
    offsetAndScale[0] = v16;
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
    v184 = RBX::PartInstance::getColor3(offsetAndScale[0]);
    si128.m128i_i32[0] = LODWORD(v184.b);
    v165._vptr$EventSource = *(int (***)(void))&v184.r;
    LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
    si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
    *(_QWORD *)&v198.x = _mm_load_si128((const __m128i *)&stru_3EACE0).m128i_u64[0];
    LODWORD(v198.z) = si128.m128i_i32[0];
    LODWORD(v198.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (const RBX::Color3 *)&v165,
      v198);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
  }
  else
  {
    offsetAndScale[0] = 0;
  }
  v17 = (const RBX::PartInstance *)*((_QWORD *)hi + 12);
  if ( v17
    || (v17 = (const RBX::PartInstance *)*((_QWORD *)hi + 13)) != 0
    || (v17 = (const RBX::PartInstance *)*((_QWORD *)hi + 15)) != 0 )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
    v185 = RBX::PartInstance::getColor3(v17);
    si128.m128i_i32[0] = LODWORD(v185.b);
    v165._vptr$EventSource = *(int (***)(void))&v185.r;
    LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
    si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
    *(_QWORD *)&v199.x = _mm_load_si128((const __m128i *)&stru_3E8110).m128i_u64[0];
    LODWORD(v199.z) = si128.m128i_i32[0];
    LODWORD(v199.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (const RBX::Color3 *)&v165,
      v199);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
  }
  else
  {
    v17 = 0;
  }
  v181 = v17;
  v18 = (const RBX::PartInstance *)*((_QWORD *)hi + 2);
  v171 = retstr;
  if ( v18 || (v18 = (const RBX::PartInstance *)*((_QWORD *)hi + 3)) != 0 )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
    v186 = RBX::PartInstance::getColor3(v18);
    si128.m128i_i32[0] = LODWORD(v186.b);
    v165._vptr$EventSource = *(int (***)(void))&v186.r;
    LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E8E10);
    *(_QWORD *)&v200.x = _mm_load_si128((const __m128i *)&stru_3E6C20).m128i_u64[0];
    LODWORD(v200.z) = si128.m128i_i32[0];
    LODWORD(v200.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (const RBX::Color3 *)&v165,
      v200);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
    v175 = v18;
    if ( !v13 )
      goto LABEL_121;
  }
  else
  {
    v175 = 0;
    if ( !v13 )
      goto LABEL_121;
  }
  v19 = *(_QWORD *)(v13 + 24);
  v20 = Class_getDescriptorPtr(0);
  v21 = 0;
  if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                            + 364) )
    v21 = (_QWORD *)v13;
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
  v187 = RBX::PartInstance::getColor3((const RBX::PartInstance *)v13);
  si128.m128i_i32[0] = LODWORD(v187.b);
  v165._vptr$EventSource = *(int (***)(void))&v187.r;
  LODWORD(v165.weak_this_.px) = _mm_cvtsi128_si32(si128);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E4EE0);
  *(_QWORD *)&v201.x = _mm_load_si128((const __m128i *)&stru_3E6C30).m128i_u64[0];
  LODWORD(v201.z) = si128.m128i_i32[0];
  LODWORD(v201.w) = si128.m128i_i32[1];
  RBX::Graphics::TextureCompositingDescription::add(
    (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
    (const RBX::MeshId *)&v165.xmlId,
    (const RBX::Color3 *)&v165,
    v201);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
  v180 = v21;
  if ( v21 )
  {
    v22 = (const RBX::ServiceProvider *)v21[11];
    if ( v22 )
    {
      do
      {
        v23 = v22;
        v22 = (const RBX::ServiceProvider *)*((_QWORD *)v22 + 11);
      }
      while ( v22 );
    }
    else
    {
      v23 = (const RBX::ServiceProvider *)v21;
    }
    v49 = *((_QWORD *)v23 + 3);
    v51 = 1;
    v50 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v49 + 726) - (unsigned int)*((unsigned __int16 *)v50 + 363) <= *((unsigned __int16 *)v50
                                                                                              + 364) )
    {
      v52 = (RBX::CollectionService *)RBX::ServiceProvider::refByClass<RBX::CollectionService>(v23)->px;
      if ( v52 )
      {
        RBX::shared_from<RBX::MeshPart>(&v165.propertyChangedSignal.head.px, (RBX::MeshPart *)v21);
        *(__m128i *)&v165._vptr$EventSource = _mm_load_si128((const __m128i *)&v165.propertyChangedSignal);
        *(_OWORD *)&v165.propertyChangedSignal.head.px = 0;
        v165.RBX::GuidItem<RBX::Instance> = 0;
        LOBYTE(v165.xmlId.px) = 12;
        strcpy((char *)&v165.xmlId.px + 1, "NoFace");
        v54 = RBX::CollectionService::hasTag(
                v52,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__((RBX::CharacterMesh *)&v165.xmlId, &v165),
                v53);
        if ( ((__int64)v165.xmlId.px & 1) != 0 )
          operator delete(*(void **)&v165.guid);
        v55 = (volatile signed __int32 *)v165.weak_this_.px;
        if ( v165.weak_this_.px )
        {
          if ( !_InterlockedSub(
                  (volatile signed __int32 *)&v165.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                  1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
            if ( !_InterlockedSub(v55 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
          }
        }
        v56 = (volatile signed __int32 *)&v165.combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
        if ( v165.combinedSignal.head.px )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&v165.combinedSignal.head.px->call, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
            if ( !_InterlockedSub(v56 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
          }
        }
        v51 = v54 ^ 1;
      }
    }
    v57 = *((unsigned __int8 *)v21 + 448);
    if ( (v57 & 1) != 0 )
    {
      if ( !v21[57] )
        goto LABEL_103;
    }
    else if ( !(v57 >> 1) )
    {
      goto LABEL_103;
    }
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E4EE0);
    *(_QWORD *)&v202.x = _mm_load_si128((const __m128i *)&stru_3E6C30).m128i_u64[0];
    LODWORD(v202.z) = si128.m128i_i32[0];
    LODWORD(v202.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (const RBX::ContentId *)(v21 + 56),
      v202,
      RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
    goto LABEL_101;
  }
  if ( (*(_BYTE *)(v13 + 248) & 4) != 0 )
  {
    v37 = *(__int64 **)(v13 + 72);
    if ( v37 )
    {
      v38 = *v37;
      if ( v37[1] != *v37 )
      {
        v179 = v13;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        do
        {
          v42 = *(_QWORD *)(v38 + v39);
          v43 = *(_QWORD *)(v42 + 24);
          v44 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v43 + 726) - (unsigned int)*((unsigned __int16 *)v44 + 363) > *((unsigned __int16 *)v44 + 364) )
            v42 = 0;
          if ( v42 )
            v41 = v42;
          ++v40;
          v38 = *v37;
          v39 += 16;
        }
        while ( v40 < (v37[1] - *v37) >> 4 );
        v13 = v179;
        if ( v41 )
        {
          v45 = *(_QWORD *)(v41 + 24);
          v46 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v45 + 726) - (unsigned int)*((unsigned __int16 *)v46 + 363) <= *((unsigned __int16 *)v46 + 364) )
          {
            if ( *(_DWORD *)(v41 + 224) != 5 )
              goto LABEL_104;
          }
          else
          {
            v47 = *(_QWORD *)(v41 + 24);
            v48 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v47 + 726) - (unsigned int)*((unsigned __int16 *)v48 + 363) > *((unsigned __int16 *)v48 + 364) )
              v41 = 0;
            if ( !v41 )
              goto LABEL_104;
          }
          v155 = *(const RBX::ServiceProvider **)(v41 + 88);
          if ( v155 )
          {
            do
            {
              v156 = v155;
              v155 = (const RBX::ServiceProvider *)*((_QWORD *)v155 + 11);
            }
            while ( v155 );
          }
          else
          {
            v156 = (const RBX::ServiceProvider *)v41;
          }
          v157 = *((_QWORD *)v156 + 3);
          v51 = 1;
          v158 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v157 + 726) - (unsigned int)*((unsigned __int16 *)v158 + 363) <= *((unsigned __int16 *)v158 + 364) )
          {
            v159 = (RBX::CollectionService *)RBX::ServiceProvider::refByClass<RBX::CollectionService>(v156)->px;
            if ( v159 )
            {
              RBX::shared_from<RBX::FileMesh>((RBX::FileMesh *)v41);
              *(__m128i *)&v165._vptr$EventSource = _mm_load_si128((const __m128i *)&v165.propertyChangedSignal);
              *(_OWORD *)&v165.propertyChangedSignal.head.px = 0;
              v165.RBX::GuidItem<RBX::Instance> = 0;
              LOBYTE(v165.xmlId.px) = 12;
              strcpy((char *)&v165.xmlId.px + 1, "NoFace");
              v161 = RBX::CollectionService::hasTag(
                       v159,
                       (boost::shared_ptr<RBX::Instance>)__PAIR128__((RBX::CharacterMesh *)&v165.xmlId, &v165),
                       v160);
              if ( ((__int64)v165.xmlId.px & 1) != 0 )
                operator delete(*(void **)&v165.guid);
              v162 = (volatile signed __int32 *)v165.weak_this_.px;
              if ( v165.weak_this_.px )
              {
                if ( !_InterlockedSub(
                        (volatile signed __int32 *)&v165.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                        1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v162 + 16LL))(v162);
                  if ( !_InterlockedSub(v162 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v162 + 24LL))(v162);
                }
              }
              v163 = (volatile signed __int32 *)&v165.combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
              if ( v165.combinedSignal.head.px )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)&v165.combinedSignal.head.px->call, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v163 + 16LL))(v163);
                  if ( !_InterlockedSub(v163 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v163 + 24LL))(v163);
                }
              }
              v51 = v161 ^ 1;
            }
          }
          v164 = *(unsigned __int8 *)(v41 + 176);
          if ( (v164 & 1) != 0 )
          {
            if ( !*(_QWORD *)(v41 + 184) )
              goto LABEL_103;
          }
          else if ( !(v164 >> 1) )
          {
            goto LABEL_103;
          }
          RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E4EE0);
          *(_QWORD *)&v213.x = _mm_load_si128((const __m128i *)&stru_3E6C30).m128i_u64[0];
          LODWORD(v213.z) = si128.m128i_i32[0];
          LODWORD(v213.w) = si128.m128i_i32[1];
          RBX::Graphics::TextureCompositingDescription::add(
            (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
            (const RBX::MeshId *)&v165.xmlId,
            (const RBX::ContentId *)(v41 + 176),
            v213,
            RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
LABEL_101:
          if ( ((__int64)v165.xmlId.px & 1) != 0 )
            operator delete(*(void **)&v165.guid);
LABEL_103:
          if ( !v51 )
            goto LABEL_121;
        }
      }
    }
  }
LABEL_104:
  v58 = *(__int64 **)(v13 + 72);
  if ( v58 )
  {
    v59 = *v58;
    v60 = v58[1] - *v58;
    if ( v60 )
    {
      for ( k = 1 - (v60 >> 4); ; ++k )
      {
        v60 -= 16;
        v62 = *(_QWORD *)(v59 + v60);
        if ( v62 )
        {
          v63 = *(_QWORD *)(v62 + 24);
          v64 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v63 + 726) - (unsigned int)*((unsigned __int16 *)v64 + 363) <= *((unsigned __int16 *)v64 + 364)
            && *(_DWORD *)(v62 + 168) == 5 )
          {
            v65 = *(unsigned __int8 *)(v62 + 176);
            if ( (v65 & 1) != 0 )
            {
              if ( !*(_QWORD *)(v62 + 184) )
                goto LABEL_118;
            }
            else if ( !(v65 >> 1) )
            {
              goto LABEL_118;
            }
            RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
            v66 = _mm_loadl_epi64((const __m128i *)(v62 + 216));
            v67 = *(_DWORD *)(v62 + 224);
            *(float *)&v68 = 1.0 - *(float *)(v62 + 208);
            v165.propertyChangedSignal.head.px = (rbx::signals::slot_base *)__PAIR64__(
                                                                              _mm_cvtsi128_si32(_mm_shuffle_epi32(v66, 77)),
                                                                              _mm_cvtsi128_si32(v66));
            v165.combinedSignal.head.px = (rbx::signals::slot_base *)__PAIR64__(v68, v67);
            v66.m128i_i64[0] = _mm_load_si128((const __m128i *)&stru_3E6C30).m128i_u64[0];
            si128 = _mm_load_si128((const __m128i *)&xmmword_3E4EE0);
            LODWORD(v203.x) = v66.m128i_i32[0];
            LODWORD(v203.y) = v66.m128i_i32[1];
            LODWORD(v203.z) = si128.m128i_i32[0];
            LODWORD(v203.w) = si128.m128i_i32[1];
            RBX::Graphics::TextureCompositingDescription::add(
              (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
              (const RBX::MeshId *)&v165.xmlId,
              (const RBX::ContentId *)(v62 + 176),
              (const RBX::Color4 *)&v165.propertyChangedSignal,
              v203);
            if ( ((__int64)v165.xmlId.px & 1) != 0 )
              operator delete(*(void **)&v165.guid);
          }
        }
LABEL_118:
        if ( !k )
          break;
        v59 = *v58;
      }
    }
  }
LABEL_121:
  v69 = v167;
  v70 = *((unsigned __int8 *)v167 + 152);
  if ( (v70 & 1) != 0 )
    v71 = *((_QWORD *)v167 + 20);
  else
    v71 = v70 >> 1;
  v72 = v175;
  v73 = v181;
  if ( v71 )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/R15CompositTorsoBase.mesh");
    *(_QWORD *)&v220.x = _mm_load_si128((const __m128i *)&stru_3E6C20).m128i_u64[0];
    *(_QWORD *)&v220.z = _mm_load_si128((const __m128i *)&stru_3E5440).m128i_u64[0];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (RBX::HumanoidIdentifier *)((char *)v69 + 152),
      (const RBX::Color4 *)v69 + 11,
      v220);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
    RBX::ContentId::ContentId(
      (RBX::ContentId *)&v165.xmlId,
      "rbxasset://avatar/compositing/R15CompositRightArmBase.mesh");
    *(_QWORD *)&v221.x = _mm_load_si128((const __m128i *)&stru_3E8110).m128i_u64[0];
    *(_QWORD *)&v221.z = _mm_load_si128((const __m128i *)&stru_3E5440).m128i_u64[0];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (RBX::HumanoidIdentifier *)((char *)v69 + 152),
      (const RBX::Color4 *)v69 + 11,
      v221);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
    RBX::ContentId::ContentId(
      (RBX::ContentId *)&v165.xmlId,
      "rbxasset://avatar/compositing/R15CompositLeftArmBase.mesh");
    si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
    *(_QWORD *)&v204.x = _mm_load_si128((const __m128i *)&stru_3EACE0).m128i_u64[0];
    LODWORD(v204.z) = si128.m128i_i32[0];
    LODWORD(v204.w) = si128.m128i_i32[1];
    RBX::Graphics::TextureCompositingDescription::add(
      (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
      (const RBX::MeshId *)&v165.xmlId,
      (RBX::HumanoidIdentifier *)((char *)v69 + 152),
      (const RBX::Color4 *)v69 + 11,
      v204);
    if ( ((__int64)v165.xmlId.px & 1) != 0 )
      operator delete(*(void **)&v165.guid);
  }
  v74 = *((unsigned __int8 *)v69 + 192);
  if ( (v74 & 1) != 0 )
  {
    if ( !*((_QWORD *)v69 + 25) )
      goto LABEL_141;
  }
  else if ( !(v74 >> 1) )
  {
    goto LABEL_141;
  }
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/R15CompositTorsoBase.mesh");
  *(_QWORD *)&v222.x = _mm_load_si128((const __m128i *)&stru_3E6C20).m128i_u64[0];
  *(_QWORD *)&v222.z = _mm_load_si128((const __m128i *)&stru_3E5440).m128i_u64[0];
  RBX::Graphics::TextureCompositingDescription::add(
    (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
    (const RBX::MeshId *)&v165.xmlId,
    (RBX::HumanoidIdentifier *)((char *)v69 + 192),
    (const RBX::Color4 *)((char *)v69 + 216),
    v222);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/R15CompositRightArmBase.mesh");
  *(_QWORD *)&v223.x = _mm_load_si128((const __m128i *)&stru_3E97F0).m128i_u64[0];
  *(_QWORD *)&v223.z = _mm_load_si128((const __m128i *)&stru_3E5440).m128i_u64[0];
  RBX::Graphics::TextureCompositingDescription::add(
    (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
    (const RBX::MeshId *)&v165.xmlId,
    (RBX::HumanoidIdentifier *)((char *)v69 + 192),
    (const RBX::Color4 *)((char *)v69 + 216),
    v223);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/R15CompositLeftArmBase.mesh");
  si128 = _mm_load_si128((const __m128i *)&stru_3E5440);
  *(_QWORD *)&v205.x = _mm_load_si128((const __m128i *)&stru_3E7020).m128i_u64[0];
  LODWORD(v205.z) = si128.m128i_i32[0];
  LODWORD(v205.w) = si128.m128i_i32[1];
  RBX::Graphics::TextureCompositingDescription::add(
    (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
    (const RBX::MeshId *)&v165.xmlId,
    (RBX::HumanoidIdentifier *)((char *)v69 + 192),
    (const RBX::Color4 *)((char *)v69 + 216),
    v205);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
LABEL_141:
  v75 = *((unsigned __int8 *)v69 + 232);
  if ( (v75 & 1) != 0 )
  {
    if ( !*((_QWORD *)v69 + 30) )
      goto LABEL_147;
  }
  else if ( !(v75 >> 1) )
  {
    goto LABEL_147;
  }
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E7FF0);
  *(_QWORD *)&v206.x = _mm_load_si128((const __m128i *)&stru_3E60B0).m128i_u64[0];
  LODWORD(v206.z) = si128.m128i_i32[0];
  LODWORD(v206.w) = si128.m128i_i32[1];
  RBX::Graphics::TextureCompositingDescription::add(
    (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
    (const RBX::MeshId *)&v165.xmlId,
    (RBX::HumanoidIdentifier *)((char *)v69 + 232),
    (const RBX::Color4 *)v69 + 16,
    v206);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
LABEL_147:
  if ( part[0] )
  {
    descriptor = part[0]->descriptor;
    v77 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v77 + 363) <= *((unsigned __int16 *)v77 + 364) )
    {
      px_low = LOBYTE(part[0][1].combinedSignal.head.px);
      p_combinedSignal = (const RBX::ContentId *)&part[0][1].combinedSignal;
      if ( (px_low & 1) != 0 )
      {
        if ( !*(_QWORD *)part[0][1].gap80 )
          goto LABEL_155;
      }
      else if ( !(px_low >> 1) )
      {
        goto LABEL_155;
      }
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
      si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
      *(_QWORD *)&v207.x = _mm_load_si128((const __m128i *)&stru_3E7020).m128i_u64[0];
      LODWORD(v207.z) = si128.m128i_i32[0];
      LODWORD(v207.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        p_combinedSignal,
        v207,
        RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
  }
LABEL_155:
  if ( v176 )
  {
    v80 = v176->descriptor;
    v81 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v80 + 363) - (unsigned int)*((unsigned __int16 *)v81 + 363) <= *((unsigned __int16 *)v81
                                                                                              + 364) )
    {
      v82 = LOBYTE(v176[1].combinedSignal.head.px);
      v83 = (const RBX::ContentId *)&v176[1].combinedSignal;
      if ( (v82 & 1) != 0 )
      {
        if ( !*(_QWORD *)v176[1].gap80 )
          goto LABEL_163;
      }
      else if ( !(v82 >> 1) )
      {
        goto LABEL_163;
      }
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
      si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
      *(_QWORD *)&v208.x = _mm_load_si128((const __m128i *)&stru_3E97F0).m128i_u64[0];
      LODWORD(v208.z) = si128.m128i_i32[0];
      LODWORD(v208.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        v83,
        v208,
        RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
  }
LABEL_163:
  if ( offsetAndScale[0] )
  {
    v84 = offsetAndScale[0]->descriptor;
    v85 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v84 + 363) - (unsigned int)*((unsigned __int16 *)v85 + 363) <= *((unsigned __int16 *)v85
                                                                                              + 364) )
    {
      v86 = LOBYTE(offsetAndScale[0][1].combinedSignal.head.px);
      if ( (v86 & 1) != 0 )
      {
        if ( !*(_QWORD *)offsetAndScale[0][1].gap80 )
          goto LABEL_171;
      }
      else if ( !(v86 >> 1) )
      {
        goto LABEL_171;
      }
      v87 = (const RBX::ContentId *)&offsetAndScale[0][1].combinedSignal;
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
      si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
      *(_QWORD *)&v209.x = _mm_load_si128((const __m128i *)&stru_3EACE0).m128i_u64[0];
      LODWORD(v209.z) = si128.m128i_i32[0];
      LODWORD(v209.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        v87,
        v209,
        RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
  }
LABEL_171:
  if ( v73 )
  {
    v88 = v73->descriptor;
    v89 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v88 + 363) - (unsigned int)*((unsigned __int16 *)v89 + 363) <= *((unsigned __int16 *)v89
                                                                                              + 364) )
    {
      v90 = LOBYTE(v73[1].combinedSignal.head.px);
      v91 = (const RBX::ContentId *)&v73[1].combinedSignal;
      if ( (v90 & 1) != 0 )
      {
        if ( !*((_QWORD *)v91 + 1) )
          goto LABEL_179;
      }
      else if ( !(v90 >> 1) )
      {
        goto LABEL_179;
      }
      RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
      si128 = _mm_load_si128((const __m128i *)&::offsetAndScale);
      *(_QWORD *)&v210.x = _mm_load_si128((const __m128i *)&stru_3E8110).m128i_u64[0];
      LODWORD(v210.z) = si128.m128i_i32[0];
      LODWORD(v210.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        v91,
        v210,
        RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
      if ( ((__int64)v165.xmlId.px & 1) != 0 )
        operator delete(*(void **)&v165.guid);
    }
  }
LABEL_179:
  if ( !v72 )
    goto LABEL_187;
  v92 = v72->descriptor;
  v93 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v92 + 363) - (unsigned int)*((unsigned __int16 *)v93 + 363) > *((unsigned __int16 *)v93
                                                                                           + 364) )
    goto LABEL_187;
  v94 = LOBYTE(v72[1].combinedSignal.head.px);
  v95 = (const RBX::ContentId *)&v72[1].combinedSignal;
  if ( (v94 & 1) != 0 )
  {
    if ( !*((_QWORD *)v95 + 1) )
      goto LABEL_187;
  }
  else if ( !(v94 >> 1) )
  {
    goto LABEL_187;
  }
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E8E10);
  *(_QWORD *)&v211.x = _mm_load_si128((const __m128i *)&stru_3E6C20).m128i_u64[0];
  LODWORD(v211.z) = si128.m128i_i32[0];
  LODWORD(v211.w) = si128.m128i_i32[1];
  RBX::Graphics::TextureCompositingDescription::add(
    (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
    (const RBX::MeshId *)&v165.xmlId,
    v95,
    v211,
    RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlendTexture);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
LABEL_187:
  RBX::ContentId::ContentId((RBX::ContentId *)&v165.xmlId, "rbxasset://avatar/compositing/CompositQuad.mesh");
  v96 = (_QWORD *)(*(_QWORD *)&v170.x + 8LL);
  v97 = (float *)&unk_58D3D8;
  for ( m = 0; m < 0xA; ++m )
  {
    if ( *v96 )
    {
      v170 = (RBX::Vector4)*((unsigned int *)v97 - 2);
      *(_OWORD *)offsetAndScale = *(unsigned __int64 *)v97;
      v99 = (__m128)0x3F800000u;
      v99.m128_f32[0] = 1.0 - *(v97 - 1);
      *(__m128 *)part = v99;
      v100 = v96;
      v193 = RBX::PartInstance::getColor3((const RBX::PartInstance *)*(v96 - 1));
      v99.m128_i32[0] = LODWORD(v193.r);
      v99.m128_i32[1] = LODWORD(v193.g);
      si128.m128i_i32[0] = LODWORD(v193.b);
      v101 = _mm_load_si128((const __m128i *)offsetAndScale);
      v102 = *(__m128 *)part;
      v102.m128_f32[0] = *(float *)part - *(float *)_mm_shuffle_epi32(v101, 229).m128i_i32;
      v103 = _mm_mul_ps(_mm_unpacklo_ps((__m128)v170, v102), (__m128)xmmword_3E6910);
      _mm_storel_ps((double *)&v165.propertyChangedSignal, v99);
      LODWORD(v165.combinedSignal.head.px) = _mm_cvtsi128_si32(si128);
      v170 = (RBX::Vector4)v103;
      LODWORD(v219.x) = v103.m128_i32[0];
      LODWORD(v219.y) = v103.m128_i32[1];
      *(_QWORD *)&v219.z = v101.m128i_i64[0];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::Color3 *)&v165.propertyChangedSignal,
        v219);
      v99.m128_u64[0] = _mm_load_si128((const __m128i *)&v170).m128i_u64[0];
      si128 = _mm_load_si128((const __m128i *)offsetAndScale);
      LODWORD(v212.x) = v99.m128_i32[0];
      LODWORD(v212.y) = v99.m128_i32[1];
      LODWORD(v212.z) = si128.m128i_i32[0];
      LODWORD(v212.w) = si128.m128i_i32[1];
      RBX::Graphics::TextureCompositingDescription::add(
        (RBX::Graphics::TextureCompositingDescription *)&v165.baseTextureAssetId,
        (const RBX::MeshId *)&v165.xmlId,
        (const RBX::ContentId *)(*v100 + 176LL),
        v212,
        RBX::Graphics::TextureCompositorLayer::CompositMode::Composit_BlitTextureAlphaMagnify4x);
      v96 = v100;
    }
    v96 += 3;
    v97 += 4;
  }
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
    operator delete(*(void **)&v165.guid);
  hi = v167;
  v104 = *(const RBX::Instance **)v167;
  v165.weak_this_.px = 0;
  v165.weak_this_.pn.pi_ = 0;
  LOBYTE(v165._vptr$EventSource) = 14;
  *(int (***)(void))((char *)&v165._vptr$EventSource + 1) = (int (**)(void))0x736568746F6C43LL;
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)&v165.xmlId, v104, (const std::string *)&v165);
  v8 = v171;
  if ( ((__int64)v165._vptr$EventSource & 1) != 0 )
    operator delete(v165.weak_this_.pn.pi_);
  v105 = (const std::string *)*((_QWORD *)v172 + 203);
  v12 = RBX::Graphics::TextureCompositor::getJob(
          (RBX::Graphics::TextureCompositor *)&v165,
          v105,
          (const RBX::InstanceIdentifier *)&v165.baseTextureAssetId,
          (unsigned int)&v165.xmlId,
          0x400u,
          (const RBX::Vector2 *)&inputbuff.encodingTable[61].bitLength,
          (const std::vector<RBX::Graphics::TextureCompositorLayer> *)&v174,
          (const std::string *)&v165.bodyPart);
  v106 = (RBX::Graphics::TextureCompositor::JobHandle)_mm_load_si128((const __m128i *)&v165);
  *(_OWORD *)&v165._vptr$EventSource = 0;
  v107 = job.pn.pi_;
  job = v106;
  if ( v107 )
  {
    if ( !_InterlockedSub(&v107->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v107->_vptr$sp_counted_base
       + 2))(
        v107,
        v105,
        v12.pn.pi_);
      if ( !_InterlockedSub(&v107->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v107->_vptr$sp_counted_base + 3))(v107);
    }
  }
  v108 = (volatile signed __int32 *)v165.weak_this_.px;
  if ( v165.weak_this_.px )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v165.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v108 + 16LL))(
        v108,
        v105,
        v12.pn.pi_);
      if ( !_InterlockedSub(v108 + 3, 1u) )
LABEL_304:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v108 + 24LL))(v108);
    }
  }
LABEL_305:
  if ( ((__int64)v165.children.object.pn.pi_ & 1) != 0 )
  {
    operator delete(v165.onDemandPtr.px);
    if ( !v165.archivable )
    {
LABEL_307:
      if ( ((__int64)v165.xmlId.px & 1) == 0 )
        goto LABEL_309;
      goto LABEL_308;
    }
  }
  else if ( !v165.archivable )
  {
    goto LABEL_307;
  }
  operator delete(v165.children.object.px);
  if ( ((__int64)v165.xmlId.px & 1) != 0 )
LABEL_308:
    operator delete(*(void **)&v165.guid);
LABEL_309:
  std::string::operator=((soap *)(*(_QWORD *)hi + 984LL), (int)&v165.baseTextureAssetId, (int)v12.pn.pi_, v9, v10, v11);
  v145 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v172 + 203);
  Texture = RBX::Graphics::TextureCompositor::getTexture(v145, &job);
  v8->first.data.px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)v165.xmlId.px;
  Texture.data.px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)v165.registry.px;
  v8->first.data.pn.pi_ = (boost::detail::sp_counted_base *)v165.registry.px;
  if ( Texture.data.px )
    _InterlockedAdd((volatile signed __int32 *)&Texture.data.px->texture.pn, 1u);
  v8->second.px = job.px;
  v147 = job.pn.pi_;
  v8->second.pn.pi_ = job.pn.pi_;
  if ( v147 )
    _InterlockedAdd(&v147->use_count_, 1u);
  p_v = &v165.registry.px->refs.v;
  if ( v165.registry.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&v165.registry.px->map.table_.current_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::TextureCompositor *, boost::detail::sp_counted_base *))(*(_QWORD *)p_v + 16LL))(
        p_v,
        v145,
        Texture.data.pn.pi_);
      if ( !_InterlockedSub(p_v + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 24LL))(p_v);
    }
  }
  if ( (v177[0] & 1) != 0 )
    operator delete(v178);
  v149 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::TextureCompositor *, boost::detail::sp_counted_base *))v149->_vptr$sp_counted_base
       + 2))(
        v149,
        v145,
        Texture.data.pn.pi_);
      if ( !_InterlockedSub(&v149->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v149->_vptr$sp_counted_base + 3))(v149);
    }
  }
  v150 = *(_QWORD *)&v165.bodyPart;
  if ( *(_QWORD *)&v165.bodyPart )
  {
    v151 = v166;
    if ( v166 == *(_QWORD *)&v165.bodyPart )
    {
      v153 = *(void **)&v165.bodyPart;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v151 - 64) & 1) != 0 )
          operator delete(*(void **)(v151 - 48));
        v152 = v151 - 88;
        if ( (*(_BYTE *)(v151 - 88) & 1) != 0 )
          operator delete(*(void **)(v151 - 72));
        v151 -= 88;
      }
      while ( v150 != v152 );
      v153 = *(void **)&v165.bodyPart;
    }
    v166 = v150;
    operator delete(v153);
  }
  if ( (v165.baseTextureAssetId & 1) != 0 )
    operator delete((void *)v165.meshAssetId);
  return v8;
}


// Address: 0x2093880 | Name: _ZN3RBX8GraphicsL12getExtraSlotEPNS_12PartInstanceERKNS_18HumanoidIdentifierERA10_KNS0_16AccoutrementMeshE
int __fastcall RBX::Graphics::getExtraSlot(
        RBX::PartInstance *part,
        const RBX::HumanoidIdentifier *hi,
        const RBX::Graphics::AccoutrementMeshes *accoutrements)
{
  int v4; // ecx
  int result; // eax

  v4 = *(_DWORD *)(*(_QWORD *)hi + 708LL);
  if ( !v4 )
  {
    if ( RBX::HumanoidIdentifier::getBodyPartType(hi, part) == RBX::HumanoidIdentifier::BodyPartType::PartType_Head )
      return 4;
    if ( (*accoutrements)[0].part != part )
    {
      if ( (*accoutrements)[1].part != part )
      {
        if ( (*accoutrements)[2].part != part )
          return 4 * ((*accoutrements)[3].part == part) - 1;
        return 2;
      }
      return 1;
    }
    return 0;
  }
  result = -1;
  if ( v4 != 1 )
    return result;
  if ( (*accoutrements)[0].part == part )
    return 0;
  if ( (*accoutrements)[1].part == part )
    return 1;
  if ( (*accoutrements)[2].part == part )
    return 2;
  if ( (*accoutrements)[3].part == part )
    return 3;
  if ( (*accoutrements)[4].part == part )
    return 4;
  if ( (*accoutrements)[5].part == part )
    return 5;
  if ( (*accoutrements)[6].part == part )
    return 6;
  if ( (*accoutrements)[7].part == part )
    return 7;
  if ( (*accoutrements)[8].part == part )
    return 8;
  result = -1;
  if ( (*accoutrements)[9].part == part )
    return 9;
  return result;
}


// Address: 0x2093990 | Name: __cxx_global_array_dtor_3
void __fastcall _cxx_global_array_dtor_3(void *a1)
{
  if ( (byte_2AD4CC0 & 1) != 0 )
  {
    operator delete(qword_2AD4CD0);
    if ( (byte_2AD4CA8[0] & 1) == 0 )
    {
LABEL_3:
      if ( (byte_2AD4C90[0] & 1) == 0 )
        return;
LABEL_7:
      operator delete(qword_2AD4CA0);
      return;
    }
  }
  else if ( (byte_2AD4CA8[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2AD4CB8);
  if ( (byte_2AD4C90[0] & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x20939f0 | Name: _GLOBAL__sub_I_MaterialGenerator.cpp
void __cdecl GLOBAL__sub_I_MaterialGenerator_cpp()
{
  qword_2AD4C10 = (__int64)boost::system::generic_category();
  qword_2AD4C18 = (__int64)boost::system::generic_category();
  qword_2AD4C20 = (__int64)boost::system::system_category();
  xmmword_2AD4C30 = 0;
  qword_2AD4C40 = 0;
  qword_2AD4C40 = (__int64)operator new(0x30u);
  xmmword_2AD4C30 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4C40, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4C30, &dso_handle);
  stru_2AD4C48.value = 0;
  stru_2AD4C48.name = "DebugRenderDisableWangMobile";
  dword_2AD4C58 = FLog::RegisterFlag("DebugRenderDisableWangMobile", &stru_2AD4C48, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4C60.value = 0;
  stru_2AD4C60.name = "RenderBiasGlassTint";
  dword_2AD4C70 = FLog::RegisterFlag("RenderBiasGlassTint", &stru_2AD4C60, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2AD4C78 = 0;
  qword_2AD4C88 = 0;
  LOBYTE(xmmword_2AD4C78) = 8;
  *(_DWORD *)((char *)&xmmword_2AD4C78 + 1) = 1935959086;
  BYTE5(xmmword_2AD4C78) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4C78, &dso_handle);
}


// Address: 0x2094a50 | Name: _ZN3RBX8Graphics29TextureCompositingDescriptionC2Ev
void __fastcall RBX::Graphics::TextureCompositingDescription::TextureCompositingDescription(
        RBX::Graphics::TextureCompositingDescription *this)
{
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  std::string::reserve(this, 1024);
  std::vector<RBX::Graphics::TextureCompositorLayer>::reserve(
    (RBX::Graphics::TextureCompositingDescription *)((char *)this + 24),
    0x10u);
  std::string::append(this, "TexComp");
}


// Address: 0x2094cc0 | Name: _ZN3RBX8Graphics29TextureCompositingDescription3addERKNS_6MeshIdERKN3G3D6Color3E
void __fastcall RBX::Graphics::TextureCompositingDescription::add(
        RBX::Graphics::TextureCompositingDescription *this,
        const RBX::MeshId *mesh,
        const RBX::Color3 *color)
{
  __int64 v4; // rbp
  float b; // ebx
  unsigned __int64 v6; // rax
  __int128 v7; // xmm0
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  char *v10; // r12
  int v11; // ebp
  unsigned __int8 v12; // r12
  int v13; // ebx
  int v14; // eax
  __int128 v15; // [rsp+0h] [rbp-88h] BYREF
  void *v16; // [rsp+10h] [rbp-78h]
  __int128 v17; // [rsp+18h] [rbp-70h]
  void *ptr; // [rsp+28h] [rbp-60h]
  __int128 v19; // [rsp+30h] [rbp-58h]
  __int128 v20; // [rsp+40h] [rbp-48h]
  int v21; // [rsp+50h] [rbp-38h]
  unsigned __int64 v22; // [rsp+58h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  v4 = *(_QWORD *)&color->r;
  b = color->b;
  std::string::basic_string(&v15, mesh);
  v17 = 0;
  ptr = 0;
  *(_QWORD *)&v19 = v4;
  *((_QWORD *)&v19 + 1) = LODWORD(b) | 0x3F80000000000000LL;
  v20 = xmmword_3E5C00;
  v21 = 1;
  v6 = *((_QWORD *)this + 4);
  if ( v6 < *((_QWORD *)this + 5) )
  {
    *(_QWORD *)(v6 + 16) = v16;
    *(_OWORD *)v6 = v15;
    v15 = 0;
    v16 = 0;
    *(_QWORD *)(v6 + 40) = ptr;
    *(_OWORD *)(v6 + 24) = v17;
    v17 = 0;
    ptr = 0;
    *(_DWORD *)(v6 + 80) = v21;
    v7 = v19;
    *(_OWORD *)(v6 + 64) = v20;
    *(_OWORD *)(v6 + 48) = v7;
    *((_QWORD *)this + 4) += 88LL;
    if ( (v15 & 1) == 0 )
      goto LABEL_8;
LABEL_7:
    operator delete(v16);
    goto LABEL_8;
  }
  std::vector<RBX::Graphics::TextureCompositorLayer>::__push_back_slow_path<RBX::Graphics::TextureCompositorLayer>(
    (RBX::Graphics::TextureCompositingDescription *)((char *)this + 24),
    (RBX::Graphics::TextureCompositorLayer *)&v15);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  if ( (v15 & 1) != 0 )
    goto LABEL_7;
LABEL_8:
  std::string::append(this, " C[");
  v8 = *(unsigned __int8 *)mesh;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)mesh + 1);
    v10 = (char *)*((_QWORD *)mesh + 2);
  }
  else
  {
    v10 = (char *)mesh + 1;
    v9 = v8 >> 1;
  }
  std::string::append(this, v10, v9);
  std::string::append(this, ":");
  v11 = (int)floorf(color->r * 256.0);
  v12 = -1;
  if ( v11 >= 256 )
    v11 = 255;
  v13 = (int)floorf(color->g * 256.0);
  if ( v13 >= 256 )
    LOWORD(v13) = 255;
  v14 = (int)floorf(256.0 * color->b);
  if ( v14 < 256 )
    v12 = v14;
  sprintf((char *)&v15, "%x", (v11 << 16) | (unsigned __int16)((_WORD)v13 << 8) | v12 | 0xFF000000);
  std::string::append(this, (const char *)&v15);
  std::string::append(this, "]");
}


// Address: 0x2094fb0 | Name: _ZN3RBX8Graphics29TextureCompositingDescription3addERKNS_6MeshIdERKNS_9ContentIdE
void __fastcall RBX::Graphics::TextureCompositingDescription::add(
        RBX::Graphics::TextureCompositingDescription *this,
        const RBX::MeshId *mesh,
        const RBX::ContentId *texture)
{
  unsigned __int64 v4; // rax
  RBX::Vector4 v5; // xmm0
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  char *v11; // r14
  __int128 v12; // [rsp+0h] [rbp-88h] BYREF
  void *v13; // [rsp+10h] [rbp-78h]
  __int128 v14; // [rsp+18h] [rbp-70h] BYREF
  void *v15; // [rsp+28h] [rbp-60h]
  RBX::Vector4 v16; // [rsp+30h] [rbp-58h]
  __int128 v17; // [rsp+40h] [rbp-48h]
  int v18; // [rsp+50h] [rbp-38h]
  _BYTE v19[16]; // [rsp+58h] [rbp-30h] BYREF
  void *ptr; // [rsp+68h] [rbp-20h]

  std::string::basic_string(v19, texture);
  std::string::basic_string(&v12, mesh);
  std::string::basic_string(&v14, v19);
  v16 = stru_3E5460;
  v17 = xmmword_3E5C00;
  v18 = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 >= *((_QWORD *)this + 5) )
  {
    std::vector<RBX::Graphics::TextureCompositorLayer>::__push_back_slow_path<RBX::Graphics::TextureCompositorLayer>(
      (RBX::Graphics::TextureCompositingDescription *)((char *)this + 24),
      (RBX::Graphics::TextureCompositorLayer *)&v12);
    if ( (v14 & 1) != 0 )
    {
      operator delete(v15);
      if ( (v12 & 1) != 0 )
        goto LABEL_16;
    }
    else if ( (v12 & 1) != 0 )
    {
      goto LABEL_16;
    }
LABEL_6:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  *(_QWORD *)(v4 + 16) = v13;
  *(_OWORD *)v4 = v12;
  v12 = 0;
  v13 = 0;
  *(_QWORD *)(v4 + 40) = v15;
  *(_OWORD *)(v4 + 24) = v14;
  v14 = 0;
  v15 = 0;
  v5 = v16;
  *(_OWORD *)(v4 + 64) = v17;
  *(RBX::Vector4 *)(v4 + 48) = v5;
  *(_DWORD *)(v4 + 80) = v18;
  *((_QWORD *)this + 4) += 88LL;
  if ( (v12 & 1) == 0 )
    goto LABEL_6;
LABEL_16:
  operator delete(v13);
  if ( (v19[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::string::append(this, " T[");
  v6 = *(unsigned __int8 *)mesh;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)mesh + 1);
    v8 = (char *)*((_QWORD *)mesh + 2);
  }
  else
  {
    v8 = (char *)mesh + 1;
    v7 = v6 >> 1;
  }
  std::string::append(this, v8, v7);
  std::string::append(this, ":");
  v9 = *(unsigned __int8 *)texture;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)texture + 1);
    v11 = (char *)*((_QWORD *)texture + 2);
  }
  else
  {
    v11 = (char *)texture + 1;
    v10 = v9 >> 1;
  }
  std::string::append(this, v11, v10);
  std::string::append(this, "]");
}


// Address: 0x20951d0 | Name: _ZN3RBX8Graphics29TextureCompositingDescription3addERKNS_6MeshIdERKNS_9ContentIdERKN3G3D6Color4ENS8_7Vector4E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::TextureCompositingDescription::add(
        RBX::Graphics::TextureCompositingDescription *this,
        const RBX::MeshId *mesh,
        const RBX::ContentId *texture,
        const RBX::Color4 *color,
        RBX::Vector4 offsetAndScale)
{
  unsigned __int64 v7; // rax
  __int128 v8; // xmm0
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  char *v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char *v14; // r15
  int v15; // ebp
  int v16; // r15d
  int v17; // ebx
  int v18; // r13d
  int v19; // eax
  _BYTE v20[16]; // [rsp+8h] [rbp-D0h] BYREF
  void *ptr; // [rsp+18h] [rbp-C0h]
  __m128d v22; // [rsp+20h] [rbp-B8h]
  __m128d v23; // [rsp+30h] [rbp-A8h]
  char s[16]; // [rsp+40h] [rbp-98h] BYREF
  void *v25; // [rsp+50h] [rbp-88h]
  __int128 v26; // [rsp+58h] [rbp-80h] BYREF
  void *v27; // [rsp+68h] [rbp-70h]
  __int128 v28; // [rsp+70h] [rbp-68h]
  __m128d v29; // [rsp+80h] [rbp-58h]
  int v30; // [rsp+90h] [rbp-48h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-38h]

  v23 = *(__m128d *)&offsetAndScale.z;
  v22 = (__m128d)offsetAndScale;
  v31 = __readfsqword(0x28u);
  std::string::basic_string(v20, texture);
  std::string::basic_string(s, mesh);
  std::string::basic_string(&v26, v20);
  v28 = (__int128)*color;
  v29 = _mm_unpacklo_pd(v22, v23);
  v30 = 0;
  v7 = *((_QWORD *)this + 4);
  if ( v7 >= *((_QWORD *)this + 5) )
  {
    std::vector<RBX::Graphics::TextureCompositorLayer>::__push_back_slow_path<RBX::Graphics::TextureCompositorLayer>(
      (RBX::Graphics::TextureCompositingDescription *)((char *)this + 24),
      (RBX::Graphics::TextureCompositorLayer *)s);
    if ( (v26 & 1) != 0 )
    {
      operator delete(v27);
      if ( (s[0] & 1) != 0 )
        goto LABEL_24;
    }
    else if ( (s[0] & 1) != 0 )
    {
      goto LABEL_24;
    }
LABEL_6:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  *(_QWORD *)(v7 + 16) = v25;
  *(_OWORD *)v7 = *(_OWORD *)s;
  *(_OWORD *)s = 0;
  v25 = 0;
  *(_QWORD *)(v7 + 40) = v27;
  *(_OWORD *)(v7 + 24) = v26;
  v26 = 0;
  v27 = 0;
  *(_DWORD *)(v7 + 80) = v30;
  v8 = v28;
  *(__m128d *)(v7 + 64) = v29;
  *(_OWORD *)(v7 + 48) = v8;
  *((_QWORD *)this + 4) += 88LL;
  if ( (s[0] & 1) == 0 )
    goto LABEL_6;
LABEL_24:
  operator delete(v25);
  if ( (v20[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::string::append(this, " T[");
  v9 = *(unsigned __int8 *)mesh;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)mesh + 1);
    v11 = (char *)*((_QWORD *)mesh + 2);
  }
  else
  {
    v11 = (char *)mesh + 1;
    v10 = v9 >> 1;
  }
  std::string::append(this, v11, v10);
  std::string::append(this, ":");
  v12 = *(unsigned __int8 *)texture;
  if ( (v12 & 1) != 0 )
  {
    v13 = *((_QWORD *)texture + 1);
    v14 = (char *)*((_QWORD *)texture + 2);
  }
  else
  {
    v14 = (char *)texture + 1;
    v13 = v12 >> 1;
  }
  std::string::append(this, v14, v13);
  std::string::append(this, ":");
  v15 = (int)floorf(color->r * 256.0);
  v16 = 255;
  if ( v15 >= 256 )
    v15 = 255;
  v17 = (int)floorf(color->g * 256.0);
  if ( v17 >= 256 )
    LOWORD(v17) = 255;
  v18 = (int)floorf(color->b * 256.0);
  if ( v18 >= 256 )
    LOBYTE(v18) = -1;
  v19 = (int)floorf(256.0 * color->a);
  if ( v19 < 256 )
    v16 = v19;
  sprintf(s, "%x", (v16 << 24) | (v15 << 16) & 0xFF0000 | (unsigned __int16)((_WORD)v17 << 8) | (unsigned __int8)v18);
  std::string::append(this, s);
  std::string::append(this, "]");
}


// Address: 0x2095520 | Name: _ZN3RBX8Graphics29TextureCompositingDescription3addERKNS_6MeshIdERKNS_9ContentIdEN3G3D7Vector4ENS0_22TextureCompositorLayer12CompositModeE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::TextureCompositingDescription::add(
        RBX::Graphics::TextureCompositingDescription *this,
        const RBX::MeshId *mesh,
        const RBX::ContentId *texture,
        RBX::Vector4 offsetAndScale,
        RBX::Graphics::TextureCompositorLayer::CompositMode mode)
{
  unsigned __int64 v7; // rax
  RBX::Vector4 v8; // xmm0
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  char *v11; // rbp
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char *v14; // r15
  _BYTE v15[16]; // [rsp+8h] [rbp-C0h] BYREF
  void *ptr; // [rsp+18h] [rbp-B0h]
  __m128d v17; // [rsp+20h] [rbp-A8h]
  __m128d v18; // [rsp+30h] [rbp-98h]
  char s[16]; // [rsp+40h] [rbp-88h] BYREF
  void *v20; // [rsp+50h] [rbp-78h]
  __int128 v21; // [rsp+58h] [rbp-70h] BYREF
  void *v22; // [rsp+68h] [rbp-60h]
  RBX::Vector4 v23; // [rsp+70h] [rbp-58h]
  __m128d v24; // [rsp+80h] [rbp-48h]
  RBX::Graphics::TextureCompositorLayer::CompositMode v25; // [rsp+90h] [rbp-38h]
  unsigned __int64 v26; // [rsp+A0h] [rbp-28h]

  v18 = *(__m128d *)&offsetAndScale.z;
  v17 = (__m128d)offsetAndScale;
  v26 = __readfsqword(0x28u);
  std::string::basic_string(v15, texture);
  std::string::basic_string(s, mesh);
  std::string::basic_string(&v21, v15);
  v23 = stru_3E5460;
  v24 = _mm_unpacklo_pd(v17, v18);
  v25 = mode;
  v7 = *((_QWORD *)this + 4);
  if ( v7 >= *((_QWORD *)this + 5) )
  {
    std::vector<RBX::Graphics::TextureCompositorLayer>::__push_back_slow_path<RBX::Graphics::TextureCompositorLayer>(
      (RBX::Graphics::TextureCompositingDescription *)((char *)this + 24),
      (RBX::Graphics::TextureCompositorLayer *)s);
    if ( (v21 & 1) != 0 )
    {
      operator delete(v22);
      if ( (s[0] & 1) != 0 )
        goto LABEL_16;
    }
    else if ( (s[0] & 1) != 0 )
    {
      goto LABEL_16;
    }
LABEL_6:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  *(_QWORD *)(v7 + 16) = v20;
  *(_OWORD *)v7 = *(_OWORD *)s;
  *(_OWORD *)s = 0;
  v20 = 0;
  *(_QWORD *)(v7 + 40) = v22;
  *(_OWORD *)(v7 + 24) = v21;
  v21 = 0;
  v22 = 0;
  v8 = v23;
  *(__m128d *)(v7 + 64) = v24;
  *(RBX::Vector4 *)(v7 + 48) = v8;
  *(_DWORD *)(v7 + 80) = v25;
  *((_QWORD *)this + 4) += 88LL;
  if ( (s[0] & 1) == 0 )
    goto LABEL_6;
LABEL_16:
  operator delete(v20);
  if ( (v15[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::string::append(this, " T[");
  v9 = *(unsigned __int8 *)mesh;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)mesh + 1);
    v11 = (char *)*((_QWORD *)mesh + 2);
  }
  else
  {
    v11 = (char *)mesh + 1;
    v10 = v9 >> 1;
  }
  std::string::append(this, v11, v10);
  std::string::append(this, ":");
  v12 = *(unsigned __int8 *)texture;
  if ( (v12 & 1) != 0 )
  {
    v13 = *((_QWORD *)texture + 1);
    v14 = (char *)*((_QWORD *)texture + 2);
  }
  else
  {
    v14 = (char *)texture + 1;
    v13 = v12 >> 1;
  }
  std::string::append(this, v14, v13);
  std::string::append(this, ":");
  sprintf(s, "%x", mode);
  std::string::append(this, s);
  std::string::append(this, "]");
}


// Address: 0x20959b0 | Name: _ZN3RBX8Graphics29TextureCompositingDescription3addERKNS_6MeshIdERKN3G3D6Color3ENS5_7Vector4E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::TextureCompositingDescription::add(
        RBX::Graphics::TextureCompositingDescription *this,
        const RBX::MeshId *mesh,
        const RBX::Color3 *color,
        RBX::Vector4 offsetAndScale)
{
  __int64 v5; // rbp
  float b; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  __int128 *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int64 v13; // xmm1_8^8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char *v16; // r12
  int v17; // ebp
  unsigned __int8 v18; // r12
  int v19; // ebx
  int v20; // eax
  char s[16]; // [rsp+20h] [rbp-88h] BYREF
  void *v23; // [rsp+30h] [rbp-78h]
  __int128 v24; // [rsp+38h] [rbp-70h] BYREF
  void *ptr; // [rsp+48h] [rbp-60h]
  __int128 v26; // [rsp+50h] [rbp-58h]
  __m128d v27; // [rsp+60h] [rbp-48h]
  unsigned int v28; // [rsp+70h] [rbp-38h]
  unsigned __int64 v29; // [rsp+78h] [rbp-30h]

  v29 = __readfsqword(0x28u);
  v5 = *(_QWORD *)&color->r;
  b = color->b;
  std::string::basic_string(s, mesh);
  v24 = 0;
  ptr = 0;
  *(_QWORD *)&v26 = v5;
  *((_QWORD *)&v26 + 1) = LODWORD(b) | 0x3F80000000000000LL;
  v27 = _mm_unpacklo_pd((__m128d)offsetAndScale, *(__m128d *)&offsetAndScale.z);
  v28 = 1;
  v9 = *((_QWORD *)this + 4);
  if ( v9 < *((_QWORD *)this + 5) )
  {
    v10 = &v24;
    *(_QWORD *)(v9 + 16) = v23;
    *(_OWORD *)v9 = *(_OWORD *)s;
    *(_OWORD *)s = 0;
    v23 = 0;
    *(_QWORD *)(v9 + 40) = ptr;
    *(_OWORD *)(v9 + 24) = v24;
    v24 = 0;
    ptr = 0;
    v11 = v28;
    *(_DWORD *)(v9 + 80) = v28;
    v12 = v26;
    *(__m128d *)(v9 + 64) = v27;
    *(_OWORD *)(v9 + 48) = v12;
    *((_QWORD *)this + 4) += 88LL;
    if ( (s[0] & 1) == 0 )
      goto LABEL_8;
LABEL_7:
    operator delete(v23);
    goto LABEL_8;
  }
  std::vector<RBX::Graphics::TextureCompositorLayer>::__push_back_slow_path<RBX::Graphics::TextureCompositorLayer>(
    (RBX::Graphics::TextureCompositingDescription *)((char *)this + 24),
    (RBX::Graphics::TextureCompositorLayer *)s);
  if ( (v24 & 1) != 0 )
    operator delete(ptr);
  if ( (s[0] & 1) != 0 )
    goto LABEL_7;
LABEL_8:
  std::string::append(this, " C[", v11, v10, v7, v8, offsetAndScale, *(_QWORD *)&offsetAndScale.z, v13);
  v14 = *(unsigned __int8 *)mesh;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_QWORD *)mesh + 1);
    v16 = (char *)*((_QWORD *)mesh + 2);
  }
  else
  {
    v16 = (char *)mesh + 1;
    v15 = v14 >> 1;
  }
  std::string::append(this, v16, v15);
  std::string::append(this, ":");
  v17 = (int)floorf(color->r * 256.0);
  v18 = -1;
  if ( v17 >= 256 )
    v17 = 255;
  v19 = (int)floorf(color->g * 256.0);
  if ( v19 >= 256 )
    LOWORD(v19) = 255;
  v20 = (int)floorf(256.0 * color->b);
  if ( v20 < 256 )
    v18 = v20;
  sprintf(s, "%x", (v17 << 16) | (unsigned __int16)((_WORD)v19 << 8) | v18 | 0xFF000000);
  std::string::append(this, s);
  std::string::append(this, "]");
}


