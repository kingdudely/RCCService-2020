// Address: 0x203db90 | Name: _ZN3RBX8Graphics14VertexStreamerC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::VertexStreamer::VertexStreamer(
        RBX::Graphics::VertexStreamer *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::Device *v4; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  RBX::Graphics::ShaderManager *v10; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v11; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v13; // rbx
  RBX::Graphics::ShaderManager *v14; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  volatile signed __int32 *v17; // rbx
  RBX::Graphics::ShaderManager *v18; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v19; // xmm0
  boost::detail::sp_counted_base *v20; // rbx
  volatile signed __int32 *v21; // rbx
  RBX::Graphics::ShaderManager *v22; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v23; // xmm0
  boost::detail::sp_counted_base *v24; // rbx
  volatile signed __int32 *v25; // rbx
  RBX::Graphics::ShaderManager *v26; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v27; // xmm0
  boost::detail::sp_counted_base *v28; // rbx
  volatile signed __int32 *v29; // rbx
  RBX::Graphics::Technique *v30; // rbx
  __m128i v31; // xmm0
  volatile signed __int32 *v32; // xmm0_8
  RBX::Graphics::Technique *v33; // rdi
  RBX::Graphics::Technique *v34; // rdi
  RBX::Graphics::Technique *v35; // rdi
  const RBX::Graphics::TextureRef *v36; // rdx
  RBX::Graphics::Technique *v37; // rbx
  __m128i v38; // xmm0
  volatile signed __int32 *v39; // xmm0_8
  RBX::Graphics::Technique *v40; // rdi
  const RBX::Graphics::TextureRef *v41; // rdx
  RBX::Graphics::Technique *v42; // rdi
  RBX::Graphics::Technique *v43; // rdi
  RBX::Graphics::Technique *v44; // rbx
  __m128i v45; // xmm0
  volatile signed __int32 *v46; // xmm0_8
  RBX::Graphics::Technique *v47; // rdi
  RBX::Graphics::Technique *v48; // rdi
  RBX::Graphics::Technique *v49; // rbx
  __m128i v50; // xmm0
  volatile signed __int32 *v51; // xmm0_8
  RBX::Graphics::Technique *v52; // rdi
  RBX::Graphics::Technique *v53; // rdi
  RBX::Graphics::Technique *v54; // rbx
  __m128i v55; // xmm0
  volatile signed __int32 *v56; // xmm0_8
  RBX::Graphics::Technique *v57; // rdi
  RBX::Graphics::Technique *v58; // rdi
  RBX::Graphics::Technique *v59; // r12
  RBX::Graphics::ShaderManager *v60; // rsi
  __m128i v61; // xmm0
  volatile signed __int32 *v62; // xmm0_8
  boost::detail::sp_counted_base *v63; // rbx
  RBX::Graphics::Technique *v64; // rdi
  RBX::Graphics::Technique *v65; // rdi
  RBX::Graphics::Technique *v66; // rdi
  const RBX::Graphics::TextureRef *v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  volatile signed __int32 *v71; // rbx
  boost::detail::sp_counted_base *v72; // rbx
  boost::detail::sp_counted_base *v73; // rbx
  boost::detail::sp_counted_base *v74; // rbx
  boost::detail::sp_counted_base *v75; // rbx
  boost::detail::sp_counted_base *v76; // rbx
  __m128i v77; // [rsp+0h] [rbp-E8h] BYREF
  RBX::Graphics::BlendState state; // [rsp+10h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v79; // [rsp+30h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v80; // [rsp+40h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v81; // [rsp+50h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v82; // [rsp+60h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+70h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v84; // [rsp+80h] [rbp-68h] BYREF
  __m128i v85; // [rsp+90h] [rbp-58h] BYREF
  __m128i v86; // [rsp+A0h] [rbp-48h]

  *(_QWORD *)this = visualEngine;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_DWORD *)this + 41) = 1;
  memset((char *)this + 168, 0, 0x1C4u);
  if ( !(_BYTE)byte_2AD41F0 && __cxa_guard_acquire(&byte_2AD41F0) )
  {
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)stru_2AD41B0,
      0,
      0,
      RBX::Graphics::VertexLayout::Format::Format_Float3,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
      0);
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)&stru_2AD41B0[1],
      0,
      0xCu,
      RBX::Graphics::VertexLayout::Format::Format_Color,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
      0);
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)&stru_2AD41B0[2],
      0,
      0x10u,
      RBX::Graphics::VertexLayout::Format::Format_Float2,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
      0);
    __cxa_guard_release(&byte_2AD41F0);
  }
  v4 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  VertexLayout = RBX::Graphics::Device::createVertexLayout(v4, stru_2AD41B0, 3u, 0x18u);
  si128 = _mm_load_si128((const __m128i *)&state);
  *(_OWORD *)&state.colorMask = 0;
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  *(__m128i *)((char *)this + 472) = si128;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        v4,
        VertexLayout.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = *(volatile signed __int32 **)&state.colorDst;
  if ( *(_QWORD *)&state.colorDst )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        v4,
        VertexLayout.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(**((_QWORD **)visualEngine + 1) + 128LL))(
         *((_QWORD *)visualEngine + 1),
         v4,
         VertexLayout.pn.pi_);
  *((_BYTE *)this + 8) = *(_BYTE *)(v9 + 56);
  *((_BYTE *)this + 9) = *(_BYTE *)(v9 + 57);
  *((_BYTE *)this + 10) = 1;
  program = 0;
  v82 = 0;
  v81 = 0;
  v80 = 0;
  v79 = 0;
  v10 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  v77 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"UITransformedLitFogVS", (__m128i)(unsigned __int64)"UILitFogFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &state,
    v10,
    (const RBX::Graphics::ShaderManager::StringRef *)&v77,
    2u);
  v11 = *(boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&state.colorMask;
  *(_OWORD *)&state.colorMask = 0;
  pi = program.pn.pi_;
  program = v11;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v13 = *(volatile signed __int32 **)&state.colorDst;
  if ( *(_QWORD *)&state.colorDst )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  v77 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"UITransformedLitVS", (__m128i)(unsigned __int64)"UILitFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &state,
    v14,
    (const RBX::Graphics::ShaderManager::StringRef *)&v77,
    2u);
  v15 = *(boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&state.colorMask;
  *(_OWORD *)&state.colorMask = 0;
  v16 = v82.pn.pi_;
  v82 = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(&v16->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v17 = *(volatile signed __int32 **)&state.colorDst;
  if ( *(_QWORD *)&state.colorDst )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  v86 = (__m128i)(unsigned __int64)"UIFS";
  v77 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"UITransformedVS", (__m128i)(unsigned __int64)"UIFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &state,
    v18,
    (const RBX::Graphics::ShaderManager::StringRef *)&v77,
    2u);
  v19 = *(boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&state.colorMask;
  *(_OWORD *)&state.colorMask = 0;
  v20 = v81.pn.pi_;
  v81 = v19;
  if ( v20 )
  {
    if ( !_InterlockedSub(&v20->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = *(volatile signed __int32 **)&state.colorDst;
  if ( *(_QWORD *)&state.colorDst )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  v85 = (__m128i)(unsigned __int64)"UIVS";
  v77 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"UIVS", v86);
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &state,
    v22,
    (const RBX::Graphics::ShaderManager::StringRef *)&v77,
    2u);
  v23 = *(boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&state.colorMask;
  *(_OWORD *)&state.colorMask = 0;
  v24 = v80.pn.pi_;
  v80 = v23;
  if ( v24 )
  {
    if ( !_InterlockedSub(&v24->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  v25 = *(volatile signed __int32 **)&state.colorDst;
  if ( *(_QWORD *)&state.colorDst )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v26 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  v77 = _mm_unpacklo_epi64(_mm_load_si128(&v85), (__m128i)(unsigned __int64)"UIFSMdr");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &state,
    v26,
    (const RBX::Graphics::ShaderManager::StringRef *)&v77,
    2u);
  v27 = *(boost::shared_ptr<RBX::Graphics::ShaderProgram> *)&state.colorMask;
  *(_OWORD *)&state.colorMask = 0;
  v28 = v79.pn.pi_;
  v79 = v27;
  if ( v28 )
  {
    if ( !_InterlockedSub(&v28->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  v29 = *(volatile signed __int32 **)&state.colorDst;
  if ( *(_QWORD *)&state.colorDst )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&state.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  state.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
  *(__m128i *)&state.colorMask = _mm_load_si128((const __m128i *)&xmmword_3E55E0);
  v30 = (RBX::Graphics::Technique *)operator new(0x90u);
  RBX::Graphics::Technique::Technique(v30, &program, 0, RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v77,
    v30);
  v31 = _mm_loadu_si128((const __m128i *)((char *)this + 504));
  *(__m128i *)((char *)this + 504) = _mm_load_si128(&v77);
  v77 = v31;
  v32 = (volatile signed __int32 *)_mm_shuffle_epi32(v31, 78).m128i_u64[0];
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v32 + 16LL))(v32, *(double *)&v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = (RBX::Graphics::Technique *)*((_QWORD *)this + 63);
  v77.m128i_i64[0] = 1;
  v77.m128i_i8[8] = 0;
  RBX::Graphics::Technique::setRasterizerState(v33, (const RBX::Graphics::RasterizerState *)&v77);
  v34 = (RBX::Graphics::Technique *)*((_QWORD *)this + 63);
  v77.m128i_i32[0] = 4;
  v77.m128i_i8[4] = 0;
  v77.m128i_i32[2] = 0;
  RBX::Graphics::Technique::setDepthState(v34, (const RBX::Graphics::DepthState *)&v77);
  RBX::Graphics::Technique::setBlendState(*((RBX::Graphics::Technique **)this + 63), &state);
  v35 = (RBX::Graphics::Technique *)*((_QWORD *)this + 63);
  v36 = (const RBX::Graphics::TextureRef *)(*((_QWORD *)visualEngine + 207) + 1032LL);
  v77 = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(v35, 1u, v36, (const RBX::Graphics::SamplerState *)&v77);
  v37 = (RBX::Graphics::Technique *)operator new(0x90u);
  RBX::Graphics::Technique::Technique(v37, &v82, 0, RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v77,
    v37);
  v38 = _mm_loadu_si128((const __m128i *)((char *)this + 520));
  *(__m128i *)((char *)this + 520) = _mm_load_si128(&v77);
  v77 = v38;
  v39 = (volatile signed __int32 *)_mm_shuffle_epi32(v38, 78).m128i_u64[0];
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v39 + 16LL))(v39, *(double *)&v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  v40 = (RBX::Graphics::Technique *)*((_QWORD *)this + 65);
  v41 = (const RBX::Graphics::TextureRef *)(*((_QWORD *)visualEngine + 207) + 1032LL);
  v77 = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(v40, 1u, v41, (const RBX::Graphics::SamplerState *)&v77);
  v42 = (RBX::Graphics::Technique *)*((_QWORD *)this + 65);
  v77.m128i_i64[0] = 1;
  v77.m128i_i8[8] = 0;
  RBX::Graphics::Technique::setRasterizerState(v42, (const RBX::Graphics::RasterizerState *)&v77);
  v43 = (RBX::Graphics::Technique *)*((_QWORD *)this + 65);
  v77.m128i_i32[0] = 0;
  v77.m128i_i8[4] = 0;
  v77.m128i_i32[2] = 0;
  RBX::Graphics::Technique::setDepthState(v43, (const RBX::Graphics::DepthState *)&v77);
  RBX::Graphics::Technique::setBlendState(*((RBX::Graphics::Technique **)this + 65), &state);
  v44 = (RBX::Graphics::Technique *)operator new(0x90u);
  RBX::Graphics::Technique::Technique(v44, &v81, 0, RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v77,
    v44);
  v45 = _mm_loadu_si128((const __m128i *)((char *)this + 536));
  *(__m128i *)((char *)this + 536) = _mm_load_si128(&v77);
  v77 = v45;
  v46 = (volatile signed __int32 *)_mm_shuffle_epi32(v45, 78).m128i_u64[0];
  if ( v46 )
  {
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v46 + 16LL))(v46, *(double *)&v46);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
  v47 = (RBX::Graphics::Technique *)*((_QWORD *)this + 67);
  v77.m128i_i64[0] = 1;
  v77.m128i_i8[8] = 0;
  RBX::Graphics::Technique::setRasterizerState(v47, (const RBX::Graphics::RasterizerState *)&v77);
  v48 = (RBX::Graphics::Technique *)*((_QWORD *)this + 67);
  v77.m128i_i32[0] = 0;
  v77.m128i_i8[4] = 0;
  v77.m128i_i32[2] = 0;
  RBX::Graphics::Technique::setDepthState(v48, (const RBX::Graphics::DepthState *)&v77);
  RBX::Graphics::Technique::setBlendState(*((RBX::Graphics::Technique **)this + 67), &state);
  v49 = (RBX::Graphics::Technique *)operator new(0x90u);
  RBX::Graphics::Technique::Technique(v49, &v80, 0, RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v77,
    v49);
  v50 = _mm_loadu_si128((const __m128i *)((char *)this + 552));
  *(__m128i *)((char *)this + 552) = _mm_load_si128(&v77);
  v77 = v50;
  v51 = (volatile signed __int32 *)_mm_shuffle_epi32(v50, 78).m128i_u64[0];
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v51 + 16LL))(v51, *(double *)&v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  v52 = (RBX::Graphics::Technique *)*((_QWORD *)this + 69);
  v77.m128i_i64[0] = 1;
  v77.m128i_i8[8] = 0;
  RBX::Graphics::Technique::setRasterizerState(v52, (const RBX::Graphics::RasterizerState *)&v77);
  v53 = (RBX::Graphics::Technique *)*((_QWORD *)this + 69);
  v77.m128i_i32[0] = 0;
  v77.m128i_i8[4] = 0;
  v77.m128i_i32[2] = 0;
  RBX::Graphics::Technique::setDepthState(v53, (const RBX::Graphics::DepthState *)&v77);
  RBX::Graphics::Technique::setBlendState(*((RBX::Graphics::Technique **)this + 69), &state);
  v54 = (RBX::Graphics::Technique *)operator new(0x90u);
  RBX::Graphics::Technique::Technique(v54, &v79, 0, RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v77,
    v54);
  v55 = _mm_loadu_si128((const __m128i *)((char *)this + 568));
  *(__m128i *)((char *)this + 568) = _mm_load_si128(&v77);
  v77 = v55;
  v56 = (volatile signed __int32 *)_mm_shuffle_epi32(v55, 78).m128i_u64[0];
  if ( v56 )
  {
    if ( !_InterlockedSub(v56 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v56 + 16LL))(v56, *(double *)&v56);
      if ( !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
    }
  }
  v57 = (RBX::Graphics::Technique *)*((_QWORD *)this + 71);
  v77.m128i_i64[0] = 1;
  v77.m128i_i8[8] = 0;
  RBX::Graphics::Technique::setRasterizerState(v57, (const RBX::Graphics::RasterizerState *)&v77);
  v58 = (RBX::Graphics::Technique *)*((_QWORD *)this + 71);
  v77.m128i_i32[0] = 0;
  v77.m128i_i8[4] = 0;
  v77.m128i_i32[2] = 0;
  RBX::Graphics::Technique::setDepthState(v58, (const RBX::Graphics::DepthState *)&v77);
  RBX::Graphics::Technique::setBlendState(*((RBX::Graphics::Technique **)this + 71), &state);
  if ( RBX::Graphics::VisualEngine::isFutureIsBrightPhase2Supported(visualEngine) )
  {
    v59 = (RBX::Graphics::Technique *)operator new(0x90u);
    v60 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
    v77 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)"UITransformedLitFogVSShadowed",
            (__m128i)(unsigned __int64)"UILitFogFSShadowed");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      &v84,
      v60,
      (const RBX::Graphics::ShaderManager::StringRef *)&v77,
      2u);
    RBX::Graphics::Technique::Technique(v59, &v84, 0, RBX::Graphics::RenderQueue::Pass::Pass_Default);
    boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
      (boost::shared_ptr<RBX::Graphics::Technique> *)&v77,
      v59);
    v61 = _mm_loadu_si128((const __m128i *)((char *)this + 584));
    *(__m128i *)((char *)this + 584) = _mm_load_si128(&v77);
    v77 = v61;
    v62 = (volatile signed __int32 *)_mm_shuffle_epi32(v61, 78).m128i_u64[0];
    if ( v62 )
    {
      if ( !_InterlockedSub(v62 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v62 + 16LL))(v62, *(double *)&v62);
        if ( !_InterlockedSub(v62 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
      }
    }
    v63 = v84.pn.pi_;
    if ( v84.pn.pi_ )
    {
      if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
        if ( !_InterlockedSub(&v63->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
      }
    }
    v64 = (RBX::Graphics::Technique *)*((_QWORD *)this + 73);
    v77.m128i_i64[0] = 1;
    v77.m128i_i8[8] = 0;
    RBX::Graphics::Technique::setRasterizerState(v64, (const RBX::Graphics::RasterizerState *)&v77);
    v65 = (RBX::Graphics::Technique *)*((_QWORD *)this + 73);
    v77.m128i_i32[0] = 4;
    v77.m128i_i8[4] = 0;
    v77.m128i_i32[2] = 0;
    RBX::Graphics::Technique::setDepthState(v65, (const RBX::Graphics::DepthState *)&v77);
    RBX::Graphics::Technique::setBlendState(*((RBX::Graphics::Technique **)this + 73), &state);
    v66 = (RBX::Graphics::Technique *)*((_QWORD *)this + 73);
    v67 = (const RBX::Graphics::TextureRef *)(*((_QWORD *)visualEngine + 207) + 1048LL);
    v77 = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    RBX::Graphics::Technique::setTexture(v66, 1u, v67, (const RBX::Graphics::SamplerState *)&v77);
  }
  v68 = *((_QWORD *)visualEngine + 204);
  v69 = *(_QWORD *)(v68 + 72);
  v70 = *(_QWORD *)(v68 + 80);
  if ( v70 )
    _InterlockedAdd((volatile signed __int32 *)(v70 + 8), 1u);
  *((_QWORD *)this + 75) = v69;
  v71 = (volatile signed __int32 *)*((_QWORD *)this + 76);
  *((_QWORD *)this + 76) = v70;
  if ( v71 )
  {
    if ( !_InterlockedSub(v71 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
      if ( !_InterlockedSub(v71 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
    }
  }
  v72 = v79.pn.pi_;
  if ( v79.pn.pi_ )
  {
    if ( !_InterlockedSub(&v79.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 2))(v72);
      if ( !_InterlockedSub(&v72->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 3))(v72);
    }
  }
  v73 = v80.pn.pi_;
  if ( v80.pn.pi_ )
  {
    if ( !_InterlockedSub(&v80.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 2))(v73);
      if ( !_InterlockedSub(&v73->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
    }
  }
  v74 = v81.pn.pi_;
  if ( v81.pn.pi_ )
  {
    if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 2))(v74);
      if ( !_InterlockedSub(&v74->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
    }
  }
  v75 = v82.pn.pi_;
  if ( v82.pn.pi_ )
  {
    if ( !_InterlockedSub(&v82.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 2))(v75);
      if ( !_InterlockedSub(&v75->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 3))(v75);
    }
  }
  v76 = program.pn.pi_;
  if ( program.pn.pi_ && !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 2))(v76);
    if ( !_InterlockedSub(&v76->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
  }
}


// Address: 0x203ef60 | Name: _ZN3RBX8Graphics14VertexStreamerD2Ev
void __fastcall RBX::Graphics::VertexStreamer::~VertexStreamer(RBX::Graphics::VertexStreamer *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi
  void *v18; // rdi
  void *v19; // rdi
  void *v20; // rdi
  void *v21; // rdi
  void *v22; // rdi
  void *v23; // rdi
  __int64 v24; // r15
  __int64 v25; // rbx
  void (__fastcall **v26)(__int64); // rax
  void *v27; // rdi
  __int64 v28; // r15
  __int64 v29; // rbx
  volatile signed __int32 *v30; // r12
  void *v31; // rdi
  __int64 v32; // r15
  __int64 v33; // rbx
  volatile signed __int32 *v34; // r12
  void *v35; // rdi
  __int64 v36; // r15
  __int64 v37; // rbx
  volatile signed __int32 *v38; // r12
  void *v39; // rdi
  __int64 v40; // r15
  __int64 v41; // rbx
  volatile signed __int32 *v42; // r12
  void *v43; // rdi
  __int64 v44; // r15
  __int64 v45; // rbx
  volatile signed __int32 *v46; // r12
  void *v47; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 76);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 74);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 72);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 70);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 68);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (void *)*((_QWORD *)this + 54);
  if ( v12 )
  {
    *((_QWORD *)this + 55) = v12;
    operator delete(v12);
  }
  v13 = (void *)*((_QWORD *)this + 51);
  if ( v13 )
  {
    *((_QWORD *)this + 52) = v13;
    operator delete(v13);
  }
  v14 = (void *)*((_QWORD *)this + 48);
  if ( v14 )
  {
    *((_QWORD *)this + 49) = v14;
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 45);
  if ( v15 )
  {
    *((_QWORD *)this + 46) = v15;
    operator delete(v15);
  }
  v16 = (void *)*((_QWORD *)this + 42);
  if ( v16 )
  {
    *((_QWORD *)this + 43) = v16;
    operator delete(v16);
  }
  v17 = (void *)*((_QWORD *)this + 39);
  if ( v17 )
  {
    *((_QWORD *)this + 40) = v17;
    operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 36);
  if ( v18 )
  {
    *((_QWORD *)this + 37) = v18;
    operator delete(v18);
  }
  v19 = (void *)*((_QWORD *)this + 33);
  if ( v19 )
  {
    *((_QWORD *)this + 34) = v19;
    operator delete(v19);
  }
  v20 = (void *)*((_QWORD *)this + 30);
  if ( v20 )
  {
    *((_QWORD *)this + 31) = v20;
    operator delete(v20);
  }
  v21 = (void *)*((_QWORD *)this + 27);
  if ( v21 )
  {
    *((_QWORD *)this + 28) = v21;
    operator delete(v21);
  }
  v22 = (void *)*((_QWORD *)this + 24);
  if ( v22 )
  {
    *((_QWORD *)this + 25) = v22;
    operator delete(v22);
  }
  v23 = (void *)*((_QWORD *)this + 21);
  if ( v23 )
  {
    *((_QWORD *)this + 22) = v23;
    operator delete(v23);
  }
  v24 = *((_QWORD *)this + 17);
  if ( v24 )
  {
    v25 = *((_QWORD *)this + 18);
    if ( v25 == v24 )
    {
      v27 = (void *)*((_QWORD *)this + 17);
    }
    else
    {
      do
      {
        v26 = *(void (__fastcall ***)(__int64))(v25 - 96);
        v25 -= 96;
        (*v26)(v25);
      }
      while ( v24 != v25 );
      v27 = (void *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 18) = v24;
    operator delete(v27);
  }
  v28 = *((_QWORD *)this + 14);
  if ( v28 )
  {
    v29 = *((_QWORD *)this + 15);
    if ( v29 == v28 )
    {
      v31 = (void *)*((_QWORD *)this + 14);
    }
    else
    {
      do
      {
        v30 = *(volatile signed __int32 **)(v29 - 32);
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
        }
        v29 -= 40;
      }
      while ( v28 != v29 );
      v31 = (void *)*((_QWORD *)this + 14);
    }
    *((_QWORD *)this + 15) = v28;
    operator delete(v31);
  }
  v32 = *((_QWORD *)this + 11);
  if ( v32 )
  {
    v33 = *((_QWORD *)this + 12);
    if ( v33 == v32 )
    {
      v35 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v34 = *(volatile signed __int32 **)(v33 - 32);
        if ( v34 )
        {
          if ( !_InterlockedSub(v34 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        v33 -= 40;
      }
      while ( v32 != v33 );
      v35 = (void *)*((_QWORD *)this + 11);
    }
    *((_QWORD *)this + 12) = v32;
    operator delete(v35);
  }
  v36 = *((_QWORD *)this + 8);
  if ( v36 )
  {
    v37 = *((_QWORD *)this + 9);
    if ( v37 == v36 )
    {
      v39 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        v38 = *(volatile signed __int32 **)(v37 - 32);
        if ( v38 )
        {
          if ( !_InterlockedSub(v38 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
            if ( !_InterlockedSub(v38 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
          }
        }
        v37 -= 40;
      }
      while ( v36 != v37 );
      v39 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v36;
    operator delete(v39);
  }
  v40 = *((_QWORD *)this + 5);
  if ( v40 )
  {
    v41 = *((_QWORD *)this + 6);
    if ( v41 == v40 )
    {
      v43 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v42 = *(volatile signed __int32 **)(v41 - 32);
        if ( v42 )
        {
          if ( !_InterlockedSub(v42 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
            if ( !_InterlockedSub(v42 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
          }
        }
        v41 -= 40;
      }
      while ( v40 != v41 );
      v43 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v40;
    operator delete(v43);
  }
  v44 = *((_QWORD *)this + 2);
  if ( v44 )
  {
    v45 = *((_QWORD *)this + 3);
    if ( v45 == v44 )
    {
      v47 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v46 = *(volatile signed __int32 **)(v45 - 32);
        if ( v46 && !_InterlockedSub(v46 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
        }
        v45 -= 40;
      }
      while ( v44 != v45 );
      v47 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v44;
    operator delete(v47);
  }
}


// Address: 0x203f500 | Name: _ZN3RBX8Graphics14VertexStreamer16cleanUpFrameDataEv
void __fastcall RBX::Graphics::VertexStreamer::cleanUpFrameData(RBX::Graphics::VertexStreamer *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12
  __int64 v4; // r15
  __int64 j; // rbx
  volatile signed __int32 *v6; // r12
  __int64 v7; // r15
  __int64 k; // rbx
  volatile signed __int32 *v9; // r12
  __int64 v10; // r15
  __int64 m; // rbx
  volatile signed __int32 *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 n; // rbx
  volatile signed __int32 *v16; // r12
  __int64 v17; // r15
  __int64 ii; // rbx
  void (__fastcall **v19)(__int64); // rax

  v1 = *((_QWORD *)this + 2);
  for ( i = *((_QWORD *)this + 3); v1 != i; i -= 40 )
  {
    v3 = *(volatile signed __int32 **)(i - 32);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  *((_QWORD *)this + 3) = v1;
  v4 = *((_QWORD *)this + 5);
  for ( j = *((_QWORD *)this + 6); v4 != j; j -= 40 )
  {
    v6 = *(volatile signed __int32 **)(j - 32);
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  *((_QWORD *)this + 6) = v4;
  v7 = *((_QWORD *)this + 8);
  for ( k = *((_QWORD *)this + 9); v7 != k; k -= 40 )
  {
    v9 = *(volatile signed __int32 **)(k - 32);
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  *((_QWORD *)this + 9) = v7;
  v10 = *((_QWORD *)this + 11);
  for ( m = *((_QWORD *)this + 12); v10 != m; m -= 40 )
  {
    v12 = *(volatile signed __int32 **)(m - 32);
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
  *((_QWORD *)this + 12) = v10;
  v13 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 25) = *((_QWORD *)this + 24);
  *((_QWORD *)this + 28) = v13;
  *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
  *((_QWORD *)this + 37) = *((_QWORD *)this + 36);
  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  *((_QWORD *)this + 43) = *((_QWORD *)this + 42);
  *((_QWORD *)this + 46) = *((_QWORD *)this + 45);
  *((_QWORD *)this + 49) = *((_QWORD *)this + 48);
  *((_QWORD *)this + 52) = *((_QWORD *)this + 51);
  v14 = *((_QWORD *)this + 14);
  for ( n = *((_QWORD *)this + 15); v14 != n; n -= 40 )
  {
    v16 = *(volatile signed __int32 **)(n - 32);
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  *((_QWORD *)this + 15) = v14;
  v17 = *((_QWORD *)this + 17);
  for ( ii = *((_QWORD *)this + 18); v17 != ii; (*v19)(ii) )
  {
    v19 = *(void (__fastcall ***)(__int64))(ii - 96);
    ii -= 96;
  }
  *((_QWORD *)this + 18) = v17;
  *((_QWORD *)this + 22) = *((_QWORD *)this + 21);
}


// Address: 0x203f7a0 | Name: _ZN3RBX8Graphics14VertexStreamer10beginBatchERKN5boost10shared_ptrINS_6GfxGuiEEE
void __fastcall RBX::Graphics::VertexStreamer::beginBatch(
        RBX::Graphics::VertexStreamer *this,
        const boost::shared_ptr<RBX::GfxGui> *gui)
{
  float v2; // xmm1_4
  unsigned int v4; // ebp
  const RBX::Vector3 *px; // rsi
  char v6; // cl
  unsigned __int64 v7; // rcx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  float v11; // xmm0_4
  __int128 *v12; // rcx
  char v13; // al
  float v14; // xmm1_4
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  unsigned __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm2
  RBX::Graphics::VertexStreamer::UiChunk v21; // [rsp+0h] [rbp-78h] BYREF

  *((_BYTE *)this + 160) = 1;
  v4 = -858993459 * ((*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) >> 3);
  px = (const RBX::Vector3 *)gui->px;
  if ( !BYTE2(px[6].z) )
  {
    v11 = RBX::Graphics::RenderEntity::computeViewDepth(
            (const RBX::Graphics::RenderCamera *)(*(_QWORD *)this + 16LL),
            px + 4,
            -px[6].x,
            v2);
    v12 = (__int128 *)gui->px;
    v13 = *((_BYTE *)gui->px + 80);
    v14 = 0.0;
    if ( !v13 )
      v14 = fsqrt(*((float *)v12 + 19));
    v21._vptr$Renderable = (int (**)(void))&off_29A72D0;
    v21.streamer = this;
    v21.offset = v4;
    v21.count = 0;
    v15 = *v12;
    v16 = v12[1];
    *(_OWORD *)&v21.transform.rotation.elt[2][2] = v12[2];
    *(_OWORD *)&v21.transform.rotation.elt[1][1] = v16;
    *(_OWORD *)&v21.transform.rotation.elt[0][0] = v15;
    v21.distanceKey = v11;
    v21.lightInfluence = v14;
    v21.normal = *(RBX::Vector3 *)((_BYTE *)v12 + 5);
    v21.alwaysOnTop = v13;
    *(_WORD *)&v21.screenSpace = 0;
    v17 = *((_QWORD *)this + 18);
    if ( v17 < *((_QWORD *)this + 19) )
    {
      *(_QWORD *)v17 = &off_29A72D0;
      *(_QWORD *)(v17 + 87) = *(_QWORD *)((char *)&v21.normal.y + 3);
      *(_OWORD *)(v17 + 72) = *(_OWORD *)&v21.distanceKey;
      v18 = *(_OWORD *)&v21.streamer;
      v19 = *(_OWORD *)&v21.transform.rotation.elt[0][0];
      v20 = *(_OWORD *)&v21.transform.rotation.elt[1][1];
      *(_OWORD *)(v17 + 56) = *(_OWORD *)&v21.transform.rotation.elt[2][2];
      *(_OWORD *)(v17 + 40) = v20;
      *(_OWORD *)(v17 + 24) = v19;
      *(_OWORD *)(v17 + 8) = v18;
      *((_QWORD *)this + 18) += 96LL;
      goto LABEL_9;
    }
LABEL_8:
    std::vector<RBX::Graphics::VertexStreamer::UiChunk>::__push_back_slow_path<RBX::Graphics::VertexStreamer::UiChunk>(
      (RBX::Graphics::VertexStreamer *)((char *)this + 136),
      &v21);
    goto LABEL_9;
  }
  v6 = BYTE1(px[6].z);
  v21._vptr$Renderable = (int (**)(void))&off_29A72D0;
  v21.streamer = this;
  v21.offset = v4;
  v21.count = 0;
  *(_OWORD *)&v21.transform.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v21.transform.rotation.elt[1][1] = 0x3F800000u;
  v21.transform.rotation.elt[2][2] = 1.0;
  memset(&v21.transform.translation, 0, 32);
  *(_WORD *)&v21.alwaysOnTop = 257;
  v21.onTopOfCoreBlur = v6;
  v7 = *((_QWORD *)this + 18);
  if ( v7 >= *((_QWORD *)this + 19) )
    goto LABEL_8;
  *(_QWORD *)v7 = &off_29A72D0;
  *(_QWORD *)(v7 + 87) = *(_QWORD *)((char *)&v21.normal.y + 3);
  *(_OWORD *)(v7 + 72) = *(_OWORD *)&v21.distanceKey;
  v8 = *(_OWORD *)&v21.streamer;
  v9 = *(_OWORD *)&v21.transform.rotation.elt[0][0];
  v10 = *(_OWORD *)&v21.transform.rotation.elt[1][1];
  *(_OWORD *)(v7 + 56) = *(_OWORD *)&v21.transform.rotation.elt[2][2];
  *(_OWORD *)(v7 + 40) = v10;
  *(_OWORD *)(v7 + 24) = v9;
  *(_OWORD *)(v7 + 8) = v8;
  *((_QWORD *)this + 18) += 96LL;
LABEL_9:
  RBX::Graphics::Renderable::~Renderable(&v21);
}


// Address: 0x203f9b0 | Name: _ZN3RBX8Graphics14VertexStreamer8endBatchEv
void __fastcall RBX::Graphics::VertexStreamer::endBatch(RBX::Graphics::VertexStreamer *this)
{
  *((_BYTE *)this + 160) = 0;
  *(_DWORD *)(*((_QWORD *)this + 18) - 76LL) = -858993459 * ((*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) >> 3)
                                             - *(_DWORD *)(*((_QWORD *)this + 18) - 80LL);
}


// Address: 0x203f9e0 | Name: _ZN3RBX8Graphics14VertexStreamer24beginScreenSpaceBatchingEb
void __fastcall RBX::Graphics::VertexStreamer::beginScreenSpaceBatching(
        RBX::Graphics::VertexStreamer *this,
        bool onTopOfCoreBlur)
{
  *((_DWORD *)this + 41) = 2 * onTopOfCoreBlur + 1;
}


// Address: 0x203f9f0 | Name: _ZN3RBX8Graphics14VertexStreamer22endScreenSpaceBatchingEv
void __fastcall RBX::Graphics::VertexStreamer::endScreenSpaceBatching(RBX::Graphics::VertexStreamer *this)
{
  *((_DWORD *)this + 41) = 1;
}


// Address: 0x203fa00 | Name: _ZN3RBX8Graphics14VertexStreamer13renderPrepareEPNS0_11RenderQueueE
void __fastcall RBX::Graphics::VertexStreamer::renderPrepare(
        RBX::Graphics::VertexStreamer *this,
        RBX::Graphics::RenderQueue *rq)
{
  RBX::Profiler::Token v4; // rbx
  uint64_t v5; // r14
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // esi
  unsigned int i; // ecx
  int v10; // esi
  _QWORD *v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // rbp
  volatile signed __int32 *technique; // rbp
  RBX::Graphics::Device *v17; // rsi
  boost::shared_ptr<RBX::Graphics::Geometry> v18; // rax
  __int128 v19; // xmm0
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Profiler::Token v23; // rbp
  uint64_t v24; // r14
  void *v25; // rax
  __int64 v26; // rbp
  __int64 j; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rbp
  __int64 v32; // r14
  char v33; // al
  const RBX::Graphics::Technique **v34; // rcx
  __int64 v35; // rax
  const RBX::FrameRateManager_0 *v36; // rdi
  float ShadingSqDistance; // xmm0_4
  bool v38; // al
  __int64 v39; // rax
  unsigned int *v40; // rdx
  unsigned __int8 v41; // bl
  const RBX::Graphics::Technique *v42; // rcx
  __int64 v43; // rcx
  _OWORD *v44; // rax
  __int128 v45; // xmm0
  RBX::Graphics::RenderOperation v46; // [rsp+0h] [rbp-A8h] BYREF
  float v47; // [rsp+2Ch] [rbp-7Ch]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-78h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-70h]
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+40h] [rbp-68h] BYREF
  const RBX::Graphics::Technique **v51; // [rsp+50h] [rbp-58h]
  const RBX::Graphics::Technique **v52; // [rsp+58h] [rbp-50h]
  const RBX::Graphics::Technique **v53; // [rsp+60h] [rbp-48h]
  const RBX::Graphics::Technique **v54; // [rsp+68h] [rbp-40h]
  const RBX::Graphics::Technique **v55; // [rsp+70h] [rbp-38h]

  if ( !(_BYTE)byte_2AD4200 && __cxa_guard_acquire(&byte_2AD4200) )
  {
    qword_2AD41F8 = RBX::Profiler::getToken("Render", "VertexStreamer::renderPrepare", -1);
    __cxa_guard_release(&byte_2AD4200);
  }
  v4 = qword_2AD41F8;
  v5 = RBX::Profiler::enterRegion(qword_2AD41F8);
  *((_BYTE *)this + 10) = 0;
  v6 = *((_QWORD *)this + 21);
  v7 = *((_QWORD *)this + 22);
  v8 = -1431655765 * ((unsigned __int64)(v7 - v6) >> 3);
  i = 32;
  if ( v8 < 0x21 )
    goto LABEL_6;
  for ( i = 32; i < v8; i += i >> 1 )
    ;
  v10 = 0x80000;
  if ( i <= 0x7FFFF )
LABEL_6:
    v10 = i;
  v11 = (_QWORD *)((char *)this + 456);
  v12 = *((_QWORD *)this + 57);
  token = v4;
  enterTimestamp = v5;
  if ( v12 )
  {
    v13 = (unsigned int)(24 * v10);
    if ( (unsigned int)v13 <= *(_DWORD *)(v12 + 60) )
    {
      if ( v7 == v6 )
        goto LABEL_35;
      goto LABEL_33;
    }
  }
  else
  {
    v13 = (unsigned int)(24 * v10);
  }
  (*(void (__fastcall **)(RBX::Graphics::RenderOperation *, _QWORD, _QWORD, __int64, __int64, __int64))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 120LL))(
    &v46,
    *(_QWORD *)(*(_QWORD *)this + 8LL),
    0,
    v13,
    24,
    1);
  v14 = *(_OWORD *)&v46.renderable;
  *(_OWORD *)&v46.renderable = 0;
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  *(_OWORD *)((char *)this + 456) = v14;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  technique = (volatile signed __int32 *)v46.technique;
  if ( v46.technique )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v46.technique + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)technique + 16LL))(technique);
      if ( !_InterlockedSub(technique + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)technique + 24LL))(technique);
    }
  }
  v17 = *(RBX::Graphics::Device **)(*(_QWORD *)this + 8LL);
  indexBuffer = 0;
  v18 = RBX::Graphics::Device::createGeometry(
          v17,
          (const boost::shared_ptr<RBX::Graphics::VertexLayout> *)((char *)this + 472),
          (const boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 456),
          &indexBuffer,
          0);
  v19 = *(_OWORD *)&v46.renderable;
  *(_OWORD *)&v46.renderable = 0;
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  *(_OWORD *)((char *)this + 488) = v19;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        v17,
        v18.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = (volatile signed __int32 *)v46.technique;
  if ( v46.technique )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v46.technique + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        v17,
        v18.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  pi = indexBuffer.pn.pi_;
  if ( indexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v17,
        v18.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *((_QWORD *)this + 22) != *((_QWORD *)this + 21) )
  {
LABEL_33:
    if ( !(_BYTE)byte_2AD4210 && __cxa_guard_acquire(&byte_2AD4210) )
    {
      qword_2AD4208 = RBX::Profiler::getToken("Render", "upload", -1);
      __cxa_guard_release(&byte_2AD4210);
    }
    v23 = qword_2AD4208;
    v24 = RBX::Profiler::enterRegion(qword_2AD4208);
    v25 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 40LL))(*v11);
    memcpy(v25, *((const void **)this + 21), *((_QWORD *)this + 22) - *((_QWORD *)this + 21));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 48LL))(*((_QWORD *)this + 57));
    RBX::Profiler::leaveRegion(v23, v24);
  }
LABEL_35:
  v26 = *((_QWORD *)this + 8);
  for ( j = *((_QWORD *)this + 9); j != v26; v26 += 40 )
  {
    v28 = *(int *)(v26 + 28);
    v46.renderable = (const RBX::Graphics::Renderable *)v26;
    v29 = 3 * v28;
    v30 = (_QWORD *)*((_QWORD *)this + v29 + 25);
    if ( (unsigned __int64)v30 >= *((_QWORD *)this + v29 + 26) )
    {
      std::vector<RBX::Graphics::VertexStreamer::VertexChunk *>::__push_back_slow_path<RBX::Graphics::VertexStreamer::VertexChunk *>(
        (RBX::Graphics::VertexStreamer *)((char *)this + 8 * v29 + 192),
        (RBX::Graphics::VertexStreamer::VertexChunk **)&v46);
    }
    else
    {
      *v30 = v26;
      *((_QWORD *)this + v29 + 25) += 8LL;
    }
  }
  if ( rq )
  {
    v31 = *((_QWORD *)this + 17);
    v32 = *((_QWORD *)this + 18);
    if ( v32 != v31 )
    {
      v55 = (const RBX::Graphics::Technique **)((char *)this + 568);
      v52 = (const RBX::Graphics::Technique **)((char *)this + 584);
      v51 = (const RBX::Graphics::Technique **)((char *)this + 504);
      v54 = (const RBX::Graphics::Technique **)((char *)this + 520);
      v53 = (const RBX::Graphics::Technique **)((char *)this + 536);
      do
      {
        if ( *(_DWORD *)(v31 + 20) )
        {
          if ( *(_BYTE *)(v31 + 93) )
          {
            v33 = *(_BYTE *)(v31 + 94);
            if ( v33 || (v34 = v55, !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 1656LL) + 1080LL)) )
              v34 = (const RBX::Graphics::Technique **)((char *)this + 552);
            v39 = 13LL - (v33 == 0);
            v40 = (unsigned int *)(v31 + 72);
          }
          else
          {
            v35 = *(_QWORD *)this;
            v36 = *(const RBX::FrameRateManager_0 **)(*(_QWORD *)this + 1664LL);
            v47 = *(float *)(v31 + 72);
            ShadingSqDistance = RBX::FrameRateManager::getShadingSqDistance(
                                  v36,
                                  *(RBX::LightingTechnology_0 *)(v35 + 2000));
            v38 = ShadingSqDistance > (float)(v47 * v47)
               && RBX::Graphics::VisualEngine::isShadowmap(*(const RBX::Graphics::VisualEngine **)this);
            v41 = *(_BYTE *)(v31 + 92);
            if ( v41 )
            {
              v34 = v53;
              if ( *(float *)(v31 + 76) > 0.0 )
                v34 = v54;
            }
            else
            {
              v34 = v51;
              if ( v38 )
                v34 = v52;
            }
            v40 = (unsigned int *)(v31 + 72);
            v39 = (3LL * v41) | 8;
          }
          v42 = *v34;
          v46.renderable = (const RBX::Graphics::Renderable *)v31;
          v46.technique = v42;
          v46.geometry = 0;
          *(_QWORD *)&v46.distanceKey = *v40;
          v43 = 3 * v39;
          v44 = (_OWORD *)*((_QWORD *)rq + 3 * v39 + 1);
          if ( v44 == *((_OWORD **)rq + v43 + 2) )
          {
            std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
              (RBX::Graphics::RenderQueue *)((char *)rq + 8 * v43),
              &v46);
          }
          else
          {
            v45 = *(_OWORD *)&v46.renderable;
            v44[1] = *(_OWORD *)&v46.geometry;
            *v44 = v45;
            *((_QWORD *)rq + v43 + 1) += 32LL;
          }
        }
        v31 += 96;
      }
      while ( v32 != v31 );
    }
  }
  *((float *)this + 154) = (float)(*(float *)(*(_QWORD *)this + 148LL)
                                 / (float)(1.0 - *(float *)(*(_QWORD *)this + 144LL)))
                         * -0.0020000001;
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2040060 | Name: _ZN3RBX8Graphics14VertexStreamer8render3DEPNS0_13DeviceContextERKNS0_12RenderCameraERNS_15RenderPassStatsE
void __fastcall RBX::Graphics::VertexStreamer::render3D(
        RBX::Graphics::VertexStreamer *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderCamera *camera,
        RBX::RenderPassStats *stats)
{
  RBX::Profiler::Token v6; // rbx
  uint64_t v7; // rbp

  if ( !(_BYTE)byte_2AD4220 && __cxa_guard_acquire(&byte_2AD4220) )
  {
    qword_2AD4218 = RBX::Profiler::getToken("Render", "render3D", -1);
    __cxa_guard_release(&byte_2AD4220);
  }
  v6 = qword_2AD4218;
  v7 = RBX::Profiler::enterRegion(qword_2AD4218);
  RBX::Graphics::VertexStreamer::renderInternal(
    this,
    context,
    RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpace,
    camera,
    stats,
    -1);
  RBX::Profiler::leaveRegion(v6, v7);
}


