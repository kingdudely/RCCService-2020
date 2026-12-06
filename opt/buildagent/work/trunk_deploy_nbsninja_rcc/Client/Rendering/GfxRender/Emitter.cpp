// Address: 0x200dc00 | Name: _ZN3RBX8Graphics13EmitterShared4initEPNS0_12VisualEngineE
void __fastcall RBX::Graphics::EmitterShared::init(RBX::Graphics::EmitterShared *this, RBX::Graphics::VisualEngine *ve)
{
  unsigned int v3; // ebp
  __int64 *v4; // rdi
  __int64 v5; // rax
  RBX::Graphics::Device *v6; // r14
  __m128i si128; // xmm0
  volatile signed __int32 *v8; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  __m128i v10; // xmm0
  volatile signed __int32 *v11; // rbp
  boost::detail::sp_counted_base *v12; // rbp
  _WORD *v13; // rax
  __int64 i; // rcx
  RBX::Graphics::Device *v15; // r13
  RBX::Graphics::Device *v16; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  __m128i v18; // xmm0
  volatile signed __int32 *v19; // r14
  boost::detail::sp_counted_base *v20; // rbp
  boost::shared_ptr<RBX::Graphics::Geometry> Geometry; // rax
  boost::shared_ptr<RBX::Graphics::Texture> texture; // xmm0
  volatile signed __int32 *v23; // rbp
  RBX::Graphics::VisualEngine *v24; // r15
  boost::detail::sp_counted_base *v25; // rbp
  RBX::Graphics::ShaderManager *v26; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v27; // xmm0
  volatile signed __int32 *v28; // rbp
  boost::detail::sp_counted_base *v29; // rbp
  RBX::Graphics::ShaderManager *v30; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v31; // xmm0
  volatile signed __int32 *v32; // rbp
  boost::detail::sp_counted_base *v33; // rbp
  RBX::Graphics::ShaderManager *v34; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v35; // xmm0
  volatile signed __int32 *v36; // rbp
  boost::detail::sp_counted_base *v37; // rbp
  RBX::Graphics::ShaderManager *v38; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v39; // xmm0
  volatile signed __int32 *v40; // rbp
  boost::detail::sp_counted_base *v41; // rbp
  RBX::Graphics::ShaderManager *v42; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v43; // xmm0
  volatile signed __int32 *v44; // rbp
  boost::detail::sp_counted_base *v45; // rbp
  RBX::Graphics::ShaderManager *v46; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v47; // xmm0
  volatile signed __int32 *v48; // rbp
  boost::detail::sp_counted_base *v49; // rbp
  RBX::Graphics::ShaderManager *v50; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v51; // xmm0
  volatile signed __int32 *v52; // rbp
  boost::detail::sp_counted_base *v53; // rbp
  RBX::Graphics::ShaderManager *v54; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v55; // xmm0
  volatile signed __int32 *v56; // rbp
  boost::detail::sp_counted_base *v57; // rbp
  RBX::Graphics::ShaderManager *v58; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v59; // xmm0
  volatile signed __int32 *v60; // rbp
  boost::detail::sp_counted_base *v61; // rbp
  RBX::Graphics::ShaderManager *v62; // rsi
  __m128i v63; // xmm0
  volatile signed __int32 *v64; // rbp
  boost::detail::sp_counted_base *v65; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v66; // rax
  __m128i v67; // xmm0
  volatile signed __int32 *v68; // rbp
  boost::detail::sp_counted_base *v69; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v70; // rax
  __int128 v71; // xmm0
  volatile signed __int32 *v72; // rbp
  volatile signed __int32 *v73; // rbp
  boost::detail::sp_counted_base *v74; // rbp
  boost::detail::sp_counted_base *v75; // rbp
  RBX::Graphics::Renderbuffer depth; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Graphics::Renderbuffer names; // [rsp+30h] [rbp-98h] BYREF
  unsigned int category; // [rsp+4Ch] [rbp-7Ch]
  boost::shared_ptr<RBX::Graphics::Texture> v79; // [rsp+50h] [rbp-78h] BYREF
  __int128 v80; // [rsp+60h] [rbp-68h]
  RBX::Graphics::VisualEngine *v81; // [rsp+78h] [rbp-50h]
  __m128i v82[4]; // [rsp+80h] [rbp-48h] BYREF

  if ( !*((_QWORD *)this + 3) )
  {
    v3 = RBX::Memory::setCurrentCategory(dword_2ABA4B8);
    *(_QWORD *)this = ve;
    v4 = (__int64 *)*((_QWORD *)ve + 1);
    v5 = *v4;
    category = v3;
    *((_BYTE *)this + 288) = *(_BYTE *)((*(__int64 (__fastcall **)(__int64 *))(v5 + 128))(v4) + 56);
    v6 = *(RBX::Graphics::Device **)(*(_QWORD *)this + 8LL);
    (*(void (__fastcall **)(RBX::Graphics::Renderbuffer *, RBX::Graphics::Device *, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v6 + 120LL))(
      &names,
      v6,
      0,
      2048000,
      32,
      1);
    si128 = _mm_load_si128((const __m128i *)&names);
    names.texture = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 2);
    *(__m128i *)((char *)this + 8) = si128;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    pi = names.texture.pn.pi_;
    if ( names.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&names.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    (*(void (__fastcall **)(RBX::Graphics::Renderbuffer *, RBX::Graphics::Device *, __int64, Elf64_Rela *, __int64, _QWORD))(*(_QWORD *)v6 + 120LL))(
      &names,
      v6,
      1,
      &stru_2EE00,
      2,
      0);
    v10 = _mm_load_si128((const __m128i *)&names);
    names.texture = 0;
    v11 = (volatile signed __int32 *)*((_QWORD *)this + 4);
    *(__m128i *)((char *)this + 24) = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = names.texture.pn.pi_;
    if ( names.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&names.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    v13 = (_WORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3)) + 10);
    for ( i = 0; i != 64000; i += 4 )
    {
      *(v13 - 5) = i;
      *(v13 - 4) = i + 1;
      *(v13 - 3) = i + 2;
      *(v13 - 2) = i + 2;
      *(v13 - 1) = i + 1;
      *v13 = i + 3;
      v13 += 6;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
    v81 = ve;
    v15 = v6;
    v16 = v6;
    VertexLayout = RBX::Graphics::Device::createVertexLayout(v6, &stru_2ABA4C0, 5u, 0x20u);
    v18 = _mm_load_si128((const __m128i *)&names);
    names.texture = 0;
    v19 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    *(__m128i *)((char *)this + 40) = v18;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
          v19,
          v16,
          VertexLayout.pn.pi_);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v20 = names.texture.pn.pi_;
    if ( names.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&names.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base
         + 2))(
          v20,
          v16,
          VertexLayout.pn.pi_);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    Geometry = RBX::Graphics::Device::createGeometry(
                 v15,
                 (const boost::shared_ptr<RBX::Graphics::VertexLayout> *)((char *)this + 40),
                 (const boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 8),
                 (const boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 24),
                 0);
    texture = names.texture;
    names.texture = 0;
    v23 = (volatile signed __int32 *)*((_QWORD *)this + 8);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 56) = texture;
    v24 = v81;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          v15,
          Geometry.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v25 = names.texture.pn.pi_;
    if ( names.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&names.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base
         + 2))(
          v25,
          v15,
          Geometry.pn.pi_);
        if ( !_InterlockedSub(&v25->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
      }
    }
    v26 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    v79 = (boost::shared_ptr<RBX::Graphics::Texture>)(unsigned __int64)"ParticleCurveVS";
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 (__m128i)(unsigned __int64)"ParticleCurveVS",
                                                                 (__m128i)(unsigned __int64)"ParticleCurveAddFS");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v26,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v27 = depth.texture;
    depth.texture = 0;
    v28 = (volatile signed __int32 *)*((_QWORD *)this + 10);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 72) = v27;
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
        if ( !_InterlockedSub(v28 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      }
    }
    v29 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
        if ( !_InterlockedSub(&v29->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      }
    }
    v30 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 _mm_load_si128((const __m128i *)&v79),
                                                                 (__m128i)(unsigned __int64)"ParticleCurveModulateFS");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v30,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v31 = depth.texture;
    depth.texture = 0;
    v32 = (volatile signed __int32 *)*((_QWORD *)this + 14);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 104) = v31;
    if ( v32 )
    {
      if ( !_InterlockedSub(v32 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    v33 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
        if ( !_InterlockedSub(&v33->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
      }
    }
    v34 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 _mm_load_si128((const __m128i *)&v79),
                                                                 (__m128i)(unsigned __int64)"ParticleCurveCrazyFS");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v34,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v35 = depth.texture;
    depth.texture = 0;
    v36 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 136) = v35;
    if ( v36 )
    {
      if ( !_InterlockedSub(v36 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
    }
    v37 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
        if ( !_InterlockedSub(&v37->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
      }
    }
    v38 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    v79 = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                       _mm_load_si128((const __m128i *)&v79),
                                                       (__m128i)(unsigned __int64)"ParticleCurveCrazySparklesFS");
    names.texture = v79;
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v38,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v39 = depth.texture;
    depth.texture = 0;
    v40 = (volatile signed __int32 *)*((_QWORD *)this + 22);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 168) = v39;
    if ( v40 )
    {
      if ( !_InterlockedSub(v40 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
    v41 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
    v42 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 (__m128i)(unsigned __int64)"ParticleCustomVS",
                                                                 (__m128i)(unsigned __int64)"ParticleCustomFS");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v42,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v43 = depth.texture;
    depth.texture = 0;
    v44 = (volatile signed __int32 *)*((_QWORD *)this + 26);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 200) = v43;
    if ( v44 )
    {
      if ( !_InterlockedSub(v44 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
        if ( !_InterlockedSub(v44 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
      }
    }
    v45 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
        if ( !_InterlockedSub(&v45->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
      }
    }
    v46 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    v82[0] = (__m128i)(unsigned __int64)"ParticleCurveVS_Soft";
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 (__m128i)(unsigned __int64)"ParticleCurveVS_Soft",
                                                                 (__m128i)(unsigned __int64)"ParticleCurveAddFS_Soft");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v46,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v47 = depth.texture;
    depth.texture = 0;
    v48 = (volatile signed __int32 *)*((_QWORD *)this + 12);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 88) = v47;
    if ( v48 )
    {
      if ( !_InterlockedSub(v48 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
        if ( !_InterlockedSub(v48 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
      }
    }
    v49 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
        if ( !_InterlockedSub(&v49->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
      }
    }
    v50 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 _mm_load_si128(v82),
                                                                 (__m128i)(unsigned __int64)"ParticleCurveModulateFS_Soft");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v50,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v51 = depth.texture;
    depth.texture = 0;
    v52 = (volatile signed __int32 *)*((_QWORD *)this + 16);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 120) = v51;
    if ( v52 )
    {
      if ( !_InterlockedSub(v52 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
        if ( !_InterlockedSub(v52 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
      }
    }
    v53 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
        if ( !_InterlockedSub(&v53->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
      }
    }
    v54 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 _mm_load_si128(v82),
                                                                 (__m128i)(unsigned __int64)"ParticleCurveCrazyFS_Soft");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v54,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v55 = depth.texture;
    depth.texture = 0;
    v56 = (volatile signed __int32 *)*((_QWORD *)this + 20);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 152) = v55;
    if ( v56 )
    {
      if ( !_InterlockedSub(v56 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
        if ( !_InterlockedSub(v56 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
      }
    }
    v57 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
        if ( !_InterlockedSub(&v57->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      }
    }
    v58 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_load_si128((const __m128i *)&v79);
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v58,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v59 = depth.texture;
    depth.texture = 0;
    v60 = (volatile signed __int32 *)*((_QWORD *)this + 24);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 184) = v59;
    if ( v60 )
    {
      if ( !_InterlockedSub(v60 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
        if ( !_InterlockedSub(v60 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
      }
    }
    v61 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 2))(v61);
        if ( !_InterlockedSub(&v61->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 3))(v61);
      }
    }
    v62 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v24 + 206);
    names.texture = (boost::shared_ptr<RBX::Graphics::Texture>)_mm_unpacklo_epi64(
                                                                 (__m128i)(unsigned __int64)"ParticleCustomVS_Soft",
                                                                 (__m128i)(unsigned __int64)"ParticleCustomFS_Soft");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &depth,
      v62,
      (const RBX::Graphics::ShaderManager::StringRef *)&names,
      2u);
    v63 = _mm_load_si128((const __m128i *)&depth);
    depth.texture = 0;
    v64 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    *(__m128i *)((char *)this + 216) = v63;
    if ( v64 )
    {
      if ( !_InterlockedSub(v64 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
        if ( !_InterlockedSub(v64 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
      }
    }
    v65 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 2))(v65);
        if ( !_InterlockedSub(&v65->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
      }
    }
    v66 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&names,
            (RBX::Graphics::Texture::Type)v15,
            RBX::Graphics::Texture::Format::Format_R8,
            3u,
            0x400u,
            (RBX::Graphics::Texture::Usage)1000);
    v67 = _mm_load_si128((const __m128i *)&names);
    names.texture = 0;
    v68 = (volatile signed __int32 *)*((_QWORD *)this + 30);
    *(__m128i *)((char *)this + 232) = v67;
    if ( v68 )
    {
      if ( !_InterlockedSub(v68 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v68 + 16LL))(
          v68,
          v15,
          v66.pn.pi_);
        if ( !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
      }
    }
    v69 = names.texture.pn.pi_;
    if ( names.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&names.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base
         + 2))(
          v69,
          v15,
          v66.pn.pi_);
        if ( !_InterlockedSub(&v69->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
      }
    }
    RBX::Graphics::Renderbuffer::Renderbuffer(
      &names,
      (const boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 232));
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
    v70 = RBX::Graphics::Device::createFramebuffer(v15, &names, &depth);
    v71 = v80;
    v80 = 0;
    v72 = (volatile signed __int32 *)*((_QWORD *)this + 32);
    *(_OWORD *)((char *)this + 248) = v71;
    if ( v72 )
    {
      if ( !_InterlockedSub(v72 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v72 + 16LL))(
          v72,
          v15,
          v70.pn.pi_);
        if ( !_InterlockedSub(v72 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
      }
    }
    v73 = (volatile signed __int32 *)*((_QWORD *)&v80 + 1);
    if ( *((_QWORD *)&v80 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v80 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v73 + 16LL))(
          v73,
          v15,
          v70.pn.pi_);
        if ( !_InterlockedSub(v73 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
      }
    }
    v74 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base
         + 2))(
          v74,
          v15,
          v70.pn.pi_);
        if ( !_InterlockedSub(&v74->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
      }
    }
    v75 = names.texture.pn.pi_;
    if ( names.texture.pn.pi_ && !_InterlockedSub(&names.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base
       + 2))(
        v75,
        v15,
        v70.pn.pi_);
      if ( !_InterlockedSub(&v75->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 3))(v75);
    }
    *((_QWORD *)this + 46) = 0x4100000000000000LL;
    RBX::Memory::setCurrentCategory(category);
  }
}


