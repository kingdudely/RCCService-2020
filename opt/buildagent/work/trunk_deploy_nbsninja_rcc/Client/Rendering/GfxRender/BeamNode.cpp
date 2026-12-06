// Address: 0x20a4680 | Name: _ZN3RBX8Graphics8BeamNodeC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::BeamNode::BeamNode(RBX::Graphics::BeamNode *this, RBX::Graphics::VisualEngine *ve)
{
  unsigned __int64 v3; // r13
  RBX::Graphics::PlaneEffectShared *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbp
  void *v9; // r14
  __int64 v10; // rbp
  char *v11; // rax
  signed __int64 v12; // rbp
  char *v13; // r13
  char *v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rbp
  RBX::Graphics::Technique *v17; // r12
  RBX::Graphics::Technique **v18; // rbx
  __m128i v19; // xmm0
  volatile signed __int32 *v20; // xmm0_8
  RBX::Graphics::Technique *v21; // rdi
  RBX::Graphics::Technique *v22; // rbp
  __m128i v23; // xmm0
  volatile signed __int32 *v24; // xmm0_8
  RBX::Graphics::Technique *v25; // rdi
  RBX::Graphics::Technique *v26; // rdi
  const RBX::Graphics::TextureRef *v27; // rdx
  RBX::Graphics::Technique *v28; // rbp
  __m128i v29; // xmm0
  volatile signed __int32 *v30; // xmm0_8
  RBX::Graphics::Technique *v31; // rdi
  RBX::Graphics::Technique *v32; // rdi
  const RBX::Graphics::TextureRef *v33; // rdx
  char *v34; // rbx
  __int64 v35; // r12
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rbp
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rcx
  _QWORD *v40; // rsi
  unsigned __int64 v41; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *v42; // rdi
  __int64 v43; // rsi
  __int64 v44; // rax
  float v45; // xmm0_4
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *v46; // r12
  float v47; // xmm2_4
  float v48; // xmm1_4
  __int64 v49; // r13
  _BOOL8 v50; // rbx
  unsigned __int64 v51; // rbx
  float v52; // xmm0_4
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> >::size_type v53; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *v55; // rax
  unsigned __int64 next; // rax
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  unsigned int categorya; // [rsp+Ch] [rbp-7Ch]
  RBX::Graphics::BlendState v59; // [rsp+10h] [rbp-78h] BYREF
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *v60; // [rsp+28h] [rbp-60h]
  void *ptr; // [rsp+30h] [rbp-58h]
  RBX::Graphics::DepthState v62; // [rsp+38h] [rbp-50h] BYREF
  RBX::Graphics::RasterizerState state; // [rsp+48h] [rbp-40h] BYREF

  RBX::Graphics::RenderNode::RenderNode(this, ve, RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash, 0);
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *(_QWORD *)this = off_29A7EC0;
  *((_QWORD *)this + 19) = off_29A7F30;
  *(__m128i *)((char *)this + 200) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29A7FF0,
                                       (__m128i)(unsigned __int64)off_29A8018);
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 232) = 1;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 33) = 0;
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)((char *)this + 272));
  *((_QWORD *)this + 38) = ve;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 45) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 92) = 2139095039;
  *(_QWORD *)((char *)this + 372) = 0xFF7FFFFFFF7FFFFFLL;
  *(__m128i *)((char *)this + 380) = _mm_load_si128((const __m128i *)&xmmword_3EA6D0);
  *((_DWORD *)this + 105) = 0;
  *((_QWORD *)this + 53) = 0x100000000LL;
  *(_OWORD *)((char *)this + 396) = 0;
  *((_DWORD *)this + 103) = 0;
  *((_WORD *)this + 216) = 1;
  *((_DWORD *)this + 109) = 0;
  *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 476) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_OWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 492) = 0x3F800000u;
  *(_OWORD *)((char *)this + 508) = 0x3F800000u;
  *((_DWORD *)this + 131) = 1065353216;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 68) = 0;
  *(_OWORD *)((char *)this + 552) = 0x3F800000u;
  *(_OWORD *)((char *)this + 568) = 0x3F800000u;
  *((_DWORD *)this + 146) = 1065353216;
  *(_QWORD *)((char *)this + 588) = 0;
  *((_DWORD *)this + 149) = 0;
  *((_BYTE *)this + 600) = 0;
  memset((char *)this + 732, 0, 0x180u);
  v3 = RBX::Memory::setCurrentCategory(dword_2AD4F08);
  v4 = (RBX::Graphics::PlaneEffectShared *)*((_QWORD *)ve + 210);
  *((_QWORD *)this + 30) = v4;
  RBX::Graphics::PlaneEffectShared::init(v4, ve);
  v5 = *((_QWORD *)this + 30);
  v6 = *(_QWORD *)(v5 + 40);
  v7 = *(_QWORD *)(v5 + 48);
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  *((_QWORD *)this + 34) = v6;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *((_DWORD *)this + 72) = 0;
  v9 = (void *)*((_QWORD *)this + 31);
  if ( (unsigned __int64)(0x2E8BA2E8BA2E8BA3LL * ((__int64)(*((_QWORD *)this + 33) - (_QWORD)v9) >> 2)) <= 0x3B )
  {
    v10 = *((_QWORD *)this + 32);
    v11 = (char *)operator new(0xA50u);
    category = v3;
    v12 = v10 - (_QWORD)v9;
    v13 = &v11[v12];
    v14 = v11 + 2640;
    v15 = (__int64)&v11[44 * (v12 / -44) + v12];
    if ( v12 > 0 )
      memcpy(&v13[44 * (v12 / -44)], v9, v12);
    *((_QWORD *)this + 31) = v15;
    *((_QWORD *)this + 32) = v13;
    *((_QWORD *)this + 33) = v14;
    v3 = category;
    if ( v9 )
      operator delete(v9);
  }
  v16 = *((_QWORD *)this + 30);
  if ( !*(_QWORD *)(v16 + 56) || !*(_QWORD *)(v16 + 72) )
    goto LABEL_77;
  v17 = (RBX::Graphics::Technique *)operator new(0x90u);
  categorya = v3;
  RBX::Graphics::Technique::Technique(
    v17,
    (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(v16 + 72),
    0,
    RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v59,
    v17);
  v18 = (RBX::Graphics::Technique **)((char *)this + 312);
  v19 = _mm_loadu_si128((const __m128i *)((char *)this + 312));
  *(_OWORD *)((char *)this + 312) = *(_OWORD *)&v59.colorMask;
  *(__m128i *)&v59.colorMask = v19;
  v20 = (volatile signed __int32 *)_mm_shuffle_epi32(v19, 78).m128i_u64[0];
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v20 + 16LL))(v20, *(double *)&v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  state.depthClampEnable = 0;
  *(_QWORD *)&state.cullMode = 0;
  v62.function = RBX::Graphics::DepthState::Function::Function_GreaterEqual;
  v62.write = 0;
  v62.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  RBX::Graphics::Technique::setRasterizerState(*v18, &state);
  RBX::Graphics::Technique::setDepthState(*v18, &v62);
  v21 = *v18;
  v59.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
  *(__m128i *)&v59.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EA270);
  RBX::Graphics::Technique::setBlendState(v21, &v59);
  v22 = (RBX::Graphics::Technique *)operator new(0x90u);
  RBX::Graphics::Technique::Technique(
    v22,
    (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(*((_QWORD *)this + 30) + 104LL),
    0,
    RBX::Graphics::RenderQueue::Pass::Pass_Default);
  boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
    (boost::shared_ptr<RBX::Graphics::Technique> *)&v59,
    v22);
  v23 = _mm_loadu_si128((const __m128i *)((char *)this + 328));
  *(_OWORD *)((char *)this + 328) = *(_OWORD *)&v59.colorMask;
  *(__m128i *)&v59.colorMask = v23;
  v24 = (volatile signed __int32 *)_mm_shuffle_epi32(v23, 78).m128i_u64[0];
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v24 + 16LL))(v24, *(double *)&v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  RBX::Graphics::Technique::setRasterizerState(*((RBX::Graphics::Technique **)this + 41), &state);
  RBX::Graphics::Technique::setDepthState(*((RBX::Graphics::Technique **)this + 41), &v62);
  v25 = (RBX::Graphics::Technique *)*((_QWORD *)this + 41);
  v59.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
  *(__m128i *)&v59.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EA270);
  RBX::Graphics::Technique::setBlendState(v25, &v59);
  v26 = (RBX::Graphics::Technique *)*((_QWORD *)this + 41);
  v27 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(*((_QWORD *)this + 38) + 1656LL) + 1032LL);
  *(__m128i *)&v59.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(v26, 1u, v27, (const RBX::Graphics::SamplerState *)&v59);
  if ( RBX::Graphics::VisualEngine::isFutureIsBrightPhase2Supported(*((const RBX::Graphics::VisualEngine **)this + 38)) )
  {
    v28 = (RBX::Graphics::Technique *)operator new(0x90u);
    RBX::Graphics::Technique::Technique(
      v28,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)(*((_QWORD *)this + 30) + 136LL),
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
      (boost::shared_ptr<RBX::Graphics::Technique> *)&v59,
      v28);
    v29 = _mm_loadu_si128((const __m128i *)((char *)this + 344));
    *(_OWORD *)((char *)this + 344) = *(_OWORD *)&v59.colorMask;
    *(__m128i *)&v59.colorMask = v29;
    v30 = (volatile signed __int32 *)_mm_shuffle_epi32(v29, 78).m128i_u64[0];
    if ( v30 )
    {
      if ( !_InterlockedSub(v30 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v30 + 16LL))(v30, *(double *)&v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    RBX::Graphics::Technique::setRasterizerState(*((RBX::Graphics::Technique **)this + 43), &state);
    RBX::Graphics::Technique::setDepthState(*((RBX::Graphics::Technique **)this + 43), &v62);
    v31 = (RBX::Graphics::Technique *)*((_QWORD *)this + 43);
    v59.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
    *(__m128i *)&v59.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EA270);
    RBX::Graphics::Technique::setBlendState(v31, &v59);
    v32 = (RBX::Graphics::Technique *)*((_QWORD *)this + 43);
    v33 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(*((_QWORD *)this + 38) + 1656LL) + 1048LL);
    *(__m128i *)&v59.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    RBX::Graphics::Technique::setTexture(v32, 1u, v33, (const RBX::Graphics::SamplerState *)&v59);
  }
  v34 = (char *)this + 208;
  v35 = *((_QWORD *)this + 30);
  v36 = 0x9DDFEA08EB382D69LL
      * (((0x9DDFEA08EB382D69LL
         * ((((unsigned __int64)this + 208) >> 32) ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))) >> 47)
       ^ (((unsigned __int64)this + 208) >> 32)
       ^ (0x9DDFEA08EB382D69LL
        * ((((unsigned __int64)this + 208) >> 32) ^ (8LL * (((_DWORD)this + 208) & 0x1FFFFFFF) + 8))));
  v37 = 0x9DDFEA08EB382D69LL * (v36 ^ (v36 >> 47));
  v38 = *(_QWORD *)(v35 + 184);
  if ( v38 )
  {
    v39 = v38 - 1;
    if ( (v38 & (v38 - 1)) != 0 )
    {
      v3 = v37;
      if ( v37 >= v38 )
        v3 = v37 % v38;
    }
    else
    {
      v3 = v37 & v39;
    }
    v40 = *(_QWORD **)(*(_QWORD *)(v35 + 176) + 8 * v3);
    if ( v40 )
    {
      while ( 1 )
      {
        v40 = (_QWORD *)*v40;
        if ( !v40 )
          break;
        v41 = v40[1];
        if ( v41 != v37 )
        {
          if ( (v38 & v39) == 0 )
          {
            v41 &= v39;
LABEL_42:
            if ( v41 != v3 )
              break;
            goto LABEL_43;
          }
          if ( v41 < v38 )
            goto LABEL_42;
          if ( v41 % v38 != v3 )
            break;
        }
LABEL_43:
        if ( (char *)v40[2] == v34 )
          goto LABEL_76;
      }
    }
    v60 = (std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *)(v35 + 176);
  }
  else
  {
    v60 = (std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *> > *)(v35 + 176);
  }
  v42 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)operator new(0x18u);
  v42[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer)v34;
  v42[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer)v37;
  v42->__next_ = 0;
  v43 = v35;
  v44 = *(_QWORD *)(v35 + 200) + 1LL;
  if ( v44 < 0 )
    v45 = (float)(int)(((unsigned __int64)v44 >> 1) | v44 & 1) + (float)(int)(((unsigned __int64)v44 >> 1) | v44 & 1);
  else
    v45 = (float)(int)v44;
  v46 = v60;
  if ( (v38 & 0x8000000000000000LL) != 0LL )
  {
    v47 = (float)(int)((v38 >> 1) | v38 & 1) + (float)(int)((v38 >> 1) | v38 & 1);
    v48 = *(float *)(v43 + 208);
  }
  else
  {
    v47 = (float)(int)v38;
    v48 = *(float *)(v43 + 208);
    if ( !v38 )
      goto LABEL_55;
  }
  if ( v45 <= (float)(v47 * v48) )
  {
    v37 = v3;
    goto LABEL_66;
  }