// Address: 0x2040150 | Name: _ZN3RBX8Graphics14VertexStreamer14renderInternalEPNS0_13DeviceContextENS1_15CoordinateSpaceERKNS0_12RenderCameraERNS_15RenderPassStatsEi
void __fastcall RBX::Graphics::VertexStreamer::renderInternal(
        RBX::Graphics::VertexStreamer *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::VertexStreamer::CoordinateSpace coordinateSpace,
        const RBX::Graphics::RenderCamera *camera,
        RBX::RenderPassStats *stats,
        int renderIndex)
{
  __int64 v6; // r12
  RBX::Graphics::VertexStreamer::CoordinateSpace v7; // ebp
  _BOOL8 v8; // rax
  const char *v9; // rsi
  __int64 v10; // r14
  const char *v11; // r12
  size_t v12; // r13
  char v13; // bl
  char *v14; // r15
  __int64 v15; // rax
  char v16; // cl
  RBX::Graphics::ShaderManager *v17; // rsi
  char *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  RBX::RenderPassStats *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r13
  __int64 v24; // r14
  int v25; // eax
  __int64 v26; // rcx
  __int64 *v27; // rbx
  __int64 v28; // r12
  int v29; // ebp
  int v30; // eax
  char v31; // cl
  __m128i v32; // xmm0
  __int64 v33; // rdx
  RBX::Graphics::DeviceContext *v34; // r15
  RBX::RenderPassStats *v35; // rcx
  volatile signed __int32 *v36; // rbx
  int v39; // [rsp+18h] [rbp-3E0h]
  __int128 v40; // [rsp+20h] [rbp-3D8h] BYREF
  void *ptr; // [rsp+30h] [rbp-3C8h]
  __int128 dest; // [rsp+40h] [rbp-3B8h] BYREF
  void *v43; // [rsp+50h] [rbp-3A8h]
  _QWORD *v44; // [rsp+58h] [rbp-3A0h]
  __int64 v45; // [rsp+60h] [rbp-398h]
  RBX::RenderPassStats *v46; // [rsp+68h] [rbp-390h]
  _BYTE v47[12]; // [rsp+70h] [rbp-388h] BYREF
  int v48; // [rsp+7Ch] [rbp-37Ch]
  RBX::Graphics::VertexStreamer::CoordinateSpace v49; // [rsp+84h] [rbp-374h]
  int v50; // [rsp+88h] [rbp-370h] BYREF
  char v51; // [rsp+8Ch] [rbp-36Ch]
  int v52; // [rsp+90h] [rbp-368h]
  __int64 v53; // [rsp+98h] [rbp-360h] BYREF
  volatile signed __int32 *v54; // [rsp+A0h] [rbp-358h]
  _QWORD *v55; // [rsp+A8h] [rbp-350h]
  __m128i si128; // [rsp+B0h] [rbp-348h] BYREF
  int v57; // [rsp+C0h] [rbp-338h]
  RBX::Graphics::GlobalShaderData names; // [rsp+D0h] [rbp-328h] BYREF

  v46 = stats;
  v6 = 3LL * (unsigned int)coordinateSpace;
  if ( *((_QWORD *)this + 3 * (unsigned int)coordinateSpace + 3) == *((_QWORD *)this
                                                                    + 3 * (unsigned int)coordinateSpace
                                                                    + 2) )
    return;
  v7 = coordinateSpace;
  if ( coordinateSpace == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpaceNoDepth
    && *((_QWORD *)this + 3 * renderIndex + 25) == *((_QWORD *)this + 3 * renderIndex + 24) )
  {
    return;
  }
  LODWORD(v44) = renderIndex;
  if ( !(_BYTE)byte_2AD4290 && __cxa_guard_acquire(&byte_2AD4290) )
  {
    stru_2AD4280 = (const RBX::Graphics::SamplerState)_mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    __cxa_guard_release(&byte_2AD4290);
  }
  v45 = v6;
  if ( !(_BYTE)byte_2AD42B0 && __cxa_guard_acquire(&byte_2AD42B0) )
  {
    stru_2AD42A0 = (const RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
    __cxa_guard_release(&byte_2AD42B0);
  }
  v8 = v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpace;
  v9 = "UIVS";
  if ( v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpace )
    v9 = "UIFogVS";
  dest = 0;
  v43 = 0;
  v10 = 3 * v8;
  v11 = "UIFS";
  if ( v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpace )
    v11 = "UIFogFS";
  v12 = 3 * v8 + 4;
  v13 = 2 * v12;
  LOBYTE(dest) = 2 * v12;
  memcpy((char *)&dest + 1, v9, v12);
  *((_BYTE *)&dest + v10 + 5) = 0;
  v40 = 0;
  ptr = 0;
  LOBYTE(v40) = 2 * v12;
  v14 = (char *)&v40 + 1;
  memcpy((char *)&v40 + 1, v11, v12);
  *((_BYTE *)&v40 + v10 + 5) = 0;
  v15 = *(_QWORD *)this;
  if ( v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_ScreenSpace )
  {
    v16 = 2 * v12;
    if ( *(_BYTE *)(*(_QWORD *)(v15 + 1656) + 1080LL) )
    {
      std::string::assign(&v40, "UIFSMdr");
      v15 = *(_QWORD *)this;
      v16 = dest;
      v13 = v40;
    }
  }
  else
  {
    v16 = 2 * v12;
  }
  v17 = *(RBX::Graphics::ShaderManager **)(v15 + 1648);
  v18 = (char *)&dest + 1;
  if ( (v16 & 1) != 0 )
    v18 = (char *)v43;
  if ( (v13 & 1) != 0 )
    v14 = (char *)ptr;
  *(_QWORD *)&names.ViewProjection.elt[0][0] = v18;
  *(_QWORD *)&names.ViewProjection.elt[0][2] = v14;
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &v53,
    v17,
    (const RBX::Graphics::ShaderManager::StringRef *)&names,
    2u);
  if ( v53 )
  {
    memcpy(&names, (const void *)(*(_QWORD *)(*(_QWORD *)this + 1656LL) + 108LL), sizeof(names));
    RBX::Graphics::GlobalShaderData::setCamera(&names, camera);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      0,
      &names,
      752);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))context->_vptr$DeviceContext + 9))(context, v53);
    v57 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E55E0);
    v50 = 4 * (v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpace);
    v51 = 0;
    v52 = 0;
    *(_QWORD *)v47 = 1;
    v47[8] = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _BYTE *, __m128i *, int *))context->_vptr$DeviceContext + 15))(
      context,
      v47,
      &si128,
      &v50);
    v19 = v45;
    v20 = (_QWORD *)((char *)this + 8 * v45 + 16);
    v21 = v46;
    ++v46->materialChanges;
    v21->cbufferBytes += 752;
    *(_DWORD *)v47 = *((_DWORD *)this + 154);
    *(_QWORD *)&v47[4] = 0;
    v48 = 0;
    v55 = v20;
    if ( v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpaceNoDepth )
    {
      v22 = (__int64)(*((_QWORD *)this + 3 * (int)v44 + 25) - *((_QWORD *)this + 3 * (int)v44 + 24)) >> 3;
      if ( (int)v22 <= 0 )
        goto LABEL_44;
    }
    else
    {
      LODWORD(v22) = -858993459 * ((__int64)(*((_QWORD *)this + v19 + 3) - *v20) >> 3);
      if ( (int)v22 <= 0 )
        goto LABEL_44;
    }
    v44 = (_QWORD *)((char *)this + 24 * (int)v44 + 192);
    v45 = (int)v22;
    v39 = 2;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v49 = v7;
    while ( 1 )
    {
      v27 = v7 == RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpaceNoDepth
          ? *(__int64 **)(*v44 + 8 * v24)
          : (__int64 *)(v23 + *v55);
      v28 = *v27;
      if ( *v27 != v26 )
        break;
      v29 = *((unsigned __int8 *)v27 + 33);
      if ( !v24 || (v25 & 1) != (_BYTE)v29 )
        goto LABEL_29;
      v28 = v26;
      v29 = v25;
      v34 = context;
LABEL_43:
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v34->_vptr$DeviceContext
       + 16))(
        v34,
        *((_QWORD *)this + 61),
        *((unsigned int *)v27 + 4),
        *((unsigned int *)v27 + 5),
        *((unsigned int *)v27 + 6),
        0);
      v35 = v46;
      ++v46->batches;
      v35->indices += *((_DWORD *)v27 + 6);
      ++v24;
      v23 += 40;
      v25 = v29;
      v26 = v28;
      v7 = v49;
      if ( v24 >= v45 )
        goto LABEL_44;
    }
    v29 = *((unsigned __int8 *)v27 + 33);