// Address: 0x200e910 | Name: _ZN3RBX8Graphics13EmitterShared6updateERNS0_11RenderQueueEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EmitterShared::update(
        RBX::Graphics::EmitterShared *this,
        RBX::Graphics::RenderQueue *rq,
        RBX::Graphics::DeviceContext *context)
{
  __m128i v3; // xmm0
  RBX::Profiler::Token v4; // r14
  uint64_t v5; // r15
  unsigned int v6; // r13d
  __int64 v7; // rbp
  RBX::Graphics::Emitter **v8; // r15
  RBX::Graphics::Emitter **v9; // r14
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  unsigned int updated; // eax
  unsigned int v13; // r13d
  RBX::Graphics::EmitterShared *v14; // r12
  int ParticleLightingSpriteSize; // eax
  int v16; // ecx
  RBX::Graphics::ShaderManager *v17; // rsi
  __int64 v18; // rbp
  int v19; // eax
  RBX::Graphics::DeviceContext *v20; // rbp
  volatile signed __int32 *v21; // rbp
  unsigned int category; // [rsp+Ch] [rbp-43Ch]
  uint64_t v23; // [rsp+10h] [rbp-438h]
  RBX::Profiler::Token v24; // [rsp+20h] [rbp-428h]
  RBX::Profiler::Token v25; // [rsp+28h] [rbp-420h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-418h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-410h]
  uint64_t v28; // [rsp+40h] [rbp-408h]
  int v29; // [rsp+48h] [rbp-400h] BYREF
  char v30; // [rsp+4Ch] [rbp-3FCh]
  int v31; // [rsp+50h] [rbp-3F8h]
  __int64 v32; // [rsp+58h] [rbp-3F0h] BYREF
  volatile signed __int32 *v33; // [rsp+60h] [rbp-3E8h]
  RBX::Graphics::DeviceContext *v34; // [rsp+68h] [rbp-3E0h]
  __int64 v35; // [rsp+70h] [rbp-3D8h] BYREF
  char v36; // [rsp+78h] [rbp-3D0h]
  __m128i si128; // [rsp+80h] [rbp-3C8h] BYREF
  int v38; // [rsp+90h] [rbp-3B8h]
  _OWORD v39[2]; // [rsp+A0h] [rbp-3A8h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-388h]
  int v41; // [rsp+C8h] [rbp-380h]
  int v42; // [rsp+CCh] [rbp-37Ch]
  RBX::Graphics::PassClear v43; // [rsp+D0h] [rbp-378h] BYREF
  RBX::Graphics::GlobalShaderData names; // [rsp+120h] [rbp-328h] BYREF

  if ( *((_QWORD *)this + 37) != *((_QWORD *)this + 38) )
  {
    v34 = context;
    if ( !(_BYTE)byte_2ABA530 && __cxa_guard_acquire(&byte_2ABA530) )
    {
      qword_2ABA528 = RBX::Profiler::getToken("Render", "updateParticles", -1);
      __cxa_guard_release(&byte_2ABA530);
    }
    v4 = qword_2ABA528;
    v5 = RBX::Profiler::enterRegion(qword_2ABA528);
    v6 = RBX::Memory::setCurrentCategory(dword_2ABA4B8);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
    if ( v7 )
    {
      category = v6;
      v23 = v5;
      v24 = v4;
      v8 = (RBX::Graphics::Emitter **)*((_QWORD *)this + 37);
      v9 = (RBX::Graphics::Emitter **)*((_QWORD *)this + 38);
      if ( v8 == v9 )
      {
        v11 = 0;
      }
      else
      {
        v10 = 64000;
        v11 = 0;
        do
        {
          updated = RBX::Graphics::Emitter::updateParticles(
                      *v8,
                      (RBX::Graphics::Emitter::ParticleVertex *)(v7 + 32LL * v11),
                      v10);
          v13 = updated;
          if ( updated )
          {
            RBX::Graphics::Emitter::updateRenderQueue(*v8, rq, v11, updated);
            v11 += v13;
            v10 -= v13;
          }
          ++v8;
        }
        while ( v9 != v8 );
      }
      v14 = this;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
      v5 = v23;
      v6 = category;
      ParticleLightingSpriteSize = RBX::FrameRateManager::GetParticleLightingSpriteSize(*(const RBX::FrameRateManager_0 **)(*(_QWORD *)this + 1664LL));
      v16 = 8;
      if ( ParticleLightingSpriteSize < 9 )
        v16 = ParticleLightingSpriteSize;
      *(float *)v3.m128i_i32 = (float)v16;
      *((_DWORD *)this + 93) = _mm_cvtsi128_si32(v3);
      *((_DWORD *)this + 92) = 0;
      if ( v11 )
      {
        v17 = *(RBX::Graphics::ShaderManager **)(*(_QWORD *)this + 1648LL);
        *(__m128i *)&names.ViewProjection.elt[0][0] = _mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)"ParticleLightingVS",
                                                        (__m128i)(unsigned __int64)"ParticleLightingFS");
        RBX::Graphics::ShaderManager::getOrCreateProgram(
          &v32,
          v17,
          (const RBX::Graphics::ShaderManager::StringRef *)&names,
          2u);
        if ( v32 )
        {
          if ( !(_BYTE)byte_2ABA540 && __cxa_guard_acquire(&byte_2ABA540) )
          {
            qword_2ABA538 = RBX::Profiler::getToken("Render", "ParticleLighting", -1);
            __cxa_guard_release(&byte_2ABA540);
            v5 = v23;
            v6 = category;
            v14 = this;
          }
          v25 = qword_2ABA538;
          v28 = RBX::Profiler::enterRegion(qword_2ABA538);
          if ( !(_BYTE)byte_2ABA550 && __cxa_guard_acquire(&byte_2ABA550) )
          {
            qword_2ABA548 = RBX::Profiler::getToken("GPU", "ParticleLighting", -1);
            __cxa_guard_release(&byte_2ABA550);
            v5 = v23;
            v6 = category;
            v14 = this;
          }
          token = qword_2ABA548;
          enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA548);
          v18 = *(_QWORD *)v14;
          memcpy(&names, (const void *)(*(_QWORD *)(*(_QWORD *)v14 + 1656LL) + 108LL), sizeof(names));
          RBX::Graphics::GlobalShaderData::setCamera(&names, (const RBX::Graphics::RenderCamera *)(v18 + 528));
          memset(v39, 0, sizeof(v39));
          v19 = *((_DWORD *)v14 + 93);
          v40 = 0x3A83126F3A800000LL;
          v41 = v19;
          v42 = 0;
          RBX::Graphics::PassClear::PassClear(&v43);
          v20 = v34;
          v43.mask = 1;
          *(__m128i *)&v43.color[0][0] = _mm_load_si128((const __m128i *)&xmmword_3EA480);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))v34->_vptr$DeviceContext
           + 6))(
            v34,
            *((_QWORD *)v14 + 31),
            0,
            1,
            &v43,
            0);
          RBX::Graphics::VisualEngine::bindLightingResources(*(const RBX::Graphics::VisualEngine **)v14, v20);
          v36 = 0;
          v35 = 0;
          v38 = 1;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3EAF10);
          v29 = 0;
          v30 = 0;
          v31 = 0;
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64 *, __m128i *, int *))v20->_vptr$DeviceContext
           + 15))(
            v20,
            &v35,
            &si128,
            &v29);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))v20->_vptr$DeviceContext + 9))(v20, v32);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))v20->_vptr$DeviceContext
           + 12))(
            v20,
            0,
            &names,
            752);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _OWORD *, __int64))v20->_vptr$DeviceContext
           + 12))(
            v20,
            1,
            v39,
            48);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v20->_vptr$DeviceContext
           + 16))(
            v20,
            *((_QWORD *)v14 + 7),
            0,
            0,
            3 * ((v11 >> 1) & 0xFFFFFFFE),
            0);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v20->_vptr$DeviceContext + 7))(v20);
          RBX::Profiler::leaveRegion(token, enterTimestamp);
          RBX::Profiler::leaveRegion(v25, v28);
        }
        v21 = v33;
        if ( v33 )
        {
          if ( !_InterlockedSub(v33 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
      }
      if ( !(_BYTE)byte_2ABA560 && __cxa_guard_acquire(&byte_2ABA560) )
      {
        qword_2ABA558 = RBX::Profiler::getLabelToken("Render");
        __cxa_guard_release(&byte_2ABA560);
        v5 = v23;
        v6 = category;
        v14 = this;
      }
      RBX::Profiler::addLabelFormat(qword_2ABA558, "Emitters: %d", (*((_QWORD *)v14 + 38) - *((_QWORD *)v14 + 37)) >> 3);
      if ( !(_BYTE)byte_2ABA570 )
      {
        if ( __cxa_guard_acquire(&byte_2ABA570) )
        {
          qword_2ABA568 = RBX::Profiler::getLabelToken("Render");
          __cxa_guard_release(&byte_2ABA570);
          v5 = v23;
          v6 = category;
          v14 = this;
        }
      }
      RBX::Profiler::addLabelFormat(qword_2ABA568, "Particles: %d", v11 >> 2);
      *((_QWORD *)v14 + 38) = *((_QWORD *)v14 + 37);
      v4 = v24;
    }
    else
    {
      *((_QWORD *)this + 38) = *((_QWORD *)this + 37);
    }
    RBX::Memory::setCurrentCategory(v6);
    RBX::Profiler::leaveRegion(v4, v5);
  }
}


// Address: 0x200f070 | Name: _ZN3RBX8Graphics7Emitter15updateParticlesEPNS1_14ParticleVertexEj
unsigned int __fastcall RBX::Graphics::Emitter::updateParticles(
        RBX::Graphics::Emitter *this,
        RBX::Graphics::Emitter::ParticleVertex *buffer,
        unsigned int maxCount)
{
  const RBX::WindowAverage<double,double> *FrameTimeStats; // rax
  double *m_last; // rcx
  float v8; // xmm1_4
  float v9; // xmm1_4
  RBX::Graphics::Emitter::Particle *v10; // rdi
  RBX::Graphics::Emitter::Particle *v11; // rsi
  unsigned int result; // eax
  unsigned int v13; // edx
  RBX::Graphics::ZSortPr __comp; // [rsp+8h] [rbp-20h] BYREF
  float v15; // [rsp+Ch] [rbp-1Ch]

  FrameTimeStats = RBX::FrameRateManager::GetFrameTimeStats(*(RBX::FrameRateManager_0 **)(**((_QWORD **)this + 1)
                                                                                        + 1664LL));
  if ( FrameTimeStats->buffer.m_size )
  {
    m_last = FrameTimeStats->buffer.m_last;
    if ( m_last == FrameTimeStats->buffer.m_buff )
      m_last = FrameTimeStats->buffer.m_end;
    v8 = *(m_last - 1);
  }
  else
  {
    v8 = 0.0;
  }
  v9 = v8 / 1000.0;
  if ( *(_BYTE *)(*(_QWORD *)(**((_QWORD **)this + 1) + 1704LL) + 45LL) )
  {
    if ( v9 > 0.0 )
    {
      do
      {
        v15 = v9 + -0.016000001;
        RBX::Graphics::Emitter::sim(this, v9 + -0.016000001);
        v9 = v15;
      }
      while ( v15 > 0.0 );
    }
  }
  else
  {
    RBX::Graphics::Emitter::sim(this, v9);
  }
  v10 = (RBX::Graphics::Emitter::Particle *)*((_QWORD *)this + 2);
  v11 = (RBX::Graphics::Emitter::Particle *)*((_QWORD *)this + 3);
  result = 0;
  if ( v10 != v11 && 0xB6DB6DB6DB6DB6DCLL * (((char *)v11 - (char *)v10) >> 3) <= maxCount )
  {
    std::__sort<RBX::Graphics::ZSortPr &,RBX::Graphics::Emitter::Particle *>(v10, v11, &__comp);
    RBX::Graphics::Emitter::fill(this, buffer, v13);
    return -613566756 * ((*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 3);
  }
  return result;
}


// Address: 0x200f180 | Name: _ZN3RBX8Graphics7Emitter17updateRenderQueueERNS0_11RenderQueueEjj
void __fastcall RBX::Graphics::Emitter::updateRenderQueue(
        RBX::Graphics::Emitter *this,
        RBX::Graphics::RenderQueue *rq,
        unsigned int offset,
        unsigned int count)
{
  __int64 *v5; // rax
  __int64 v6; // r14
  RBX::FrameRateManager_0 *v7; // r15
  bool v8; // r13
  float ParticleThrottleFactor; // xmm0_4
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  int v12; // ebp
  G3D::Vector4 v13; // kr00_16
  __m128 v14; // xmm2
  int v15; // eax
  float v16; // xmm1_4
  bool v17; // zf
  RBX::Graphics::RenderQueue *v18; // r13
  RBX::Graphics::Technique *v19; // r15
  const RBX::Graphics::TextureRef *DepthOpaque; // rbp
  __int64 *p_info; // rax
  float v22; // xmm0_4
  _OWORD *v23; // rax
  __int128 v24; // xmm0
  RBX::Graphics::RenderOperation v25; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Graphics::RenderCamera *camera; // [rsp+28h] [rbp-80h]
  RBX::Graphics::Technique *v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  RBX::Graphics::RenderQueue *v29; // [rsp+40h] [rbp-68h]
  __m128 data; // [rsp+48h] [rbp-60h] BYREF
  int v31; // [rsp+58h] [rbp-50h]
  int v32; // [rsp+5Ch] [rbp-4Ch]
  __int128 v33; // [rsp+60h] [rbp-48h]
  int v34; // [rsp+70h] [rbp-38h]
  __int32 v35; // [rsp+74h] [rbp-34h]

  v5 = (__int64 *)*((_QWORD *)this + 1);
  v6 = *v5;
  v7 = *(RBX::FrameRateManager_0 **)(*v5 + 1664);
  v29 = rq;
  v28 = count;
  v8 = RBX::FrameRateManager::getGBufferSetting(v7) && *((_QWORD *)this + 227) != 0;
  v27 = (RBX::Graphics::Technique *)*((_QWORD *)this + 2 * v8 + 225);
  if ( v27 )
  {
    ParticleThrottleFactor = RBX::FrameRateManager::GetParticleThrottleFactor(v7);
    v10 = (__m128)0x3DCCCCCDu;
    v10.m128_f32[0] = fmaxf(0.1, ParticleThrottleFactor);
    v11 = (__m128)0x3F800000u;
    camera = (RBX::Graphics::RenderCamera *)(v6 + 16);
    v12 = *(_DWORD *)(*((_QWORD *)this + 1) + 372LL);
    v13 = G3D::Vector4::operator/((const G3D::Vector4 *)((char *)this + 1844), v10.m128_f32[0]);
    v10.m128_u64[0] = *(_QWORD *)&v13.z;
    v11.m128_u64[0] = *(_QWORD *)&v13.x;
    v14 = _mm_shuffle_ps((__m128)*((unsigned int *)this + 458), (__m128)*((unsigned int *)this + 458), 224);
    data = _mm_movelh_ps(
             _mm_add_ps(
               _mm_mul_ps(_mm_sub_ps(v11, (__m128)*(unsigned __int64 *)((char *)this + 1844)), v14),
               (__m128)*(unsigned __int64 *)((char *)this + 1844)),
             _mm_add_ps(
               _mm_mul_ps(v14, _mm_sub_ps(v10, (__m128)*(unsigned __int64 *)((char *)this + 1852))),
               (__m128)*(unsigned __int64 *)((char *)this + 1852)));
    v15 = *((_DWORD *)this + 459);
    v31 = *((_DWORD *)this + 465);
    v32 = v15;
    v11.m128_f32[0] = fsqrt(*((float *)this + 460));
    v16 = 0.0;
    v33 = xmmword_3E59D0;
    v34 = v12;
    v35 = v11.m128_i32[0];
    v17 = !v8;
    v18 = v29;
    v19 = v27;
    if ( !v17 )
    {
      DepthOpaque = RBX::Graphics::SceneManager::getDepthOpaque(*(const RBX::Graphics::SceneManager **)(v6 + 1656));
      *(_OWORD *)&v25.renderable = 0;
      RBX::Graphics::Technique::setTexture(v27, 3u, DepthOpaque, (const RBX::Graphics::SamplerState *)&v25);
      if ( DepthOpaque->data.px )
        p_info = (__int64 *)&DepthOpaque->data.px->info;
      else
        p_info = &qword_2AB8338;
      *(float *)&v33 = 0.5 / (float)((*(_DWORD *)p_info == 0) + *(_DWORD *)p_info);
      v16 = 0.5 / (float)((*((_DWORD *)p_info + 1) == 0) + *((_DWORD *)p_info + 1));
      *((float *)&v33 + 1) = v16;
      *((_BYTE *)v18 + 336) |= 4u;
    }
    RBX::Graphics::Technique::setConstants(v19, 1u, &data, 0x30u);
    *((_DWORD *)this + 39) = 3 * ((offset >> 1) & 0xFFFFFFFE);
    *((_DWORD *)this + 40) = 3 * (((unsigned int)v28 >> 1) & 0xFFFFFFFE);
    v22 = RBX::Graphics::RenderEntity::computeViewDepth(
            camera,
            (const RBX::Vector3 *)((char *)this + 76),
            -0.1 - *((float *)this + 465),
            v16);
    v25.renderable = (const RBX::Graphics::Renderable *)this;
    v25.technique = v19;
    v25.geometry = (const RBX::Graphics::GeometryBatch *)((char *)this + 136);
    *(_QWORD *)&v25.distanceKey = LODWORD(v22);
    v23 = (_OWORD *)*((_QWORD *)v18 + 25);
    if ( v23 == *((_OWORD **)v18 + 26) )
    {
      std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
        (RBX::Graphics::RenderQueue *)((char *)v18 + 192),
        &v25);
    }
    else
    {
      v24 = *(_OWORD *)&v25.renderable;
      v23[1] = *(_OWORD *)&v25.geometry;
      *v23 = v24;
      *((_QWORD *)v18 + 25) += 32LL;
    }
  }
}


// Address: 0x200f400 | Name: _ZN3RBX8Graphics13EmitterShared15updateBoundingsEv
void __fastcall RBX::Graphics::EmitterShared::updateBoundings(RBX::Graphics::EmitterShared *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  _QWORD *v3; // rbx
  _QWORD *v4; // r13

  if ( *((_QWORD *)this + 40) != *((_QWORD *)this + 41) )
  {
    if ( !(_BYTE)byte_2ABA580 && __cxa_guard_acquire(&byte_2ABA580) )
    {
      qword_2ABA578 = RBX::Profiler::getToken("Render", "updateParticleBoundings", -1);
      __cxa_guard_release(&byte_2ABA580);
    }
    v1 = qword_2ABA578;
    v2 = RBX::Profiler::enterRegion(qword_2ABA578);
    v3 = (_QWORD *)*((_QWORD *)this + 40);
    v4 = (_QWORD *)*((_QWORD *)this + 41);
    if ( v3 != v4 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 32LL))(*v3);
        ++v3;
      }
      while ( v4 != v3 );
      v3 = (_QWORD *)*((_QWORD *)this + 40);
    }
    *((_QWORD *)this + 41) = v3;
    RBX::Profiler::leaveRegion(v1, v2);
  }
}


// Address: 0x200f510 | Name: _ZN3RBX8Graphics13EmitterShared25updateLocalWorldBoundingsEv
void __fastcall RBX::Graphics::EmitterShared::updateLocalWorldBoundings(RBX::Graphics::EmitterShared *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  _QWORD *v3; // rbx
  _QWORD *v4; // r13

  if ( *((_QWORD *)this + 43) != *((_QWORD *)this + 44) )
  {
    if ( !(_BYTE)byte_2ABA590 && __cxa_guard_acquire(&byte_2ABA590) )
    {
      qword_2ABA588 = RBX::Profiler::getToken("Render", "updateLocalWorldParticleBoundings", -1);
      __cxa_guard_release(&byte_2ABA590);
    }
    v1 = qword_2ABA588;
    v2 = RBX::Profiler::enterRegion(qword_2ABA588);
    v3 = (_QWORD *)*((_QWORD *)this + 43);
    v4 = (_QWORD *)*((_QWORD *)this + 44);
    if ( v3 != v4 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 40LL))(*v3);
        ++v3;
      }
      while ( v4 != v3 );
      v3 = (_QWORD *)*((_QWORD *)this + 43);
    }
    *((_QWORD *)this + 44) = v3;
    RBX::Profiler::leaveRegion(v1, v2);
  }
}