LABEL_55:
  ptr = v42;
  v49 = v43;
  v50 = v38 < 3 || (v38 & (v38 - 1)) != 0;
  v51 = (2 * v38) | v50;
  v52 = ceilf(v45 / v48);
  v53 = (unsigned int)(int)v52;
  if ( v52 >= 9.223372e18 )
    v53 = (unsigned int)(int)(float)(v52 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v51 >= v53 )
    v53 = v51;
  std::__hash_table<RBX::Graphics::PlaneEffect *,std::hash<RBX::Graphics::PlaneEffect *>,std::equal_to<RBX::Graphics::PlaneEffect *>,std::allocator<RBX::Graphics::PlaneEffect *>>::rehash(
    v46,
    v53);
  v43 = v49;
  v38 = *(_QWORD *)(v49 + 184);
  if ( (v38 & (v38 - 1)) != 0 )
  {
    v42 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)ptr;
    if ( v37 >= v38 )
      v37 %= v38;
  }
  else
  {
    v37 &= v38 - 1;
    v42 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)ptr;
  }
LABEL_66:
  value = v46->__bucket_list_.__ptr_.__value_;
  v55 = v46->__bucket_list_.__ptr_.__value_[v37];
  if ( v55 )
  {
    v42->__next_ = v55->__next_;
  }
  else
  {
    v42->__next_ = *(std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *>::__next_pointer *)(v43 + 192);
    *(_QWORD *)(v43 + 192) = v42;
    value[v37] = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)(v43 + 192);
    if ( !v42->__next_ )
      goto LABEL_75;
    next = (unsigned __int64)v42->__next_[1].__next_;
    if ( (v38 & (v38 - 1)) != 0 )
    {
      if ( next >= v38 )
        next %= v38;
    }
    else
    {
      next &= v38 - 1;
    }
    v55 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::PlaneEffect *,void *> *> *)&v46->__bucket_list_.__ptr_.__value_[next];
  }
  v55->__next_ = v42;
LABEL_75:
  ++*(_QWORD *)(v43 + 200);
LABEL_76:
  LODWORD(v3) = categorya;
LABEL_77:
  RBX::Memory::setCurrentCategory(v3);
}


// Address: 0x20a5190 | Name: _ZN3RBX8Graphics8BeamNodeD2Ev
void __fastcall RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  void (__fastcall **v2)(RBX::Graphics::BeamNode *__hidden); // r8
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

  v2 = off_29A7EC0;
  *(_QWORD *)this = off_29A7EC0;
  *((_QWORD *)this + 19) = off_29A7F30;
  *(__m128i *)((char *)this + 200) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29A7FF0,
                                       (__m128i)(unsigned __int64)off_29A8018);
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
            v2 = *(void (__fastcall ***)(RBX::Graphics::BeamNode *__hidden))this;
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
    (RBX::Graphics::BeamNode *)((char *)this + 152));
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 57);
  if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 35);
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
  RBX::GfxBinding::~GfxBinding((RBX::Graphics::BeamNode *)((char *)this + 152));
  RBX::Graphics::RenderNode::~RenderNode(this);
}


// Address: 0x20a5530 | Name: _ZThn152_N3RBX8Graphics8BeamNodeD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode((RBX::Graphics::BeamNode *)((char *)this - 152));
}


// Address: 0x20a5540 | Name: _ZThn200_N3RBX8Graphics8BeamNodeD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode((RBX::Graphics::BeamNode *)((char *)this - 200));
}


// Address: 0x20a5550 | Name: _ZThn208_N3RBX8Graphics8BeamNodeD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode((RBX::Graphics::BeamNode *)((char *)this - 208));
}


// Address: 0x20a5560 | Name: _ZN3RBX8Graphics8BeamNodeD0Ev
void __fastcall RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode(this);
  operator delete(this);
}


// Address: 0x20a5580 | Name: _ZThn152_N3RBX8Graphics8BeamNodeD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode((RBX::Graphics::BeamNode *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x20a55a0 | Name: _ZThn200_N3RBX8Graphics8BeamNodeD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode((RBX::Graphics::BeamNode *)((char *)this - 200));
  operator delete((char *)this - 200);
}


// Address: 0x20a55c0 | Name: _ZThn208_N3RBX8Graphics8BeamNodeD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::~BeamNode(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::~BeamNode((RBX::Graphics::BeamNode *)((char *)this - 208));
  operator delete((char *)this - 208);
}


// Address: 0x20a55e0 | Name: _ZN3RBX8Graphics8BeamNode18onCombinedSignalExENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::BeamNode::onCombinedSignalEx(
        RBX::Graphics::BeamNode *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    RBX::Graphics::BeamNode::onAncestorChangedEx(this);
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    (*(void (__fastcall **)(RBX::Graphics::BeamNode *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 64LL))(
      this,
      type,
      data);
  }
}


// Address: 0x20a5600 | Name: _ZN3RBX8Graphics8BeamNode19onPropertyChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::BeamNode::onPropertyChangedEx(
        RBX::Graphics::BeamNode *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  (*(void (__fastcall **)(RBX::Graphics::BeamNode *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this + 64LL))(
    this,
    p);
}


// Address: 0x20a5610 | Name: _ZN3RBX8Graphics8BeamNode19onAncestorChangedExEv
void __fastcall RBX::Graphics::BeamNode::onAncestorChangedEx(RBX::Graphics::BeamNode *this)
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


// Address: 0x20a56c0 | Name: _ZN3RBX8Graphics8BeamNode4bindERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::BeamNode::bind(
        RBX::Graphics::BeamNode *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *p_combinedSignal; // rsi
  boost::shared_ptr<RBX::Beam> v8; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v13; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::BeamNode,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::BeamNode *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

  px = instance->px;
  descriptor = instance->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    px = 0;
  p_combinedSignal = (rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *)px;
  v8 = RBX::shared_from<RBX::Beam>((RBX::Beam *)px);
  si128 = _mm_load_si128((const __m128i *)&function);
  function.f_ = 0;
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(__m128i *)((char *)this + 216) = si128;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        p_combinedSignal,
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
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        p_combinedSignal,
        v8.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( *((_QWORD *)this + 27) )
  {
    p_combinedSignal = &instance->px->combinedSignal;
    function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::BeamNode,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::BeamNode::onCombinedSignalEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::BeamNode,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::BeamNode*>,boost::arg<1>,boost::arg<2>>>>(
      p_combinedSignal,
      &function);
    v8.px = (boost::shared_ptr<RBX::Beam>::element_type *)*((_QWORD *)this + 23);
    if ( v8.px >= (boost::shared_ptr<RBX::Beam>::element_type *)*((_QWORD *)this + 24) )
    {
      p_combinedSignal = (rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *)&__x;
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::BeamNode *)((char *)this + 176),
        &__x);
    }
    else
    {
      *(_QWORD *)v8.px = 0;
      p = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *(_QWORD *)v8.px = __x.weak_slot.p_;
        _InterlockedAdd(&p->weak.v, 1u);
        v8.px = (boost::shared_ptr<RBX::Beam>::element_type *)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = (char *)v8.px + 8;
    }
    v13 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v13);
  }
  (*(void (__fastcall **)(RBX::Graphics::BeamNode *, rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *, boost::detail::sp_counted_base *))(*(_QWORD *)this + 64LL))(
    this,
    p_combinedSignal,
    v8.pn.pi_);
}


// Address: 0x20a5870 | Name: _ZN3RBX8Graphics8BeamNode6unbindEv
void __fastcall RBX::Graphics::BeamNode::unbind(RBX::Graphics::BeamNode *this)
{
  volatile signed __int32 *v1; // r14

  RBX::GfxBinding::unbind((RBX::Graphics::BeamNode *)((char *)this + 152));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(_OWORD *)((char *)this + 216) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x20a58d0 | Name: _ZThn152_N3RBX8Graphics8BeamNode6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::unbind(RBX::Graphics::BeamNode *this)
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


// Address: 0x20a5920 | Name: _ZN3RBX8Graphics8BeamNode16invalidateEntityEv
void __fastcall RBX::Graphics::BeamNode::invalidateEntity(RBX::Graphics::BeamNode *this)
{
  if ( *((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = 0;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::BeamNode *)((char *)this + 152));
  }
}


// Address: 0x20a5950 | Name: _ZThn152_N3RBX8Graphics8BeamNode16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::invalidateEntity(RBX::Graphics::BeamNode *this)
{
  if ( *((_BYTE *)this + 80) )
  {
    *((_BYTE *)this + 80) = 0;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
}


// Address: 0x20a5980 | Name: _ZN3RBX8Graphics8BeamNode12updateEntityEb
void __fastcall RBX::Graphics::BeamNode::updateEntity(RBX::Graphics::BeamNode *this, bool assetsUpdated)
{
  if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::BeamNode *)((char *)this + 152));
  }
  else
  {
    RBX::Graphics::BeamNode::applyAllSettings(this);
    (*(void (__fastcall **)(RBX::Graphics::BeamNode *, bool))(*(_QWORD *)this + 88LL))(this, assetsUpdated);
    *((_BYTE *)this + 232) = 1;
  }
}


// Address: 0x20a59d0 | Name: _ZN3RBX8Graphics8BeamNode16applyAllSettingsEv
void __fastcall RBX::Graphics::BeamNode::applyAllSettings(RBX::Graphics::BeamNode *this)
{
  __int64 v1; // rax
  char v2; // al
  const RBX::ColorSequence *Color; // r14
  unsigned __int64 v4; // rbx
  float v5; // xmm3_4
  float v6; // xmm3_4
  const RBX::NumberSequence *Transparency; // rax
  const RBX::TextureId *Texture; // rax
  const char *v9; // r14
  size_t v10; // rax
  size_t v11; // r15
  char *v12; // r12
  size_t v13; // r13
  const RBX::Instance *v14; // rsi
  __int64 v15; // rcx
  int v16; // edx
  volatile signed __int32 *v17; // r15
  signed __int32 v18; // eax
  RBX::Attachment *v19; // r14
  signed __int32 v20; // ett
  __int64 v21; // rcx
  volatile signed __int32 *v22; // r12
  signed __int32 v23; // eax
  RBX::Attachment *v24; // r15
  signed __int32 v25; // ett
  __int64 v26; // rax
  void *v27; // rax
  __int128 v28; // [rsp+0h] [rbp-358h] BYREF
  void *v29; // [rsp+10h] [rbp-348h]
  __m128 s; // [rsp+20h] [rbp-338h] BYREF
  void *v31[2]; // [rsp+30h] [rbp-328h]
  void *v32[2]; // [rsp+40h] [rbp-318h]
  __m128 v33; // [rsp+50h] [rbp-308h]
  void *v34[2]; // [rsp+60h] [rbp-2F8h]
  __m128 v35; // [rsp+70h] [rbp-2E8h]
  __m128 v36; // [rsp+80h] [rbp-2D8h]
  __m128 v37; // [rsp+90h] [rbp-2C8h]
  __m128 v38; // [rsp+A0h] [rbp-2B8h]
  __m128 v39; // [rsp+B0h] [rbp-2A8h]
  __m128 v40; // [rsp+C0h] [rbp-298h]
  __m128 v41; // [rsp+D0h] [rbp-288h]
  __m128 v42; // [rsp+E0h] [rbp-278h]
  __m128 v43; // [rsp+F0h] [rbp-268h]
  __m128 v44; // [rsp+100h] [rbp-258h]
  __m128 v45; // [rsp+110h] [rbp-248h]
  __int128 max; // [rsp+1A0h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-1A8h]

  v1 = *((_QWORD *)this + 27);
  if ( !v1 )
    return;
  v2 = *(_BYTE *)(v1 + 168);
  if ( *((_BYTE *)this + 432) != v2 )
  {
    *((_BYTE *)this + 432) = v2;
    *((_DWORD *)this + 100) = 0;
    if ( stru_2AD4E98.value )
      *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Graphics::SceneUpdater::notifySleeping(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
      (RBX::Graphics::BeamNode *)((char *)this + 152));
    if ( *((_BYTE *)this + 432) )
      RBX::Graphics::SceneUpdater::notifyAwake(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
        (RBX::Graphics::BeamNode *)((char *)this + 152));
  }
  Color = RBX::Beam::getColor(*((const RBX::Beam **)this + 27));
  v4 = 0;
  memset(&s, 0, 0x180u);
  memset(&max, 0, 0x180u);
  RBX::ColorSequence::resample(Color, (G3D::Vector3 *)&s, (G3D::Vector3 *)&max, 32);
  do
  {
    v5 = s.m128_f32[v4 / 4 + 2] * 255.0;
    _mm_storel_ps((double *)((char *)this + v4 + 732), _mm_mul_ps((__m128)s.m128_u64[v4 / 8], (__m128)xmmword_3EA130));
    *(float *)((char *)this + v4 + 740) = v5;
    v6 = *((float *)&v31[v4 / 8] + 1) * 255.0;
    _mm_storel_ps(
      (double *)((char *)this + v4 + 744),
      _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)&s.m128_u64[v4 / 8 + 1] + 4), (__m128)xmmword_3EA130));
    *(float *)((char *)this + v4 + 752) = v6;
    v4 += 24LL;
  }
  while ( v4 != 384 );
  Transparency = RBX::Beam::getTransparency(*((const RBX::Beam **)this + 27));
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v39 = 0;
  v38 = 0;
  v37 = 0;
  v36 = 0;
  v35 = 0;
  *(_OWORD *)v34 = 0;
  v33 = 0;
  *(_OWORD *)v32 = 0;
  *(_OWORD *)v31 = 0;
  s = 0;
  RBX::NumberSequence::resample(Transparency, (RBX::Vector2 *)&s, 0x20u, 0.0, 1.0);
  *(__m128 *)((char *)this + 604) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(
                                            _mm_shuffle_ps(s, *(__m128 *)v31, 221),
                                            _mm_shuffle_ps(s, *(__m128 *)v31, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 620) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(
                                            _mm_shuffle_ps(*(__m128 *)v32, v33, 221),
                                            _mm_shuffle_ps(*(__m128 *)v32, v33, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 636) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(
                                            _mm_shuffle_ps(*(__m128 *)v34, v35, 221),
                                            _mm_shuffle_ps(*(__m128 *)v34, v35, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 652) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v36, v37, 221), _mm_shuffle_ps(v36, v37, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 668) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v38, v39, 221), _mm_shuffle_ps(v38, v39, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 684) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v40, v41, 221), _mm_shuffle_ps(v40, v41, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 700) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v42, v43, 221), _mm_shuffle_ps(v42, v43, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 716) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v44, v45, 221), _mm_shuffle_ps(v44, v45, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  Texture = RBX::Beam::getTexture(*((const RBX::Beam **)this + 27));
  if ( (*(_BYTE *)Texture & 1) != 0 )
    v9 = (const char *)*((_QWORD *)Texture + 2);
  else
    v9 = (char *)Texture + 1;
  max = 0;
  ptr = 0;
  v10 = strlen(v9);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&max);
    sub_D9C950(v27);
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    ptr = v12;
    *(_QWORD *)&max = v13 | 1;
    *((_QWORD *)&max + 1) = v11;
    goto LABEL_17;
  }
  LOBYTE(max) = 2 * v10;
  v12 = (char *)&max + 1;
  if ( v10 )