LABEL_29:
    v30 = *((_DWORD *)v27 + 9);
    v31 = v29;
    if ( v39 != v30 )
    {
      v32 = _mm_cvtsi32_si128(0x3F800000u);
      if ( v30 != 1 )
        v32 = 0;
      *(_DWORD *)&v47[4] = _mm_cvtsi128_si32(v32);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _BYTE *, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        2,
        v47,
        16);
      v46->cbufferBytes += 16;
      v39 = *((_DWORD *)v27 + 9);
      v31 = *((_BYTE *)v27 + 33);
    }
    v33 = v28;
    if ( v31 )
    {
      if ( !v28 )
        v33 = *((_QWORD *)this + 75);
      v34 = context;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, const RBX::Graphics::SamplerState *))context->_vptr$DeviceContext
       + 13))(
        context,
        0,
        v33,
        &stru_2AD42A0);
    }
    else
    {
      if ( !v28 )
        v33 = *((_QWORD *)this + 75);
      v34 = context;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, const RBX::Graphics::SamplerState *))context->_vptr$DeviceContext
       + 13))(
        context,
        0,
        v33,
        &stru_2AD4280);
    }
    goto LABEL_43;
  }
LABEL_44:
  v36 = v54;
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  if ( (v40 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v43);
}


// Address: 0x2040780 | Name: _ZN3RBX8Graphics14VertexStreamer15render3DNoDepthEPNS0_13DeviceContextERKNS0_12RenderCameraERNS_15RenderPassStatsEi
void __fastcall RBX::Graphics::VertexStreamer::render3DNoDepth(
        RBX::Graphics::VertexStreamer *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderCamera *camera,
        RBX::RenderPassStats *stats,
        int renderIndex)
{
  RBX::Graphics::VertexStreamer::renderInternal(
    this,
    context,
    RBX::Graphics::VertexStreamer::CoordinateSpace::CS_WorldSpaceNoDepth,
    camera,
    stats,
    renderIndex);
}