// Address: 0x200f620 | Name: _ZN3RBX8Graphics13EmitterShared14queueForUpdateEPNS0_7EmitterE
void __fastcall RBX::Graphics::EmitterShared::queueForUpdate(
        RBX::Graphics::EmitterShared *this,
        RBX::Graphics::Emitter *emitter)
{
  RBX::Graphics::Emitter **v2; // rax
  RBX::Graphics::Emitter *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = emitter;
  v2 = (RBX::Graphics::Emitter **)*((_QWORD *)this + 38);
  if ( v2 == *((RBX::Graphics::Emitter ***)this + 39) )
  {
    std::vector<RBX::Graphics::Emitter *>::__push_back_slow_path<RBX::Graphics::Emitter * const&>(
      (RBX::Graphics::EmitterShared *)((char *)this + 296),
      &v3);
  }
  else
  {
    *v2 = emitter;
    *((_QWORD *)this + 38) += 8LL;
  }
}


// Address: 0x200f660 | Name: _ZN3RBX8Graphics13EmitterShared22queueForBoundingUpdateEPNS0_19ParticleEmitterBaseE
void __fastcall RBX::Graphics::EmitterShared::queueForBoundingUpdate(
        RBX::Graphics::EmitterShared *this,
        RBX::Graphics::ParticleEmitterBase *pemitter)
{
  RBX::Graphics::ParticleEmitterBase **v2; // rax
  RBX::Graphics::ParticleEmitterBase *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = pemitter;
  v2 = (RBX::Graphics::ParticleEmitterBase **)*((_QWORD *)this + 41);
  if ( v2 == *((RBX::Graphics::ParticleEmitterBase ***)this + 42) )
  {
    std::vector<RBX::Graphics::ParticleEmitterBase *>::__push_back_slow_path<RBX::Graphics::ParticleEmitterBase * const&>(
      (RBX::Graphics::EmitterShared *)((char *)this + 320),
      &v3);
  }
  else
  {
    *v2 = pemitter;
    *((_QWORD *)this + 41) += 8LL;
  }
}


// Address: 0x200f6a0 | Name: _ZN3RBX8Graphics13EmitterShared32queueForLocalWorldBoundingUpdateEPNS0_19ParticleEmitterBaseE
void __fastcall RBX::Graphics::EmitterShared::queueForLocalWorldBoundingUpdate(
        RBX::Graphics::EmitterShared *this,
        RBX::Graphics::ParticleEmitterBase *pemitter)
{
  RBX::Graphics::ParticleEmitterBase **v2; // rax
  RBX::Graphics::ParticleEmitterBase *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = pemitter;
  v2 = (RBX::Graphics::ParticleEmitterBase **)*((_QWORD *)this + 44);
  if ( v2 == *((RBX::Graphics::ParticleEmitterBase ***)this + 45) )
  {
    std::vector<RBX::Graphics::ParticleEmitterBase *>::__push_back_slow_path<RBX::Graphics::ParticleEmitterBase * const&>(
      (RBX::Graphics::EmitterShared *)((char *)this + 344),
      &v3);
  }
  else
  {
    *v2 = pemitter;
    *((_QWORD *)this + 44) += 8LL;
  }
}


// Address: 0x200f6e0 | Name: _ZN3RBX8Graphics7EmitterC2EPNS0_12VisualEngineERKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::Emitter::Emitter(
        RBX::Graphics::Emitter *this,
        RBX::Graphics::VisualEngine *ve,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  RBX::Graphics::EmitterShared *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbp
  void *v10; // r13
  __int64 v11; // rbp
  char *v12; // rax
  signed __int64 v13; // rbp
  char *v14; // r12
  char *v15; // r14
  __int64 v16; // r15
  unsigned int category; // [rsp+Ch] [rbp-10Ch]
  char *dest; // [rsp+10h] [rbp-108h]
  RBX::InstanceIdentifier *v19; // [rsp+18h] [rbp-100h]
  G3D::Vector3 max; // [rsp+20h] [rbp-F8h] BYREF
  G3D::Vector3 min; // [rsp+30h] [rbp-E8h] BYREF
  G3D::Box src; // [rsp+40h] [rbp-D8h] BYREF

  *(_QWORD *)this = off_29A6780;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0x3F800000u;
  *(_OWORD *)((char *)this + 56) = 0x3F800000u;
  *((_DWORD *)this + 18) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 76), (__m128)0LL);
  *(_OWORD *)((char *)this + 84) = *(_OWORD *)&up.x;
  *(_QWORD *)((char *)this + 100) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 108) = xmmword_3EA480;
  _mm_storel_ps((double *)((char *)this + 124), (__m128)0LL);
  *((_DWORD *)this + 33) = 0;
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)((char *)this + 136));
  *(_QWORD *)((char *)this + 172) = 0;
  G3D::Box::Box((G3D::Box *)((char *)this + 188));
  *(_OWORD *)((char *)this + 1768) = 0;
  *((_QWORD *)this + 223) = 0;
  *(_OWORD *)((char *)this + 1816) = 0;
  *(_OWORD *)((char *)this + 1800) = 0;
  *(_OWORD *)((char *)this + 1844) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 444) = 0;
  *(_OWORD *)((char *)this + 428) = 0;
  *(_OWORD *)((char *)this + 412) = 0;
  *(_OWORD *)((char *)this + 396) = 0;
  *((_BYTE *)this + 476) = 0;
  *(_QWORD *)((char *)this + 468) = 0;
  memset((char *)this + 480, 0, 0x500u);
  *((_QWORD *)this + 233) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 468) = 2139095039;
  *(_QWORD *)((char *)this + 1876) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 471) = -8388609;
  category = RBX::Memory::setCurrentCategory(dword_2ABA4B8);
  dest = (char *)this + 188;
  v19 = instanceIdentifier;
  v5 = (RBX::Graphics::EmitterShared *)*((_QWORD *)ve + 209);
  *((_QWORD *)this + 1) = v5;
  RBX::Graphics::EmitterShared::init(v5, ve);
  v6 = *((_QWORD *)this + 1);
  v7 = *(_QWORD *)(v6 + 56);
  v8 = *(_QWORD *)(v6 + 64);
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  *((_QWORD *)this + 17) = v7;
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  *((_DWORD *)this + 38) = 0;
  v10 = (void *)*((_QWORD *)this + 2);
  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 4) - (_QWORD)v10) >> 3)) <= 0x3B )
  {
    v11 = *((_QWORD *)this + 3);
    v12 = (char *)operator new(0xD20u);
    v13 = v11 - (_QWORD)v10;
    v14 = &v12[v13];
    v15 = v12 + 3360;
    v16 = (__int64)&v12[56 * (v13 / -56) + v13];
    if ( v13 > 0 )
      memcpy(&v14[56 * (v13 / -56)], v10, v13);
    *((_QWORD *)this + 2) = v16;
    *((_QWORD *)this + 3) = v14;
    *((_QWORD *)this + 4) = v15;
    if ( v10 )
      operator delete(v10);
  }
  *(_OWORD *)((char *)this + 168) = xmmword_3EB320;
  *(_QWORD *)&min.x = 0xBF000000BF000000LL;
  min.z = -0.5;
  *(_QWORD *)&max.x = 0x3F0000003F000000LL;
  max.z = 0.5;
  G3D::Box::Box(&src, &min, &max);
  memcpy(dest, &src, 0xA4u);
  *((_DWORD *)this + 46) = 1092616192;
  *(_OWORD *)((char *)this + 364) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_DWORD *)this + 97) = *((_DWORD *)this + 94);
  *(_QWORD *)((char *)this + 380) = *((_QWORD *)this + 46);
  *(_OWORD *)((char *)this + 392) = 0;
  *((_DWORD *)this + 102) = 0;
  *(RBX::Vector4 *)((char *)this + 412) = stru_3E5460;
  *(_QWORD *)((char *)this + 428) = 0;
  *((_DWORD *)this + 440) = 0;
  *(_OWORD *)((char *)this + 436) = 0;
  *(_QWORD *)((char *)this + 452) = 0;
  *((_QWORD *)this + 58) = 0x3FC90FDB00000000LL;
  *((_BYTE *)this + 460) = 0;
  *((_DWORD *)this + 118) = 1070141403;
  memset(&src, 0, 24);
  *(_QWORD *)&src._corner[2].x = 0x100000003LL;
  std::string::assign(&src, "rbxasset://textures/particles/sparkles_main.dds");
  *(_OWORD *)((char *)this + 1848) = xmmword_3E58F0;
  *(_OWORD *)((char *)this + 1832) = xmmword_3E8DB0;
  RBX::Graphics::Emitter::setAppearance(this, (const RBX::Graphics::Emitter::Appearance *)&src, v19);
  ++gEmitterCount;
  if ( (LOBYTE(src._corner[0].x) & 1) != 0 )
    operator delete(*(void **)&src._corner[1].y);
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x200fc20 | Name: _ZN3RBX8Graphics7Emitter13setAppearanceERKNS1_10AppearanceERKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::Emitter::setAppearance(
        RBX::Graphics::Emitter *this,
        const RBX::Graphics::Emitter::Appearance *a,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  const RBX::Graphics::Emitter::Appearance *v6; // r13
  const RBX::ContentId *v8; // r12
  __int64 v9; // rsi
  RBX::Graphics::TextureRef v10; // rax
  __int64 v11; // r12
  unsigned int i; // r14d
  unsigned int *v13; // rbx
  volatile signed __int32 *v14; // r13
  __int64 v15; // rbx
  RBX::Graphics::Technique *v16; // rbp
  __m128i v17; // xmm0
  volatile signed __int32 *v18; // xmm0_8
  RBX::Graphics::Technique *v19; // rdi
  RBX::Graphics::Technique *v20; // rdi
  unsigned __int64 v21; // rdx
  __int32 v22; // eax
  int v23; // ecx
  unsigned int v24; // edx
  int v25; // esi
  RBX::Graphics::Technique *v26; // rdi
  RBX::Graphics::Technique *v27; // rbp
  boost::detail::sp_counted_base *v28; // rbp
  __int64 v29; // rcx
  __int64 v30; // rax
  volatile signed __int32 *v31; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  __m128i si128; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  RBX::Graphics::DepthState v35; // [rsp+20h] [rbp-78h] BYREF
  RBX::Graphics::RasterizerState state; // [rsp+30h] [rbp-68h] BYREF
  RBX::Graphics::TextureRef texture; // [rsp+40h] [rbp-58h] BYREF
  RBX::Graphics::SamplerState v38; // [rsp+50h] [rbp-48h] BYREF

  v6 = a;
  std::string::operator=((soap *)((char *)this + 1768), (int)a, (int)instanceIdentifier, v3, v4, v5);
  *((_QWORD *)this + 224) = *((_QWORD *)a + 3);
  v8 = *(const RBX::ContentId **)(**((_QWORD **)this + 1) + 1632LL);
  std::string::basic_string(&si128, a);
  RBX::ContentId::CorrectBackslash((std::string *)&si128);
  v9 = (__int64)v8;
  v10 = RBX::Graphics::TextureManager::load(
          (RBX::Graphics::TextureManager *)&texture,
          v8,
          (RBX::Graphics::TextureManager::Fallback)&si128,
          (const RBX::InstanceIdentifier *)&::instanceIdentifier,
          55.0);
  if ( (si128.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  state.depthClampEnable = 0;
  *(_QWORD *)&state.cullMode = 0;
  v35.function = RBX::Graphics::DepthState::Function::Function_GreaterEqual;
  v35.write = 0;
  v35.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  v11 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v13 = (unsigned int *)v6;
    v14 = *(volatile signed __int32 **)((char *)this + v11 + 1808);
    *(_OWORD *)((char *)this + v11 + 1800) = 0;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          v9,
          v10.data.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v6 = (const RBX::Graphics::Emitter::Appearance *)v13;
    v15 = *((_QWORD *)this + 1) + 32LL * v13[7];
    if ( !*(_QWORD *)(v11 + v15 + 72) )
      break;
    v16 = (RBX::Graphics::Technique *)operator new(0x90u);
    RBX::Graphics::Technique::Technique(
      v16,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(v11 + v15 + 72),
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    v9 = (__int64)v16;
    boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
      (boost::shared_ptr<RBX::Graphics::Technique> *)&si128,
      v16);
    v17 = _mm_loadu_si128((const __m128i *)((char *)this + v11 + 1800));
    *(__m128i *)((char *)this + v11 + 1800) = si128;
    si128 = v17;
    v18 = (volatile signed __int32 *)_mm_shuffle_epi32(v17, 78).m128i_u64[0];
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v18 + 16LL))(v18, *(double *)&v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = *(RBX::Graphics::Technique **)((char *)this + v11 + 1800);
    if ( !v19 )
    {
      v29 = *((_QWORD *)this + 225);
      v30 = *((_QWORD *)this + 226);
      if ( v30 )
        _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
      *(_QWORD *)((char *)this + v11 + 1800) = v29;
      v31 = *(volatile signed __int32 **)((char *)this + v11 + 1808);
      *(_QWORD *)((char *)this + v11 + 1808) = v30;
      if ( v31 )
      {
        if ( !_InterlockedSub(v31 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
      break;
    }
    RBX::Graphics::Technique::setRasterizerState(v19, &state);
    RBX::Graphics::Technique::setDepthState(*(RBX::Graphics::Technique **)((char *)this + v11 + 1800), &v35);
    v20 = *(RBX::Graphics::Technique **)((char *)this + v11 + 1800);
    v21 = *((int *)v6 + 6);
    if ( v21 > 5 )
    {
      v22 = 0;
      v23 = 1;
      v24 = 0;
      v25 = 1;
    }
    else
    {
      v22 = dword_58A7A0[v21];
      v23 = dword_58A7C0[v21];
      v24 = dword_58A7E0[v21];
      v25 = 0;
    }
    si128.m128i_i32[1] = v22;
    si128.m128i_i64[1] = __PAIR64__(v24, v23);
    LODWORD(ptr) = v25;
    si128.m128i_i32[0] = 15;
    RBX::Graphics::Technique::setBlendState(v20, (const RBX::Graphics::BlendState *)&si128);
    v26 = *(RBX::Graphics::Technique **)((char *)this + v11 + 1800);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    RBX::Graphics::Technique::setTexture(v26, 0, &texture, (const RBX::Graphics::SamplerState *)&si128);
    v27 = *(RBX::Graphics::Technique **)((char *)this + v11 + 1800);
    RBX::Graphics::TextureRef::TextureRef(
      (RBX::Graphics::TextureRef *)&si128,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*((_QWORD *)this + 1) + 232LL),
      RBX::Graphics::TextureRef::Status::Status_Loaded);
    v38 = (RBX::Graphics::SamplerState)_mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    v9 = 2;
    RBX::Graphics::Technique::setTexture(v27, 2u, (const RBX::Graphics::TextureRef *)&si128, &v38);
    v28 = (boost::detail::sp_counted_base *)si128.m128i_i64[1];
    if ( si128.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(si128.m128i_i64[1] + 8), 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
    v11 += 16;
  }
  pi = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ && !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      v9,
      v10.data.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x2010080 | Name: _ZN3RBX8Graphics7EmitterD2Ev
void __fastcall RBX::Graphics::Emitter::~Emitter(RBX::Graphics::Emitter *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = off_29A6780;
  --gEmitterCount;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 228);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 226);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( (*((_BYTE *)this + 1768) & 1) != 0 )
    operator delete(*((void **)this + 223));
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    *((_QWORD *)this + 3) = v5;
    operator delete(v5);
  }
  RBX::Graphics::Renderable::~Renderable((RBX::Graphics::Renderable *)this);
}


// Address: 0x2010170 | Name: _ZN3RBX8Graphics7EmitterD0Ev
void __fastcall RBX::Graphics::Emitter::~Emitter(RBX::Graphics::Emitter *this)
{
  RBX::Graphics::Emitter::~Emitter(this);
  operator delete(this);
}


// Address: 0x2010190 | Name: _ZN3RBX8Graphics7Emitter17simulateParticlesEPNS1_8ParticleEjfN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::Emitter::simulateParticles(
        RBX::Graphics::Emitter *this,
        RBX::Graphics::Emitter::Particle *p,
        unsigned int count,
        float dt,
        RBX::Vector3 wsAccel)
{
  char v8; // r15
  __m128 v9; // xmm7
  __m128 v10; // xmm5
  __m128 v11; // xmm0
  __m128 v12; // xmm11
  __m128 v13; // xmm10
  __m128 v14; // xmm8
  __m128 v15; // xmm4
  float v16; // xmm6_4
  float v17; // xmm2_4
  __m128 v18; // xmm5
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  float v21; // xmm0_4
  float v22; // xmm7_4
  __m128 v23; // xmm1
  float v24; // xmm11_4
  float v25; // xmm12_4
  float v26; // xmm9_4
  float v27; // xmm10_4
  float v28; // xmm11_4
  float v29; // xmm12_4
  float v30; // xmm8_4
  int i; // r14d
  float *v32; // rdx
  float x; // xmm4_4
  float y; // xmm3_4
  __m128 z_low; // xmm6
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __m128 v38; // xmm14
  float z; // xmm6_4
  float v40; // xmm5_4
  float v41; // xmm3_4
  float v42; // xmm13_4
  __m128 v43; // xmm1
  __m128 v44; // xmm4
  __m128 v45; // xmm2
  __m128 v46; // xmm5
  float v47; // xmm1_4
  __m128 v48; // xmm3
  float v49; // xmm2_4
  float v50; // [rsp+Ch] [rbp-5Ch]
  float v51; // [rsp+10h] [rbp-58h]
  float v52; // [rsp+14h] [rbp-54h]
  int v53; // [rsp+18h] [rbp-50h] BYREF
  float v54; // [rsp+1Ch] [rbp-4Ch] BYREF
  __m128 v55; // [rsp+20h] [rbp-48h]
  __m128 v56; // [rsp+30h] [rbp-38h]

  v8 = *((_BYTE *)this + 460);
  if ( v8 )
  {
    v9 = (__m128)*((unsigned int *)this + 95);
    v10 = (__m128)*((unsigned int *)this + 96);
    v11 = (__m128)*((unsigned int *)this + 97);
    v12 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 10), (__m128)*((unsigned int *)this + 13));
    v13 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 11), (__m128)*((unsigned int *)this + 14));
    v14 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 12), (__m128)*((unsigned int *)this + 15));
    v15 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v14),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v13), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v12)));
    v16 = *((float *)this + 16);
    v17 = *((float *)this + 17);
    v10.m128_f32[0] = (float)(v10.m128_f32[0] * v17) + (float)(v9.m128_f32[0] * v16);
    v9.m128_i32[0] = *((_DWORD *)this + 18);
    v11.m128_f32[0] = (float)(v11.m128_f32[0] * v9.m128_f32[0]) + v10.m128_f32[0];
    v18 = (__m128)*((unsigned int *)this + 92);
    v19 = (__m128)*((unsigned int *)this + 93);
    v20 = (__m128)*((unsigned int *)this + 94);
    v55 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v14),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v13), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v12))),
            v15);
    wsAccel.z = (float)((float)((float)(v17 * v19.m128_f32[0]) + (float)(v16 * v18.m128_f32[0]))
                      + (float)(v9.m128_f32[0] * v20.m128_f32[0]))
              + v11.m128_f32[0];
  }
  else
  {
    v55 = *(__m128 *)&wsAccel.x;
  }
  v52 = *((float *)this + 107) * dt;
  v51 = *((float *)this + 108) * dt;
  v50 = dt;
  v21 = exp2f(-(float)(*((float *)this + 98) * dt));
  v22 = dt;
  if ( count )
  {
    v23 = v55;
    v23.m128_f32[0] = v55.m128_f32[0] * dt;
    v56 = v23;
    v24 = _mm_shuffle_ps(v55, v55, 229).m128_f32[0];
    v25 = (float)(0.5 * dt) * dt;
    v26 = v55.m128_f32[0] * v25;
    v27 = v25 * v24;
    v28 = v24 * v22;
    v29 = v25 * wsAccel.z;
    v30 = wsAccel.z * v22;
    for ( i = count - 1; ; --i )
    {
      v54 = p->life - v22;
      v32 = &v54;
      if ( v54 < 0.0 )
        v32 = (float *)&v53;
      v53 = 0;
      p->life = *v32;
      if ( v8 )
      {
        x = p->vel.x;
        y = p->vel.y;
        z_low = (__m128)LODWORD(p->vel.z);
        v36 = (__m128)*((unsigned int *)this + 28);
        v36.m128_f32[0] = (float)(v36.m128_f32[0] * z_low.m128_f32[0])
                        + (float)((float)(*((float *)this + 25) * y) + (float)(*((float *)this + 22) * x));
        v37 = (__m128)*((unsigned int *)this + 29);
        v37.m128_f32[0] = (float)(v37.m128_f32[0] * z_low.m128_f32[0])
                        + (float)((float)(*((float *)this + 26) * y) + (float)(*((float *)this + 23) * x));
        z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * *((float *)this + 30))
                          + (float)((float)(y * *((float *)this + 27)) + (float)(x * *((float *)this + 24)));
        v38 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(z_low, z_low, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 12), (__m128)*((unsigned int *)this + 15))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v37, v37, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 11), (__m128)*((unsigned int *)this + 14))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v36, v36, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 10), (__m128)*((unsigned int *)this + 13)))));
        z = (float)(z_low.m128_f32[0] * *((float *)this + 18))
          + (float)((float)(v37.m128_f32[0] * *((float *)this + 17)) + (float)(v36.m128_f32[0] * *((float *)this + 16)));
        _mm_storel_ps((double *)&p->vel.x, v38);
        p->vel.z = z;
        v40 = p->pos.x - *((float *)this + 31);
        v41 = p->pos.y - *((float *)this + 32);
        LODWORD(v42) = _mm_shuffle_ps(v38, v38, 229).m128_u32[0];
        v43 = (__m128)LODWORD(p->pos.z);
        v43.m128_f32[0] = v43.m128_f32[0] - *((float *)this + 33);
        v44 = (__m128)*((unsigned int *)this + 28);
        v44.m128_f32[0] = (float)(v44.m128_f32[0] * v43.m128_f32[0])
                        + (float)((float)(*((float *)this + 25) * v41) + (float)(*((float *)this + 22) * v40));
        v45 = (__m128)*((unsigned int *)this + 29);
        v45.m128_f32[0] = (float)(v45.m128_f32[0] * v43.m128_f32[0])
                        + (float)((float)(*((float *)this + 26) * v41) + (float)(*((float *)this + 23) * v40));
        v43.m128_f32[0] = (float)(v43.m128_f32[0] * *((float *)this + 30))
                        + (float)((float)(v41 * *((float *)this + 27)) + (float)(v40 * *((float *)this + 24)));
        v22 = v50;
        v46 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v43, v43, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 12), (__m128)*((unsigned int *)this + 15))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v45, v45, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 11), (__m128)*((unsigned int *)this + 14))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v44, v44, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 10), (__m128)*((unsigned int *)this + 13)))));
        v47 = (float)((float)(v43.m128_f32[0] * *((float *)this + 18))
                    + (float)((float)(v45.m128_f32[0] * *((float *)this + 17))
                            + (float)(v44.m128_f32[0] * *((float *)this + 16))))
            + *((float *)this + 21);
        v48 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 76), v46);
        _mm_storel_ps((double *)&p->pos.x, v48);
        LODWORD(v49) = _mm_shuffle_ps(v48, v48, 229).m128_u32[0];
        p->pos.z = v47;
      }
      else
      {
        v38.m128_i32[0] = LODWORD(p->vel.x);
        v42 = p->vel.y;
        z = p->vel.z;
        v48.m128_i32[0] = LODWORD(p->pos.x);
        v49 = p->pos.y;
        v47 = p->pos.z;
      }
      p->pos.x = (float)((float)(v38.m128_f32[0] * v22) + v26) + v48.m128_f32[0];
      p->pos.y = (float)((float)(v42 * v22) + v27) + v49;
      p->pos.z = (float)((float)(z * v22) + v29) + v47;
      p->vel.x = (float)(v38.m128_f32[0] + v56.m128_f32[0]) * v21;
      p->vel.y = (float)(v28 + v42) * v21;
      p->vel.z = (float)(v30 + z) * v21;
      p->sx = p->sx + v52;
      p->sy = p->sy + v51;
      if ( !i )
        break;
      ++p;
      v8 = *((_BYTE *)this + 460);
    }
  }
}