LABEL_17:
    memcpy(v12, v9, v11);
  v12[v11] = 0;
  v14 = (const RBX::Instance *)*((_QWORD *)this + 27);
  *((_QWORD *)&v28 + 1) = 0;
  v29 = 0;
  LOBYTE(v28) = 14;
  strcpy((char *)&v28 + 1, "Texture");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)&s, v14, (const std::string *)&v28);
  RBX::Graphics::BeamNode::setTexture(this, (const std::string *)&max, (const RBX::InstanceIdentifier *)&s);
  if ( (v33.m128_i8[0] & 1) != 0 )
  {
    operator delete(v34[0]);
    if ( ((__int64)v31[1] & 1) == 0 )
    {
LABEL_20:
      if ( (s.m128_i8[0] & 1) == 0 )
        goto LABEL_21;
      goto LABEL_35;
    }
  }
  else if ( ((__int64)v31[1] & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v32[1]);
  if ( (s.m128_i8[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v28 & 1) == 0 )
      goto LABEL_22;
LABEL_36:
    operator delete(v29);
    if ( (max & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_35:
  operator delete(v31[0]);
  if ( (v28 & 1) != 0 )
    goto LABEL_36;
LABEL_22:
  if ( (max & 1) != 0 )
LABEL_23:
    operator delete(ptr);
LABEL_24:
  v15 = *((_QWORD *)this + 27);
  v16 = 1;
  if ( *(int *)(v15 + 228) > 0 )
    v16 = *(_DWORD *)(v15 + 228);
  *((_DWORD *)this + 107) = v16;
  *((float *)this + 98) = fmaxf(0.1, *(float *)(v15 + 256));
  v17 = *(volatile signed __int32 **)(v15 + 144);
  if ( v17 )
  {
    v18 = *((_DWORD *)v17 + 2);
    v19 = 0;
    while ( v18 )
    {
      v20 = v18;
      v18 = _InterlockedCompareExchange(v17 + 2, v18 + 1, v18);
      if ( v20 == v18 )
      {
        v19 = *(RBX::Attachment **)(v15 + 136);
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
        break;
      }
    }
  }
  else
  {
    v19 = 0;
  }
  v21 = *((_QWORD *)this + 27);
  v22 = *(volatile signed __int32 **)(v21 + 160);
  if ( v22 )
  {
    v23 = *((_DWORD *)v22 + 2);
    v24 = 0;
    while ( v23 )
    {
      v25 = v23;
      v23 = _InterlockedCompareExchange(v22 + 2, v23 + 1, v23);
      if ( v25 == v23 )
      {
        v24 = *(RBX::Attachment **)(v21 + 152);
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
        break;
      }
    }
  }
  else
  {
    v24 = 0;
  }
  RBX::Graphics::BeamNode::setAttachments(this, v19, v24);
  v26 = *((_QWORD *)this + 27);
  *((float *)this + 97) = 1.0 - *(float *)(v26 + 224);
  *((float *)this + 99) = -*(float *)(v26 + 260);
  *((_DWORD *)this + 101) = *(_DWORD *)(v26 + 268);
  *((_BYTE *)this + 433) = *(_BYTE *)(v26 + 272);
  *((_DWORD *)this + 102) = *(_DWORD *)(v26 + 284);
  *((_DWORD *)this + 103) = *(_DWORD *)(v26 + 288);
  *((_DWORD *)this + 104) = *(_DWORD *)(v26 + 264);
  *((_DWORD *)this + 105) = *(_DWORD *)(v26 + 276);
  *((_DWORD *)this + 106) = *(_DWORD *)(v26 + 280);
  *((float *)this + 109) = fsqrt(*(float *)(v26 + 300));
}


// Address: 0x20a6160 | Name: _ZThn152_N3RBX8Graphics8BeamNode12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::updateEntity(
        RBX::Graphics::BeamNode *this,
        bool assetsUpdated)
{
  char *v2; // rbx

  v2 = (char *)this - 152;
  if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v2 + 2) + 1616LL),
      this);
  }
  else
  {
    RBX::Graphics::BeamNode::applyAllSettings((RBX::Graphics::BeamNode *)((char *)this - 152));
    (*(void (__fastcall **)(char *, bool))(*(_QWORD *)v2 + 88LL))(v2, assetsUpdated);
    v2[232] = 1;
  }
}


// Address: 0x20a61b0 | Name: _ZN3RBX8Graphics8BeamNode21updateCoordinateFrameEv
void __fastcall RBX::Graphics::BeamNode::updateCoordinateFrame(RBX::Graphics::BeamNode *this)
{
  const char *v1; // rsi
  __m128 v2; // xmm0
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // rdx
  volatile signed __int32 *v5; // r13
  signed __int32 v6; // eax
  RBX::Attachment *v7; // rbp
  signed __int32 v8; // ett
  volatile signed __int32 *v9; // rbx
  signed __int32 v10; // eax
  RBX::Attachment *v11; // r14
  signed __int32 v12; // ett
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int64 v15; // rax
  uint64_t enterTimestamp; // [rsp+0h] [rbp-68h]
  RBX::CoordinateFrame v17; // [rsp+8h] [rbp-60h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v19; // 0:kr14_12.12

  if ( !(_BYTE)byte_2AD4EB8 && __cxa_guard_acquire(&byte_2AD4EB8) )
  {
    v1 = "getBeamPosition";
    qword_2AD4EB0 = RBX::Profiler::getToken("Render", "getBeamPosition", -1);
    __cxa_guard_release(&byte_2AD4EB8);
  }
  v3 = qword_2AD4EB0;
  v4 = RBX::Profiler::enterRegion(qword_2AD4EB0);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 57);
  enterTimestamp = v4;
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
        v7 = (RBX::Attachment *)*((_QWORD *)this + 56);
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
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 59);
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
        v11 = (RBX::Attachment *)*((_QWORD *)this + 58);
        if ( !v7 )
          goto LABEL_23;
        goto LABEL_14;
      }
    }
    v9 = 0;
    if ( v7 )
      goto LABEL_14;
  }
  else
  {
    v9 = 0;
    v11 = 0;
    if ( v7 )
    {
LABEL_14:
      if ( v11 && v7->parent && v11->parent && RBX::GfxBinding::isInWorkspace(v7) && RBX::GfxBinding::isInWorkspace(v11) )
      {
        PivotInWorld = RBX::Attachment::getPivotInWorld(v7);
        v2.m128_i32[0] = LODWORD(PivotInWorld.x);
        v2.m128_i32[1] = LODWORD(PivotInWorld.y);
        _mm_storel_ps((double *)this + 60, v2);
        *((_DWORD *)this + 122) = LODWORD(PivotInWorld.z);
        v19 = RBX::Attachment::getPivotInWorld(v11);
        v2.m128_i32[0] = LODWORD(v19.x);
        v2.m128_i32[1] = LODWORD(v19.y);
        _mm_storel_ps((double *)((char *)this + 540), v2);
        *((_DWORD *)this + 137) = LODWORD(v19.z);
        RBX::Attachment::getFrameInWorld(&v17, v7);
        *((_DWORD *)this + 131) = LODWORD(v17.rotation.elt[2][2]);
        v13 = *(_OWORD *)&v17.rotation.elt[0][0];
        *(_OWORD *)((char *)this + 508) = *(_OWORD *)&v17.rotation.elt[1][1];
        *(_OWORD *)((char *)this + 492) = v13;
        *((G3D::Vector3 *)this + 44) = v17.translation;
        v1 = (const char *)v11;
        RBX::Attachment::getFrameInWorld(&v17, v11);
        *((_DWORD *)this + 146) = LODWORD(v17.rotation.elt[2][2]);
        v14 = *(_OWORD *)&v17.rotation.elt[0][0];
        *(_OWORD *)((char *)this + 568) = *(_OWORD *)&v17.rotation.elt[1][1];
        *(_OWORD *)((char *)this + 552) = v14;
        *((G3D::Vector3 *)this + 49) = v17.translation;
        *((_BYTE *)this + 600) = 1;
      }
    }
  }
LABEL_23:
  v15 = *((_QWORD *)this + 27);
  if ( v15 )
  {
    if ( *(_BYTE *)(v15 + 296) )
    {
      *((_DWORD *)this + 100) = *(_DWORD *)(v15 + 292);
      *(_BYTE *)(v15 + 296) = 0;
      if ( stru_2AD4E98.value )
        *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, uint64_t))(*(_QWORD *)v9 + 16LL))(v9, v1, v4);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, uint64_t))(*(_QWORD *)v5 + 16LL))(v5, v1, v4);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::Profiler::leaveRegion(v3, enterTimestamp);
}


// Address: 0x20a6540 | Name: _ZThn152_N3RBX8Graphics8BeamNode21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::updateCoordinateFrame(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::updateCoordinateFrame((RBX::Graphics::BeamNode *)((char *)this - 152));
}


// Address: 0x20a6550 | Name: _ZN3RBX8Graphics8BeamNode17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::BeamNode::updateRenderQueue(
        RBX::Graphics::BeamNode *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rcx
  RBX::Graphics::VisualEngine *v7; // rdi
  RBX::Graphics::PlaneEffect *__x; // [rsp+8h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 432)
    && !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM((RBX::Graphics::CullableSceneNode *)this) )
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
    v7 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 38);
    if ( *(_BYTE *)(*((_QWORD *)v7 + 213) + 32LL) )
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v7, (const RBX::Extents *)((char *)this + 40));
  }
}


// Address: 0x20a65e0 | Name: _ZN3RBX8Graphics8BeamNode14updateBoundingEv
void __fastcall RBX::Graphics::BeamNode::updateBounding(RBX::Graphics::BeamNode *this)
{
  float v1; // xmm2_4
  float v2; // xmm6_4
  float v3; // xmm7_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm6_4
  __m128 v7; // xmm3
  float v8; // xmm7_4
  __m128 v9; // xmm4
  float v10; // xmm2_4
  float v11; // xmm1_4
  __m128 v12; // xmm9
  __m128 v13; // xmm8
  float v14; // xmm0_4
  float v15; // xmm6_4
  float v16; // xmm6_4
  RBX::Extents v17; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((float *)this + 120);
  v2 = *((float *)this + 121);
  v7 = (__m128)0x7F7FFFFFu;
  v9 = (__m128)0x7F7FFFFFu;
  v9.m128_f32[0] = fminf(3.4028235e38, v2);
  v3 = *((float *)this + 122);
  v4 = fminf(3.4028235e38, v3);
  v12 = (__m128)0xFF7FFFFF;
  v12.m128_f32[0] = fmaxf(-3.4028235e38, v1);
  v13 = (__m128)0xFF7FFFFF;
  v13.m128_f32[0] = fmaxf(-3.4028235e38, v2);
  v5 = fmaxf(-3.4028235e38, v3);
  v6 = *((float *)this + 135);
  v7.m128_f32[0] = fminf(fminf(3.4028235e38, v1), v6);
  v8 = *((float *)this + 136);
  v9.m128_f32[0] = fminf(v9.m128_f32[0], v8);
  v10 = *((float *)this + 137);
  v11 = fminf(v4, v10);
  _mm_storel_ps((double *)&v17.low.x, _mm_unpacklo_ps(v7, v9));
  v17.low.z = v11;
  v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v6);
  v13.m128_f32[0] = fmaxf(v13.m128_f32[0], v8);
  v14 = fmaxf(v5, v10);
  _mm_storel_ps((double *)&v17.high.x, _mm_unpacklo_ps(v12, v13));
  v17.high.z = v14;
  v15 = fmaxf(
          fmaxf(*((float *)this + 103), *((float *)this + 102)),
          fmaxf(*((float *)this + 106), *((float *)this + 105)));
  if ( v15 > 0.0 )
  {
    v16 = v15 * 0.5;
    v7.m128_f32[0] = v7.m128_f32[0] - v16;
    LODWORD(v17.low.x) = v7.m128_i32[0];
    v9.m128_f32[0] = v9.m128_f32[0] - v16;
    LODWORD(v17.low.y) = v9.m128_i32[0];
    v11 = v11 - v16;
    v17.low.z = v11;
    v12.m128_f32[0] = v12.m128_f32[0] + v16;
    LODWORD(v17.high.x) = v12.m128_i32[0];
    v13.m128_f32[0] = v13.m128_f32[0] + v16;
    LODWORD(v17.high.y) = v13.m128_i32[0];
    v14 = v14 + v16;
    v17.high.z = v14;
  }
  if ( v7.m128_f32[0] != *((float *)this + 90)
    || v9.m128_f32[0] != *((float *)this + 91)
    || v11 != *((float *)this + 92)
    || v12.m128_f32[0] != *((float *)this + 93)
    || v13.m128_f32[0] != *((float *)this + 94)
    || v14 != *((float *)this + 95) )
  {
    *((RBX::Extents *)this + 15) = v17;
    RBX::Graphics::CullableSceneNode::updateWorldBounds(
      (RBX::Graphics::CullableSceneNode *)this,
      &v17,
      *((_DWORD *)this + 2));
  }
}


