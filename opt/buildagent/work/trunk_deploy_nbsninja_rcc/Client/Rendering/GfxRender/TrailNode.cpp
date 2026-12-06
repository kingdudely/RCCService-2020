// Address: 0x20a9630 | Name: _ZN3RBX8Graphics17PlaneEffectShared4initEPNS0_12VisualEngineE
void __fastcall RBX::Graphics::PlaneEffectShared::init(
        RBX::Graphics::PlaneEffectShared *this,
        RBX::Graphics::VisualEngine *ve)
{
  unsigned int v3; // r14d
  RBX::Graphics::Device *v4; // r12
  __m128i si128; // xmm0
  volatile signed __int32 *v6; // rbp
  volatile signed __int32 *data; // rbp
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  __m128i v9; // xmm0
  volatile signed __int32 *v10; // rbp
  volatile signed __int32 *v11; // rbp
  boost::shared_ptr<RBX::Graphics::Geometry> v12; // rax
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Graphics::ShaderManager *v17; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer> v18; // xmm0
  volatile signed __int32 *v19; // rbp
  boost::detail::sp_counted_base *v20; // rbp
  RBX::Graphics::ShaderManager *v21; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer> v22; // xmm0
  volatile signed __int32 *v23; // rbp
  boost::detail::sp_counted_base *v24; // rbp
  RBX::Graphics::ShaderManager *v25; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer> v26; // xmm0
  volatile signed __int32 *v27; // rbp
  boost::detail::sp_counted_base *v28; // rbp
  RBX::Graphics::ShaderManager *v29; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer> v30; // xmm0
  volatile signed __int32 *v31; // rbp
  boost::detail::sp_counted_base *v32; // rbp
  RBX::Graphics::ShaderManager *v33; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer> v34; // xmm0
  volatile signed __int32 *v35; // rbp
  boost::detail::sp_counted_base *v36; // rbp
  RBX::Graphics::ShaderManager *v37; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer> v38; // xmm0
  volatile signed __int32 *v39; // rbp
  boost::detail::sp_counted_base *v40; // rbx
  boost::shared_ptr<RBX::Graphics::Buffer> v41; // [rsp+0h] [rbp-48h] BYREF
  RBX::Graphics::ShaderManager::StringRef names[2]; // [rsp+10h] [rbp-38h] BYREF

  if ( !*((_QWORD *)this + 1) )
  {
    v3 = RBX::Memory::setCurrentCategory(dword_2AD4F08);
    *(_QWORD *)this = ve;
    v4 = (RBX::Graphics::Device *)*((_QWORD *)ve + 1);
    (*(void (__fastcall **)(RBX::Graphics::ShaderManager::StringRef *, RBX::Graphics::Device *, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v4 + 120LL))(
      names,
      v4,
      0,
      1792000,
      28,
      1);
    si128 = _mm_load_si128((const __m128i *)names);
    *(_OWORD *)&names[0].data = 0;
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 2);
    *(__m128i *)((char *)this + 8) = si128;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    data = (volatile signed __int32 *)names[1].data;
    if ( names[1].data )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)names[1].data + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)data + 16LL))(data);
        if ( !_InterlockedSub(data + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)data + 24LL))(data);
      }
    }
    if ( !(_BYTE)byte_2AD4F50 && __cxa_guard_acquire(&byte_2AD4F50) )
    {
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)stru_2AD4F10,
        0,
        0,
        RBX::Graphics::VertexLayout::Format::Format_Float3,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
        0);
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)&stru_2AD4F10[1],
        0,
        0xCu,
        RBX::Graphics::VertexLayout::Format::Format_Float3,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
        0);
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)&stru_2AD4F10[2],
        0,
        0x18u,
        RBX::Graphics::VertexLayout::Format::Format_UByte4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
        1u);
      __cxa_guard_release(&byte_2AD4F50);
    }
    VertexLayout = RBX::Graphics::Device::createVertexLayout(v4, stru_2AD4F10, 3u, 0x1Cu);
    v9 = _mm_load_si128((const __m128i *)names);
    *(_OWORD *)&names[0].data = 0;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 4);
    *(__m128i *)((char *)this + 24) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
          v10,
          v4,
          VertexLayout.pn.pi_);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (volatile signed __int32 *)names[1].data;
    if ( names[1].data )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)names[1].data + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
          v11,
          v4,
          VertexLayout.pn.pi_);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v41 = 0;
    v12 = RBX::Graphics::Device::createGeometry(
            v4,
            (const boost::shared_ptr<RBX::Graphics::VertexLayout> *)((char *)this + 24),
            (const boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 8),
            &v41,
            0);
    v13 = *(_OWORD *)&names[0].data;
    *(_OWORD *)&names[0].data = 0;
    v14 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    *(_OWORD *)((char *)this + 40) = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          v4,
          v12.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = (volatile signed __int32 *)names[1].data;
    if ( names[1].data )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)names[1].data + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          v4,
          v12.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    pi = v41.pn.pi_;
    if ( v41.pn.pi_ )
    {
      if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v4,
          v12.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v17 = (RBX::Graphics::ShaderManager *)*((_QWORD *)ve + 206);
    *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)"TrailVS",
                                   (__m128i)(unsigned __int64)"TrailFS");
    RBX::Graphics::ShaderManager::getOrCreateProgram(&v41, v17, names, 2u);
    v18 = v41;
    v41 = 0;
    v19 = (volatile signed __int32 *)*((_QWORD *)this + 8);
    *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 56) = v18;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v20 = v41.pn.pi_;
    if ( v41.pn.pi_ )
    {
      if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    v21 = (RBX::Graphics::ShaderManager *)*((_QWORD *)ve + 206);
    *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)"TrailVSQuad",
                                   (__m128i)(unsigned __int64)"TrailFSQuad");
    RBX::Graphics::ShaderManager::getOrCreateProgram(&v41, v21, names, 2u);
    v22 = v41;
    v41 = 0;
    v23 = (volatile signed __int32 *)*((_QWORD *)this + 10);
    *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 72) = v22;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v24 = v41.pn.pi_;
    if ( v41.pn.pi_ )
    {
      if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    v25 = (RBX::Graphics::ShaderManager *)*((_QWORD *)ve + 206);
    *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)"TrailVSLight",
                                   (__m128i)(unsigned __int64)"TrailFSLight");
    RBX::Graphics::ShaderManager::getOrCreateProgram(&v41, v25, names, 2u);
    v26 = v41;
    v41 = 0;
    v27 = (volatile signed __int32 *)*((_QWORD *)this + 12);
    *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 88) = v26;
    if ( v27 )
    {
      if ( !_InterlockedSub(v27 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v28 = v41.pn.pi_;
    if ( v41.pn.pi_ )
    {
      if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
    v29 = (RBX::Graphics::ShaderManager *)*((_QWORD *)ve + 206);
    *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)"TrailVSLightShadow",
                                   (__m128i)(unsigned __int64)"TrailFSLightShadow");
    RBX::Graphics::ShaderManager::getOrCreateProgram(&v41, v29, names, 2u);
    v30 = v41;
    v41 = 0;
    v31 = (volatile signed __int32 *)*((_QWORD *)this + 16);
    *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 120) = v30;
    if ( v31 )
    {
      if ( !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
      }
    }
    v32 = v41.pn.pi_;
    if ( v41.pn.pi_ )
    {
      if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
        if ( !_InterlockedSub(&v32->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
      }
    }
    v33 = (RBX::Graphics::ShaderManager *)*((_QWORD *)ve + 206);
    *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)"TrailVSQuadLight",
                                   (__m128i)(unsigned __int64)"TrailFSQuadLight");
    RBX::Graphics::ShaderManager::getOrCreateProgram(&v41, v33, names, 2u);
    v34 = v41;
    v41 = 0;
    v35 = (volatile signed __int32 *)*((_QWORD *)this + 14);
    *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 104) = v34;
    if ( v35 )
    {
      if ( !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    v36 = v41.pn.pi_;
    if ( v41.pn.pi_ )
    {
      if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
        if ( !_InterlockedSub(&v36->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
      }
    }
    v37 = (RBX::Graphics::ShaderManager *)*((_QWORD *)ve + 206);
    *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)"TrailVSQuadLightShadow",
                                   (__m128i)(unsigned __int64)"TrailFSQuadLightShadow");
    RBX::Graphics::ShaderManager::getOrCreateProgram(&v41, v37, names, 2u);
    v38 = v41;
    v41 = 0;
    v39 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 136) = v38;
    if ( v39 )
    {
      if ( !_InterlockedSub(v39 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
        if ( !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      }
    }
    v40 = v41.pn.pi_;
    if ( v41.pn.pi_ && !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
      if ( !_InterlockedSub(&v40->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
    }
    RBX::Memory::setCurrentCategory(v3);
  }
}


// Address: 0x20a9dd0 | Name: _ZN3RBX8Graphics17PlaneEffectShared6updateERNS0_11RenderQueueE
void __fastcall RBX::Graphics::PlaneEffectShared::update(
        RBX::Graphics::PlaneEffectShared *this,
        RBX::Graphics::RenderQueue *rq)
{
  __int64 v2; // rax
  _QWORD *v3; // r12
  _QWORD *v4; // rbx
  __int64 v5; // rbp
  unsigned int v6; // r14d
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  unsigned int category; // [rsp+4h] [rbp-54h]
  uint64_t enterTimestamp; // [rsp+8h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-48h]

  if ( *((_QWORD *)this + 19) != *((_QWORD *)this + 20) )
  {
    if ( !(_BYTE)byte_2AD4F60 && __cxa_guard_acquire(&byte_2AD4F60) )
    {
      qword_2AD4F58 = RBX::Profiler::getToken("Render", "updatePlaneEffect", -1);
      __cxa_guard_release(&byte_2AD4F60);
    }
    token = qword_2AD4F58;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4F58);
    category = RBX::Memory::setCurrentCategory(dword_2AD4F08);
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
    v3 = (_QWORD *)*((_QWORD *)this + 19);
    v4 = (_QWORD *)*((_QWORD *)this + 20);
    if ( v3 != v4 )
    {
      v5 = v2;
      v6 = 64000;
      v7 = 0;
      do
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 16LL))(*v3, v5 + 28LL * v7, v6);
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD, RBX::Graphics::RenderQueue *, _QWORD, _QWORD))(*(_QWORD *)*v3 + 32LL))(
            *v3,
            rq,
            v7,
            v8);
          v7 += v8;
          v6 -= v8;
        }
        ++v3;
      }
      while ( v4 != v3 );
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
    *((_QWORD *)this + 20) = *((_QWORD *)this + 19);
    RBX::Memory::setCurrentCategory(category);
    RBX::Profiler::leaveRegion(token, enterTimestamp);
  }
}


// Address: 0x20a9fa0 | Name: _ZN3RBX8Graphics17PlaneEffectShared15updateBoundingsEv
void __fastcall RBX::Graphics::PlaneEffectShared::updateBoundings(RBX::Graphics::PlaneEffectShared *this)
{
  RBX::Profiler::Token v1; // r12
  uint64_t v2; // r15
  __int64 **i; // rbx

  if ( !(_BYTE)byte_2AD4F70 && __cxa_guard_acquire(&byte_2AD4F70) )
  {
    qword_2AD4F68 = RBX::Profiler::getToken("Render", "updateEffectBoundings", -1);
    __cxa_guard_release(&byte_2AD4F70);
  }
  v1 = qword_2AD4F68;
  v2 = RBX::Profiler::enterRegion(qword_2AD4F68);
  for ( i = (__int64 **)*((_QWORD *)this + 24); i; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[2] + 24))(i[2]);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x20aa090 | Name: _ZN3RBX8Graphics9TrailNodeC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::TrailNode::TrailNode(RBX::Graphics::TrailNode *this, RBX::Graphics::VisualEngine *ve)
{
  unsigned __int64 v2; // r13
  RBX::Graphics::PlaneEffectShared *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbp
  void *v9; // r15
  __int64 v10; // rbp
  char *v11; // rax
  signed __int64 v12; // rbp
  char *v13; // r12
  __int64 v14; // rbx
  __int64 v15; // rbp
  RBX::Graphics::Technique *v16; // r12
  RBX::Graphics::Technique **v17; // rbx
  __m128i v18; // xmm0
  volatile signed __int32 *v19; // xmm0_8
  RBX::Graphics::Technique *v20; // rdi
  RBX::Graphics::Technique *v21; // rbp
  __m128i v22; // xmm0
  volatile signed __int32 *v23; // xmm0_8
  RBX::Graphics::Technique *v24; // rdi
  RBX::Graphics::Technique *v25; // rdi
  const RBX::Graphics::TextureRef *v26; // rdx
  RBX::Graphics::Technique *v27; // rbp
  __m128i v28; // xmm0
  volatile signed __int32 *v29; // xmm0_8
  RBX::Graphics::Technique *v30; // rdi
  RBX::Graphics::Technique *v31; // rdi
  const RBX::Graphics::TextureRef *v32; // rdx
  char *v33; // rbx
  __int64 v34; // r12
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rbp
  unsigned __int64 v37; // r15
  unsigned __int64 v38; // rcx
  _QWORD *v39; // rsi
  unsigned __int64 v40; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // rax
  float v44; // xmm0_4
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *v45; // r12
  float v46; // xmm2_4
  float v47; // xmm1_4
  __int64 v48; // r13
  _BOOL8 v49; // rbx
  unsigned __int64 v50; // rbx
  float v51; // xmm0_4
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> >::size_type v52; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *v54; // rax
  unsigned __int64 next; // rax
  RBX::Graphics::BlendState v56; // [rsp+0h] [rbp-88h] BYREF
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *v57; // [rsp+20h] [rbp-68h]
  unsigned int category; // [rsp+2Ch] [rbp-5Ch]
  void *ptr; // [rsp+30h] [rbp-58h]
  RBX::Graphics::DepthState v60; // [rsp+38h] [rbp-50h] BYREF
  RBX::Graphics::RasterizerState state; // [rsp+48h] [rbp-40h] BYREF

  RBX::Graphics::RenderNode::RenderNode(this, ve, RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash, 0);
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *(_QWORD *)this = off_29A80D0;
  *((_QWORD *)this + 19) = off_29A8140;
  *(__m128i *)((char *)this + 200) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29A8200,
                                       (__m128i)(unsigned __int64)off_29A8228);
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 232) = 1;
  *(_OWORD *)((char *)this + 260) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)((char *)this + 280));
  *((_QWORD *)this + 39) = ve;
  *((_OWORD *)this + 22) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_QWORD *)this + 46) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 94) = 2139095039;
  *(_QWORD *)((char *)this + 380) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 97) = -8388609;
  *((_BYTE *)this + 392) = 1;
  *((_DWORD *)this + 99) = 0;
  *(_QWORD *)((char *)this + 404) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 457) = 0;
  *(_OWORD *)((char *)this + 444) = 0;
  *(_OWORD *)((char *)this + 428) = 0;
  *(_OWORD *)((char *)this + 412) = 0;
  *(_QWORD *)((char *)this + 476) = 0x400000003DCCCCCDLL;
  *((_WORD *)this + 242) = 1;
  *((_QWORD *)this + 61) = 0;
  memset((char *)this + 624, 0, 0x180u);
  category = RBX::Memory::setCurrentCategory(dword_2AD4F08);
  v4 = (RBX::Graphics::PlaneEffectShared *)*((_QWORD *)ve + 210);
  *((_QWORD *)this + 30) = v4;
  RBX::Graphics::PlaneEffectShared::init(v4, ve);
  v5 = *((_QWORD *)this + 30);
  v6 = *(_QWORD *)(v5 + 40);
  v7 = *(_QWORD *)(v5 + 48);
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  *((_QWORD *)this + 35) = v6;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *((_DWORD *)this + 74) = 3;
  v9 = (void *)*((_QWORD *)this + 31);
  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 33) - (_QWORD)v9) >> 2)) <= 0x3B )
  {
    v10 = *((_QWORD *)this + 32);
    v11 = (char *)operator new(0x690u);
    v12 = v10 - (_QWORD)v9;
    v2 = (unsigned __int64)&v11[v12];
    v13 = v11 + 1680;
    v14 = (__int64)&v11[28 * (v12 / -28) + v12];
    if ( v12 > 0 )
      memcpy((void *)(v2 + 28 * (v12 / -28)), v9, v12);
    *((_QWORD *)this + 31) = v14;
    *((_QWORD *)this + 32) = v2;
    *((_QWORD *)this + 33) = v13;
    if ( v9 )
      operator delete(v9);
  }
  v15 = *((_QWORD *)this + 30);
  if ( *(_QWORD *)(v15 + 56) )
  {
    v16 = (RBX::Graphics::Technique *)operator new(0x90u);
    RBX::Graphics::Technique::Technique(
      v16,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(v15 + 56),
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
      (boost::shared_ptr<RBX::Graphics::Technique> *)&v56,
      v16);
    v17 = (RBX::Graphics::Technique **)((char *)this + 320);
    v18 = _mm_loadu_si128((const __m128i *)this + 20);
    *((__m128i *)this + 20) = _mm_load_si128((const __m128i *)&v56);
    *(__m128i *)&v56.colorMask = v18;
    v19 = (volatile signed __int32 *)_mm_shuffle_epi32(v18, 78).m128i_u64[0];
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v19 + 16LL))(v19, *(double *)&v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    state.depthClampEnable = 0;
    *(_QWORD *)&state.cullMode = 0;
    v60.function = RBX::Graphics::DepthState::Function::Function_GreaterEqual;
    v60.write = 0;
    v60.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    RBX::Graphics::Technique::setRasterizerState(*v17, &state);
    RBX::Graphics::Technique::setDepthState(*v17, &v60);
    v20 = *v17;
    v56.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
    *(__m128i *)&v56.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EA270);
    RBX::Graphics::Technique::setBlendState(v20, &v56);
    v21 = (RBX::Graphics::Technique *)operator new(0x90u);
    RBX::Graphics::Technique::Technique(
      v21,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(*((_QWORD *)this + 30) + 88LL),
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
      (boost::shared_ptr<RBX::Graphics::Technique> *)&v56,
      v21);
    v22 = _mm_loadu_si128((const __m128i *)this + 21);
    *((__m128i *)this + 21) = _mm_load_si128((const __m128i *)&v56);
    *(__m128i *)&v56.colorMask = v22;
    v23 = (volatile signed __int32 *)_mm_shuffle_epi32(v22, 78).m128i_u64[0];
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v23 + 16LL))(v23, *(double *)&v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    RBX::Graphics::Technique::setRasterizerState(*((RBX::Graphics::Technique **)this + 42), &state);
    RBX::Graphics::Technique::setDepthState(*((RBX::Graphics::Technique **)this + 42), &v60);
    v24 = (RBX::Graphics::Technique *)*((_QWORD *)this + 42);
    v56.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
    *(__m128i *)&v56.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EA270);
    RBX::Graphics::Technique::setBlendState(v24, &v56);
    v25 = (RBX::Graphics::Technique *)*((_QWORD *)this + 42);
    v26 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(*((_QWORD *)this + 39) + 1656LL) + 1032LL);
    *(__m128i *)&v56.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    RBX::Graphics::Technique::setTexture(v25, 1u, v26, (const RBX::Graphics::SamplerState *)&v56);
    if ( RBX::Graphics::VisualEngine::isFutureIsBrightPhase2Supported(*((const RBX::Graphics::VisualEngine **)this + 39)) )
    {
      v27 = (RBX::Graphics::Technique *)operator new(0x90u);
      RBX::Graphics::Technique::Technique(
        v27,
        (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(*((_QWORD *)this + 30) + 120LL),
        0,
        RBX::Graphics::RenderQueue::Pass::Pass_Default);
      boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
        (boost::shared_ptr<RBX::Graphics::Technique> *)&v56,
        v27);
      v28 = _mm_loadu_si128((const __m128i *)this + 22);
      *((__m128i *)this + 22) = _mm_load_si128((const __m128i *)&v56);
      *(__m128i *)&v56.colorMask = v28;
      v29 = (volatile signed __int32 *)_mm_shuffle_epi32(v28, 78).m128i_u64[0];
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v29 + 16LL))(v29, *(double *)&v29);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
      RBX::Graphics::Technique::setRasterizerState(*((RBX::Graphics::Technique **)this + 44), &state);
      RBX::Graphics::Technique::setDepthState(*((RBX::Graphics::Technique **)this + 44), &v60);
      v30 = (RBX::Graphics::Technique *)*((_QWORD *)this + 44);
      v56.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
      *(__m128i *)&v56.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EA270);
      RBX::Graphics::Technique::setBlendState(v30, &v56);
      v31 = (RBX::Graphics::Technique *)*((_QWORD *)this + 44);
      v32 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(*((_QWORD *)this + 39) + 1656LL) + 1048LL);
      *(__m128i *)&v56.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
      RBX::Graphics::Technique::setTexture(v31, 1u, v32, (const RBX::Graphics::SamplerState *)&v56);
    }
    v33 = (char *)this + 208;
    v34 = *((_QWORD *)this + 30);
    v35 = 0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL
           * ((((unsigned __int64)this + 208) >> 32) ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))) >> 47)
         ^ (((unsigned __int64)this + 208) >> 32)
         ^ (0x9DDFEA08EB382D69LL
          * ((((unsigned __int64)this + 208) >> 32) ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))));
    v36 = 0x9DDFEA08EB382D69LL * (v35 ^ (v35 >> 47));
    v37 = *(_QWORD *)(v34 + 184);
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( (v37 & (v37 - 1)) != 0 )
      {
        v2 = v36;
        if ( v36 >= v37 )
          v2 = v36 % v37;
      }
      else
      {
        v2 = v36 & v38;
      }
      v39 = *(_QWORD **)(*(_QWORD *)(v34 + 176) + 8 * v2);
      if ( v39 )
      {
        while ( 1 )
        {
          v39 = (_QWORD *)*v39;
          if ( !v39 )
            break;
          v40 = v39[1];
          if ( v40 != v36 )
          {
            if ( (v37 & v38) == 0 )
            {
              v40 &= v38;
LABEL_41:
              if ( v40 != v2 )
                break;
              goto LABEL_42;
            }
            if ( v40 < v37 )
              goto LABEL_41;
            if ( v40 % v37 != v2 )
              break;
          }
LABEL_42:
          if ( (char *)v39[2] == v33 )
            goto LABEL_75;
        }
      }
      v57 = (std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *)(v34 + 176);
    }
    else
    {
      v57 = (std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *)(v34 + 176);
    }
    v41 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)operator new(0x18u);
    v41[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer)v33;
    v41[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer)v36;
    v41->__next_ = 0;
    v42 = v34;
    v43 = *(_QWORD *)(v34 + 200) + 1LL;
    if ( v43 < 0 )
      v44 = (float)(int)(((unsigned __int64)v43 >> 1) | v43 & 1) + (float)(int)(((unsigned __int64)v43 >> 1) | v43 & 1);
    else
      v44 = (float)(int)v43;
    v45 = v57;
    if ( (v37 & 0x8000000000000000LL) != 0LL )
    {
      v46 = (float)(int)((v37 >> 1) | v37 & 1) + (float)(int)((v37 >> 1) | v37 & 1);
      v47 = *(float *)(v42 + 208);
    }
    else
    {
      v46 = (float)(int)v37;
      v47 = *(float *)(v42 + 208);
      if ( !v37 )
        goto LABEL_54;
    }
    if ( v44 <= (float)(v46 * v47) )
    {
      v36 = v2;
      goto LABEL_65;
    }