// Address: 0x2010680 | Name: _ZN3RBX8Graphics7Emitter3simEf
void __fastcall RBX::Graphics::Emitter::sim(RBX::Graphics::Emitter *this, float a2, float dt)
{
  __int64 *v3; // rax
  __int64 v4; // r15
  float ParticleThrottleFactor; // xmm0_4
  float v6; // xmm1_4
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  char *v9; // r14
  RBX::Graphics::Emitter::Particle *v10; // rsi
  RBX::Graphics::Emitter::Particle *v11; // rax
  __m128 v12; // xmm6
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // ebp
  __int64 *v21; // r14
  unsigned int v22; // r13d
  __int64 v23; // r12
  int v24; // ebp
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  float v31; // xmm1_4
  float v32; // xmm0_4
  __int128 v33; // xmm0
  float v35; // [rsp+4h] [rbp-44h]
  float v36; // [rsp+8h] [rbp-40h]
  RBX::Vector3 v37; // 0:kr00_12.12

  v3 = (__int64 *)*((_QWORD *)this + 1);
  v4 = *v3;
  ParticleThrottleFactor = RBX::FrameRateManager::GetParticleThrottleFactor(*(RBX::FrameRateManager_0 **)(*v3 + 1664));
  v36 = fminf(1.0, fmaxf(0.1, ParticleThrottleFactor));
  v6 = *(float *)(v4 + 20) - *((float *)this + 20);
  v7 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)*(unsigned int *)(v4 + 16), (__m128)*(unsigned int *)(v4 + 24)),
         _mm_unpacklo_ps((__m128)*((unsigned int *)this + 19), (__m128)*((unsigned int *)this + 21)));
  v8 = _mm_mul_ps(v7, v7);
  v9 = (char *)this + 40;
  *((float *)this + 42) = (float)((float)((float)(*((float *)this + 46) * a2) * v36)
                                * fminf(
                                    1.0,
                                    fmaxf(
                                      0.0,
                                      (float)((float)(fsqrt(
                                                        _mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                                                      + (float)((float)(v6 * v6) + v8.m128_f32[0]))
                                                    + -200.0)
                                            / -800.0)
                                    + 1.0)))
                        + (float)(*((float *)this + 42)
                                - (float)RBX::Graphics::Emitter::emit(this, (int)*((float *)this + 42)));
  v10 = (RBX::Graphics::Emitter::Particle *)*((_QWORD *)this + 2);
  v11 = (RBX::Graphics::Emitter::Particle *)*((_QWORD *)this + 3);
  if ( v10 != v11 )
  {
    v12 = (__m128)*((unsigned int *)this + 92);
    v13 = (__m128)*(unsigned __int64 *)((char *)this + 372);
    v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 44), v13);
    v15 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 7), v13);
    v16 = _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v15, v14, 17), v14, 226),
            _mm_add_ps(
              _mm_unpacklo_ps(v14, v15),
              _mm_mul_ps(
                _mm_shuffle_ps(v12, v12, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 10), (__m128)*((unsigned int *)this + 13)))));
    v17 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 68), v13);
    v17.m128_f32[0] = (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                            + (float)((float)(v12.m128_f32[0] * *((float *)this + 16)) + v17.m128_f32[0]))
                    + *((float *)this + 97);
    v13.m128_u64[0] = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 380), v16).m128_u64[0];
    LODWORD(v37.x) = v13.m128_i32[0];
    LODWORD(v37.y) = v13.m128_i32[1];
    LODWORD(v37.z) = v17.m128_i32[0];
    RBX::Graphics::Emitter::simulateParticles(
      this,
      v10,
      -1227133513 * ((unsigned __int64)((char *)v11 - (char *)v10) >> 3),
      a2,
      v37);
    v18 = *((_QWORD *)this + 2);
    v19 = *((_QWORD *)this + 3);
    v20 = -1227133513 * ((unsigned __int64)(v19 - v18) >> 3);
    if ( v20 )
    {
      v21 = (__int64 *)((char *)this + 16);
      v22 = 0;
      while ( 1 )
      {
        v23 = 56LL * v22;
        if ( *(float *)(v18 + v23 + 36) >= 0.001
          && *(float *)(v18 + v23 + 44) >= 0.0
          && *(float *)(v18 + v23 + 48) >= 0.0 )
        {
          v31 = (float)((float)(*(float *)(v18 + v23 + 8) - *(float *)(v4 + 20)) * *(float *)(v4 + 32))
              + (float)((float)(*(float *)(v18 + v23 + 4) - *(float *)(v4 + 16)) * *(float *)(v4 + 28));
          v35 = (float)((float)(*(float *)(v18 + v23 + 12) - *(float *)(v4 + 24)) * *(float *)(v4 + 36)) + v31;
          v32 = 0.0;
          if ( !RBX::Math::isNan(v35, v31) )
            v32 = v35;
          *(float *)(*v21 + 56LL * v22++) = v32;
          if ( v22 >= v20 )
          {
LABEL_19:
            v18 = *((_QWORD *)this + 2);
            v19 = *((_QWORD *)this + 3);
            v9 = (char *)this + 40;
            break;
          }
        }
        else
        {
          v24 = -1227133513 * ((unsigned __int64)(*((_QWORD *)this + 3) - v18) >> 3);
          if ( !v24 )
            goto LABEL_19;
          v20 = v24 - 1;
          v25 = 56LL * (int)v20;
          v26 = 56LL * (int)v22;
          *(_QWORD *)(v18 + v26 + 48) = *(_QWORD *)(v18 + v25 + 48);
          v27 = *(_OWORD *)(v18 + v25);
          v28 = *(_OWORD *)(v18 + v25 + 16);
          *(_OWORD *)(v18 + v26 + 32) = *(_OWORD *)(v18 + v25 + 32);
          *(_OWORD *)(v18 + v26 + 16) = v28;
          *(_OWORD *)(v18 + v26) = v27;
          v29 = *((_QWORD *)this + 2);
          v30 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 3) - v29) >> 3);
          if ( v30 >= (int)v20 )
          {
            if ( v30 > (int)v20 )
              *((_QWORD *)this + 3) = v25 + v29;
            if ( v22 >= v20 )
              goto LABEL_19;
          }
          else
          {
            std::vector<RBX::Graphics::Emitter::Particle>::__append(
              (RBX::Graphics::Emitter *)((char *)this + 16),
              (int)v20 - v30);
            if ( v22 >= v20 )
              goto LABEL_19;
          }
        }
        v18 = *v21;
      }
    }
    if ( v18 == v19 )
    {
      *((_QWORD *)this + 233) = 0x7F7FFFFF7F7FFFFFLL;
      *((_DWORD *)this + 468) = 2139095039;
      *(_QWORD *)((char *)this + 1876) = 0xFF7FFFFFFF7FFFFFLL;
      *((_DWORD *)this + 471) = -8388609;
    }
  }
  *((_DWORD *)this + 30) = *((_DWORD *)v9 + 8);
  v33 = *(_OWORD *)v9;
  *(_OWORD *)((char *)this + 104) = *((_OWORD *)v9 + 1);
  *(_OWORD *)((char *)this + 88) = v33;
  *(_QWORD *)((char *)this + 124) = *(_QWORD *)((char *)this + 76);
  *((_DWORD *)this + 33) = *((_DWORD *)this + 21);
}