// Address: 0x20a6770 | Name: _ZThn208_N3RBX8Graphics8BeamNode14updateBoundingEv
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::updateBounding(RBX::Graphics::BeamNode *this)
{
  RBX::Graphics::BeamNode::updateBounding((RBX::Graphics::BeamNode *)((char *)this - 208));
}


// Address: 0x20a6780 | Name: _ZN3RBX8Graphics8BeamNode10setEnabledEb
void __fastcall RBX::Graphics::BeamNode::setEnabled(RBX::Graphics::BeamNode *this, bool v)
{
  if ( *((_BYTE *)this + 432) != v )
  {
    *((_BYTE *)this + 432) = v;
    *((_DWORD *)this + 100) = 0;
    if ( stru_2AD4E98.value )
      *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Graphics::SceneUpdater::notifySleeping(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
      (RBX::Graphics::BeamNode *)((char *)this + 152));
    if ( *((_BYTE *)this + 432) )
      RBX::Graphics::SceneUpdater::notifyAwake(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
        (RBX::Graphics::BeamNode *)((char *)this + 152));
  }
}


// Address: 0x20a6810 | Name: _ZN3RBX8Graphics8BeamNode13setColorCurveEPKNS_13ColorSequenceE
void __fastcall RBX::Graphics::BeamNode::setColorCurve(RBX::Graphics::BeamNode *this, const RBX::ColorSequence *v)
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
      (double *)((char *)this + v2 * 12 + 732),
      _mm_mul_ps((__m128)*(unsigned __int64 *)&v5[v2].x, (__m128)xmmword_3EA130));
    *(float *)((char *)this + v2 * 12 + 740) = v3;
    v4 = v5[v2 + 1].z * 255.0;
    _mm_storel_ps(
      (double *)((char *)this + v2 * 12 + 744),
      _mm_mul_ps((__m128)*(unsigned __int64 *)&v5[v2 + 1].x, (__m128)xmmword_3EA130));
    *(float *)((char *)this + v2 * 12 + 752) = v4;
    v2 += 2;
  }
  while ( v2 != 32 );
}


// Address: 0x20a68f0 | Name: _ZN3RBX8Graphics8BeamNode13setAlphaCurveEPKNS_14NumberSequenceE
void __fastcall RBX::Graphics::BeamNode::setAlphaCurve(RBX::Graphics::BeamNode *this, const RBX::NumberSequence *v)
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
  *(__m128 *)((char *)this + 604) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v2, v3, 221), _mm_shuffle_ps(v2, v3, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 620) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v4, v5, 221), _mm_shuffle_ps(v4, v5, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 636) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v6, v7, 221), _mm_shuffle_ps(v6, v7, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 652) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v8, v9, 221), _mm_shuffle_ps(v8, v9, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 668) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v10, v11, 221), _mm_shuffle_ps(v10, v11, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 684) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v12, v13, 221), _mm_shuffle_ps(v12, v13, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 700) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v14, v15, 221), _mm_shuffle_ps(v14, v15, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
  *(__m128 *)((char *)this + 716) = _mm_mul_ps(
                                      _mm_sub_ps(
                                        (__m128)stru_3E5460,
                                        _mm_mul_ps(
                                          _mm_add_ps(_mm_shuffle_ps(v16, v17, 221), _mm_shuffle_ps(v16, v17, 136)),
                                          (__m128)xmmword_3E72A0)),
                                      (__m128)xmmword_3E4EF0);
}


// Address: 0x20a6b10 | Name: _ZN3RBX8Graphics8BeamNode10setTextureERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::BeamNode::setTexture(
        RBX::Graphics::BeamNode *this,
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

  if ( !*((_QWORD *)this + 39) || !*((_QWORD *)this + 41) )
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
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*(_QWORD *)(*((_QWORD *)this + 38) + 1632LL) + 72LL),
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
  v5 = *(const RBX::ContentId **)(*((_QWORD *)this + 38) + 1632LL);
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
  v12 = (RBX::Graphics::Technique *)*((_QWORD *)this + 39);
  v20[0] = _mm_cvtsi32_si128(1u);
  si128 = v20[0];
  RBX::Graphics::Technique::setTexture(v12, 0, &v18, (const RBX::Graphics::SamplerState *)&si128);
  v13 = (RBX::Graphics::Technique *)*((_QWORD *)this + 41);
  si128 = _mm_load_si128(v20);
  RBX::Graphics::Technique::setTexture(v13, 0, &v18, (const RBX::Graphics::SamplerState *)&si128);
  v14 = (RBX::Graphics::Technique *)*((_QWORD *)this + 43);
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


// Address: 0x20a6de0 | Name: _ZN3RBX8Graphics8BeamNode11setSegmentsEi
void __fastcall RBX::Graphics::BeamNode::setSegments(RBX::Graphics::BeamNode *this, int v)
{
  int v2; // eax

  v2 = 1;
  if ( v > 0 )
    v2 = v;
  *((_DWORD *)this + 107) = v2;
}


// Address: 0x20a6e00 | Name: _ZN3RBX8Graphics8BeamNode16setTextureLengthEf
void __fastcall RBX::Graphics::BeamNode::setTextureLength(RBX::Graphics::BeamNode *this, float a2, float v)
{
  *((float *)this + 98) = fmaxf(0.1, a2);
}