// Address: 0x20407a0 | Name: _ZN3RBX8Graphics14VertexStreamer8render2DEPNS0_13DeviceContextEjjRNS_15RenderPassStatsEb
void __fastcall RBX::Graphics::VertexStreamer::render2D(
        RBX::Graphics::VertexStreamer *this,
        RBX::Graphics::DeviceContext *context,
        unsigned int viewWidth,
        unsigned int viewHeight,
        RBX::RenderPassStats *stats,
        bool onTopOfCoreBlur)
{
  RBX::Profiler::Token v9; // rbp
  uint64_t v10; // r13
  const G3D::Matrix4 *v11; // rax
  float v12; // xmm4_4
  RBX::Graphics::RenderCamera camera; // [rsp+18h] [rbp-230h] BYREF

  if ( !(_BYTE)byte_2AD4230 && __cxa_guard_acquire(&byte_2AD4230) )
  {
    qword_2AD4228 = RBX::Profiler::getToken("Render", "render2D", -1);
    __cxa_guard_release(&byte_2AD4230);
  }
  v9 = qword_2AD4228;
  v10 = RBX::Profiler::enterRegion(qword_2AD4228);
  RBX::Graphics::RenderCamera::RenderCamera(&camera);
  v11 = G3D::Matrix4::identity();
  RBX::Graphics::RenderCamera::setViewMatrix(&camera, v11);
  RBX::Graphics::RenderCamera::setProjectionOrtho(
    &camera,
    (float)(int)viewWidth,
    (float)(int)viewHeight,
    -1.0,
    1.0,
    v12,
    *((_BYTE *)this + 9));
  RBX::Graphics::VertexStreamer::renderInternal(
    this,
    context,
    (RBX::Graphics::VertexStreamer::CoordinateSpace)(2 * onTopOfCoreBlur + 1),
    &camera,
    stats,
    -1);
  RBX::Profiler::leaveRegion(v9, v10);
}


// Address: 0x2040900 | Name: _ZN3RBX8Graphics14VertexStreamer12renderFinishEv
void __fastcall RBX::Graphics::VertexStreamer::renderFinish(RBX::Graphics::VertexStreamer *this)
{
  *((_BYTE *)this + 10) = 1;
  RBX::Graphics::VertexStreamer::cleanUpFrameData(this);
}