LABEL_54:
    ptr = v41;
    v48 = v42;
    v49 = v37 < 3 || (v37 & (v37 - 1)) != 0;
    v50 = (2 * v37) | v49;
    v51 = ceilf(v44 / v47);
    v52 = (unsigned int)(int)v51;
    if ( v51 >= 9.223372e18 )
      v52 = (unsigned int)(int)(float)(v51 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v50 >= v52 )
      v52 = v50;
    std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *>>::rehash(
      v45,
      v52);
    v42 = v48;
    v37 = *(_QWORD *)(v48 + 184);
    if ( (v37 & (v37 - 1)) != 0 )
    {
      v41 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)ptr;
      if ( v36 >= v37 )
        v36 %= v37;
    }
    else
    {
      v36 &= v37 - 1;
      v41 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)ptr;
    }
LABEL_65:
    value = v45->__bucket_list_.__ptr_.__value_;
    v54 = v45->__bucket_list_.__ptr_.__value_[v36];
    if ( v54 )
    {
      v41->__next_ = v54->__next_;
    }
    else
    {
      v41->__next_ = *(std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer *)(v42 + 192);
      *(_QWORD *)(v42 + 192) = v41;
      value[v36] = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)(v42 + 192);
      if ( !v41->__next_ )
      {
LABEL_74:
        ++*(_QWORD *)(v42 + 200);
        goto LABEL_75;
      }
      next = (unsigned __int64)v41->__next_[1].__next_;
      if ( (v37 & (v37 - 1)) != 0 )
      {
        if ( next >= v37 )
          next %= v37;
      }
      else
      {
        next &= v37 - 1;
      }
      v54 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)&v45->__bucket_list_.__ptr_.__value_[next];
    }
    v54->__next_ = v41;
    goto LABEL_74;
  }
LABEL_75:
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x20aaaf0 | Name: _ZN3RBX8Graphics9TrailNodeD2Ev
void __fastcall RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  void (__fastcall **v2)(RBX::Graphics::TrailNode *__hidden); // r8
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r9
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *v11; // rax
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> >::const_iterator v12; // rbx
  unsigned __int64 next; // rax
  std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *value; // rdi
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  void *v21; // rdi
  volatile signed __int32 *v22; // rbx
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> >::__node_holder v23; // [rsp+8h] [rbp-40h] BYREF

  v2 = off_29A80D0;
  *(_QWORD *)this = off_29A80D0;
  *((_QWORD *)this + 19) = off_29A8140;
  *(__m128i *)((char *)this + 200) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29A8200,
                                       (__m128i)(unsigned __int64)off_29A8228);
  v3 = *((_QWORD *)this + 30);
  v4 = *(_QWORD *)(v3 + 184);
  if ( v4 )
  {
    v5 = (std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *)(v3 + 176);
    v6 = ((unsigned __int64)this + 208) >> 32;
    v7 = 0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL * (v6 ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))) >> 47)
        ^ v6
        ^ (0x9DDFEA08EB382D69LL * (v6 ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))));
    v8 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
    v9 = v4 - 1;
    if ( (v4 & (v4 - 1)) != 0 )
    {
      v10 = 0x9DDFEA08EB382D69LL
          * (v7
           ^ ((0x9DDFEA08EB382D69LL
             * (((0x9DDFEA08EB382D69LL * (v6 ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))) >> 47)
              ^ v6
              ^ (0x9DDFEA08EB382D69LL * (v6 ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))))) >> 47));
      if ( v8 >= v4 )
        v10 = v8 % v4;
    }
    else
    {
      v10 = v8 & v9;
    }
    v11 = v5->__bucket_list_.__ptr_.__value_[v10];
    if ( v11 )
    {
      for ( v12.__node_ = v11->__next_; v12.__node_; v12.__node_ = v12.__node_->__next_ )
      {
        next = (unsigned __int64)v12.__node_[1].__next_;
        if ( next == v8 )
        {
          if ( v12.__node_[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer)((char *)this + 208) )
          {
            std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *>>::remove(
              &v23,
              v5,
              v12);
            value = v23.__ptr_.__value_;
            v23.__ptr_.__value_ = 0;
            if ( value )
              operator delete(value);
            v2 = *(void (__fastcall ***)(RBX::Graphics::TrailNode *__hidden))this;
            break;
          }
        }
        else
        {
          if ( (v4 & v9) != 0 )
          {
            if ( next >= v4 )
              next %= v4;
          }
          else
          {
            next &= v9;
          }
          if ( next != v10 )
            break;
        }
      }
    }
  }
  v2[10](this);
  RBX::Graphics::SceneUpdater::notifyDestroyed(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::TrailNode *)((char *)this + 152));
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 43);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = (void *)*((_QWORD *)this + 31);
  if ( v21 )
  {
    *((_QWORD *)this + 32) = v21;
    operator delete(v21);
  }
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  RBX::Graphics::Renderable::~Renderable((RBX::Graphics::Renderable *)this + 25);
  RBX::GfxBinding::~GfxBinding((RBX::Graphics::TrailNode *)((char *)this + 152));
  RBX::Graphics::RenderNode::~RenderNode(this);
}


// Address: 0x20aae90 | Name: _ZThn152_N3RBX8Graphics9TrailNodeD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode((RBX::Graphics::TrailNode *)((char *)this - 152));
}


// Address: 0x20aaea0 | Name: _ZThn200_N3RBX8Graphics9TrailNodeD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode((RBX::Graphics::TrailNode *)((char *)this - 200));
}


// Address: 0x20aaeb0 | Name: _ZThn208_N3RBX8Graphics9TrailNodeD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode((RBX::Graphics::TrailNode *)((char *)this - 208));
}


// Address: 0x20aaec0 | Name: _ZN3RBX8Graphics9TrailNodeD0Ev
void __fastcall RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode(this);
  operator delete(this);
}


// Address: 0x20aaee0 | Name: _ZThn152_N3RBX8Graphics9TrailNodeD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode((RBX::Graphics::TrailNode *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x20aaf00 | Name: _ZThn200_N3RBX8Graphics9TrailNodeD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode((RBX::Graphics::TrailNode *)((char *)this - 200));
  operator delete((char *)this - 200);
}


// Address: 0x20aaf20 | Name: _ZThn208_N3RBX8Graphics9TrailNodeD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::~TrailNode(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::~TrailNode((RBX::Graphics::TrailNode *)((char *)this - 208));
  operator delete((char *)this - 208);
}


// Address: 0x20aaf40 | Name: _ZN3RBX8Graphics9TrailNode18onCombinedSignalExENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::TrailNode::onCombinedSignalEx(
        RBX::Graphics::TrailNode *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    RBX::Graphics::TrailNode::onAncestorChangedEx(this);
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    (*(void (__fastcall **)(RBX::Graphics::TrailNode *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 64LL))(
      this,
      type,
      data);
  }
}


// Address: 0x20aaf60 | Name: _ZN3RBX8Graphics9TrailNode19onPropertyChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::TrailNode::onPropertyChangedEx(
        RBX::Graphics::TrailNode *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  (*(void (__fastcall **)(RBX::Graphics::TrailNode *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this
                                                                                                  + 64LL))(
    this,
    p);
}


// Address: 0x20aaf70 | Name: _ZN3RBX8Graphics9TrailNode19onAncestorChangedExEv
void __fastcall RBX::Graphics::TrailNode::onAncestorChangedEx(RBX::Graphics::TrailNode *this)
{
  RBX::Instance *v2; // rdi
  volatile signed __int32 *v3; // r15

  v2 = (RBX::Instance *)*((_QWORD *)this + 27);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( !RBX::GfxBinding::isInWorkspace(v2) )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 19) + 16LL))((char *)this + 152);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x20ab020 | Name: _ZN3RBX8Graphics9TrailNode4bindERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::TrailNode::bind(
        RBX::Graphics::TrailNode *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::connection *p_x; // rsi
  boost::shared_ptr<RBX::Trail> v8; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *p_combinedSignal; // rsi
  rbx::signals::slot_base **v13; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v15; // rdi
  rbx::signal<void ()> *v16; // rdi
  rbx::signals::slot_base *v17; // rcx
  rbx::signals::slot_base *v18; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::TrailNode,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::TrailNode *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

  px = instance->px;
  descriptor = instance->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    px = 0;
  p_x = (rbx::signals::connection *)px;
  v8 = RBX::shared_from<RBX::Trail>((RBX::Trail *)px);
  si128 = _mm_load_si128((const __m128i *)&function);
  function.f_ = 0;
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(__m128i *)((char *)this + 216) = si128;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        p_x,
        v8.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
  if ( *((_QWORD *)&function.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        p_x,
        v8.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( *((_QWORD *)this + 27) )
  {
    p_combinedSignal = &instance->px->combinedSignal;
    function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::TrailNode,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::TrailNode::onCombinedSignalEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::TrailNode,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::TrailNode*>,boost::arg<1>,boost::arg<2>>>>(
      p_combinedSignal,
      &function);
    v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    if ( (unsigned __int64)v13 >= *((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::TrailNode *)((char *)this + 176),
        &__x);
    }
    else
    {
      *v13 = 0;
      p = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v13 = __x.weak_slot.p_;
        _InterlockedAdd(&p->weak.v, 1u);
        v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = v13 + 1;
    }
    v15 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v15);
    v16 = (rbx::signal<void ()> *)*((_QWORD *)this + 27);
    function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::TrailNode,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::TrailNode::clear;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()(v16 + 18);
    p_x = (rbx::signals::connection *)&v16[17];
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::TrailNode>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::TrailNode*>>>>(
      v16 + 17,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::TrailNode>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::TrailNode *> > > *)&function);
    v8.px = (boost::shared_ptr<RBX::Trail>::element_type *)*((_QWORD *)this + 23);
    if ( v8.px >= (boost::shared_ptr<RBX::Trail>::element_type *)*((_QWORD *)this + 24) )
    {
      p_x = &__x;
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::TrailNode *)((char *)this + 176),
        &__x);
    }
    else
    {
      *(_QWORD *)v8.px = 0;
      v17 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *(_QWORD *)v8.px = __x.weak_slot.p_;
        _InterlockedAdd(&v17->weak.v, 1u);
        v8.px = (boost::shared_ptr<RBX::Trail>::element_type *)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = (char *)v8.px + 8;
    }
    v18 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v18);
  }
  (*(void (__fastcall **)(RBX::Graphics::TrailNode *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)this + 64LL))(
    this,
    p_x,
    v8.pn.pi_);
}


// Address: 0x20ab2f0 | Name: _ZN3RBX8Graphics9TrailNode6unbindEv
void __fastcall RBX::Graphics::TrailNode::unbind(RBX::Graphics::TrailNode *this)
{
  volatile signed __int32 *v1; // r14

  RBX::GfxBinding::unbind((RBX::Graphics::TrailNode *)((char *)this + 152));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(_OWORD *)((char *)this + 216) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x20ab350 | Name: _ZThn152_N3RBX8Graphics9TrailNode6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::unbind(RBX::Graphics::TrailNode *this)
{
  volatile signed __int32 *v1; // r14

  RBX::GfxBinding::unbind(this);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  *((_OWORD *)this + 4) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x20ab3a0 | Name: _ZN3RBX8Graphics9TrailNode16invalidateEntityEv
void __fastcall RBX::Graphics::TrailNode::invalidateEntity(RBX::Graphics::TrailNode *this)
{
  if ( *((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = 0;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::TrailNode *)((char *)this + 152));
  }
}


// Address: 0x20ab3d0 | Name: _ZThn152_N3RBX8Graphics9TrailNode16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::invalidateEntity(RBX::Graphics::TrailNode *this)
{
  if ( *((_BYTE *)this + 80) )
  {
    *((_BYTE *)this + 80) = 0;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
}


// Address: 0x20ab400 | Name: _ZN3RBX8Graphics9TrailNode12updateEntityEb
void __fastcall RBX::Graphics::TrailNode::updateEntity(RBX::Graphics::TrailNode *this, bool assetsUpdated)
{
  if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::TrailNode *)((char *)this + 152));
  }
  else
  {
    RBX::Graphics::TrailNode::applyAllSettings(this);
    (*(void (__fastcall **)(RBX::Graphics::TrailNode *, bool))(*(_QWORD *)this + 88LL))(this, assetsUpdated);
    *((_BYTE *)this + 232) = 1;
  }
}