// Address: 0x20a6e20 | Name: _ZN3RBX8Graphics8BeamNode14setAttachmentsEPNS_10AttachmentES3_
void __fastcall RBX::Graphics::BeamNode::setAttachments(
        RBX::Graphics::BeamNode *this,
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

  v5 = (volatile signed __int32 *)*((_QWORD *)this + 57);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        if ( *((RBX::Attachment **)this + 56) != attachment0 )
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
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 2);
    while ( v10 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
      if ( v11 == v10 )
      {
        v8 = *((_QWORD *)this + 58) == (_QWORD)attachment1;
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
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 57);
    *((_OWORD *)this + 28) = v12;
    if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    v14 = *((_QWORD *)&v18[0] + 1);
    if ( *((_QWORD *)&v18[0] + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18[0] + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    RBX::weak_from<RBX::Attachment>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v18, attachment1);
    v15 = v18[0];
    v18[0] = 0;
    v16 = (volatile signed __int32 *)*((_QWORD *)this + 59);
    *((_OWORD *)this + 29) = v15;
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    v17 = *((_QWORD *)&v18[0] + 1);
    if ( *((_QWORD *)&v18[0] + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18[0] + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    *((_DWORD *)this + 100) = 0;
    if ( stru_2AD4E98.value )
      *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Graphics::SceneUpdater::notifySleeping(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
      (RBX::Graphics::BeamNode *)((char *)this + 152));
    if ( *((_BYTE *)this + 432) )
      RBX::Graphics::SceneUpdater::notifyAwake(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
        (RBX::Graphics::BeamNode *)((char *)this + 152));
  }
}


// Address: 0x20a7060 | Name: _ZN3RBX8Graphics8BeamNode12remapTextureEv
void __fastcall RBX::Graphics::BeamNode::remapTexture(RBX::Graphics::BeamNode *this)
{
  __int64 v1; // rsi
  __int64 v2; // rcx
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  float v7; // xmm0_4
  float v8; // xmm1_4
  __m128 v9; // xmm2
  __m128 v10; // xmm3
  _DWORD *v11; // rsi
  __int64 v12; // rdi
  __m128 v13; // xmm4

  v1 = *((_QWORD *)this + 31);
  v2 = *((_QWORD *)this + 32);
  if ( *((_DWORD *)this + 101) )
  {
    if ( v1 == v2 )
      return;
    v3 = (__m128)*((unsigned int *)this + 98);
    v4 = (__m128)*((unsigned int *)this + 100);
    v5 = (v2 - 44 - v1) / 0x2CuLL + 1;
    if ( v5 <= 3 )
    {
      v6 = *((_QWORD *)this + 31);
      do
      {
LABEL_12:
        *(float *)(v6 + 40) = (float)(*(float *)(v6 + 36) / v3.m128_f32[0]) + v4.m128_f32[0];
        v6 += 44;
      }
      while ( v2 != v6 );
      return;
    }
    v6 = v1 + 44 * (v5 & 0xFFFFFFFFFFFFFFCLL);
    v9 = _mm_shuffle_ps(v3, v3, 0);
    v10 = _mm_shuffle_ps(v4, v4, 0);
    v11 = (_DWORD *)(v1 + 172);
    v12 = v5 & 0xFFFFFFFFFFFFFFCLL;
    do
    {
      v13 = _mm_add_ps(
              _mm_div_ps(
                _mm_movelh_ps(
                  _mm_unpacklo_ps((__m128)(unsigned int)*(v11 - 34), (__m128)(unsigned int)*(v11 - 23)),
                  _mm_unpacklo_ps((__m128)(unsigned int)*(v11 - 12), (__m128)(unsigned int)*(v11 - 1))),
                v9),
              v10);
      *(v11 - 33) = v13.m128_i32[0];
      *(v11 - 22) = _mm_shuffle_ps(v13, v13, 229).m128_u32[0];
      *(v11 - 11) = _mm_movehl_ps(v13, v13).m128_u32[0];
      *v11 = _mm_shuffle_ps(v13, v13, 231).m128_u32[0];
      v11 += 44;
      v12 -= 4;
    }
    while ( v12 );
    if ( v5 != (v5 & 0xFFFFFFFFFFFFFFCLL) )
      goto LABEL_12;
  }
  else if ( v1 != v2 )
  {
    v7 = *((float *)this + 98);
    v8 = *((float *)this + 100);
    do
    {
      *(float *)(v1 + 40) = (float)(*(float *)(v1 + 32) * v7) + v8;
      v1 += 44;
    }
    while ( v2 != v1 );
  }
}


// Address: 0x20a71b0 | Name: _ZN3RBX8Graphics8BeamNode12updateEffectEPNS0_11PlaneEffect11PlaneVertexEj
unsigned int __fastcall RBX::Graphics::BeamNode::updateEffect(
        RBX::Graphics::BeamNode *this,
        RBX::Graphics::PlaneEffect::PlaneVertex *buffer,
        unsigned int maxCount)
{
  unsigned int result; // eax
  RBX::Graphics::BeamNode *v6; // r14
  float v7; // xmm0_4
  float v8; // xmm2_4
  const RBX::WindowAverage<double,double> *FrameTimeStats; // rax
  double *m_last; // rcx
  double v11; // xmm0_8
  float v12; // xmm0_4
  __int64 v13; // rax
  __m128 v14; // xmm5
  __m128 v15; // xmm3
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm3
  __m128 v20; // xmm3
  __m128 v21; // xmm1
  __m128 v22; // xmm2
  __m128 v23; // xmm4
  __m128 v24; // xmm0
  __m128 v25; // xmm0
  __m128 v26; // xmm0
  __m128 v27; // xmm14
  int v28; // eax
  unsigned int v29; // ebx
  float v30; // xmm8_4
  __m128 v31; // xmm2
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __m128 v34; // xmm0
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // rax
  __int128 v37; // xmm0
  __int64 v38; // rbp
  __int64 v39; // r12
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  __m128 v42; // xmm2
  float v43; // xmm3_4
  __m128 v44; // xmm5
  unsigned __int64 v45; // rbp
  unsigned __int64 v46; // rax
  __int128 v47; // xmm0
  __int64 v48; // r12
  float v49; // xmm8_4
  float v50; // xmm4_4
  __m128 v51; // xmm10
  void *v52; // r13
  signed __int64 v53; // rbp
  __int64 v54; // rbx
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  char *v57; // rax
  char *v58; // rsi
  char *v59; // r14
  __int128 v60; // xmm0
  __m128 v61; // xmm10
  float v62; // xmm3_4
  __m128 v63; // xmm2
  __m128 v64; // xmm10
  unsigned int v65; // ecx
  unsigned int v66; // r12d
  __int128 v67; // xmm13
  __m128 v68; // xmm12
  float v69; // xmm15_4
  __m128 v70; // xmm9
  float v71; // xmm11_4
  __int64 v72; // r14
  char *v73; // rax
  unsigned int v74; // eax
  __m128 v75; // xmm3
  __m128 v76; // xmm1
  __m128 v77; // xmm14
  __m128 v78; // xmm0
  __m128 v79; // xmm2
  __m128 v80; // xmm4
  __m128 v81; // xmm2
  __m128 v82; // xmm4
  __int64 v83; // rbp
  __m128 v84; // xmm14
  __m128 v85; // xmm2
  __m128 v86; // xmm2
  float v87; // xmm1_4
  __m128 v88; // xmm4
  float v89; // xmm1_4
  __int64 v90; // rax
  void *v91; // r13
  signed __int64 v92; // rbp
  __int64 v93; // rbx
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rax
  char *v96; // rsi
  char *v97; // r14
  float *v98; // rbx
  __m128 v99; // xmm0
  float *v100; // r13
  unsigned __int64 v101; // rdx
  float *v102; // rax
  __m128 v103; // xmm1
  unsigned int *v104; // rsi
  __int64 v105; // rdi
  __m128 v106; // xmm2
  __m128 v107; // xmm0
  __m128 v108; // xmm1
  unsigned __int64 v109; // rdx
  float *v110; // rax
  __m128 v111; // xmm2
  __m128 v112; // xmm3
  _DWORD *v113; // rsi
  __int64 v114; // rdi
  __m128 v115; // xmm4
  void *v116; // r13
  signed __int64 v117; // r12
  __int64 v118; // rbx
  unsigned __int64 v119; // rax
  __int64 v120; // rbp
  unsigned __int64 v121; // rax
  char *v122; // rax
  char *v123; // rsi
  char *v124; // r14
  __int128 v125; // xmm0
  __m128 v126; // xmm2
  __m128 v127; // xmm3
  float v128; // xmm7_4
  float v129; // xmm11_4
  __m128 v130; // xmm9
  __int32 v131; // edx
  float v132; // xmm0_4
  unsigned int v133; // r12d
  __int128 v134; // xmm3
  __m128 v135; // xmm0
  __int64 v136; // rbp
  __int64 v137; // rax
  void *v138; // r13
  signed __int64 v139; // rbp
  __int64 v140; // rbx
  unsigned __int64 v141; // rax
  __int64 v142; // r14
  unsigned __int64 v143; // rax
  char *v144; // rax
  float v145; // xmm5_4
  __m128 v146; // xmm4
  float v147; // xmm6_4
  char *v148; // rsi
  char *v149; // r14
  unsigned int v150; // eax
  float v151; // xmm0_4
  float v152; // xmm1_4
  float *v153; // rax
  __m128 v154; // xmm1
  __m128 v155; // xmm9
  __m128 v156; // xmm2
  __m128 v157; // xmm0
  __m128 v158; // xmm4
  __m128 v159; // xmm6
  float v160; // xmm7_4
  __m128 v161; // xmm0
  float v162; // xmm1_4
  float v163; // xmm5_4
  __m128 v164; // xmm0
  __m128 v165; // xmm12
  float v166; // xmm13_4
  __m128 v167; // xmm2
  __m128 v168; // xmm7
  __m128 v169; // xmm1
  __m128 v170; // xmm6
  float v171; // xmm4_4
  float v172; // xmm3_4
  float v173; // xmm1_4
  float v174; // xmm2_4
  __m128 v175; // xmm0
  __m128 v176; // xmm0
  float v177; // xmm5_4
  __m128 v178; // xmm7
  __m128 v179; // xmm3
  __m128 v180; // xmm4
  float v181; // xmm1_4
  float v182; // xmm6_4
  float v183; // xmm2_4
  __m128 v184; // xmm6
  float v185; // xmm3_4
  int v186; // eax
  float v187; // xmm3_4
  float v188; // xmm1_4
  __int64 v189; // rax
  __m128 v190; // xmm0
  __m128 v191; // xmm2
  float v192; // xmm0_4
  float v193; // xmm0_4
  int v194; // eax
  float v195; // xmm0_4
  float v196; // xmm1_4
  __int64 v197; // rax
  __int64 v198; // rdx
  unsigned __int64 v199; // rbp
  unsigned __int64 v200; // rdi
  float *color; // r15
  unsigned int v202; // esi
  __int64 v203; // rbp
  float v204; // xmm0_4
  float v205; // xmm8_4
  float v206; // xmm4_4
  float v207; // xmm11_4
  float v208; // xmm6_4
  float v209; // xmm13_4
  float v210; // xmm10_4
  float v211; // xmm3_4
  float v212; // xmm5_4
  __int64 v213; // rdi
  float v214; // xmm0_4
  float v215; // xmm2_4
  float v216; // xmm14_4
  float v217; // xmm1_4
  float v218; // xmm15_4
  float v219; // xmm6_4
  float v220; // xmm4_4
  float v221; // xmm9_4
  float v222; // xmm12_4
  float v223; // xmm0_4
  float v224; // xmm1_4
  float v225; // xmm6_4
  float v226; // xmm0_4
  float v227; // xmm1_4
  float v228; // xmm0_4
  int v229; // ebx
  int v230; // edx
  float v231; // [rsp+0h] [rbp-1D8h]
  float v232; // [rsp+0h] [rbp-1D8h]
  void **v233; // [rsp+18h] [rbp-1C0h]
  __m128 v234; // [rsp+20h] [rbp-1B8h]
  __m128 v235; // [rsp+20h] [rbp-1B8h]
  float v236; // [rsp+30h] [rbp-1A8h]
  float v237; // [rsp+30h] [rbp-1A8h]
  float v238; // [rsp+30h] [rbp-1A8h]
  unsigned int v239; // [rsp+48h] [rbp-190h]
  float v240; // [rsp+50h] [rbp-188h]
  __m128 v241; // [rsp+60h] [rbp-178h]
  float v242; // [rsp+60h] [rbp-178h]
  __m128 v243; // [rsp+80h] [rbp-158h]
  float v244; // [rsp+80h] [rbp-158h]
  __m128 v245; // [rsp+90h] [rbp-148h]
  unsigned int v246; // [rsp+90h] [rbp-148h]
  float v247; // [rsp+90h] [rbp-148h]
  _QWORD *v248; // [rsp+A0h] [rbp-138h]
  __m128 v249; // [rsp+A0h] [rbp-138h]
  __m128 v250; // [rsp+A0h] [rbp-138h]
  unsigned int v251; // [rsp+BCh] [rbp-11Ch]
  G3D::CoordinateFrame v252; // [rsp+C0h] [rbp-118h] BYREF
  __m128 v253; // [rsp+F0h] [rbp-E8h]
  __m128 v254; // [rsp+100h] [rbp-D8h]
  __m128 v255; // [rsp+110h] [rbp-C8h]
  __m128 v256; // [rsp+120h] [rbp-B8h]
  __m128 v257; // [rsp+130h] [rbp-A8h]
  __m128 v258; // [rsp+140h] [rbp-98h]
  __m128 v259; // [rsp+150h] [rbp-88h]
  __m128 v260; // [rsp+160h] [rbp-78h]
  __m128 v261; // [rsp+170h] [rbp-68h]
  __m128 v262; // [rsp+180h] [rbp-58h]
  __m128 v263; // [rsp+190h] [rbp-48h]
  G3D::Vector3 v264; // 0:kr00_12.12
  G3D::Vector3 v265; // 0:kr14_12.12
  G3D::Vector3 v266; // 0:kr20_12.12

  result = 0;
  if ( !*((_BYTE *)this + 600) )
    return result;
  v6 = this;
  *((_BYTE *)this + 600) = 0;
  *((_QWORD *)this + 32) = *((_QWORD *)this + 31);
  if ( stru_2AD4E98.value )
  {
    v7 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 55);
    v8 = v7;
    *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
  else
  {
    FrameTimeStats = RBX::FrameRateManager::GetFrameTimeStats(*(RBX::FrameRateManager_0 **)(**((_QWORD **)this + 30)
                                                                                          + 1664LL));
    if ( FrameTimeStats->buffer.m_size )
    {
      m_last = FrameTimeStats->buffer.m_last;
      if ( m_last == FrameTimeStats->buffer.m_buff )
        m_last = FrameTimeStats->buffer.m_end;
      v11 = *(m_last - 1);
    }
    else
    {
      v11 = 0.0;
    }
    v12 = v11;
    v8 = fminf(0.066, v12 / 1000.0);
  }
  v233 = (void **)((char *)this + 248);
  *((float *)this + 100) = fmodf((float)(v8 * *((float *)this + 99)) + *((float *)this + 100), 1.0);
  v13 = *((_QWORD *)this + 38);
  v14 = (__m128)*(unsigned int *)(v13 + 20);
  v15 = (__m128)*(unsigned int *)(v13 + 24);
  v16 = (__m128)*((unsigned int *)this + 121);
  v17 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 120), (__m128)*((unsigned int *)this + 122));
  v262 = (__m128)*(unsigned int *)(v13 + 16);
  v263 = v15;
  v18 = _mm_unpacklo_ps(v262, v15);
  v19 = _mm_sub_ps(v18, v17);
  v20 = _mm_mul_ps(v19, v19);
  v21 = (__m128)*((unsigned int *)this + 135);
  v22 = _mm_unpacklo_ps(v16, (__m128)*((unsigned int *)this + 136));
  v256 = v14;
  v23 = _mm_sub_ps(_mm_shuffle_ps(v14, v14, 224), v22);
  v24 = _mm_sub_ps(v18, _mm_unpacklo_ps(v21, (__m128)*((unsigned int *)this + 137)));
  v25 = _mm_mul_ps(v24, v24);
  v26 = _mm_sqrt_ps(
          _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v25, v20, 17), v20, 226),
            _mm_add_ps(_mm_unpacklo_ps(v20, v25), _mm_mul_ps(v23, v23))));
  v21.m128_f32[0] = fmaxf(_mm_shuffle_ps(v26, v26, 229).m128_f32[0], v26.m128_f32[0]);
  v27 = (__m128)0x3F800000u;
  v26.m128_f32[0] = RBX::FrameRateManager::GetParticleThrottleFactor(*(RBX::FrameRateManager_0 **)(v13 + 1664));
  v28 = (int)(float)(fminf(
                       1.0,
                       fmaxf(0.1, (float)((float)((float)(v21.m128_f32[0] + -200.0) / -800.0) + 1.0) * v26.m128_f32[0]))
                   * (float)*((int *)this + 107));
  v29 = 1;
  if ( v28 > 0 )
    v29 = v28;
  v30 = (float)(int)v29;
  v31 = (__m128)*((unsigned int *)this + 102);
  v32 = (__m128)*((unsigned int *)this + 135);
  v32.m128_f32[0] = v32.m128_f32[0] - *((float *)this + 120);
  v255 = v32;
  v33 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 68), (__m128)*(unsigned __int64 *)((char *)this + 484));
  v254 = v33;
  v34 = 0;
  v245 = v31;
  v239 = v29;
  v231 = (float)(int)v29;
  v251 = maxCount;
  v248 = (_QWORD *)((char *)this + 480);
  if ( v31.m128_f32[0] == 0.0 )
  {
    v33 = (__m128)*((unsigned int *)this + 103);
    if ( v33.m128_f32[0] == 0.0 )
    {
      memset(&v252, 0, 28);
      v35 = *((_QWORD *)this + 32);
      v36 = *((_QWORD *)this + 33);
      if ( v35 < v36 )
      {
        v37 = *(_OWORD *)&v252.rotation.elt[0][0];
        *(_OWORD *)(v35 + 16) = *(_OWORD *)&v252.rotation.elt[1][1];
        *(_OWORD *)v35 = v37;
        *(_QWORD *)(v35 + 32) = 0;
        *(_DWORD *)(v35 + 40) = 0;
        v38 = *((_QWORD *)this + 32) + 44LL;
        *((_QWORD *)this + 32) = v38;
        goto LABEL_71;
      }
      v116 = *v233;
      v117 = v35 - (_QWORD)*v233;
      v118 = 0x2E8BA2E8BA2E8BA3LL * (v117 >> 2);
      if ( (unsigned __int64)(v118 + 1) <= 0x5D1745D1745D174LL )
      {
        v119 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(v36 - (_QWORD)v116) >> 2);
        v120 = 0x5D1745D1745D174LL;
        if ( v119 >= 0x2E8BA2E8BA2E8BALL )
          goto LABEL_66;
        v121 = 2 * v119;
        if ( v121 < v118 + 1 )
          v121 = v118 + 1;
        v120 = v121;
        if ( v121 )
        {
LABEL_66:
          v122 = (char *)operator new(44 * v120);
          v30 = v231;
          v27 = (__m128)0x3F800000u;
        }
        else
        {
          v120 = 0;
          v122 = 0;
        }
        v123 = &v122[4 * (v117 >> 2)];
        v124 = &v122[44 * v120];
        v125 = *(_OWORD *)&v252.rotation.elt[0][0];
        *((_OWORD *)v123 + 1) = *(_OWORD *)&v252.rotation.elt[1][1];
        *(_OWORD *)v123 = v125;
        *((_QWORD *)v123 + 4) = 0;
        *((_DWORD *)v123 + 10) = 0;
        v38 = (__int64)(v123 + 44);
        if ( v117 > 0 )
        {
          memcpy(&v123[44 * (v117 / -44)], v116, v117);
          v30 = v231;
          v27 = (__m128)0x3F800000u;
        }
        *((_QWORD *)this + 31) = &v123[44 * (v117 / -44)];
        *((_QWORD *)this + 32) = v38;
        *((_QWORD *)this + 33) = v124;
        v6 = this;
        v29 = v239;
        if ( v116 )
        {
          operator delete(v116);
          v30 = v231;
          v27 = (__m128)0x3F800000u;
          v38 = *((_QWORD *)this + 32);
        }
LABEL_71:
        v126 = v255;
        v127 = v254;
        v128 = _mm_shuffle_ps(v254, v254, 229).m128_f32[0];
        v129 = fsqrt(
                 (float)(v128 * v128)
               + (float)((float)(v254.m128_f32[0] * v254.m128_f32[0]) + (float)(v255.m128_f32[0] * v255.m128_f32[0])));
        *(_DWORD *)(v38 - 36) = *((_DWORD *)this + 122);
        *(_QWORD *)(v38 - 44) = *v248;
        v130 = _mm_unpacklo_ps(v126, v127);
        v131 = v29 - 1;
        v132 = 0.0;
        v133 = 0;
        v134 = 0;
        v247 = v128;
        v244 = v129;
        v250 = v130;
        v253.m128_i32[0] = v29 - 1;
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
              v150 = v133++;
              v146 = 0;
              v146.m128_f32[0] = (float)(int)v133 / v30;
              *(_OWORD *)&v252.rotation.elt[0][0] = v134;
              v145 = (float)(v128 * v146.m128_f32[0]) + *((float *)v6 + 122);
              v147 = v129 * v146.m128_f32[0];
              if ( v131 == v150 || (float)(v147 - v132) >= 0.050000001 )
                break;
              if ( v133 >= v29 )
                goto LABEL_92;
            }
            v135 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v146, v146, 224), v130), (__m128)*((unsigned __int64 *)v6 + 60));
            v136 = *((_QWORD *)v6 + 32);
            v137 = *((_QWORD *)v6 + 33);
            if ( v136 == v137 )
              break;
            _mm_storel_ps((double *)v136, v135);
            *(float *)(v136 + 8) = v145;
            *(float *)(v136 + 28) = v252.rotation.elt[1][1];
            *(_OWORD *)(v136 + 12) = *(_OWORD *)&v252.rotation.elt[0][0];
            *(_DWORD *)(v136 + 32) = v146.m128_i32[0];
            *(float *)(v136 + 36) = v147;
            *(_DWORD *)(v136 + 40) = 0;
            *((_QWORD *)v6 + 32) += 44LL;
            v132 = v129 * v146.m128_f32[0];
            if ( v133 >= v29 )
              goto LABEL_92;
          }
          v138 = *v233;
          v139 = v136 - (_QWORD)*v233;
          v140 = 0x2E8BA2E8BA2E8BA3LL * (v139 >> 2);
          if ( (unsigned __int64)(v140 + 1) > 0x5D1745D1745D174LL )
            goto LABEL_131;
          v141 = 0x2E8BA2E8BA2E8BA3LL * ((v137 - (__int64)v138) >> 2);
          v142 = 0x5D1745D1745D174LL;
          v238 = v129 * v146.m128_f32[0];
          if ( v141 >= 0x2E8BA2E8BA2E8BALL )
            goto LABEL_80;
          v143 = 2 * v141;
          if ( v143 < v140 + 1 )
            v143 = v140 + 1;
          v142 = v143;
          if ( v143 )
          {
LABEL_80:
            v242 = v145;
            v144 = (char *)operator new(44 * v142);
            v145 = v242;
            v146.m128_f32[0] = (float)(int)v133 / v30;
            v147 = v238;
          }
          else
          {
            v142 = 0;
            v144 = 0;
          }
          v148 = &v144[4 * (v139 >> 2)];
          v149 = &v144[44 * v142];
          _mm_storel_ps((double *)v148, v135);
          *((float *)v148 + 2) = v145;
          *((_DWORD *)v148 + 7) = LODWORD(v252.rotation.elt[1][1]);
          *(_OWORD *)(v148 + 12) = *(_OWORD *)&v252.rotation.elt[0][0];
          *((_DWORD *)v148 + 8) = v146.m128_i32[0];
          *((float *)v148 + 9) = v147;
          *((_DWORD *)v148 + 10) = 0;
          if ( v139 > 0 )
          {
            memcpy(&v148[44 * (v139 / -44)], v138, v139);
            v147 = v238;
          }
          *((_QWORD *)this + 31) = &v148[44 * (v139 / -44)];
          *((_QWORD *)this + 32) = v148 + 44;
          *((_QWORD *)this + 33) = v149;
          v6 = this;
          if ( v138 )
          {
            operator delete(v138);
            v132 = v238;
          }
          else
          {
            v132 = v147;
          }
          v27 = (__m128)0x3F800000u;
          v29 = v239;
          v30 = v231;
          v128 = v247;
          v129 = v244;
          v130 = v250;
          v131 = v253.m128_i32[0];
          v134 = 0;
        }
        while ( v133 < v239 );