// Address: 0x2040910 | Name: _ZNK3RBX8Graphics14VertexStreamer7UiChunk6renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::VertexStreamer::UiChunk::render(
        const RBX::Graphics::VertexStreamer::UiChunk *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  const RBX::Graphics::VertexStreamer::UiChunk *v5; // r12
  __int64 v6; // rdx
  const RBX::Graphics::Renderable *renderable; // rbp
  bool v8; // zf
  const G3D::Matrix4 *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  RBX::Graphics::VertexStreamer *v13; // rax
  int v14; // edx
  unsigned int v15; // r14d
  char v16; // cl
  __int64 v17; // rdx
  __int64 v18; // r13
  __int64 v19; // rbp
  __int64 v20; // r15
  char v21; // al
  int v22; // ecx
  __m128i v23; // xmm0
  __int64 v24; // rdx
  int (**v25)(void); // rax
  RBX::Graphics::DeviceContext *v26; // rdi
  const RBX::Graphics::SamplerState *v27; // rcx
  char v28; // [rsp+Fh] [rbp-D9h]
  int v29; // [rsp+10h] [rbp-D8h]
  RBX::Graphics::VertexStreamer *streamer; // [rsp+28h] [rbp-C0h]
  int v34; // [rsp+38h] [rbp-B0h] BYREF
  int v35; // [rsp+3Ch] [rbp-ACh]
  int v36; // [rsp+40h] [rbp-A8h]
  int v37; // [rsp+44h] [rbp-A4h]
  const RBX::Graphics::RenderOperation *v38; // [rsp+48h] [rbp-A0h]
  __int64 v39; // [rsp+50h] [rbp-98h]
  char *v40; // [rsp+58h] [rbp-90h]
  const RBX::Graphics::Renderable *v41; // [rsp+60h] [rbp-88h]
  _DWORD v42[4]; // [rsp+68h] [rbp-80h] BYREF
  G3D::Matrix4 v43; // [rsp+78h] [rbp-70h] BYREF

  v38 = rops;
  v5 = this;
  streamer = this->streamer;
  if ( !(_BYTE)byte_2AD4250 && __cxa_guard_acquire(&byte_2AD4250) )
  {
    stru_2AD4240 = (const RBX::Graphics::SamplerState)_mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    __cxa_guard_release(&byte_2AD4250);
  }
  if ( !(_BYTE)byte_2AD4270 && __cxa_guard_acquire(&byte_2AD4270) )
  {
    stru_2AD4260 = (const RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
    __cxa_guard_release(&byte_2AD4270);
    if ( !count )
      return;
    goto LABEL_4;
  }
  if ( count )
  {
LABEL_4:
    v6 = 0;
    while ( 1 )
    {
      renderable = v38[v6].renderable;
      v42[0] = renderable[10]._vptr$Renderable;
      v42[1] = HIDWORD(renderable[10]._vptr$Renderable);
      v42[2] = renderable[11]._vptr$Renderable;
      v42[3] = 0;
      v8 = BYTE5(renderable[11]._vptr$Renderable) == 0;
      v39 = v6;
      if ( v8 )
      {
        G3D::CoordinateFrame::toMatrix4(&v43, (const G3D::CoordinateFrame *)&renderable[3]);
      }
      else
      {
        v9 = G3D::Matrix4::identity();
        v10 = *(_OWORD *)&v9->elt[1][0];
        v11 = *(_OWORD *)&v9->elt[2][0];
        v12 = *(_OWORD *)&v9->elt[3][0];
        *(__m128i *)&v43.elt[0][0] = _mm_loadu_si128((const __m128i *)v9);
        *(_OWORD *)&v43.elt[1][0] = v10;
        *(_OWORD *)&v43.elt[2][0] = v11;
        *(_OWORD *)&v43.elt[3][0] = v12;
      }
      v13 = v5->streamer;
      v14 = HIDWORD(renderable[9]._vptr$Renderable);
      v34 = *((_DWORD *)v13 + 154);
      v35 = 0;
      v36 = v14;
      v37 = 0;
      if ( HIDWORD(renderable[2]._vptr$Renderable) )
        break;
LABEL_29:
      v6 = v39 + 1;
      if ( v39 + 1 == count )
        return;
    }
    v29 = 2;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v41 = renderable;
    while ( 1 )
    {
      v18 = *((_QWORD *)v13 + 14);
      v19 = 5LL * (v15 + LODWORD(renderable[2]._vptr$Renderable));
      v20 = *(_QWORD *)(v18 + 8 * v19);
      if ( v20 == v17 )
      {
        v21 = *(_BYTE *)(v18 + 8 * v19 + 33);
        if ( v15 && (v16 & 1) == v21 )
        {
          v20 = v17;
          v28 = v16;
          goto LABEL_28;
        }
      }
      else
      {
        v21 = *(_BYTE *)(v18 + 8 * v19 + 33);
      }
      v22 = *(_DWORD *)(v18 + 8 * v19 + 36);
      v28 = v21;
      if ( v29 != v22 )
      {
        v40 = (char *)(v18 + 8 * v19 + 33);
        v23 = _mm_cvtsi32_si128(0x3F800000u);
        if ( v22 != 1 )
          v23 = 0;
        v35 = _mm_cvtsi128_si32(v23);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _DWORD *, __int64))context->_vptr$DeviceContext
         + 12))(
          context,
          1,
          v42,
          80);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, int *, __int64))context->_vptr$DeviceContext
         + 12))(
          context,
          2,
          &v34,
          16);
        stats->cbufferBytes += 80;
        v29 = *(_DWORD *)(v18 + 8 * v19 + 36);
        v21 = *v40;
      }
      v24 = v20;
      if ( v21 )
      {
        if ( !v20 )
          v24 = *((_QWORD *)streamer + 75);
        v25 = context->_vptr$DeviceContext;
        v26 = context;
        v27 = &stru_2AD4260;
      }
      else
      {
        if ( !v20 )
          v24 = *((_QWORD *)streamer + 75);
        v25 = context->_vptr$DeviceContext;
        v26 = context;
        v27 = &stru_2AD4240;
      }
      ((void (__fastcall *)(RBX::Graphics::DeviceContext *, _QWORD, __int64, const RBX::Graphics::SamplerState *))v25[13])(
        v26,
        0,
        v24,
        v27);
LABEL_28:
      v5 = this;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
       + 16))(
        context,
        *((_QWORD *)this->streamer + 61),
        *(unsigned int *)(v18 + 8 * v19 + 16),
        *(unsigned int *)(v18 + 8 * v19 + 20),
        *(unsigned int *)(v18 + 8 * v19 + 24),
        0);
      ++stats->batches;
      stats->indices += *(_DWORD *)(v18 + 8 * v19 + 24);
      ++v15;
      renderable = v41;
      if ( v15 >= HIDWORD(v41[2]._vptr$Renderable) )
        goto LABEL_29;
      v13 = this->streamer;
      v16 = v28;
      v17 = v20;
    }
  }
}


// Address: 0x2040c90 | Name: _ZN3RBX8Graphics14VertexStreamer12prepareChunkERKN5boost10shared_ptrINS0_7TextureEEENS0_8Geometry9PrimitiveEjNS1_15CoordinateSpaceENS_16BatchTextureTypeEbibb
RBX::Graphics::VertexStreamer::VertexChunk *__fastcall RBX::Graphics::VertexStreamer::prepareChunk(
        RBX::Graphics::VertexStreamer *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture,
        RBX::Graphics::Geometry::Primitive primitive,
        unsigned int vertexCount,
        unsigned int coordinateSpace,
        RBX::BatchTextureType batchTexType,
        bool ignoreTexture,
        int zIndex,
        bool forceTop,
        bool wrapTexture)
{
  unsigned int v10; // r10d
  RBX::Graphics::VertexStreamer::VertexChunk *result; // rax
  char v12; // bl
  std::vector<RBX::Graphics::VertexStreamer::VertexChunk> *v13; // r14
  unsigned __int64 v14; // r15
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rax
  int v16; // ebp
  unsigned __int64 v17; // rax
  boost::detail::sp_counted_base *pi; // rsi
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  RBX::Graphics::VertexStreamer::VertexChunk __x; // [rsp+8h] [rbp-50h] BYREF

  if ( !*((_BYTE *)this + 10) )
    return 0;
  v10 = -1431655765 * ((*((_QWORD *)this + 22) - *((_QWORD *)this + 21)) >> 3);
  result = 0;
  if ( v10 + vertexCount > 0x80000 )
    return result;
  if ( ignoreTexture )
    texture = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)this + 600);
  v12 = *((_BYTE *)this + 160);
  v13 = (RBX::Graphics::VertexStreamer *)((char *)this + 24 * coordinateSpace + 16);
  if ( v12 )
    v13 = (RBX::Graphics::VertexStreamer *)((char *)this + 112);
  v14 = *((_QWORD *)v13 + 1);
  if ( v12 )
    LODWORD(result) = *(_DWORD *)(*((_QWORD *)this + 18) - 80LL);
  if ( (unsigned int)result >= -858993459 * (unsigned int)((*((_QWORD *)v13 + 1) - *(_QWORD *)v13) >> 3) )
  {
    px = texture->px;
LABEL_19:
    __x.texture.px = px;
    pi = texture->pn.pi_;
    __x.texture.pn.pi_ = pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v14 = *((_QWORD *)v13 + 1);
    }
    __x.primitive = primitive;
    __x.vertexStart = v10;
    __x.vertexCount = vertexCount;
    __x.index = zIndex;
    __x.alwaysOnTop = forceTop;
    __x.wrapTexture = wrapTexture;
    __x.batchTextureType = batchTexType;
    if ( v14 >= *((_QWORD *)v13 + 2) )
    {
      std::vector<RBX::Graphics::VertexStreamer::VertexChunk>::__push_back_slow_path<RBX::Graphics::VertexStreamer::VertexChunk>(
        v13,
        &__x);
    }
    else
    {
      *(_QWORD *)v14 = px;
      *(_QWORD *)(v14 + 8) = 0;
      v19 = __x.texture.pn.pi_;
      __x.texture.pn.pi_ = 0;
      *(_QWORD *)(v14 + 8) = v19;
      __x.texture.px = 0;
      *(_QWORD *)(v14 + 32) = *(_QWORD *)&__x.alwaysOnTop;
      *(_OWORD *)(v14 + 16) = *(_OWORD *)&__x.primitive;
      *((_QWORD *)v13 + 1) += 40LL;
    }
    v20 = __x.texture.pn.pi_;
    if ( __x.texture.pn.pi_ && !_InterlockedSub(&__x.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
    v17 = *((_QWORD *)v13 + 1);
    return (RBX::Graphics::VertexStreamer::VertexChunk *)(v17 - 40);
  }
  px = texture->px;
  if ( *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)(v14 - 40) != texture->px )
    goto LABEL_19;
  if ( *(_DWORD *)(v14 - 24) != primitive )
    goto LABEL_19;
  v16 = *(_DWORD *)(v14 - 16);
  if ( v16 + *(_DWORD *)(v14 - 20) != v10
    || *(_DWORD *)(v14 - 12) != zIndex
    || *(_BYTE *)(v14 - 8) != forceTop
    || *(_BYTE *)(v14 - 7) != wrapTexture )
  {
    goto LABEL_19;
  }
  *(_DWORD *)(v14 - 16) = vertexCount + v16;
  v17 = v14;
  return (RBX::Graphics::VertexStreamer::VertexChunk *)(v17 - 40);
}