// Address: 0x20ab450 | Name: _ZN3RBX8Graphics9TrailNode16applyAllSettingsEv
void __fastcall RBX::Graphics::TrailNode::applyAllSettings(RBX::Graphics::TrailNode *this)
{
  __int64 v1; // rax
  float *v3; // rdi
  float v4; // xmm0_4
  __int64 v5; // rax
  __int64 i; // rcx
  const RBX::ColorSequence *Color; // r14
  unsigned __int64 v8; // rbx
  float v9; // xmm3_4
  float v10; // xmm3_4
  const RBX::NumberSequence *Transparency; // rax
  const RBX::TextureId *Texture; // rax
  const char *v13; // r14
  size_t v14; // rax
  size_t v15; // r15
  char *v16; // r12
  size_t v17; // r13
  const RBX::Instance *v18; // rsi
  __int64 v19; // rcx
  volatile signed __int32 *v20; // r15
  signed __int32 v21; // eax
  RBX::Attachment *v22; // r14
  signed __int32 v23; // ett
  __int64 v24; // rcx
  volatile signed __int32 *v25; // r12
  signed __int32 v26; // eax
  RBX::Attachment *v27; // r15
  signed __int32 v28; // ett
  __int64 v29; // rdi
  const RBX::NumberSequence *WidthScale; // rax
  void *v31; // rax
  __int128 v32; // [rsp+0h] [rbp-358h] BYREF
  void *v33; // [rsp+10h] [rbp-348h]
  __m128 s; // [rsp+20h] [rbp-338h] BYREF
  void *v35[2]; // [rsp+30h] [rbp-328h]
  void *v36[2]; // [rsp+40h] [rbp-318h]
  __m128 v37; // [rsp+50h] [rbp-308h]
  void *v38[2]; // [rsp+60h] [rbp-2F8h]
  __m128 v39; // [rsp+70h] [rbp-2E8h]
  __m128 v40; // [rsp+80h] [rbp-2D8h]
  __m128 v41; // [rsp+90h] [rbp-2C8h]
  __m128 v42; // [rsp+A0h] [rbp-2B8h]
  __m128 v43; // [rsp+B0h] [rbp-2A8h]
  __m128 v44; // [rsp+C0h] [rbp-298h]
  __m128 v45; // [rsp+D0h] [rbp-288h]
  __m128 v46; // [rsp+E0h] [rbp-278h]
  __m128 v47; // [rsp+F0h] [rbp-268h]
  __m128 v48; // [rsp+100h] [rbp-258h]
  __m128 v49; // [rsp+110h] [rbp-248h]
  __int128 max; // [rsp+1A0h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-1A8h]

  v1 = *((_QWORD *)this + 27);
  if ( !v1 )
    return;
  RBX::Graphics::TrailNode::setEnabled(this, *(_BYTE *)(v1 + 184));
  v3 = (float *)*((_QWORD *)this + 27);
  *((float *)this + 101) = 1.0 - v3[60];
  v4 = fminf(20.0, fmaxf(0.0099999998, v3[47]));
  if ( *((float *)this + 120) > v4 )
  {
    v5 = *((_QWORD *)this + 31);
    for ( i = *((_QWORD *)this + 32); i != v5; v5 += 28 )
    {
      if ( *(float *)(v5 + 12) > v4 )
        *(float *)(v5 + 12) = v4;
    }
  }
  *((float *)this + 120) = v4;
  Color = RBX::Trail::getColor((const RBX::Trail *)v3);
  v8 = 0;
  memset(&s, 0, 0x180u);
  memset(&max, 0, 0x180u);
  RBX::ColorSequence::resample(Color, (G3D::Vector3 *)&s, (G3D::Vector3 *)&max, 32);
  do
  {
    v9 = s.m128_f32[v8 / 4 + 2] * 255.0;
    _mm_storel_ps((double *)((char *)this + v8 + 624), _mm_mul_ps((__m128)s.m128_u64[v8 / 8], (__m128)xmmword_3EA130));
    *(float *)((char *)this + v8 + 632) = v9;
    v10 = *((float *)&v35[v8 / 8] + 1) * 255.0;
    _mm_storel_ps(
      (double *)((char *)this + v8 + 636),
      _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)&s.m128_u64[v8 / 8 + 1] + 4), (__m128)xmmword_3EA130));
    *(float *)((char *)this + v8 + 644) = v10;
    v8 += 24LL;
  }
  while ( v8 != 384 );
  Transparency = RBX::Trail::getTransparency(*((const RBX::Trail **)this + 27));
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v39 = 0;
  *(_OWORD *)v38 = 0;
  v37 = 0;
  *(_OWORD *)v36 = 0;
  *(_OWORD *)v35 = 0;
  s = 0;
  RBX::NumberSequence::resample(Transparency, (RBX::Vector2 *)&s, 0x20u, 0.0, 1.0);
  *((__m128 *)this + 31) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(
                                   _mm_shuffle_ps(s, *(__m128 *)v35, 221),
                                   _mm_shuffle_ps(s, *(__m128 *)v35, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 32) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(
                                   _mm_shuffle_ps(*(__m128 *)v36, v37, 221),
                                   _mm_shuffle_ps(*(__m128 *)v36, v37, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 33) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(
                                   _mm_shuffle_ps(*(__m128 *)v38, v39, 221),
                                   _mm_shuffle_ps(*(__m128 *)v38, v39, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 34) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v40, v41, 221), _mm_shuffle_ps(v40, v41, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 35) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v42, v43, 221), _mm_shuffle_ps(v42, v43, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 36) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v44, v45, 221), _mm_shuffle_ps(v44, v45, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 37) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v46, v47, 221), _mm_shuffle_ps(v46, v47, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 38) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v48, v49, 221), _mm_shuffle_ps(v48, v49, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  Texture = RBX::Trail::getTexture(*((const RBX::Trail **)this + 27));
  if ( (*(_BYTE *)Texture & 1) != 0 )
    v13 = (const char *)*((_QWORD *)Texture + 2);
  else
    v13 = (char *)Texture + 1;
  max = 0;
  ptr = 0;
  v14 = strlen(v13);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&max);
    sub_D9C950(v31);
  }
  v15 = v14;
  if ( v14 >= 0x17 )
  {
    v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v16 = (char *)operator new(v17);
    ptr = v16;
    *(_QWORD *)&max = v17 | 1;
    *((_QWORD *)&max + 1) = v15;
    goto LABEL_17;
  }
  LOBYTE(max) = 2 * v14;
  v16 = (char *)&max + 1;
  if ( v14 )
LABEL_17:
    memcpy(v16, v13, v15);
  v16[v15] = 0;
  v18 = (const RBX::Instance *)*((_QWORD *)this + 27);
  *((_QWORD *)&v32 + 1) = 0;
  v33 = 0;
  LOBYTE(v32) = 14;
  strcpy((char *)&v32 + 1, "Texture");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)&s, v18, (const std::string *)&v32);
  RBX::Graphics::TrailNode::setTexture(this, (const std::string *)&max, (const RBX::InstanceIdentifier *)&s);
  if ( (v37.m128_i8[0] & 1) != 0 )
  {
    operator delete(v38[0]);
    if ( ((__int64)v35[1] & 1) == 0 )
    {
LABEL_20:
      if ( (s.m128_i8[0] & 1) == 0 )
        goto LABEL_21;
      goto LABEL_33;
    }
  }
  else if ( ((__int64)v35[1] & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v36[1]);
  if ( (s.m128_i8[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v32 & 1) == 0 )
      goto LABEL_22;
LABEL_34:
    operator delete(v33);
    if ( (max & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_33:
  operator delete(v35[0]);
  if ( (v32 & 1) != 0 )
    goto LABEL_34;
LABEL_22:
  if ( (max & 1) != 0 )
LABEL_23:
    operator delete(ptr);
LABEL_24:
  v19 = *((_QWORD *)this + 27);
  *((_DWORD *)this + 119) = *(_DWORD *)(v19 + 244);
  *((float *)this + 102) = fmaxf(0.1, *(float *)(v19 + 272));
  *((_DWORD *)this + 103) = *(_DWORD *)(v19 + 276);
  v20 = *(volatile signed __int32 **)(v19 + 160);
  if ( v20 )
  {
    v21 = *((_DWORD *)v20 + 2);
    v22 = 0;
    while ( v21 )
    {
      v23 = v21;
      v21 = _InterlockedCompareExchange(v20 + 2, v21 + 1, v21);
      if ( v23 == v21 )
      {
        v22 = *(RBX::Attachment **)(v19 + 152);
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
        break;
      }
    }
  }
  else
  {
    v22 = 0;
  }
  v24 = *((_QWORD *)this + 27);
  v25 = *(volatile signed __int32 **)(v24 + 176);
  if ( v25 )
  {
    v26 = *((_DWORD *)v25 + 2);
    v27 = 0;
    while ( v26 )
    {
      v28 = v26;
      v26 = _InterlockedCompareExchange(v25 + 2, v26 + 1, v26);
      if ( v28 == v26 )
      {
        v27 = *(RBX::Attachment **)(v24 + 168);
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
        break;
      }
    }
  }
  else
  {
    v27 = 0;
  }
  RBX::Graphics::TrailNode::setAttachments(this, v22, v27);
  v29 = *((_QWORD *)this + 27);
  *((_BYTE *)this + 485) = *(_BYTE *)(v29 + 280);
  *((float *)this + 122) = fsqrt(*(float *)(v29 + 284));
  *((_DWORD *)this + 123) = *(_DWORD *)(v29 + 288);
  WidthScale = RBX::Trail::getWidthScale((const RBX::Trail *)v29);
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v39 = 0;
  *(_OWORD *)v38 = 0;
  v37 = 0;
  *(_OWORD *)v36 = 0;
  *(_OWORD *)v35 = 0;
  s = 0;
  RBX::NumberSequence::resample(WidthScale, (RBX::Vector2 *)&s, 0x20u, 0.0, 1.0);
  *((__m128 *)this + 63) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(s, *(__m128 *)v35, 221), _mm_shuffle_ps(s, *(__m128 *)v35, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 64) = _mm_mul_ps(
                             _mm_add_ps(
                               _mm_shuffle_ps(*(__m128 *)v36, v37, 221),
                               _mm_shuffle_ps(*(__m128 *)v36, v37, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 65) = _mm_mul_ps(
                             _mm_add_ps(
                               _mm_shuffle_ps(*(__m128 *)v38, v39, 221),
                               _mm_shuffle_ps(*(__m128 *)v38, v39, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 66) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v40, v41, 221), _mm_shuffle_ps(v40, v41, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 67) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v42, v43, 221), _mm_shuffle_ps(v42, v43, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 68) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v44, v45, 221), _mm_shuffle_ps(v44, v45, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 69) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v46, v47, 221), _mm_shuffle_ps(v46, v47, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 70) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v48, v49, 221), _mm_shuffle_ps(v48, v49, 136)),
                             (__m128)xmmword_3E72A0);
}


// Address: 0x20abd40 | Name: _ZThn152_N3RBX8Graphics9TrailNode12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::updateEntity(
        RBX::Graphics::TrailNode *this,
        bool assetsUpdated)
{
  if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
  else
  {
    RBX::Graphics::TrailNode::applyAllSettings((RBX::Graphics::TrailNode *)((char *)this - 152));
    (*(void (__fastcall **)(char *, bool))(*((_QWORD *)this - 19) + 88LL))((char *)this - 152, assetsUpdated);
    *((_BYTE *)this + 80) = 1;
  }
}


// Address: 0x20abda0 | Name: _ZN3RBX8Graphics9TrailNode21updateCoordinateFrameEv
void __fastcall RBX::Graphics::TrailNode::updateCoordinateFrame(RBX::Graphics::TrailNode *this)
{
  __m128 v1; // xmm0
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // r14
  volatile signed __int32 *v5; // r13
  signed __int32 v6; // eax
  const RBX::Attachment *v7; // rdi
  signed __int32 v8; // ett
  volatile signed __int32 *v9; // rbx
  signed __int32 v10; // eax
  const RBX::Attachment *v11; // rbp
  signed __int32 v12; // ett
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v14; // 0:kr14_12.12

  if ( !(_BYTE)byte_2AD4F80 && __cxa_guard_acquire(&byte_2AD4F80) )
  {
    qword_2AD4F78 = RBX::Profiler::getToken("Render", "getTrailPosition", -1);
    __cxa_guard_release(&byte_2AD4F80);
  }
  v3 = qword_2AD4F78;
  v4 = RBX::Profiler::enterRegion(qword_2AD4F78);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    v7 = 0;
    while ( v6 )
    {
      v8 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v8 == v6 )
      {
        v7 = (const RBX::Attachment *)*((_QWORD *)this + 52);
        goto LABEL_9;
      }
    }
    v5 = 0;
  }
  else
  {
    v5 = 0;
    v7 = 0;
  }
LABEL_9:
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 2);
    v11 = 0;
    while ( v10 )
    {
      v12 = v10;
      v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
      if ( v12 == v10 )
      {
        v11 = (const RBX::Attachment *)*((_QWORD *)this + 54);
        if ( !v7 )
          goto LABEL_20;
        goto LABEL_14;
      }
    }
    v9 = 0;
    if ( v7 )
      goto LABEL_14;
    goto LABEL_20;
  }
  v9 = 0;
  v11 = 0;
  if ( !v7 )
    goto LABEL_20;
LABEL_14:
  if ( !v11 || !v7->parent || !v11->parent )
  {
LABEL_20:
    if ( !v9 )
      goto LABEL_24;
    goto LABEL_21;
  }
  PivotInWorld = RBX::Attachment::getPivotInWorld(v7);
  v1.m128_i32[0] = LODWORD(PivotInWorld.x);
  v1.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)this + 56, v1);
  *((_DWORD *)this + 114) = LODWORD(PivotInWorld.z);
  v14 = RBX::Attachment::getPivotInWorld(v11);
  v1.m128_i32[0] = LODWORD(v14.x);
  v1.m128_i32[1] = LODWORD(v14.y);
  _mm_storel_ps((double *)((char *)this + 460), v1);
  *((_DWORD *)this + 117) = LODWORD(v14.z);
  *((_BYTE *)this + 472) = 1;
  if ( !v9 )
    goto LABEL_24;
LABEL_21:
  if ( !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
LABEL_24:
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x20ac020 | Name: _ZThn152_N3RBX8Graphics9TrailNode21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::updateCoordinateFrame(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::updateCoordinateFrame((RBX::Graphics::TrailNode *)((char *)this - 152));
}


// Address: 0x20ac030 | Name: _ZN3RBX8Graphics9TrailNode17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::TrailNode::updateRenderQueue(
        RBX::Graphics::TrailNode *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rcx
  RBX::Graphics::VisualEngine *v7; // rdi
  RBX::Graphics::PlaneEffect *__x; // [rsp+8h] [rbp-10h] BYREF

  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 32) - *((_QWORD *)this + 31)) >> 2)) >= 4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 30);
    __x = (RBX::Graphics::PlaneEffect *)((char *)this + 208);
    v6 = (_QWORD *)v5[20];
    if ( (unsigned __int64)v6 >= v5[21] )
    {
      std::vector<RBX::Graphics::PlaneEffect *>::__push_back_slow_path<RBX::Graphics::PlaneEffect *>(
        (std::vector<RBX::Graphics::PlaneEffect *> *)(v5 + 19),
        &__x);
    }
    else
    {
      *v6 = (char *)this + 208;
      v5[20] += 8LL;
    }
    v7 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 39);
    if ( *(_BYTE *)(*((_QWORD *)v7 + 213) + 32LL) )
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v7, (const RBX::Extents *)((char *)this + 40));
  }
}


// Address: 0x20ac0d0 | Name: _ZN3RBX8Graphics9TrailNode14queueForUpdateEv
void __fastcall RBX::Graphics::TrailNode::queueForUpdate(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::PlaneEffect *v1; // rax
  _QWORD *v3; // rdi
  RBX::Graphics::PlaneEffect *v4; // rax
  RBX::Graphics::PlaneEffect **v5; // rcx
  RBX::Graphics::PlaneEffect *v6; // [rsp+0h] [rbp-8h] BYREF

  v6 = v1;
  v3 = (_QWORD *)*((_QWORD *)this + 30);
  v4 = (RBX::Graphics::PlaneEffect *)((char *)this + 208);
  v6 = v4;
  v5 = (RBX::Graphics::PlaneEffect **)v3[20];
  if ( (unsigned __int64)v5 >= v3[21] )
  {
    std::vector<RBX::Graphics::PlaneEffect *>::__push_back_slow_path<RBX::Graphics::PlaneEffect *>(
      (std::vector<RBX::Graphics::PlaneEffect *> *)(v3 + 19),
      &v6);
  }
  else
  {
    *v5 = v4;
    v3[20] += 8LL;
  }
}


// Address: 0x20ac120 | Name: _ZN3RBX8Graphics9TrailNode14updateBoundingEv
void __fastcall RBX::Graphics::TrailNode::updateBounding(RBX::Graphics::TrailNode *this)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 *v2; // rcx
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  float v5; // xmm2_4
  float v6; // xmm3_4

  RBX::Graphics::TrailNode::removeDead(this);
  RBX::Graphics::TrailNode::addNew(this);
  if ( *((int *)this + 99) < 20 )
  {
    if ( !*((_BYTE *)this + 392) )
      return;
  }
  else
  {
    *((_DWORD *)this + 99) = 0;
    *((_QWORD *)this + 46) = 0x7F7FFFFF7F7FFFFFLL;
    *((_DWORD *)this + 94) = 2139095039;
    *(_QWORD *)((char *)this + 380) = 0xFF7FFFFFFF7FFFFFLL;
    *((_DWORD *)this + 97) = -8388609;
    *((_BYTE *)this + 392) = 1;
    v1 = (unsigned __int64 *)*((_QWORD *)this + 31);
    v2 = (unsigned __int64 *)*((_QWORD *)this + 32);
    if ( v1 != v2 )
    {
      v3 = (__m128)xmmword_3E7600;
      v4 = *(__m128 *)&stru_3E61A0.x;
      v5 = 3.4028235e38;
      v6 = -3.4028235e38;
      do
      {
        v4 = _mm_min_ps(v4, (__m128)*v1);
        v5 = fminf(v5, *((float *)v1 + 2));
        _mm_storel_ps((double *)this + 46, v4);
        *((float *)this + 94) = v5;
        v3 = _mm_max_ps(v3, (__m128)*v1);
        v6 = fmaxf(v6, *((float *)v1 + 2));
        _mm_storel_ps((double *)((char *)this + 380), v3);
        *((float *)this + 97) = v6;
        v1 = (unsigned __int64 *)((char *)v1 + 28);
      }
      while ( v1 != v2 );
    }
  }
  RBX::Graphics::CullableSceneNode::updateWorldBounds(
    (RBX::Graphics::CullableSceneNode *)this,
    (const RBX::Extents *)((char *)this + 368),
    *((_DWORD *)this + 2));
  *((_BYTE *)this + 392) = 0;
}