// Address: 0x2010a30 | Name: _ZN3RBX8Graphics7Emitter4emitEi
int __fastcall RBX::Graphics::Emitter::emit(RBX::Graphics::Emitter *this, int n)
{
  int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int128 v6; // xmm0
  int v7; // r14d
  __m128i v8; // xmm2
  __m128 v9; // xmm0
  __m128i v10; // xmm1
  __int64 v11; // r15
  __int64 v12; // rbp
  __int64 v13; // rbp
  char *v14; // rax
  __m128 v15; // xmm0
  __m128 v16; // xmm0
  __int64 v17; // rax
  __m128 v18; // xmm2
  __int64 v19; // rax
  __m128 v20; // xmm1
  __int64 v21; // rax
  __m128 v22; // xmm8
  __int64 v23; // rax
  __m128 v24; // xmm6
  __int64 v25; // rax
  __m128 v26; // xmm3
  __int64 v27; // rax
  __m128 v28; // xmm4
  __int64 v29; // rax
  __m128 v30; // xmm2
  float v31; // xmm7_4
  __int64 v32; // rax
  __m128 v33; // xmm3
  __m128 v34; // xmm2
  __int64 v35; // rax
  __m128 v36; // xmm1
  float v37; // xmm5_4
  __int64 v38; // rax
  __m128 v39; // xmm4
  __m128 v40; // xmm1
  float *v41; // rax
  __m128i si128; // xmm0
  __m128 v43; // xmm0
  __m128 v44; // xmm1
  __m128 v45; // xmm7
  bool v46; // zf
  float v47; // xmm1_4
  __m128 v48; // xmm6
  __m128 v49; // xmm8
  __m128 v50; // xmm1
  __m128 v51; // xmm2
  __m128 v52; // xmm9
  __m128 v53; // xmm5
  __m128 v54; // xmm3
  __m128 v55; // xmm0
  float v56; // xmm0_4
  int v57; // edi
  __int64 v58; // r12
  __int64 v59; // rax
  __int32 v60; // xmm0_4
  void *v61; // r13
  signed __int64 v62; // r12
  __int64 v63; // r14
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rax
  char *v66; // rsi
  char *v67; // r14
  __int32 v68; // xmm0_4
  __int64 v69; // rdi
  __m128 v70; // [rsp+0h] [rbp-168h] BYREF
  float v71; // [rsp+10h] [rbp-158h]
  float v72; // [rsp+14h] [rbp-154h]
  float v73; // [rsp+18h] [rbp-150h]
  float v74; // [rsp+1Ch] [rbp-14Ch]
  __m128i x; // [rsp+20h] [rbp-148h]
  int v76; // [rsp+3Ch] [rbp-12Ch]
  float cosx; // [rsp+40h] [rbp-128h] BYREF
  float sinx; // [rsp+44h] [rbp-124h] BYREF
  float v79; // [rsp+48h] [rbp-120h] BYREF
  float v80; // [rsp+4Ch] [rbp-11Ch] BYREF
  __m128 v81; // [rsp+50h] [rbp-118h]
  __m128 v82; // [rsp+60h] [rbp-108h]
  void **v83; // [rsp+70h] [rbp-F8h]
  G3D::Matrix3 v84; // [rsp+78h] [rbp-F0h] BYREF
  __m128 v85; // [rsp+A0h] [rbp-C8h]
  __int64 v86; // [rsp+B0h] [rbp-B8h]
  float *v87; // [rsp+B8h] [rbp-B0h]
  float *v88; // [rsp+C0h] [rbp-A8h]
  __int64 v89; // [rsp+C8h] [rbp-A0h]
  __m128 v90; // [rsp+D0h] [rbp-98h]
  __m128 v91; // [rsp+E0h] [rbp-88h]
  __m128 v92; // [rsp+F0h] [rbp-78h]
  __m128 v93; // [rsp+100h] [rbp-68h]
  __m128 v94; // [rsp+110h] [rbp-58h]
  __m128 v95; // [rsp+120h] [rbp-48h]

  result = 0;
  if ( *((_QWORD *)this + 225) )
  {
    v4 = *((_QWORD *)this + 2);
    v5 = *((_QWORD *)this + 3);
    if ( v4 == v5 )
    {
      *((_DWORD *)this + 30) = *((_DWORD *)this + 18);
      v6 = *(_OWORD *)((char *)this + 40);
      *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)this + 56);
      *(_OWORD *)((char *)this + 88) = v6;
      *(_QWORD *)((char *)this + 124) = *(_QWORD *)((char *)this + 76);
      *((_DWORD *)this + 33) = *((_DWORD *)this + 21);
    }
    v7 = 60000 - -1227133513 * ((unsigned __int64)(v5 - v4) >> 3);
    if ( v7 > n )
      v7 = n;
    if ( v7 > 0 )
    {
      v83 = (void **)((char *)this + 16);
      v8 = _mm_loadl_epi64((const __m128i *)((char *)this + 332));
      v9 = (__m128)0x3F000000u;
      v10 = _mm_shuffle_epi32(v8, 229);
      *(float *)v8.m128i_i32 = *(float *)v8.m128i_i32 * 0.5;
      v92 = (__m128)v8;
      *(float *)v10.m128i_i32 = *(float *)v10.m128i_i32 * 0.5;
      v90 = (__m128)v10;
      v9.m128_f32[0] = 0.5 * *((float *)this + 85);
      v91 = v9;
      v11 = *((_QWORD *)this + 1) + 264LL;
      G3D::Matrix3::fromEulerAnglesXYZ(&v84, *((float *)this + 117), *((float *)this + 118), 0.0);
      v95 = _mm_xor_ps(v92, *(__m128 *)&stru_3E4970.x);
      v94 = _mm_xor_ps(v90, *(__m128 *)&stru_3E4970.x);
      v93 = _mm_xor_ps(v91, *(__m128 *)&stru_3E4970.x);
      v88 = (float *)((char *)this + 76);
      v87 = (float *)((char *)this + 124);
      v12 = 0;
      v76 = v7;
      while ( 1 )
      {
        v15.m128_u64[1] = v95.m128_u64[1];
        *(double *)v15.m128_u64 = (*(double (__fastcall **)(__int64, double, double))(*(_QWORD *)v11 + 40LL))(
                                    v11,
                                    *(double *)v95.m128_u64,
                                    *(double *)v92.m128_u64);
        v82 = v15;
        v15.m128_u64[1] = v94.m128_u64[1];
        *(double *)v15.m128_u64 = (*(double (__fastcall **)(__int64, double, double))(*(_QWORD *)v11 + 40LL))(
                                    v11,
                                    *(double *)v94.m128_u64,
                                    *(double *)v90.m128_u64);
        v70 = v15;
        v16 = v93;
        (*(void (__fastcall **)(__int64, double, double))(*(_QWORD *)v11 + 40LL))(
          v11,
          *(double *)v93.m128_u64,
          *(double *)v91.m128_u64);
        v17 = 88;
        if ( !*((_BYTE *)this + 460) )
          v17 = 40;
        v18 = (__m128)*(unsigned int *)((char *)this + v17);
        v19 = 92;
        if ( !*((_BYTE *)this + 460) )
          v19 = 44;
        v20 = (__m128)*(unsigned int *)((char *)this + v19);
        v21 = 96;
        if ( !*((_BYTE *)this + 460) )
          v21 = 48;
        v22 = (__m128)*(unsigned int *)((char *)this + v21);
        v23 = 124;
        if ( !*((_BYTE *)this + 460) )
          v23 = 76;
        v24 = (__m128)*(unsigned int *)((char *)this + v23);
        v25 = 100;
        if ( !*((_BYTE *)this + 460) )
          v25 = 52;
        v26 = (__m128)*(unsigned int *)((char *)this + v25);
        v27 = 104;
        if ( !*((_BYTE *)this + 460) )
          v27 = 56;
        v28 = (__m128)*(unsigned int *)((char *)this + v27);
        v29 = 112;
        if ( !*((_BYTE *)this + 460) )
          v29 = 64;
        v30 = _mm_unpacklo_ps(v18, v26);
        v31 = v82.m128_f32[0] * *(float *)((char *)this + v29);
        v32 = 108;
        if ( !*((_BYTE *)this + 460) )
          v32 = 60;
        v33 = _mm_mul_ps(_mm_shuffle_ps(v82, v82, 224), v30);
        v34 = (__m128)*(unsigned int *)((char *)this + v32);
        v35 = 116;
        if ( !*((_BYTE *)this + 460) )
          v35 = 68;
        v36 = _mm_unpacklo_ps(v20, v28);
        v37 = v70.m128_f32[0] * *(float *)((char *)this + v35);
        v38 = 120;
        if ( !*((_BYTE *)this + 460) )
          v38 = 72;
        v39 = _mm_mul_ps(_mm_shuffle_ps(v70, v70, 224), v36);
        v40 = v16;
        v16.m128_f32[0] = v16.m128_f32[0] * *(float *)((char *)this + v38);
        v41 = v87;
        if ( !*((_BYTE *)this + 460) )
          v41 = v88;
        v85 = _mm_add_ps(
                _mm_unpacklo_ps(v24, (__m128)*((unsigned int *)v41 + 1)),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), _mm_unpacklo_ps(v22, v34)), _mm_add_ps(v39, v33)));
        v16.m128_f32[0] = (float)(v16.m128_f32[0] + (float)(v37 + v31)) + v41[2];
        v82 = v16;
        v70 = (__m128)*((unsigned __int64 *)this + 44);
        x = (__m128i)*((unsigned __int64 *)this + 45);
        v81.m128_i32[0] = (*(float (__fastcall **)(__int64, double, double))(*(_QWORD *)v11 + 40LL))(
                            v11,
                            COERCE_DOUBLE(x.m128i_i64[0] ^ 0x8000000080000000LL),
                            *(double *)x.m128i_i64);
        *(float *)x.m128i_i32 = (*(float (__fastcall **)(__int64, double))(*(_QWORD *)v11 + 40LL))(
                                  v11,
                                  *(double *)_mm_xor_si128(_mm_shuffle_epi32(x, 229), *(__m128i *)&stru_3E4970.x).m128i_i64)
                              + 1.5707964;
        si128 = _mm_load_si128((const __m128i *)&v70);
        *(double *)si128.m128i_i64 = (*(double (__fastcall **)(__int64, double, double))(*(_QWORD *)v11 + 40LL))(
                                       v11,
                                       *(double *)si128.m128i_i64,
                                       *(double *)_mm_shuffle_epi32(si128, 229).m128i_i64);
        v70 = (__m128)si128;
        sincosf(*(float *)x.m128i_i32, &sinx, &cosx);
        *(float *)x.m128i_i32 = sinx * v70.m128_f32[0];
        sincosf(v81.m128_f32[0], &v80, &v79);
        v45 = v70;
        v43 = (__m128)LODWORD(v84.elt[0][2]);
        v43.m128_f32[0] = (float)(v84.elt[0][2] * (float)(v70.m128_f32[0] * cosx))
                        + (float)((float)(v84.elt[0][1] * (float)(*(float *)x.m128i_i32 * v80))
                                + (float)(v84.elt[0][0] * (float)(v79 * *(float *)x.m128i_i32)));
        v44 = (__m128)LODWORD(v84.elt[1][2]);
        v44.m128_f32[0] = (float)(v84.elt[1][2] * (float)(v70.m128_f32[0] * cosx))
                        + (float)((float)(v84.elt[1][1] * (float)(*(float *)x.m128i_i32 * v80))
                                + (float)(v84.elt[1][0] * (float)(v79 * *(float *)x.m128i_i32)));
        v45.m128_f32[0] = (float)((float)(v70.m128_f32[0] * cosx) * v84.elt[2][2])
                        + (float)((float)((float)(*(float *)x.m128i_i32 * v80) * v84.elt[2][1])
                                + (float)((float)(v79 * *(float *)x.m128i_i32) * v84.elt[2][0]));
        v46 = *((_BYTE *)this + 460) == 0;
        v89 = v12;
        if ( !v46 )
          break;
        v48 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v45, v45, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 12), (__m128)*((unsigned int *)this + 15))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v44, v44, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 11), (__m128)*((unsigned int *)this + 14))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v43, v43, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 10), (__m128)*((unsigned int *)this + 13)))));
        v45.m128_f32[0] = (float)(v45.m128_f32[0] * *((float *)this + 18))
                        + (float)((float)(v44.m128_f32[0] * *((float *)this + 17))
                                + (float)(v43.m128_f32[0] * *((float *)this + 16)));
        v49 = (__m128)*((unsigned int *)this + 116);
        if ( v49.m128_f32[0] != 0.0 )
        {
          v50 = _mm_shuffle_ps(v85, v85, 229);
          v50.m128_f32[0] = v50.m128_f32[0] - *((float *)this + 20);
          v51 = _mm_sub_ps(
                  _mm_unpacklo_ps(v82, v85),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 21), (__m128)*((unsigned int *)this + 19)));
          v52 = (__m128)*(unsigned __int64 *)((char *)this + 452);
          v53 = (__m128)*((unsigned int *)this + 112);
          v54 = _mm_unpacklo_ps(v50, v51);
          v55 = (__m128)_mm_shuffle_epi32((__m128i)v52, 229);
          v47 = (float)((float)((float)(v50.m128_f32[0] * v53.m128_f32[0])
                              - (float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] * v52.m128_f32[0]))
                      + *((float *)this + 111))
              * v49.m128_f32[0];
          v81 = _mm_add_ps(
                  v48,
                  _mm_mul_ps(
                    _mm_shuffle_ps(v49, v49, 224),
                    _mm_add_ps(
                      (__m128)*(unsigned __int64 *)((char *)this + 436),
                      _mm_sub_ps(
                        _mm_mul_ps(v52, v51),
                        _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v53, v55, 0), v55, 226), v54)))));
          goto LABEL_36;
        }
        v81 = v48;
LABEL_37:
        v70 = v45;
        x.m128i_i32[0] = (*(float (__fastcall **)(__int64, float, float))(*(_QWORD *)v11 + 40LL))(
                           v11,
                           *((float *)this + 43),
                           *((float *)this + 44));
        v74 = (*(float (__fastcall **)(__int64, float, float))(*(_QWORD *)v11 + 40LL))(
                v11,
                *((float *)this + 103),
                *((float *)this + 104));
        v73 = (*(float (__fastcall **)(__int64, float, float))(*(_QWORD *)v11 + 40LL))(
                v11,
                *((float *)this + 105),
                *((float *)this + 106));
        v72 = (*(float (__fastcall **)(__int64, float, float))(*(_QWORD *)v11 + 40LL))(
                v11,
                *((float *)this + 99),
                *((float *)this + 100));
        v71 = (*(float (__fastcall **)(__int64, float, float))(*(_QWORD *)v11 + 40LL))(
                v11,
                *((float *)this + 101),
                *((float *)this + 102));
        v56 = (*(float (__fastcall **)(__int64, double, float))(*(_QWORD *)v11 + 40LL))(v11, 0.0, 32766.99);
        v57 = (int)v56;
        v58 = *((_QWORD *)this + 3);
        v59 = *((_QWORD *)this + 4);
        if ( v58 == v59 )
        {
          v61 = *v83;
          v62 = v58 - (_QWORD)*v83;
          v63 = 0x6DB6DB6DB6DB6DB7LL * (v62 >> 3);
          if ( (unsigned __int64)(v63 + 1) > 0x492492492492492LL )
          {
            std::__vector_base_common<true>::__throw_length_error(v83);
            JUMPOUT(0x20112FD);
          }
          v64 = 0x6DB6DB6DB6DB6DB7LL * ((v59 - (__int64)v61) >> 3);
          v13 = 0x492492492492492LL;
          if ( v64 > 0x249249249249248LL )
            goto LABEL_44;
          v65 = 2 * v64;
          if ( v65 < v63 + 1 )
            v65 = v63 + 1;
          v13 = v65;
          if ( v65 )
          {
LABEL_44:
            v86 = (unsigned int)(int)v56;
            v14 = (char *)operator new(56 * v13);
            v57 = v86;
          }
          else
          {
            v13 = 0;
            v14 = 0;
          }
          v66 = &v14[8 * (v62 >> 3)];
          v67 = &v14[56 * v13];
          _mm_storel_ps((double *)(v66 + 4), v85);
          *((_DWORD *)v66 + 3) = v82.m128_i32[0];
          _mm_storel_ps((double *)v66 + 2, v81);
          *((_DWORD *)v66 + 6) = v70.m128_i32[0];
          *((float *)v66 + 7) = v72;
          *((float *)v66 + 8) = v71;
          v68 = x.m128i_i32[0];
          *((_DWORD *)v66 + 9) = x.m128i_i32[0];
          *((_DWORD *)v66 + 10) = v68;
          *((float *)v66 + 11) = v74;
          *((float *)v66 + 12) = v73;
          *((_DWORD *)v66 + 13) = v57;
          v69 = (__int64)(v66 + 56);
          if ( v62 > 0 )
          {
            v70.m128_u64[0] = (unsigned __int64)(v66 + 56);
            memcpy(&v66[56 * (v62 / -56)], v61, v62);
            v69 = v70.m128_u64[0];
          }
          *((_QWORD *)this + 2) = &v66[56 * (v62 / -56)];
          *((_QWORD *)this + 3) = v69;
          *((_QWORD *)this + 4) = v67;
          v7 = v76;
          if ( v61 )
            operator delete(v61);
        }
        else
        {
          _mm_storel_ps((double *)(v58 + 4), v85);
          *(_DWORD *)(v58 + 12) = v82.m128_i32[0];
          _mm_storel_ps((double *)(v58 + 16), v81);
          *(_DWORD *)(v58 + 24) = v70.m128_i32[0];
          *(float *)(v58 + 28) = v72;
          *(float *)(v58 + 32) = v71;
          v60 = x.m128i_i32[0];
          *(_DWORD *)(v58 + 36) = x.m128i_i32[0];
          *(_DWORD *)(v58 + 40) = v60;
          *(float *)(v58 + 44) = v74;
          *(float *)(v58 + 48) = v73;
          *(_DWORD *)(v58 + 52) = v57;
          *((_QWORD *)this + 3) += 56LL;
        }
        v12 = (unsigned int)(v89 + 1);
        if ( (int)v12 >= v7 )
          return v7;
      }
      v81 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v45, v45, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 24), (__m128)*((unsigned int *)this + 27))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v44, v44, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 23), (__m128)*((unsigned int *)this + 26))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v43, v43, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 22), (__m128)*((unsigned int *)this + 25)))));
      v47 = (float)(v44.m128_f32[0] * *((float *)this + 29)) + (float)(v43.m128_f32[0] * *((float *)this + 28));
      v45.m128_f32[0] = v45.m128_f32[0] * *((float *)this + 30);
LABEL_36:
      v45.m128_f32[0] = v45.m128_f32[0] + v47;
      goto LABEL_37;
    }
  }
  return result;
}


// Address: 0x2011300 | Name: _ZN3RBX8Graphics7Emitter4killEi
int __fastcall RBX::Graphics::Emitter::kill(RBX::Graphics::Emitter *this, int n)
{
  __int64 v2; // rdx
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rax
  __int64 v10; // rcx

  v2 = *((_QWORD *)this + 2);
  v3 = -1227133513 * ((unsigned __int64)(*((_QWORD *)this + 3) - v2) >> 3);
  if ( !v3 )
    return 0;
  v4 = v3 - 1;
  v5 = 56LL * v4;
  v6 = 56LL * n;
  *(_QWORD *)(v2 + v6 + 48) = *(_QWORD *)(v2 + v5 + 48);
  v7 = *(_OWORD *)(v2 + v5);
  v8 = *(_OWORD *)(v2 + v5 + 16);
  *(_OWORD *)(v2 + v6 + 32) = *(_OWORD *)(v2 + v5 + 32);
  *(_OWORD *)(v2 + v6 + 16) = v8;
  *(_OWORD *)(v2 + v6) = v7;
  v9 = *((_QWORD *)this + 2);
  v10 = (*((_QWORD *)this + 3) - v9) >> 3;
  if ( 0x6DB6DB6DB6DB6DB7LL * v10 >= (unsigned __int64)v4 )
  {
    if ( 0x6DB6DB6DB6DB6DB7LL * v10 > (unsigned __int64)v4 )
      *((_QWORD *)this + 3) = v5 + v9;
  }
  else
  {
    std::vector<RBX::Graphics::Emitter::Particle>::__append(
      (RBX::Graphics::Emitter *)((char *)this + 16),
      v4 - 0x6DB6DB6DB6DB6DB7LL * v10);
  }
  return v4;
}