LABEL_92:
        v100 = (float *)*((_QWORD *)v6 + 31);
        v98 = (float *)*((_QWORD *)v6 + 32);
        if ( !*((_DWORD *)v6 + 101) )
          goto LABEL_93;
LABEL_54:
        if ( v100 != v98 )
        {
          v107 = (__m128)*((unsigned int *)v6 + 98);
          v108 = (__m128)*((unsigned int *)v6 + 100);
          v109 = ((char *)(v98 - 11) - (char *)v100) / 0x2CuLL + 1;
          v110 = v100;
          if ( v109 <= 3 )
            goto LABEL_135;
          v110 = &v100[11 * (v109 & 0xFFFFFFFFFFFFFFCLL)];
          v111 = _mm_shuffle_ps(v107, v107, 0);
          v112 = _mm_shuffle_ps(v108, v108, 0);
          v113 = v100 + 43;
          v114 = v109 & 0xFFFFFFFFFFFFFFCLL;
          do
          {
            v115 = _mm_add_ps(
                     _mm_div_ps(
                       _mm_movelh_ps(
                         _mm_unpacklo_ps((__m128)(unsigned int)*(v113 - 34), (__m128)(unsigned int)*(v113 - 23)),
                         _mm_unpacklo_ps((__m128)(unsigned int)*(v113 - 12), (__m128)(unsigned int)*(v113 - 1))),
                       v111),
                     v112);
            *(v113 - 33) = v115.m128_i32[0];
            *(v113 - 22) = _mm_shuffle_ps(v115, v115, 229).m128_u32[0];
            *(v113 - 11) = _mm_movehl_ps(v115, v115).m128_u32[0];
            *v113 = _mm_shuffle_ps(v115, v115, 231).m128_u32[0];
            v113 += 44;
            v114 -= 4;
          }
          while ( v114 );
          if ( v109 != (v109 & 0xFFFFFFFFFFFFFFCLL) )
          {
LABEL_135:
            do
            {
              v110[10] = (float)(v110[9] / v107.m128_f32[0]) + v108.m128_f32[0];
              v110 += 11;
            }
            while ( v98 != v110 );
          }
        }
        goto LABEL_96;
      }
LABEL_131:
      std::__vector_base_common<true>::__throw_length_error(v233);
      JUMPOUT(0x20A8B11);
    }
  }
  v39 = 0x5D1745D1745D174LL;
  v264 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 492), 0);
  v34.m128_i32[0] = LODWORD(v264.x);
  v34.m128_i32[1] = LODWORD(v264.y);
  v33.m128_i32[0] = LODWORD(v264.z);
  v261 = v33;
  v258 = v34;
  v243 = (__m128)*((unsigned int *)this + 103);
  v40 = (__m128)*((unsigned int *)this + 120);
  v234 = v40;
  v236 = (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] * v31.m128_f32[0]) + *((float *)this + 121);
  v41 = (__m128)*((unsigned int *)this + 122);
  v257 = v41;
  v265 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 552), 0);
  v41.m128_i32[0] = LODWORD(v265.x);
  v41.m128_i32[1] = LODWORD(v265.y);
  v40.m128_i32[0] = LODWORD(v265.z);
  v42 = (__m128)*((unsigned int *)this + 135);
  v43 = *((float *)this + 136);
  v44 = (__m128)*((unsigned int *)this + 137);
  memset(&v252, 0, 28);
  v45 = *((_QWORD *)this + 32);
  v46 = *((_QWORD *)this + 33);
  v253 = v40;
  v260 = v41;
  v259 = v44;
  if ( v45 >= v46 )
  {
    v52 = *v233;
    v53 = v45 - (_QWORD)*v233;
    v54 = 0x2E8BA2E8BA2E8BA3LL * (v53 >> 2);
    if ( (unsigned __int64)(v54 + 1) > 0x5D1745D1745D174LL )
      goto LABEL_131;
    v55 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(v46 - (_QWORD)v52) >> 2);
    if ( v55 >= 0x2E8BA2E8BA2E8BALL )
      goto LABEL_23;
    v56 = 2 * v55;
    if ( v56 < v54 + 1 )
      v56 = v54 + 1;
    v39 = v56;
    if ( v56 )
    {
LABEL_23:
      v57 = (char *)operator new(44 * v39);
    }
    else
    {
      v39 = 0;
      v57 = 0;
    }
    v49 = v231;
    v50 = v236;
    v51 = v234;
    v58 = &v57[4 * (v53 >> 2)];
    v59 = &v57[44 * v39];
    v60 = *(_OWORD *)&v252.rotation.elt[0][0];
    *((_OWORD *)v58 + 1) = *(_OWORD *)&v252.rotation.elt[1][1];
    *(_OWORD *)v58 = v60;
    *((_QWORD *)v58 + 4) = 0;
    *((_DWORD *)v58 + 10) = 0;
    v48 = (__int64)(v58 + 44);
    if ( v53 > 0 )
    {
      memcpy(&v58[44 * (v53 / -44)], v52, v53);
      v51 = v234;
      v50 = v236;
      v49 = v231;
    }
    *((_QWORD *)this + 31) = &v58[44 * (v53 / -44)];
    *((_QWORD *)this + 32) = v48;
    *((_QWORD *)this + 33) = v59;
    v6 = this;
    v29 = v239;
    if ( v52 )
    {
      operator delete(v52);
      v51 = v234;
      v50 = v236;
      v49 = v231;
      v48 = *((_QWORD *)this + 32);
    }
  }
  else
  {
    v47 = *(_OWORD *)&v252.rotation.elt[0][0];
    *(_OWORD *)(v45 + 16) = *(_OWORD *)&v252.rotation.elt[1][1];
    *(_OWORD *)v45 = v47;
    *(_QWORD *)(v45 + 32) = 0;
    *(_DWORD *)(v45 + 40) = 0;
    v48 = *((_QWORD *)this + 32) + 44LL;
    *((_QWORD *)this + 32) = v48;
    v49 = (float)(int)v29;
    v50 = v236;
    v51 = v234;
  }
  v61 = _mm_add_ps(
          _mm_unpacklo_ps(v51, v257),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v261, v258, 0), v258, 226), _mm_shuffle_ps(v245, v245, 224)));
  v62 = v43 - (float)(_mm_shuffle_ps(v260, v260, 229).m128_f32[0] * v243.m128_f32[0]);
  v63 = _mm_sub_ps(
          _mm_unpacklo_ps(v42, v259),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v253, v260, 0), v260, 226), _mm_shuffle_ps(v243, v243, 224)));
  *(_DWORD *)(v48 - 36) = *((_DWORD *)this + 122);
  *(_QWORD *)(v48 - 44) = *v248;
  v64 = _mm_mul_ps(v61, (__m128)xmmword_3E7700);
  v65 = v29 - 1;
  v66 = 0;
  v67 = 0;
  v68 = (__m128)0x3F800000u;
  v69 = v50 * 3.0;
  v237 = v50 * 3.0;
  v235 = v64;
  v70 = _mm_mul_ps(v63, (__m128)xmmword_3E7700);
  v241 = v70;
  v71 = v62 * 3.0;
  v240 = v62 * 3.0;
  v246 = v29 - 1;
  do
  {
    while ( 1 )
    {
      v74 = v66++;
      v75 = 0;
      v75.m128_f32[0] = (float)(int)v66 / v49;
      *(_OWORD *)&v252.rotation.elt[0][0] = v67;
      v76 = v75;
      v76.m128_f32[0] = v75.m128_f32[0] * v75.m128_f32[0];
      v77 = v75;
      v77.m128_f32[0] = v75.m128_f32[0] * (float)(v75.m128_f32[0] * v75.m128_f32[0]);
      v78 = v68;
      v78.m128_f32[0] = v68.m128_f32[0] - v75.m128_f32[0];
      v79 = v78;
      v79.m128_f32[0] = v78.m128_f32[0] * v78.m128_f32[0];
      v80 = v78;
      v80.m128_f32[0] = v78.m128_f32[0] * (float)(v78.m128_f32[0] * v78.m128_f32[0]);
      v81 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v79, v79, 224), _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), v64)),
              _mm_mul_ps(
                _mm_shuffle_ps(v80, v80, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)v6 + 120), (__m128)*((unsigned int *)v6 + 122))));
      v75.m128_f32[0] = (float)((float)(v71 * (float)(v75.m128_f32[0] * v75.m128_f32[0])) * v78.m128_f32[0])
                      + (float)((float)((float)(v69 * v75.m128_f32[0]) * (float)(v78.m128_f32[0] * v78.m128_f32[0]))
                              + (float)(*((float *)v6 + 121) * v80.m128_f32[0]));
      v82 = (__m128)*((unsigned int *)v6 + 136);
      v82.m128_f32[0] = (float)(v82.m128_f32[0] * v77.m128_f32[0]) + v75.m128_f32[0];
      v83 = *((_QWORD *)v6 + 32);
      v84 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v77, v77, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)v6 + 135), (__m128)*((unsigned int *)v6 + 137))),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v78, v78, 224), _mm_mul_ps(_mm_shuffle_ps(v76, v76, 224), v70)), v81));
      v85 = _mm_sub_ps(v84, _mm_unpacklo_ps((__m128)*(unsigned int *)(v83 - 44), (__m128)*(unsigned int *)(v83 - 36)));
      v86 = _mm_mul_ps(v85, v85);
      v87 = fsqrt(
              _mm_shuffle_ps(v86, v86, 229).m128_f32[0]
            + (float)((float)((float)(v82.m128_f32[0] - *(float *)(v83 - 40))
                            * (float)(v82.m128_f32[0] - *(float *)(v83 - 40)))
                    + v86.m128_f32[0]));
      if ( v65 != v74 && v87 < 0.050000001 )
        goto LABEL_45;
      v88 = _mm_shuffle_ps(_mm_shuffle_ps(v82, v84, 0), v84, 226);
      v89 = v87 + *(float *)(v83 - 8);
      v90 = *((_QWORD *)v6 + 33);
      if ( v83 == v90 )
        break;
      _mm_storel_ps((double *)v83, v88);
      *(_DWORD *)(v83 + 8) = _mm_shuffle_ps(v84, v84, 229).m128_u32[0];
      *(float *)(v83 + 28) = v252.rotation.elt[1][1];
      *(_OWORD *)(v83 + 12) = *(_OWORD *)&v252.rotation.elt[0][0];
      *(_DWORD *)(v83 + 32) = 0;
      *(float *)(v83 + 36) = v89;
      *(_DWORD *)(v83 + 40) = 0;
      *((_QWORD *)v6 + 32) += 44LL;
      if ( v66 >= v29 )
        goto LABEL_46;
    }
    v91 = *v233;
    v92 = v83 - (_QWORD)*v233;
    v93 = 0x2E8BA2E8BA2E8BA3LL * (v92 >> 2);
    if ( (unsigned __int64)(v93 + 1) > 0x5D1745D1745D174LL )
      goto LABEL_131;
    v94 = 0x2E8BA2E8BA2E8BA3LL * ((v90 - (__int64)v91) >> 2);
    v72 = 0x5D1745D1745D174LL;
    if ( v94 >= 0x2E8BA2E8BA2E8BALL )
      goto LABEL_40;
    v95 = 2 * v94;
    if ( v95 < v93 + 1 )
      v95 = v93 + 1;
    v72 = v95;
    if ( v95 )
    {
LABEL_40:
      v249 = v88;
      v253.m128_f32[0] = v89;
      v73 = (char *)operator new(44 * v72);
      v88 = v249;
      v67 = 0;
      v71 = v240;
      v70 = v241;
      v64 = v235;
      v69 = v237;
    }
    else
    {
      v72 = 0;
      v73 = 0;
    }
    v96 = &v73[4 * (v92 >> 2)];
    v97 = &v73[44 * v72];
    _mm_storel_ps((double *)v96, v88);
    *((_DWORD *)v96 + 2) = _mm_shuffle_ps(v84, v84, 229).m128_u32[0];
    *((_DWORD *)v96 + 7) = LODWORD(v252.rotation.elt[1][1]);
    *(_OWORD *)(v96 + 12) = *(_OWORD *)&v252.rotation.elt[0][0];
    *((_DWORD *)v96 + 8) = 0;
    *((float *)v96 + 9) = v89;
    *((_DWORD *)v96 + 10) = 0;
    if ( v92 > 0 )
    {
      memcpy(&v96[44 * (v92 / -44)], v91, v92);
      v67 = 0;
      v71 = v240;
      v70 = v241;
      v64 = v235;
      v69 = v237;
    }
    *((_QWORD *)this + 31) = &v96[44 * (v92 / -44)];
    *((_QWORD *)this + 32) = v96 + 44;
    *((_QWORD *)this + 33) = v97;
    v6 = this;
    v68 = (__m128)0x3F800000u;
    v29 = v239;
    v49 = v231;
    v65 = v246;
    if ( v91 )
    {
      operator delete(v91);
      v67 = 0;
      v65 = v246;
      v71 = v240;
      v70 = v241;
      v64 = v235;
      v69 = v237;
      v49 = v231;
      v68 = (__m128)0x3F800000u;
    }