// Address: 0x20ac220 | Name: _ZN3RBX8Graphics9TrailNode10removeDeadEv
void __fastcall RBX::Graphics::TrailNode::removeDead(RBX::Graphics::TrailNode *this)
{
  const RBX::WindowAverage<double,double> *FrameTimeStats; // rax
  double *m_last; // rcx
  double v4; // xmm0_8
  float v5; // xmm1_4
  float *v6; // r12
  char *v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  float v10; // xmm0_4
  __int64 v11; // rdi
  __int64 v12; // rsi
  float *v13; // rbp
  __int64 v14; // rdi
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  __int64 v19; // rcx
  float v20; // xmm1_4
  int v21; // ecx
  float *v22; // rsi
  signed __int64 v23; // rdx
  __int64 v24; // rbp
  float *v25; // rax
  float *v26; // r12
  float v27; // xmm0_4
  int v28; // ecx
  _DWORD *v29; // rax
  __int64 v30; // rbx
  int v31; // ebp
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdi
  float *v35; // rax
  int v36; // esi
  __int64 v37; // rdi
  float v38; // xmm1_4
  char *v39; // rdi
  _BYTE *v40; // rsi
  signed __int64 v41; // rdx
  __int64 v42; // r12
  char *v43; // rdi
  signed int v44; // ebp
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx

  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 32) - *((_QWORD *)this + 31)) >> 2)) < 3 )
    return;
  FrameTimeStats = RBX::FrameRateManager::GetFrameTimeStats(*(RBX::FrameRateManager_0 **)(*((_QWORD *)this + 39) + 1664LL));
  if ( FrameTimeStats->buffer.m_size )
  {
    m_last = FrameTimeStats->buffer.m_last;
    if ( m_last == FrameTimeStats->buffer.m_buff )
      m_last = FrameTimeStats->buffer.m_end;
    v4 = *(m_last - 1);
  }
  else
  {
    v4 = 0.0;
  }
  v5 = v4 / 1000.0;
  v6 = (float *)*((_QWORD *)this + 31);
  v7 = (char *)*((_QWORD *)this + 32);
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((v7 - (char *)v6) >> 2);
  v9 = 0;
  v10 = fminf(0.066, v5);
  if ( (int)v8 >= 3 )
  {
    v11 = (unsigned int)(v8 - 2);
    if ( v11 == 1 )
    {
      v12 = 0;
      v9 = 0;
LABEL_13:
      v18 = v6[7 * v12 + 3] - v10;
      v6[7 * v12 + 3] = v18;
      v9 += v18 < 0.001;
      goto LABEL_14;
    }
    v13 = v6 + 10;
    v14 = v11 - (((_BYTE)v8 - 2) & 1);
    v12 = 0;
    v9 = 0;
    do
    {
      v15 = *v13;
      v16 = *(v13 - 7) - v10;
      *(v13 - 7) = v16;
      v17 = v15 - v10;
      *v13 = v17;
      v9 += (v16 < 0.001) + (v17 < 0.001);
      v12 += 2;
      v13 += 14;
    }
    while ( v14 != v12 );
    if ( (((_BYTE)v8 - 2) & 1) != 0 )
      goto LABEL_13;
  }
LABEL_14:
  v19 = (v7 - (char *)v6) >> 2;
  v20 = v6[v19 - 11];
  v6[v19 - 4] = v6[v19 - 4] - v10;
  v6[v19 - 11] = v20 - v10;
  v21 = v8 - 64000;
  if ( (int)v8 - v9 <= 64000 )
    v21 = v9;
  if ( v21 <= 0 )
  {
    v25 = v6;
  }
  else
  {
    *((_DWORD *)this + 99) += v21;
    v22 = &v6[7 * v21];
    v23 = v7 - (char *)v22;
    v24 = 0x6DB6DB6DB6DB6DB7LL * (v23 >> 2);
    if ( v23 )
    {
      memmove(v6, v22, v23);
      v25 = (float *)*((_QWORD *)this + 31);
    }
    else
    {
      v25 = v6;
    }
    v26 = &v6[7 * v24];
    *((_QWORD *)this + 32) = v26;
    if ( (char *)v26 - (char *)v25 == 56 )
      *((_DWORD *)this + 99) = 20;
    v7 = (char *)v26;
  }
  v27 = *((float *)this + 123);
  if ( v27 > 0.0 && (int)v8 >= 2 )
  {
    v28 = v8 - 1;
    v29 = v25 + 6;
    v30 = 0;
    v31 = 0;
    while ( *v29 != *((_DWORD *)this + 68) )
    {
      v31 += 2;
      v30 -= 0x200000000LL;
      v29 += 14;
      if ( v28 <= v31 )
        return;
    }
    v32 = *((_QWORD *)this + 31);
    v33 = v31 & 0xFFFFFFFE;
    v34 = (int)(-1227133513 * ((__int64)&v7[-v32] >> 2));
    v35 = (float *)(v32 + 28 * v34 - 12);
    v36 = v31 - v34;
    v37 = v34 - 2;
    v38 = 0.0;
    while ( v37 > v33 )
    {
      v38 = v38 + (float)((float)(*(v35 - 7) + *v35) * 0.5);
      v35 -= 14;
      v36 += 2;
      v37 -= 2;
      if ( v38 > v27 )
      {
        *((_DWORD *)this + 99) -= v36;
        if ( v36 )
        {
          v39 = (char *)(v32 + 28 * v33);
          v40 = (_BYTE *)(28 * v33 + v32 + 28LL * -v36);
          v41 = v7 - v40;
          v42 = 0x6DB6DB6DB6DB6DB7LL * (v41 >> 2);
          if ( v41 )
          {
            memmove(v39, v40, v41);
            v32 = *((_QWORD *)this + 31);
          }
          v43 = &v39[28 * v42];
          *((_QWORD *)this + 32) = v43;
          v7 = v43;
        }
        if ( &v7[-v32] == (char *)&inputbuff.encodingTable[1] )
          *((_DWORD *)this + 99) = 20;
        break;
      }
    }
    if ( v31 )
    {
      v44 = v31 + 1;
      if ( v44 < (int)(-1227133513 * ((unsigned __int64)&v7[-v32] >> 2)) )
      {
        v45 = 28LL * (unsigned int)v44;
        v46 = 28 * ((__int64)(0xFFFFFFFF00000000LL - v30) >> 32);
        *(_DWORD *)(v32 + v46 + 8) = *(_DWORD *)(v32 + v45 + 8);
        *(_QWORD *)(v32 + v46) = *(_QWORD *)(v32 + v45);
        v47 = *((_QWORD *)this + 31);
        v48 = 28 * ((__int64)(0xFFFFFFFE00000000LL - v30) >> 32);
        *(_DWORD *)(v47 + v48 + 8) = *(_DWORD *)(v47 + v45 + 8);
        *(_QWORD *)(v47 + v48) = *(_QWORD *)(v47 + v45);
      }
    }
  }
}


// Address: 0x20ac630 | Name: _ZN3RBX8Graphics9TrailNode6addNewEv
void __fastcall RBX::Graphics::TrailNode::addNew(RBX::Graphics::TrailNode *this)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r14
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 *v7; // r12
  __int64 v8; // rax
  double ParticleThrottleFactor; // xmm0_8
  float v10; // xmm8_4
  float v11; // xmm9_4
  __m128 v12; // xmm5
  __m128 v13; // xmm6
  float v14; // xmm11_4
  float v15; // xmm10_4
  __m128 v16; // xmm4
  __m128 v17; // xmm1
  float v18; // xmm2_4
  char *v19; // r8
  float v20; // xmm12_4
  float v21; // xmm3_4
  __m128 v22; // xmm5
  float v23; // xmm7_4
  char *v24; // rsi
  __int64 v25; // rax
  signed __int64 v26; // r13
  __int64 v27; // rcx
  float v28; // xmm0_4
  float v29; // xmm8_4
  unsigned __int64 v30; // r10
  unsigned __int64 v31; // rdi
  char *v32; // rbp
  __int64 v33; // rdx
  unsigned __int64 v34; // r14
  __int64 v35; // rax
  float v36; // xmm1_4
  float v37; // xmm2_4
  __int64 v38; // rcx
  float v39; // xmm0_4
  int v40; // r9d
  int v41; // r10d
  float v42; // xmm1_4
  float v43; // xmm0_4
  float v44; // xmm0_4
  __int64 v45; // rcx
  __int64 v46; // rbp
  __int64 v47; // r12
  __int64 v48; // rbp
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  char *v51; // rax
  char *v52; // rdi
  char *v53; // r15
  char *v54; // r12
  char *v55; // r15
  int v56; // ebp
  int v57; // r12d
  unsigned __int64 v58; // rsi
  __int64 v59; // r13
  __int64 v60; // rax
  float v61; // xmm0_4
  float v62; // xmm0_4
  __int64 v63; // r15
  unsigned __int64 v64; // r14
  signed __int64 v65; // r15
  unsigned __int64 v66; // rbp
  char *v67; // rax
  char *v68; // rsi
  char *v69; // rbp
  char *v70; // rdi
  int v71; // eax
  __int64 v72; // rcx
  unsigned __int64 v73; // r13
  int v74; // r9d
  float v75; // xmm0_4
  __int64 v76; // r13
  __int64 v77; // rbp
  unsigned __int64 v78; // r12
  __int64 v79; // r13
  unsigned __int64 v80; // rbp
  int v81; // r15d
  char *v82; // rax
  char *v83; // rdi
  char *v84; // r15
  float *v85; // r12
  char *v86; // rdi
  size_t v87; // rdx
  int v88; // r13d
  char *v89; // r14
  int v90; // ebp
  float v91; // xmm0_4
  float v92; // xmm0_4
  __int64 v93; // r15
  unsigned __int64 v94; // r13
  signed __int64 v95; // r15
  unsigned __int64 v96; // rbp
  int v97; // r14d
  char *v98; // rax
  char *v99; // rsi
  char *v100; // rbp
  float v101; // [rsp+Ch] [rbp-6Ch]
  int v102; // [rsp+Ch] [rbp-6Ch]
  int v103; // [rsp+Ch] [rbp-6Ch]
  __int64 v104; // [rsp+10h] [rbp-68h]
  __int64 v105; // [rsp+10h] [rbp-68h]
  __int64 v106; // [rsp+10h] [rbp-68h]
  __int64 v107; // [rsp+10h] [rbp-68h]
  int v108; // [rsp+18h] [rbp-60h]
  int v109; // [rsp+18h] [rbp-60h]
  int v110; // [rsp+18h] [rbp-60h]
  int v111; // [rsp+18h] [rbp-60h]
  float v112; // [rsp+20h] [rbp-58h]
  int v113; // [rsp+20h] [rbp-58h]
  int v114; // [rsp+20h] [rbp-58h]
  unsigned __int64 v115; // [rsp+20h] [rbp-58h]
  void **v116; // [rsp+28h] [rbp-50h]
  unsigned __int64 v117; // [rsp+28h] [rbp-50h]
  float v118; // [rsp+34h] [rbp-44h]
  __int64 v119; // [rsp+38h] [rbp-40h]
  unsigned __int64 v120; // [rsp+38h] [rbp-40h]
  int v121; // [rsp+38h] [rbp-40h]

  v1 = *((_QWORD *)this + 31);
  v2 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 32) - v1) >> 2);
  if ( v2 < 2 )
    return;
  if ( !*((_BYTE *)this + 484) )
    return;
  if ( !*((_BYTE *)this + 472) )
    return;
  *((_BYTE *)this + 472) = 0;
  v4 = v2 - 2;
  v5 = 27 * (v2 - 2);
  if ( *(float *)(v1 + v2 + v5 - 2) == *((float *)this + 112)
    && *(float *)(v1 + v5 + v4 + 4) == *((float *)this + 113)
    && *(float *)(v1 + v5 + v4 + 8) == *((float *)this + 114)
    && *(float *)(v1 + v2 + 27 * (v2 - 1) - 1) == *((float *)this + 115) )
  {
    v6 = 28 * (v2 - 1);
    if ( *(float *)(v1 + v6 + 4) == *((float *)this + 116) && *(float *)(v1 + v6 + 8) == *((float *)this + 117) )
      return;
  }
  v119 = 27 * (v2 - 2);
  v116 = (void **)((char *)this + 248);
  v7 = (__int64 *)((char *)this + 448);
  v8 = *((_QWORD *)this + 39);
  v101 = *(float *)(v8 + 16) - *((float *)this + 35);
  v112 = *(float *)(v8 + 20) - *((float *)this + 36);
  v118 = *(float *)(v8 + 24) - *((float *)this + 37);
  ParticleThrottleFactor = RBX::FrameRateManager::GetParticleThrottleFactor(*(RBX::FrameRateManager_0 **)(v8 + 1664));
  v10 = *((float *)this + 119);
  v11 = *((float *)this + 112);
  v12 = (__m128)*((unsigned int *)this + 92);
  v13 = (__m128)*((unsigned int *)this + 93);
  v14 = *((float *)this + 113);
  v15 = *((float *)this + 114);
  v16 = (__m128)*((unsigned int *)this + 95);
  v17 = (__m128)*((unsigned int *)this + 96);
  v18 = fmaxf(*((float *)this + 97), v15);
  v19 = (char *)this + 460;
  v20 = *((float *)this + 115);
  v12.m128_f32[0] = fminf(fminf(v12.m128_f32[0], v11), v20);
  v21 = *((float *)this + 116);
  v13.m128_f32[0] = fminf(fminf(v13.m128_f32[0], v14), v21);
  v22 = _mm_unpacklo_ps(v12, v13);
  v13.m128_i32[0] = *((_DWORD *)this + 117);
  v23 = fminf(fminf(*((float *)this + 94), v15), v13.m128_f32[0]);
  _mm_storel_ps((double *)this + 46, v22);
  *((float *)this + 94) = v23;
  v16.m128_f32[0] = fmaxf(fmaxf(v16.m128_f32[0], v11), v20);
  v17.m128_f32[0] = fmaxf(fmaxf(v17.m128_f32[0], v14), v21);
  _mm_storel_ps((double *)((char *)this + 380), _mm_unpacklo_ps(v16, v17));
  *((float *)this + 97) = fmaxf(v18, v13.m128_f32[0]);
  *((_BYTE *)this + 392) = 1;
  v24 = (char *)*((_QWORD *)this + 31);
  v25 = *((_QWORD *)this + 32);
  v26 = v25 - (_QWORD)v24;
  if ( v25 - (_QWORD)v24 == 56 || (v27 = 28 * v2, *(_DWORD *)&v24[28 * v2 - 4] != *(_DWORD *)&v24[28 * v2 - 60]) )
  {
    v40 = *((_DWORD *)this + 68);
    v41 = *((_DWORD *)this + 120);
    v108 = *((_DWORD *)this + 114);
    v104 = *v7;
    v42 = *(float *)&v24[v4 + 4 + v119];
    v43 = *(float *)&v24[v4 + v119] - v11;
    v120 = v4 + v119;
    v44 = fsqrt(
            (float)((float)(*(float *)&v24[v120 + 8] - v15) * (float)(*(float *)&v24[v120 + 8] - v15))
          + (float)((float)((float)(v42 - v14) * (float)(v42 - v14)) + (float)(v43 * v43)));
    v45 = *((_QWORD *)this + 33);
    if ( v45 == v25 )
    {
      v47 = 0x924924924924924LL;
      v48 = 0x6DB6DB6DB6DB6DB7LL * (v26 >> 2);
      if ( (unsigned __int64)(v48 + 1) > 0x924924924924924LL )
        goto LABEL_71;
      v49 = 0x6DB6DB6DB6DB6DB7LL * ((v45 - (__int64)v24) >> 2);
      v113 = *((_DWORD *)this + 68);
      v102 = *((_DWORD *)this + 120);
      if ( v49 >= 0x492492492492492LL )
        goto LABEL_22;
      v50 = 2 * v49;
      if ( v50 < v48 + 1 )
        v50 = v48 + 1;
      v47 = v50;
      if ( v50 )
      {
LABEL_22:
        v51 = (char *)operator new(28 * v47);
        v41 = v102;
        v40 = v113;
        v19 = (char *)this + 460;
      }
      else
      {
        v47 = 0;
        v51 = 0;
      }
      v52 = &v51[4 * (v26 >> 2)];
      v53 = &v51[28 * v47];
      *((_DWORD *)v52 + 2) = v108;
      *(_QWORD *)v52 = v104;
      *((_DWORD *)v52 + 3) = v41;
      *((float *)v52 + 4) = v44;
      *((_DWORD *)v52 + 5) = 0;
      *((_DWORD *)v52 + 6) = v40;
      v46 = (__int64)(v52 + 28);
      v54 = &v52[28 * (v26 / -28)];
      if ( v26 > 0 )
      {
        memcpy(&v52[28 * (v26 / -28)], v24, v26);
        v41 = v102;
        v40 = v113;
        v19 = (char *)this + 460;
      }
      *((_QWORD *)this + 31) = v54;
      *((_QWORD *)this + 32) = v46;
      *((_QWORD *)this + 33) = v53;
      if ( !v24 )
      {
LABEL_28:
        v109 = *((_DWORD *)v19 + 2);
        v105 = *(_QWORD *)v19;
        v58 = v2 - 1;
        v59 = 27 * (v2 - 1);
        v60 = v2 + v59 - 1;
        v61 = *(float *)&v54[v60] - *((float *)this + 115);
        v62 = fsqrt(
                (float)((float)(*(float *)&v54[v60 + 8] - *((float *)this + 117))
                      * (float)(*(float *)&v54[v60 + 8] - *((float *)this + 117)))
              + (float)((float)((float)(*(float *)&v54[v60 + 4] - *((float *)this + 116))
                              * (float)(*(float *)&v54[v60 + 4] - *((float *)this + 116)))
                      + (float)(v61 * v61)));
        v63 = *((_QWORD *)this + 33);
        if ( v46 == v63 )
        {
          v64 = 0x924924924924924LL;
          v65 = v63 - (_QWORD)v54;
          v66 = 0x6DB6DB6DB6DB6DB7LL * (v65 >> 2);
          if ( v66 + 1 > 0x924924924924924LL )
            goto LABEL_71;
          v117 = v58;
          if ( v66 >= 0x492492492492492LL )
            goto LABEL_35;
          v64 = 0xDB6DB6DB6DB6DB6ELL * (v65 >> 2);
          if ( v64 < v66 + 1 )
            v64 = v66 + 1;
          if ( v64 )
          {
LABEL_35:
            v114 = v40;
            v103 = v41;
            v67 = (char *)operator new(28 * v64);
            v41 = v103;
            v40 = v114;
          }
          else
          {
            v64 = 0;
            v67 = 0;
          }
          v68 = &v67[4 * (v65 >> 2)];
          v69 = &v67[28 * v64];
          *((_DWORD *)v68 + 2) = v109;
          *(_QWORD *)v68 = v105;
          *((_DWORD *)v68 + 3) = v41;
          *((float *)v68 + 4) = v62;
          *((_DWORD *)v68 + 5) = 0;
          *((_DWORD *)v68 + 6) = v40;
          v70 = v68 + 28;
          if ( v65 > 0 )
          {
            memcpy(&v68[28 * (v65 / -28)], v54, v65);
            v70 = v68 + 28;
          }
          *((_QWORD *)this + 31) = &v68[28 * (v65 / -28)];
          *((_QWORD *)this + 32) = v70;
          *((_QWORD *)this + 33) = v69;
          v58 = v117;
          if ( v54 )
          {
            operator delete(v54);
            v58 = v117;
          }
        }
        else
        {
          *(_DWORD *)(v46 + 8) = v109;
          *(_QWORD *)v46 = v105;
          *(_DWORD *)(v46 + 12) = v41;
          *(float *)(v46 + 16) = v62;
          *(_DWORD *)(v46 + 20) = 0;
          *(_DWORD *)(v46 + 24) = v40;
          *((_QWORD *)this + 32) += 28LL;
        }
        v71 = *((_DWORD *)this + 120);
        v72 = *((_QWORD *)this + 31);
        *(_DWORD *)(v72 + v120 + 12) = v71;
        *(_DWORD *)(v72 + v120 + 20) = 0;
        v73 = v58 + v59;
        *(_DWORD *)(v72 + v73 + 12) = v71;
        *(_DWORD *)(v72 + v73 + 20) = 0;
        return;
      }
      v55 = v19;
      v56 = v40;
      v57 = v41;
      operator delete(v24);
      v41 = v57;
      v40 = v56;
      v19 = v55;
      v46 = *((_QWORD *)this + 32);
    }
    else
    {
      *(_DWORD *)(v25 + 8) = v108;
      *(_QWORD *)v25 = v104;
      *(_DWORD *)(v25 + 12) = v41;
      *(float *)(v25 + 16) = v44;
      *(_DWORD *)(v25 + 20) = 0;
      *(_DWORD *)(v25 + 24) = v40;
      v46 = *((_QWORD *)this + 32) + 28LL;
      *((_QWORD *)this + 32) = v46;
    }
    v54 = (char *)*v116;
    goto LABEL_28;
  }
  v28 = ParticleThrottleFactor;
  v29 = v10
      / fminf(
          1.0,
          fmaxf(
            0.1,
            v28
          * (float)((float)((float)(fsqrt((float)(v118 * v118) + (float)((float)(v112 * v112) + (float)(v101 * v101)))
                                  + -200.0)
                          / -800.0)
                  + 1.0)));
  v30 = v2 - 1;
  v31 = v4 + v119;
  v32 = &v24[v31];
  if ( *(float *)&v24[v31 + 16] < v29 )
  {
    v33 = 28 * v30;
    if ( *(float *)&v24[28 * v30 + 16] < v29 )
    {
      v34 = v2 - 3;
      *((_DWORD *)v32 + 2) = *((_DWORD *)this + 114);
      *(_QWORD *)v32 = *v7;
      v35 = *((_QWORD *)this + 31);
      v36 = *(float *)(v35 + v27 - 108) - *((float *)this + 113);
      v37 = *(float *)(v35 + v27 - 104) - *((float *)this + 114);
      *(float *)&v24[v31 + 16] = fsqrt(
                                   (float)(v37 * v37)
                                 + (float)((float)(v36 * v36)
                                         + (float)((float)(*(float *)(v35 + v27 - 112) - v11)
                                                 * (float)(*(float *)(v35 + v27 - 112) - v11))));
      *(_DWORD *)(v35 + v33 + 8) = *((_DWORD *)this + 117);
      *(_QWORD *)(v35 + 28 * v30) = *(_QWORD *)v19;
      v38 = *((_QWORD *)this + 31);
      v39 = *(float *)(v38 + 28 * v34) - *((float *)this + 115);
      *(float *)(v35 + v33 + 16) = fsqrt(
                                     (float)((float)(*(float *)(v38 + 28 * v34 + 8) - *((float *)this + 117))
                                           * (float)(*(float *)(v38 + 28 * v34 + 8) - *((float *)this + 117)))
                                   + (float)((float)((float)(*(float *)(v38 + 28 * v34 + 4) - *((float *)this + 116))
                                                   * (float)(*(float *)(v38 + 28 * v34 + 4) - *((float *)this + 116)))
                                           + (float)(v39 * v39)));
      return;
    }
  }
  v121 = *((_DWORD *)this + 68);
  v74 = *((_DWORD *)this + 120);
  v110 = *((_DWORD *)this + 114);
  v106 = *v7;
  v75 = fsqrt(
          (float)((float)(*(float *)&v24[v31 + 8] - v15) * (float)(*(float *)&v24[v31 + 8] - v15))
        + (float)((float)((float)(*(float *)&v24[v31 + 4] - v14) * (float)(*(float *)&v24[v31 + 4] - v14))
                + (float)((float)(*(float *)v32 - v11) * (float)(*(float *)v32 - v11))));
  v76 = *((_QWORD *)this + 33);
  if ( v76 != v25 )
  {
    *(_DWORD *)(v25 + 8) = v110;
    *(_QWORD *)v25 = v106;
    *(_DWORD *)(v25 + 12) = v74;
    *(float *)(v25 + 16) = v75;
    *(_DWORD *)(v25 + 20) = 0;
    *(_DWORD *)(v25 + 24) = v121;
    v77 = *((_QWORD *)this + 32) + 28LL;
    *((_QWORD *)this + 32) = v77;
LABEL_54:
    v85 = (float *)*v116;
    goto LABEL_55;
  }
  v78 = 0x924924924924924LL;
  v79 = v76 - (_QWORD)v24;
  v80 = 0x6DB6DB6DB6DB6DB7LL * (v79 >> 2);
  if ( v80 + 1 > 0x924924924924924LL )
    goto LABEL_71;
  v115 = v2 - 1;
  if ( v80 >= 0x492492492492492LL )
    goto LABEL_49;
  v78 = 0xDB6DB6DB6DB6DB6ELL * (v79 >> 2);
  if ( v78 < v80 + 1 )
    v78 = v80 + 1;
  if ( v78 )
  {
LABEL_49:
    v81 = *((_DWORD *)this + 120);
    v82 = (char *)operator new(28 * v78);
    v30 = v2 - 1;
    v74 = v81;
    v19 = (char *)this + 460;
  }
  else
  {
    v78 = 0;
    v82 = 0;
  }
  v83 = &v82[4 * (v79 >> 2)];
  v84 = &v82[28 * v78];
  *((_DWORD *)v83 + 2) = v110;
  *(_QWORD *)v83 = v106;
  *((_DWORD *)v83 + 3) = v74;
  *((float *)v83 + 4) = v75;
  *((_DWORD *)v83 + 5) = 0;
  *((_DWORD *)v83 + 6) = v121;
  v77 = (__int64)(v83 + 28);
  v85 = (float *)&v83[28 * (v79 / -28)];
  if ( v79 > 0 )
  {
    v86 = &v83[28 * (v79 / -28)];
    v87 = v79;
    v88 = v74;
    memcpy(v86, v24, v87);
    v30 = v2 - 1;
    v74 = v88;
    v19 = (char *)this + 460;
  }
  *((_QWORD *)this + 31) = v85;
  *((_QWORD *)this + 32) = v77;
  *((_QWORD *)this + 33) = v84;
  if ( v24 )
  {
    v89 = v19;
    v90 = v74;
    operator delete(v24);
    v30 = v115;
    v74 = v90;
    v19 = v89;
    v77 = *((_QWORD *)this + 32);
    goto LABEL_54;
  }