// Address: 0x2040ea0 | Name: _ZN3RBX8Graphics14VertexStreamer7rectBltERKN5boost10shared_ptrINS0_7TextureEEERKN3G3D6Color4ERKNS8_7Vector2ESE_SE_SE_SE_SE_NS_16BatchTextureTypeEbb
void __fastcall RBX::Graphics::VertexStreamer::rectBlt(
        RBX::Graphics::VertexStreamer *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texptr,
        const RBX::Color4 *color4,
        const RBX::Vector2 *x0y0,
        const RBX::Vector2 *x1y0,
        const RBX::Vector2 *x0y1,
        const RBX::Vector2 *x1y1,
        const RBX::Vector2 *tex0,
        const RBX::Vector2 *tex1,
        RBX::BatchTextureType batchTexType,
        bool ignoreTexture,
        bool wrapTexture)
{
  const RBX::Vector2 *v15; // r12
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  int v19; // esi
  int v20; // ebp
  int v21; // edi
  int v22; // ebp
  void **v23; // rcx
  float x; // r10d
  float y; // r13d
  float v26; // edi
  float v27; // esi
  char *v28; // rbx
  unsigned __int64 v29; // rax
  RBX::Graphics::VertexStreamer *v30; // rbx
  char *v31; // r14
  void *v32; // r15
  signed __int64 v33; // rbx
  unsigned __int64 v34; // rbp
  unsigned __int64 v35; // rax
  __int64 v36; // r12
  unsigned __int64 v37; // rax
  void *v38; // r14
  float v39; // r15d
  char *v40; // rax
  char *v41; // rsi
  char *v42; // r12
  char *v43; // r13
  float v44; // r13d
  float v45; // r15d
  float v46; // edi
  float v47; // ecx
  unsigned __int64 v48; // rax
  char *v49; // r15
  RBX::Graphics::VertexStreamer *v50; // r14
  void *v51; // rbp
  signed __int64 v52; // r14
  unsigned __int64 v53; // r12
  unsigned __int64 v54; // rax
  __int64 v55; // rbx
  unsigned __int64 v56; // rax
  char *v57; // rax
  char *v58; // rsi
  char *v59; // r12
  char *v60; // rbx
  float v61; // r9d
  float v62; // r8d
  float v63; // edi
  float v64; // ecx
  unsigned __int64 v65; // rax
  char *v66; // rbp
  const RBX::Vector2 *v67; // rbx
  void *v68; // r12
  signed __int64 v69; // r15
  unsigned __int64 v70; // rbp
  unsigned __int64 v71; // rax
  __int64 v72; // rbx
  unsigned __int64 v73; // rax
  float v74; // r13d
  float v75; // r12d
  char *v76; // rax
  char *v77; // rsi
  char *v78; // r13
  float v79; // r12d
  float v80; // r8d
  float v81; // edi
  float v82; // ecx
  unsigned __int64 v83; // rax
  float *v84; // rbx
  void **v85; // r13
  void *v86; // r15
  signed __int64 v87; // rbp
  unsigned __int64 v88; // r13
  unsigned __int64 v89; // rax
  __int64 v90; // rbx
  unsigned __int64 v91; // rax
  float v92; // r15d
  char *v93; // rax
  float *v94; // rsi
  char *v95; // r13
  float v96; // r12d
  float v97; // r8d
  float v98; // edi
  float v99; // ecx
  unsigned __int64 v100; // rax
  float *v101; // rbp
  void *v102; // r15
  signed __int64 v103; // rbx
  unsigned __int64 v104; // r13
  unsigned __int64 v105; // rax
  __int64 v106; // rbp
  unsigned __int64 v107; // rax
  float v108; // r15d
  char *v109; // rax
  float *v110; // rsi
  char *v111; // r13
  float v112; // r10d
  float v113; // r9d
  float v114; // r12d
  float v115; // ebx
  unsigned __int64 v116; // rax
  void *v117; // r15
  signed __int64 v118; // rbp
  void **v119; // rdi
  unsigned __int64 v120; // r13
  __int64 v121; // rsi
  unsigned __int64 v122; // rax
  unsigned __int64 v123; // rax
  float v124; // r15d
  float v125; // ebx
  char *v126; // rax
  __int64 v127; // rdx
  float *v128; // rsi
  char *v129; // r13
  int v130; // [rsp+4h] [rbp-84h]
  void **v131; // [rsp+8h] [rbp-80h]
  float src; // [rsp+18h] [rbp-70h]
  float srca; // [rsp+18h] [rbp-70h]
  void *srcb; // [rsp+18h] [rbp-70h]
  void *srcc; // [rsp+18h] [rbp-70h]
  float v137; // [rsp+20h] [rbp-68h]
  float v138; // [rsp+20h] [rbp-68h]
  float v139; // [rsp+20h] [rbp-68h]
  float v140; // [rsp+28h] [rbp-60h]
  const RBX::Vector2 *ptr; // [rsp+30h] [rbp-58h]
  void *ptra; // [rsp+30h] [rbp-58h]
  void *v143; // [rsp+38h] [rbp-50h]
  RBX::Graphics::VertexStreamer *v144; // [rsp+48h] [rbp-40h]

  v15 = tex0;
  if ( !RBX::Graphics::VertexStreamer::prepareChunk(
          this,
          texptr,
          RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
          6u,
          *((_DWORD *)this + 41),
          batchTexType,
          ignoreTexture,
          -1,
          0,
          wrapTexture) )
    return;
  v16 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->r)) * 255.0) + 0.5);
  v17 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->b)) * 255.0) + 0.5);
  v18 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->a)) * 255.0) + 0.5) << 24;
  v19 = v16 << 16;
  v20 = v17 << 16;
  v21 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->g)) * 255.0) + 0.5);
  if ( *((_BYTE *)this + 8) )
    v20 = v17;
  else
    v19 = v16;
  v22 = v19 | (v21 << 8) | v18 | v20;
  v23 = (void **)((char *)this + 168);
  x = x0y1->x;
  ptr = x0y1;
  y = x0y1->y;
  v26 = tex0->x;
  v27 = tex1->y;
  v28 = (char *)*((_QWORD *)this + 22);
  v29 = *((_QWORD *)this + 23);
  v130 = v22;
  v144 = this;
  v131 = (void **)((char *)this + 168);
  if ( (unsigned __int64)v28 >= v29 )
  {
    v32 = *v23;
    v33 = v28 - (_BYTE *)*v23;
    v34 = 0xAAAAAAAAAAAAAAABLL * (v33 >> 3);
    if ( v34 + 1 > 0xAAAAAAAAAAAAAAALL )
      goto LABEL_84;
    src = tex1->y;
    v35 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v29 - (_QWORD)v32) >> 3);
    v36 = 0xAAAAAAAAAAAAAAALL;
    if ( v35 >= 0x555555555555555LL )
      goto LABEL_12;
    v37 = 2 * v35;
    if ( v37 < v34 + 1 )
      v37 = v34 + 1;
    v36 = v37;
    if ( v37 )
    {
LABEL_12:
      v38 = *v23;
      v39 = x;
      v40 = (char *)operator new(24 * v36);
      x = v39;
      v32 = v38;
    }
    else
    {
      v36 = 0;
      v40 = 0;
    }
    v41 = &v40[8 * (v33 >> 3)];
    v42 = &v40[24 * v36];
    *(float *)v41 = x;
    *((float *)v41 + 1) = y;
    *((_DWORD *)v41 + 2) = 0;
    v22 = v130;
    *((_DWORD *)v41 + 3) = v130;
    *((float *)v41 + 4) = v26;
    *((float *)v41 + 5) = src;
    v31 = v41 + 24;
    v43 = &v41[24 * (v33 / -24)];
    if ( v33 > 0 )
      memcpy(&v41[24 * (v33 / -24)], v32, v33);
    v30 = v144;
    *((_QWORD *)v144 + 21) = v43;
    *((_QWORD *)v144 + 22) = v31;
    *((_QWORD *)v144 + 23) = v42;
    v15 = tex0;
    if ( v32 )
    {
      operator delete(v32);
      v31 = (char *)*((_QWORD *)v144 + 22);
    }
  }
  else
  {
    *(float *)v28 = x;
    *((float *)v28 + 1) = y;
    *((_DWORD *)v28 + 2) = 0;
    *((_DWORD *)v28 + 3) = v22;
    *((float *)v28 + 4) = v26;
    *((float *)v28 + 5) = v27;
    v30 = this;
    v31 = (char *)(*((_QWORD *)this + 22) + 24LL);
    *((_QWORD *)v30 + 22) = v31;
  }
  v44 = x1y0->x;
  v45 = x1y0->y;
  v46 = tex1->x;
  v47 = v15->y;
  v48 = *((_QWORD *)v30 + 23);
  if ( (unsigned __int64)v31 >= v48 )
  {
    srca = v15->y;
    v51 = *v131;
    v52 = v31 - (_BYTE *)*v131;
    v53 = 0xAAAAAAAAAAAAAAABLL * (v52 >> 3);
    if ( v53 + 1 > 0xAAAAAAAAAAAAAAALL )
      goto LABEL_84;
    v54 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v48 - (_QWORD)v51) >> 3);
    v55 = 0xAAAAAAAAAAAAAAALL;
    if ( v54 >= 0x555555555555555LL )
      goto LABEL_24;
    v56 = 2 * v54;
    if ( v56 < v53 + 1 )
      v56 = v53 + 1;
    v55 = v56;
    if ( v56 )
    {
LABEL_24:
      v57 = (char *)operator new(24 * v55);
    }
    else
    {
      v55 = 0;
      v57 = 0;
    }
    v58 = &v57[8 * (v52 >> 3)];
    v59 = &v57[24 * v55];
    *(float *)v58 = v44;
    *((float *)v58 + 1) = v45;
    *((_DWORD *)v58 + 2) = 0;
    *((_DWORD *)v58 + 3) = v130;
    *((float *)v58 + 4) = v46;
    *((float *)v58 + 5) = srca;
    v49 = v58 + 24;
    v60 = &v58[24 * (v52 / -24)];
    if ( v52 > 0 )
      memcpy(&v58[24 * (v52 / -24)], v51, v52);
    v50 = v144;
    *((_QWORD *)v144 + 21) = v60;
    *((_QWORD *)v144 + 22) = v49;
    *((_QWORD *)v144 + 23) = v59;
    if ( v51 )
    {
      operator delete(v51);
      v49 = (char *)*((_QWORD *)v144 + 22);
    }
  }
  else
  {
    *(float *)v31 = v44;
    *((float *)v31 + 1) = v45;
    *((_DWORD *)v31 + 2) = 0;
    *((_DWORD *)v31 + 3) = v22;
    *((float *)v31 + 4) = v46;
    *((float *)v31 + 5) = v47;
    v49 = (char *)(*((_QWORD *)v30 + 22) + 24LL);
    *((_QWORD *)v30 + 22) = v49;
    v50 = v30;
  }
  v61 = x0y0->x;
  v62 = x0y0->y;
  v63 = tex0->x;
  v64 = tex0->y;
  v65 = *((_QWORD *)v50 + 23);
  if ( (unsigned __int64)v49 >= v65 )
  {
    v137 = tex0->y;
    v68 = *v131;
    v69 = v49 - (_BYTE *)*v131;
    v70 = 0xAAAAAAAAAAAAAAABLL * (v69 >> 3);
    if ( v70 + 1 > 0xAAAAAAAAAAAAAAALL )
      goto LABEL_84;
    v71 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v65 - (_QWORD)v68) >> 3);
    v72 = 0xAAAAAAAAAAAAAAALL;
    if ( v71 >= 0x555555555555555LL )
      goto LABEL_36;
    v73 = 2 * v71;
    if ( v73 < v70 + 1 )
      v73 = v70 + 1;
    v72 = v73;
    if ( v73 )
    {
LABEL_36:
      srcb = *v131;
      v74 = v62;
      v75 = v61;
      v76 = (char *)operator new(24 * v72);
      v61 = v75;
      v62 = v74;
      v68 = srcb;
    }
    else
    {
      v72 = 0;
      v76 = 0;
    }
    v77 = &v76[8 * (v69 >> 3)];
    v78 = &v76[24 * v72];
    *(float *)v77 = v61;
    *((float *)v77 + 1) = v62;
    *((_DWORD *)v77 + 2) = 0;
    *((_DWORD *)v77 + 3) = v130;
    *((float *)v77 + 4) = v63;
    *((float *)v77 + 5) = v137;
    v66 = v77 + 24;
    if ( v69 > 0 )
      memcpy(&v77[24 * (v69 / -24)], v68, v69);
    *((_QWORD *)v50 + 21) = &v77[24 * (v69 / -24)];
    *((_QWORD *)v50 + 22) = v66;
    *((_QWORD *)v50 + 23) = v78;
    v67 = ptr;
    if ( v68 )
    {
      operator delete(v68);
      v66 = (char *)*((_QWORD *)v50 + 22);
    }
  }
  else
  {
    *(float *)v49 = v61;
    *((float *)v49 + 1) = v62;
    *((_DWORD *)v49 + 2) = 0;
    *((_DWORD *)v49 + 3) = v130;
    *((float *)v49 + 4) = v63;
    *((float *)v49 + 5) = v64;
    v66 = (char *)(*((_QWORD *)v50 + 22) + 24LL);
    *((_QWORD *)v50 + 22) = v66;
    v67 = ptr;
  }
  v79 = v67->x;
  v80 = v67->y;
  v81 = tex0->x;
  v82 = tex1->y;
  v83 = *((_QWORD *)v50 + 23);
  if ( (unsigned __int64)v66 >= v83 )
  {
    v138 = tex1->y;
    v86 = *v131;
    v87 = v66 - (_BYTE *)*v131;
    v88 = 0xAAAAAAAAAAAAAAABLL * (v87 >> 3);
    if ( v88 + 1 > 0xAAAAAAAAAAAAAAALL )
      goto LABEL_84;
    v89 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v83 - (_QWORD)v86) >> 3);
    v90 = 0xAAAAAAAAAAAAAAALL;
    if ( v89 >= 0x555555555555555LL )
      goto LABEL_48;
    v91 = 2 * v89;
    if ( v91 < v88 + 1 )
      v91 = v88 + 1;
    v90 = v91;
    if ( v91 )
    {
LABEL_48:
      srcc = *v131;
      v92 = v80;
      v93 = (char *)operator new(24 * v90);
      v80 = v92;
      v86 = srcc;
    }
    else
    {
      v90 = 0;
      v93 = 0;
    }
    v94 = (float *)&v93[8 * (v87 >> 3)];
    v95 = &v93[24 * v90];
    *v94 = v79;
    v94[1] = v80;
    v94[2] = 0.0;
    *((_DWORD *)v94 + 3) = v130;
    v94[4] = v81;
    v94[5] = v138;
    v84 = v94 + 6;
    if ( v87 > 0 )
      memcpy(&v94[6 * (v87 / -24)], v86, v87);
    *((_QWORD *)v50 + 21) = &v94[6 * (v87 / -24)];
    *((_QWORD *)v50 + 22) = v84;
    *((_QWORD *)v50 + 23) = v95;
    v85 = v131;
    if ( v86 )
    {
      operator delete(v86);
      v84 = (float *)*((_QWORD *)v50 + 22);
    }
  }
  else
  {
    *(float *)v66 = v79;
    *((float *)v66 + 1) = v80;
    *((_DWORD *)v66 + 2) = 0;
    *((_DWORD *)v66 + 3) = v130;
    *((float *)v66 + 4) = v81;
    *((float *)v66 + 5) = v82;
    v84 = (float *)(*((_QWORD *)v50 + 22) + 24LL);
    *((_QWORD *)v50 + 22) = v84;
    v85 = v131;
  }
  v96 = x1y1->x;
  v97 = x1y1->y;
  v98 = tex1->x;
  v99 = tex1->y;
  v100 = *((_QWORD *)v50 + 23);
  if ( (unsigned __int64)v84 < v100 )
  {
    *v84 = v96;
    v84[1] = v97;
    v84[2] = 0.0;
    *((_DWORD *)v84 + 3) = v130;
    v84[4] = v98;
    v84[5] = v99;
    v101 = (float *)(*((_QWORD *)v50 + 22) + 24LL);
    *((_QWORD *)v50 + 22) = v101;
    goto LABEL_65;
  }
  v139 = tex1->y;
  v102 = *v85;
  v103 = (char *)v84 - (_BYTE *)*v85;
  v104 = 0xAAAAAAAAAAAAAAABLL * (v103 >> 3);
  if ( v104 + 1 > 0xAAAAAAAAAAAAAAALL )
  {
LABEL_84:
    v119 = v131;
    goto LABEL_85;
  }
  v105 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v100 - (_QWORD)v102) >> 3);
  v106 = 0xAAAAAAAAAAAAAAALL;
  if ( v105 >= 0x555555555555555LL )
    goto LABEL_60;
  v107 = 2 * v105;
  if ( v107 < v104 + 1 )
    v107 = v104 + 1;
  v106 = v107;
  if ( v107 )
  {
LABEL_60:
    ptra = v102;
    v108 = x1y1->y;
    v109 = (char *)operator new(24 * v106);
    v97 = v108;
    v102 = ptra;
  }
  else
  {
    v106 = 0;
    v109 = 0;
  }
  v110 = (float *)&v109[8 * (v103 >> 3)];
  v111 = &v109[24 * v106];
  *v110 = v96;
  v110[1] = v97;
  v110[2] = 0.0;
  *((_DWORD *)v110 + 3) = v130;
  v110[4] = v98;
  v110[5] = v139;
  v101 = v110 + 6;
  if ( v103 > 0 )
    memcpy(&v110[6 * (v103 / -24)], v102, v103);
  *((_QWORD *)v50 + 21) = &v110[6 * (v103 / -24)];
  *((_QWORD *)v50 + 22) = v101;
  *((_QWORD *)v50 + 23) = v111;
  v85 = v131;
  if ( v102 )
  {
    operator delete(v102);
    v101 = (float *)*((_QWORD *)v50 + 22);
  }
LABEL_65:
  v112 = x1y0->x;
  v113 = x1y0->y;
  v114 = tex1->x;
  v115 = tex0->y;
  v116 = *((_QWORD *)v50 + 23);
  if ( (unsigned __int64)v101 < v116 )
  {
    *v101 = v112;
    v101[1] = v113;
    v101[2] = 0.0;
    *((_DWORD *)v101 + 3) = v130;
    v101[4] = v114;
    v101[5] = v115;
    *((_QWORD *)v50 + 22) += 24LL;
    return;
  }
  v117 = *v85;
  v118 = (char *)v101 - (_BYTE *)*v85;
  v119 = v85;
  v120 = 0xAAAAAAAAAAAAAAABLL * (v118 >> 3);
  v121 = 0xAAAAAAAAAAAAAAALL;
  if ( v120 + 1 > 0xAAAAAAAAAAAAAAALL )
  {
LABEL_85:
    std::__vector_base_common<true>::__throw_length_error(v119);
    JUMPOUT(0x20419BF);
  }
  v140 = tex0->y;
  v122 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v116 - (_QWORD)v117) >> 3);
  if ( v122 >= 0x555555555555555LL )
    goto LABEL_72;
  v123 = 2 * v122;
  if ( v123 < v120 + 1 )
    v123 = v120 + 1;
  v121 = v123;
  if ( v123 )
  {
LABEL_72:
    v143 = v117;
    v124 = x1y0->y;
    v125 = x1y0->x;
    v126 = (char *)operator new(24 * v121);
    v127 = v121;
    v112 = v125;
    v113 = v124;
    v117 = v143;
  }
  else
  {
    v127 = 0;
    v126 = 0;
  }
  v128 = (float *)&v126[8 * (v118 >> 3)];
  v129 = &v126[24 * v127];
  *v128 = v112;
  v128[1] = v113;
  v128[2] = 0.0;
  *((_DWORD *)v128 + 3) = v130;
  v128[4] = v114;
  v128[5] = v140;
  if ( v118 > 0 )
    memcpy(&v128[6 * (v118 / -24)], v117, v118);
  *((_QWORD *)v50 + 21) = &v128[6 * (v118 / -24)];
  *((_QWORD *)v50 + 22) = v128 + 6;
  *((_QWORD *)v50 + 23) = v129;
  if ( v117 )
    operator delete(v117);
}