LABEL_45:
    ;
  }
  while ( v66 < v29 );
LABEL_46:
  v98 = (float *)*((_QWORD *)v6 + 32);
  v99 = (__m128)*((unsigned int *)v98 - 2);
  result = 0;
  if ( v99.m128_f32[0] != 0.0 )
  {
    v100 = (float *)*v233;
    if ( *v233 == v98 )
    {
      v100 = (float *)*((_QWORD *)v6 + 32);
      v27 = v68;
      if ( *((_DWORD *)v6 + 101) )
        goto LABEL_54;
    }
    else
    {
      v101 = ((char *)(v98 - 11) - (char *)v100) / 0x2CuLL + 1;
      v102 = (float *)*v233;
      v27 = v68;
      if ( v101 < 4 )
        goto LABEL_136;
      v102 = &v100[11 * (v101 & 0xFFFFFFFFFFFFFFCLL)];
      v103 = _mm_shuffle_ps(v99, v99, 0);
      v104 = (unsigned int *)(v100 + 42);
      v105 = v101 & 0xFFFFFFFFFFFFFFCLL;
      do
      {
        v106 = _mm_div_ps(
                 _mm_movelh_ps(
                   _mm_unpacklo_ps((__m128)*(v104 - 33), (__m128)*(v104 - 22)),
                   _mm_unpacklo_ps((__m128)*(v104 - 11), (__m128)*v104)),
                 v103);
        *(v104 - 34) = v106.m128_i32[0];
        *(v104 - 23) = _mm_shuffle_ps(v106, v106, 229).m128_u32[0];
        *(v104 - 12) = _mm_movehl_ps(v106, v106).m128_u32[0];
        *(v104 - 1) = _mm_shuffle_ps(v106, v106, 231).m128_u32[0];
        v104 += 44;
        v105 -= 4;
      }
      while ( v105 );
      if ( v101 != (v101 & 0xFFFFFFFFFFFFFFCLL) )
      {
LABEL_136:
        do
        {
          v102[8] = v102[9] / v99.m128_f32[0];
          v102 += 11;
        }
        while ( v98 != v102 );
      }
      if ( *((_DWORD *)v6 + 101) )
        goto LABEL_54;
    }
LABEL_93:
    if ( v100 != v98 )
    {
      v151 = *((float *)v6 + 98);
      v152 = *((float *)v6 + 100);
      v153 = v100;
      do
      {
        v153[10] = (float)(v153[8] * v151) + v152;
        v153 += 11;
      }
      while ( v98 != v153 );
    }
LABEL_96:
    if ( *((_BYTE *)v6 + 433) )
    {
      v154 = (__m128)*((unsigned int *)v6 + 121);
      v154.m128_f32[0] = v154.m128_f32[0] - v256.m128_f32[0];
      v155 = _mm_unpacklo_ps(v263, v262);
      v156 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v6 + 122), (__m128)*((unsigned int *)v6 + 120)), v155);
      v157 = _mm_shuffle_ps(v254, v254, 229);
      v158 = _mm_shuffle_ps(_mm_shuffle_ps(v255, v157, 0), v157, 226);
      v159 = _mm_sub_ps(_mm_mul_ps(v254, v156), _mm_mul_ps(_mm_unpacklo_ps(v154, v156), v158));
      v160 = (float)(v255.m128_f32[0] * v154.m128_f32[0])
           - (float)(_mm_shuffle_ps(v156, v156, 229).m128_f32[0] * v254.m128_f32[0]);
      v161 = _mm_mul_ps(v159, v159);
      v162 = fsqrt((float)(v160 * v160) + (float)(_mm_shuffle_ps(v161, v161, 229).m128_f32[0] + v161.m128_f32[0]));
      v163 = 0.0;
      v164 = 0;
      v165 = 0;
      v166 = 0.0;
      if ( v162 >= 0.0000001 )
      {
        if ( v162 >= 1.00001 || v162 <= 0.99998999 )
        {
          v167 = v27;
          v167.m128_f32[0] = v27.m128_f32[0] / v162;
          v160 = v160 * (float)(v27.m128_f32[0] / v162);
          v159 = _mm_mul_ps(v159, _mm_shuffle_ps(v167, v167, 224));
        }
        v165 = v159;
        v166 = v160;
      }
      v168 = (__m128)*((unsigned int *)v6 + 136);
      v168.m128_f32[0] = v168.m128_f32[0] - v256.m128_f32[0];
      v169 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v6 + 137), (__m128)*((unsigned int *)v6 + 135)), v155);
      v170 = _mm_sub_ps(_mm_mul_ps(v254, v169), _mm_mul_ps(v158, _mm_unpacklo_ps(v168, v169)));
      v171 = _mm_shuffle_ps(v170, v170, 229).m128_f32[0];
      v172 = (float)(v255.m128_f32[0] * v168.m128_f32[0])
           - (float)(_mm_shuffle_ps(v169, v169, 229).m128_f32[0] * v254.m128_f32[0]);
      v173 = fsqrt((float)(v172 * v172) + (float)((float)(v171 * v171) + (float)(v170.m128_f32[0] * v170.m128_f32[0])));
      if ( v173 >= 0.0000001 )
      {
        v174 = v172;
        if ( v173 >= 1.00001 || v173 <= 0.99998999 )
        {
          v175 = v27;
          v175.m128_f32[0] = v27.m128_f32[0] / v173;
          v174 = v172 * (float)(v27.m128_f32[0] / v173);
          v170 = _mm_mul_ps(v170, _mm_shuffle_ps(v175, v175, 224));
        }
        v164 = v170;
        v163 = v174;
      }
      if ( v100 != v98 )
      {
        v176 = _mm_sub_ps(v164, v165);
        v177 = v163 - v166;
        do
        {
          v178 = (__m128)*((unsigned int *)v6 + 106);
          v179 = (__m128)*((unsigned int *)v100 + 8);
          v178.m128_f32[0] = (float)((float)(v178.m128_f32[0] - *((float *)v6 + 105)) * v179.m128_f32[0])
                           + *((float *)v6 + 105);
          v100[6] = v178.m128_f32[0];
          v180 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v179, v179, 224), v176), v165);
          v181 = (float)(v177 * v179.m128_f32[0]) + v166;
          v182 = _mm_shuffle_ps(v180, v180, 229).m128_f32[0];
          v183 = fsqrt((float)(v181 * v181) + (float)((float)(v182 * v182) + (float)(v180.m128_f32[0] * v180.m128_f32[0])));
          v184 = v27;
          v184.m128_f32[0] = v27.m128_f32[0] / v183;
          v178.m128_f32[0] = v178.m128_f32[0] * 0.5;
          _mm_storel_ps(
            (double *)(v100 + 3),
            _mm_mul_ps(_mm_shuffle_ps(v178, v178, 224), _mm_mul_ps(_mm_shuffle_ps(v184, v184, 224), v180)));
          v100[5] = v178.m128_f32[0] * (float)(v181 * (float)(v27.m128_f32[0] / v183));
          if ( v179.m128_f32[0] < 0.0 || v27.m128_f32[0] < v179.m128_f32[0] )
          {
            *((_BYTE *)v100 + 31) = 0;
          }
          else
          {
            v185 = (float)(v179.m128_f32[0] * 0.99900001) * 31.0;
            v186 = (int)v185;
            v187 = v185 - (float)(int)v185;
            v188 = *((float *)v6 + v186 + 151);
            *((_BYTE *)v100 + 31) = (int)(float)((float)((float)(*((float *)v6 + v186 + 152) - v188) * v187) + v188);
            v189 = 3LL * v186;
            *((_BYTE *)v100 + 28) = (int)(float)((float)((float)(*((float *)v6 + v189 + 186)
                                                               - *((float *)v6 + v189 + 183))
                                                       * v187)
                                               + *((float *)v6 + v189 + 183));
            *((_BYTE *)v100 + 29) = (int)(float)((float)((float)(*((float *)v6 + v189 + 187)
                                                               - *((float *)v6 + v189 + 184))
                                                       * v187)
                                               + *((float *)v6 + v189 + 184));
            *((_BYTE *)v100 + 30) = (int)(float)((float)((float)(*((float *)v6 + v189 + 188)
                                                               - *((float *)v6 + v189 + 185))
                                                       * v187)
                                               + *((float *)v6 + v189 + 185));
          }
          v100 += 11;
        }
        while ( v98 != v100 );
      }
    }
    else
    {
      for ( ; v98 != v100; v100 += 11 )
      {
        v190 = (__m128)*((unsigned int *)v100 + 8);
        v100[6] = (float)((float)(*((float *)v6 + 106) - *((float *)v6 + 105)) * v190.m128_f32[0])
                + *((float *)v6 + 105);
        G3D::CoordinateFrame::lerp(
          &v252,
          (const G3D::CoordinateFrame *)((char *)v6 + 492),
          (const G3D::CoordinateFrame *)((char *)v6 + 552),
          v190.m128_f32[0]);
        v266 = G3D::Matrix3::column(&v252.rotation, 1);
        v190.m128_i32[0] = LODWORD(v266.x);
        v190.m128_i32[1] = LODWORD(v266.y);
        v191 = (__m128)*((unsigned int *)v100 + 6);
        v191.m128_f32[0] = v191.m128_f32[0] * 0.5;
        _mm_storel_ps((double *)(v100 + 3), _mm_mul_ps(_mm_shuffle_ps(v191, v191, 224), v190));
        v100[5] = v266.z * v191.m128_f32[0];
        v192 = v100[8];
        if ( v192 < 0.0 || v192 > 1.0 )
        {
          *((_BYTE *)v100 + 31) = 0;
        }
        else
        {
          v193 = (float)(v192 * 0.99900001) * 31.0;
          v194 = (int)v193;
          v195 = v193 - (float)(int)v193;
          v196 = *((float *)v6 + v194 + 151);
          *((_BYTE *)v100 + 31) = (int)(float)((float)((float)(*((float *)v6 + v194 + 152) - v196) * v195) + v196);
          v197 = 3LL * v194;
          *((_BYTE *)v100 + 28) = (int)(float)((float)((float)(*((float *)v6 + v197 + 186) - *((float *)v6 + v197 + 183))
                                                     * v195)
                                             + *((float *)v6 + v197 + 183));
          *((_BYTE *)v100 + 29) = (int)(float)((float)((float)(*((float *)v6 + v197 + 187) - *((float *)v6 + v197 + 184))
                                                     * v195)
                                             + *((float *)v6 + v197 + 184));
          *((_BYTE *)v100 + 30) = (int)(float)((float)((float)(*((float *)v6 + v197 + 188) - *((float *)v6 + v197 + 185))
                                                     * v195)
                                             + *((float *)v6 + v197 + 185));
        }
      }
    }
    v198 = *((_QWORD *)v6 + 31);
    v199 = 0x2E8BA2E8BA2E8BA3LL * ((*((_QWORD *)v6 + 32) - v198) >> 2);
    v200 = 1;
    if ( v199 > v251 / 6 + 1 )
      v200 = -1171354717 * (unsigned int)((*((_QWORD *)v6 + 32) - v198) >> 2) - v251 / 6;
    result = 0;
    if ( v199 > v200 )
    {
      color = (float *)buffer[5].color;
      v202 = v200 + 1;
      result = 0;
      do
      {
        v203 = 44LL * (v202 - 2);
        v204 = *(float *)(v198 + v203 + 12);
        v205 = *(float *)(v198 + v203) + v204;
        v206 = *(float *)(v198 + v203 + 16);
        v207 = *(float *)(v198 + v203 + 4) + v206;
        v208 = *(float *)(v198 + v203 + 20);
        v209 = *(float *)(v198 + v203 + 8) + v208;
        v210 = *(float *)(v198 + v203) - v204;
        v211 = *(float *)(v198 + v203 + 4) - v206;
        v212 = *(float *)(v198 + v203 + 8) - v208;
        v213 = 44 * v200;
        v214 = *(float *)(v198 + v213 + 12);
        v215 = *(float *)(v198 + v213);
        v216 = v215 + v214;
        v217 = *(float *)(v198 + v213 + 16);
        v218 = *(float *)(v198 + v213 + 4) + v217;
        v219 = *(float *)(v198 + v213 + 20);
        v220 = *(float *)(v198 + v213 + 8) + v219;
        v232 = v215 - v214;
        v221 = *(float *)(v198 + v213 + 4) - v217;
        v222 = *(float *)(v198 + v213 + 8) - v219;
        v223 = *(float *)(v198 + v203 + 24);
        v224 = *(float *)(v198 + v213 + 24);
        v225 = fmaxf(0.1, v223);
        v226 = v223 + v224;
        v227 = v226 / fmaxf(0.1, v224);
        v228 = v226 / v225;
        v229 = *(_DWORD *)(v198 + v203 + 28);
        LODWORD(v203) = *(_DWORD *)(v198 + v203 + 40);
        *(color - 41) = v205;
        *(color - 40) = v207;
        *(color - 39) = v209;
        *(color - 38) = 0.0;
        *((_DWORD *)color - 37) = v203;
        *(color - 36) = v227;
        *((_DWORD *)color - 35) = v229;
        *(color - 34) = v210;
        *(color - 33) = v211;
        *(color - 32) = v212;
        *(color - 31) = 1.0;
        *((_DWORD *)color - 30) = v203;
        *(color - 29) = v227;
        *((_DWORD *)color - 28) = v229;
        *(color - 20) = v210;
        *(color - 19) = v211;
        *(color - 18) = v212;
        *(color - 17) = 1.0;
        *((_DWORD *)color - 16) = v203;
        *(color - 15) = v227;
        *((_DWORD *)color - 14) = v229;
        LODWORD(v203) = *(_DWORD *)(v198 + v213 + 28);
        v230 = *(_DWORD *)(v198 + v213 + 40);
        *(color - 27) = v216;
        *(color - 26) = v218;
        *(color - 25) = v220;
        *(color - 24) = 0.0;
        *((_DWORD *)color - 23) = v230;
        *(color - 22) = v228;
        *((_DWORD *)color - 21) = v203;
        *(color - 13) = v216;
        *(color - 12) = v218;
        *(color - 11) = v220;
        *(color - 10) = 0.0;
        *((_DWORD *)color - 9) = v230;
        *(color - 8) = v228;
        *((_DWORD *)color - 7) = v203;
        *(color - 6) = v232;
        *(color - 5) = v221;
        *(color - 4) = v222;
        *(color - 3) = 1.0;
        *((_DWORD *)color - 2) = v230;
        *(color - 1) = v228;
        *(_DWORD *)color = v203;
        v200 = v202;
        v198 = *((_QWORD *)v6 + 31);
        color += 42;
        result += 6;
        ++v202;
      }
      while ( 0x2E8BA2E8BA2E8BA3LL * ((*((_QWORD *)v6 + 32) - v198) >> 2) > v200 );
    }
  }
  return result;
}