LABEL_55:
  v111 = *((_DWORD *)v19 + 2);
  v107 = *(_QWORD *)v19;
  v91 = v85[7 * v30] - *((float *)this + 115);
  v92 = fsqrt(
          (float)((float)(v85[7 * v30 + 2] - *((float *)this + 117)) * (float)(v85[7 * v30 + 2] - *((float *)this + 117)))
        + (float)((float)((float)(v85[7 * v30 + 1] - *((float *)this + 116))
                        * (float)(v85[7 * v30 + 1] - *((float *)this + 116)))
                + (float)(v91 * v91)));
  v93 = *((_QWORD *)this + 33);
  if ( v77 != v93 )
  {
    *(_DWORD *)(v77 + 8) = v111;
    *(_QWORD *)v77 = v107;
    *(_DWORD *)(v77 + 12) = v74;
    *(float *)(v77 + 16) = v92;
    *(_DWORD *)(v77 + 20) = 0;
    *(_DWORD *)(v77 + 24) = v121;
    *((_QWORD *)this + 32) += 28LL;
    return;
  }
  v94 = 0x924924924924924LL;
  v95 = v93 - (_QWORD)v85;
  v96 = 0x6DB6DB6DB6DB6DB7LL * (v95 >> 2);
  if ( v96 + 1 > 0x924924924924924LL )
  {
LABEL_71:
    std::__vector_base_common<true>::__throw_length_error(v116);
    JUMPOUT(0x20AD2AA);
  }
  if ( v96 >= 0x492492492492492LL )
    goto LABEL_62;
  v94 = 0xDB6DB6DB6DB6DB6ELL * (v95 >> 2);
  if ( v94 < v96 + 1 )
    v94 = v96 + 1;
  if ( v94 )
  {
LABEL_62:
    v97 = v74;
    v98 = (char *)operator new(28 * v94);
    v74 = v97;
  }
  else
  {
    v94 = 0;
    v98 = 0;
  }
  v99 = &v98[4 * (v95 >> 2)];
  v100 = &v98[28 * v94];
  *((_DWORD *)v99 + 2) = v111;
  *(_QWORD *)v99 = v107;
  *((_DWORD *)v99 + 3) = v74;
  *((float *)v99 + 4) = v92;
  *((_DWORD *)v99 + 5) = 0;
  *((_DWORD *)v99 + 6) = v121;
  if ( v95 > 0 )
    memcpy(&v99[28 * (v95 / -28)], v85, v95);
  *((_QWORD *)this + 31) = &v99[28 * (v95 / -28)];
  *((_QWORD *)this + 32) = v99 + 28;
  *((_QWORD *)this + 33) = v100;
  if ( v85 )
    operator delete(v85);
}


// Address: 0x20ad2b0 | Name: _ZThn208_N3RBX8Graphics9TrailNode14updateBoundingEv
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::updateBounding(RBX::Graphics::TrailNode *this)
{
  RBX::Graphics::TrailNode::updateBounding((RBX::Graphics::TrailNode *)((char *)this - 208));
}


// Address: 0x20ad2c0 | Name: _ZN3RBX8Graphics9TrailNode10setEnabledEb
void __fastcall RBX::Graphics::TrailNode::setEnabled(RBX::Graphics::TrailNode *this, bool v)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // rax
  std::__vector_base<RBX::Graphics::TrailNode::Position>::value_type v8; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 484) != v )
  {
    *((_BYTE *)this + 484) = v;
    if ( v )
    {
      v2 = *((_QWORD *)this + 31);
      v3 = *((_QWORD *)this + 32);
      v4 = (v3 - v2) >> 2;
      if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * v4) < 3 )
      {
        *((_QWORD *)this + 32) = v2;
        *((_DWORD *)this + 99) = 0;
        *((_QWORD *)this + 46) = 0x7F7FFFFF7F7FFFFFLL;
        *((_DWORD *)this + 94) = 2139095039;
        *(_QWORD *)((char *)this + 380) = 0xFF7FFFFFFF7FFFFFLL;
        *((_DWORD *)this + 97) = -8388609;
        *((_BYTE *)this + 392) = 1;
        RBX::Graphics::TrailNode::resetStatus(this);
      }
      else
      {
        ++*((_DWORD *)this + 68);
        v5 = *(_OWORD *)(v3 - 28);
        *(_QWORD *)&v8.texcoord = *(_QWORD *)(v3 - 8);
        *(_OWORD *)&v8.pos.x = v5;
        v8.length = 0.0;
        if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * v4) > 0xFFFFFFFFFFFFFFFBLL )
          *((_QWORD *)this + 32) = 4 * v4 + v2 + 112;
        else
          std::vector<RBX::Graphics::TrailNode::Position>::__append(
            (RBX::Graphics::TrailNode *)((char *)this + 248),
            4u,
            &v8);
        RBX::Graphics::TrailNode::resetStatus(this);
        v6 = *((_QWORD *)this + 32);
        *(_DWORD *)(v6 - 76) = *(_DWORD *)(v6 - 20);
        *(_QWORD *)(v6 - 84) = *(_QWORD *)(v6 - 28);
        v7 = *((_QWORD *)this + 32);
        *(_DWORD *)(v7 - 104) = *(_DWORD *)(v7 - 20);
        *(_QWORD *)(v7 - 112) = *(_QWORD *)(v7 - 28);
      }
    }
    else
    {
      RBX::Graphics::SceneUpdater::notifySleeping(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 39) + 1616LL),
        (RBX::Graphics::TrailNode *)((char *)this + 152));
    }
  }
}


// Address: 0x20ad420 | Name: _ZN3RBX8Graphics9TrailNode7setLifeEf
void __fastcall RBX::Graphics::TrailNode::setLife(RBX::Graphics::TrailNode *this, float a2, float v)
{
  float v3; // xmm0_4
  __int64 v4; // rax
  __int64 i; // rcx

  v3 = fminf(20.0, fmaxf(0.0099999998, a2));
  if ( *((float *)this + 120) > v3 )
  {
    v4 = *((_QWORD *)this + 31);
    for ( i = *((_QWORD *)this + 32); i != v4; v4 += 28 )
    {
      if ( *(float *)(v4 + 12) > v3 )
        *(float *)(v4 + 12) = v3;
    }
  }
  *((float *)this + 120) = v3;
}


// Address: 0x20ad490 | Name: _ZN3RBX8Graphics9TrailNode13setColorCurveEPKNS_13ColorSequenceE
void __fastcall RBX::Graphics::TrailNode::setColorCurve(RBX::Graphics::TrailNode *this, const RBX::ColorSequence *v)
{
  __int64 v2; // rbx
  float v3; // xmm3_4
  float v4; // xmm3_4
  G3D::Vector3 v5[32]; // [rsp+0h] [rbp-328h] BYREF
  G3D::Vector3 s[35]; // [rsp+180h] [rbp-1A8h] BYREF

  v2 = 0;
  memset(v5, 0, sizeof(v5));
  memset(s, 0, 0x180u);
  RBX::ColorSequence::resample(v, v5, s, 32);
  do
  {
    v3 = v5[v2].z * 255.0;
    _mm_storel_ps(
      (double *)((char *)this + v2 * 12 + 624),
      _mm_mul_ps((__m128)*(unsigned __int64 *)&v5[v2].x, (__m128)xmmword_3EA130));
    *(float *)((char *)this + v2 * 12 + 632) = v3;
    v4 = v5[v2 + 1].z * 255.0;
    _mm_storel_ps(
      (double *)((char *)this + v2 * 12 + 636),
      _mm_mul_ps((__m128)*(unsigned __int64 *)&v5[v2 + 1].x, (__m128)xmmword_3EA130));
    *(float *)((char *)this + v2 * 12 + 644) = v4;
    v2 += 2;
  }
  while ( v2 != 32 );
}


// Address: 0x20ad570 | Name: _ZN3RBX8Graphics9TrailNode13setAlphaCurveEPKNS_14NumberSequenceE
void __fastcall RBX::Graphics::TrailNode::setAlphaCurve(RBX::Graphics::TrailNode *this, const RBX::NumberSequence *v)
{
  __m128 v2; // [rsp+0h] [rbp-108h] BYREF
  __m128 v3; // [rsp+10h] [rbp-F8h]
  __m128 v4; // [rsp+20h] [rbp-E8h]
  __m128 v5; // [rsp+30h] [rbp-D8h]
  __m128 v6; // [rsp+40h] [rbp-C8h]
  __m128 v7; // [rsp+50h] [rbp-B8h]
  __m128 v8; // [rsp+60h] [rbp-A8h]
  __m128 v9; // [rsp+70h] [rbp-98h]
  __m128 v10; // [rsp+80h] [rbp-88h]
  __m128 v11; // [rsp+90h] [rbp-78h]
  __m128 v12; // [rsp+A0h] [rbp-68h]
  __m128 v13; // [rsp+B0h] [rbp-58h]
  __m128 v14; // [rsp+C0h] [rbp-48h]
  __m128 v15; // [rsp+D0h] [rbp-38h]
  __m128 v16; // [rsp+E0h] [rbp-28h]
  __m128 v17; // [rsp+F0h] [rbp-18h]

  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v2 = 0;
  RBX::NumberSequence::resample(v, (RBX::Vector2 *)&v2, 0x20u, 0.0, 1.0);
  *((__m128 *)this + 31) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v2, v3, 221), _mm_shuffle_ps(v2, v3, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 32) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v4, v5, 221), _mm_shuffle_ps(v4, v5, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 33) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v6, v7, 221), _mm_shuffle_ps(v6, v7, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 34) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v8, v9, 221), _mm_shuffle_ps(v8, v9, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 35) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v10, v11, 221), _mm_shuffle_ps(v10, v11, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 36) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v12, v13, 221), _mm_shuffle_ps(v12, v13, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 37) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v14, v15, 221), _mm_shuffle_ps(v14, v15, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
  *((__m128 *)this + 38) = _mm_mul_ps(
                             _mm_sub_ps(
                               (__m128)stru_3E5460,
                               _mm_mul_ps(
                                 _mm_add_ps(_mm_shuffle_ps(v16, v17, 221), _mm_shuffle_ps(v16, v17, 136)),
                                 (__m128)xmmword_3E72A0)),
                             (__m128)xmmword_3E4EF0);
}