// Address: 0x20113a0 | Name: _ZN3RBX8Graphics7Emitter4fillEPNS1_14ParticleVertexEj
void __fastcall RBX::Graphics::Emitter::fill(
        RBX::Graphics::Emitter *this,
        RBX::Graphics::Emitter::ParticleVertex *buffer,
        unsigned int maxCount)
{
  RBX::Graphics::Emitter *v3; // r8
  __int64 v4; // rdi
  unsigned int v5; // ecx
  __m128 v6; // xmm15
  int v7; // xmm0_4
  __m128 v8; // xmm1
  int v9; // xmm2_4
  __int64 v10; // rax
  float v11; // xmm14_4
  float v12; // xmm9_4
  float v13; // xmm4_4
  float v14; // xmm9_4
  float v15; // xmm9_4
  __int64 v16; // rdx
  __int64 v17; // rcx
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm5_4
  float v22; // xmm8_4
  float v23; // xmm9_4
  float v24; // xmm0_4
  float v25; // xmm2_4
  float v26; // xmm11_4
  float v27; // xmm13_4
  float v28; // xmm2_4
  int v29; // r15d
  int v30; // r12d
  float v31; // xmm12_4
  float v32; // xmm8_4
  int v33; // r11d
  int v34; // edi
  __int64 v35; // rdx
  unsigned int v36; // ecx
  int v37; // r8d
  float v38; // xmm2_4
  int v39; // r9d
  int v40; // ebp
  __m128 v41; // xmm0
  __m128 v42; // xmm2
  __m128 v43; // xmm3
  __m128 v44; // xmm4
  float v45; // xmm5_4
  float v46; // xmm4_4
  int v47; // [rsp+4h] [rbp-58h]
  float v48; // [rsp+8h] [rbp-54h]
  float v49; // [rsp+Ch] [rbp-50h]
  float v50; // [rsp+10h] [rbp-4Ch]
  float v51; // [rsp+14h] [rbp-48h]
  float v52; // [rsp+18h] [rbp-44h]
  RBX::Graphics::Emitter *v53; // [rsp+1Ch] [rbp-40h]
  __int64 v54; // [rsp+24h] [rbp-38h]

  v3 = this;
  v4 = *((_QWORD *)this + 2);
  v5 = -1227133513 * ((*((_QWORD *)v3 + 3) - v4) >> 3);
  if ( v5 )
  {
    v54 = 56LL * v5 - 56;
    v6 = (__m128)xmmword_3E7600;
    v7 = -8388609;
    v8 = *(__m128 *)&stru_3E61A0.x;
    v9 = 2139095039;
    v10 = 0;
    v53 = v3;
    while ( 1 )
    {
      v11 = *(float *)(v4 + v10 + 36) / *(float *)(v4 + v10 + 40);
      v12 = 1.0 - v11;
      v13 = (float)*(int *)(v4 + v10 + 52) / 32767.0;
      v52 = *(float *)&v7;
      v51 = *(float *)(v4 + v10 + 4);
      v50 = *(float *)(v4 + v10 + 8);
      v49 = *(float *)(v4 + v10 + 12);
      v48 = *(float *)&v9;
      if ( *((_BYTE *)v3 + 476) )
      {
        v14 = v12 * 31.0;
        LODWORD(v16) = (int)v14;
        v15 = v14 - (float)(int)v14;
        v16 = (int)v16;
        v17 = (int)v16 + 1LL;
        v18 = *((float *)v3 + 2 * (int)v16 + 376);
        v19 = *((float *)v3 + 2 * (int)v16 + 377);
        v20 = (float)((float)(*((float *)v3 + 2 * (int)v16 + 378) - v18) * v15) + v18;
        v21 = (float)((float)((float)((float)((float)(*((float *)v3 + 2 * (int)v16 + 379) - v19) * v15) + v19) - v20)
                    * v13)
            + v20;
        v22 = v21;
      }
      else
      {
        v22 = *(float *)(v4 + v10 + 44);
        v23 = v12 * 31.0;
        LODWORD(v16) = (int)v23;
        v21 = *(float *)(v4 + v10 + 48);
        v15 = v23 - (float)(int)v23;
        v16 = (int)v16;
        v17 = (int)v16 + 1;
      }
      v24 = (float)((float)(*((float *)v3 + 3 * v17 + 120) - *((float *)v3 + 3 * v16 + 120)) * v15)
          + *((float *)v3 + 3 * v16 + 120);
      v25 = (float)((float)(*((float *)v3 + 3 * v17 + 121) - *((float *)v3 + 3 * v16 + 121)) * v15)
          + *((float *)v3 + 3 * v16 + 121);
      v26 = (float)((float)((float)((float)((float)(*((float *)v3 + 3 * v17 + 217) - *((float *)v3 + 3 * v16 + 217))
                                          * v15)
                                  + *((float *)v3 + 3 * v16 + 217))
                          - v25)
                  * v13)
          + v25;
      v27 = (float)((float)(*((float *)v3 + 3 * v17 + 122) - *((float *)v3 + 3 * v16 + 122)) * v15)
          + *((float *)v3 + 3 * v16 + 122);
      v28 = (float)((float)(*((float *)v3 + 2 * v17 + 312) - *((float *)v3 + 2 * v16 + 312)) * v15)
          + *((float *)v3 + 2 * v16 + 312);
      v47 = (int)(float)((float)((float)((float)((float)((float)((float)(*((float *)v3 + 2 * v17 + 313)
                                                                       - *((float *)v3 + 2 * v16 + 313))
                                                               * v15)
                                                       + *((float *)v3 + 2 * v16 + 313))
                                               - v28)
                                       * v13)
                               + v28)
                       * 255.0);
      v29 = (int)(float)((float)((float)((float)((float)((float)((float)(*((float *)v3 + 3 * v17 + 216)
                                                                       - *((float *)v3 + 3 * v16 + 216))
                                                               * v15)
                                                       + *((float *)v3 + 3 * v16 + 216))
                                               - v24)
                                       * v13)
                               + v24)
                       * 255.0);
      v30 = (int)(float)(v26 * 255.0);
      v31 = (float)((float)((float)((float)((float)((float)(*((float *)v3 + 3 * v17 + 218)
                                                          - *((float *)v3 + 3 * v16 + 218))
                                                  * v15)
                                          + *((float *)v3 + 3 * v16 + 218))
                                  - v27)
                          * v13)
                  + v27)
          * 255.0;
      v32 = (float)((float)(v22 + -127.0) * 256.0) + 0.5;
      v33 = (int)(float)((float)((float)(v21 + -127.0) * 256.0) + 0.5);
      v34 = (int)(float)((float)((float)((float)(*(float *)(v4 + v10 + 36) * *(float *)(v4 + v10 + 32))
                                       + *(float *)(v4 + v10 + 28))
                               * 5215.0303)
                       + 0.5);
      v35 = *((_QWORD *)v3 + 1);
      v36 = *(_DWORD *)(v35 + 368);
      *(_DWORD *)(v35 + 368) = v36 + 1;
      v37 = (int)(float)((float)(v11 * 32767.0) + 0.5);
      v38 = *(float *)(v35 + 372);
      v39 = (int)(float)((float)(v36 & 0x7F) * v38);
      v40 = (int)(float)((float)(v36 >> 7) * v38);
      v41 = (__m128)_mm_cvtsi32_si128(LODWORD(v51));
      v42 = v41;
      v42.m128_f32[0] = fminf(v41.m128_f32[0], v8.m128_f32[0]);
      v43 = (__m128)_mm_cvtsi32_si128(LODWORD(v50));
      v44 = v43;
      v44.m128_f32[0] = fminf(v43.m128_f32[0], _mm_shuffle_ps(v8, v8, 229).m128_f32[0]);
      v8 = _mm_unpacklo_ps(v42, v44);
      v45 = fminf(v49, v48);
      v41.m128_f32[0] = fmaxf(v41.m128_f32[0], v6.m128_f32[0]);
      v43.m128_f32[0] = fmaxf(v43.m128_f32[0], _mm_shuffle_ps(v6, v6, 229).m128_f32[0]);
      v6 = _mm_unpacklo_ps(v41, v43);
      v46 = fmaxf(v49, v52);
      buffer->x = v51;
      buffer->y = v50;
      buffer->z = v49;
      buffer->scaleRotLifeq[0] = (int)v32;
      buffer->scaleRotLifeq[1] = v33;
      buffer->scaleRotLifeq[2] = v34;
      buffer->scaleRotLifeq[3] = v37;
      *(_DWORD *)buffer->disp = 0;
      buffer->color[0] = v29;
      buffer->color[1] = v30;
      buffer->color[2] = (int)v31;
      buffer->color[3] = v47;
      buffer->lightuv[0] = v39;
      buffer->lightuv[1] = v40;
      buffer[1].x = v51;
      buffer[1].y = v50;
      buffer[1].z = v49;
      buffer[1].scaleRotLifeq[0] = (int)v32;
      buffer[1].scaleRotLifeq[1] = v33;
      buffer[1].scaleRotLifeq[2] = v34;
      buffer[1].scaleRotLifeq[3] = v37;
      *(_DWORD *)buffer[1].disp = 1;
      buffer[1].color[0] = v29;
      buffer[1].color[1] = v30;
      buffer[1].color[2] = (int)v31;
      buffer[1].color[3] = v47;
      buffer[1].lightuv[0] = v39;
      buffer[1].lightuv[1] = v40;
      buffer[2].x = v51;
      buffer[2].y = v50;
      buffer[2].z = v49;
      buffer[2].scaleRotLifeq[0] = (int)v32;
      buffer[2].scaleRotLifeq[1] = v33;
      buffer[2].scaleRotLifeq[2] = v34;
      *(_DWORD *)&buffer[2].scaleRotLifeq[3] = (unsigned __int16)v37;
      buffer[2].disp[1] = 1;
      buffer[2].color[0] = v29;
      buffer[2].color[1] = v30;
      buffer[2].color[2] = (int)v31;
      buffer[2].color[3] = v47;
      buffer[2].lightuv[0] = v39;
      buffer[2].lightuv[1] = v40;
      buffer[3].x = v51;
      buffer[3].y = v50;
      buffer[3].z = v49;
      buffer[3].scaleRotLifeq[0] = (int)v32;
      buffer[3].scaleRotLifeq[1] = v33;
      buffer[3].scaleRotLifeq[2] = v34;
      buffer[3].scaleRotLifeq[3] = v37;
      *(_DWORD *)buffer[3].disp = 65537;
      buffer[3].color[0] = v29;
      buffer[3].color[1] = v30;
      buffer[3].color[2] = (int)v31;
      buffer[3].color[3] = v47;
      buffer[3].lightuv[0] = v39;
      buffer[3].lightuv[1] = v40;
      if ( v54 == v10 )
        break;
      v3 = v53;
      v4 = *((_QWORD *)v53 + 2);
      v10 += 56;
      buffer += 4;
      v9 = LODWORD(v45);
      v7 = LODWORD(v46);
    }
    v3 = v53;
  }
  else
  {
    v45 = 3.4028235e38;
    v8 = *(__m128 *)&stru_3E61A0.x;
    v46 = -3.4028235e38;
    v6 = (__m128)xmmword_3E7600;
  }
  _mm_storel_ps((double *)v3 + 233, v8);
  *((float *)v3 + 468) = v45;
  _mm_storel_ps((double *)((char *)v3 + 1876), v6);
  *((float *)v3 + 471) = v46;
}