// Address: 0x20419c0 | Name: _ZN3RBX8Graphics14VertexStreamer10uiPolygonsERKN5boost10shared_ptrINS0_7TextureEEERKN3G3D6Color4ERKNS_14Rect2dModifierENS_16BatchTextureTypeEbb
void __fastcall RBX::Graphics::VertexStreamer::uiPolygons(
        RBX::Graphics::VertexStreamer *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texptr,
        const RBX::Color4 *color4,
        const RBX::Rect2dModifier *modifiedResult,
        RBX::BatchTextureType batchTexType,
        bool ignoreTexture,
        bool wrapTexture)
{
  __int64 v9; // rcx
  __int64 v11; // rcx
  G3D::Vector2 **v12; // rax
  G3D::Vector2 *v13; // r12
  G3D::Vector2 *v14; // r13
  G3D::Vector2 *v15; // rbx
  int v16; // ecx
  int v17; // edx
  int v18; // esi
  int v19; // edi
  int v20; // eax
  int v21; // ebp
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  bool v24; // cf
  _QWORD *v25; // rcx
  int v26; // ebp
  int v27; // esi
  int v28; // edi
  int v29; // edx
  int v30; // eax
  int v31; // ebx
  unsigned int v32; // eax
  G3D::Vector2 *v33; // rcx
  unsigned __int64 v34; // rdx
  G3D::Vector2 v35; // rcx
  int v36; // ebp
  int v37; // esi
  int v38; // edi
  int v39; // edx
  int v40; // eax
  int v41; // ebx
  unsigned int v42; // eax
  G3D::Vector2 *v43; // rcx
  unsigned __int64 v44; // rdx
  unsigned int v45; // [rsp+Ch] [rbp-6Ch] BYREF
  G3D::Vector3 v46; // [rsp+10h] [rbp-68h] BYREF
  std::vector<RBX::Graphics::VertexStreamer::Vertex> *v47; // [rsp+20h] [rbp-58h]
  G3D::Vector2 *__args; // [rsp+28h] [rbp-50h]
  __int64 v49; // [rsp+30h] [rbp-48h]
  G3D::Vector2 **v50; // [rsp+38h] [rbp-40h]
  __int64 v51; // [rsp+40h] [rbp-38h]

  v9 = ((__int64)(*((_QWORD *)modifiedResult + 4) - *((_QWORD *)modifiedResult + 3)) >> 3)
     - ((__int64)(*((_QWORD *)modifiedResult + 7) - *((_QWORD *)modifiedResult + 6)) >> 2);
  if ( v9 )
  {
    if ( RBX::Graphics::VertexStreamer::prepareChunk(
           this,
           texptr,
           RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
           v9,
           *((_DWORD *)this + 41),
           batchTexType,
           ignoreTexture,
           -1,
           0,
           wrapTexture) )
    {
      v11 = *((_QWORD *)modifiedResult + 6);
      v51 = *((_QWORD *)modifiedResult + 7);
      if ( v11 != v51 )
      {
        v47 = (RBX::Graphics::VertexStreamer *)((char *)this + 168);
        do
        {
          v12 = *(G3D::Vector2 ***)(v11 + 16);
          v13 = v12[2];
          if ( (G3D::Vector2 **)v13[2] != v12 )
          {
            v14 = *v12;
            v15 = v13 + 2;
            __args = *v12 + 3;
            v49 = v11;
            do
            {
              v16 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v14[1].x * color4->r)) * 255.0) + 0.5);
              v17 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v14[2].x * color4->b)) * 255.0) + 0.5);
              v18 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v14[2].y * color4->a)) * 255.0) + 0.5) << 24;
              v19 = v16 << 16;
              v20 = v17 << 16;
              v21 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v14[1].y * color4->g)) * 255.0) + 0.5);
              if ( *((_BYTE *)this + 8) )
                v20 = v17;
              else
                v19 = v16;
              v22 = v19 | (v21 << 8) | v18 | v20;
              v45 = v22;
              *(G3D::Vector2 *)&v46.x = *v14;
              v46.z = 0.0;
              v23 = *((_QWORD *)this + 22);
              v24 = v23 < *((_QWORD *)this + 23);
              v50 = (G3D::Vector2 **)v15;
              if ( v24 )
              {
                *(G3D::Vector3 *)v23 = v46;
                *(_DWORD *)(v23 + 12) = v22;
                *(G3D::Vector2 *)(v23 + 16) = *__args;
                *((_QWORD *)this + 22) += 24LL;
              }
              else
              {
                std::vector<RBX::Graphics::VertexStreamer::Vertex>::__emplace_back_slow_path<G3D::Vector3,unsigned int &,G3D::Vector2 &>(
                  v47,
                  &v46,
                  &v45,
                  __args);
              }
              v25 = (_QWORD *)*v13;
              v26 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)v13 + 8LL) * color4->r)) * 255.0)
                               + 0.5);
              v27 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)v13 + 16LL) * color4->b)) * 255.0)
                               + 0.5);
              v28 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)v13 + 20LL) * color4->a)) * 255.0)
                               + 0.5) << 24;
              v29 = v26 << 16;
              v30 = v27 << 16;
              v31 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)v13 + 12LL) * color4->g)) * 255.0)
                               + 0.5);
              if ( *((_BYTE *)this + 8) )
                v30 = v27;
              else
                v29 = v26;
              v32 = v29 | (v31 << 8) | v28 | v30;
              v45 = v32;
              *(_QWORD *)&v46.x = *v25;
              v46.z = 0.0;
              v33 = (G3D::Vector2 *)(v25 + 3);
              v34 = *((_QWORD *)this + 22);
              if ( v34 >= *((_QWORD *)this + 23) )
              {
                std::vector<RBX::Graphics::VertexStreamer::Vertex>::__emplace_back_slow_path<G3D::Vector3,unsigned int &,G3D::Vector2 &>(
                  v47,
                  &v46,
                  &v45,
                  v33);
              }
              else
              {
                *(G3D::Vector3 *)v34 = v46;
                *(_DWORD *)(v34 + 12) = v32;
                *(G3D::Vector2 *)(v34 + 16) = *v33;
                *((_QWORD *)this + 22) += 24LL;
              }
              v35 = v13[1];
              v36 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)&v35 + 8LL) * color4->r)) * 255.0)
                               + 0.5);
              v37 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)&v35 + 16LL) * color4->b)) * 255.0)
                               + 0.5);
              v38 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)&v35 + 20LL) * color4->a)) * 255.0)
                               + 0.5) << 24;
              v39 = v36 << 16;
              v40 = v37 << 16;
              v41 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(float *)(*(_QWORD *)&v35 + 12LL) * color4->g)) * 255.0)
                               + 0.5);
              if ( *((_BYTE *)this + 8) )
                v40 = v37;
              else
                v39 = v36;
              v42 = v39 | (v41 << 8) | v38 | v40;
              v45 = v42;
              *(_QWORD *)&v46.x = **(_QWORD **)&v35;
              v46.z = 0.0;
              v43 = (G3D::Vector2 *)(*(_QWORD *)&v35 + 24LL);
              v44 = *((_QWORD *)this + 22);
              if ( v44 >= *((_QWORD *)this + 23) )
              {
                std::vector<RBX::Graphics::VertexStreamer::Vertex>::__emplace_back_slow_path<G3D::Vector3,unsigned int &,G3D::Vector2 &>(
                  v47,
                  &v46,
                  &v45,
                  v43);
              }
              else
              {
                *(G3D::Vector3 *)v44 = v46;
                *(_DWORD *)(v44 + 12) = v42;
                *(G3D::Vector2 *)(v44 + 16) = *v43;
                *((_QWORD *)this + 22) += 24LL;
              }
              v11 = v49;
              v13 = *v50;
              v15 = *v50 + 2;
            }
            while ( *v15 != *(_QWORD *)(v49 + 16) );
          }
          v11 += 24;
        }
        while ( v11 != v51 );
      }
    }
  }
}


// Address: 0x2041e90 | Name: _ZN3RBX8Graphics14VertexStreamer12triangleListERKN3G3D6Color4ERKNS2_15CoordinateFrameEPKNS2_7Vector3EiPKsi
void __fastcall RBX::Graphics::VertexStreamer::triangleList(
        RBX::Graphics::VertexStreamer *this,
        const RBX::Color4 *color4,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *v,
        int vcount,
        const short *indices,
        int icount)
{
  int v10; // edx
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  RBX::Graphics::VertexStreamer *v14; // rsi
  __int64 v15; // r14
  __int64 v16; // r15
  char *v17; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm6
  __m128 v21; // xmm3
  float v22; // xmm6_4
  __m128 v23; // xmm2
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rax
  void *v26; // r12
  signed __int64 v27; // r13
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  double *v31; // rsi
  char *v32; // rbp
  char *v33; // r14
  struct _Unwind_Exception *v34; // rax
  int v35; // [rsp+Ch] [rbp-9Ch]
  void **v36; // [rsp+18h] [rbp-90h]
  char *v37; // [rsp+20h] [rbp-88h]
  const short *v38; // [rsp+38h] [rbp-70h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+60h] [rbp-48h] BYREF

  texture = 0;
  if ( RBX::Graphics::VertexStreamer::prepareChunk(
         this,
         &texture,
         RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
         icount,
         0,
         RBX::BatchTextureType::BatchTextureType_Color,
         0,
         -1,
         0,
         0) )
  {
    v10 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->r)) * 255.0) + 0.5);
    v11 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->b)) * 255.0) + 0.5);
    v12 = v10 << 16;
    v13 = v11 << 16;
    if ( *((_BYTE *)this + 8) )
      v13 = v11;
    else
      v12 = v10;
    v14 = this;
    if ( icount > 0 )
    {
      v35 = ((int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->a)) * 255.0) + 0.5) << 24)
          | v13
          | v12
          | ((int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->g)) * 255.0) + 0.5) << 8);
      v15 = 0xAAAAAAAAAAAAAAALL;
      v36 = (void **)((char *)this + 168);
      v16 = 0;
      v38 = indices;
      do
      {
        x_low = (__m128)LODWORD(v[indices[v16]].x);
        y_low = (__m128)LODWORD(v[indices[v16]].y);
        z_low = (__m128)LODWORD(v[indices[v16]].z);
        v21 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(z_low, z_low, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe->rotation.elt[0][2]),
                    (__m128)LODWORD(cframe->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(y_low, y_low, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(cframe->rotation.elt[0][1]),
                      (__m128)LODWORD(cframe->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(x_low, x_low, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(cframe->rotation.elt[0][0]),
                      (__m128)LODWORD(cframe->rotation.elt[1][0])))));
        v22 = (float)((float)(z_low.m128_f32[0] * cframe->rotation.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * cframe->rotation.elt[2][1])
                            + (float)(x_low.m128_f32[0] * cframe->rotation.elt[2][0])))
            + cframe->translation.z;
        v23 = _mm_add_ps((__m128)*(unsigned __int64 *)&cframe->translation.x, v21);
        v24 = *((_QWORD *)v14 + 22);
        v25 = *((_QWORD *)v14 + 23);
        if ( v24 >= v25 )
        {
          v26 = *v36;
          v27 = v24 - (_QWORD)*v36;
          v28 = 0xAAAAAAAAAAAAAAABLL * (v27 >> 3);
          if ( v28 + 1 > 0xAAAAAAAAAAAAAAALL )
          {
            std::__vector_base_common<true>::__throw_length_error(v36);
            _Unwind_Resume(v34);
          }
          v29 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v25 - (_QWORD)v26) >> 3);
          if ( v29 > 0x555555555555554LL )
            goto LABEL_15;
          v30 = 2 * v29;
          if ( v30 < v28 + 1 )
            v30 = v28 + 1;
          v15 = v30;
          if ( v30 )
          {
LABEL_15:
            v17 = (char *)operator new(24 * v15);
          }
          else
          {
            v15 = 0;
            v17 = 0;
          }
          v31 = (double *)&v17[8 * (v27 >> 3)];
          v37 = &v17[24 * v15];
          _mm_storel_ps(v31, v23);
          *((float *)v31 + 2) = v22;
          *((_DWORD *)v31 + 3) = v35;
          v31[2] = 0.0;
          v32 = (char *)(v31 + 3);
          v33 = (char *)&v31[3 * (v27 / -24)];
          if ( v27 > 0 )
            memcpy(&v31[3 * (v27 / -24)], v26, v27);
          v14 = this;
          *((_QWORD *)this + 21) = v33;
          *((_QWORD *)this + 22) = v32;
          *((_QWORD *)this + 23) = v37;
          indices = v38;
          v15 = 0xAAAAAAAAAAAAAAALL;
          if ( v26 )
          {
            operator delete(v26);
            v14 = this;
          }
        }
        else
        {
          _mm_storel_ps((double *)v24, v23);
          *(float *)(v24 + 8) = v22;
          *(_DWORD *)(v24 + 12) = v35;
          *(_QWORD *)(v24 + 16) = 0;
          *((_QWORD *)v14 + 22) += 24LL;
        }
        ++v16;
      }
      while ( v16 < icount );
    }
  }
}