// Address: 0x20ad790 | Name: _ZN3RBX8Graphics9TrailNode10setTextureERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::TrailNode::setTexture(
        RBX::Graphics::TrailNode *this,
        const std::string *texture,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  unsigned __int64 v4; // rax
  const RBX::ContentId *v5; // r15
  RBX::Graphics::TextureRef v6; // xmm0
  boost::detail::sp_counted_base *v7; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::Graphics::TextureRef v9; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v11; // rbx
  RBX::Graphics::Technique *v12; // rdi
  RBX::Graphics::Technique *v13; // rdi
  RBX::Graphics::Technique *v14; // rdi
  boost::detail::sp_counted_base *v15; // rbx
  __m128i si128; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  RBX::Graphics::TextureRef v18; // [rsp+20h] [rbp-58h] BYREF
  RBX::Graphics::TextureRef v19; // [rsp+30h] [rbp-48h] BYREF
  __m128i v20[3]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*((_QWORD *)this + 40) || !*((_QWORD *)this + 42) )
    return;
  v18 = 0;
  v4 = *(unsigned __int8 *)texture;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)texture + 1) )
      goto LABEL_5;
LABEL_16:
    RBX::Graphics::TextureRef::TextureRef(
      (RBX::Graphics::TextureRef *)&si128,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*(_QWORD *)(*((_QWORD *)this + 39) + 1632LL) + 72LL),
      RBX::Graphics::TextureRef::Status::Status_Loaded);
    v9 = (RBX::Graphics::TextureRef)si128;
    si128 = 0;
    pi = v18.data.pn.pi_;
    v18 = v9;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v11 = (boost::detail::sp_counted_base *)si128.m128i_i64[1];
    if ( si128.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(si128.m128i_i64[1] + 8), 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    goto LABEL_24;
  }
  if ( !(v4 >> 1) )
    goto LABEL_16;
LABEL_5:
  v5 = *(const RBX::ContentId **)(*((_QWORD *)this + 39) + 1632LL);
  std::string::basic_string(&si128, texture);
  RBX::ContentId::CorrectBackslash((std::string *)&si128);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v19,
    v5,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&si128,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 1),
    55.0);
  v6 = v19;
  v19 = 0;
  v7 = v18.data.pn.pi_;
  v18 = v6;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = (volatile signed __int32 *)v19.data.pn.pi_;
  if ( v19.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v19.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (si128.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
LABEL_24:
  v12 = (RBX::Graphics::Technique *)*((_QWORD *)this + 40);
  v20[0] = _mm_cvtsi32_si128(1u);
  si128 = v20[0];
  RBX::Graphics::Technique::setTexture(v12, 0, &v18, (const RBX::Graphics::SamplerState *)&si128);
  v13 = (RBX::Graphics::Technique *)*((_QWORD *)this + 42);
  si128 = _mm_load_si128(v20);
  RBX::Graphics::Technique::setTexture(v13, 0, &v18, (const RBX::Graphics::SamplerState *)&si128);
  v14 = (RBX::Graphics::Technique *)*((_QWORD *)this + 44);
  if ( v14 )
  {
    si128 = _mm_cvtsi32_si128(1u);
    RBX::Graphics::Technique::setTexture(v14, 0, &v18, (const RBX::Graphics::SamplerState *)&si128);
  }
  v15 = v18.data.pn.pi_;
  if ( v18.data.pn.pi_ && !_InterlockedSub(&v18.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x20ada60 | Name: _ZN3RBX8Graphics9TrailNode12setMinLengthEf
void __fastcall RBX::Graphics::TrailNode::setMinLength(RBX::Graphics::TrailNode *this, float a2, float v)
{
  *((float *)this + 119) = a2;
}


// Address: 0x20ada70 | Name: _ZN3RBX8Graphics9TrailNode16setTextureLengthEf
void __fastcall RBX::Graphics::TrailNode::setTextureLength(RBX::Graphics::TrailNode *this, float a2, float v)
{
  *((float *)this + 102) = fmaxf(0.1, a2);
}


// Address: 0x20ada90 | Name: _ZN3RBX8Graphics9TrailNode14setTextureModeEi
void __fastcall RBX::Graphics::TrailNode::setTextureMode(RBX::Graphics::TrailNode *this, int v)
{
  *((_DWORD *)this + 103) = v;
}


// Address: 0x20adaa0 | Name: _ZN3RBX8Graphics9TrailNode14setAttachmentsEPNS_10AttachmentES3_
void __fastcall RBX::Graphics::TrailNode::setAttachments(
        RBX::Graphics::TrailNode *this,
        RBX::Attachment *attachment0,
        RBX::Attachment *attachment1)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  bool v8; // bp
  volatile signed __int32 *v9; // r13
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int128 v12; // xmm0
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rdi
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rdi
  _OWORD v18[4]; // [rsp+0h] [rbp-48h] BYREF

  v5 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        if ( *((RBX::Attachment **)this + 52) != attachment0 )
          goto LABEL_8;
        goto LABEL_11;
      }
    }
    v5 = 0;
    if ( attachment0 )
      goto LABEL_8;
  }
  else
  {
    v5 = 0;
    if ( attachment0 )
    {
LABEL_8:
      v8 = 0;
      if ( !v5 )
        goto LABEL_23;
      goto LABEL_20;
    }
  }
LABEL_11:
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 2);
    while ( v10 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
      if ( v11 == v10 )
      {
        v8 = *((_QWORD *)this + 54) == (_QWORD)attachment1;
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
        goto LABEL_19;
      }
    }
  }
  v8 = attachment1 == 0;
LABEL_19:
  if ( v5 )
  {
LABEL_20:
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
LABEL_23:
  if ( !v8 )
  {
    RBX::weak_from<RBX::Attachment>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v18, attachment0);
    v12 = v18[0];
    v18[0] = 0;
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 53);
    *((_OWORD *)this + 26) = v12;
    if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    v14 = *((_QWORD *)&v18[0] + 1);
    if ( *((_QWORD *)&v18[0] + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18[0] + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    RBX::weak_from<RBX::Attachment>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v18, attachment1);
    v15 = v18[0];
    v18[0] = 0;
    v16 = (volatile signed __int32 *)*((_QWORD *)this + 55);
    *((_OWORD *)this + 27) = v15;
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    v17 = *((_QWORD *)&v18[0] + 1);
    if ( *((_QWORD *)&v18[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18[0] + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    }
    *((_QWORD *)this + 32) = *((_QWORD *)this + 31);
    *((_DWORD *)this + 99) = 0;
    *((_QWORD *)this + 46) = 0x7F7FFFFF7F7FFFFFLL;
    *((_DWORD *)this + 94) = 2139095039;
    *(_QWORD *)((char *)this + 380) = 0xFF7FFFFFFF7FFFFFLL;
    *((_DWORD *)this + 97) = -8388609;
    *((_BYTE *)this + 392) = 1;
    RBX::Graphics::TrailNode::resetStatus(this);
  }
}


// Address: 0x20adce0 | Name: _ZN3RBX8Graphics9TrailNode13setFaceCameraEb
void __fastcall RBX::Graphics::TrailNode::setFaceCamera(RBX::Graphics::TrailNode *this, bool v)
{
  *((_BYTE *)this + 485) = v;
}


// Address: 0x20adcf0 | Name: _ZN3RBX8Graphics9TrailNode13setWidthCurveEPKNS_14NumberSequenceE
void __fastcall RBX::Graphics::TrailNode::setWidthCurve(RBX::Graphics::TrailNode *this, const RBX::NumberSequence *v)
{
  __m128 v2; // [rsp+0h] [rbp-108h] BYREF
  __m128 v3; // [rsp+10h] [rbp-F8h]
  __m128 v4; // [rsp+20h] [rbp-E8h]
  __m128 v5; // [rsp+30h] [rbp-D8h]
  __m128 v6; // [rsp+40h] [rbp-C8h]
  __m128 v7; // [rsp+50h] [rbp-B8h]
  __m128 v8; // [rsp+60h] [rbp-A8h]
  __m128 v9; // [rsp+70h] [rbp-98h]
  __m128 v10; // [rsp+80h] [rbp-88h]
  __m128 v11; // [rsp+90h] [rbp-78h]
  __m128 v12; // [rsp+A0h] [rbp-68h]
  __m128 v13; // [rsp+B0h] [rbp-58h]
  __m128 v14; // [rsp+C0h] [rbp-48h]
  __m128 v15; // [rsp+D0h] [rbp-38h]
  __m128 v16; // [rsp+E0h] [rbp-28h]
  __m128 v17; // [rsp+F0h] [rbp-18h]

  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v2 = 0;
  RBX::NumberSequence::resample(v, (RBX::Vector2 *)&v2, 0x20u, 0.0, 1.0);
  *((__m128 *)this + 63) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v2, v3, 221), _mm_shuffle_ps(v2, v3, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 64) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v4, v5, 221), _mm_shuffle_ps(v4, v5, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 65) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v6, v7, 221), _mm_shuffle_ps(v6, v7, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 66) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v8, v9, 221), _mm_shuffle_ps(v8, v9, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 67) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v10, v11, 221), _mm_shuffle_ps(v10, v11, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 68) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v12, v13, 221), _mm_shuffle_ps(v12, v13, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 69) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v14, v15, 221), _mm_shuffle_ps(v14, v15, 136)),
                             (__m128)xmmword_3E72A0);
  *((__m128 *)this + 70) = _mm_mul_ps(
                             _mm_add_ps(_mm_shuffle_ps(v16, v17, 221), _mm_shuffle_ps(v16, v17, 136)),
                             (__m128)xmmword_3E72A0);
}


// Address: 0x20adec0 | Name: _ZN3RBX8Graphics20removeLongerSegmentsERNSt3__16vectorINS0_9TrailNode8PositionENS1_9allocatorIS4_EEEEifRi
void __fastcall RBX::Graphics::removeLongerSegments(
        std::vector<RBX::Graphics::TrailNode::Position> *plist,
        int begin,
        float maxLength,
        int *missedBounding)
{
  __int64 v6; // rax
  char *v7; // rdx
  __int64 v8; // rbx
  float *v9; // rcx
  int v10; // edi
  __int64 v11; // rbx
  float v12; // xmm1_4
  char *v13; // r12
  _BYTE *v14; // rsi
  signed __int64 v15; // rdx
  __int64 v16; // rbx
  char *v17; // r12

  v6 = *(_QWORD *)plist;
  v7 = (char *)*((_QWORD *)plist + 1);
  v8 = (int)(-1227133513 * ((__int64)&v7[-*(_QWORD *)plist] >> 2));
  v9 = (float *)(*(_QWORD *)plist + 28 * v8 - 12);
  v10 = begin - v8;
  v11 = v8 - 2;
  v12 = 0.0;
  while ( v11 > begin )
  {
    v12 = v12 + (float)((float)(*(v9 - 7) + *v9) * 0.5);
    v9 -= 14;
    v10 += 2;
    v11 -= 2;
    if ( v12 > maxLength )
    {
      *missedBounding -= v10;
      if ( v10 )
      {
        v13 = (char *)(v6 + 28LL * begin);
        v14 = (_BYTE *)(28LL * begin + v6 + 28LL * -v10);
        v15 = v7 - v14;
        v16 = 0x6DB6DB6DB6DB6DB7LL * (v15 >> 2);
        if ( v15 )
        {
          memmove(v13, v14, v15);
          v6 = *(_QWORD *)plist;
        }
        v17 = &v13[28 * v16];
        *((_QWORD *)plist + 1) = v17;
        v7 = v17;
      }
      if ( &v7[-v6] == (char *)&inputbuff.encodingTable[1] )
        *missedBounding = 20;
      return;
    }
  }
}


// Address: 0x20adfd0 | Name: _ZN3RBX8Graphics9TrailNode4killEi
void __fastcall RBX::Graphics::TrailNode::kill(RBX::Graphics::TrailNode *this, int num)
{
  __int64 v2; // rbx
  const void *v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // rbx

  *((_DWORD *)this + 99) += num;
  v2 = *((_QWORD *)this + 31);
  if ( num )
  {
    v3 = (const void *)(v2 + 28LL * num);
    v4 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 32) - (_QWORD)v3) >> 2);
    if ( *((const void **)this + 32) != v3 )
      memmove(*((void **)this + 31), v3, *((_QWORD *)this + 32) - (_QWORD)v3);
    v5 = *((_QWORD *)this + 31);
    v6 = 28 * v4 + v2;
    *((_QWORD *)this + 32) = v6;
  }
  else
  {
    v5 = *((_QWORD *)this + 31);
    v6 = *((_QWORD *)this + 32);
  }
  if ( v6 - v5 == 56 )
    *((_DWORD *)this + 99) = 20;
}


// Address: 0x20ae070 | Name: _ZN3RBX8Graphics19remapTextureStretchERNSt3__16vectorINS0_9TrailNode8PositionENS1_9allocatorIS4_EEEEiif
void __fastcall RBX::Graphics::remapTextureStretch(
        std::vector<RBX::Graphics::TrailNode::Position> *plist,
        int begin,
        int end,
        float textureLength)
{
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // r10d
  float v7; // xmm1_4
  float v8; // xmm2_4
  __int64 v9; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  float *v12; // rcx
  int v13; // edx
  float v14; // xmm3_4
  float v15; // xmm0_4
  __int64 v16; // rax
  float *v17; // rdx

  v4 = *(_QWORD *)plist;
  *(_DWORD *)(v4 + end + 3 * (9LL * end - 18) - 2 + 20) = 0;
  v5 = end - 1LL;
  *(_DWORD *)(v4 + end + 27 * v5 - 1 + 20) = 0;
  v6 = begin + 2;
  v7 = 0.0;
  v8 = 0.0;
  if ( begin + 2 < end - 1 )
  {
    v9 = v6;
    v10 = v5 + ~(__int64)v6;
    if ( (((_BYTE)end - 1 + ~(_BYTE)v6) & 2) != 0 )
    {
      v8 = 0.0;
      v7 = 0.0;
      v6 = begin;
      if ( v10 < 2 )
        goto LABEL_8;
    }
    else
    {
      v8 = *(float *)(v4 + 28LL * v6 + 16) + 0.0;
      v7 = *(float *)(v4 + 28LL * (begin + 3) + 16) + 0.0;
      v9 = v6 + 2LL;
      if ( v10 < 2 )
        goto LABEL_8;
    }
    v11 = (v9 << 32) + 0x300000000LL;
    v12 = (float *)(v4 + 28 * v9 + 72);
    do
    {
      v8 = (float)(v8 + *(v12 - 14)) + *v12;
      v7 = (float)(v7 + *(float *)(v4 + v6 + 3 * (9LL * v6 + 27) + 3 + 16)) + *(float *)(v4 + 28 * (v11 >> 32) + 16);
      v11 += 0x400000000LL;
      v12 += 28;
      v6 = v9 + 2;
      v9 += 4;
    }
    while ( v9 < v5 );
  }
LABEL_8:
  v13 = end - 4;
  if ( v13 >= begin )
  {
    v14 = textureLength / v8;
    v15 = textureLength / v7;
    v16 = v13;
    v17 = (float *)(v4 + 28LL * v13 + 104);
    do
    {
      *(v17 - 21) = (float)(*(v17 - 8) * v14) + *(v17 - 7);
      *(v17 - 14) = (float)(*(v17 - 1) * v15) + *v17;
      v17 -= 14;
      v16 -= 2;
    }
    while ( v16 >= begin );
  }
}