// Address: 0x2011960 | Name: _ZN3RBX8Graphics7Emitter24estimateLocalBoundingBoxEv
RBX::Extents *__fastcall RBX::Graphics::Emitter::estimateLocalBoundingBox(
        RBX::Extents *__return_ptr retstr,
        RBX::Graphics::Emitter *this)
{
  char v2; // cl
  __m128 v3; // xmm6
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  float v6; // xmm10_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  __m128 v9; // xmm4
  __m128 v10; // xmm5
  __m128 v11; // xmm6
  float v12; // xmm10_4
  __m128 v13; // xmm4
  __m128 v14; // xmm7
  __m128 v15; // xmm8
  __m128 v16; // xmm9
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  char v19; // al
  int v20; // ecx
  __int64 v21; // rax
  signed int v22; // r13d
  __int64 v23; // rax
  __m128 v24; // xmm15
  __m128 v25; // xmm10
  __m128 v26; // xmm4
  __m128 v27; // xmm9
  __m128 v28; // xmm8
  __m128 v29; // xmm13
  __m128 v30; // xmm14
  __m128 v31; // xmm12
  __int64 i; // r12
  float v33; // xmm7_4
  int v34; // r15d
  __int64 v35; // rbp
  int v36; // eax
  __m128 v37; // xmm6
  __m128 v38; // xmm3
  __m128 v39; // xmm1
  __m128 v40; // xmm0
  __m128 v41; // xmm8
  __m128 v42; // xmm5
  __m128 v43; // xmm4
  __m128 v44; // xmm6
  float v45; // xmm2_4
  __m128 v46; // xmm1
  __m128 v47; // xmm3
  float v48; // xmm2_4
  __m128 v49; // xmm3
  __m128 v50; // xmm6
  float v51; // xmm0_4
  float v52; // xmm10_4
  float *v53; // rax
  float v54; // xmm2_4
  float v55; // xmm15_4
  float v56; // xmm5_4
  float v57; // xmm3_4
  float v58; // xmm4_4
  float v59; // xmm2_4
  float v60; // xmm3_4
  __int32 *v62; // r13
  RBX::Graphics::Emitter::Particle *v63; // rbp
  __m128 v64; // xmm5
  float z; // xmm6_4
  float v66; // xmm7_4
  __m128 x_low; // xmm0
  __m128 v68; // xmm9
  __m128 v69; // xmm12
  __m128 v70; // xmm1
  __m128 v71; // xmm3
  __m128 v72; // xmm6
  __m128 v73; // xmm6
  __m128 v74; // xmm3
  __m128 v75; // xmm11
  int j; // r12d
  __m128 v77; // xmm14
  float v78; // xmm0_4
  float v79; // xmm7_4
  __m128 v80; // xmm2
  __m128 v81; // xmm1
  __int64 v82; // rax
  float *p_y; // rcx
  __m128 v84; // xmm5
  __m128 v85; // xmm3
  __m128 v86; // xmm4
  __m128 v87; // xmm3
  char v89; // [rsp+Fh] [rbp-CA9h]
  float v90; // [rsp+10h] [rbp-CA8h]
  float v91; // [rsp+14h] [rbp-CA4h]
  int v92; // [rsp+18h] [rbp-CA0h]
  float v93; // [rsp+1Ch] [rbp-C9Ch]
  int v94; // [rsp+20h] [rbp-C98h]
  float v95; // [rsp+24h] [rbp-C94h]
  float v96; // [rsp+28h] [rbp-C90h]
  float x; // [rsp+2Ch] [rbp-C8Ch]
  float cosx; // [rsp+30h] [rbp-C88h] BYREF
  float sinx; // [rsp+34h] [rbp-C84h] BYREF
  float v100; // [rsp+38h] [rbp-C80h] BYREF
  float v101; // [rsp+3Ch] [rbp-C7Ch] BYREF
  __m128 v102; // [rsp+40h] [rbp-C78h]
  __m128 v103; // [rsp+50h] [rbp-C68h]
  __m128 wsAccel; // [rsp+60h] [rbp-C58h]
  uint64_t enterTimestamp; // [rsp+70h] [rbp-C48h]
  RBX::Profiler::Token token; // [rsp+78h] [rbp-C40h]
  double v107; // [rsp+80h] [rbp-C38h] BYREF
  float v108; // [rsp+88h] [rbp-C30h]
  __int64 v109; // [rsp+8Ch] [rbp-C2Ch] BYREF
  float v110; // [rsp+94h] [rbp-C24h]
  G3D::Matrix3 v111; // [rsp+98h] [rbp-C20h] BYREF
  __m128 v112; // [rsp+C0h] [rbp-BF8h]
  __m128 v113; // [rsp+D0h] [rbp-BE8h]
  __int64 v114; // [rsp+E0h] [rbp-BD8h]
  __int64 v115; // [rsp+E8h] [rbp-BD0h]
  __m128 v116; // [rsp+F0h] [rbp-BC8h]
  __m128 v117; // [rsp+100h] [rbp-BB8h]
  __m128 v118; // [rsp+110h] [rbp-BA8h]
  __m128 v119; // [rsp+120h] [rbp-B98h]
  __m128 v120; // [rsp+130h] [rbp-B88h]
  __m128 v121; // [rsp+140h] [rbp-B78h]
  __m128 v122; // [rsp+150h] [rbp-B68h]
  __m128 v123; // [rsp+160h] [rbp-B58h]
  __m128 v124; // [rsp+170h] [rbp-B48h]
  __m128 v125; // [rsp+180h] [rbp-B38h]
  RBX::Graphics::Emitter::Particle v126; // [rsp+190h] [rbp-B28h] BYREF
  __int128 v127; // [rsp+1CCh] [rbp-AECh]
  __int64 v128; // [rsp+1DCh] [rbp-ADCh]
  __int128 v129; // [rsp+204h] [rbp-AB4h]
  __int64 v130; // [rsp+214h] [rbp-AA4h]
  __int128 v131; // [rsp+23Ch] [rbp-A7Ch]
  __int64 v132; // [rsp+24Ch] [rbp-A6Ch]
  __int128 v133; // [rsp+274h] [rbp-A44h]
  __int64 v134; // [rsp+284h] [rbp-A34h]
  __int128 v135; // [rsp+2ACh] [rbp-A0Ch]
  __int64 v136; // [rsp+2BCh] [rbp-9FCh]
  __int128 v137; // [rsp+2E4h] [rbp-9D4h]
  __int64 v138; // [rsp+2F4h] [rbp-9C4h]
  __int128 v139; // [rsp+31Ch] [rbp-99Ch]
  __int64 v140; // [rsp+32Ch] [rbp-98Ch]
  __int128 v141; // [rsp+354h] [rbp-964h]
  __int64 v142; // [rsp+364h] [rbp-954h]
  __int128 v143; // [rsp+38Ch] [rbp-92Ch]
  __int64 v144; // [rsp+39Ch] [rbp-91Ch]
  __int128 v145; // [rsp+3C4h] [rbp-8F4h]
  __int64 v146; // [rsp+3D4h] [rbp-8E4h]
  __int128 v147; // [rsp+3FCh] [rbp-8BCh]
  __int64 v148; // [rsp+40Ch] [rbp-8ACh]
  __int128 v149; // [rsp+434h] [rbp-884h]
  __int64 v150; // [rsp+444h] [rbp-874h]
  __int128 v151; // [rsp+46Ch] [rbp-84Ch]
  __int64 v152; // [rsp+47Ch] [rbp-83Ch]
  __int128 v153; // [rsp+4A4h] [rbp-814h]
  __int64 v154; // [rsp+4B4h] [rbp-804h]
  __int128 v155; // [rsp+4DCh] [rbp-7DCh]
  __int64 v156; // [rsp+4ECh] [rbp-7CCh]
  __int128 v157; // [rsp+514h] [rbp-7A4h]
  __int64 v158; // [rsp+524h] [rbp-794h]
  __int128 v159; // [rsp+54Ch] [rbp-76Ch]
  __int64 v160; // [rsp+55Ch] [rbp-75Ch]
  __int128 v161; // [rsp+584h] [rbp-734h]
  __int64 v162; // [rsp+594h] [rbp-724h]
  __int128 v163; // [rsp+5BCh] [rbp-6FCh]
  __int64 v164; // [rsp+5CCh] [rbp-6ECh]
  __int128 v165; // [rsp+5F4h] [rbp-6C4h]
  __int64 v166; // [rsp+604h] [rbp-6B4h]
  __int128 v167; // [rsp+62Ch] [rbp-68Ch]
  __int64 v168; // [rsp+63Ch] [rbp-67Ch]
  __int128 v169; // [rsp+664h] [rbp-654h]
  __int64 v170; // [rsp+674h] [rbp-644h]
  __int128 v171; // [rsp+69Ch] [rbp-61Ch]
  __int64 v172; // [rsp+6ACh] [rbp-60Ch]
  __int128 v173; // [rsp+6D4h] [rbp-5E4h]
  __int64 v174; // [rsp+6E4h] [rbp-5D4h]
  __int128 v175; // [rsp+70Ch] [rbp-5ACh]
  __int64 v176; // [rsp+71Ch] [rbp-59Ch]
  __int128 v177; // [rsp+744h] [rbp-574h]
  __int64 v178; // [rsp+754h] [rbp-564h]
  __int128 v179; // [rsp+77Ch] [rbp-53Ch]
  __int64 v180; // [rsp+78Ch] [rbp-52Ch]
  __int128 v181; // [rsp+7B4h] [rbp-504h]
  __int64 v182; // [rsp+7C4h] [rbp-4F4h]
  __int128 v183; // [rsp+7ECh] [rbp-4CCh]
  __int64 v184; // [rsp+7FCh] [rbp-4BCh]
  __int128 v185; // [rsp+824h] [rbp-494h]
  __int64 v186; // [rsp+834h] [rbp-484h]
  __int128 v187; // [rsp+85Ch] [rbp-45Ch]
  __int64 v188; // [rsp+86Ch] [rbp-44Ch]
  __int128 v189; // [rsp+894h] [rbp-424h]
  __int64 v190; // [rsp+8A4h] [rbp-414h]
  __int128 v191; // [rsp+8CCh] [rbp-3ECh]
  __int64 v192; // [rsp+8DCh] [rbp-3DCh]
  __int128 v193; // [rsp+904h] [rbp-3B4h]
  __int64 v194; // [rsp+914h] [rbp-3A4h]
  __int128 v195; // [rsp+93Ch] [rbp-37Ch]
  __int64 v196; // [rsp+94Ch] [rbp-36Ch]
  __int128 v197; // [rsp+974h] [rbp-344h]
  __int64 v198; // [rsp+984h] [rbp-334h]
  __int128 v199; // [rsp+9ACh] [rbp-30Ch]
  __int64 v200; // [rsp+9BCh] [rbp-2FCh]
  __int128 v201; // [rsp+9E4h] [rbp-2D4h]
  __int64 v202; // [rsp+9F4h] [rbp-2C4h]
  __int128 v203; // [rsp+A1Ch] [rbp-29Ch]
  __int64 v204; // [rsp+A2Ch] [rbp-28Ch]
  __int128 v205; // [rsp+A54h] [rbp-264h]
  __int64 v206; // [rsp+A64h] [rbp-254h]
  __int128 v207; // [rsp+A8Ch] [rbp-22Ch]
  __int64 v208; // [rsp+A9Ch] [rbp-21Ch]
  __int128 v209; // [rsp+AC4h] [rbp-1F4h]
  __int64 v210; // [rsp+AD4h] [rbp-1E4h]
  __int128 v211; // [rsp+AFCh] [rbp-1BCh]
  __int64 v212; // [rsp+B0Ch] [rbp-1ACh]
  __int128 v213; // [rsp+B34h] [rbp-184h]
  __int64 v214; // [rsp+B44h] [rbp-174h]
  __int128 v215; // [rsp+B6Ch] [rbp-14Ch]
  __int64 v216; // [rsp+B7Ch] [rbp-13Ch]
  __int128 v217; // [rsp+BA4h] [rbp-114h]
  __int64 v218; // [rsp+BB4h] [rbp-104h]
  __int128 v219; // [rsp+BDCh] [rbp-DCh]
  __int64 v220; // [rsp+BECh] [rbp-CCh]
  __int128 v221; // [rsp+C14h] [rbp-A4h]
  __int64 v222; // [rsp+C24h] [rbp-94h]
  __int128 v223; // [rsp+C4Ch] [rbp-6Ch]
  __int64 v224; // [rsp+C5Ch] [rbp-5Ch]
  RBX::Vector3 v225; // 0:xmm1_8.8,8:xmm2_4.4

  if ( !(_BYTE)byte_2ABA5A8 && __cxa_guard_acquire(&byte_2ABA5A8) )
  {
    qword_2ABA5A0 = RBX::Profiler::getToken("Render", "EstimateEmitterBBox", -1);
    __cxa_guard_release(&byte_2ABA5A8);
  }
  token = qword_2ABA5A0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA5A0);
  v2 = *((_BYTE *)this + 460);
  *((_BYTE *)this + 460) = 0;
  *(_OWORD *)&retstr->low.x = xmmword_3E8A60;
  *(_QWORD *)&retstr->high.y = 0x3F8000003F800000LL;
  v103 = (__m128)*(unsigned __int64 *)((char *)this + 332);
  v102 = (__m128)*((unsigned int *)this + 85);
  v3 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 10), (__m128)*((unsigned int *)this + 13));
  v4 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 11), (__m128)*((unsigned int *)this + 14));
  v5 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 12), (__m128)*((unsigned int *)this + 15));
  v6 = *((float *)this + 16);
  v7 = *((float *)this + 17);
  v8 = *((float *)this + 18);
  v9 = (__m128)*(unsigned __int64 *)((char *)this + 380);
  v10 = (__m128)*((unsigned int *)this + 97);
  v89 = v2;
  if ( v2 )
  {
    v11 = _mm_mul_ps(v3, _mm_shuffle_ps(v9, v9, 224));
    v12 = v6 * v9.m128_f32[0];
    v13 = _mm_shuffle_ps(v9, v9, 229);
    v90 = (float)(v8 * v10.m128_f32[0]) + (float)((float)(v7 * v13.m128_f32[0]) + v12);
    wsAccel = _mm_add_ps(_mm_mul_ps(v5, _mm_shuffle_ps(v10, v10, 224)), _mm_add_ps(_mm_mul_ps(v4, v13), v11));
  }
  else
  {
    v14 = (__m128)*((unsigned int *)this + 92);
    v15 = (__m128)*((unsigned int *)this + 93);
    v16 = (__m128)*((unsigned int *)this + 94);
    wsAccel = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v5),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v4),
                    _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v3))),
                v9);
    v90 = (float)((float)(v8 * v16.m128_f32[0]) + (float)((float)(v7 * v15.m128_f32[0]) + (float)(v6 * v14.m128_f32[0])))
        + v10.m128_f32[0];
  }
  G3D::Matrix3::fromEulerAnglesXYZ(&v111, *((float *)this + 117), *((float *)this + 118), 0.0);
  v17 = _mm_mul_ps(v103, *(__m128 *)&stru_3EB1B0.x);
  v18.m128_i32[0] = 0;
  v19 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*((unsigned int *)this + 90), v18));
  v20 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*((unsigned int *)this + 91), v18)) & 1;
  _mm_storel_ps(&v107, _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x));
  v108 = -(float)(v102.m128_f32[0] * 0.5);
  _mm_storel_ps((double *)&v109, v17);
  v110 = v102.m128_f32[0] * 0.5;
  memset(&v126.pos, 0, 24);
  v127 = 0;
  v128 = 0;
  v129 = 0;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  v136 = 0;
  v137 = 0;
  v138 = 0;
  v139 = 0;
  v140 = 0;
  v141 = 0;
  v142 = 0;
  v143 = 0;
  v144 = 0;
  v145 = 0;
  v146 = 0;
  v147 = 0;
  v148 = 0;
  v149 = 0;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  v153 = 0;
  v154 = 0;
  v155 = 0;
  v156 = 0;
  v157 = 0;
  v158 = 0;
  v159 = 0;
  v160 = 0;
  v161 = 0;
  v162 = 0;
  v163 = 0;
  v164 = 0;
  v165 = 0;
  v166 = 0;
  v167 = 0;
  v168 = 0;
  v169 = 0;
  v170 = 0;
  v171 = 0;
  v172 = 0;
  v173 = 0;
  v174 = 0;
  v175 = 0;
  v176 = 0;
  v177 = 0;
  v178 = 0;
  v179 = 0;
  v180 = 0;
  v181 = 0;
  v182 = 0;
  v183 = 0;
  v184 = 0;
  v185 = 0;
  v186 = 0;
  v187 = 0;
  v188 = 0;
  v189 = 0;
  v190 = 0;
  v191 = 0;
  v192 = 0;
  v193 = 0;
  v194 = 0;
  v195 = 0;
  v196 = 0;
  v197 = 0;
  v198 = 0;
  v199 = 0;
  v200 = 0;
  v201 = 0;
  v202 = 0;
  v203 = 0;
  v204 = 0;
  v205 = 0;
  v206 = 0;
  v207 = 0;
  v208 = 0;
  v209 = 0;
  v210 = 0;
  v211 = 0;
  v212 = 0;
  v213 = 0;
  v214 = 0;
  v215 = 0;
  v216 = 0;
  v217 = 0;
  v218 = 0;
  v219 = 0;
  v220 = 0;
  v221 = 0;
  v222 = 0;
  v92 = 3 * (v19 & 1) + 1;
  v91 = (float)v92;
  v94 = 3 * v20 + 1;
  v93 = (float)v94;
  v223 = 0;
  v224 = 0;
  v21 = 0;
  v22 = 0;
  do
  {
    v114 = v21;
    v95 = (float)(int)v21 / v91;
    v23 = 0;
    do
    {
      v115 = v23;
      v96 = (float)(int)v23 / v93;
      v24 = (__m128)*((unsigned int *)this + 13);
      v25 = (__m128)*((unsigned int *)this + 14);
      v26 = (__m128)*((unsigned int *)this + 15);
      v27 = (__m128)*(unsigned __int64 *)((char *)this + 76);
      v28 = (__m128)*((unsigned int *)this + 16);
      v29 = (__m128)*((unsigned int *)this + 17);
      v30 = (__m128)*((unsigned int *)this + 18);
      v31 = (__m128)*((unsigned int *)this + 21);
      for ( i = 0; i != 2; ++i )
      {
        v124 = v30;
        v125 = v29;
        v33 = v28.m128_f32[0];
        v112 = v28;
        v34 = v22;
        if ( v22 >= 50 )
          v34 = 49;
        v35 = 56LL * v34;
        v36 = *((_DWORD *)this + 44);
        *(_DWORD *)((char *)&v126.lifeSpan + v35) = v36;
        *(_DWORD *)((char *)&v126.life + v35) = v36;
        v37 = (__m128)*((unsigned int *)this + 10);
        v38 = (__m128)*((unsigned int *)this + 11);
        v39 = (__m128)*((unsigned int *)&v107 + 3 * i);
        v40 = (__m128)*((unsigned int *)&v107 + 3 * i + 1);
        v41 = (__m128)*((unsigned int *)this + 12);
        v42 = (__m128)*((unsigned int *)&v108 + 3 * i);
        v103 = v24;
        v123 = _mm_unpacklo_ps(v37, v24);
        v113 = v25;
        v121 = _mm_unpacklo_ps(v38, v25);
        v116 = v26;
        v122 = _mm_unpacklo_ps(v41, v26);
        v102 = v27;
        v43 = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v122),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v121),
                    _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v123))),
                v27);
        v117 = v31;
        v42.m128_f32[0] = (float)((float)(v42.m128_f32[0] * v30.m128_f32[0])
                                + (float)((float)(v40.m128_f32[0] * v29.m128_f32[0]) + (float)(v39.m128_f32[0] * v33)))
                        + v31.m128_f32[0];
        v118 = v43;
        _mm_storel_ps((double *)((char *)&v126.pos.x + v35), v43);
        v119 = v42;
        *(_DWORD *)((char *)&v126.pos.z + v35) = v42.m128_i32[0];
        x = (float)((float)(*((float *)this + 90) + *((float *)this + 90)) * v95) - *((float *)this + 90);
        v39.m128_f32[0] = (float)((float)(*((float *)this + 91) + *((float *)this + 91)) * v96) - *((float *)this + 91);
        v120 = (__m128)*((unsigned int *)this + 89);
        v40.m128_f32[0] = v39.m128_f32[0] + 1.570796326794897;
        sincosf(v40.m128_f32[0], &sinx, &cosx);
        sincosf(x, &v101, &v100);
        v44 = v120;
        v30 = v124;
        v29 = v125;
        v45 = v100 * (float)(sinx * v120.m128_f32[0]);
        v40.m128_f32[0] = (float)(sinx * v120.m128_f32[0]) * v101;
        v46 = (__m128)LODWORD(v111.elt[0][2]);
        v46.m128_f32[0] = (float)(v111.elt[0][2] * (float)(v120.m128_f32[0] * cosx))
                        + (float)((float)(v111.elt[0][1] * v40.m128_f32[0]) + (float)(v111.elt[0][0] * v45));
        v47 = (__m128)LODWORD(v111.elt[1][2]);
        v47.m128_f32[0] = (float)(v111.elt[1][2] * (float)(v120.m128_f32[0] * cosx))
                        + (float)((float)(v111.elt[1][1] * v40.m128_f32[0]) + (float)(v111.elt[1][0] * v45));
        v44.m128_f32[0] = (float)((float)(v120.m128_f32[0] * cosx) * v111.elt[2][2])
                        + (float)((float)(v40.m128_f32[0] * v111.elt[2][1]) + (float)(v45 * v111.elt[2][0]));
        v28 = v112;
        v48 = v112.m128_f32[0] * v46.m128_f32[0];
        v40.m128_f32[0] = v125.m128_f32[0] * v47.m128_f32[0];
        v49 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), v121),
                _mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), v123));
        v46.m128_f32[0] = v124.m128_f32[0] * v44.m128_f32[0];
        v50 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), v122), v49);
        v51 = (float)(v40.m128_f32[0] + v48) + v46.m128_f32[0];
        _mm_storel_ps((double *)((char *)&v126.vel.x + v35), v50);
        *(float *)((char *)&v126.vel.z + v35) = v51;
        if ( v89 )
        {
          v27 = v102;
          v31 = v117;
        }
        else
        {
          v52 = *((float *)this + 116);
          v27 = v102;
          v31 = v117;
          if ( v52 != 0.0 )
          {
            v53 = (float *)((char *)&v126.vel.x + v35);
            v27 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)this + 76));
            v54 = *(&v126.pos.y + 14 * v34) - *(float *)_mm_shuffle_epi32((__m128i)v27, 229).m128i_i32;
            v31 = (__m128)*((unsigned int *)this + 21);
            v55 = *((float *)this + 112);
            v56 = *((float *)this + 113);
            v57 = *((float *)this + 114);
            v58 = v54 * v57;
            v59 = (float)((float)(v54 * v55) - (float)((float)(v118.m128_f32[0] - v27.m128_f32[0]) * v56))
                + *((float *)this + 111);
            v60 = (float)((float)((float)(v57 * (float)(v118.m128_f32[0] - v27.m128_f32[0]))
                                - (float)((float)(v119.m128_f32[0] - v31.m128_f32[0]) * v55))
                        + *((float *)this + 110))
                * v52;
            *v53 = (float)((float)((float)((float)(v56 * (float)(v119.m128_f32[0] - v31.m128_f32[0])) - v58)
                                 + *((float *)this + 109))
                         * v52)
                 + v50.m128_f32[0];
            *(&v126.vel.y + 14 * v34) = v60 + *(&v126.vel.y + 14 * v34);
            v53[2] = (float)(v59 * v52) + v51;
          }
        }
        v225.z = v90;
        v24 = v103;
        v25 = v113;
        if ( stru_2ABA458.value )
        {
          *(_QWORD *)&v225.x = wsAccel.m128_u64[0];
          v26 = v116;
        }
        else
        {
          v62 = (__int32 *)((char *)&v126.life + v35);
          *(_QWORD *)&v225.x = wsAccel.m128_u64[0];
          v26 = v116;
          if ( *(&v126.life + 14 * v34) > 0.0 )
          {
            v63 = (RBX::Graphics::Emitter::Particle *)((char *)&v126 + v35);
            v64 = (__m128)*(unsigned __int64 *)&retstr->low.x;
            z = retstr->low.z;
            v66 = retstr->high.z;
            v103 = (__m128)*(unsigned __int64 *)&retstr->high.x;
            do
            {
              v112.m128_f32[0] = v66;
              v113.m128_f32[0] = z;
              v102 = v64;
              *(_QWORD *)&v225.x = wsAccel.m128_u64[0];
              RBX::Graphics::Emitter::simulateParticles(this, v63, 1u, v63->lifeSpan / 5.0, v225);
              v225.z = v90;
              x_low = (__m128)LODWORD(v63->pos.x);
              v68 = (__m128)*((unsigned int *)this + 19);
              x_low.m128_f32[0] = x_low.m128_f32[0] - v68.m128_f32[0];
              v69 = (__m128)*((unsigned __int64 *)this + 10);
              v70 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v63->pos.y, v69);
              v24 = (__m128)*((unsigned int *)this + 13);
              v25 = (__m128)*((unsigned int *)this + 14);
              v28 = (__m128)*((unsigned int *)this + 16);
              v71 = _mm_mul_ps(_mm_unpacklo_ps(v24, v28), v70);
              v29 = (__m128)*((unsigned int *)this + 17);
              v72 = _mm_mul_ps(_mm_unpacklo_ps(v25, v29), v70);
              v73 = _mm_add_ps(
                      _mm_shuffle_ps(_mm_shuffle_ps(v72, v71, 17), v71, 226),
                      _mm_add_ps(
                        _mm_unpacklo_ps(v71, v72),
                        _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), (__m128)*((unsigned __int64 *)this + 5))));
              v26 = (__m128)*((unsigned int *)this + 15);
              v30 = (__m128)*((unsigned int *)this + 18);
              v74 = _mm_mul_ps(_mm_unpacklo_ps(v26, v30), v70);
              *(_QWORD *)&v225.x = wsAccel.m128_u64[0];
              v74.m128_f32[0] = _mm_shuffle_ps(v74, v74, 229).m128_f32[0]
                              + (float)((float)(x_low.m128_f32[0] * *((float *)this + 12)) + v74.m128_f32[0]);
              v64 = _mm_min_ps(v102, v73);
              v75 = _mm_max_ps(v103, v73);
              z = fminf(v113.m128_f32[0], v74.m128_f32[0]);
              v66 = fmaxf(v112.m128_f32[0], v74.m128_f32[0]);
              x_low.m128_i32[0] = *v62;
              _mm_storel_ps((double *)&retstr->low.x, v64);
              retstr->low.z = z;
              v103 = v75;
              _mm_storel_ps((double *)&retstr->high.x, v75);
              retstr->high.z = v66;
            }
            while ( x_low.m128_f32[0] > 0.0 );
            v27 = _mm_unpacklo_ps(v68, v69);
            v31 = _mm_shuffle_ps(v69, v69, 229);
          }
        }
        v22 = v34 + 1;
      }
      v23 = (unsigned int)(v115 + 1);
    }
    while ( (_DWORD)v115 != v94 );
    v21 = (unsigned int)(v114 + 1);
  }
  while ( (_DWORD)v114 != v92 );
  if ( stru_2ABA458.value )
  {
    for ( j = 0; j != 5; ++j )
    {
      RBX::Graphics::Emitter::simulateParticles(this, &v126, v22, *((float *)this + 44) / 5.0, v225);
      if ( v34 >= 0 )
      {
        v77 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 15), (__m128)*((unsigned int *)this + 18));
        v78 = retstr->low.z;
        v79 = retstr->high.z;
        v80 = (__m128)*(unsigned __int64 *)&retstr->low.x;
        v81 = (__m128)*(unsigned __int64 *)&retstr->high.x;
        v82 = (unsigned int)v22;
        p_y = &v126.pos.y;
        do
        {
          v84 = (__m128)*((unsigned int *)p_y - 1);
          v84.m128_f32[0] = v84.m128_f32[0] - *((float *)this + 19);
          v85 = _mm_sub_ps((__m128)*(unsigned __int64 *)p_y, (__m128)*((unsigned __int64 *)this + 10));
          v86 = _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v85, v85, 229), (__m128)*((unsigned __int64 *)this + 8)),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), (__m128)*(unsigned __int64 *)((char *)this + 52)),
                    _mm_mul_ps(_mm_shuffle_ps(v84, v84, 224), (__m128)*((unsigned __int64 *)this + 5))));
          v87 = _mm_mul_ps(v85, v77);
          v87.m128_f32[0] = _mm_shuffle_ps(v87, v87, 229).m128_f32[0]
                          + (float)((float)(v84.m128_f32[0] * *((float *)this + 12)) + v87.m128_f32[0]);
          v80 = _mm_min_ps(v80, v86);
          v78 = fminf(v78, v87.m128_f32[0]);
          v81 = _mm_max_ps(v81, v86);
          v79 = fmaxf(v79, v87.m128_f32[0]);
          p_y += 14;
          --v82;
        }
        while ( v82 );
        _mm_storel_ps((double *)&retstr->low.x, v80);
        _mm_storel_ps((double *)&retstr->high.x, v81);
        retstr->low.z = v78;
        retstr->high.z = v79;
      }
      v225.z = v90;
      *(_QWORD *)&v225.x = wsAccel.m128_u64[0];
    }
  }
  *((_BYTE *)this + 460) = v89;
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return retstr;
}