// Address: 0x20a8b20 | Name: _ZThn208_N3RBX8Graphics8BeamNode12updateEffectEPNS0_11PlaneEffect11PlaneVertexEj
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::updateEffect(
        RBX::Graphics::BeamNode *this,
        RBX::Graphics::PlaneEffect::PlaneVertex *buffer,
        unsigned int maxCount)
{
  RBX::Graphics::BeamNode::updateEffect((RBX::Graphics::BeamNode *)((char *)this - 208), buffer, maxCount);
}


// Address: 0x20a8b30 | Name: _ZN3RBX8Graphics8BeamNode5queueERNS0_11RenderQueueEjj
void __fastcall RBX::Graphics::BeamNode::queue(
        RBX::Graphics::BeamNode *this,
        RBX::Graphics::RenderQueue *rq,
        unsigned int offset,
        unsigned int count)
{
  bool v6; // al
  float v7; // xmm0_4
  RBX::Graphics::Technique **v8; // rax
  RBX::Graphics::Technique *v9; // rbp
  const RBX::Graphics::RenderCamera *v10; // r13
  int v11; // eax
  __m128 v12; // xmm1
  float v13; // xmm0_4
  float v14; // xmm0_4
  _OWORD *v15; // rax
  __int128 v16; // xmm0
  float v17; // [rsp+Ch] [rbp-6Ch]
  RBX::Graphics::RenderOperation position; // [rsp+10h] [rbp-68h] BYREF
  _DWORD data[18]; // [rsp+30h] [rbp-48h] BYREF

  v17 = *((float *)this + 9);
  v6 = RBX::FrameRateManager::getShadingSqDistance(
         *(const RBX::FrameRateManager_0 **)(*((_QWORD *)this + 38) + 1664LL),
         *(RBX::LightingTechnology_0 *)(*((_QWORD *)this + 38) + 2000LL)) > v17
    && RBX::Graphics::VisualEngine::isShadowmap(*((const RBX::Graphics::VisualEngine **)this + 38));
  v7 = *((float *)this + 109);
  if ( v7 <= 0.001 )
  {
    v8 = (RBX::Graphics::Technique **)((char *)this + 312);
  }
  else if ( v6 )
  {
    v8 = (RBX::Graphics::Technique **)((char *)this + 344);
  }
  else
  {
    v8 = (RBX::Graphics::Technique **)((char *)this + 328);
  }
  v9 = *v8;
  if ( *v8 )
  {
    v10 = (const RBX::Graphics::RenderCamera *)(**((_QWORD **)this + 30) + 16LL);
    v11 = *((_DWORD *)this + 97);
    data[0] = *((_DWORD *)this + 104);
    data[1] = v11;
    *(float *)&data[2] = v7;
    data[3] = 0;
    RBX::Graphics::Technique::setConstants(v9, 1u, data, 0x10u);
    *((_DWORD *)this + 73) = offset;
    *((_DWORD *)this + 74) = count;
    v12 = _mm_mul_ps(
            _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 540), (__m128)*((unsigned __int64 *)this + 60)),
            *(__m128 *)&stru_3EB1B0.x);
    v13 = (float)(*((float *)this + 122) + *((float *)this + 137)) * 0.5;
    _mm_storel_ps((double *)&position, v12);
    *(float *)&position.technique = v13;
    v14 = RBX::Graphics::RenderEntity::computeViewDepth(
            v10,
            (const RBX::Vector3 *)&position,
            -0.1 - *((float *)this + 104),
            v12.m128_f32[0]);
    position.renderable = (const RBX::Graphics::Renderable *)((char *)this + 200);
    position.technique = v9;
    position.geometry = (const RBX::Graphics::GeometryBatch *)((char *)this + 272);
    *(_QWORD *)&position.distanceKey = LODWORD(v14);
    v15 = (_OWORD *)*((_QWORD *)rq + 25);
    if ( v15 == *((_OWORD **)rq + 26) )
    {
      std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
        (RBX::Graphics::RenderQueue *)((char *)rq + 192),
        &position);
    }
    else
    {
      v16 = *(_OWORD *)&position.renderable;
      v15[1] = *(_OWORD *)&position.geometry;
      *v15 = v16;
      *((_QWORD *)rq + 25) += 32LL;
    }
  }
}


// Address: 0x20a8cf0 | Name: _ZThn208_N3RBX8Graphics8BeamNode5queueERNS0_11RenderQueueEjj
void __fastcall `non-virtual thunk to'RBX::Graphics::BeamNode::queue(
        RBX::Graphics::BeamNode *this,
        RBX::Graphics::RenderQueue *rq,
        unsigned int offset,
        unsigned int count)
{
  RBX::Graphics::BeamNode::queue((RBX::Graphics::BeamNode *)((char *)this - 208), rq, offset, count);
}


// Address: 0x20a8d00 | Name: _ZN3RBX8Graphics8BeamNode11resetStatusEv
void __fastcall RBX::Graphics::BeamNode::resetStatus(RBX::Graphics::BeamNode *this)
{
  *((_DWORD *)this + 100) = 0;
  if ( stru_2AD4E98.value )
    *((RBX::Time *)this + 55) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Graphics::SceneUpdater::notifySleeping(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
    (RBX::Graphics::BeamNode *)((char *)this + 152));
  if ( *((_BYTE *)this + 432) )
    RBX::Graphics::SceneUpdater::notifyAwake(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 38) + 1616LL),
      (RBX::Graphics::BeamNode *)((char *)this + 152));
}


// Address: 0x20a9550 | Name: _GLOBAL__sub_I_BeamNode.cpp
void __cdecl GLOBAL__sub_I_BeamNode_cpp()
{
  qword_2AD4E50 = (__int64)boost::system::generic_category();
  qword_2AD4E58 = (__int64)boost::system::generic_category();
  qword_2AD4E60 = (__int64)boost::system::system_category();
  qword_2AD4E68 = 0x1000000020LL;
  dword_2AD4E70 = 32;
  xmmword_2AD4E80 = 0;
  qword_2AD4E90 = 0;
  qword_2AD4E90 = (__int64)operator new(0x30u);
  xmmword_2AD4E80 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4E90, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4E80, &dso_handle);
  stru_2AD4E98.value = 0;
  stru_2AD4E98.name = "BeamTextureDesyncFix";
  dword_2AD4EA8 = FLog::RegisterFlag("BeamTextureDesyncFix", &stru_2AD4E98, FastVarType::FASTVARTYPE_STATIC);
}