// Address: 0x20ae220 | Name: _ZN3RBX8Graphics9TrailNode12remapTextureEv
void __fastcall RBX::Graphics::TrailNode::remapTexture(RBX::Graphics::TrailNode *this)
{
  __int64 v1; // r10
  __int64 v2; // rcx
  int v3; // esi
  int v4; // ebp
  __int64 v5; // r11
  __int64 v6; // r14
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // r13
  float v10; // xmm1_4
  __int64 v11; // rdx
  __int64 v12; // rsi
  int v13; // ebp
  __int64 v14; // rbx
  float v15; // xmm3_4
  float v16; // xmm2_4
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  float *v19; // r8
  __int64 v20; // rcx
  float v21; // xmm4_4
  float v22; // xmm1_4
  float *v23; // rdx
  float v24; // xmm2_4
  unsigned __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  float *v28; // rax
  float v29; // xmm0_4
  unsigned __int64 v30; // rdx
  __int64 v31; // rbp
  __int64 v32; // rbx
  float *v33; // rax
  float v34; // xmm1_4
  float v35; // xmm0_4
  float v36; // xmm1_4
  int v37; // edx
  __int64 i; // r10

  v1 = *((_QWORD *)this + 31);
  v2 = *((_QWORD *)this + 32);
  v3 = -1227133513 * ((v2 - v1) >> 2);
  v4 = *((_DWORD *)this + 103);
  if ( v4 == 1 )
  {
    v25 = 0xB6DB6DB700000000LL * ((*((_QWORD *)this + 32) - v1) >> 2);
    *(_DWORD *)(v1 + 28 * ((__int64)(v25 - 0x200000000LL) >> 32) + 20) = 0;
    *(_DWORD *)(v1 + 28 * ((__int64)(v25 - 0x100000000LL) >> 32) + 20) = 0;
    if ( v3 >= 4 )
    {
      v26 = (__int64)(v25 - 0x400000000LL) >> 32;
      v27 = v26 + 2;
      v28 = (float *)(v1 + 28 * v26 + 104);
      do
      {
        if ( *((_DWORD *)v28 - 20) != *((_DWORD *)v28 - 6) )
          break;
        v29 = fmaxf(*(v28 - 1), *(v28 - 8)) / *((float *)this + 102);
        *(v28 - 21) = *(v28 - 7) + v29;
        *(v28 - 14) = v29 + *v28;
        v28 -= 14;
        v27 -= 2;
      }
      while ( v27 > 1 );
    }
  }
  else if ( v4 )
  {
    if ( v3 >= 3 )
    {
      v30 = 0xB6DB6DB700000000LL * ((*((_QWORD *)this + 32) - v1) >> 2);
      v31 = (__int64)(v30 - 0x300000000LL) >> 32;
      if ( *(_DWORD *)(v1 + 28 * ((__int64)(v30 - 0x100000000LL) >> 32) + 24) == *(_DWORD *)(v1 + 28 * v31 + 24) )
      {
        v32 = 28 * ((__int64)(v30 - 0x200000000LL) >> 32);
        v33 = (float *)(v1 + v32 + 16);
        if ( *v33 <= *(float *)(v2 - 12) )
          v33 = (float *)(v2 - 12);
        v34 = *v33 / *((float *)this + 102);
        *(float *)(v2 - 8) = *(float *)(v1 + 28 * ((__int64)(v30 - 0x400000000LL) >> 32) + 20) - v34;
        v35 = *(float *)(v1 + 28 * v31 + 20) - v34;
        *(float *)(v1 + v32 + 20) = v35;
        v36 = *(float *)(v1 + 20);
        v37 = (int)v36;
        if ( (int)v36 <= -5001 && v35 < -10000.0 && v1 != v2 )
        {
          *(float *)(v1 + 20) = v36 - (float)v37;
          for ( i = v1 + 28; v2 != i; i += 28 )
            *(float *)(i + 20) = *(float *)(i + 20) - (float)v37;
        }
      }
    }
  }
  else if ( v3 >= 2 )
  {
    v5 = -1227133513 * (unsigned int)((v2 - v1) >> 2) - 2;
    v6 = (__int64)(0xB6DB6DB700000000LL * ((*((_QWORD *)this + 32) - v1) >> 2) - 0x100000000LL) >> 32;
    v7 = 0;
    v8 = 0;
    while ( v7 != v5 )
    {
      v9 = v7 + 2;
      if ( *(_DWORD *)(v1 + 28 * v7 + 24) != *(_DWORD *)(v1 + 28 * v7 + 80) )
        goto LABEL_8;
LABEL_20:
      v7 = v9;
      if ( v9 >= v6 )
        return;
    }
    v9 = v7 + 2;
LABEL_8:
    v10 = *((float *)this + 102);
    v11 = 28 * v7;
    *(_DWORD *)(v1 + 28 * v7 + 20) = 0;
    v12 = v7 | 1;
    *(_DWORD *)(v1 + 28 * (v7 | 1) + 20) = 0;
    v13 = v8 + 2;
    v14 = v8 + 2;
    v15 = 0.0;
    v16 = 0.0;
    if ( (v7 | 1) > v14 )
    {
      v17 = v12 + ~(__int64)v13;
      v16 = 0.0;
      if ( (((_BYTE)v12 + ~(_BYTE)v13) & 2) == 0 )
      {
        v16 = *(float *)(v1 + 28LL * v13 + 16) + 0.0;
        v15 = *(float *)(v1 + 28LL * (v8 + 3) + 16) + 0.0;
        v14 = v13 + 2LL;
        if ( v17 < 2 )
          goto LABEL_15;
LABEL_13:
        v18 = (v14 << 32) + 0x300000000LL;
        v19 = (float *)(v1 + 72 + 28 * v14);
        do
        {
          v16 = (float)(v16 + *(v19 - 14)) + *v19;
          v15 = (float)(v15 + *(float *)(v1 + v13 + 3 * (9LL * v13 + 27) + 3 + 16))
              + *(float *)(v1 + 28 * (v18 >> 32) + 16);
          v18 += 0x400000000LL;
          v13 = v14 + 2;
          v19 += 28;
          v14 += 4;
        }
        while ( v14 < v12 );
        goto LABEL_15;
      }
      v15 = 0.0;
      v13 = v8;
      if ( v17 >= 2 )
        goto LABEL_13;
    }
LABEL_15:
    v20 = v7 - 2;
    if ( v20 >= v8 )
    {
      v21 = v10 / v16;
      v22 = v10 / v15;
      v23 = (float *)(v1 - 36 + v11);
      v24 = 0.0;
      while ( 1 )
      {
        *v23 = (float)(v23[13] * v21) + v24;
        *(float *)(v1 + 28 * (v20 | 1) + 20) = (float)(v23[20] * v22) + v23[21];
        v20 -= 2;
        if ( v20 < v8 )
          break;
        v24 = *v23;
        v23 -= 14;
      }
    }
    v8 = v9;
    goto LABEL_20;
  }
}


// Address: 0x20ae6b0 | Name: _ZN3RBX8Graphics9TrailNode12updateEffectEPNS0_11PlaneEffect11PlaneVertexEj
unsigned int __fastcall RBX::Graphics::TrailNode::updateEffect(
        RBX::Graphics::TrailNode *this,
        RBX::Graphics::PlaneEffect::PlaneVertex *buffer,
        unsigned int maxCount)
{
  unsigned int result; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned int v9; // esi
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // r15d
  __m128 v13; // xmm12
  __m128 v14; // xmm5
  __m128 v15; // xmm6
  float v16; // r8d
  float v17; // xmm10_4
  float v18; // r13d
  __int64 v19; // rbp
  __m128 v20; // xmm11
  float v21; // esi
  float v22; // r12d
  __m128i v23; // xmm1
  __m128 v24; // xmm4
  __m128 v25; // xmm8
  float v26; // xmm0_4
  float v27; // xmm6_4
  float v28; // xmm11_4
  float v29; // xmm1_4
  __m128 v30; // xmm0
  float v31; // xmm2_4
  __m128 v32; // xmm1
  __m128i v33; // xmm0
  __int64 v34; // rsi
  __int64 v35; // rax
  __m128 v36; // xmm0
  __m128 v37; // xmm3
  __m128 v38; // xmm9
  __m128 v39; // xmm1
  __m128 v40; // xmm1
  __m128 v41; // xmm2
  __m128 v42; // xmm1
  __m128 v43; // xmm2
  __m128 v44; // xmm4
  __m128 v45; // xmm1
  __m128 v46; // xmm2
  __m128 v47; // xmm4
  __m128 v48; // xmm7
  __m128 v49; // xmm0
  float v50; // xmm0_4
  __m128 v51; // xmm1
  __m128 v52; // xmm9
  float v53; // xmm2_4
  float v54; // xmm8_4
  float v55; // xmm1_4
  __m128 v56; // xmm0
  __m128d v57; // xmm0
  __m128 v58; // xmm4
  __m128 v59; // xmm0
  float v60; // xmm0_4
  __m128 v61; // xmm1
  __m128 v62; // xmm0
  float v63; // xmm0_4
  __m128 v64; // xmm1
  float v65; // xmm0_4
  float v66; // xmm6_4
  float v67; // xmm11_4
  float v68; // xmm0_4
  float v69; // xmm1_4
  float v70; // xmm2_4
  float v71; // xmm0_4
  __m128 v72; // xmm6
  float v73; // xmm8_4
  __m128 v74; // xmm7
  __m128 v75; // xmm3
  __m128i v76; // xmm5
  __m128i v77; // xmm3
  float v78; // xmm0_4
  int v79; // eax
  float v80; // xmm0_4
  __int64 v81; // rdx
  float v82; // xmm1_4
  int v83; // eax
  int v84; // ecx
  int v85; // edi
  int v86; // ebp
  float v87; // xmm4_4
  float v88; // xmm0_4
  float v89; // xmm3_4
  float v90; // xmm6_4
  float v91; // xmm11_4
  float v92; // xmm0_4
  float v93; // xmm1_4
  float v94; // xmm2_4
  float v95; // xmm6_4
  float v96; // xmm3_4
  float v97; // xmm5_4
  float v98; // [rsp+Ch] [rbp-10Ch]
  int v99; // [rsp+10h] [rbp-108h]
  float v100; // [rsp+14h] [rbp-104h]
  float v101; // [rsp+1Ch] [rbp-FCh]
  __m128 v102; // [rsp+20h] [rbp-F8h]
  __m128 v103; // [rsp+30h] [rbp-E8h]
  int v104; // [rsp+48h] [rbp-D0h]
  unsigned __int64 v105; // [rsp+50h] [rbp-C8h]
  double v106; // [rsp+58h] [rbp-C0h]
  __m128 v107; // [rsp+60h] [rbp-B8h]
  __m128 v108; // [rsp+A0h] [rbp-78h]
  __m128 v109; // [rsp+B0h] [rbp-68h]
  __m128 v110; // [rsp+C0h] [rbp-58h]
  __m128 v111; // [rsp+D0h] [rbp-48h]

  result = 0;
  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 32) - *((_QWORD *)this + 31)) >> 2)) >= 3 )
  {
    RBX::Graphics::TrailNode::remapTexture(this);
    v7 = *((_QWORD *)this + 31);
    v8 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 32) - v7) >> 2);
    v9 = -1227133513 * ((*((_QWORD *)this + 32) - v7) >> 2) - maxCount;
    v10 = 0;
    if ( v8 > maxCount )
      v10 = v9;
    if ( v8 - 1 > v10 )
    {
      v11 = *((_QWORD *)this + 39);
      v109 = (__m128)*(unsigned int *)(v11 + 16);
      v101 = *(float *)(v11 + 20);
      v108 = (__m128)*(unsigned int *)(v11 + 24);
      v12 = v10 + 1;
      v103 = 0;
      v13 = (__m128)0x3F800000u;
      v14 = *(__m128 *)&stru_3EB1B0.x;
      v104 = v10;
      v100 = 0.0;
      while ( 1 )
      {
        v15 = (__m128)*(unsigned __int64 *)(v7 + 28 * v10);
        v16 = *(float *)(v7 + 28 * v10 + 8);
        v17 = *(float *)(v7 + 28 * v10 + 12);
        v18 = *(float *)(v7 + 28 * v10 + 20);
        v19 = 28LL * v12;
        v20 = (__m128)*(unsigned __int64 *)(v7 + v19);
        v21 = *(float *)(v7 + v19 + 8);
        v22 = *(float *)(v7 + v19 + 20);
        if ( *((_BYTE *)this + 485) )
        {
          v23 = _mm_cvtsi32_si128(LODWORD(v16));
          v25 = (__m128)v23;
          v24 = _mm_mul_ps(_mm_add_ps(v15, v20), v14);
          v25.m128_f32[0] = (float)(*(float *)v23.m128i_i32 + v21) * 0.5;
          if ( v8 - 2 != v10 )
          {
            v98 = *(float *)(v7 + v19 + 8);
            *(float *)&v99 = COERCE_FLOAT(_mm_cvtsi128_si32(v23));
            v34 = 28LL * (v12 + 1);
            v35 = 28LL * (v12 + 2);
            v36 = (__m128)*(unsigned int *)(v7 + v34);
            v37 = (__m128)*(unsigned int *)(v7 + v34 + 8);
            v36.m128_f32[0] = (float)(v36.m128_f32[0] + *(float *)(v7 + v35)) * 0.5;
            v37.m128_f32[0] = (float)(v37.m128_f32[0] + *(float *)(v7 + v35 + 8)) * 0.5;
            v38 = _mm_shuffle_ps(v24, v24, 229);
            v39 = _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + v35 + 4), v36);
            v102 = v24;
            v36.m128_f32[0] = v36.m128_f32[0] - v24.m128_f32[0];
            v40 = _mm_mul_ps(_mm_add_ps(v39, _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + v34 + 4), v24)), v14);
            v48 = v38;
            v41 = v25;
            v48.m128_f32[0] = (float)(v38.m128_f32[0] + v40.m128_f32[0]) * 0.5;
            v41.m128_f32[0] = (float)(v25.m128_f32[0] + v37.m128_f32[0]) * 0.5;
            v110 = v38;
            v42 = _mm_sub_ps(v40, _mm_shuffle_ps(_mm_shuffle_ps(v109, v38, 0), v38, 226));
            v48.m128_f32[0] = v48.m128_f32[0] - v101;
            v111 = v25;
            v43 = _mm_sub_ps(_mm_unpacklo_ps(v41, v37), _mm_shuffle_ps(_mm_shuffle_ps(v25, v108, 0), v108, 226));
            v37.m128_f32[0] = _mm_shuffle_ps(v42, v42, 229).m128_f32[0] * v42.m128_f32[0];
            v44 = _mm_mul_ps(v42, v43);
            v45 = _mm_unpacklo_ps(v48, v43);
            v46 = _mm_shuffle_ps(v43, v43, 229);
            v47 = _mm_sub_ps(v44, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v36, v46, 0), v46, 226), v45));
            v48.m128_f32[0] = (float)(v48.m128_f32[0] * v36.m128_f32[0]) - v37.m128_f32[0];
            v49 = _mm_mul_ps(v47, v47);
            v50 = fsqrt(
                    (float)(v48.m128_f32[0] * v48.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0] + v49.m128_f32[0]));
            if ( v50 >= 0.0000001 )
            {
              if ( v50 >= 1.00001 || v50 <= 0.99998999 )
              {
                v51 = v13;
                v51.m128_f32[0] = v13.m128_f32[0] / v50;
                v48.m128_f32[0] = v48.m128_f32[0] * (float)(v13.m128_f32[0] / v50);
                v47 = _mm_mul_ps(v47, _mm_shuffle_ps(v51, v51, 224));
              }
            }
            else
            {
              v48 = 0;
              v47 = 0;
            }
            v52 = v102;
            v53 = *(float *)&v99;
            v54 = *(float *)(v7 + v19 + 8);
            v55 = _mm_shuffle_ps(v47, v47, 229).m128_f32[0];
            v56 = v48;
            v56.m128_f32[0] = (float)(v48.m128_f32[0] * v48.m128_f32[0])
                            + (float)((float)(v55 * v55) + (float)(v47.m128_f32[0] * v47.m128_f32[0]));
            if ( v56.m128_f32[0] == 0.0 )
              goto LABEL_16;
            v57 = (__m128d)_mm_and_ps(v56, (__m128)xmmword_3E5B40);
            v106 = *(float *)v57.m128d_f64;
            *(double *)&v105 = *(float *)v57.m128d_f64 + 1.0;
            v107 = v47;
            v57.m128d_f64[0] = G3D::inf();
            v58 = v107;
            v54 = v98;
            v52 = v102;
            v14 = *(__m128 *)&stru_3EB1B0.x;
            v13 = (__m128)0x3F800000u;
            v57.m128d_f64[0] = _mm_cmpeq_sd(v57, (__m128d)v105).m128d_f64[0];
            v53 = *(float *)&v99;
            if ( COERCE_DOUBLE(
                   *(_QWORD *)&v57.m128d_f64[0] & 0x3EE4F8B580000000LL
                 | ~*(_QWORD *)&v57.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v105 * 0.000009999999747378752)) >= v106 )
            {
LABEL_16:
              v58 = _mm_sub_ps(v15, v20);
              v48.m128_f32[0] = v53 - v54;
              v59 = _mm_mul_ps(v58, v58);
              v60 = fsqrt(
                      (float)(v48.m128_f32[0] * v48.m128_f32[0])
                    + (float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0] + v59.m128_f32[0]));
              if ( v60 < 0.0000001 )
              {
                v48.m128_i32[0] = 0;
                v58 = 0;
                if ( v12 == 1 )
                  goto LABEL_28;
                goto LABEL_23;
              }
              if ( v60 >= 1.00001 || v60 <= 0.99998999 )
              {
                v61 = v13;
                v61.m128_f32[0] = v13.m128_f32[0] / v60;
                v48.m128_f32[0] = v48.m128_f32[0] * (float)(v13.m128_f32[0] / v60);
                v58 = _mm_mul_ps(v58, _mm_shuffle_ps(v61, v61, 224));
              }
            }
            if ( v12 == 1 )
            {
LABEL_28:
              v65 = v15.m128_f32[0] - v20.m128_f32[0];
              v66 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
              v67 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
              v68 = fsqrt(
                      (float)((float)(v53 - v54) * (float)(v53 - v54))
                    + (float)((float)((float)(v66 - v67) * (float)(v66 - v67)) + (float)(v65 * v65)))
                  * 0.5;
              v69 = v68 * v58.m128_f32[0];
              v70 = _mm_shuffle_ps(v58, v58, 229).m128_f32[0] * v68;
              v71 = v68 * v48.m128_f32[0];
              v72 = v52;
              v72.m128_f32[0] = v52.m128_f32[0] + v69;
              v73 = v48.m128_f32[0];
              v74 = v110;
              v75 = v110;
              v75.m128_f32[0] = v110.m128_f32[0] + v70;
              v15 = _mm_unpacklo_ps(v72, v75);
              v76 = (__m128i)v111;
              v77 = (__m128i)v111;
              *(float *)v77.m128i_i32 = v111.m128_f32[0] + v71;
              v16 = COERCE_FLOAT(_mm_cvtsi128_si32(v77));
              v52.m128_f32[0] = v52.m128_f32[0] - v69;
              v74.m128_f32[0] = v110.m128_f32[0] - v70;
              *(float *)v76.m128i_i32 = v111.m128_f32[0] - v71;
              v21 = COERCE_FLOAT(_mm_cvtsi128_si32(v76));
              v20 = _mm_unpacklo_ps(v52, v74);
              v103 = v58;
              v100 = v73;
              goto LABEL_29;
            }