// Address: 0x2012820 | Name: _ZN3RBX8Graphics7Emitter15setEmissionRateEf
void __fastcall RBX::Graphics::Emitter::setEmissionRate(RBX::Graphics::Emitter *this, float a2, float v)
{
  *((float *)this + 46) = fminf(400.0, fmaxf(0.0, a2));
}


// Address: 0x2012890 | Name: _ZN3RBX8Graphics7Emitter13setColorCurveEPKNS_13ColorSequenceE
void __fastcall RBX::Graphics::Emitter::setColorCurve(RBX::Graphics::Emitter *this, const RBX::ColorSequence *v)
{
  RBX::ColorSequence::resample(v, (G3D::Vector3 *)this + 40, (G3D::Vector3 *)this + 72, 32);
}


// Address: 0x20128b0 | Name: _ZN3RBX8Graphics7Emitter13setAlphaCurveEPKNS_14NumberSequenceEb
void __fastcall RBX::Graphics::Emitter::setAlphaCurve(
        RBX::Graphics::Emitter *this,
        const RBX::NumberSequence *v,
        bool flip)
{
  G3D::Vector2 *v4; // rbx
  __m128 v5; // xmm0
  unsigned __int64 i; // rbp
  float v7; // xmm1_4

  v4 = (G3D::Vector2 *)((char *)this + 1248);
  v5 = 0;
  RBX::NumberSequence::resample(v, (RBX::Vector2 *)this + 156, 0x20u, 0.0, 1.0);
  if ( flip )
  {
    for ( i = 0; i < 0x20; ++i )
    {
      *(G3D::Vector2 *)v5.m128_f32 = G3D::Vector2::yx(v4);
      v7 = 1.0 - v5.m128_f32[0];
      v5 = _mm_shuffle_ps(v5, v5, 229);
      v4->x = v7;
      v4->y = 1.0 - v5.m128_f32[0];
      ++v4;
    }
  }
}


// Address: 0x2012930 | Name: _ZN3RBX8Graphics7Emitter12setSizeCurveEPKNS_14NumberSequenceE
void __fastcall RBX::Graphics::Emitter::setSizeCurve(RBX::Graphics::Emitter *this, const RBX::NumberSequence *v)
{
  *((_DWORD *)this + 440) = 0;
  RBX::NumberSequence::resample(v, (RBX::Vector2 *)this + 188, 0x20u, 0.0, (float)dword_2869DE8);
  *((float *)this + 440) = fmaxf(
                             *((float *)this + 439),
                             fmaxf(
                               *((float *)this + 437),
                               fmaxf(
                                 *((float *)this + 435),
                                 fmaxf(
                                   *((float *)this + 433),
                                   fmaxf(
                                     *((float *)this + 431),
                                     fmaxf(
                                       *((float *)this + 429),
                                       fmaxf(
                                         *((float *)this + 427),
                                         fmaxf(
                                           *((float *)this + 425),
                                           fmaxf(
                                             *((float *)this + 423),
                                             fmaxf(
                                               *((float *)this + 421),
                                               fmaxf(
                                                 *((float *)this + 419),
                                                 fmaxf(
                                                   *((float *)this + 417),
                                                   fmaxf(
                                                     *((float *)this + 415),
                                                     fmaxf(
                                                       *((float *)this + 413),
                                                       fmaxf(
                                                         *((float *)this + 411),
                                                         fmaxf(
                                                           *((float *)this + 409),
                                                           fmaxf(
                                                             *((float *)this + 407),
                                                             fmaxf(
                                                               *((float *)this + 405),
                                                               fmaxf(
                                                                 *((float *)this + 403),
                                                                 fmaxf(
                                                                   *((float *)this + 401),
                                                                   fmaxf(
                                                                     *((float *)this + 399),
                                                                     fmaxf(
                                                                       *((float *)this + 397),
                                                                       fmaxf(
                                                                         *((float *)this + 395),
                                                                         fmaxf(
                                                                           *((float *)this + 393),
                                                                           fmaxf(
                                                                             *((float *)this + 391),
                                                                             fmaxf(
                                                                               *((float *)this + 389),
                                                                               fmaxf(
                                                                                 *((float *)this + 387),
                                                                                 fmaxf(
                                                                                   *((float *)this + 385),
                                                                                   fmaxf(
                                                                                     *((float *)this + 383),
                                                                                     fmaxf(
                                                                                       *((float *)this + 381),
                                                                                       fmaxf(
                                                                                         *((float *)this + 379),
                                                                                         fmaxf(
                                                                                           *((float *)this + 377),
                                                                                           *((float *)this + 440)))))))))))))))))))))))))))))))));
  *((_BYTE *)this + 476) = 1;
}


// Address: 0x2014050 | Name: _ZNSt3__17__sort4IRN3RBX8Graphics7ZSortPrEPNS2_7Emitter8ParticleEEEjT0_S8_S8_S8_T_
unsigned int __fastcall std::__sort4<RBX::Graphics::ZSortPr &,RBX::Graphics::Emitter::Particle *>(
        RBX::Graphics::Emitter::Particle *__x1,
        RBX::Graphics::Emitter::Particle *__x2,
        RBX::Graphics::Emitter::Particle *__x3,
        RBX::Graphics::Emitter::Particle *__x4,
        RBX::Graphics::ZSortPr *__c)
{
  float zpos; // xmm0_4
  float v6; // xmm1_4
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned int result; // eax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  RBX::Graphics::Emitter::Particle v24; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v25; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v26; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v27; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v28; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v29; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v30; // [rsp+0h] [rbp-38h]
  RBX::Graphics::Emitter::Particle v31; // [rsp+0h] [rbp-38h]

  zpos = __x2->zpos;
  v6 = __x3->zpos;
  if ( __x2->zpos <= __x1->zpos )
  {
    result = 0;
    if ( v6 > zpos )
    {
      v25 = *__x2;
      *(_QWORD *)&__x2->sy = *(_QWORD *)&__x3->sy;
      v10 = *(_OWORD *)&__x3->zpos;
      v11 = *(_OWORD *)&__x3->vel.x;
      *(_OWORD *)&__x2->spin = *(_OWORD *)&__x3->spin;
      *(_OWORD *)&__x2->vel.x = v11;
      *(_OWORD *)&__x2->zpos = v10;
      *__x3 = v25;
      result = 1;
      if ( __x2->zpos > __x1->zpos )
      {
        v26 = *__x1;
        *(_QWORD *)&__x1->sy = *(_QWORD *)&__x2->sy;
        v12 = *(_OWORD *)&__x2->zpos;
        v13 = *(_OWORD *)&__x2->vel.x;
        *(_OWORD *)&__x1->spin = *(_OWORD *)&__x2->spin;
        *(_OWORD *)&__x1->vel.x = v13;
        *(_OWORD *)&__x1->zpos = v12;
        *__x2 = v26;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( v6 > zpos )
    {
      v24 = *__x1;
      *(_QWORD *)&__x1->sy = *(_QWORD *)&__x3->sy;
      v7 = *(_OWORD *)&__x3->zpos;
      v8 = *(_OWORD *)&__x3->vel.x;
      *(_OWORD *)&__x1->spin = *(_OWORD *)&__x3->spin;
      *(_OWORD *)&__x1->vel.x = v8;
      *(_OWORD *)&__x1->zpos = v7;
      *__x3 = v24;
      result = 1;
      goto LABEL_10;
    }
    v27 = *__x1;
    *(_QWORD *)&__x1->sy = *(_QWORD *)&__x2->sy;
    v14 = *(_OWORD *)&__x2->zpos;
    v15 = *(_OWORD *)&__x2->vel.x;
    *(_OWORD *)&__x1->spin = *(_OWORD *)&__x2->spin;
    *(_OWORD *)&__x1->vel.x = v15;
    *(_OWORD *)&__x1->zpos = v14;
    *__x2 = v27;
    result = 1;
    if ( __x3->zpos > __x2->zpos )
    {
      v28 = *__x2;
      *(_QWORD *)&__x2->sy = *(_QWORD *)&__x3->sy;
      v16 = *(_OWORD *)&__x3->zpos;
      v17 = *(_OWORD *)&__x3->vel.x;
      *(_OWORD *)&__x2->spin = *(_OWORD *)&__x3->spin;
      *(_OWORD *)&__x2->vel.x = v17;
      *(_OWORD *)&__x2->zpos = v16;
      *__x3 = v28;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x4->zpos > __x3->zpos )
  {
    v29 = *__x3;
    *(_QWORD *)&__x3->sy = *(_QWORD *)&__x4->sy;
    v18 = *(_OWORD *)&__x4->zpos;
    v19 = *(_OWORD *)&__x4->vel.x;
    *(_OWORD *)&__x3->spin = *(_OWORD *)&__x4->spin;
    *(_OWORD *)&__x3->vel.x = v19;
    *(_OWORD *)&__x3->zpos = v18;
    *__x4 = v29;
    if ( __x3->zpos <= __x2->zpos )
    {
      ++result;
    }
    else
    {
      v30 = *__x2;
      *(_QWORD *)&__x2->sy = *(_QWORD *)&__x3->sy;
      v20 = *(_OWORD *)&__x3->zpos;
      v21 = *(_OWORD *)&__x3->vel.x;
      *(_OWORD *)&__x2->spin = *(_OWORD *)&__x3->spin;
      *(_OWORD *)&__x2->vel.x = v21;
      *(_OWORD *)&__x2->zpos = v20;
      *__x3 = v30;
      if ( __x2->zpos <= __x1->zpos )
      {
        result += 2;
      }
      else
      {
        v31 = *__x1;
        *(_QWORD *)&__x1->sy = *(_QWORD *)&__x2->sy;
        v22 = *(_OWORD *)&__x2->zpos;
        v23 = *(_OWORD *)&__x2->vel.x;
        *(_OWORD *)&__x1->spin = *(_OWORD *)&__x2->spin;
        *(_OWORD *)&__x1->vel.x = v23;
        *(_OWORD *)&__x1->zpos = v22;
        *__x2 = v31;
        result += 3;
      }
    }
  }
  return result;
}


// Address: 0x2014f20 | Name: _GLOBAL__sub_I_Emitter.cpp
void __cdecl GLOBAL__sub_I_Emitter_cpp()
{
  qword_2ABA470 = (__int64)boost::system::generic_category();
  qword_2ABA478 = (__int64)boost::system::generic_category();
  qword_2ABA480 = (__int64)boost::system::system_category();
  xmmword_2ABA490 = 0;
  qword_2ABA4A0 = 0;
  qword_2ABA4A0 = (__int64)operator new(0x30u);
  xmmword_2ABA490 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2ABA4A0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2ABA490, &dso_handle);
  qword_2ABA4A8 = 0x1000000020LL;
  dword_2ABA4B0 = 32;
  dword_2ABA4B4 = FLog::RegisterInt("RenderMaxParticleSize", &dword_2869DE8, FastVarType::FASTVARTYPE_STATIC);
  dword_2ABA4B8 = RBX::Memory::registerCategory(
                    "render/particles",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsParticles);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2ABA4C0,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2ABA4D4,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_Short4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2ABA4E8,
    0,
    0x14u,
    RBX::Graphics::VertexLayout::Format::Format_Short2,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    1u);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2ABA4FC,
    0,
    0x18u,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    2u);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2ABA510,
    0,
    0x1Cu,
    RBX::Graphics::VertexLayout::Format::Format_Short2,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    3u);
}