// Address: 0x2042220 | Name: _ZN3RBX8Graphics14VertexStreamer4lineEffffRKN3G3D6Color4E
void __fastcall RBX::Graphics::VertexStreamer::line(
        RBX::Graphics::VertexStreamer *this,
        float a2,
        float x1,
        float y1,
        float x2,
        float y2,
        const RBX::Color4 *color4)
{
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // esi
  int v13; // r14d
  int v14; // edi
  int v15; // r14d
  void **v16; // rbp
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r13
  __int64 v20; // r13
  void *v21; // rsi
  signed __int64 v22; // rbx
  unsigned __int64 v23; // rbp
  void *v24; // r12
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  char *v27; // rax
  char *v28; // rsi
  char *v29; // rdi
  unsigned __int64 v30; // rax
  __int64 v31; // rbx
  void *v32; // r12
  signed __int64 v33; // r13
  void **v34; // rdi
  unsigned __int64 v35; // rbp
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  char *v38; // rax
  char *v39; // rsi
  struct _Unwind_Exception *v40; // rax
  char *v41; // [rsp+0h] [rbp-68h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+20h] [rbp-48h] BYREF

  texture = 0;
  if ( !RBX::Graphics::VertexStreamer::prepareChunk(
          this,
          &texture,
          RBX::Graphics::Geometry::Primitive::Primitive_Lines,
          2u,
          1u,
          RBX::BatchTextureType::BatchTextureType_Color,
          0,
          -1,
          0,
          0) )
    return;
  v9 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->r)) * 255.0) + 0.5);
  v10 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->b)) * 255.0) + 0.5);
  v11 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->a)) * 255.0) + 0.5) << 24;
  v12 = v9 << 16;
  v13 = v10 << 16;
  v14 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->g)) * 255.0) + 0.5);
  if ( *((_BYTE *)this + 8) )
    v13 = v10;
  else
    v12 = v9;
  v15 = v12 | (v14 << 8) | v11 | v13;
  v16 = (void **)((char *)this + 168);
  v17 = *((_QWORD *)this + 22);
  v18 = *((_QWORD *)this + 23);
  if ( v17 >= v18 )
  {
    v20 = 0xAAAAAAAAAAAAAAALL;
    v21 = *v16;
    v22 = v17 - (_QWORD)*v16;
    v23 = 0xAAAAAAAAAAAAAAABLL * (v22 >> 3);
    if ( v23 + 1 > 0xAAAAAAAAAAAAAAALL )
    {
      v34 = (void **)((char *)this + 168);
      std::__vector_base_common<true>::__throw_length_error((char *)this + 168);
      goto LABEL_33;
    }
    v24 = v21;
    v25 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v18 - (_QWORD)v21) >> 3);
    if ( v25 >= 0x555555555555555LL )
      goto LABEL_12;
    v26 = 2 * v25;
    if ( v26 < v23 + 1 )
      v26 = v23 + 1;
    v20 = v26;
    if ( v26 )
    {
LABEL_12:
      v27 = (char *)operator new(24 * v20);
    }
    else
    {
      v20 = 0;
      v27 = 0;
    }
    v28 = &v27[8 * (v22 >> 3)];
    v29 = &v27[24 * v20];
    *(float *)v28 = a2;
    *(_QWORD *)(v28 + 4) = LODWORD(x1);
    *((_DWORD *)v28 + 3) = v15;
    *((_QWORD *)v28 + 2) = 0;
    v19 = (unsigned __int64)(v28 + 24);
    if ( v22 > 0 )
      memcpy(&v28[24 * (v22 / -24)], v24, v22);
    *((_QWORD *)this + 21) = &v28[24 * (v22 / -24)];
    *((_QWORD *)this + 22) = v19;
    *((_QWORD *)this + 23) = v29;
    v16 = (void **)((char *)this + 168);
    if ( v24 )
    {
      operator delete(v24);
      v19 = *((_QWORD *)this + 22);
    }
  }
  else
  {
    *(float *)v17 = a2;
    *(_QWORD *)(v17 + 4) = LODWORD(x1);
    *(_DWORD *)(v17 + 12) = v15;
    *(_QWORD *)(v17 + 16) = 0;
    v19 = *((_QWORD *)this + 22) + 24LL;
    *((_QWORD *)this + 22) = v19;
  }
  v30 = *((_QWORD *)this + 23);
  if ( v19 < v30 )
  {
    *(float *)v19 = y1;
    *(_QWORD *)(v19 + 4) = LODWORD(x2);
    *(_DWORD *)(v19 + 12) = v15;
    *(_QWORD *)(v19 + 16) = 0;
    *((_QWORD *)this + 22) += 24LL;
    return;
  }
  v31 = 0xAAAAAAAAAAAAAAALL;
  v32 = *v16;
  v33 = v19 - (_QWORD)*v16;
  v34 = v16;
  v35 = 0xAAAAAAAAAAAAAAABLL * (v33 >> 3);
  if ( v35 + 1 > 0xAAAAAAAAAAAAAAALL )
  {
LABEL_33:
    std::__vector_base_common<true>::__throw_length_error(v34);
    _Unwind_Resume(v40);
  }
  v36 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v30 - (_QWORD)v32) >> 3);
  if ( v36 >= 0x555555555555555LL )
    goto LABEL_24;
  v37 = 2 * v36;
  if ( v37 < v35 + 1 )
    v37 = v35 + 1;
  v31 = v37;
  if ( v37 )
  {
LABEL_24:
    v38 = (char *)operator new(24 * v31);
  }
  else
  {
    v31 = 0;
    v38 = 0;
  }
  v39 = &v38[8 * (v33 >> 3)];
  v41 = &v38[24 * v31];
  *(float *)v39 = y1;
  *(_QWORD *)(v39 + 4) = LODWORD(x2);
  *((_DWORD *)v39 + 3) = v15;
  *((_QWORD *)v39 + 2) = 0;
  if ( v33 > 0 )
    memcpy(&v39[24 * (v33 / -24)], v32, v33);
  *((_QWORD *)this + 21) = &v39[24 * (v33 / -24)];
  *((_QWORD *)this + 22) = v39 + 24;
  *((_QWORD *)this + 23) = v41;
  if ( v32 )
    operator delete(v32);
}


// Address: 0x2042670 | Name: _ZN3RBX8Graphics14VertexStreamer6line3dEffffffRKN3G3D6Color4E
void __fastcall RBX::Graphics::VertexStreamer::line3d(
        RBX::Graphics::VertexStreamer *this,
        float a2,
        float x1,
        float y1,
        float z1,
        float x2,
        float y2,
        float z2,
        const RBX::Color4 *color4)
{
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // esi
  int v15; // r14d
  int v16; // edi
  int v17; // r14d
  void **v18; // rbp
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r13
  __int64 v22; // r13
  void *v23; // rsi
  signed __int64 v24; // rbx
  unsigned __int64 v25; // rbp
  void *v26; // r12
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  char *v29; // rax
  float *v30; // rsi
  char *v31; // rdi
  unsigned __int64 v32; // rax
  __int64 v33; // rbx
  void *v34; // r12
  signed __int64 v35; // r13
  void **v36; // rdi
  unsigned __int64 v37; // rbp
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  char *v40; // rax
  float *v41; // rsi
  struct _Unwind_Exception *v42; // rax
  char *v43; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+30h] [rbp-48h] BYREF

  texture = 0;
  if ( !RBX::Graphics::VertexStreamer::prepareChunk(
          this,
          &texture,
          RBX::Graphics::Geometry::Primitive::Primitive_Lines,
          2u,
          0,
          RBX::BatchTextureType::BatchTextureType_Color,
          0,
          -1,
          0,
          0) )
    return;
  v11 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->r)) * 255.0) + 0.5);
  v12 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->b)) * 255.0) + 0.5);
  v13 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->a)) * 255.0) + 0.5) << 24;
  v14 = v11 << 16;
  v15 = v12 << 16;
  v16 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, color4->g)) * 255.0) + 0.5);
  if ( *((_BYTE *)this + 8) )
    v15 = v12;
  else
    v14 = v11;
  v17 = v14 | (v16 << 8) | v13 | v15;
  v18 = (void **)((char *)this + 168);
  v19 = *((_QWORD *)this + 22);
  v20 = *((_QWORD *)this + 23);
  if ( v19 >= v20 )
  {
    v22 = 0xAAAAAAAAAAAAAAALL;
    v23 = *v18;
    v24 = v19 - (_QWORD)*v18;
    v25 = 0xAAAAAAAAAAAAAAABLL * (v24 >> 3);
    if ( v25 + 1 > 0xAAAAAAAAAAAAAAALL )
    {
      v36 = (void **)((char *)this + 168);
      std::__vector_base_common<true>::__throw_length_error((char *)this + 168);
      goto LABEL_33;
    }
    v26 = v23;
    v27 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v20 - (_QWORD)v23) >> 3);
    if ( v27 >= 0x555555555555555LL )
      goto LABEL_12;
    v28 = 2 * v27;
    if ( v28 < v25 + 1 )
      v28 = v25 + 1;
    v22 = v28;
    if ( v28 )
    {
LABEL_12:
      v29 = (char *)operator new(24 * v22);
    }
    else
    {
      v22 = 0;
      v29 = 0;
    }
    v30 = (float *)&v29[8 * (v24 >> 3)];
    v31 = &v29[24 * v22];
    *v30 = a2;
    v30[1] = x1;
    v30[2] = y1;
    *((_DWORD *)v30 + 3) = v17;
    *((_QWORD *)v30 + 2) = 0;
    v21 = (unsigned __int64)(v30 + 6);
    if ( v24 > 0 )
      memcpy(&v30[6 * (v24 / -24)], v26, v24);
    *((_QWORD *)this + 21) = &v30[6 * (v24 / -24)];
    *((_QWORD *)this + 22) = v21;
    *((_QWORD *)this + 23) = v31;
    v18 = (void **)((char *)this + 168);
    if ( v26 )
    {
      operator delete(v26);
      v21 = *((_QWORD *)this + 22);
    }
  }
  else
  {
    *(float *)v19 = a2;
    *(float *)(v19 + 4) = x1;
    *(float *)(v19 + 8) = y1;
    *(_DWORD *)(v19 + 12) = v17;
    *(_QWORD *)(v19 + 16) = 0;
    v21 = *((_QWORD *)this + 22) + 24LL;
    *((_QWORD *)this + 22) = v21;
  }
  v32 = *((_QWORD *)this + 23);
  if ( v21 < v32 )
  {
    *(float *)v21 = z1;
    *(float *)(v21 + 4) = x2;
    *(float *)(v21 + 8) = y2;
    *(_DWORD *)(v21 + 12) = v17;
    *(_QWORD *)(v21 + 16) = 0;
    *((_QWORD *)this + 22) += 24LL;
    return;
  }
  v33 = 0xAAAAAAAAAAAAAAALL;
  v34 = *v18;
  v35 = v21 - (_QWORD)*v18;
  v36 = v18;
  v37 = 0xAAAAAAAAAAAAAAABLL * (v35 >> 3);
  if ( v37 + 1 > 0xAAAAAAAAAAAAAAALL )
  {
LABEL_33:
    std::__vector_base_common<true>::__throw_length_error(v36);
    _Unwind_Resume(v42);
  }
  v38 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v32 - (_QWORD)v34) >> 3);
  if ( v38 >= 0x555555555555555LL )
    goto LABEL_24;
  v39 = 2 * v38;
  if ( v39 < v37 + 1 )
    v39 = v37 + 1;
  v33 = v39;
  if ( v39 )
  {
LABEL_24:
    v40 = (char *)operator new(24 * v33);
  }
  else
  {
    v33 = 0;
    v40 = 0;
  }
  v41 = (float *)&v40[8 * (v35 >> 3)];
  v43 = &v40[24 * v33];
  *v41 = z1;
  v41[1] = x2;
  v41[2] = y2;
  *((_DWORD *)v41 + 3) = v17;
  *((_QWORD *)v41 + 2) = 0;
  if ( v35 > 0 )
    memcpy(&v41[6 * (v35 / -24)], v34, v35);
  *((_QWORD *)this + 21) = &v41[6 * (v35 / -24)];
  *((_QWORD *)this + 22) = v41 + 6;
  *((_QWORD *)this + 23) = v43;
  if ( v34 )
    operator delete(v34);
}


// Address: 0x2042af0 | Name: _ZN3RBX8Graphics14VertexStreamer10polyline3dEPKN3G3D7Vector3EPKNS2_6Color4Ei
void __fastcall RBX::Graphics::VertexStreamer::polyline3d(
        RBX::Graphics::VertexStreamer *this,
        const RBX::Vector3 *v,
        const RBX::Color4 *c,
        int vcount)
{
  RBX::Graphics::VertexStreamer *v7; // r12
  float *p_a; // r13
  __int64 v9; // r15
  __int64 v10; // r12
  char *v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // esi
  int v16; // ebp
  int v17; // edi
  int v18; // ebp
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  void *v21; // r8
  signed __int64 v22; // r14
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  void *v26; // r15
  char *v27; // rsi
  char *v28; // r15
  void *v29; // rbx
  RBX::Graphics::VertexStreamer *v30; // rax
  struct _Unwind_Exception *v31; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v32; // [rsp+0h] [rbp-68h] BYREF
  void **v33; // [rsp+10h] [rbp-58h]
  RBX::Graphics::VertexStreamer *v34; // [rsp+18h] [rbp-50h]
  __int64 v35; // [rsp+20h] [rbp-48h]
  const RBX::Vector3 *v36; // [rsp+28h] [rbp-40h]
  __int64 v37; // [rsp+30h] [rbp-38h]

  if ( vcount >= 2 )
  {
    v7 = this;
    v32 = 0;
    if ( RBX::Graphics::VertexStreamer::prepareChunk(
           this,
           &v32,
           RBX::Graphics::Geometry::Primitive::Primitive_Lines,
           vcount,
           0,
           RBX::BatchTextureType::BatchTextureType_Color,
           0,
           -1,
           0,
           0) )
    {
      v33 = (void **)((char *)this + 168);
      v37 = vcount;
      p_a = &c->a;
      v9 = 0;
      v34 = this;
      do
      {
        v12 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(p_a - 3))) * 255.0) + 0.5);
        v13 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(p_a - 1))) * 255.0) + 0.5);
        v14 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *p_a)) * 255.0) + 0.5) << 24;
        v15 = v12 << 16;
        v16 = v13 << 16;
        v17 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, *(p_a - 2))) * 255.0) + 0.5);
        if ( *((_BYTE *)v7 + 8) )
          v16 = v13;
        else
          v15 = v12;
        v18 = v15 | (v17 << 8) | v14 | v16;
        *(float *)&v32.pn.pi_ = v->z;
        v32.px = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)&v->x;
        v19 = *((_QWORD *)v7 + 22);
        v20 = *((_QWORD *)v7 + 23);
        if ( v19 >= v20 )
        {
          v36 = v;
          v21 = *v33;
          v22 = v19 - (_QWORD)*v33;
          v23 = 0xAAAAAAAAAAAAAAABLL * (v22 >> 3);
          if ( v23 + 1 > 0xAAAAAAAAAAAAAAALL )
          {
            std::__vector_base_common<true>::__throw_length_error(v33);
            _Unwind_Resume(v31);
          }
          v35 = v9;
          v24 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v20 - (_QWORD)v21) >> 3);
          v10 = 0xAAAAAAAAAAAAAAALL;
          if ( v24 > 0x555555555555554LL )
            goto LABEL_15;
          v25 = 2 * v24;
          if ( v25 < v23 + 1 )
            v25 = v23 + 1;
          v10 = v25;
          if ( v25 )
          {
LABEL_15:
            v26 = v21;
            v11 = (char *)operator new(24 * v10);
            v21 = v26;
          }
          else
          {
            v10 = 0;
            v11 = 0;
          }
          v27 = &v11[8 * (v22 >> 3)];
          v28 = &v11[24 * v10];
          *((_DWORD *)v27 + 2) = v32.pn.pi_;
          *(_QWORD *)v27 = v32.px;
          *((_DWORD *)v27 + 3) = v18;
          *((_QWORD *)v27 + 2) = 0;
          if ( v22 > 0 )
          {
            v29 = v21;
            memcpy(&v27[24 * (v22 / -24)], v21, v22);
            v21 = v29;
          }
          v30 = v34;
          *((_QWORD *)v34 + 21) = &v27[24 * (v22 / -24)];
          v7 = v30;
          *((_QWORD *)v30 + 22) = v27 + 24;
          *((_QWORD *)v30 + 23) = v28;
          v = v36;
          v9 = v35;
          if ( v21 )
            operator delete(v21);
        }
        else
        {
          *(_DWORD *)(v19 + 8) = v32.pn.pi_;
          *(_QWORD *)v19 = v32.px;
          *(_DWORD *)(v19 + 12) = v18;
          *(_QWORD *)(v19 + 16) = 0;
          *((_QWORD *)v7 + 22) += 24LL;
        }
        ++v9;
        ++v;
        p_a += 4;
      }
      while ( v9 < v37 );
    }
  }
}


// Address: 0x2043460 | Name: _GLOBAL__sub_I_VertexStreamer.cpp
void __cdecl GLOBAL__sub_I_VertexStreamer_cpp()
{
  qword_2AD4160 = (__int64)boost::system::generic_category();
  qword_2AD4168 = (__int64)boost::system::generic_category();
  qword_2AD4170 = (__int64)boost::system::system_category();
  xmmword_2AD4180 = 0;
  qword_2AD4190 = 0;
  qword_2AD4190 = (__int64)operator new(0x30u);
  xmmword_2AD4180 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4190, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4180, &dso_handle);
  qword_2AD4198 = 0x1000000020LL;
  dword_2AD41A0 = 32;
}