LABEL_23:
            v58 = _mm_add_ps(v58, _mm_mul_ps(_mm_sub_ps(v103, v58), v14));
            v48.m128_f32[0] = v48.m128_f32[0] + (float)((float)(v100 - v48.m128_f32[0]) * 0.5);
            v62 = _mm_mul_ps(v58, v58);
            v63 = fsqrt(
                    (float)(v48.m128_f32[0] * v48.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0] + v62.m128_f32[0]));
            if ( v63 >= 0.0000001 )
            {
              if ( v63 >= 1.00001 || v63 <= 0.99998999 )
              {
                v64 = v13;
                v64.m128_f32[0] = v13.m128_f32[0] / v63;
                v48.m128_f32[0] = v48.m128_f32[0] * (float)(v13.m128_f32[0] / v63);
                v58 = _mm_mul_ps(v58, _mm_shuffle_ps(v64, v64, 224));
              }
            }
            else
            {
              v48.m128_i32[0] = 0;
              v58 = 0;
            }
            goto LABEL_28;
          }
          v26 = v15.m128_f32[0] - v20.m128_f32[0];
          v27 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
          v28 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
          v29 = (float)((float)(*(float *)v23.m128i_i32 - v21) * (float)(*(float *)v23.m128i_i32 - v21))
              + (float)((float)((float)(v27 - v28) * (float)(v27 - v28)) + (float)(v26 * v26));
          v30 = 0;
          v30.m128_f32[0] = fsqrt(v29) * 0.5;
          v31 = v100 * v30.m128_f32[0];
          v32 = _mm_mul_ps(v103, _mm_shuffle_ps(v30, v30, 224));
          v15 = _mm_add_ps(v24, v32);
          v33 = (__m128i)v25;
          *(float *)v33.m128i_i32 = v25.m128_f32[0] + v31;
          v16 = COERCE_FLOAT(_mm_cvtsi128_si32(v33));
          v103 = v32;
          v100 = v31;
          v25.m128_f32[0] = v25.m128_f32[0] - v31;
          v21 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v25));
          v20 = _mm_sub_ps(v24, v32);
        }
LABEL_29:
        v78 = (float)((float)(v13.m128_f32[0] - (float)(v17 / *((float *)this + 120))) * 0.99900001) * 31.0;
        v79 = (int)v78;
        v80 = v78 - (float)(int)v78;
        v81 = v79;
        v82 = *((float *)this + v79 + 124);
        v83 = (int)(float)((float)((float)(*((float *)this + v79 + 125) - v82) * v80) + v82);
        v84 = (int)(float)((float)((float)(*((float *)this + 3 * v81 + 159) - *((float *)this + 3 * v81 + 156)) * v80)
                         + *((float *)this + 3 * v81 + 156));
        v85 = (int)(float)((float)((float)(*((float *)this + 3 * v81 + 160) - *((float *)this + 3 * v81 + 157)) * v80)
                         + *((float *)this + 3 * v81 + 157));
        v86 = (int)(float)((float)((float)(*((float *)this + 3 * v81 + 161) - *((float *)this + 3 * v81 + 158)) * v80)
                         + *((float *)this + 3 * v81 + 158));
        v87 = (float)((float)(*((float *)this + v81 + 253) - *((float *)this + v81 + 252)) * v80)
            + *((float *)this + v81 + 252);
        v88 = v20.m128_f32[0] + v15.m128_f32[0];
        v89 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
        v90 = v15.m128_f32[0] - v20.m128_f32[0];
        v91 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
        v92 = v88 * 0.5;
        v93 = (float)(v91 + v89) * 0.5;
        v94 = (float)(v21 + v16) * 0.5;
        v95 = (float)(v90 * 0.5) * v87;
        v96 = (float)((float)(v89 - v91) * 0.5) * v87;
        v97 = (float)((float)(v16 - v21) * 0.5) * v87;
        buffer->x = v92 + v95;
        buffer->y = v93 + v96;
        buffer->z = v94 + v97;
        buffer->u = 0.0;
        buffer->v = v18;
        buffer->color[0] = v84;
        buffer->color[1] = v85;
        buffer->color[2] = v86;
        buffer->color[3] = v83;
        buffer[1].x = v92 - v95;
        buffer[1].y = v93 - v96;
        buffer[1].z = v94 - v97;
        buffer[1].u = 1.0;
        buffer[1].v = v22;
        buffer[1].color[0] = v84;
        buffer[1].color[1] = v85;
        buffer[1].color[2] = v86;
        buffer[1].color[3] = v83;
        v10 = v12 + 1;
        v7 = *((_QWORD *)this + 31);
        v8 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 32) - v7) >> 2);
        v12 += 2;
        buffer += 2;
        v14 = *(__m128 *)&stru_3EB1B0.x;
        if ( v8 - 1 <= v10 )
        {
          LODWORD(v10) = v104;
          return v8 - v10;
        }
      }
    }
    return v8 - v10;
  }
  return result;
}


// Address: 0x20aeef0 | Name: _ZThn208_N3RBX8Graphics9TrailNode12updateEffectEPNS0_11PlaneEffect11PlaneVertexEj
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::updateEffect(
        RBX::Graphics::TrailNode *this,
        RBX::Graphics::PlaneEffect::PlaneVertex *buffer,
        unsigned int maxCount)
{
  RBX::Graphics::TrailNode::updateEffect((RBX::Graphics::TrailNode *)((char *)this - 208), buffer, maxCount);
}


// Address: 0x20aef00 | Name: _ZN3RBX8Graphics9TrailNode5queueERNS0_11RenderQueueEjj
void __fastcall RBX::Graphics::TrailNode::queue(
        RBX::Graphics::TrailNode *this,
        RBX::Graphics::RenderQueue *rq,
        unsigned int offset,
        unsigned int count)
{
  float v4; // xmm1_4
  bool v7; // al
  float v8; // xmm0_4
  RBX::Graphics::Technique **v9; // rax
  RBX::Graphics::Technique *v10; // r13
  const RBX::Graphics::RenderCamera *v11; // rbp
  int v12; // eax
  float v13; // xmm0_4
  _OWORD *v14; // rax
  __int128 v15; // xmm0
  float v16; // [rsp+Ch] [rbp-6Ch]
  _DWORD data[6]; // [rsp+10h] [rbp-68h] BYREF
  RBX::Graphics::RenderOperation __x; // [rsp+28h] [rbp-50h] BYREF

  v16 = *((float *)this + 9);
  v7 = RBX::FrameRateManager::getShadingSqDistance(
         *(const RBX::FrameRateManager_0 **)(*((_QWORD *)this + 39) + 1664LL),
         *(RBX::LightingTechnology_0 *)(*((_QWORD *)this + 39) + 2000LL)) > v16
    && RBX::Graphics::VisualEngine::isShadowmap(*((const RBX::Graphics::VisualEngine **)this + 39));
  v8 = *((float *)this + 122);
  if ( v8 <= 0.001 )
  {
    v9 = (RBX::Graphics::Technique **)((char *)this + 320);
  }
  else if ( v7 )
  {
    v9 = (RBX::Graphics::Technique **)((char *)this + 352);
  }
  else
  {
    v9 = (RBX::Graphics::Technique **)((char *)this + 336);
  }
  v10 = *v9;
  if ( *v9 )
  {
    v11 = (const RBX::Graphics::RenderCamera *)(**((_QWORD **)this + 30) + 16LL);
    v12 = *((_DWORD *)this + 101);
    data[0] = 0;
    data[1] = v12;
    *(float *)&data[2] = v8;
    data[3] = 0;
    RBX::Graphics::Technique::setConstants(v10, 1u, data, 0x10u);
    *((_DWORD *)this + 75) = offset;
    *((_DWORD *)this + 76) = count;
    v13 = RBX::Graphics::RenderEntity::computeViewDepth(
            v11,
            (const RBX::Vector3 *)(*((_QWORD *)this + 32) - 28LL),
            -0.1,
            v4);
    __x.renderable = (const RBX::Graphics::Renderable *)((char *)this + 200);
    __x.technique = v10;
    __x.geometry = (const RBX::Graphics::GeometryBatch *)((char *)this + 280);
    __x.distanceKey = v13;
    __x.zIndex = 0;
    v14 = (_OWORD *)*((_QWORD *)rq + 25);
    if ( v14 == *((_OWORD **)rq + 26) )
    {
      std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
        (RBX::Graphics::RenderQueue *)((char *)rq + 192),
        &__x);
    }
    else
    {
      v15 = *(_OWORD *)&__x.renderable;
      v14[1] = *(_OWORD *)&__x.geometry;
      *v14 = v15;
      *((_QWORD *)rq + 25) += 32LL;
    }
  }
}


// Address: 0x20af080 | Name: _ZThn208_N3RBX8Graphics9TrailNode5queueERNS0_11RenderQueueEjj
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::queue(
        RBX::Graphics::TrailNode *this,
        RBX::Graphics::RenderQueue *rq,
        unsigned int offset,
        unsigned int count)
{
  RBX::Graphics::TrailNode::queue((RBX::Graphics::TrailNode *)((char *)this - 208), rq, offset, count);
}


// Address: 0x20af0e0 | Name: _ZN3RBX8Graphics9TrailNode11resetStatusEv
void __fastcall RBX::Graphics::TrailNode::resetStatus(RBX::Graphics::TrailNode *this)
{
  __m128 v1; // xmm0
  double v2; // xmm1_8
  volatile signed __int32 *v4; // r14
  signed __int32 v5; // eax
  const RBX::Attachment *v6; // rbp
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  RBX::Attachment *v11; // rax
  int v12; // r13d
  void **v13; // rdi
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // r12
  void *v17; // rsi
  __int64 v18; // rbp
  __int64 v19; // r13
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rdi
  char *v24; // r13
  char *v25; // rcx
  char *v26; // r12
  char *v27; // rdi
  size_t v28; // rdx
  char *v29; // rbp
  __int64 v30; // r12
  __int64 v31; // rax
  __int64 v32; // rbp
  void *v33; // rsi
  __int64 v34; // r12
  __int64 v35; // r13
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  char *v38; // rax
  double *v39; // rdi
  char *v40; // r13
  char *v41; // rcx
  char *v42; // rbp
  char *v43; // rdi
  size_t v44; // rdx
  char *v45; // r12
  double v46; // xmm0_8
  struct _Unwind_Exception *v47; // rax
  struct _Unwind_Exception *v48; // rbp
  int v49; // [rsp+0h] [rbp-88h]
  int v50; // [rsp+0h] [rbp-88h]
  int v51; // [rsp+4h] [rbp-84h]
  RBX::Attachment *v52; // [rsp+8h] [rbp-80h]
  RBX::Attachment *v53; // [rsp+8h] [rbp-80h]
  void **v54; // [rsp+10h] [rbp-78h]
  void *src; // [rsp+20h] [rbp-68h]
  RBX::GfxPart *part; // [rsp+38h] [rbp-50h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v58; // 0:kr14_12.12

  v4 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 2);
    v6 = 0;
    while ( v5 )
    {
      v7 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
      if ( v7 == v5 )
      {
        v6 = (const RBX::Attachment *)*((_QWORD *)this + 52);
        goto LABEL_8;
      }
    }
    v4 = 0;
  }
  else
  {
    v4 = 0;
    v6 = 0;
  }
LABEL_8:
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 2);
    v52 = 0;
    while ( v9 )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
      if ( v10 == v9 )
      {
        v11 = (RBX::Attachment *)*((_QWORD *)this + 54);
        goto LABEL_14;
      }
    }
    v8 = 0;
  }
  else
  {
    v8 = 0;
    v11 = 0;
LABEL_14:
    v52 = v11;
  }
  part = (RBX::Graphics::TrailNode *)((char *)this + 152);
  RBX::Graphics::SceneUpdater::notifySleeping(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 39) + 1616LL),
    (RBX::Graphics::TrailNode *)((char *)this + 152));
  if ( !v6 || !v52 )
    goto LABEL_45;
  v12 = *((_DWORD *)this + 68);
  v51 = *((_DWORD *)this + 120);
  PivotInWorld = RBX::Attachment::getPivotInWorld(v6);
  v1.m128_i32[0] = LODWORD(PivotInWorld.x);
  v1.m128_i32[1] = LODWORD(PivotInWorld.y);
  *(float *)&v2 = PivotInWorld.z;
  v13 = (void **)((char *)this + 248);
  v14 = *((_QWORD *)this + 32);
  v15 = *((_QWORD *)this + 33);
  v54 = (void **)((char *)this + 248);
  if ( v14 == v15 )
  {
    v49 = v12;
    v16 = 0x924924924924924LL;
    v17 = *v13;
    v18 = v14 - (_QWORD)*v13;
    v19 = 0x6DB6DB6DB6DB6DB7LL * (v18 >> 2);
    if ( (unsigned __int64)(v19 + 1) > 0x924924924924924LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v13);
      goto LABEL_57;
    }
    v20 = 0x6DB6DB6DB6DB6DB7LL * ((v15 - (__int64)v17) >> 2);
    src = *v13;
    if ( v20 >= 0x492492492492492LL )
      goto LABEL_25;
    v21 = 2 * v20;
    if ( v21 < v19 + 1 )
      v21 = v19 + 1;
    v16 = v21;
    if ( v21 )
    {
LABEL_25:
      v22 = (char *)operator new(28 * v16);
      v17 = src;
      *(_QWORD *)&v2 = LODWORD(PivotInWorld.z);
    }
    else
    {
      v16 = 0;
      v22 = 0;
    }
    v23 = (double *)&v22[4 * (v18 >> 2)];
    v24 = &v22[28 * v16];
    _mm_storel_ps(v23, v1);
    *((_DWORD *)v23 + 2) = LODWORD(PivotInWorld.z);
    *((_DWORD *)v23 + 3) = v51;
    v23[2] = 0.0;
    *((_DWORD *)v23 + 6) = v49;
    v25 = (char *)v23 + 28;
    v26 = (char *)v23 + 28 * (v18 / -28);
    if ( v18 > 0 )
    {
      v27 = (char *)v23 + 28 * (v18 / -28);
      v28 = v18;
      v29 = v25;
      memcpy(v27, v17, v28);
      v25 = v29;
      v17 = src;
    }
    *((_QWORD *)this + 31) = v26;
    *((_QWORD *)this + 32) = v25;
    *((_QWORD *)this + 33) = v24;
    v12 = v49;
    if ( v17 )
      operator delete(v17);
  }
  else
  {
    _mm_storel_ps((double *)v14, v1);
    *(float *)(v14 + 8) = PivotInWorld.z;
    *(_DWORD *)(v14 + 12) = v51;
    *(_QWORD *)(v14 + 16) = 0;
    *(_DWORD *)(v14 + 24) = v12;
    *((_QWORD *)this + 32) += 28LL;
  }
  v58 = RBX::Attachment::getPivotInWorld(v52);
  v1.m128_i32[0] = LODWORD(v58.x);
  v1.m128_i32[1] = LODWORD(v58.y);
  *(float *)&v2 = v58.z;
  v30 = *((_QWORD *)this + 32);
  v31 = *((_QWORD *)this + 33);
  v13 = (void **)((char *)this + 248);
  if ( v30 != v31 )
  {
    _mm_storel_ps((double *)v30, v1);
    *(float *)(v30 + 8) = v58.z;
    *(_DWORD *)(v30 + 12) = v51;
    *(_QWORD *)(v30 + 16) = 0;
    *(_DWORD *)(v30 + 24) = v12;
    *((_QWORD *)this + 32) += 28LL;
    if ( !*((_BYTE *)this + 484) )
      goto LABEL_45;
    goto LABEL_44;
  }
  v50 = v12;
  v32 = 0x924924924924924LL;
  v33 = *v54;
  v34 = v30 - (_QWORD)*v54;
  v35 = 0x6DB6DB6DB6DB6DB7LL * (v34 >> 2);
  if ( (unsigned __int64)(v35 + 1) > 0x924924924924924LL )
  {
LABEL_57:
    v46 = std::__vector_base_common<true>::__throw_length_error(v13);
    v48 = v47;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v8 + 16LL))(v8, v46, v2);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v4 + 16LL))(v4, v46, v2);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    _Unwind_Resume(v48);
  }
  v36 = 0x6DB6DB6DB6DB6DB7LL * ((v31 - (__int64)v33) >> 2);
  v53 = (RBX::Attachment *)*v54;
  if ( v36 >= 0x492492492492492LL )
    goto LABEL_38;
  v37 = 2 * v36;
  if ( v37 < v35 + 1 )
    v37 = v35 + 1;
  v32 = v37;
  if ( v37 )
  {
LABEL_38:
    v38 = (char *)operator new(28 * v32);
    v33 = v53;
  }
  else
  {
    v32 = 0;
    v38 = 0;
  }
  v39 = (double *)&v38[4 * (v34 >> 2)];
  v40 = &v38[28 * v32];
  _mm_storel_ps(v39, v1);
  *((_DWORD *)v39 + 2) = LODWORD(v58.z);
  *((_DWORD *)v39 + 3) = v51;
  v39[2] = 0.0;
  *((_DWORD *)v39 + 6) = v50;
  v41 = (char *)v39 + 28;
  v42 = (char *)v39 + 28 * (v34 / -28);
  if ( v34 > 0 )
  {
    v43 = (char *)v39 + 28 * (v34 / -28);
    v44 = v34;
    v45 = v41;
    memcpy(v43, v33, v44);
    v41 = v45;
    v33 = v53;
  }
  *((_QWORD *)this + 31) = v42;
  *((_QWORD *)this + 32) = v41;
  *((_QWORD *)this + 33) = v40;
  if ( v33 )
    operator delete(v33);
  if ( *((_BYTE *)this + 484) )
LABEL_44:
    RBX::Graphics::SceneUpdater::notifyAwake(*(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 39) + 1616LL), part);
LABEL_45:
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x20afc90 | Name: _GLOBAL__sub_I_TrailNode.cpp
void __cdecl GLOBAL__sub_I_TrailNode_cpp()
{
  qword_2AD4EC0 = (__int64)boost::system::generic_category();
  qword_2AD4EC8 = (__int64)boost::system::generic_category();
  qword_2AD4ED0 = (__int64)boost::system::system_category();
  qword_2AD4ED8 = 0x1000000020LL;
  dword_2AD4EE0 = 32;
  xmmword_2AD4EF0 = 0;
  qword_2AD4F00 = 0;
  qword_2AD4F00 = (__int64)operator new(0x30u);
  xmmword_2AD4EF0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4F00, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4EF0, &dso_handle);
  dword_2AD4F08 = RBX::Memory::registerCategory(
                    "render/peffects",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsParticles);
}


