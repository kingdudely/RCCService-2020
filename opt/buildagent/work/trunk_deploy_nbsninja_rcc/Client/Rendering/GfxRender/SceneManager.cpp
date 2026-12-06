// Address: 0x1fab2f0 | Name: _ZN3RBX8Graphics6RTPool5getRTEjjNS0_7Texture6FormatE
__int64 __fastcall RBX::Graphics::RTPool::getRT(
        __int64 a1,
        RBX::Graphics::RTPool *this,
        unsigned int width,
        unsigned int height,
        RBX::Graphics::Texture::Format format)
{
  RBX::Graphics::RTPool::getRT(this, width, height, 1u, format);
  return a1;
}


// Address: 0x1fab310 | Name: _ZN3RBX8Graphics6RTPool5getRTEjjjNS0_7Texture6FormatE
boost::shared_ptr<RBX::Graphics::RTPool::RT> *__fastcall RBX::Graphics::RTPool::getRT(
        boost::shared_ptr<RBX::Graphics::RTPool::RT> *a1,
        RBX::Graphics::RTPool *this,
        unsigned int width,
        unsigned int height,
        unsigned int mipLevels,
        unsigned int format)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  _DWORD *v12; // rsi
  RBX::Graphics::Device *v13; // r14
  RBX::Graphics::RTPool::RT *v14; // rax
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v16; // xmm0
  volatile signed __int32 *v17; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v19; // rax
  __int128 v20; // xmm0
  volatile signed __int32 *v21; // rbp
  volatile signed __int32 *v22; // rbp
  boost::detail::sp_counted_base *v23; // rbp
  boost::detail::sp_counted_base *v24; // rbp
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type **v25; // rax
  boost::detail::sp_counted_base *v26; // rcx
  unsigned int v27; // ebp
  boost::detail::sp_counted_base *v29; // rax
  unsigned int category; // [rsp+4h] [rbp-A4h]
  void *arg3_4; // [rsp+18h] [rbp-90h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-88h]
  RBX::Graphics::Renderbuffer color; // [rsp+30h] [rbp-78h] BYREF
  __int128 v36; // [rsp+50h] [rbp-58h]
  RBX::Graphics::Renderbuffer depth; // [rsp+60h] [rbp-48h] BYREF

  v9 = *((_QWORD *)this + 1);
  v10 = *((_QWORD *)this + 2);
  if ( v9 == v10 )
  {
LABEL_9:
    if ( !(_BYTE)byte_2AB8530 && __cxa_guard_acquire(&byte_2AB8530) )
    {
      qword_2AB8528 = RBX::Profiler::getToken("Render", "RTPool::getRT", -1);
      __cxa_guard_release(&byte_2AB8530);
    }
    token = qword_2AB8528;
    arg3_4 = (void *)RBX::Profiler::enterRegion(qword_2AB8528);
    category = RBX::Memory::setCurrentCategory(dword_2AB850C);
    v13 = *(RBX::Graphics::Device **)(*(_QWORD *)this + 8LL);
    v14 = (RBX::Graphics::RTPool::RT *)operator new(0x20u);
    v14->frameBuffer = 0;
    v14->tex = 0;
    a1->px = v14;
    a1->pn.pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Graphics::RTPool::RT,RBX::Graphics::RTPool::RT>(a1, v14, &a1->pn);
    Texture = RBX::Graphics::Device::createTexture(
                (RBX::Graphics::Device *)&color,
                (RBX::Graphics::Texture::Type)v13,
                RBX::Graphics::Texture::Format::Format_R8,
                format,
                width,
                height,
                1u,
                mipLevels,
                (RBX::Graphics::Texture::Usage)1);
    Texture.px = a1->px;
    v16 = color.texture;
    color.texture = 0;
    v17 = (volatile signed __int32 *)*((_QWORD *)Texture.px + 1);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)Texture.px = v16;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
          v17,
          v13,
          Texture.pn.pi_);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    pi = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v13,
          Texture.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, &a1->px->tex);
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
    v19 = RBX::Graphics::Device::createFramebuffer(v13, &color, &depth);
    v19.px = a1->px;
    v20 = v36;
    v36 = 0;
    v21 = (volatile signed __int32 *)*((_QWORD *)v19.px + 3);
    *((_OWORD *)v19.px + 1) = v20;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
          v21,
          v13,
          v19.pn.pi_);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = (volatile signed __int32 *)*((_QWORD *)&v36 + 1);
    if ( *((_QWORD *)&v36 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
          v22,
          v13,
          v19.pn.pi_);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v23 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
         + 2))(
          v23,
          v13,
          v19.pn.pi_);
        if ( !_InterlockedSub(&v23->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      }
    }
    v24 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base
         + 2))(
          v24,
          v13,
          v19.pn.pi_);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    v25 = (boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type **)*((_QWORD *)this + 2);
    if ( v25 == *((boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type ***)this + 3) )
    {
      v27 = category;
      std::vector<boost::shared_ptr<RBX::Graphics::RTPool::RT>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::RTPool::RT> const&>(
        (RBX::Graphics::RTPool *)((char *)this + 8),
        a1);
    }
    else
    {
      *v25 = a1->px;
      v26 = a1->pn.pi_;
      v25[1] = (boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *)v26;
      v27 = category;
      if ( v26 )
      {
        _InterlockedAdd(&v26->use_count_, 1u);
        v25 = (boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type **)*((_QWORD *)this + 2);
      }
      *((_QWORD *)this + 2) = v25 + 2;
    }
    RBX::Memory::setCurrentCategory(v27);
    RBX::Profiler::leaveRegion(token, (uint64_t)arg3_4);
  }
  else
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(v9 + 8);
      if ( v11 )
      {
        if ( *(_DWORD *)(v11 + 8) == 1 )
        {
          v12 = **(_DWORD ***)v9;
          if ( v12[16] == width && v12[17] == height && v12[19] == mipLevels && v12[15] == format )
            break;
        }
      }
      v9 += 16;
      if ( v10 == v9 )
        goto LABEL_9;
    }
    a1->px = *(boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type **)v9;
    v29 = *(boost::detail::sp_counted_base **)(v9 + 8);
    a1->pn.pi_ = v29;
    if ( v29 )
      _InterlockedAdd(&v29->use_count_, 1u);
  }
  return a1;
}


// Address: 0x1fab880 | Name: _ZN3RBX8Graphics6RTPool8validateEv
void __fastcall RBX::Graphics::RTPool::validate(RBX::Graphics::RTPool *this)
{
  unsigned int v1; // ecx
  unsigned __int64 v2; // rdx

  v1 = 0;
  do
    v2 = v1++;
  while ( (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 4 > v2 );
}


// Address: 0x1fab8a0 | Name: _ZN3RBX8Graphics6RTPool5resetEv
void __fastcall RBX::Graphics::RTPool::reset(RBX::Graphics::RTPool *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12

  v1 = *((_QWORD *)this + 1);
  for ( i = *((_QWORD *)this + 2); v1 != i; i -= 16 )
  {
    v3 = *(volatile signed __int32 **)(i - 8);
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
  *((_QWORD *)this + 2) = v1;
}


// Address: 0x1fab920 | Name: _ZN3RBX8Graphics12SceneManagerC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::SceneManager::SceneManager(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::SpatialHashedScene *v2; // rbx
  RBX::Graphics::SpatialHashedScene *v3; // rbp
  RBX::Graphics::RenderQueue *v4; // rbx
  RBX::Graphics::RenderQueue *v5; // rbp
  RBX::Graphics::GeometryBatch *v6; // rbx
  __int128 *p_s; // r15
  boost::shared_ptr<RBX::Graphics::Geometry> v8; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v10; // rbp
  boost::detail::sp_counted_base *v11; // rbp
  _QWORD *v12; // r14
  volatile signed __int32 *v13; // rbp
  boost::detail::sp_counted_base *v14; // rbp
  __int64 v15; // rbx
  __m128i si128; // xmm8
  __m128i v17; // xmm9
  __m128i v18; // xmm10
  __m128i v19; // xmm11
  unsigned int v20; // ebp
  int v21; // xmm2_4
  unsigned int v22; // edx
  unsigned int v23; // r13d
  unsigned int v24; // esi
  unsigned int v25; // r11d
  int v26; // xmm6_4
  int v27; // xmm0_4
  __m128i v28; // xmm7
  __m128i v29; // xmm7
  __m128i v30; // xmm4
  __m128i v31; // xmm5
  __m128i v32; // xmm5
  __m128i v33; // xmm2
  __int64 v34; // rax
  __int64 v35; // xmm0_8
  RBX::Graphics::GeometryBatch *v36; // rbx
  boost::shared_ptr<RBX::Graphics::Geometry> v37; // rax
  boost::detail::sp_counted_base *v38; // rbp
  boost::detail::sp_counted_base *v39; // rbp
  boost::detail::sp_counted_base *v40; // rbp
  _QWORD *v41; // rbp
  volatile signed __int32 *v42; // rbx
  boost::detail::sp_counted_base *v43; // rbx
  RBX::Graphics::Sky *v44; // rbx
  RBX::Graphics::Sky *v45; // rbp
  RBX::Graphics::SSAO *v46; // rbx
  RBX::Graphics::SSAO *v47; // rbp
  char *v48; // rax
  boost::scoped_ptr<RBX::Graphics::RTPool::RT> *v49; // rbx
  RBX::Graphics::SunRays *v50; // rbx
  _QWORD *v51; // rbp
  volatile signed __int32 *v52; // rbx
  _DWORD *v53; // rax
  void *v54; // rdi
  RBX::Graphics::EnvMapPBR *v55; // rbx
  __int64 v56; // rdi
  char *v57; // rax
  void *v58; // rdi
  char *v59; // rax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rcx
  RBX::Graphics::MainRenderTargets *v61; // rbx
  RBX::Graphics::MainRenderTargets *v62; // rbp
  RBX::Graphics::RenderQueue *v63; // rbx
  RBX::Graphics::RenderQueue *v64; // rbp
  const RBX::ContentId *v65; // rbp
  const RBX::ContentId *v66; // rsi
  RBX::Graphics::TextureRef v67; // rax
  boost::shared_ptr<RBX::Graphics::Buffer> v68; // xmm0
  volatile signed __int32 *v69; // rbp
  boost::detail::sp_counted_base *v70; // rbx
  RBX::Graphics::ShadowMap *v71; // rbp
  RBX::Graphics::ShadowMap *v72; // rbx
  RBX::Graphics::ShadowMap *v73; // rbp
  RBX::Graphics::ShadowMap *v74; // rbx
  RBX::Graphics::ShadowMap *v75; // rbp
  RBX::Graphics::ShadowMap *v76; // rbx
  RBX::Graphics::TextureRef v77; // xmm0
  volatile signed __int32 *v78; // rbp
  boost::detail::sp_counted_base *v79; // rbx
  boost::detail::sp_counted_base *v80; // rbx
  RBX::Graphics::TextureRef v81; // xmm0
  volatile signed __int32 *v82; // rbp
  boost::detail::sp_counted_base *v83; // rbx
  boost::detail::sp_counted_base *v84; // rbx
  __int64 v85; // rax
  __int64 v86; // rdx
  int v87; // ecx
  __int64 v88; // r14
  __int64 v89; // rbp
  unsigned __int64 v90; // rax
  __int64 v91; // rbp
  volatile signed __int32 *v92; // rbx
  boost::detail::sp_counted_base *v93; // rbx
  RBX::Graphics::Device *v96; // [rsp+18h] [rbp-270h]
  boost::shared_ptr<RBX::Graphics::VertexLayout> layout; // [rsp+20h] [rbp-268h] BYREF
  void *ptr; // [rsp+30h] [rbp-258h]
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+40h] [rbp-248h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+50h] [rbp-238h] BYREF
  std::vector<boost::shared_ptr<RBX::Graphics::SceneManager::GuiClusterRT>> *v101; // [rsp+68h] [rbp-220h]
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+70h] [rbp-218h] BYREF
  boost::scoped_ptr<RBX::Graphics::RTPool> *v103; // [rsp+80h] [rbp-208h]
  RBX::Graphics::GeometryBatch *v104; // [rsp+88h] [rbp-200h]
  _QWORD **v105; // [rsp+90h] [rbp-1F8h]
  RBX::Graphics::SpatialHashedScene **v106; // [rsp+98h] [rbp-1F0h]
  __int128 s; // [rsp+A0h] [rbp-1E8h] BYREF
  void *v108[2]; // [rsp+B0h] [rbp-1D8h]
  void *v109[2]; // [rsp+C0h] [rbp-1C8h]
  __int128 v110; // [rsp+D0h] [rbp-1B8h]
  void *v111; // [rsp+E0h] [rbp-1A8h]

  *(_QWORD *)this = visualEngine;
  *(_OWORD *)((char *)this + 8) = xmmword_3E9DC0;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = 0;
  v106 = (RBX::Graphics::SpatialHashedScene **)((char *)this + 40);
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_BYTE *)this + 88) = 1;
  *(_OWORD *)((char *)this + 92) = xmmword_3EA480;
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 108));
  memset((char *)this + 172, 0, 0x290u);
  *((_DWORD *)this + 215) = 1065353216;
  v105 = (_QWORD **)((char *)this + 896);
  v103 = (boost::scoped_ptr<RBX::Graphics::RTPool> *)((char *)this + 920);
  *((_QWORD *)this + 134) = 0;
  *((_BYTE *)this + 1080) = 0;
  v101 = (RBX::Graphics::SceneManager *)((char *)this + 1088);
  *((_OWORD *)this + 68) = 0;
  *((_QWORD *)this + 138) = 0;
  *((_BYTE *)this + 1116) = 0;
  *(_OWORD *)((char *)this + 876) = 0;
  *((_OWORD *)this + 54) = 0;
  *((_OWORD *)this + 62) = 0;
  *((_OWORD *)this + 61) = 0;
  *((_OWORD *)this + 60) = 0;
  *((_OWORD *)this + 59) = 0;
  *((_OWORD *)this + 58) = 0;
  *((_OWORD *)this + 57) = 0;
  *((_OWORD *)this + 56) = 0;
  *(_OWORD *)((char *)this + 1048) = 0;
  *(_OWORD *)((char *)this + 1032) = 0;
  *(_OWORD *)((char *)this + 1016) = 0;
  v96 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  v2 = (RBX::Graphics::SpatialHashedScene *)operator new(0x30u);
  RBX::Graphics::SpatialHashedScene::SpatialHashedScene(v2);
  v3 = *v106;
  *v106 = v2;
  if ( v3 )
  {
    RBX::Graphics::SpatialHashedScene::~SpatialHashedScene(v3);
    operator delete(v3);
  }
  v4 = (RBX::Graphics::RenderQueue *)operator new(0x158u);
  RBX::Graphics::RenderQueue::RenderQueue(v4);
  v5 = (RBX::Graphics::RenderQueue *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v4;
  if ( v5 )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(v5);
    operator delete(v5);
  }
  v6 = (RBX::Graphics::GeometryBatch *)operator new(0x20u);
  if ( !(_BYTE)byte_2AB8758 && __cxa_guard_acquire(&byte_2AB8758) )
  {
    RBX::Graphics::VertexLayout::Element::Element(
      &stru_2AB8740,
      0,
      0,
      RBX::Graphics::VertexLayout::Format::Format_Float3,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
      0);
    __cxa_guard_release(&byte_2AB8758);
  }
  RBX::Graphics::Device::createVertexLayout(v96, &stru_2AB8740, 1u, 0xCu);
  LODWORD(v109[0]) = 0;
  *(_OWORD *)v108 = xmmword_589B7C;
  s = xmmword_589B6C;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v96 + 120LL))(
    &vertexBuffer,
    v96,
    0,
    36,
    12,
    0);
  p_s = &s;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int128 *, __int64))(*(_QWORD *)vertexBuffer.px + 56LL))(
    vertexBuffer.px,
    0,
    &s,
    36);
  indexBuffer = 0;
  v8 = RBX::Graphics::Device::createGeometry(v96, &layout, &vertexBuffer, &indexBuffer, 0);
  pi = indexBuffer.pn.pi_;
  if ( indexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v96,
        v8.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base
       + 2))(
        v10,
        v96,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = layout.pn.pi_;
  if ( layout.pn.pi_ )
  {
    if ( !_InterlockedSub(&layout.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base
       + 2))(
        v11,
        v96,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  RBX::Graphics::GeometryBatch::GeometryBatch(
    v6,
    &geometry,
    RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
    0,
    3u);
  v12 = *v105;
  *v105 = &v6->geometry.px;
  if ( v12 )
  {
    v13 = (volatile signed __int32 *)v12[1];
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    operator delete(v12);
  }
  v14 = geometry.pn.pi_;
  if ( geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  v104 = (RBX::Graphics::GeometryBatch *)operator new(0x20u);
  if ( !(_BYTE)byte_2AB8778 && __cxa_guard_acquire(&byte_2AB8778) )
  {
    RBX::Graphics::VertexLayout::Element::Element(
      &stru_2AB8760,
      0,
      0,
      RBX::Graphics::VertexLayout::Format::Format_Float3,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
      0);
    __cxa_guard_release(&byte_2AB8778);
  }
  RBX::Graphics::Device::createVertexLayout(v96, &stru_2AB8760, 1u, 0xCu);
  v15 = 0;
  memset(&s, 0, 0x1B0u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3EA600);
  v17 = _mm_load_si128((const __m128i *)&xmmword_3E9040);
  v18 = _mm_load_si128((const __m128i *)&stru_3E5460);
  v19 = _mm_load_si128((const __m128i *)&xmmword_3E7230);
  do
  {
    v20 = 0;
    v21 = -1082130432;
    if ( (unsigned __int64)(v15 - 1) <= 2 )
      v21 = 1065353216;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = -1082130432;
    if ( (unsigned __int64)(v15 - 3) >= 3 )
      v26 = 1065353216;
    v27 = -1082130432;
    if ( v15 != 4 )
      v27 = 1065353216;
    LOBYTE(v23) = (unsigned __int64)(v15 - 2) > 2;
    LOBYTE(v22) = v15 == 1;
    LOBYTE(v20) = (v15 | 2) == 2;
    LOBYTE(v24) = (v15 | 2) == 3;
    v28 = _mm_srai_epi32(
            _mm_slli_epi32(
              _mm_insert_epi16(_mm_insert_epi16(_mm_insert_epi16(_mm_cvtsi32_si128(v22), v23, 2), v20, 4), v24, 6),
              0x1Fu),
            0x1Fu);
    v29 = _mm_or_si128(_mm_and_si128(v28, v17), _mm_andnot_si128(v28, si128));
    v30 = _mm_shuffle_epi32(v29, 238);
    *(_DWORD *)p_s = _mm_cvtsi128_si32(v30);
    *((_DWORD *)p_s + 1) = v27;
    *((_DWORD *)p_s + 2) = v21;
    LOBYTE(v25) = (v15 | 1) == 3;
    v31 = _mm_srai_epi32(
            _mm_slli_epi32(
              _mm_insert_epi16(
                _mm_insert_epi16(
                  _mm_insert_epi16(_mm_cvtsi32_si128((v15 != 4) & (unsigned __int8)(v15 != 2)), v25, 2),
                  (unsigned __int64)(v15 - 3) < 2,
                  4),
                (v15 | 1) == 5,
                6),
              0x1Fu),
            0x1Fu);
    v32 = _mm_or_si128(_mm_and_si128(v31, v19), _mm_andnot_si128(v31, v18));
    v33 = _mm_shuffle_epi32(v32, 229);
    *((_DWORD *)p_s + 3) = _mm_cvtsi128_si32(v33);
    *((_DWORD *)p_s + 4) = v27;
    *((_DWORD *)p_s + 5) = v26;
    *((_DWORD *)p_s + 6) = _mm_cvtsi128_si32(v30);
    *(__int128 *)((char *)p_s + 28) = (__int128)v29;
    *(__int128 *)((char *)p_s + 44) = (__int128)v32;
    v34 = 42;
    v35 = 1065353216;
    if ( _bittest64(&v34, (unsigned int)v15) )
      v35 = 3212836864LL;
    *((_DWORD *)p_s + 15) = _mm_cvtsi128_si32(v33);
    *((_DWORD *)p_s + 16) = _mm_cvtsi128_si32(v29);
    *((_DWORD *)p_s + 17) = v35;
    p_s = (__int128 *)((char *)p_s + 72);
    ++v15;
  }
  while ( v15 != 6 );
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, __int64, __int64, _QWORD, double, double, double, double))(*(_QWORD *)v96 + 120LL))(
    &vertexBuffer,
    v96,
    0,
    432,
    12,
    0,
    *(double *)&v35,
    COERCE_DOUBLE(1065353216),
    *(double *)v33.m128i_i64,
    COERCE_DOUBLE(3212836864LL));
  v36 = v104;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int128 *, __int64))(*(_QWORD *)vertexBuffer.px + 56LL))(
    vertexBuffer.px,
    0,
    &s,
    432);
  indexBuffer = 0;
  v37 = RBX::Graphics::Device::createGeometry(v96, &layout, &vertexBuffer, &indexBuffer, 0);
  v38 = indexBuffer.pn.pi_;
  if ( indexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base
       + 2))(
        v38,
        v96,
        v37.pn.pi_);
      if ( !_InterlockedSub(&v38->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
    }
  }
  v39 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base
       + 2))(
        v39,
        v96,
        v37.pn.pi_);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = layout.pn.pi_;
  if ( layout.pn.pi_ )
  {
    if ( !_InterlockedSub(&layout.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base
       + 2))(
        v40,
        v96,
        v37.pn.pi_);
      if ( !_InterlockedSub(&v40->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
    }
  }
  RBX::Graphics::GeometryBatch::GeometryBatch(
    v36,
    &geometry,
    RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
    0,
    0x24u);
  v41 = (_QWORD *)*((_QWORD *)this + 113);
  *((_QWORD *)this + 113) = v36;
  if ( v41 )
  {
    v42 = (volatile signed __int32 *)v41[1];
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    operator delete(v41);
  }
  v43 = geometry.pn.pi_;
  if ( geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  v44 = (RBX::Graphics::Sky *)operator new(0x248u);
  RBX::Graphics::Sky::Sky(v44, visualEngine);
  v45 = (RBX::Graphics::Sky *)*((_QWORD *)this + 114);
  *((_QWORD *)this + 114) = v44;
  if ( v45 )
  {
    RBX::Graphics::Sky::~Sky(v45);
    operator delete(v45);
  }
  v46 = (RBX::Graphics::SSAO *)operator new(0x28u);
  RBX::Graphics::SSAO::SSAO(v46, visualEngine);
  v47 = (RBX::Graphics::SSAO *)*((_QWORD *)this + 117);
  *((_QWORD *)this + 117) = v46;
  if ( v47 )
  {
    RBX::Graphics::SSAO::~SSAO(v47);
    operator delete(v47);
  }
  v48 = (char *)operator new(0x40u);
  *v48 = 1;
  *(_QWORD *)(v48 + 4) = 0x41C00000400CCCCDLL;
  v48[12] = 0;
  *((_QWORD *)v48 + 2) = 0x404000003ECCCCCDLL;
  *((_DWORD *)v48 + 6) = 1061997773;
  *((_QWORD *)v48 + 4) = visualEngine;
  *(_OWORD *)(v48 + 40) = 0;
  *((_QWORD *)v48 + 7) = 0;
  v49 = (boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)*((_QWORD *)this + 118);
  *((_QWORD *)this + 118) = v48;
  if ( v49 )
  {
    boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(v49 + 6);
    boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(v49 + 5);
    operator delete(v49);
  }
  v50 = (RBX::Graphics::SunRays *)operator new(0x40u);
  RBX::Graphics::SunRays::SunRays(v50, visualEngine);
  v51 = (_QWORD *)*((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = v50;
  if ( v51 )
  {
    v52 = (volatile signed __int32 *)v51[7];
    if ( v52 )
    {
      if ( !_InterlockedSub(v52 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
        if ( !_InterlockedSub(v52 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
      }
    }
    operator delete(v51);
  }
  v53 = operator new(0x10u);
  *(_QWORD *)v53 = this;
  v53[3] = 0;
  v54 = (void *)*((_QWORD *)this + 119);
  *((_QWORD *)this + 119) = v53;
  if ( v54 )
    operator delete(v54);
  v55 = (RBX::Graphics::EnvMapPBR *)operator new(0x2C0u);
  RBX::Graphics::EnvMapPBR::EnvMapPBR(v55, visualEngine);
  v56 = *((_QWORD *)this + 121);
  *((_QWORD *)this + 121) = v55;
  if ( v56 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
  v57 = (char *)operator new(0x28u);
  *(_QWORD *)v57 = visualEngine;
  v57[8] = 0;
  *(_OWORD *)(v57 + 12) = xmmword_3E58F0;
  *(_QWORD *)(v57 + 28) = 0;
  v58 = (void *)*((_QWORD *)this + 122);
  *((_QWORD *)this + 122) = v57;
  if ( v58 )
    operator delete(v58);
  v59 = (char *)operator new(0x20u);
  *(_QWORD *)v59 = visualEngine;
  *(_OWORD *)(v59 + 8) = 0;
  *((_QWORD *)v59 + 3) = 0;
  px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)v103->px;
  v103->px = (RBX::Graphics::RTPool *)v59;
  *(_QWORD *)&s = px;
  boost::scoped_ptr<RBX::Graphics::RTPool>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool> *)&s);
  v61 = (RBX::Graphics::MainRenderTargets *)operator new(0x70u);
  RBX::Graphics::MainRenderTargets::MainRenderTargets(v61, visualEngine);
  v62 = (RBX::Graphics::MainRenderTargets *)*((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = v61;
  if ( v62 )
  {
    RBX::Graphics::MainRenderTargets::~MainRenderTargets(v62);
    operator delete(v62);
  }
  v63 = (RBX::Graphics::RenderQueue *)operator new(0x158u);
  RBX::Graphics::RenderQueue::RenderQueue(v63);
  v64 = (RBX::Graphics::RenderQueue *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v63;
  if ( v64 )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(v64);
    operator delete(v64);
  }
  v65 = (const RBX::ContentId *)*((_QWORD *)visualEngine + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&layout, "rbxasset://textures/shadowblurmask.png");
  v110 = 0;
  *(_OWORD *)v109 = 0;
  *(_OWORD *)v108 = 0;
  s = 0;
  v111 = 0;
  v66 = v65;
  v67 = RBX::Graphics::TextureManager::load(
          (RBX::Graphics::TextureManager *)&vertexBuffer,
          v65,
          (RBX::Graphics::TextureManager::Fallback)&layout,
          (const RBX::InstanceIdentifier *)((char *)&dword_0 + 3),
          55.0);
  v68 = vertexBuffer;
  vertexBuffer = 0;
  v69 = (volatile signed __int32 *)*((_QWORD *)this + 128);
  *(boost::shared_ptr<RBX::Graphics::Buffer> *)((char *)this + 1016) = v68;
  if ( v69 )
  {
    if ( !_InterlockedSub(v69 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ContentId *, boost::detail::sp_counted_base *))(*(_QWORD *)v69 + 16LL))(
        v69,
        v66,
        v67.data.pn.pi_);
      if ( !_InterlockedSub(v69 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
    }
  }
  v70 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::ContentId *, boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base
       + 2))(
        v70,
        v66,
        v67.data.pn.pi_);
      if ( !_InterlockedSub(&v70->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
    }
  }
  if ( (v110 & 1) != 0 )
  {
    operator delete(v111);
    if ( ((__int64)v108[1] & 1) == 0 )
    {
LABEL_93:
      if ( (s & 1) == 0 )
        goto LABEL_94;
      goto LABEL_132;
    }
  }
  else if ( ((__int64)v108[1] & 1) == 0 )
  {
    goto LABEL_93;
  }
  operator delete(v109[1]);
  if ( (s & 1) == 0 )
  {
LABEL_94:
    if ( ((__int64)layout.px & 1) == 0 )
      goto LABEL_96;
    goto LABEL_95;
  }
LABEL_132:
  operator delete(v108[0]);
  if ( ((__int64)layout.px & 1) != 0 )
LABEL_95:
    operator delete(ptr);
LABEL_96:
  *((_DWORD *)this + 252) = 1045220557;
  v71 = (RBX::Graphics::ShadowMap *)operator new(0x50u);
  RBX::Graphics::ShadowMap::ShadowMap(v71, visualEngine, RBX::Graphics::Texture::Format::Format_RGBA8, 256);
  v72 = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 123);
  *((_QWORD *)this + 123) = v71;
  if ( v72 )
  {
    RBX::Graphics::ShadowMap::~ShadowMap(v72);
    operator delete(v72);
  }
  v73 = (RBX::Graphics::ShadowMap *)operator new(0x50u);
  RBX::Graphics::ShadowMap::ShadowMap(v73, visualEngine, RBX::Graphics::Texture::Format::Format_RGBA8, 512);
  v74 = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 124);
  *((_QWORD *)this + 124) = v73;
  if ( v74 )
  {
    RBX::Graphics::ShadowMap::~ShadowMap(v74);
    operator delete(v74);
  }
  v75 = (RBX::Graphics::ShadowMap *)operator new(0x50u);
  RBX::Graphics::ShadowMap::ShadowMap(v75, visualEngine, RBX::Graphics::Texture::Format::Format_RGBA8, 1024);
  v76 = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 125);
  *((_QWORD *)this + 125) = v75;
  if ( v76 )
  {
    RBX::Graphics::ShadowMap::~ShadowMap(v76);
    operator delete(v76);
  }
  layout = 0;
  RBX::Graphics::TextureRef::TextureRef(
    (RBX::Graphics::TextureRef *)&s,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&layout,
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  v77 = (RBX::Graphics::TextureRef)s;
  s = 0;
  v78 = (volatile signed __int32 *)*((_QWORD *)this + 130);
  *(RBX::Graphics::TextureRef *)((char *)this + 1032) = v77;
  if ( v78 )
  {
    if ( !_InterlockedSub(v78 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
      if ( !_InterlockedSub(v78 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
    }
  }
  v79 = (boost::detail::sp_counted_base *)*((_QWORD *)&s + 1);
  if ( *((_QWORD *)&s + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&s + 1) + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 2))(v79);
      if ( !_InterlockedSub(&v79->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 3))(v79);
    }
  }
  v80 = layout.pn.pi_;
  if ( layout.pn.pi_ )
  {
    if ( !_InterlockedSub(&layout.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 2))(v80);
      if ( !_InterlockedSub(&v80->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 3))(v80);
    }
  }
  layout = 0;
  RBX::Graphics::TextureRef::TextureRef(
    (RBX::Graphics::TextureRef *)&s,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&layout,
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  v81 = (RBX::Graphics::TextureRef)s;
  s = 0;
  v82 = (volatile signed __int32 *)*((_QWORD *)this + 132);
  *(RBX::Graphics::TextureRef *)((char *)this + 1048) = v81;
  if ( v82 )
  {
    if ( !_InterlockedSub(v82 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
      if ( !_InterlockedSub(v82 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
    }
  }
  v83 = (boost::detail::sp_counted_base *)*((_QWORD *)&s + 1);
  if ( *((_QWORD *)&s + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&s + 1) + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 2))(v83);
      if ( !_InterlockedSub(&v83->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 3))(v83);
    }
  }
  v84 = layout.pn.pi_;
  if ( layout.pn.pi_ )
  {
    if ( !_InterlockedSub(&layout.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 2))(v84);
      if ( !_InterlockedSub(&v84->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 3))(v84);
    }
  }
  v85 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v96 + 128LL))(v96);
  v87 = 25;
  if ( !*(_BYTE *)(v85 + 9) )
    v87 = 23
        - (*(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *, boost::shared_ptr<RBX::Graphics::VertexLayout> *, __int64, __int64))(*(_QWORD *)v96 + 128LL))(
                        v96,
                        &layout,
                        v86,
                        25)
                    + 8) == 0);
  *((_DWORD *)this + 278) = v87;
  s = 0;
  v88 = *((_QWORD *)this + 136);
  v89 = *((_QWORD *)this + 137);
  v90 = (v89 - v88) >> 4;
  if ( v90 > 0xB )
  {
    if ( v89 - v88 != 192 )
    {
      if ( v88 + 192 != v89 )
      {
        v91 = v89 - 192;
        do
        {
          v92 = *(volatile signed __int32 **)(v91 + 184);
          if ( v92 )
          {
            if ( !_InterlockedSub(v92 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v92 + 16LL))(v92);
              if ( !_InterlockedSub(v92 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v92 + 24LL))(v92);
            }
          }
          v91 -= 16;
        }
        while ( v88 != v91 );
      }
      *((_QWORD *)this + 137) = v88 + 192;
    }
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::Graphics::SceneManager::GuiClusterRT>>::__append(
      v101,
      12 - v90,
      (std::vector<boost::shared_ptr<RBX::Graphics::SceneManager::GuiClusterRT>>::const_reference)&s);
  }
  v93 = (boost::detail::sp_counted_base *)*((_QWORD *)&s + 1);
  if ( *((_QWORD *)&s + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&s + 1) + 8LL), 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v93->_vptr$sp_counted_base + 2))(v93);
    if ( !_InterlockedSub(&v93->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v93->_vptr$sp_counted_base + 3))(v93);
  }
}


// Address: 0x1fad150 | Name: _ZN3RBX8Graphics12SceneManagerD2Ev
void __fastcall RBX::Graphics::SceneManager::~SceneManager(RBX::Graphics::SceneManager *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  void *v9; // rbx
  void *v10; // rbx
  void *v11; // rbx
  void *v12; // rdi
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  volatile signed __int32 *v15; // r15
  void *v16; // rdi
  boost::scoped_ptr<RBX::Graphics::RTPool::RT> *v17; // rbx
  void *v18; // rbx
  void *v19; // rbx
  void *v20; // rbx
  _QWORD *v21; // rbx
  volatile signed __int32 *v22; // r15
  _QWORD *v23; // rbx
  volatile signed __int32 *v24; // r15
  void *v25; // rbx
  void *v26; // rbx
  void *v27; // rdi
  void *v28; // rbx

  v2 = *((_QWORD *)this + 136);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 137);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 136);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 136);
    }
    *((_QWORD *)this + 137) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 132);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 130);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 128);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (void *)*((_QWORD *)this + 125);
  if ( v9 )
  {
    RBX::Graphics::ShadowMap::~ShadowMap(*((RBX::Graphics::ShadowMap **)this + 125));
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 124);
  if ( v10 )
  {
    RBX::Graphics::ShadowMap::~ShadowMap(*((RBX::Graphics::ShadowMap **)this + 124));
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 123);
  if ( v11 )
  {
    RBX::Graphics::ShadowMap::~ShadowMap(*((RBX::Graphics::ShadowMap **)this + 123));
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 122);
  if ( v12 )
    operator delete(v12);
  v13 = *((_QWORD *)this + 121);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  v14 = (_QWORD *)*((_QWORD *)this + 120);
  if ( v14 )
  {
    v15 = (volatile signed __int32 *)v14[7];
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    operator delete(v14);
  }
  v16 = (void *)*((_QWORD *)this + 119);
  if ( v16 )
    operator delete(v16);
  v17 = (boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)*((_QWORD *)this + 118);
  if ( v17 )
  {
    boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(v17 + 6);
    boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(v17 + 5);
    operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 117);
  if ( v18 )
  {
    RBX::Graphics::SSAO::~SSAO(*((RBX::Graphics::SSAO **)this + 117));
    operator delete(v18);
  }
  v19 = (void *)*((_QWORD *)this + 116);
  if ( v19 )
  {
    RBX::Graphics::MainRenderTargets::~MainRenderTargets(*((RBX::Graphics::MainRenderTargets **)this + 116));
    operator delete(v19);
  }
  boost::scoped_ptr<RBX::Graphics::RTPool>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool> *)this + 115);
  v20 = (void *)*((_QWORD *)this + 114);
  if ( v20 )
  {
    RBX::Graphics::Sky::~Sky(*((RBX::Graphics::Sky **)this + 114));
    operator delete(v20);
  }
  v21 = (_QWORD *)*((_QWORD *)this + 113);
  if ( v21 )
  {
    v22 = (volatile signed __int32 *)v21[1];
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    operator delete(v21);
  }
  v23 = (_QWORD *)*((_QWORD *)this + 112);
  if ( v23 )
  {
    v24 = (volatile signed __int32 *)v23[1];
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    operator delete(v23);
  }
  v25 = (void *)*((_QWORD *)this + 10);
  if ( v25 )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(*((RBX::Graphics::RenderQueue **)this + 10));
    operator delete(v25);
  }
  v26 = (void *)*((_QWORD *)this + 9);
  if ( v26 )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(*((RBX::Graphics::RenderQueue **)this + 9));
    operator delete(v26);
  }
  v27 = (void *)*((_QWORD *)this + 6);
  if ( v27 )
  {
    *((_QWORD *)this + 7) = v27;
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 5);
  if ( v28 )
  {
    RBX::Graphics::SpatialHashedScene::~SpatialHashedScene(*((RBX::Graphics::SpatialHashedScene **)this + 5));
    operator delete(v28);
  }
}


// Address: 0x1fad4e0 | Name: _ZN3RBX8Graphics12SceneManager24computeMinimumSqDistanceERKNS0_12RenderCameraE
void __fastcall RBX::Graphics::SceneManager::computeMinimumSqDistance(
        RBX::Graphics::SceneManager *this,
        const RBX::Graphics::RenderCamera *camera)
{
  RBX::Graphics::CullableSceneNode **v2; // rbx
  RBX::Graphics::CullableSceneNode **v3; // r14
  void *ptr[2]; // [rsp+0h] [rbp-28h] BYREF
  __int64 v5; // [rsp+10h] [rbp-18h]

  *((_DWORD *)this + 8) = *((_DWORD *)this + 4);
  *((_QWORD *)this + 3) = *((_QWORD *)this + 1);
  *((_DWORD *)this + 5) = 2139095039;
  *(_OWORD *)ptr = 0;
  v5 = 0;
  RBX::Graphics::SpatialHashedScene::queryFrustumOrdered(
    *((RBX::Graphics::SpatialHashedScene **)this + 5),
    (std::vector<RBX::Graphics::CullableSceneNode *> *)ptr,
    camera,
    (const RBX::Vector3 *)((char *)this + 8),
    *(RBX::FrameRateManager **)(*(_QWORD *)this + 1664LL));
  v2 = (RBX::Graphics::CullableSceneNode **)ptr[0];
  v3 = (RBX::Graphics::CullableSceneNode **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
      RBX::Graphics::CullableSceneNode::updateIsCulledByFRM(*v2++);
    while ( v3 != v2 );
    v2 = (RBX::Graphics::CullableSceneNode **)ptr[0];
  }
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1fad680 | Name: _ZN3RBX8Graphics12SceneManager13renderScene2dEPNS0_13DeviceContextEPNS0_14VertexStreamerEPNS0_11FramebufferEiiRKNS0_12RenderCameraES7_
void __fastcall RBX::Graphics::SceneManager::renderScene2d(
        RBX::Graphics::RenderQueue **this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::VertexStreamer *vertexStreamer,
        RBX::Graphics::Framebuffer *framebuffer,
        int viewWidth,
        int viewHeight,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::Framebuffer *frameCaptureFB)
{
  const RBX::Graphics::RenderCamera *v8; // [rsp+8h] [rbp-10h]

  RBX::Graphics::SceneManager::renderScene2d(
    (RBX::Graphics::SceneManager *)this,
    context,
    vertexStreamer,
    *(this + 9),
    framebuffer,
    viewWidth,
    viewHeight,
    v8,
    frameCaptureFB);
}


// Address: 0x1fad6b0 | Name: _ZN3RBX8Graphics12SceneManager13renderScene2dEPNS0_13DeviceContextEPNS0_14VertexStreamerEPNS0_11RenderQueueEPNS0_11FramebufferEiiRKNS0_12RenderCameraES9_
void __fastcall RBX::Graphics::SceneManager::renderScene2d(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::VertexStreamer *vertexStreamer,
        RBX::Graphics::RenderQueue *renderQueue,
        RBX::Graphics::Framebuffer *framebuffer,
        int viewWidth,
        int viewHeight,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::Framebuffer *frameCaptureFB)
{
  RBX::Profiler::Token v11; // rbp
  RBX::RenderPassStats *v12; // r12
  char v13; // bl
  const G3D::Matrix4 *v14; // rax
  float v15; // xmm4_4
  RBX::Profiler::Token v16; // r15
  RBX::Profiler::Token v17; // rbx
  RBX::RenderPassStats *v18; // r12
  uint64_t enterTimestamp; // [rsp+10h] [rbp-5A8h]
  uint64_t v21; // [rsp+18h] [rbp-5A0h]
  uint64_t v22; // [rsp+28h] [rbp-590h]
  uint64_t v23; // [rsp+30h] [rbp-588h]
  RBX::Profiler::Token v24; // [rsp+38h] [rbp-580h]
  RBX::Graphics::PassClear v26; // [rsp+48h] [rbp-570h] BYREF
  RBX::Graphics::RenderCamera v27; // [rsp+98h] [rbp-520h] BYREF
  RBX::Graphics::GlobalShaderData dest; // [rsp+298h] [rbp-320h] BYREF

  if ( !(_BYTE)byte_2AB8540 && __cxa_guard_acquire(&byte_2AB8540) )
  {
    qword_2AB8538 = RBX::Profiler::getToken("GPU", "Scene", -1);
    __cxa_guard_release(&byte_2AB8540);
  }
  v24 = qword_2AB8538;
  v23 = RBX::Profiler::enterRegion(qword_2AB8538);
  if ( !(_BYTE)byte_2AB8550 && __cxa_guard_acquire(&byte_2AB8550) )
  {
    qword_2AB8548 = RBX::Profiler::getToken("Render", "Scene", -1);
    __cxa_guard_release(&byte_2AB8550);
  }
  v11 = qword_2AB8548;
  v22 = RBX::Profiler::enterRegion(qword_2AB8548);
  v12 = *(RBX::RenderPassStats **)(*(_QWORD *)this + 1744LL);
  v12[3] = 0;
  RBX::Graphics::VertexStreamer::renderPrepare(vertexStreamer, renderQueue);
  RBX::Graphics::PassClear::PassClear(&v26);
  v26.mask = 1;
  *(RBX::Vector4 *)&v26.color[0][0] = stru_3E5460;
  memcpy(&dest, (char *)this + 108, sizeof(dest));
  v13 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL))
                 + 57);
  RBX::Graphics::RenderCamera::RenderCamera(&v27);
  v14 = G3D::Matrix4::identity();
  RBX::Graphics::RenderCamera::setViewMatrix(&v27, v14);
  RBX::Graphics::RenderCamera::setProjectionOrtho(&v27, (float)viewHeight, -1.0, 1.0, v15, v13);
  RBX::Graphics::GlobalShaderData::setCamera(&dest, &v27);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD, float))context->_vptr$DeviceContext
   + 6))(
    context,
    framebuffer,
    0,
    1,
    &v26,
    0,
    (float)viewWidth);
  if ( !(_BYTE)byte_2AB8560 && __cxa_guard_acquire(&byte_2AB8560) )
  {
    qword_2AB8558 = RBX::Profiler::getToken("GPU", "Scene2D", -1);
    __cxa_guard_release(&byte_2AB8560);
  }
  v16 = qword_2AB8558;
  v21 = RBX::Profiler::enterRegion(qword_2AB8558);
  if ( !(_BYTE)byte_2AB8570 && __cxa_guard_acquire(&byte_2AB8570) )
  {
    qword_2AB8568 = RBX::Profiler::getToken("Render", "Scene2D", -1);
    __cxa_guard_release(&byte_2AB8570);
  }
  v17 = qword_2AB8568;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8568);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
   + 12))(
    context,
    0,
    &dest,
    752);
  if ( !(_BYTE)byte_2AB87A0 && __cxa_guard_acquire(&byte_2AB87A0) )
  {
    qword_2AB8890 = RBX::Profiler::getToken("Render", "Id_Screen", -1);
    qword_2AB8898 = RBX::Profiler::getToken("GPU", "Id_Screen", -1);
    __cxa_guard_release(&byte_2AB87A0);
  }
  v18 = v12 + 3;
  *(_QWORD *)&v27.position.x = qword_2AB8890;
  *(_QWORD *)&v27.position.z = qword_2AB8898;
  RBX::Graphics::renderObjects(
    context,
    (RBX::Graphics::RenderQueue *)((char *)renderQueue + 288),
    v18,
    (const RBX::Graphics::RenderTokens *)&v27);
  if ( !(_BYTE)byte_2AB87A8 && __cxa_guard_acquire(&byte_2AB87A8) )
  {
    qword_2AB88A0 = RBX::Profiler::getToken("Render", "Id_ScreenOnTopOfBlur", -1);
    qword_2AB88A8 = RBX::Profiler::getToken("GPU", "Id_ScreenOnTopOfBlur", -1);
    __cxa_guard_release(&byte_2AB87A8);
  }
  *(_QWORD *)&v27.position.x = qword_2AB88A0;
  *(_QWORD *)&v27.position.z = qword_2AB88A8;
  RBX::Graphics::renderObjects(
    context,
    (RBX::Graphics::RenderQueue *)((char *)renderQueue + 312),
    v18,
    (const RBX::Graphics::RenderTokens *)&v27);
  RBX::Profiler::leaveRegion(v17, enterTimestamp);
  RBX::Profiler::leaveRegion(v16, v21);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  if ( frameCaptureFB )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      frameCaptureFB,
      0,
      1,
      &v26,
      0);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      0,
      &dest,
      752);
    if ( !(_BYTE)byte_2AB87B0 && __cxa_guard_acquire(&byte_2AB87B0) )
    {
      qword_2AB88B0 = RBX::Profiler::getToken("Render", "Id_Screen", -1);
      qword_2AB88B8 = RBX::Profiler::getToken("GPU", "Id_Screen", -1);
      __cxa_guard_release(&byte_2AB87B0);
    }
    *(_QWORD *)&v27.position.x = qword_2AB88B0;
    *(_QWORD *)&v27.position.z = qword_2AB88B8;
    RBX::Graphics::renderObjects(
      context,
      (RBX::Graphics::RenderQueue *)((char *)renderQueue + 288),
      v18,
      (const RBX::Graphics::RenderTokens *)&v27);
    if ( !(_BYTE)byte_2AB87B8 && __cxa_guard_acquire(&byte_2AB87B8) )
    {
      qword_2AB88C0 = RBX::Profiler::getToken("Render", "Id_ScreenOnTopOfBlur", -1);
      qword_2AB88C8 = RBX::Profiler::getToken("GPU", "Id_ScreenOnTopOfBlur", -1);
      __cxa_guard_release(&byte_2AB87B8);
    }
    *(_QWORD *)&v27.position.x = qword_2AB88C0;
    *(_QWORD *)&v27.position.z = qword_2AB88C8;
    RBX::Graphics::renderObjects(
      context,
      (RBX::Graphics::RenderQueue *)((char *)renderQueue + 312),
      v18,
      (const RBX::Graphics::RenderTokens *)&v27);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  }
  RBX::Graphics::RenderQueue::clear(renderQueue);
  RBX::Graphics::VertexStreamer::renderFinish(vertexStreamer);
  RBX::Profiler::leaveRegion(v11, v22);
  RBX::Profiler::leaveRegion(v24, v23);
}


// Address: 0x1fade20 | Name: _ZN3RBX8GraphicsL13renderObjectsEPNS0_13DeviceContextERNS0_16RenderQueueGroupERNS_15RenderPassStatsERKNS0_12RenderTokensE
void __fastcall RBX::Graphics::renderObjects(
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::RenderQueueGroup *group,
        RBX::RenderPassStats *stats,
        const RBX::Graphics::RenderTokens *tokens)
{
  __int64 v5; // r13
  unsigned __int64 v6; // r15
  __int64 v7; // r12
  unsigned __int64 i; // r14
  __int64 v9; // rbp
  __int64 v10; // rbx
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rsi
  _QWORD *v14; // rbp
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __m128 v17; // xmm0
  unsigned int v18; // [rsp+Ch] [rbp-7Ch]
  unsigned __int64 v19; // [rsp+10h] [rbp-78h] BYREF
  unsigned int v20; // [rsp+18h] [rbp-70h]
  uint64_t enterTimestamp; // [rsp+20h] [rbp-68h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-60h]
  uint64_t v23; // [rsp+30h] [rbp-58h]
  RBX::Profiler::Token cpu; // [rsp+38h] [rbp-50h]
  RBX::Graphics::DeviceContext *v25; // [rsp+40h] [rbp-48h]
  RBX::RenderPassStats *v26; // [rsp+48h] [rbp-40h]
  __int64 v27; // [rsp+50h] [rbp-38h]

  v25 = context;
  if ( *((_QWORD *)group + 1) != *(_QWORD *)group )
  {
    v26 = stats;
    cpu = tokens->cpu;
    v23 = RBX::Profiler::enterRegion(cpu);
    token = tokens->gpu;
    enterTimestamp = RBX::Profiler::enterRegion(token);
    v20 = 0;
    v19 = 0;
    v5 = *(_QWORD *)group;
    v6 = (__int64)(*((_QWORD *)group + 1) - *(_QWORD *)group) >> 5;
    v27 = *(_QWORD *)group + 48LL;
    v7 = 0;
    v18 = 0;
    for ( i = 0; i < v6; i = v12 )
    {
      v9 = 32 * i;
      v10 = *(_QWORD *)(v5 + 32 * i + 8);
      if ( v7 != v10 )
      {
        RBX::Graphics::Technique::apply(*(const RBX::Graphics::Technique **)(v5 + 32 * i + 8), v25);
        ++v18;
        v7 = v10;
      }
      v11 = (_QWORD *)(v9 + v5);
      v12 = i + 1;
      if ( i + 1 >= v6 )
      {
        v15 = 1;
      }
      else
      {
        v13 = (_QWORD *)(v5 + v9 + 8);
        v14 = (_QWORD *)(v27 + v9);
        v15 = 1;
        while ( *(v14 - 1) == *v13 && *v14 == v13[1] )
        {
          if ( *(_QWORD *)*(v14 - 2) != *(_QWORD *)*v11 )
          {
            v12 = v15 + i;
            break;
          }
          v12 = v15 + i + 1;
          ++v15;
          v14 += 4;
          if ( v12 >= v6 )
            break;
        }
      }
      (*(void (__fastcall **)(_QWORD, RBX::Graphics::DeviceContext *, _QWORD *, __int64, unsigned __int64 *))(*(_QWORD *)*v11 + 16LL))(
        *v11,
        v25,
        v11,
        v15,
        &v19);
    }
    if ( !(_BYTE)byte_2AB8788 && __cxa_guard_acquire(&byte_2AB8788) )
    {
      qword_2AB8780 = RBX::Profiler::getLabelToken("Render");
      __cxa_guard_release(&byte_2AB8788);
    }
    v16 = v18;
    RBX::Profiler::addLabelFormat(
      qword_2AB8780,
      "%d batches %d materials %d triangles %d kb cbuf",
      v19,
      v18,
      HIDWORD(v19) / 3,
      v20 >> 10);
    if ( !(_BYTE)byte_2AB8798 && __cxa_guard_acquire(&byte_2AB8798) )
    {
      qword_2AB8790 = RBX::Profiler::getLabelToken("GPU");
      __cxa_guard_release(&byte_2AB8798);
      v16 = v18;
    }
    RBX::Profiler::addLabelFormat(
      qword_2AB8790,
      "%d batches %d materials %d triangles %d kb cbuf",
      v19,
      v16,
      HIDWORD(v19) / 3,
      v20 >> 10);
    v17 = _mm_shuffle_ps((__m128)v19, _mm_shuffle_ps((__m128)v20, (__m128)v19, 48), 132);
    *(__m128i *)v26 = _mm_add_epi32(
                        (__m128i)_mm_shuffle_ps(v17, _mm_shuffle_ps((__m128)_mm_cvtsi32_si128(v16), v17, 32), 36),
                        _mm_loadu_si128((const __m128i *)v26));
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    RBX::Profiler::leaveRegion(cpu, v23);
  }
}


// Address: 0x1fae150 | Name: _ZN3RBX8Graphics12SceneManager15getGuiClusterRTEjjj
_QWORD *__fastcall RBX::Graphics::SceneManager::getGuiClusterRT(
        _QWORD *a1,
        RBX::Graphics::SceneManager *this,
        unsigned int width,
        unsigned int height,
        RBX::Graphics::Texture::Usage numSamples)
{
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v7; // r14d
  RBX::Graphics::Device *v9; // rbp
  RBX::Graphics::Texture::Usage v10; // r15d
  unsigned int v11; // eax
  __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rcx
  _QWORD *v16; // rbp
  __int64 v17; // rax
  unsigned int v19; // ebx
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v20; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  __int64 v23; // rbp
  RBX::Graphics::SceneManager::GuiClusterRT *v24; // rax
  boost::detail::sp_counted_base *v25; // rcx
  boost::detail::sp_counted_base *v26; // rcx
  boost::detail::sp_counted_base *v27; // rcx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rcx
  boost::detail::sp_counted_base *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rax
  volatile signed __int32 *v32; // rbx
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  RBX::Graphics::Renderbuffer color; // [rsp+18h] [rbp-90h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture> texture; // [rsp+30h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture> v39; // [rsp+40h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *v40; // [rsp+50h] [rbp-58h]
  boost::detail::sp_counted_base *v41; // [rsp+58h] [rbp-50h]
  RBX::Graphics::Renderbuffer depth; // [rsp+60h] [rbp-48h] BYREF

  v5 = width;
  if ( width < height )
    v5 = height;
  v6 = 2;
  if ( v5 <= 0x100 )
    v6 = v5 > 0x80;
  v7 = 3;
  if ( v5 <= 0x200 )
    v7 = v6;
  v9 = *(RBX::Graphics::Device **)(*(_QWORD *)this + 8LL);
  v10 = *(_DWORD *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *, RBX::Graphics::SceneManager *, __int64))(*(_QWORD *)v9 + 128LL))(
                      v9,
                      this,
                      v6)
                  + 36);
  if ( v10 > (unsigned int)numSamples )
    v10 = numSamples;
  if ( v10 == 4 )
  {
    v11 = v7 + 8;
  }
  else
  {
    v11 = v7;
    if ( v10 == RBX::Graphics::Texture::Usage::Usage_RenderOnly )
      v11 = v7 + 4;
  }
  v12 = v11;
  v13 = *((_QWORD *)this + 136);
  v14 = 16 * v12;
  v15 = *(_QWORD *)(v13 + v14);
  if ( v15 )
  {
    *(_DWORD *)(v15 + 48) = 0;
    v16 = a1;
    *a1 = v15;
    v17 = *(_QWORD *)(v13 + v14 + 8);
    a1[1] = v17;
    if ( v17 )
      _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
    return v16;
  }
  if ( (unsigned int)v10 < RBX::Graphics::Texture::Usage::Usage_RenderOnly || !*((_BYTE *)this + 1116) )
  {
    v19 = 128 << v7;
    RBX::Graphics::Device::createTexture(
      (RBX::Graphics::Device *)&v39,
      (RBX::Graphics::Texture::Type)v9,
      RBX::Graphics::Texture::Format::Format_R8,
      *((_DWORD *)this + 278),
      v19,
      v19,
      1u,
      1u,
      1u,
      v10);
    RBX::Graphics::Device::createTexture(
      (RBX::Graphics::Device *)&texture,
      (RBX::Graphics::Texture::Type)v9,
      RBX::Graphics::Texture::Format::Format_R8,
      3u,
      v19,
      v19,
      1u,
      1u,
      1u,
      v10);
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, &texture);
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth, &v39);
    v20 = RBX::Graphics::Device::createFramebuffer(v9, &color, &depth);
    pi = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v9,
          v20.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v22 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base
         + 2))(
          v22,
          v9,
          v20.pn.pi_);
        if ( !_InterlockedSub(&v22->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      }
    }
    v23 = *((_QWORD *)this + 136);
    v24 = (RBX::Graphics::SceneManager::GuiClusterRT *)operator new(0x38u);
    v24->tex.px = texture.px;
    v25 = texture.pn.pi_;
    v24->tex.pn.pi_ = texture.pn.pi_;
    if ( v25 )
      _InterlockedAdd(&v25->use_count_, 1u);
    v24->depth.px = v39.px;
    v26 = v39.pn.pi_;
    v24->depth.pn.pi_ = v39.pn.pi_;
    if ( v26 )
      _InterlockedAdd(&v26->use_count_, 1u);
    v24->frameBuffer.px = v40;
    v27 = v41;
    v24->frameBuffer.pn.pi_ = v41;
    if ( v27 )
      _InterlockedAdd(&v27->use_count_, 1u);
    v24->collect = 0;
    boost::shared_ptr<RBX::Graphics::SceneManager::GuiClusterRT>::shared_ptr<RBX::Graphics::SceneManager::GuiClusterRT>(
      (boost::shared_ptr<RBX::Graphics::SceneManager::GuiClusterRT> *)&color,
      v24);
    px = color.texture.px;
    color.texture.px = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)(v14 + v23);
    *(_QWORD *)(v14 + v23) = px;
    v29 = *(boost::detail::sp_counted_base **)(v23 + v14 + 8);
    *(_QWORD *)(v23 + v14 + 8) = color.texture.pn.pi_;
    color.texture.pn.pi_ = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(&v29->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
        if ( !_InterlockedSub(&v29->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      }
    }
    v30 = *((_QWORD *)this + 136);
    v16 = a1;
    *a1 = *(_QWORD *)(v30 + v14);
    v31 = *(_QWORD *)(v30 + v14 + 8);
    a1[1] = v31;
    if ( v31 )
      _InterlockedAdd((volatile signed __int32 *)(v31 + 8), 1u);
    v32 = (volatile signed __int32 *)v41;
    if ( v41 )
    {
      if ( !_InterlockedSub(&v41->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    v33 = texture.pn.pi_;
    if ( texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
        if ( !_InterlockedSub(&v33->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
      }
    }
    v34 = v39.pn.pi_;
    if ( v39.pn.pi_ )
    {
      if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
    }
    return v16;
  }
  RBX::Graphics::SceneManager::getGuiClusterRT(this, width, height, 1u);
  return a1;
}


// Address: 0x1fae720 | Name: _ZN3RBX8Graphics12SceneManager13collectGuiRTsEv
void __fastcall RBX::Graphics::SceneManager::collectGuiRTs(RBX::Graphics::SceneManager *this)
{
  __int64 *v1; // rbx
  __int64 *v2; // r15
  __int128 v3; // xmm0
  __int64 v4; // rax
  int v5; // ecx
  volatile signed __int32 *v6; // r14

  v1 = (__int64 *)*((_QWORD *)this + 136);
  v2 = (__int64 *)*((_QWORD *)this + 137);
  if ( v1 != v2 )
  {
    v3 = 0;
    do
    {
      v4 = *v1;
      if ( *v1 )
      {
        v5 = *(_DWORD *)(v4 + 48);
        if ( v5 <= dword_2869CD8 )
        {
          *(_DWORD *)(v4 + 48) = v5 + 1;
        }
        else
        {
          v6 = (volatile signed __int32 *)v1[1];
          *(_OWORD *)v1 = v3;
          if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            v3 = 0;
            if ( !_InterlockedSub(v6 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v6 + 24LL))(v6, 0.0);
              v3 = 0;
            }
          }
        }
      }
      v1 += 2;
    }
    while ( v2 != v1 );
  }
}


// Address: 0x1fae7b0 | Name: _ZN3RBX8Graphics12SceneManager12getMSAALevelEv
unsigned int __fastcall RBX::Graphics::SceneManager::getMSAALevel(RBX::Graphics::SceneManager *this)
{
  unsigned int MSAALevel; // eax
  unsigned int v2; // ecx

  MSAALevel = RBX::FrameRateManager::getMSAALevel(*(const RBX::FrameRateManager_0 **)(*(_QWORD *)this + 1664LL));
  v2 = 4;
  if ( *(float *)(*(_QWORD *)this + 1920LL) <= 1.0 )
    v2 = MSAALevel;
  if ( requestedNumSamples )
    return requestedNumSamples;
  return v2;
}


// Address: 0x1fae7f0 | Name: _ZN3RBX8Graphics12SceneManager14renderGuiSceneEPNS0_13DeviceContextEPNS0_10GuiClusterE
void __fastcall RBX::Graphics::SceneManager::renderGuiScene(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::GuiCluster *cluster)
{
  RBX::Profiler::Token v4; // r15
  RBX::Profiler::Token v5; // rbp
  uint64_t v6; // r12
  RBX::Graphics::Texture::Usage MSAALevel; // ebx
  RBX::Graphics::GuiCluster *v8; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer> Framebuffer; // rax
  int v10; // r12d
  unsigned int v11; // ebp
  signed int v12; // r12d
  _QWORD *v13; // rax
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v15; // rax
  __int64 v16; // r15
  __int128 *v17; // rax
  boost::detail::sp_counted_base *v18; // rax
  __int128 *v19; // rax
  boost::detail::sp_counted_base *v20; // rax
  __int128 *v21; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v22; // rcx
  boost::detail::sp_counted_base *v23; // rax
  boost::detail::sp_counted_base *pi; // r15
  __int128 *v25; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v26; // rcx
  boost::detail::sp_counted_base *v27; // rax
  boost::detail::sp_counted_base *v28; // rbx
  __int128 *v29; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v30; // rcx
  boost::detail::sp_counted_base *v31; // rax
  boost::detail::sp_counted_base *v32; // rbx
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  int v35; // eax
  __m128i v36; // xmm2
  int v37; // ecx
  int v38; // edx
  float z; // ecx
  float v40; // xmm3_4
  __int64 v41; // rbx
  RBX::Graphics::DeviceContext *v42; // rbp
  RBX::Graphics::RenderQueueGroup *v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbx
  RBX::Graphics::RenderQueueGroup *v46; // rbx
  RBX::Graphics::RenderQueueGroup *v47; // rbx
  RBX::Graphics::RenderQueueGroup *v48; // rbx
  RBX::Graphics::RenderQueueGroup *v49; // rbx
  void *v50; // rbp
  __int64 v51; // rdx
  RBX::Graphics::DeviceContext *v52; // rbx
  RBX::Graphics::VisualEngine *v53; // rsi
  boost::detail::sp_counted_base *v54; // rbx
  boost::detail::sp_counted_base *v55; // rbx
  boost::detail::sp_counted_base *v56; // rbx
  boost::detail::sp_counted_base *v57; // rbx
  boost::detail::sp_counted_base *v58; // rbx
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  volatile signed __int32 *v61; // rbx
  volatile signed __int32 *v62; // rbx
  volatile signed __int32 *v63; // rbx
  RBX::Profiler::Token v64; // [rsp+8h] [rbp-4D0h]
  RBX::Graphics::BlendState v; // [rsp+10h] [rbp-4C8h] BYREF
  RBX::Graphics::DeviceContext *v66; // [rsp+28h] [rbp-4B0h]
  volatile signed __int32 *v67; // [rsp+30h] [rbp-4A8h]
  uint64_t v68; // [rsp+38h] [rbp-4A0h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-498h]
  int v70; // [rsp+48h] [rbp-490h]
  unsigned int category; // [rsp+4Ch] [rbp-48Ch]
  volatile signed __int32 *v72; // [rsp+50h] [rbp-488h]
  void *v73; // [rsp+58h] [rbp-480h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 v74; // [rsp+60h] [rbp-478h] BYREF
  RBX::RenderPassStats stats; // [rsp+70h] [rbp-468h] BYREF
  float v76; // [rsp+88h] [rbp-450h]
  float v77; // [rsp+8Ch] [rbp-44Ch]
  boost::shared_ptr<RBX::Graphics::Texture>_0 v78; // [rsp+90h] [rbp-448h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 v79; // [rsp+A0h] [rbp-438h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-428h]
  uint64_t enterTimestamp; // [rsp+B8h] [rbp-420h]
  RBX::Graphics::Framebuffer *fb; // [rsp+C0h] [rbp-418h]
  volatile signed __int32 *v83; // [rsp+C8h] [rbp-410h]
  RBX::Graphics::DepthState depthState; // [rsp+D0h] [rbp-408h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 v85; // [rsp+E0h] [rbp-3F8h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+F0h] [rbp-3E8h] BYREF
  _QWORD *v87; // [rsp+100h] [rbp-3D8h] BYREF
  volatile signed __int32 *v88; // [rsp+108h] [rbp-3D0h]
  RBX::Graphics::TextureRef *v89; // [rsp+110h] [rbp-3C8h]
  RBX::Graphics::TextureRef *v90; // [rsp+118h] [rbp-3C0h]
  __int64 v91; // [rsp+120h] [rbp-3B8h]
  __int64 v92; // [rsp+128h] [rbp-3B0h] BYREF
  volatile signed __int32 *v93; // [rsp+130h] [rbp-3A8h]
  RBX::Graphics::ScreenSpaceParams v94; // [rsp+138h] [rbp-3A0h] BYREF
  _BYTE dest[800]; // [rsp+1B8h] [rbp-320h] BYREF

  v66 = context;
  if ( !(_BYTE)byte_2AB8580 && __cxa_guard_acquire(&byte_2AB8580) )
  {
    qword_2AB8578 = RBX::Profiler::getToken("GPU", "GuiScene", -1);
    __cxa_guard_release(&byte_2AB8580);
  }
  v4 = qword_2AB8578;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8578);
  if ( !(_BYTE)byte_2AB8590 && __cxa_guard_acquire(&byte_2AB8590) )
  {
    qword_2AB8588 = RBX::Profiler::getToken("Render", "GuiScene", -1);
    __cxa_guard_release(&byte_2AB8590);
  }
  v5 = qword_2AB8588;
  v6 = RBX::Profiler::enterRegion(qword_2AB8588);
  category = RBX::Memory::setCurrentCategory(dword_2AB8B78);
  MSAALevel = RBX::FrameRateManager::getMSAALevel(*(const RBX::FrameRateManager_0 **)(*(_QWORD *)this + 1664LL));
  if ( *(float *)(*(_QWORD *)this + 1920LL) > 1.0 )
    MSAALevel = 4;
  if ( requestedNumSamples )
    MSAALevel = requestedNumSamples;
  if ( !*((_BYTE *)cluster + 201) || (unsigned int)MSAALevel > *((_DWORD *)cluster + 208) )
  {
    RBX::Graphics::GuiCluster::setSkipRender(cluster, 1);
    v8 = cluster;
    Framebuffer = RBX::Graphics::GuiCluster::updateAndGetFramebuffer(cluster);
    if ( fb )
    {
      v68 = v6;
      token = v5;
      *((_DWORD *)cluster + 208) = MSAALevel;
      v10 = *((_DWORD *)cluster + 181);
      v11 = (__int16)v10;
      v12 = v10 >> 16;
      RBX::Graphics::SceneManager::getGuiClusterRT(&v92, this, v11, v12, MSAALevel);
      v8 = this;
      RBX::Graphics::SceneManager::getGuiClusterRT(&v87, this, v11, v12, (RBX::Graphics::Texture::Usage)1);
      if ( v92 )
      {
        v13 = v87;
        if ( v87 )
        {
          v91 = *(_QWORD *)(v92 + 32);
          v14 = *(volatile signed __int32 **)(v92 + 40);
          if ( v14 )
            _InterlockedAdd(v14 + 2, 1u);
          v72 = v14;
          v64 = v4;
          v80 = v13[4];
          v15 = (volatile signed __int32 *)v13[5];
          if ( v15 )
            _InterlockedAdd(v15 + 2, 1u);
          v67 = v15;
          v16 = *(_QWORD *)(*(_QWORD *)this + 1632LL);
          v17 = (__int128 *)*((_QWORD *)this + 129);
          if ( !v17 )
            v17 = &xmmword_2AB8328;
          texture.px = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v17;
          v18 = (boost::detail::sp_counted_base *)*((_QWORD *)v17 + 1);
          texture.pn.pi_ = v18;
          if ( v18 )
            _InterlockedAdd(&v18->use_count_, 1u);
          v19 = (__int128 *)*((_QWORD *)this + 131);
          if ( !v19 )
            v19 = &xmmword_2AB8328;
          v70 = v11;
          v85.px = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v19;
          v20 = (boost::detail::sp_counted_base *)*((_QWORD *)v19 + 1);
          v85.pn.pi_ = v20;
          if ( v20 )
            _InterlockedAdd(&v20->use_count_, 1u);
          RBX::Graphics::TextureRef::updateAllRefs(
            (RBX::Graphics::TextureRef *)((char *)this + 1032),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v16 + 72));
          RBX::Graphics::TextureRef::updateAllRefs(
            (RBX::Graphics::TextureRef *)((char *)this + 1048),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v16 + 104));
          v74 = 0;
          v79 = 0;
          v78 = 0;
          v21 = *(__int128 **)(*((_QWORD *)this + 121) + 424LL);
          if ( !v21 )
            v21 = &xmmword_2AB8328;
          v73 = (void *)v16;
          v89 = (RBX::Graphics::TextureRef *)((char *)this + 1048);
          v90 = (RBX::Graphics::TextureRef *)((char *)this + 1032);
          v22 = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v21;
          v23 = (boost::detail::sp_counted_base *)*((_QWORD *)v21 + 1);
          if ( v23 )
          {
            _InterlockedAdd(&v23->use_count_, 1u);
            pi = v74.pn.pi_;
            v74.px = v22;
            v74.pn.pi_ = v23;
            if ( pi )
            {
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
            v74.px = v22;
            v74.pn.pi_ = 0;
          }
          v25 = *(__int128 **)(*((_QWORD *)this + 121) + 240LL);
          if ( !v25 )
            v25 = &xmmword_2AB8328;
          v26 = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v25;
          v27 = (boost::detail::sp_counted_base *)*((_QWORD *)v25 + 1);
          if ( v27 )
            _InterlockedAdd(&v27->use_count_, 1u);
          v79.px = v26;
          v28 = v79.pn.pi_;
          v79.pn.pi_ = v27;
          if ( v28 )
          {
            if ( !_InterlockedSub(&v28->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
              if ( !_InterlockedSub(&v28->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
            }
          }
          v29 = *(__int128 **)(*((_QWORD *)this + 121) + 272LL);
          if ( !v29 )
            v29 = &xmmword_2AB8328;
          v30 = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v29;
          v31 = (boost::detail::sp_counted_base *)*((_QWORD *)v29 + 1);
          if ( v31 )
            _InterlockedAdd(&v31->use_count_, 1u);
          v78.px = v30;
          v32 = v78.pn.pi_;
          v78.pn.pi_ = v31;
          if ( v32 )
          {
            if ( !_InterlockedSub(&v32->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
              if ( !_InterlockedSub(&v32->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
            }
          }
          RBX::Graphics::TextureRef::updateAllRefs(
            (RBX::Graphics::TextureRef *)(*((_QWORD *)this + 121) + 424LL),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)v73 + 184));
          RBX::Graphics::TextureRef::updateAllRefs(
            (RBX::Graphics::TextureRef *)(*((_QWORD *)this + 121) + 240LL),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)v73 + 168));
          RBX::Graphics::TextureRef::updateAllRefs(
            (RBX::Graphics::TextureRef *)(*((_QWORD *)this + 121) + 272LL),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)v73 + 168));
          memcpy(dest, (char *)this + 108, 0x2F0u);
          v33 = _mm_loadl_epi64((const __m128i *)((char *)cluster + 744));
          v34 = _mm_loadl_epi64((const __m128i *)cluster + 48);
          v35 = *((_DWORD *)cluster + 194);
          v36 = _mm_loadl_epi64((const __m128i *)((char *)cluster + 756));
          v37 = *((_DWORD *)cluster + 188);
          v38 = *((_DWORD *)cluster + 191);
          *((_DWORD *)this + 59) = _mm_cvtsi128_si32(v33);
          *((_DWORD *)this + 60) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v33, 77));
          *((_DWORD *)this + 61) = v37;
          *(__m128i *)((char *)this + 248) = _mm_cvtsi32_si128(0x3F800000u);
          *((_DWORD *)this + 66) = 1065353216;
          *((_DWORD *)this + 67) = _mm_cvtsi128_si32(v36);
          *((_DWORD *)this + 68) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v36, 77));
          *((_DWORD *)this + 69) = v38;
          *((_DWORD *)this + 70) = 1065353216;
          *((_DWORD *)this + 71) = _mm_cvtsi128_si32(v34);
          *((_DWORD *)this + 72) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v34, 77));
          *((_DWORD *)this + 73) = v35;
          *(_OWORD *)((char *)this + 296) = 0;
          *((_DWORD *)this + 78) = 1065353216;
          *(_QWORD *)((char *)this + 508) = 0x3F8000003F800000LL;
          *(_QWORD *)((char *)this + 516) = 1065353216;
          *((_DWORD *)this + 131) = 1065353216;
          *((_QWORD *)this + 66) = 0x3F8000003F800000LL;
          *((_DWORD *)this + 134) = 0;
          RBX::Graphics::EnvMapPBR::updateShaderIrradiance(
            *((const RBX::Graphics::EnvMapPBR **)this + 121),
            (RBX::Graphics::GlobalShaderData *)((char *)this + 108));
          *(_QWORD *)&v.colorMask = 0x3F4000003F400000LL;
          v.colorDst = 1061158912;
          v4 = v64;
          G3D::Vector3::Vector3((G3D::Vector3 *)&v94, (const G3D::Color3 *)&v);
          z = v94.TextureSize.z;
          *(_QWORD *)((char *)this + 332) = *(_QWORD *)&v94.TextureSize.x;
          *((float *)this + 85) = z;
          *(__m128i *)((char *)this + 316) = _mm_load_si128((const __m128i *)&xmmword_3EAF20);
          RBX::Graphics::GlobalShaderData::setCamera(
            (RBX::Graphics::GlobalShaderData *)((char *)this + 108),
            (const RBX::Graphics::RenderCamera *)((char *)cluster + 212));
          *(_QWORD *)((char *)this + 348) = 0x3E80000040800000LL;
          *((_DWORD *)this + 89) = 1048576000;
          *(__m128i *)((char *)this + 364) = _mm_load_si128((const __m128i *)&xmmword_3EA480);
          *(_OWORD *)((char *)this + 380) = 0;
          *(_OWORD *)((char *)this + 396) = 0;
          v40 = (float)v70;
          *(_OWORD *)((char *)this + 412) = xmmword_3EA140;
          v76 = v40;
          v77 = (float)v12;
          *((float *)this + 119) = (float)(1.0 / (float)v12) + (float)(1.0 / v40);
          stats = 0;
          RBX::Graphics::GuiCluster::updateRenderQueue(
            cluster,
            *((RBX::Graphics::RenderQueue **)this + 9),
            (const RBX::Graphics::RenderCamera *)((char *)cluster + 212),
            RBX::Graphics::RenderQueue::Pass::Pass_Default);
          RBX::Graphics::sortObjects(*((RBX::Graphics::RenderQueue **)this + 9));
          RBX::Graphics::PassClear::PassClear((RBX::Graphics::PassClear *)&v94);
          v73 = (char *)this + 108;
          LODWORD(v94.TextureSize.x) = 17;
          *(__m128i *)&v94.TextureSize.y = _mm_loadu_si128((const __m128i *)((char *)cluster + 728));
          v94.Params4.y = 0.0;
          v41 = v91;
          if ( *(_DWORD *)(v91 + 64) < 2u )
          {
            v42 = v66;
            (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD, __int64, RBX::Graphics::ScreenSpaceParams *, _QWORD))v66->_vptr$DeviceContext
             + 6))(
              v66,
              v91,
              0,
              1,
              &v94,
              0);
          }
          else
          {
            RBX::Graphics::PassResolve::PassResolve((RBX::Graphics::PassResolve *)&v);
            v42 = v66;
            v.colorMask = 1;
            *(_QWORD *)&v.colorDst = v80;
            (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD, _QWORD, RBX::Graphics::ScreenSpaceParams *, RBX::Graphics::BlendState *))v66->_vptr$DeviceContext
             + 6))(
              v66,
              v41,
              0,
              0,
              &v94,
              &v);
          }
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD))v42->_vptr$DeviceContext
           + 8))(
            v42,
            0,
            0,
            (unsigned int)v70,
            (unsigned int)v12);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, void *, __int64))v42->_vptr$DeviceContext + 12))(
            v42,
            0,
            v73,
            752);
          RBX::Graphics::VisualEngine::bindLightingResourcesFallback(*(const RBX::Graphics::VisualEngine **)this, v42);
          v43 = (RBX::Graphics::RenderQueueGroup *)*((_QWORD *)this + 9);
          if ( !(_BYTE)byte_2AB87D0 && __cxa_guard_acquire(&byte_2AB87D0) )
          {
            qword_2AB88D0 = RBX::Profiler::getToken("Render", "Id_Opaque", -1);
            qword_2AB88D8 = RBX::Profiler::getToken("GPU", "Id_Opaque", -1);
            __cxa_guard_release(&byte_2AB87D0);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB88D0;
          *(_QWORD *)&v.colorDst = qword_2AB88D8;
          RBX::Graphics::renderObjects(v42, v43, &stats, (const RBX::Graphics::RenderTokens *)&v);
          v44 = *((_QWORD *)this + 9);
          if ( !(_BYTE)byte_2AB87D8 && __cxa_guard_acquire(&byte_2AB87D8) )
          {
            qword_2AB88E0 = RBX::Profiler::getToken("Render", "Id_OpaqueCasters", -1);
            qword_2AB88E8 = RBX::Profiler::getToken("GPU", "Id_OpaqueCasters", -1);
            __cxa_guard_release(&byte_2AB87D8);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB88E0;
          *(_QWORD *)&v.colorDst = qword_2AB88E8;
          RBX::Graphics::renderObjects(
            v42,
            (RBX::Graphics::RenderQueueGroup *)(v44 + 72),
            &stats,
            (const RBX::Graphics::RenderTokens *)&v);
          v45 = *((_QWORD *)this + 9);
          if ( !(_BYTE)byte_2AB87E0 && __cxa_guard_acquire(&byte_2AB87E0) )
          {
            qword_2AB88F0 = RBX::Profiler::getToken("Render", "Id_Decals", -1);
            qword_2AB88F8 = RBX::Profiler::getToken("GPU", "Id_Decals", -1);
            __cxa_guard_release(&byte_2AB87E0);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB88F0;
          *(_QWORD *)&v.colorDst = qword_2AB88F8;
          RBX::Graphics::renderObjects(
            v42,
            (RBX::Graphics::RenderQueueGroup *)(v45 + 48),
            &stats,
            (const RBX::Graphics::RenderTokens *)&v);
          v46 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 144LL);
          if ( !(_BYTE)byte_2AB87E8 && __cxa_guard_acquire(&byte_2AB87E8) )
          {
            qword_2AB8900 = RBX::Profiler::getToken("Render", "Id_GlassTint", -1);
            qword_2AB8908 = RBX::Profiler::getToken("GPU", "Id_GlassTint", -1);
            __cxa_guard_release(&byte_2AB87E8);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB8900;
          *(_QWORD *)&v.colorDst = qword_2AB8908;
          RBX::Graphics::renderObjects(v42, v46, &stats, (const RBX::Graphics::RenderTokens *)&v);
          v47 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 168LL);
          if ( !(_BYTE)byte_2AB87F0 && __cxa_guard_acquire(&byte_2AB87F0) )
          {
            qword_2AB8910 = RBX::Profiler::getToken("Render", "Id_Glass", -1);
            qword_2AB8918 = RBX::Profiler::getToken("GPU", "Id_Glass", -1);
            __cxa_guard_release(&byte_2AB87F0);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB8910;
          *(_QWORD *)&v.colorDst = qword_2AB8918;
          RBX::Graphics::renderObjects(v42, v47, &stats, (const RBX::Graphics::RenderTokens *)&v);
          v48 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 192LL);
          if ( !(_BYTE)byte_2AB87F8 && __cxa_guard_acquire(&byte_2AB87F8) )
          {
            qword_2AB8920 = RBX::Profiler::getToken("Render", "Id_Transparent", -1);
            qword_2AB8928 = RBX::Profiler::getToken("GPU", "Id_Transparent", -1);
            __cxa_guard_release(&byte_2AB87F8);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB8920;
          *(_QWORD *)&v.colorDst = qword_2AB8928;
          RBX::Graphics::renderObjects(v42, v48, &stats, (const RBX::Graphics::RenderTokens *)&v);
          v49 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 216LL);
          if ( !(_BYTE)byte_2AB8800 && __cxa_guard_acquire(&byte_2AB8800) )
          {
            qword_2AB8930 = RBX::Profiler::getToken("Render", "Id_TransparentCasters", -1);
            qword_2AB8938 = RBX::Profiler::getToken("GPU", "Id_TransparentCasters", -1);
            __cxa_guard_release(&byte_2AB8800);
            v4 = v64;
            v42 = v66;
          }
          *(_QWORD *)&v.colorMask = qword_2AB8930;
          *(_QWORD *)&v.colorDst = qword_2AB8938;
          RBX::Graphics::renderObjects(v42, v49, &stats, (const RBX::Graphics::RenderTokens *)&v);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v42->_vptr$DeviceContext + 7))(v42);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD))v42->_vptr$DeviceContext
           + 6))(
            v42,
            fb,
            0,
            1,
            0,
            0);
          v50 = v73;
          RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&v94, fb);
          v94.Params1.x = v76 / (float)*(int *)(v80 + 56);
          v94.Params1.y = v77 / (float)*(int *)(v80 + 60);
          v51 = *v87;
          *(__m128i *)&v.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
          v52 = v66;
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::BlendState *))v66->_vptr$DeviceContext
           + 13))(
            v66,
            0,
            v51,
            &v);
          v53 = *(RBX::Graphics::VisualEngine **)this;
          v.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
          *(__m128i *)&v.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EAF10);
          depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
          depthState.write = 0;
          depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
          RBX::Graphics::ScreenSpaceEffect::render(v52, v53, "CopyGuiVS", "ProcessGuiFS", &v94, &v, &depthState);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v52->_vptr$DeviceContext + 7))(v52);
          RBX::Graphics::RenderQueue::clear(*((RBX::Graphics::RenderQueue **)this + 9));
          RBX::Graphics::TextureRef::updateAllRefs(v90, &texture);
          RBX::Graphics::TextureRef::updateAllRefs(v89, &v85);
          RBX::Graphics::TextureRef::updateAllRefs((RBX::Graphics::TextureRef *)(*((_QWORD *)this + 121) + 424LL), &v74);
          RBX::Graphics::TextureRef::updateAllRefs((RBX::Graphics::TextureRef *)(*((_QWORD *)this + 121) + 240LL), &v79);
          RBX::Graphics::TextureRef::updateAllRefs((RBX::Graphics::TextureRef *)(*((_QWORD *)this + 121) + 272LL), &v78);
          v8 = (RBX::Graphics::GuiCluster *)dest;
          memcpy(v50, dest, 0x2F0u);
          v54 = v78.pn.pi_;
          if ( v78.pn.pi_ )
          {
            if ( !_InterlockedSub(&v78.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
              if ( !_InterlockedSub(&v54->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
            }
          }
          v55 = v79.pn.pi_;
          if ( v79.pn.pi_ )
          {
            if ( !_InterlockedSub(&v79.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
              if ( !_InterlockedSub(&v55->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
            }
          }
          v56 = v74.pn.pi_;
          if ( v74.pn.pi_ )
          {
            if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 2))(v56);
              if ( !_InterlockedSub(&v56->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
            }
          }
          v57 = v85.pn.pi_;
          if ( v85.pn.pi_ )
          {
            if ( !_InterlockedSub(&v85.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
              if ( !_InterlockedSub(&v57->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
            }
          }
          v58 = texture.pn.pi_;
          if ( texture.pn.pi_ )
          {
            if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 2))(v58);
              if ( !_InterlockedSub(&v58->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 3))(v58);
            }
          }
          v59 = v67;
          if ( v67 )
          {
            if ( !_InterlockedSub(v67 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
              if ( !_InterlockedSub(v59 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
            }
          }
          v60 = v72;
          if ( v72 )
          {
            if ( !_InterlockedSub(v72 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
              if ( !_InterlockedSub(v60 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
            }
          }
        }
      }
      v61 = v88;
      if ( v88 )
      {
        if ( !_InterlockedSub(v88 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
          if ( !_InterlockedSub(v61 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
        }
      }
      v62 = v93;
      v5 = token;
      v6 = v68;
      if ( v93 )
      {
        if ( !_InterlockedSub(v93 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
          if ( !_InterlockedSub(v62 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
        }
      }
    }
    v63 = v83;
    if ( v83 )
    {
      if ( !_InterlockedSub(v83 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::GuiCluster *, boost::detail::sp_counted_base *))(*(_QWORD *)v63 + 16LL))(
          v63,
          v8,
          Framebuffer.pn.pi_);
        if ( !_InterlockedSub(v63 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
      }
    }
  }
  RBX::Memory::setCurrentCategory(category);
  RBX::Profiler::leaveRegion(v5, v6);
  RBX::Profiler::leaveRegion(v4, enterTimestamp);
}


// Address: 0x1fafd80 | Name: _ZN3RBX8Graphics12SceneManager6setFogERKN3G3D6Color3Eff
void __fastcall RBX::Graphics::SceneManager::setFog(
        RBX::Graphics::SceneManager *this,
        const RBX::Color3 *color,
        float a3,
        float rangeBegin,
        float rangeEnd)
{
  float z; // ecx
  float v6; // xmm0_4
  G3D::Vector3 v7; // [rsp+10h] [rbp-18h] BYREF

  G3D::Vector3::Vector3(&v7, color);
  z = v7.z;
  *(_QWORD *)((char *)this + 332) = *(_QWORD *)&v7.x;
  *((float *)this + 85) = z;
  if ( a3 == rangeBegin )
    v6 = 0.0;
  else
    v6 = 1.0 / (float)(rangeBegin - a3);
  *((float *)this + 79) = -v6;
  *((float *)this + 80) = v6 * rangeBegin;
  *((float *)this + 81) = rangeBegin;
  *((float *)this + 82) = v6;
}


// Address: 0x1fafe20 | Name: _ZN3RBX8GraphicsL11sortObjectsERNS0_11RenderQueueE
void __fastcall RBX::Graphics::sortObjects(RBX::Graphics::RenderQueue *queue)
{
  RBX::Profiler::Token v2; // r14
  uint64_t v3; // r15
  unsigned __int64 i; // rbx

  if ( !(_BYTE)byte_2AB87C8 && __cxa_guard_acquire(&byte_2AB87C8) )
  {
    qword_2AB87C0 = RBX::Profiler::getToken("Render", "sortObjects", -1);
    __cxa_guard_release(&byte_2AB87C8);
  }
  v2 = qword_2AB87C0;
  v3 = RBX::Profiler::enterRegion(qword_2AB87C0);
  for ( i = 0; i < 0xE; ++i )
  {
    if ( *((_QWORD *)queue + 1) != *(_QWORD *)queue )
    {
      if ( i || !stru_2AB84F8.value )
      {
        if ( ((unsigned int)i | 1) == 9 )
        {
          RBX::Graphics::RenderQueueGroup::sort(queue, RBX::Graphics::RenderQueueGroup::SortMode::Sort_Distance);
        }
        else if ( i == 11 )
        {
          RBX::Graphics::RenderQueueGroup::sort(queue, RBX::Graphics::RenderQueueGroup::SortMode::Sort_ZIndexDistance);
        }
        else if ( ((unsigned int)i | 1) == 7 )
        {
          RBX::Graphics::RenderQueueGroup::sort(queue, RBX::Graphics::RenderQueueGroup::SortMode::Sort_ReverseDistance);
        }
        else if ( i != 12 )
        {
          RBX::Graphics::RenderQueueGroup::sort(queue, RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
        }
      }
      else
      {
        RBX::Graphics::RenderQueueGroup::sort(
          queue,
          RBX::Graphics::RenderQueueGroup::SortMode::Sort_MaterialAndReverseDistance);
      }
    }
    queue = (RBX::Graphics::RenderQueue *)((char *)queue + 24);
  }
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1faff90 | Name: _ZN3RBX8Graphics12SceneManager11renderSceneEPNS0_13DeviceContextEPNS0_11FramebufferERKNS0_12RenderCameraES5_
void __fastcall RBX::Graphics::SceneManager::renderScene(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::Framebuffer *mainFramebuffer,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::Framebuffer *frameCaptureFB)
{
  RBX::Profiler::Token v7; // r15
  RBX::Profiler::Token v8; // r12
  const RBX::WindowAverage<double,double> *FrameTimeStats; // rax
  double *m_last; // rcx
  double v11; // xmm0_8
  double v12; // xmm0_8
  float v13; // xmm1_4
  __int64 v14; // rbp
  RBX::Graphics::VertexStreamer *VertexStreamer; // rax
  unsigned __int64 v16; // rdx
  float v17; // [rsp+Ch] [rbp-4Ch]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-48h]
  uint64_t v19; // [rsp+18h] [rbp-40h]

  if ( !(_BYTE)byte_2AB85A0 && __cxa_guard_acquire(&byte_2AB85A0) )
  {
    qword_2AB8598 = RBX::Profiler::getToken("GPU", "Scene", -1);
    __cxa_guard_release(&byte_2AB85A0);
  }
  v7 = qword_2AB8598;
  v19 = RBX::Profiler::enterRegion(qword_2AB8598);
  if ( !(_BYTE)byte_2AB85B0 && __cxa_guard_acquire(&byte_2AB85B0) )
  {
    qword_2AB85A8 = RBX::Profiler::getToken("Render", "Scene", -1);
    __cxa_guard_release(&byte_2AB85B0);
  }
  v8 = qword_2AB85A8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB85A8);
  FrameTimeStats = RBX::FrameRateManager::GetFrameTimeStats(*(RBX::FrameRateManager_0 **)(*(_QWORD *)this + 1664LL));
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
  v12 = v11 / 1000.0 + *((double *)this + 134);
  *((double *)this + 134) = v12;
  v13 = v12;
  v17 = cosf(0.30000001 * v13);
  *((float *)this + 86) = fabs(cosf(v13) * v17);
  RBX::Graphics::SceneManager::renderBegin(
    this,
    context,
    *((_DWORD *)mainFramebuffer + 14),
    *((_DWORD *)mainFramebuffer + 15),
    camera);
  RBX::Graphics::SceneManager::renderView(this, context, mainFramebuffer, camera, frameCaptureFB);
  v14 = *(_QWORD *)(*(_QWORD *)this + 1744LL);
  RBX::Graphics::RenderQueue::clear(*((RBX::Graphics::RenderQueue **)this + 9));
  VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
  RBX::Graphics::VertexStreamer::renderFinish(VertexStreamer);
  v16 = (*(_DWORD *)(v14 + 72) + *(_DWORD *)(v14 + 56) + (unsigned int)*(_QWORD *)(v14 + 24) + *(_DWORD *)(v14 + 40))
      | ((unsigned __int64)(unsigned int)(*(_DWORD *)(v14 + 76)
                                        + *(_DWORD *)(v14 + 60)
                                        + *(_DWORD *)(v14 + 44)
                                        + HIDWORD(*(_QWORD *)(v14 + 24))) << 32);
  *(_QWORD *)v14 = ((unsigned __int64)(unsigned int)(*(_DWORD *)(v14 + 68)
                                                   + *(_DWORD *)(v14 + 52)
                                                   + *(_DWORD *)(v14 + 36)
                                                   + HIDWORD(*(_QWORD *)(v14 + 16))) << 32)
                 | (*(_DWORD *)(v14 + 64)
                  + *(_DWORD *)(v14 + 48)
                  + (unsigned int)*(_QWORD *)(v14 + 16)
                  + *(_DWORD *)(v14 + 32));
  *(_QWORD *)(v14 + 8) = v16;
  RBX::Profiler::leaveRegion(v8, enterTimestamp);
  RBX::Profiler::leaveRegion(v7, v19);
}


// Address: 0x1fb0240 | Name: _ZN3RBX8Graphics12SceneManager11renderBeginEPNS0_13DeviceContextEjjRKNS0_12RenderCameraE
void __fastcall RBX::Graphics::SceneManager::renderBegin(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        unsigned int targetWidth,
        unsigned int targetHeight,
        const RBX::Graphics::RenderCamera *camera)
{
  double v5; // xmm1_8
  __int64 v7; // r13
  __int64 v8; // rbp
  RBX::Graphics::DeviceContext *v9; // r15
  _OWORD *v11; // rbx
  bool GBufferSetting; // al
  __int64 v13; // rdx
  float v14; // xmm0_4
  unsigned int MSAALevel; // eax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  RBX::Graphics::MainRenderTargets *v18; // rdi
  RBX::Graphics::MainRenderTargets::RTMSAA *px; // rax
  bool v20; // zf
  _DWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbp
  volatile signed __int32 *v24; // r15
  _OWORD *v25; // rax
  __int64 v26; // rax
  RBX::Graphics::SpatialHashedScene *v27; // rdi
  RBX::Profiler::Token v28; // r15
  uint64_t v29; // r13
  _QWORD *v30; // rbp
  _QWORD *i; // rbx
  RBX::Graphics::VertexStreamer *VertexStreamer; // rax
  RBX::Graphics::AdornRender *Adorn; // rax
  __int64 v34; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  int mCurrentQualityLevel; // eax
  RBX::Graphics::ShadowMap *v37; // rbp
  boost::detail::sp_counted_base *v38; // rbx
  bool v39; // [rsp+Fh] [rbp-79h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+10h] [rbp-78h] BYREF
  RBX::Graphics::DeviceContext *v41; // [rsp+28h] [rbp-60h]
  RBX::FrameRateManager *v42; // [rsp+30h] [rbp-58h]
  __int64 v43; // [rsp+38h] [rbp-50h]
  __int64 v44; // [rsp+40h] [rbp-48h]
  __int64 v45; // [rsp+48h] [rbp-40h]
  _OWORD *v46; // [rsp+50h] [rbp-38h]

  v7 = targetHeight;
  v8 = targetWidth;
  v9 = context;
  v11 = *(_OWORD **)(*(_QWORD *)this + 1744LL);
  v42 = *(RBX::FrameRateManager **)(*(_QWORD *)this + 1664LL);
  GBufferSetting = RBX::FrameRateManager::getGBufferSetting(v42);
  v13 = *(_QWORD *)this;
  v14 = *(float *)(*(_QWORD *)this + 1920LL);
  v46 = v11;
  v39 = GBufferSetting;
  if ( v14 > 1.0 )
  {
    v8 = (unsigned int)(int)(float)((float)(int)v8 / v14);
    HIDWORD(v5) = 0;
    *(float *)&v5 = (float)(int)v7 / v14;
    v7 = (unsigned int)(int)*(float *)&v5;
  }
  MSAALevel = RBX::FrameRateManager::getMSAALevel(*(const RBX::FrameRateManager_0 **)(v13 + 1664));
  v16 = *(_QWORD *)this;
  v17 = 4;
  if ( *(float *)(*(_QWORD *)this + 1920LL) <= 1.0 )
    v17 = MSAALevel;
  if ( requestedNumSamples )
    v17 = requestedNumSamples;
  v18 = (RBX::Graphics::MainRenderTargets *)*((_QWORD *)this + 116);
  px = v18->mainColor.px;
  v20 = v18->mainColor.px == 0;
  v41 = context;
  if ( !v20 )
  {
    v21 = px->tex.px;
    if ( v21 )
    {
      if ( v21[16] != (_DWORD)v8 || v21[17] != (_DWORD)v7 )
      {
        v44 = v8;
        v45 = v7;
        v22 = *((_QWORD *)this + 115);
        v7 = *(_QWORD *)(v22 + 8);
        v43 = v22;
        v23 = *(_QWORD *)(v22 + 16);
        if ( v23 != v7 )
        {
          do
          {
            v24 = *(volatile signed __int32 **)(v23 - 8);
            if ( v24 )
            {
              if ( !_InterlockedSub(v24 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
                if ( !_InterlockedSub(v24 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
              }
            }
            v23 -= 16;
          }
          while ( v7 != v23 );
          v18 = (RBX::Graphics::MainRenderTargets *)*((_QWORD *)this + 116);
          v16 = *(_QWORD *)this;
          v9 = v41;
        }
        *(_QWORD *)(v43 + 16) = v7;
        LODWORD(v7) = v45;
        LODWORD(v8) = v44;
      }
    }
  }
  RBX::Graphics::MainRenderTargets::update(
    v18,
    v8,
    v7,
    (RBX::Graphics::SceneManager::Mode)v39,
    v17,
    *(RBX::LightingTechnology_0 *)(v16 + 2000));
  RBX::Graphics::Sky::prerender(*((RBX::Graphics::Sky **)this + 114));
  RBX::Graphics::EnvMapPBR::update(*((RBX::Graphics::EnvMapPBR **)this + 121), v9, v5);
  v25 = v46;
  v46[4] = 0;
  v25[3] = 0;
  v25[2] = 0;
  v25[1] = 0;
  *v25 = 0;
  *((_DWORD *)this + 8) = *((_DWORD *)this + 4);
  v26 = *(_QWORD *)this;
  *((_QWORD *)this + 3) = *((_QWORD *)this + 1);
  *((_DWORD *)this + 5) = 2139095039;
  *((float *)this + 119) = (float)(1.0 / (float)(int)v7) + (float)(1.0 / (float)(int)v8);
  RBX::Graphics::PlaneEffectShared::updateBoundings(*(RBX::Graphics::PlaneEffectShared **)(v26 + 1680));
  v27 = (RBX::Graphics::SpatialHashedScene *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  RBX::Graphics::SpatialHashedScene::queryFrustumOrdered(
    v27,
    (RBX::Graphics::SceneManager *)((char *)this + 48),
    camera,
    (const RBX::Vector3 *)((char *)this + 8),
    v42);
  RBX::Graphics::SceneUpdater::updatePerformLighting(
    *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)this + 1616LL),
    v9,
    (RBX::Graphics::SceneManager *)((char *)this + 48));
  if ( !(_BYTE)byte_2AB85C0 && __cxa_guard_acquire(&byte_2AB85C0) )
  {
    qword_2AB85B8 = RBX::Profiler::getToken("Render", "updateRenderQueue", -1);
    __cxa_guard_release(&byte_2AB85C0);
  }
  v28 = qword_2AB85B8;
  v29 = RBX::Profiler::enterRegion(qword_2AB85B8);
  v30 = (_QWORD *)*((_QWORD *)this + 6);
  for ( i = (_QWORD *)*((_QWORD *)this + 7); i != v30; ++v30 )
    (*(void (__fastcall **)(_QWORD, _QWORD, const RBX::Graphics::RenderCamera *, _QWORD))(*(_QWORD *)*v30 + 16LL))(
      *v30,
      *((_QWORD *)this + 9),
      camera,
      0);
  RBX::Profiler::leaveRegion(v28, v29);
  RBX::Graphics::PlaneEffectShared::update(
    *(RBX::Graphics::PlaneEffectShared **)(*(_QWORD *)this + 1680LL),
    *((RBX::Graphics::RenderQueue **)this + 9));
  RBX::Graphics::EmitterShared::update(
    *(RBX::Graphics::EmitterShared **)(*(_QWORD *)this + 1672LL),
    *((RBX::Graphics::RenderQueue **)this + 9),
    v41);
  if ( stru_2ABA458.value )
    RBX::Graphics::EmitterShared::updateLocalWorldBoundings(*(RBX::Graphics::EmitterShared **)(*(_QWORD *)this + 1672LL));
  RBX::Graphics::EmitterShared::updateBoundings(*(RBX::Graphics::EmitterShared **)(*(_QWORD *)this + 1672LL));
  VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
  RBX::Graphics::VertexStreamer::renderPrepare(VertexStreamer, *((RBX::Graphics::RenderQueue **)this + 9));
  Adorn = RBX::Graphics::VisualEngine::getAdorn(*(RBX::Graphics::VisualEngine **)this);
  RBX::Graphics::AdornRender::renderPrepare(Adorn, *((RBX::Graphics::RenderQueue **)this + 9));
  RBX::Graphics::sortObjects(*((RBX::Graphics::RenderQueue **)this + 9));
  if ( *(_QWORD *)(*(_QWORD *)this + 1856LL) )
  {
    v34 = *(_QWORD *)(*(_QWORD *)this + 1632LL);
    *(_QWORD *)((char *)this + 500) = 0;
    RBX::Graphics::TextureRef::updateAllRefs(
      (RBX::Graphics::TextureRef *)((char *)this + 1032),
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v34 + 72));
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>_0 *))(**(_QWORD **)(*(_QWORD *)this + 1856LL)
                                                                          + 56LL))(&texture);
    RBX::Graphics::TextureRef::updateAllRefs((RBX::Graphics::TextureRef *)((char *)this + 1048), &texture);
    pi = texture.pn.pi_;
    if ( texture.pn.pi_ && !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    mCurrentQualityLevel = v42->mCurrentQualityLevel;
    if ( mCurrentQualityLevel >= 14 && (v37 = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 125)) != 0
      || mCurrentQualityLevel >= 6 && (v37 = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 124)) != 0
      || (v37 = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 123)) != 0 )
    {
      RBX::Graphics::SceneManager::renderShadowMap(this, v41, v37);
      RBX::Graphics::TextureRef::updateAllRefs((RBX::Graphics::TextureRef *)((char *)this + 1032), v37->shadowMap);
    }
    else
    {
      *((_DWORD *)this + 126) = 0;
      texture = 0;
      RBX::Graphics::TextureRef::updateAllRefs((RBX::Graphics::TextureRef *)((char *)this + 1032), &texture);
      v38 = texture.pn.pi_;
      if ( texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
          if ( !_InterlockedSub(&v38->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
        }
      }
    }
  }
}


// Address: 0x1fb07f0 | Name: _ZN3RBX8Graphics12SceneManager10renderViewEPNS0_13DeviceContextEPNS0_11FramebufferERKNS0_12RenderCameraES5_
void __fastcall RBX::Graphics::SceneManager::renderView(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::Framebuffer *mainFramebuffer,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::Framebuffer *frameCaptureFB)
{
  RBX::FrameRateManager_0 *v8; // r13
  int v9; // ebp
  RBX::SSAOLevel SSAOLevel; // eax
  __int64 v11; // rax
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  __int64 v14; // rax
  unsigned int v15; // eax
  RBX::Graphics::AdornRender *Adorn; // rax
  int v17; // ebp
  RBX::Profiler::Token v18; // r14
  uint64_t v19; // rbx
  __int64 v20; // rax
  _QWORD *v21; // rax
  bool v22; // zf
  __int64 v23; // rsi
  void (__fastcall *v24)(RBX::Graphics::DeviceContext *, __int64, _QWORD, __int64, RBX::Graphics::GlobalShaderData *, _QWORD); // rax
  RBX::Graphics::RenderQueueGroup *v25; // rbp
  __int64 v26; // rbp
  RBX::Graphics::DeviceContext *v27; // r13
  RBX::RenderPassStats *p_passScene; // r15
  int v29; // r14d
  char *v30; // rbx
  __int64 v31; // rbp
  __int64 v32; // rbp
  RBX::Graphics::RenderCamera *v33; // rbp
  RBX::Graphics::DeviceContext *v34; // rbx
  RBX::RenderPassStats *v35; // r13
  RBX::Profiler::Token v36; // rbp
  uint64_t v37; // r14
  __int64 *v38; // rax
  __int64 v39; // rcx
  RBX::Profiler::Token v40; // r14
  uint64_t v41; // r15
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  RBX::Graphics::VisualEngine *v45; // rsi
  RBX::Graphics::VisualEngine *v46; // rsi
  __int64 v47; // rax
  RBX::Graphics::SSAO *v48; // rbp
  RBX::Graphics::Framebuffer *v49; // r14
  RBX::RenderPassStats *v50; // r15
  RBX::Graphics::Texture *v51; // r13
  RBX::SSAOLevel v52; // eax
  RBX::Graphics::Texture *v53; // rdx
  __int64 v54; // rbp
  __int64 v55; // rbp
  RBX::Graphics::RenderQueueGroup *v56; // rbp
  RBX::Graphics::RenderQueueGroup *v57; // rbp
  RBX::Graphics::DeviceContext *v58; // r14
  char *v59; // r15
  RBX::Graphics::RenderQueueGroup *v60; // rbp
  RBX::RenderPassStats *v61; // rbx
  int v62; // r13d
  RBX::Graphics::RenderQueueGroup *v63; // rbp
  RBX::Profiler::Token v64; // rbp
  uint64_t v65; // r13
  const RBX::Graphics::RenderCamera *v66; // rbx
  RBX::RenderPassStats *v67; // r14
  RBX::Graphics::DeviceContext *v68; // r15
  RBX::Graphics::SceneManager *v69; // r12
  RBX::Graphics::VertexStreamer *VertexStreamer; // rax
  RBX::Graphics::RenderQueueGroup *v71; // rbp
  RBX::Graphics::VertexStreamer *v72; // rax
  RBX::RenderPassStats *p_pass3DAdorns; // rbp
  RBX::Graphics::VertexStreamer *v74; // rax
  RBX::Graphics::VertexStreamer *v75; // rax
  RBX::Graphics::VertexStreamer *v76; // rax
  RBX::Graphics::VertexStreamer *v77; // rax
  RBX::Graphics::VertexStreamer *v78; // rax
  RBX::Graphics::VertexStreamer *v79; // rax
  RBX::Graphics::VertexStreamer *v80; // rax
  RBX::Graphics::VertexStreamer *v81; // rax
  RBX::Graphics::VertexStreamer *v82; // rax
  RBX::Graphics::VertexStreamer *v83; // rax
  int ViewWidth; // eax
  RBX::RenderPassStats *v85; // rbx
  int v86; // r14d
  char v87; // r13
  const G3D::Matrix4 *v88; // rax
  float v89; // xmm4_4
  RBX::Graphics::RenderQueueGroup *v90; // rbp
  RBX::Graphics::VertexStreamer *v91; // r14
  unsigned int v92; // ebp
  unsigned int ViewHeight; // eax
  RBX::Profiler::Token v94; // r14
  uint64_t v95; // rbx
  uint64_t v96; // r13
  __int64 v97; // rax
  __int64 v98; // rax
  bool v99; // al
  float v100; // xmm2_4
  float v101; // xmm0_4
  float v102; // xmm1_4
  RBX::Profiler::Token v103; // r14
  RBX::Profiler::Token v104; // rbp
  uint64_t v105; // r13
  volatile signed __int32 *v106; // rbx
  volatile signed __int32 *v107; // r13
  RBX::Profiler::Token v108; // r14
  RBX::Profiler::Token v109; // rbp
  uint64_t v110; // r13
  volatile signed __int32 *v111; // rbx
  __int64 v112; // rax
  float v113; // xmm0_4
  RBX::Profiler::Token v114; // rbx
  RBX::Profiler::Token v115; // r14
  uint64_t v116; // rdx
  RBX::Graphics::DeviceContext *v117; // rsi
  unsigned __int64 v118; // rcx
  boost::shared_ptr<RBX::Graphics::RTPool::RT> v119; // rax
  volatile signed __int32 *v120; // rbp
  volatile signed __int32 *v121; // rbp
  int v122; // eax
  volatile signed __int32 *v123; // xmm0_8
  volatile signed __int32 *v124; // rbp
  volatile signed __int32 *v125; // rbp
  volatile signed __int32 *v126; // rbp
  float *v127; // rax
  __int64 *v128; // r13
  volatile signed __int32 *v129; // rbx
  RBX::Profiler::Token v130; // rbp
  RBX::Profiler::Token v131; // r14
  uint64_t v132; // rbx
  __int64 v133; // rdx
  RBX::Graphics::VisualEngine *v134; // rsi
  const RBX::Graphics::RenderCamera *v135; // r14
  RBX::Graphics::Framebuffer *v136; // rbp
  volatile signed __int32 *v137; // rbx
  __int64 v138; // rdx
  RBX::Graphics::VisualEngine *v139; // rsi
  boost::shared_ptr<RBX::Graphics::RTPool::RT> depthState; // [rsp+0h] [rbp-648h]
  char *src; // [rsp+18h] [rbp-630h]
  void *srca; // [rsp+18h] [rbp-630h]
  void *srcb; // [rsp+18h] [rbp-630h]
  volatile signed __int32 *srcc; // [rsp+18h] [rbp-630h]
  volatile signed __int32 *srcd; // [rsp+18h] [rbp-630h]
  volatile signed __int32 *srce; // [rsp+18h] [rbp-630h]
  __int64 v147; // [rsp+20h] [rbp-628h]
  __int64 v148; // [rsp+20h] [rbp-628h]
  volatile signed __int32 *v149; // [rsp+20h] [rbp-628h]
  __int64 v150; // [rsp+28h] [rbp-620h]
  volatile signed __int32 *v151; // [rsp+28h] [rbp-620h]
  volatile signed __int32 *v152; // [rsp+28h] [rbp-620h]
  RBX::SSAOLevel stats; // [rsp+30h] [rbp-618h]
  RBX::RenderPassStats *statsa; // [rsp+30h] [rbp-618h]
  float statsb; // [rsp+30h] [rbp-618h]
  float statsc; // [rsp+30h] [rbp-618h]
  int v157; // [rsp+38h] [rbp-610h]
  RBX::Graphics::DeviceContext *v158; // [rsp+38h] [rbp-610h]
  int token; // [rsp+48h] [rbp-600h]
  int tokena; // [rsp+48h] [rbp-600h]
  RBX::Profiler::Token tokenb; // [rsp+48h] [rbp-600h]
  RBX::Profiler::Token tokenc; // [rsp+48h] [rbp-600h]
  float linearFX; // [rsp+54h] [rbp-5F4h]
  float v164; // [rsp+54h] [rbp-5F4h]
  RBX::Graphics::RenderCamera *v165; // [rsp+58h] [rbp-5F0h]
  RBX::Profiler::Token v166; // [rsp+60h] [rbp-5E8h]
  RBX::PostFXLevel rtPool; // [rsp+68h] [rbp-5E0h]
  RBX::Graphics::BlendState v168; // [rsp+70h] [rbp-5D8h] BYREF
  uint64_t v169; // [rsp+88h] [rbp-5C0h]
  uint64_t enterTimestamp; // [rsp+90h] [rbp-5B8h]
  uint64_t v171; // [rsp+98h] [rbp-5B0h]
  __m128i v172; // [rsp+A0h] [rbp-5A8h]
  RBX::RenderStats *v173; // [rsp+B8h] [rbp-590h]
  RBX::Graphics::DepthState v174; // [rsp+C0h] [rbp-588h] BYREF
  RBX::FrameRateManager_0 *p_passUI; // [rsp+D0h] [rbp-578h]
  uint64_t v176; // [rsp+D8h] [rbp-570h]
  uint64_t v177; // [rsp+E0h] [rbp-568h]
  RBX::Graphics::Framebuffer *fb; // [rsp+E8h] [rbp-560h]
  int v179; // [rsp+F4h] [rbp-554h]
  RBX::Graphics::Framebuffer *targetFB; // [rsp+F8h] [rbp-550h]
  bool lowQuality[8]; // [rsp+100h] [rbp-548h] BYREF
  volatile signed __int32 *v182; // [rsp+108h] [rbp-540h]
  __int64 glowRT; // [rsp+110h] [rbp-538h] BYREF
  volatile signed __int32 *v184; // [rsp+118h] [rbp-530h]
  RBX::Graphics::GlobalShaderData dest; // [rsp+120h] [rbp-528h] BYREF
  RBX::Graphics::RenderCamera v186; // [rsp+410h] [rbp-238h] BYREF

  if ( *(_DWORD *)(*((_QWORD *)this + 116) + 96LL) == 2 )
    return;
  fb = mainFramebuffer;
  v8 = *(RBX::FrameRateManager_0 **)(*(_QWORD *)this + 1664LL);
  v173 = *(RBX::RenderStats **)(*(_QWORD *)this + 1744LL);
  rtPool = RBX::FrameRateManager::getPostFXLevel(v8);
  linearFX = *(float *)(*(_QWORD *)this + 2000LL);
  src = (char *)this + 108;
  RBX::Graphics::GlobalShaderData::setCamera((RBX::Graphics::GlobalShaderData *)((char *)this + 108), camera);
  v9 = *(_DWORD *)(*((_QWORD *)this + 116) + 96LL);
  if ( v9 == 1 )
  {
    SSAOLevel = RBX::FrameRateManager::getSSAOLevel(v8);
    LOBYTE(SSAOLevel) = SSAOLevel != RBX::SSAOLevel::ssaoNone;
    stats = SSAOLevel;
  }
  else
  {
    stats = RBX::SSAOLevel::ssaoNone;
  }
  v179 = *(_DWORD *)(*((_QWORD *)this + 9) + 336LL);
  v172.m128i_i32[0] = 0;
  if ( rtPool >= RBX::PostFXLevel::PostFx_Full && v9 == 1 )
  {
    v11 = *((_QWORD *)this + 120);
    if ( v11
      && *(_BYTE *)(v11 + 20)
      && *(float *)(v11 + 24) > 0.0
      && (v12 = (__m128)*(unsigned __int64 *)(v11 + 12),
          v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)&camera->direction.y, v12),
          (float)(fminf(
                    1.0,
                    fmaxf(
                      0.0,
                      _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                    + (float)((float)(camera->direction.x * *(float *)(v11 + 8)) + v13.m128_f32[0])))
                * fminf(1.0, fmaxf(0.0, 10.0 * v12.m128_f32[0]))) > 0.0) )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL));
      LOBYTE(v14) = *(_BYTE *)(v14 + 19) != 0;
      v172.m128i_i32[0] = v14;
    }
    else
    {
      v172.m128i_i32[0] = 0;
    }
  }
  LOBYTE(v171) = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL))
                          + 19);
  v15 = stats;
  LOBYTE(v15) = 1;
  if ( !(v172.m128i_i8[0] | (unsigned __int8)stats) )
    v15 = (*(_DWORD *)(*((_QWORD *)this + 9) + 336LL) & 4u) >> 2;
  v157 = *(_DWORD *)(*((_QWORD *)this + 9) + 336LL);
  LODWORD(enterTimestamp) = v15;
  targetFB = frameCaptureFB;
  v165 = (RBX::Graphics::RenderCamera *)camera;
  Adorn = RBX::Graphics::VisualEngine::getAdorn(*(RBX::Graphics::VisualEngine **)this);
  v150 = *((_QWORD *)Adorn + 36);
  v147 = *((_QWORD *)Adorn + 37);
  LOBYTE(v176) = v150 == v147;
  v17 = *(_DWORD *)(*((_QWORD *)this + 116) + 96LL);
  LOBYTE(v177) = v17 == 0;
  if ( !(_BYTE)byte_2AB85F0 && __cxa_guard_acquire(&byte_2AB85F0) )
  {
    qword_2AB85E8 = RBX::Profiler::getToken("Render", "Clear", -1);
    __cxa_guard_release(&byte_2AB85F0);
  }
  v18 = qword_2AB85E8;
  v19 = RBX::Profiler::enterRegion(qword_2AB85E8);
  RBX::Graphics::PassClear::PassClear((RBX::Graphics::PassClear *)&dest);
  LODWORD(dest.ViewProjection.elt[0][0]) = 17;
  *(_OWORD *)&dest.ViewProjection.elt[0][1] = *(_OWORD *)((char *)this + 92);
  dest.ViewRight.y = 0.0;
  v20 = *((_QWORD *)this + 116);
  if ( v150 != v147 || v17 || *(_DWORD *)(v20 + 100) < 2u )
  {
    v22 = *(_DWORD *)(v20 + 96) == 1;
    v23 = *(_QWORD *)(v20 + 40);
    v24 = (void (__fastcall *)(RBX::Graphics::DeviceContext *, __int64, _QWORD, __int64, RBX::Graphics::GlobalShaderData *, _QWORD))*((_QWORD *)context->_vptr$DeviceContext + 6);
    if ( v22 )
      v24(context, v23, 0, 17, &dest, 0);
    else
      v24(context, v23, 0, 1, &dest, 0);
  }
  else
  {
    RBX::Graphics::PassResolve::PassResolve((RBX::Graphics::PassResolve *)&v186);
    LODWORD(v186.position.x) = 1;
    v21 = (_QWORD *)*((_QWORD *)this + 116);
    *(_QWORD *)&v186.position.z = *(_QWORD *)(*v21 + 32LL);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, RBX::Graphics::GlobalShaderData *, RBX::Graphics::RenderCamera *))context->_vptr$DeviceContext
     + 6))(
      context,
      v21[5],
      0,
      0,
      &dest,
      &v186);
  }
  RBX::Profiler::leaveRegion(v18, v19);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))context->_vptr$DeviceContext + 12))(
    context,
    0,
    src,
    752);
  RBX::Graphics::VisualEngine::bindLightingResources(*(const RBX::Graphics::VisualEngine **)this, context);
  v25 = (RBX::Graphics::RenderQueueGroup *)*((_QWORD *)this + 9);
  if ( !(_BYTE)byte_2AB8820 && __cxa_guard_acquire(&byte_2AB8820) )
  {
    *(_QWORD *)&xmmword_2AB8970 = RBX::Profiler::getToken("Render", "Id_Opaque", -1);
    *((_QWORD *)&xmmword_2AB8970 + 1) = RBX::Profiler::getToken("GPU", "Id_Opaque", -1);
    __cxa_guard_release(&byte_2AB8820);
  }
  p_passUI = v8;
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB8970;
  RBX::Graphics::renderObjects(context, v25, &v173->passScene, (const RBX::Graphics::RenderTokens *)&dest);
  v26 = *((_QWORD *)this + 9);
  if ( !(_BYTE)byte_2AB8828 && __cxa_guard_acquire(&byte_2AB8828) )
  {
    *(_QWORD *)&xmmword_2AB8980 = RBX::Profiler::getToken("Render", "Id_Terrain", -1);
    *((_QWORD *)&xmmword_2AB8980 + 1) = RBX::Profiler::getToken("GPU", "Id_Terrain", -1);
    __cxa_guard_release(&byte_2AB8828);
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB8980;
  RBX::Graphics::renderObjects(
    context,
    (RBX::Graphics::RenderQueueGroup *)(v26 + 24),
    &v173->passScene,
    (const RBX::Graphics::RenderTokens *)&dest);
  token = *((_DWORD *)this + 125);
  v27 = context;
  p_passScene = &v173->passScene;
  v29 = *((_DWORD *)this + 126);
  *(_QWORD *)((char *)this + 500) = 0;
  v30 = (char *)this + 108;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v27->_vptr$DeviceContext + 12))(
    v27,
    0,
    src,
    752);
  v31 = *((_QWORD *)this + 9);
  if ( !(_BYTE)byte_2AB8830 && __cxa_guard_acquire(&byte_2AB8830) )
  {
    *(_QWORD *)&xmmword_2AB8990 = RBX::Profiler::getToken("Render", "Id_OpaqueCasters", -1);
    *((_QWORD *)&xmmword_2AB8990 + 1) = RBX::Profiler::getToken("GPU", "Id_OpaqueCasters", -1);
    __cxa_guard_release(&byte_2AB8830);
    v30 = (char *)this + 108;
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB8990;
  RBX::Graphics::renderObjects(
    v27,
    (RBX::Graphics::RenderQueueGroup *)(v31 + 72),
    p_passScene,
    (const RBX::Graphics::RenderTokens *)&dest);
  *((_DWORD *)this + 125) = token;
  *((_DWORD *)this + 126) = v29;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v27->_vptr$DeviceContext + 12))(
    v27,
    0,
    v30,
    752);
  v32 = *((_QWORD *)this + 9);
  if ( !(_BYTE)byte_2AB8838 && __cxa_guard_acquire(&byte_2AB8838) )
  {
    *(_QWORD *)&xmmword_2AB89A0 = RBX::Profiler::getToken("Render", "Id_Decals", -1);
    *((_QWORD *)&xmmword_2AB89A0 + 1) = RBX::Profiler::getToken("GPU", "Id_Decals", -1);
    __cxa_guard_release(&byte_2AB8838);
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB89A0;
  RBX::Graphics::renderObjects(
    v27,
    (RBX::Graphics::RenderQueueGroup *)(v32 + 48),
    p_passScene,
    (const RBX::Graphics::RenderTokens *)&dest);
  v33 = v165;
  v34 = v27;
  if ( *((_BYTE *)this + 88) )
    RBX::Graphics::Sky::render(*((RBX::Graphics::Sky **)this + 114), v27, v165, 0, 0);
  v35 = p_passScene;
  if ( *(_DWORD *)(*((_QWORD *)this + 116) + 96LL) == 1 )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v34->_vptr$DeviceContext + 7))(v34);
    if ( (v157 & 2) != 0 )
    {
      if ( !(_BYTE)byte_2AB8600 && __cxa_guard_acquire(&byte_2AB8600) )
      {
        qword_2AB85F8 = RBX::Profiler::getToken("GPU", "ResolveColor", -1);
        __cxa_guard_release(&byte_2AB8600);
      }
      v36 = qword_2AB85F8;
      v37 = RBX::Profiler::enterRegion(qword_2AB85F8);
      v38 = (__int64 *)*((_QWORD *)this + 116);
      v39 = *v38;
      if ( *((_DWORD *)v38 + 25) < 2u )
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD))v34->_vptr$DeviceContext
         + 3))(
          v34,
          *(_QWORD *)(v39 + 32),
          *(_QWORD *)v38[3],
          0,
          0);
      else
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64))v34->_vptr$DeviceContext + 4))(
          v34,
          *(_QWORD *)(v39 + 48),
          *(_QWORD *)(v38[3] + 16),
          1);
      RBX::Profiler::leaveRegion(v36, v37);
      v33 = v165;
    }
    if ( (_BYTE)enterTimestamp )
    {
      if ( !(_BYTE)byte_2AB8610 && __cxa_guard_acquire(&byte_2AB8610) )
      {
        qword_2AB8608 = RBX::Profiler::getToken("GPU", "LinearizeDepth", -1);
        __cxa_guard_release(&byte_2AB8610);
        v33 = v165;
      }
      v40 = qword_2AB8608;
      v41 = RBX::Profiler::enterRegion(qword_2AB8608);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))v34->_vptr$DeviceContext
       + 6))(
        v34,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 116) + 32LL) + 16LL),
        0,
        1,
        0,
        0);
      RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
        (RBX::Graphics::ScreenSpaceParams *)&dest,
        *(RBX::Graphics::Framebuffer **)(*(_QWORD *)(*((_QWORD *)this + 116) + 32LL) + 16LL));
      v42 = *(_QWORD *)((char *)this + 324);
      *(_QWORD *)&dest.ViewProjection.elt[1][0] = *(_QWORD *)&v33->projection.elt[2][2];
      *(_QWORD *)&dest.ViewProjection.elt[1][2] = v42;
      v43 = *((_QWORD *)this + 116);
      v44 = *(_QWORD *)(v43 + 8);
      if ( *(_DWORD *)(v43 + 100) < 2u )
      {
        *(_OWORD *)&v186.position.x = xmmword_3EA1A0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::RenderCamera *))v34->_vptr$DeviceContext
         + 13))(
          v34,
          0,
          v44,
          &v186);
        v46 = *(RBX::Graphics::VisualEngine **)this;
        LODWORD(v186.direction.y) = 1;
        *(_OWORD *)&v186.position.x = xmmword_3EAF10;
        v168.colorMask = 0;
        LOBYTE(v168.colorSrc) = 0;
        v168.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
        RBX::Graphics::ScreenSpaceEffect::render(
          v34,
          v46,
          "PassThroughVS",
          "LinearizeDepthFS",
          (const RBX::Graphics::ScreenSpaceParams *)&dest,
          (const RBX::Graphics::BlendState *)&v186,
          (const RBX::Graphics::DepthState *)&v168);
      }
      else
      {
        *(_OWORD *)&v186.position.x = xmmword_3EA1A0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, RBX::Graphics::RenderCamera *))v34->_vptr$DeviceContext
         + 13))(
          v34,
          4,
          v44,
          &v186);
        v45 = *(RBX::Graphics::VisualEngine **)this;
        LODWORD(v186.direction.y) = 1;
        *(_OWORD *)&v186.position.x = xmmword_3EAF10;
        v168.colorMask = 0;
        LOBYTE(v168.colorSrc) = 0;
        v168.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
        RBX::Graphics::ScreenSpaceEffect::render(
          v34,
          v45,
          "PassThroughVS",
          "LinearizeDepthAAFS",
          (const RBX::Graphics::ScreenSpaceParams *)&dest,
          (const RBX::Graphics::BlendState *)&v186,
          (const RBX::Graphics::DepthState *)&v168);
      }
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v34->_vptr$DeviceContext + 7))(v34);
      RBX::Profiler::leaveRegion(v40, v41);
    }
    if ( (_BYTE)stats )
      RBX::Graphics::SSAO::renderCompute(
        *((RBX::Graphics::SSAO **)this + 117),
        v34,
        *((RBX::Graphics::RTPool **)this + 115),
        **(RBX::Graphics::Texture ***)(*((_QWORD *)this + 116) + 32LL));
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, __int64, _QWORD, _QWORD))v34->_vptr$DeviceContext
     + 6))(
      v34,
      *(_QWORD *)(*((_QWORD *)this + 116) + 40LL),
      17,
      1,
      0,
      0);
    RBX::Graphics::VisualEngine::bindLightingResources(*(const RBX::Graphics::VisualEngine **)this, v34);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v34->_vptr$DeviceContext + 12))(
      v34,
      0,
      src,
      752);
    if ( (_BYTE)stats )
    {
      v47 = *((_QWORD *)this + 116);
      v48 = (RBX::Graphics::SSAO *)*((_QWORD *)this + 117);
      v49 = *(RBX::Graphics::Framebuffer **)(v47 + 40);
      v50 = v35;
      v51 = **(RBX::Graphics::Texture ***)(v47 + 32);
      v52 = RBX::FrameRateManager::getSSAOLevel(p_passUI);
      v53 = v51;
      v35 = v50;
      RBX::Graphics::SSAO::renderApply(v48, v34, v53, v49, v52 == RBX::SSAOLevel::ssaoFullBlank);
    }
  }
  v54 = *((_QWORD *)this + 9);
  if ( !(_BYTE)byte_2AB8840 && __cxa_guard_acquire(&byte_2AB8840) )
  {
    *(_QWORD *)&xmmword_2AB89B0 = RBX::Profiler::getToken("Render", "Id_OpaqueAdorns", -1);
    *((_QWORD *)&xmmword_2AB89B0 + 1) = RBX::Profiler::getToken("GPU", "Id_OpaqueAdorns", -1);
    __cxa_guard_release(&byte_2AB8840);
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB89B0;
  RBX::Graphics::renderObjects(
    v34,
    (RBX::Graphics::RenderQueueGroup *)(v54 + 96),
    v35,
    (const RBX::Graphics::RenderTokens *)&dest);
  v55 = *((_QWORD *)this + 9);
  if ( !(_BYTE)byte_2AB8848 && __cxa_guard_acquire(&byte_2AB8848) )
  {
    *(_QWORD *)&xmmword_2AB89C0 = RBX::Profiler::getToken("Render", "Id_Water", -1);
    *((_QWORD *)&xmmword_2AB89C0 + 1) = RBX::Profiler::getToken("GPU", "Id_Water", -1);
    __cxa_guard_release(&byte_2AB8848);
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB89C0;
  RBX::Graphics::renderObjects(
    v34,
    (RBX::Graphics::RenderQueueGroup *)(v55 + 120),
    v35,
    (const RBX::Graphics::RenderTokens *)&dest);
  v56 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 144LL);
  if ( !(_BYTE)byte_2AB8850 && __cxa_guard_acquire(&byte_2AB8850) )
  {
    *(_QWORD *)&xmmword_2AB89D0 = RBX::Profiler::getToken("Render", "Id_GlassTint", -1);
    *((_QWORD *)&xmmword_2AB89D0 + 1) = RBX::Profiler::getToken("GPU", "Id_GlassTint", -1);
    __cxa_guard_release(&byte_2AB8850);
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB89D0;
  RBX::Graphics::renderObjects(v34, v56, v35, (const RBX::Graphics::RenderTokens *)&dest);
  v57 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 168LL);
  v58 = v34;
  v59 = (char *)this + 108;
  if ( !(_BYTE)byte_2AB8858 && __cxa_guard_acquire(&byte_2AB8858) )
  {
    *(_QWORD *)&xmmword_2AB89E0 = RBX::Profiler::getToken("Render", "Id_Glass", -1);
    *((_QWORD *)&xmmword_2AB89E0 + 1) = RBX::Profiler::getToken("GPU", "Id_Glass", -1);
    __cxa_guard_release(&byte_2AB8858);
    v59 = (char *)this + 108;
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB89E0;
  RBX::Graphics::renderObjects(v34, v57, v35, (const RBX::Graphics::RenderTokens *)&dest);
  v60 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 192LL);
  if ( !(_BYTE)byte_2AB8860 && __cxa_guard_acquire(&byte_2AB8860) )
  {
    *(_QWORD *)&xmmword_2AB89F0 = RBX::Profiler::getToken("Render", "Id_Transparent", -1);
    *((_QWORD *)&xmmword_2AB89F0 + 1) = RBX::Profiler::getToken("GPU", "Id_Transparent", -1);
    __cxa_guard_release(&byte_2AB8860);
    v59 = (char *)this + 108;
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB89F0;
  RBX::Graphics::renderObjects(v34, v60, v35, (const RBX::Graphics::RenderTokens *)&dest);
  v61 = v35;
  v62 = *((_DWORD *)this + 125);
  tokena = *((_DWORD *)this + 126);
  *(_QWORD *)((char *)this + 500) = 0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v58->_vptr$DeviceContext + 12))(
    v58,
    0,
    v59,
    752);
  v63 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 216LL);
  if ( !(_BYTE)byte_2AB8868 && __cxa_guard_acquire(&byte_2AB8868) )
  {
    *(_QWORD *)&xmmword_2AB8A00 = RBX::Profiler::getToken("Render", "Id_TransparentCasters", -1);
    *((_QWORD *)&xmmword_2AB8A00 + 1) = RBX::Profiler::getToken("GPU", "Id_TransparentCasters", -1);
    __cxa_guard_release(&byte_2AB8868);
    v59 = (char *)this + 108;
  }
  *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB8A00;
  statsa = v61;
  RBX::Graphics::renderObjects(v58, v63, v61, (const RBX::Graphics::RenderTokens *)&dest);
  *((_DWORD *)this + 125) = v62;
  *((_DWORD *)this + 126) = tokena;
  v158 = v58;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v58->_vptr$DeviceContext + 12))(
    v58,
    0,
    v59,
    752);
  if ( !(_BYTE)byte_2AB8620 && __cxa_guard_acquire(&byte_2AB8620) )
  {
    qword_2AB8618 = RBX::Profiler::getToken("Render", "UI", -1);
    __cxa_guard_release(&byte_2AB8620);
  }
  v64 = qword_2AB8618;
  v65 = RBX::Profiler::enterRegion(qword_2AB8618);
  v66 = v165;
  if ( !(_BYTE)byte_2AB8630 && __cxa_guard_acquire(&byte_2AB8630) )
  {
    v169 = v65;
    qword_2AB8628 = RBX::Profiler::getToken("GPU", "UI", -1);
    __cxa_guard_release(&byte_2AB8630);
    v66 = v165;
    v65 = v169;
  }
  tokenb = qword_2AB8628;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8628);
  v67 = statsa;
  v68 = v158;
  v69 = this;
  VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
  p_passUI = (RBX::FrameRateManager_0 *)&v173->passUI;
  RBX::Graphics::VertexStreamer::render3D(VertexStreamer, v158, v66, &v173->passUI);
  if ( *((_BYTE *)this + 1080) )
  {
    v166 = v64;
    v71 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 264LL);
    v169 = v65;
    if ( !(_BYTE)byte_2AB8870 && __cxa_guard_acquire(&byte_2AB8870) )
    {
      *(_QWORD *)&xmmword_2AB8A10 = RBX::Profiler::getToken("Render", "Id_AlwaysOnTop", -1);
      *((_QWORD *)&xmmword_2AB8A10 + 1) = RBX::Profiler::getToken("GPU", "Id_AlwaysOnTop", -1);
      __cxa_guard_release(&byte_2AB8870);
      v66 = v165;
      v67 = statsa;
      v68 = v158;
      v69 = this;
    }
    *(_OWORD *)&dest.ViewProjection.elt[0][0] = xmmword_2AB8A10;
    RBX::Graphics::renderObjects(v68, v71, v67, (const RBX::Graphics::RenderTokens *)&dest);
    v72 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    p_pass3DAdorns = &v173->pass3DAdorns;
    RBX::Graphics::VertexStreamer::render3DNoDepth(v72, v68, v66, &v173->pass3DAdorns, 0);
    v74 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v74, v68, v66, p_pass3DAdorns, 1);
    v75 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v75, v68, v66, p_pass3DAdorns, 2);
    v76 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v76, v68, v66, p_pass3DAdorns, 3);
    v77 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v77, v68, v66, p_pass3DAdorns, 4);
    v78 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v78, v68, v66, p_pass3DAdorns, 5);
    v79 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v79, v68, v66, p_pass3DAdorns, 6);
    v80 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v80, v68, v66, p_pass3DAdorns, 7);
    v81 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v81, v68, v66, p_pass3DAdorns, 8);
    v82 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v82, v68, v66, p_pass3DAdorns, 9);
    v83 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v83, v68, v66, p_pass3DAdorns, 10);
    memcpy(&dest, src, sizeof(dest));
    ViewWidth = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)v69);
    v85 = (RBX::RenderPassStats *)p_passUI;
    v86 = ViewWidth;
    LODWORD(p_pass3DAdorns) = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)v69);
    v87 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v69 + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)v69 + 8LL))
                   + 57);
    RBX::Graphics::RenderCamera::RenderCamera(&v186);
    v88 = G3D::Matrix4::identity();
    RBX::Graphics::RenderCamera::setViewMatrix(&v186, v88);
    RBX::Graphics::RenderCamera::setProjectionOrtho(&v186, (float)(int)p_pass3DAdorns, -1.0, 1.0, v89, v87);
    RBX::Graphics::GlobalShaderData::setCamera(&dest, &v186);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64, float))v68->_vptr$DeviceContext
     + 12))(
      v68,
      0,
      &dest,
      752,
      (float)v86);
    v90 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)v69 + 9) + 288LL);
    if ( !(_BYTE)byte_2AB8878 && __cxa_guard_acquire(&byte_2AB8878) )
    {
      qword_2AB8A20 = RBX::Profiler::getToken("Render", "Id_Screen", -1);
      qword_2AB8A28 = RBX::Profiler::getToken("GPU", "Id_Screen", -1);
      __cxa_guard_release(&byte_2AB8878);
      v68 = v158;
      v85 = (RBX::RenderPassStats *)p_passUI;
      v69 = this;
    }
    *(_QWORD *)&v186.position.x = qword_2AB8A20;
    *(_QWORD *)&v186.position.z = qword_2AB8A28;
    RBX::Graphics::renderObjects(v68, v90, v85, (const RBX::Graphics::RenderTokens *)&v186);
    v91 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)v69);
    v92 = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)v69);
    ViewHeight = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)v69);
    RBX::Graphics::VertexStreamer::render2D(v91, v68, v92, ViewHeight, v85, 0);
    v66 = v165;
    v67 = statsa;
    v64 = v166;
    v65 = v169;
  }
  RBX::Profiler::leaveRegion(tokenb, enterTimestamp);
  RBX::Profiler::leaveRegion(v64, v65);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v68->_vptr$DeviceContext + 7))(v68);
  if ( v150 != v147 )
  {
    RBX::Graphics::PassClear::PassClear((RBX::Graphics::PassClear *)&dest);
    LODWORD(dest.ViewProjection.elt[0][0]) = 16;
    dest.ViewRight.y = 0.0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, __int64, RBX::Graphics::GlobalShaderData *, _QWORD))v68->_vptr$DeviceContext
     + 6))(
      v68,
      *(_QWORD *)(*((_QWORD *)v69 + 116) + 40LL),
      1,
      1,
      &dest,
      0);
    RBX::Graphics::VisualEngine::bindLightingResources(*(const RBX::Graphics::VisualEngine **)v69, v68);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v68->_vptr$DeviceContext + 12))(
      v68,
      0,
      src,
      752);
    v64 = *((_QWORD *)v69 + 9) + 240LL;
    if ( !(_BYTE)byte_2AB8880 && __cxa_guard_acquire(&byte_2AB8880) )
    {
      qword_2AB8A30 = RBX::Profiler::getToken("Render", "Id_OnTopWithDepth", -1);
      qword_2AB8A38 = RBX::Profiler::getToken("GPU", "Id_OnTopWithDepth", -1);
      __cxa_guard_release(&byte_2AB8880);
      v66 = v165;
      v67 = statsa;
      v68 = v158;
      v69 = this;
    }
    *(_QWORD *)&v186.position.x = qword_2AB8A30;
    *(_QWORD *)&v186.position.z = qword_2AB8A38;
    RBX::Graphics::renderObjects(
      v68,
      (RBX::Graphics::RenderQueueGroup *)v64,
      v67,
      (const RBX::Graphics::RenderTokens *)&v186);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v68->_vptr$DeviceContext + 7))(v68);
  }
  if ( !(v176 & (unsigned __int8)v177 | (*(_DWORD *)(*((_QWORD *)v69 + 116) + 100LL) < 2u)) )
  {
    if ( !(_BYTE)byte_2AB8640 && __cxa_guard_acquire(&byte_2AB8640) )
    {
      qword_2AB8638 = RBX::Profiler::getToken("Render", "MSAA", -1);
      __cxa_guard_release(&byte_2AB8640);
      v68 = v158;
      v69 = this;
    }
    v94 = qword_2AB8638;
    v95 = RBX::Profiler::enterRegion(qword_2AB8638);
    if ( !(_BYTE)byte_2AB8650 && __cxa_guard_acquire(&byte_2AB8650) )
    {
      qword_2AB8648 = RBX::Profiler::getToken("GPU", "MSAA", -1);
      __cxa_guard_release(&byte_2AB8650);
      v68 = v158;
      v69 = this;
    }
    v64 = qword_2AB8648;
    v96 = RBX::Profiler::enterRegion(qword_2AB8648);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64))v68->_vptr$DeviceContext + 4))(
      v68,
      *(_QWORD *)(**((_QWORD **)v69 + 116) + 48LL),
      *(_QWORD *)(**((_QWORD **)v69 + 116) + 32LL),
      1);
    RBX::Profiler::leaveRegion(v64, v96);
    RBX::Profiler::leaveRegion(v94, v95);
    v66 = v165;
  }
  if ( (v179 & 1) != 0 || (v97 = *((_QWORD *)v69 + 118), *(_BYTE *)(v97 + 12)) && *(float *)(v97 + 16) > 0.000099999997 )
    LOBYTE(v64) = rtPool > RBX::PostFXLevel::PostFx_None;
  else
    LODWORD(v64) = 0;
  v99 = RBX::Graphics::VisualEngine::isHdr(*(const RBX::Graphics::VisualEngine **)v69)
     && (v98 = *((_QWORD *)v69 + 118), *(float *)(v98 + 16) > 0.0)
     && *(float *)(v98 + 24) < 4.0;
  LOBYTE(v64) = v99 | v64;
  v100 = *((float *)v69 + 217) - v66->position.y;
  v101 = *((float *)v69 + 218) - v66->position.z;
  v102 = *((float *)v69 + 219) - v66->direction.x;
  statsb = 1.0;
  *((float *)v69 + 222) = fminf(
                            1.0,
                            fmaxf(
                              0.0,
                              fmaxf(
                                *((float *)v69 + 222),
                                fmaxf(
                                  fsqrt(
                                    (float)(v101 * v101)
                                  + (float)((float)(v100 * v100)
                                          + (float)((float)(*((float *)v69 + 216) - v66->position.x)
                                                  * (float)(*((float *)v69 + 216) - v66->position.x)))),
                                  fsqrt(
                                    (float)((float)(*((float *)v69 + 221) - v66->direction.z)
                                          * (float)(*((float *)v69 + 221) - v66->direction.z))
                                  + (float)((float)((float)(*((float *)v69 + 220) - v66->direction.y)
                                                  * (float)(*((float *)v69 + 220) - v66->direction.y))
                                          + (float)(v102 * v102)))
                                * 3.0))
                            + -0.0625));
  *((_DWORD *)v69 + 218) = LODWORD(v66->position.z);
  *((_QWORD *)v69 + 108) = *(_QWORD *)&v66->position.x;
  *(_QWORD *)((char *)v69 + 876) = *(_QWORD *)&v66->direction.x;
  *((_DWORD *)v69 + 221) = LODWORD(v66->direction.z);
  LODWORD(enterTimestamp) = v64;
  if ( (_BYTE)v64 == 1 )
  {
    if ( !(_BYTE)byte_2AB8660 && __cxa_guard_acquire(&byte_2AB8660) )
    {
      qword_2AB8658 = RBX::Profiler::getToken("Render", "Glow", -1);
      __cxa_guard_release(&byte_2AB8660);
      v68 = v158;
      v69 = this;
    }
    v103 = qword_2AB8658;
    srca = (void *)RBX::Profiler::enterRegion(qword_2AB8658);
    if ( !(_BYTE)byte_2AB8670 && __cxa_guard_acquire(&byte_2AB8670) )
    {
      qword_2AB8668 = RBX::Profiler::getToken("GPU", "Glow", -1);
      __cxa_guard_release(&byte_2AB8670);
      v68 = v158;
      v69 = this;
    }
    v104 = qword_2AB8668;
    v105 = RBX::Profiler::enterRegion(qword_2AB8668);
    *(float *)&depthState.pn.pi_ = linearFX;
    RBX::Graphics::Glow::compute(
      (RBX::Graphics::Glow *)&dest,
      *((RBX::Graphics::DeviceContext **)v69 + 118),
      (RBX::Graphics::Texture *)v68,
      (RBX::PostFXLevel)***((_QWORD ***)v69 + 116),
      (RBX::Graphics::RTPool *)(unsigned int)rtPool,
      *((float *)v69 + 222),
      *((_QWORD *)v69 + 115),
      (RBX::LightingTechnology_0)(unsigned __int8)v171);
    v106 = *(volatile signed __int32 **)&dest.ViewProjection.elt[0][2];
    v148 = *(_QWORD *)&dest.ViewProjection.elt[0][0];
    RBX::Profiler::leaveRegion(v104, v105);
    RBX::Profiler::leaveRegion(v103, (uint64_t)srca);
    v107 = v106;
    if ( v172.m128i_i8[0] )
      goto LABEL_78;
LABEL_82:
    tokenc = 0;
    v111 = 0;
    goto LABEL_83;
  }
  v148 = 0;
  v107 = 0;
  if ( !v172.m128i_i8[0] )
    goto LABEL_82;
LABEL_78:
  v151 = v107;
  if ( !(_BYTE)byte_2AB8680 && __cxa_guard_acquire(&byte_2AB8680) )
  {
    qword_2AB8678 = RBX::Profiler::getToken("Render", "SunRays", -1);
    __cxa_guard_release(&byte_2AB8680);
    v68 = v158;
    v69 = this;
  }
  v108 = qword_2AB8678;
  srcb = (void *)RBX::Profiler::enterRegion(qword_2AB8678);
  if ( !(_BYTE)byte_2AB8690 && __cxa_guard_acquire(&byte_2AB8690) )
  {
    qword_2AB8688 = RBX::Profiler::getToken("GPU", "SunRays", -1);
    __cxa_guard_release(&byte_2AB8690);
    v68 = v158;
    v69 = this;
  }
  v109 = qword_2AB8688;
  v110 = RBX::Profiler::enterRegion(qword_2AB8688);
  depthState.px = (boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *)v165;
  RBX::Graphics::SunRays::compute(
    (RBX::Graphics::SunRays *)&dest,
    *((RBX::Graphics::DeviceContext **)v69 + 120),
    (RBX::Graphics::Texture *)v68,
    **(RBX::Graphics::RTPool ***)(*((_QWORD *)v69 + 116) + 32LL),
    (RBX::LightingTechnology_0)*((_QWORD *)v69 + 115),
    (const RBX::Graphics::RenderCamera *)LODWORD(linearFX));
  v111 = *(volatile signed __int32 **)&dest.ViewProjection.elt[0][2];
  tokenc = *(_QWORD *)&dest.ViewProjection.elt[0][0];
  RBX::Profiler::leaveRegion(v109, v110);
  RBX::Profiler::leaveRegion(v108, (uint64_t)srcb);
  v107 = v151;
LABEL_83:
  v112 = *((_QWORD *)v69 + 119);
  v172 = 0;
  if ( *(_BYTE *)(v112 + 8) )
  {
    v113 = fmaxf(0.0, (float)(*(float *)(v112 + 12) * 0.125) * 0.66666669);
    if ( v113 > 1.0 || (statsb = v113, v113 > 0.0) )
    {
      srcc = v111;
      if ( !(_BYTE)byte_2AB86A0 && __cxa_guard_acquire(&byte_2AB86A0) )
      {
        qword_2AB8698 = RBX::Profiler::getToken("Render", "BlurFx", -1);
        __cxa_guard_release(&byte_2AB86A0);
        v68 = v158;
        v69 = this;
      }
      v114 = qword_2AB8698;
      v177 = RBX::Profiler::enterRegion(qword_2AB8698);
      if ( !(_BYTE)byte_2AB86B0 && __cxa_guard_acquire(&byte_2AB86B0) )
      {
        qword_2AB86A8 = RBX::Profiler::getToken("GPU", "BlurFx", -1);
        __cxa_guard_release(&byte_2AB86B0);
        v68 = v158;
        v69 = this;
      }
      v115 = qword_2AB86A8;
      v116 = RBX::Profiler::enterRegion(qword_2AB86A8);
      v117 = (RBX::Graphics::DeviceContext *)*((_QWORD *)v69 + 119);
      v118 = ***((_QWORD ***)v69 + 116);
      glowRT = v148;
      v184 = v107;
      if ( v107 )
        _InterlockedAdd(v107 + 2, 1u);
      v176 = v116;
      *(_QWORD *)lowQuality = tokenc;
      v182 = srcc;
      if ( srcc )
        _InterlockedAdd(srcc + 2, 1u);
      LODWORD(depthState.pn.pi_) = (unsigned __int8)v171;
      LODWORD(depthState.px) = rtPool < RBX::PostFXLevel::PostFx_Medium;
      v119 = RBX::Graphics::Blur::render(
               (RBX::Graphics::Blur *)&dest,
               v117,
               (RBX::Graphics::Texture *)v68,
               (boost::shared_ptr<RBX::Graphics::RTPool::RT>)__PAIR128__(&glowRT, v118),
               depthState,
               *(float *)(*((_QWORD *)v69 + 118) + 4LL),
               *((float *)v69 + 215),
               (bool)lowQuality,
               SLOBYTE(linearFX),
               (RBX::LightingTechnology_0)srcc);
      v172 = *(__m128i *)&dest.ViewProjection.elt[0][0];
      *(_OWORD *)&dest.ViewProjection.elt[0][0] = 0;
      v120 = v182;
      if ( v182 )
      {
        if ( !_InterlockedSub(v182 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::DeviceContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v120 + 16LL))(
            v120,
            v117,
            v119.pn.pi_);
          if ( !_InterlockedSub(v120 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 24LL))(v120);
        }
      }
      v121 = v184;
      if ( v184 )
      {
        if ( !_InterlockedSub(v184 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::DeviceContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v121 + 16LL))(
            v121,
            v117,
            v119.pn.pi_);
          if ( !_InterlockedSub(v121 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 24LL))(v121);
        }
      }
      if ( statsb >= 1.0 )
      {
        if ( v107 )
        {
          if ( !_InterlockedSub(v107 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::DeviceContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v107 + 16LL))(
              v107,
              v117,
              v119.pn.pi_);
            if ( !_InterlockedSub(v107 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v107 + 24LL))(v107);
          }
        }
        if ( srcd )
        {
          if ( !_InterlockedSub(srcd + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::DeviceContext *, boost::detail::sp_counted_base *))(*(_QWORD *)srcd + 16LL))(
              srcd,
              v117,
              v119.pn.pi_);
            if ( !_InterlockedSub(srcd + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)srcd + 24LL))(srcd);
          }
        }
        tokenc = 0;
        srcd = 0;
        v148 = 0;
        v107 = 0;
      }
      RBX::Profiler::leaveRegion(v115, v176);
      RBX::Profiler::leaveRegion(v114, v177);
      v111 = srcd;
      goto LABEL_113;
    }
  }
  else
  {
    v113 = 0.0;
  }
  statsb = v113;
LABEL_113:
  dest.ViewProjection.elt[0][0] = 0.0;
  v152 = v107;
  srce = v111;
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)&dest.ViewProjection.elt[0][1]);
  dest.SkyAmbient.y = 0.0;
  memset(&dest.ViewRight.y, 0, 24);
  memset(&dest.ViewDir, 0, 28);
  memset(&dest.AmbientColor, 0, 17);
  v122 = 2 * RBX::Graphics::VisualEngine::isHdr(*(const RBX::Graphics::VisualEngine **)v69) + 4;
  if ( rtPool >= RBX::PostFXLevel::PostFx_Medium )
    v122 = 4;
  if ( !(_BYTE)enterTimestamp )
    v122 = 4;
  LODWORD(dest.ViewProjection.elt[0][0]) |= v122 | (*((float *)v69 + 26) <= 0.99);
  dest.SkyAmbient.y = linearFX;
  v123 = (volatile signed __int32 *)_mm_shuffle_epi32(v172, 78).m128i_u64[0];
  if ( v123 )
    _InterlockedAdd(v123 + 2, 1u);
  v124 = *(volatile signed __int32 **)&dest.ViewUp.x;
  *(__m128i *)&dest.ViewRight.z = v172;
  if ( v124 )
  {
    if ( !_InterlockedSub(v124 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v124 + 16LL))(v124);
      if ( !_InterlockedSub(v124 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v124 + 24LL))(v124);
    }
  }
  dest.ViewUp.z = statsb;
  if ( v111 )
    _InterlockedAdd(v111 + 2, 1u);
  *(_QWORD *)&dest.AmbientColor.x = tokenc;
  v125 = *(volatile signed __int32 **)&dest.AmbientColor.z;
  *(_QWORD *)&dest.AmbientColor.z = v111;
  if ( v125 )
  {
    if ( !_InterlockedSub(v125 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v125 + 16LL))(v125);
      if ( !_InterlockedSub(v125 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v125 + 24LL))(v125);
    }
  }
  LOBYTE(dest.SkyAmbient.x) = v171;
  if ( v107 )
    _InterlockedAdd(v107 + 2, 1u);
  *(_QWORD *)&dest.ViewDir.x = v148;
  v126 = *(volatile signed __int32 **)&dest.ViewDir.z;
  *(_QWORD *)&dest.ViewDir.z = v107;
  if ( v126 )
  {
    if ( !_InterlockedSub(v126 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v126 + 16LL))(v126);
      if ( !_InterlockedSub(v126 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v126 + 24LL))(v126);
    }
  }
  v127 = (float *)*((_QWORD *)v69 + 118);
  dest.CameraPosition.x = v127[1];
  dest.CameraPosition.y = v127[6];
  dest.CameraPosition.z = v127[4];
  RBX::Graphics::ColorCorrection::getColorTransform(
    (RBX::Matrix4 *)&v186,
    *((RBX::Graphics::ColorCorrection **)v69 + 122));
  *(_OWORD *)&dest.ViewProjection.elt[3][1] = *(_OWORD *)&v186.view.elt[1][2];
  *(_OWORD *)&dest.ViewProjection.elt[2][1] = *(_OWORD *)&v186.view.elt[0][2];
  *(_OWORD *)&dest.ViewProjection.elt[1][1] = *(_OWORD *)&v186.direction.y;
  *(_OWORD *)&dest.ViewProjection.elt[0][1] = *(_OWORD *)&v186.position.x;
  dest.ViewRight.y = *((float *)v69 + 215);
  v164 = *(float *)(*(_QWORD *)v69 + 1920LL);
  statsc = (float)dword_2869CC8 / 100.0;
  if ( v164 < statsc )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD, boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *, _DWORD))v68->_vptr$DeviceContext
     + 6))(
      v68,
      fb,
      0,
      1,
      0,
      0,
      depthState.px,
      depthState.pn.pi_);
    v135 = v165;
    v136 = targetFB;
    v137 = 0;
    RBX::Graphics::ScreenSpaceEffect::imageProcess(
      v68,
      *(RBX::Graphics::VisualEngine **)v69,
      ***((RBX::Graphics::Texture ****)v69 + 116),
      (const RBX::Graphics::ScreenSpaceEffect::ImageProcessParams *)&dest,
      fb);
    v128 = 0;
  }
  else
  {
    RBX::Graphics::RTPool::getRT(
      (boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&v186,
      *((RBX::Graphics::RTPool **)v69 + 115),
      *(_DWORD *)(***((_QWORD ***)v69 + 116) + 64LL),
      *(_DWORD *)(***((_QWORD ***)v69 + 116) + 68LL),
      1u,
      *(_DWORD *)(***((_QWORD ***)v69 + 116) + 60LL));
    v128 = *(__int64 **)&v186.position.x;
    v129 = *(volatile signed __int32 **)&v186.position.z;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD, boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *, _DWORD))v68->_vptr$DeviceContext
     + 6))(
      v68,
      *(_QWORD *)(*(_QWORD *)&v186.position.x + 16LL),
      0,
      1,
      0,
      0,
      depthState.px,
      depthState.pn.pi_);
    RBX::Graphics::ScreenSpaceEffect::imageProcess(
      v68,
      *(RBX::Graphics::VisualEngine **)v69,
      ***((RBX::Graphics::Texture ****)v69 + 116),
      (const RBX::Graphics::ScreenSpaceEffect::ImageProcessParams *)&dest,
      (RBX::Graphics::Framebuffer *)v128[2]);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v68->_vptr$DeviceContext + 7))(v68);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD))v68->_vptr$DeviceContext
     + 6))(
      v68,
      fb,
      0,
      1,
      0,
      0);
    v149 = v129;
    if ( !(_BYTE)byte_2AB86C0 && __cxa_guard_acquire(&byte_2AB86C0) )
    {
      qword_2AB86B8 = RBX::Profiler::getToken("Render", "RetinaBlit", -1);
      __cxa_guard_release(&byte_2AB86C0);
      v68 = v158;
      v69 = this;
    }
    v130 = qword_2AB86B8;
    v171 = RBX::Profiler::enterRegion(qword_2AB86B8);
    if ( !(_BYTE)byte_2AB86D0 && __cxa_guard_acquire(&byte_2AB86D0) )
    {
      qword_2AB86C8 = RBX::Profiler::getToken("GPU", "RetinaBlit", -1);
      __cxa_guard_release(&byte_2AB86D0);
      v68 = v158;
      v69 = this;
    }
    v131 = qword_2AB86C8;
    v132 = RBX::Profiler::enterRegion(qword_2AB86C8);
    RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams((RBX::Graphics::ScreenSpaceParams *)&v186, fb);
    v133 = *v128;
    *(_OWORD *)&v168.colorMask = xmmword_3EB2F0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::BlendState *))v68->_vptr$DeviceContext
     + 13))(
      v68,
      0,
      v133,
      &v168);
    v134 = *(RBX::Graphics::VisualEngine **)v69;
    v168.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&v168.colorMask = xmmword_3EAF10;
    v174.function = RBX::Graphics::DepthState::Function::Function_Always;
    v174.write = 0;
    v174.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    RBX::Graphics::ScreenSpaceEffect::render(
      v68,
      v134,
      "PassThroughVS",
      "PassThroughFS",
      (const RBX::Graphics::ScreenSpaceParams *)&v186,
      &v168,
      &v174);
    RBX::Profiler::leaveRegion(v131, v132);
    RBX::Profiler::leaveRegion(v130, v171);
    v135 = v165;
    v136 = targetFB;
    v137 = v149;
  }
  RBX::Graphics::SceneManager::renderUI(v69, v68, v135, v173);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v68->_vptr$DeviceContext + 7))(v68);
  if ( v136 )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD))v68->_vptr$DeviceContext
     + 6))(
      v68,
      v136,
      0,
      1,
      0,
      0);
    if ( v164 < statsc )
    {
      RBX::Graphics::ScreenSpaceEffect::imageProcess(
        v68,
        *(RBX::Graphics::VisualEngine **)v69,
        ***((RBX::Graphics::Texture ****)v69 + 116),
        (const RBX::Graphics::ScreenSpaceEffect::ImageProcessParams *)&dest,
        v136);
    }
    else
    {
      RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams((RBX::Graphics::ScreenSpaceParams *)&v186, v136);
      v138 = *v128;
      *(_OWORD *)&v168.colorMask = xmmword_3EB2F0;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::BlendState *))v68->_vptr$DeviceContext
       + 13))(
        v68,
        0,
        v138,
        &v168);
      v139 = *(RBX::Graphics::VisualEngine **)v69;
      v168.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
      *(_OWORD *)&v168.colorMask = xmmword_3EAF10;
      v174.function = RBX::Graphics::DepthState::Function::Function_Always;
      v174.write = 0;
      v174.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
      RBX::Graphics::ScreenSpaceEffect::render(
        v68,
        v139,
        "PassThroughVS",
        "PassThroughFS",
        (const RBX::Graphics::ScreenSpaceParams *)&v186,
        &v168,
        &v174);
    }
    RBX::Graphics::SceneManager::renderUI(v69, v68, v135, v173);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v68->_vptr$DeviceContext + 7))(v68);
  }
  if ( v137 )
  {
    if ( !_InterlockedSub(v137 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v137 + 16LL))(v137);
      if ( !_InterlockedSub(v137 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v137 + 24LL))(v137);
    }
  }
  RBX::Graphics::ScreenSpaceEffect::ImageProcessParams::~ImageProcessParams((RBX::Graphics::ScreenSpaceEffect::ImageProcessParams *)&dest);
  if ( v123 )
  {
    if ( !_InterlockedSub(v123 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 16LL))(v123);
      if ( !_InterlockedSub(v123 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 24LL))(v123);
    }
  }
  if ( srce )
  {
    if ( !_InterlockedSub(srce + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)srce + 16LL))(srce);
      if ( !_InterlockedSub(srce + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)srce + 24LL))(srce);
    }
  }
  if ( v152 && !_InterlockedSub(v152 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v152 + 16LL))(v152);
    if ( !_InterlockedSub(v152 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v152 + 24LL))(v152);
  }
}


// Address: 0x1fb3490 | Name: _ZN3RBX8Graphics12SceneManager9renderEndEv
void __fastcall RBX::Graphics::SceneManager::renderEnd(RBX::Graphics::SceneManager *this)
{
  __int64 v1; // rbx
  RBX::Graphics::VertexStreamer *VertexStreamer; // rax
  unsigned __int64 v3; // rdx

  v1 = *(_QWORD *)(*(_QWORD *)this + 1744LL);
  RBX::Graphics::RenderQueue::clear(*((RBX::Graphics::RenderQueue **)this + 9));
  VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
  RBX::Graphics::VertexStreamer::renderFinish(VertexStreamer);
  v3 = (*(_DWORD *)(v1 + 72) + *(_DWORD *)(v1 + 56) + (unsigned int)*(_QWORD *)(v1 + 24) + *(_DWORD *)(v1 + 40))
     | ((unsigned __int64)(unsigned int)(*(_DWORD *)(v1 + 76)
                                       + *(_DWORD *)(v1 + 60)
                                       + *(_DWORD *)(v1 + 44)
                                       + HIDWORD(*(_QWORD *)(v1 + 24))) << 32);
  *(_QWORD *)v1 = ((unsigned __int64)(unsigned int)(*(_DWORD *)(v1 + 68)
                                                  + *(_DWORD *)(v1 + 52)
                                                  + *(_DWORD *)(v1 + 36)
                                                  + HIDWORD(*(_QWORD *)(v1 + 16))) << 32)
                | (*(_DWORD *)(v1 + 64)
                 + *(_DWORD *)(v1 + 48)
                 + (unsigned int)*(_QWORD *)(v1 + 16)
                 + *(_DWORD *)(v1 + 32));
  *(_QWORD *)(v1 + 8) = v3;
}


// Address: 0x1fb3510 | Name: _ZNK3RBX8Graphics12SceneManager13pickShadowMapEi
RBX::Graphics::ShadowMap *__fastcall RBX::Graphics::SceneManager::pickShadowMap(
        const RBX::Graphics::SceneManager *this,
        int qualityLevel)
{
  RBX::Graphics::ShadowMap *result; // rax

  if ( qualityLevel < 14 || (result = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 125)) == 0 )
  {
    if ( qualityLevel < 6 )
      return (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 123);
    result = (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 124);
    if ( !result )
      return (RBX::Graphics::ShadowMap *)*((_QWORD *)this + 123);
  }
  return result;
}


// Address: 0x1fb3540 | Name: _ZN3RBX8Graphics12SceneManager15renderShadowMapEPNS0_13DeviceContextEPNS0_9ShadowMapE
void __fastcall RBX::Graphics::SceneManager::renderShadowMap(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::ShadowMap *shadowMap)
{
  float v3; // xmm8_4
  RBX::Graphics::ShadowMap *v4; // rbx
  int v6; // ecx
  float v7; // xmm0_4
  const RBX::Vector3 *v8; // rdx
  RBX::Graphics::SpatialHashedScene *v9; // rdi
  RBX::Profiler::Token v10; // r12
  uint64_t v11; // r15
  _QWORD *v12; // rbx
  _QWORD *i; // rbp
  RBX::Graphics::DeviceContext *v14; // r13
  RBX::Graphics::ShadowMap *v15; // r12
  char v16; // r15
  int v17; // r15d
  __int64 v18; // rbx
  RBX::RenderPassStats *v19; // rbp
  RBX::Profiler::Token v20; // rbp
  uint64_t v21; // rax
  RBX::Graphics::ShaderManager *v22; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> Program; // rax
  __int64 v24; // rsi
  float **v25; // rcx
  float *v26; // r13
  float v27; // xmm0_4
  __int64 *v28; // rax
  volatile signed __int32 *v29; // rbp
  float **v32; // [rsp+58h] [rbp-4C0h]
  uint64_t enterTimestamp; // [rsp+68h] [rbp-4B0h]
  RBX::Profiler::Token token; // [rsp+70h] [rbp-4A8h]
  uint64_t v35; // [rsp+78h] [rbp-4A0h]
  RBX::Profiler::Token v36; // [rsp+80h] [rbp-498h]
  uint64_t v37; // [rsp+88h] [rbp-490h]
  RBX::Profiler::Token v38; // [rsp+90h] [rbp-488h]
  float **v39; // [rsp+98h] [rbp-480h]
  G3D::Vector3 v40; // [rsp+A0h] [rbp-478h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-468h]
  volatile signed __int32 *v42; // [rsp+B8h] [rbp-460h]
  RBX::Vector3 center; // [rsp+C0h] [rbp-458h] BYREF
  RBX::Graphics::PassClear lastCol; // [rsp+D0h] [rbp-448h] BYREF
  RBX::Graphics::ScreenSpaceParams v45; // [rsp+120h] [rbp-3F8h] BYREF
  G3D::Matrix4 other; // [rsp+1A8h] [rbp-370h] BYREF
  G3D::Matrix4 v47; // [rsp+1E8h] [rbp-330h] BYREF
  G3D::Matrix4 v48; // [rsp+228h] [rbp-2F0h] BYREF
  G3D::Matrix4 v49; // [rsp+268h] [rbp-2B0h] BYREF
  G3D::Matrix4 v50; // [rsp+2A8h] [rbp-270h] BYREF
  RBX::Graphics::RenderCamera camera; // [rsp+2E8h] [rbp-230h] BYREF

  v4 = shadowMap;
  if ( !(_BYTE)byte_2AB86E0 && __cxa_guard_acquire(&byte_2AB86E0) )
  {
    qword_2AB86D8 = RBX::Profiler::getToken("Render", "renderShadowMap", -1);
    __cxa_guard_release(&byte_2AB86E0);
    v4 = shadowMap;
  }
  v38 = qword_2AB86D8;
  v37 = RBX::Profiler::enterRegion(qword_2AB86D8);
  if ( !(_BYTE)byte_2AB86F0 && __cxa_guard_acquire(&byte_2AB86F0) )
  {
    qword_2AB86E8 = RBX::Profiler::getToken("GPU", "ShadowMap", -1);
    __cxa_guard_release(&byte_2AB86F0);
    v4 = shadowMap;
  }
  v36 = qword_2AB86E8;
  v35 = RBX::Profiler::enterRegion(qword_2AB86E8);
  v6 = *((_DWORD *)v4->shadowMap[0].px + 16);
  v7 = (float)((float)v6 * *((float *)this + 252)) * 0.5;
  center = *(RBX::Vector3 *)((char *)this + 8);
  RBX::Graphics::SceneManager::getShadowCamera(&camera, this, v8, v6, v7, 64.0);
  v9 = (RBX::Graphics::SpatialHashedScene *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  RBX::Graphics::SpatialHashedScene::querySphere(
    v9,
    (RBX::Graphics::SceneManager *)((char *)this + 48),
    &center,
    fmaxf(64.0, v7),
    2u);
  if ( !(_BYTE)byte_2AB8700 && __cxa_guard_acquire(&byte_2AB8700) )
  {
    qword_2AB86F8 = RBX::Profiler::getToken("Render", "updateRenderQueue", -1);
    __cxa_guard_release(&byte_2AB8700);
  }
  v10 = qword_2AB86F8;
  v11 = RBX::Profiler::enterRegion(qword_2AB86F8);
  RBX::Graphics::RenderQueue::clear(*((RBX::Graphics::RenderQueue **)this + 10));
  v12 = (_QWORD *)*((_QWORD *)this + 6);
  for ( i = (_QWORD *)*((_QWORD *)this + 7); i != v12; ++v12 )
    (*(void (__fastcall **)(_QWORD, _QWORD, RBX::Graphics::RenderCamera *, __int64))(*(_QWORD *)*v12 + 16LL))(
      *v12,
      *((_QWORD *)this + 10),
      &camera,
      2);
  RBX::Graphics::sortObjects(*((RBX::Graphics::RenderQueue **)this + 10));
  RBX::Profiler::leaveRegion(v10, v11);
  v14 = context;
  RBX::Graphics::GlobalShaderData::setCamera((RBX::Graphics::GlobalShaderData *)((char *)this + 108), &camera);
  v15 = shadowMap;
  v16 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL))
                 + 58);
  *(_QWORD *)&lastCol.mask = 0x3F0000003F000000LL;
  lastCol.color[0][1] = 0.0;
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)&v45, (const G3D::Matrix3 *)&xmmword_58DF90, (const G3D::Vector3 *)&lastCol);
  G3D::Matrix4::Matrix4(
    (G3D::Matrix4 *)&lastCol,
    0.0,
    0.0,
    0.0,
    0.0,
    flt_490148[v16 == 0],
    0.0,
    0.0,
    v3,
    0.0,
    0.0,
    1.0,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0);
  G3D::Matrix4::operator*(&v49, (const G3D::Matrix4 *)&v45, (const G3D::Matrix4 *)&lastCol);
  G3D::Matrix4::operator*(&v48, &v49, &camera.viewProjection);
  *(__m128i *)((char *)this + 428) = _mm_loadu_si128((const __m128i *)G3D::Matrix4::row(&v48, 0));
  *(__m128i *)((char *)this + 444) = _mm_loadu_si128((const __m128i *)G3D::Matrix4::row(&v48, 1));
  *(__m128i *)((char *)this + 460) = _mm_loadu_si128((const __m128i *)G3D::Matrix4::row(&v48, 2));
  v17 = *(unsigned __int8 *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL))
                           + 6);
  RBX::Graphics::PassClear::PassClear(&lastCol);
  lastCol.mask = (32 * v17) | 0x11;
  *(__m128i *)&lastCol.color[0][0] = _mm_cvtsi32_si128(0x3F800000u);
  *(_QWORD *)&lastCol.depth = 1065353216;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, _QWORD, RBX::Graphics::PassClear *, _QWORD))v14->_vptr$DeviceContext
   + 6))(
    v14,
    shadowMap->shadowFB.px,
    0,
    (32 * v17) | 1u,
    &lastCol,
    0);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))v14->_vptr$DeviceContext + 12))(
    v14,
    0,
    (char *)this + 108,
    752);
  v18 = *((_QWORD *)this + 10);
  v19 = *(RBX::RenderPassStats **)(*(_QWORD *)this + 1744LL);
  if ( !(_BYTE)byte_2AB8888 && __cxa_guard_acquire(&byte_2AB8888) )
  {
    *(_QWORD *)&xmmword_2AB8A40 = RBX::Profiler::getToken("Render", "Id_OpaqueCasters", -1);
    *((_QWORD *)&xmmword_2AB8A40 + 1) = RBX::Profiler::getToken("GPU", "Id_OpaqueCasters", -1);
    __cxa_guard_release(&byte_2AB8888);
    v15 = shadowMap;
    v14 = context;
  }
  v45.TextureSize = (RBX::Vector4)xmmword_2AB8A40;
  RBX::Graphics::renderObjects(
    v14,
    (RBX::Graphics::RenderQueueGroup *)(v18 + 72),
    v19 + 2,
    (const RBX::Graphics::RenderTokens *)&v45);
  if ( (_BYTE)v17 && *((_QWORD *)this + 7) != *((_QWORD *)this + 6) )
  {
    if ( !(_BYTE)byte_2AB8710 && __cxa_guard_acquire(&byte_2AB8710) )
    {
      qword_2AB8708 = RBX::Profiler::getToken("GPU", "StencilMark", -1);
      __cxa_guard_release(&byte_2AB8710);
      v14 = context;
    }
    v20 = qword_2AB8708;
    v21 = RBX::Profiler::enterRegion(qword_2AB8708);
    LOBYTE(v47.elt[0][2]) = 0;
    *(_QWORD *)&v47.elt[0][0] = 0;
    LODWORD(v45.Params1.x) = 1;
    v45.TextureSize = (RBX::Vector4)_mm_load_si128((const __m128i *)&xmmword_3E51D0);
    other.elt[0][0] = 0.0;
    LOBYTE(other.elt[0][1]) = 0;
    LODWORD(other.elt[0][2]) = 2;
    token = v20;
    enterTimestamp = v21;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, G3D::Matrix4 *, RBX::Graphics::ScreenSpaceParams *, G3D::Matrix4 *))v14->_vptr$DeviceContext
     + 15))(
      v14,
      &v47,
      &v45,
      &other);
    v22 = *(RBX::Graphics::ShaderManager **)(*(_QWORD *)this + 1648LL);
    v45.TextureSize = (RBX::Vector4)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)"ShadowBlurMarkVS",
                                      (__m128i)(unsigned __int64)"ShadowBlurMarkFS");
    Program = RBX::Graphics::ShaderManager::getOrCreateProgram(
                v22,
                (const RBX::Graphics::ShaderManager::StringRef *)&v45,
                2u);
    v24 = v41;
    if ( v41 )
    {
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::detail::sp_counted_base *))v14->_vptr$DeviceContext
       + 9))(
        v14,
        v41,
        Program.pn.pi_);
      v25 = (float **)*((_QWORD *)this + 6);
      v39 = (float **)*((_QWORD *)this + 7);
      if ( v25 != v39 )
      {
        do
        {
          v32 = v25;
          v26 = *v25;
          v27 = (float)((*v25)[12] + (*v25)[15]) * 0.5;
          _mm_storel_ps(
            (double *)&v40.x,
            _mm_mul_ps(
              _mm_add_ps((__m128)*(unsigned __int64 *)(*v25 + 13), (__m128)*((unsigned __int64 *)*v25 + 5)),
              *(__m128 *)&stru_3EB1B0.x));
          v40.z = v27;
          G3D::Matrix4::Matrix4(&other, (const G3D::Matrix3 *)&xmmword_58DF90, &v40);
          G3D::Matrix4::operator*((G3D::Matrix4 *)&v45, &camera.viewProjection, &other);
          G3D::Matrix4::Matrix4(
            &v50,
            0.0,
            0.0,
            0.0,
            0.0,
            (float)((float)(v26[14] - v26[11]) * 0.5) * 1.5,
            0.0,
            0.0,
            v3,
            0.0,
            0.0,
            (float)((float)(v26[15] - v26[12]) * 0.5) * 1.5,
            0.0,
            0.0,
            0.0,
            0.0,
            1.0);
          G3D::Matrix4::operator*(&v47, (const G3D::Matrix4 *)&v45, &v50);
          RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&v45, 1u, 1u);
          v14 = context;
          v45.Params1 = *G3D::Matrix4::row(&v47, 0);
          v45.Params2 = *G3D::Matrix4::row(&v47, 1);
          v45.Params3 = *G3D::Matrix4::row(&v47, 2);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Graphics::ScreenSpaceParams *, __int64))v14->_vptr$DeviceContext
           + 12))(
            v14,
            1,
            &v45,
            128);
          v28 = (__int64 *)*((_QWORD *)this + 113);
          v24 = *v28;
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v14->_vptr$DeviceContext
           + 16))(
            v14,
            *v28,
            *((unsigned int *)v28 + 4),
            *((unsigned int *)v28 + 5),
            *((unsigned int *)v28 + 6),
            0);
          v25 = v32 + 1;
        }
        while ( v39 != v32 + 1 );
      }
    }
    v29 = v42;
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
          v29,
          v24,
          Program.pn.pi_);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    v15 = shadowMap;
  }
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v14->_vptr$DeviceContext + 7))(v14);
  if ( *((_QWORD *)this + 7) != *((_QWORD *)this + 6) )
    RBX::Graphics::SceneManager::blurShadowMap(this, v14, v15, 32 * v17);
  RBX::Profiler::leaveRegion(v36, v35);
  RBX::Profiler::leaveRegion(v38, v37);
}


// Address: 0x1fb3f80 | Name: _ZN3RBX8Graphics12SceneManager8renderUIEPNS0_13DeviceContextERKNS0_12RenderCameraEPNS_11RenderStatsE
void __fastcall RBX::Graphics::SceneManager::renderUI(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderCamera *camera,
        RBX::RenderStats *stats)
{
  char *v5; // r14
  RBX::Profiler::Token v7; // rbp
  RBX::Graphics::RenderQueueGroup *v8; // rbp
  RBX::Graphics::VertexStreamer *VertexStreamer; // rax
  RBX::Graphics::VertexStreamer *v10; // rax
  RBX::Graphics::VertexStreamer *v11; // rax
  RBX::Graphics::VertexStreamer *v12; // rax
  RBX::Graphics::VertexStreamer *v13; // rax
  RBX::Graphics::VertexStreamer *v14; // rax
  RBX::Graphics::VertexStreamer *v15; // rax
  RBX::Graphics::VertexStreamer *v16; // rax
  RBX::Graphics::VertexStreamer *v17; // rax
  RBX::Graphics::VertexStreamer *v18; // rax
  RBX::Graphics::VertexStreamer *v19; // rax
  int ViewWidth; // r12d
  int ViewHeight; // ebp
  char v22; // bl
  const G3D::Matrix4 *v23; // rax
  float v24; // xmm4_4
  RBX::Graphics::RenderQueueGroup *v25; // rbp
  RBX::RenderPassStats *p_passUI; // r15
  RBX::Graphics::VertexStreamer *v27; // r12
  unsigned int v28; // ebp
  unsigned int v29; // eax
  int v30; // ebx
  int v31; // ebp
  char v32; // r14
  const G3D::Matrix4 *v33; // rax
  float v34; // xmm4_4
  RBX::Graphics::RenderQueueGroup *v35; // rbp
  RBX::Graphics::VertexStreamer *v36; // r14
  unsigned int v37; // ebp
  unsigned int v38; // eax
  RBX::RenderPassStats *enterTimestamp; // [rsp+0h] [rbp-548h]
  uint64_t enterTimestampa; // [rsp+0h] [rbp-548h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-538h]
  uint64_t v42; // [rsp+18h] [rbp-530h]
  RBX::Profiler::Token v43; // [rsp+20h] [rbp-528h]
  RBX::Graphics::RenderCamera v44; // [rsp+28h] [rbp-520h] BYREF
  RBX::Graphics::GlobalShaderData tokens; // [rsp+228h] [rbp-320h] BYREF

  if ( *((_BYTE *)this + 1080) )
  {
    v5 = (char *)this + 108;
    enterTimestamp = &stats->passUI;
  }
  else
  {
    if ( !(_BYTE)byte_2AB85D0 && __cxa_guard_acquire(&byte_2AB85D0) )
    {
      qword_2AB85C8 = RBX::Profiler::getToken("Render", "UI", -1);
      __cxa_guard_release(&byte_2AB85D0);
    }
    v43 = qword_2AB85C8;
    v42 = RBX::Profiler::enterRegion(qword_2AB85C8);
    if ( !(_BYTE)byte_2AB85E0 && __cxa_guard_acquire(&byte_2AB85E0) )
    {
      qword_2AB85D8 = RBX::Profiler::getToken("GPU", "UI", -1);
      __cxa_guard_release(&byte_2AB85E0);
    }
    v7 = qword_2AB85D8;
    enterTimestampa = RBX::Profiler::enterRegion(qword_2AB85D8);
    token = v7;
    RBX::Graphics::VisualEngine::bindLightingResources(*(const RBX::Graphics::VisualEngine **)this, context);
    v5 = (char *)this + 108;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))context->_vptr$DeviceContext + 12))(
      context,
      0,
      (char *)this + 108,
      752);
    v8 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 264LL);
    if ( !(_BYTE)byte_2AB8808 && __cxa_guard_acquire(&byte_2AB8808) )
    {
      *(_QWORD *)&xmmword_2AB8940 = RBX::Profiler::getToken("Render", "Id_AlwaysOnTop", -1);
      *((_QWORD *)&xmmword_2AB8940 + 1) = RBX::Profiler::getToken("GPU", "Id_AlwaysOnTop", -1);
      __cxa_guard_release(&byte_2AB8808);
    }
    *(_OWORD *)&tokens.ViewProjection.elt[0][0] = xmmword_2AB8940;
    RBX::Graphics::renderObjects(context, v8, &stats->passScene, (const RBX::Graphics::RenderTokens *)&tokens);
    VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(VertexStreamer, context, camera, &stats->pass3DAdorns, 0);
    v10 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v10, context, camera, &stats->pass3DAdorns, 1);
    v11 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v11, context, camera, &stats->pass3DAdorns, 2);
    v12 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v12, context, camera, &stats->pass3DAdorns, 3);
    v13 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v13, context, camera, &stats->pass3DAdorns, 4);
    v14 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v14, context, camera, &stats->pass3DAdorns, 5);
    v15 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v15, context, camera, &stats->pass3DAdorns, 6);
    v16 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v16, context, camera, &stats->pass3DAdorns, 7);
    v17 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v17, context, camera, &stats->pass3DAdorns, 8);
    v18 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v18, context, camera, &stats->pass3DAdorns, 9);
    v19 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render3DNoDepth(v19, context, camera, &stats->pass3DAdorns, 10);
    memcpy(&tokens, (char *)this + 108, sizeof(tokens));
    ViewWidth = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)this);
    ViewHeight = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)this);
    v22 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL))
                   + 57);
    RBX::Graphics::RenderCamera::RenderCamera(&v44);
    v23 = G3D::Matrix4::identity();
    RBX::Graphics::RenderCamera::setViewMatrix(&v44, v23);
    RBX::Graphics::RenderCamera::setProjectionOrtho(&v44, (float)ViewHeight, -1.0, 1.0, v24, v22);
    RBX::Graphics::GlobalShaderData::setCamera(&tokens, &v44);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64, float))context->_vptr$DeviceContext
     + 12))(
      context,
      0,
      &tokens,
      752,
      (float)ViewWidth);
    v25 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 288LL);
    if ( !(_BYTE)byte_2AB8810 && __cxa_guard_acquire(&byte_2AB8810) )
    {
      qword_2AB8950 = RBX::Profiler::getToken("Render", "Id_Screen", -1);
      qword_2AB8958 = RBX::Profiler::getToken("GPU", "Id_Screen", -1);
      __cxa_guard_release(&byte_2AB8810);
    }
    p_passUI = &stats->passUI;
    *(_QWORD *)&v44.position.x = qword_2AB8950;
    *(_QWORD *)&v44.position.z = qword_2AB8958;
    RBX::Graphics::renderObjects(context, v25, p_passUI, (const RBX::Graphics::RenderTokens *)&v44);
    v27 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
    v28 = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)this);
    v29 = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)this);
    RBX::Graphics::VertexStreamer::render2D(v27, context, v28, v29, p_passUI, 0);
    RBX::Profiler::leaveRegion(token, enterTimestampa);
    enterTimestamp = p_passUI;
    RBX::Profiler::leaveRegion(v43, v42);
  }
  memcpy(&tokens, v5, sizeof(tokens));
  v30 = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)this);
  v31 = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)this);
  v32 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL))
                 + 57);
  RBX::Graphics::RenderCamera::RenderCamera(&v44);
  v33 = G3D::Matrix4::identity();
  RBX::Graphics::RenderCamera::setViewMatrix(&v44, v33);
  RBX::Graphics::RenderCamera::setProjectionOrtho(&v44, (float)v31, -1.0, 1.0, v34, v32);
  RBX::Graphics::GlobalShaderData::setCamera(&tokens, &v44);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64, float))context->_vptr$DeviceContext
   + 12))(
    context,
    0,
    &tokens,
    752,
    (float)v30);
  v35 = (RBX::Graphics::RenderQueueGroup *)(*((_QWORD *)this + 9) + 312LL);
  if ( !(_BYTE)byte_2AB8818 && __cxa_guard_acquire(&byte_2AB8818) )
  {
    qword_2AB8960 = RBX::Profiler::getToken("Render", "Id_ScreenOnTopOfBlur", -1);
    qword_2AB8968 = RBX::Profiler::getToken("GPU", "Id_ScreenOnTopOfBlur", -1);
    __cxa_guard_release(&byte_2AB8818);
  }
  *(_QWORD *)&v44.position.x = qword_2AB8960;
  *(_QWORD *)&v44.position.z = qword_2AB8968;
  RBX::Graphics::renderObjects(context, v35, enterTimestamp, (const RBX::Graphics::RenderTokens *)&v44);
  v36 = RBX::Graphics::VisualEngine::getVertexStreamer(*(RBX::Graphics::VisualEngine **)this);
  v37 = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)this);
  v38 = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)this);
  RBX::Graphics::VertexStreamer::render2D(v36, context, v37, v38, enterTimestamp, 1);
}


// Address: 0x1fb46c0 | Name: _ZN3RBX8Graphics12SceneManager23unsetAndGetShadowValuesEPNS0_13DeviceContextE
RBX::Graphics::SceneManager::ShadowValues __fastcall RBX::Graphics::SceneManager::unsetAndGetShadowValues(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Graphics::SceneManager::ShadowValues v3; // [rsp+0h] [rbp-18h]

  v3 = *(RBX::Graphics::SceneManager::ShadowValues *)((char *)this + 500);
  *(_QWORD *)((char *)this + 500) = 0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))context->_vptr$DeviceContext + 12))(
    context,
    0,
    (char *)this + 108,
    752);
  return v3;
}


// Address: 0x1fb4700 | Name: _ZN3RBX8Graphics12SceneManager14restoreShadowsEPNS0_13DeviceContextERKNS1_12ShadowValuesE
void __fastcall RBX::Graphics::SceneManager::restoreShadows(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::SceneManager::ShadowValues *shadowValues)
{
  *(RBX::Graphics::SceneManager::ShadowValues *)((char *)this + 500) = *shadowValues;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, char *, __int64))context->_vptr$DeviceContext + 12))(
    context,
    0,
    (char *)this + 108,
    752);
}


// Address: 0x1fb4740 | Name: _ZN3RBX8Graphics12SceneManager18setPointOfInterestERKN3G3D7Vector3E
void __fastcall RBX::Graphics::SceneManager::setPointOfInterest(
        RBX::Graphics::SceneManager *this,
        const RBX::Vector3 *poi)
{
  *(RBX::Vector3 *)((char *)this + 8) = *poi;
}


// Address: 0x1fb4750 | Name: _ZN3RBX8Graphics12SceneManager13setSkyEnabledEb
void __fastcall RBX::Graphics::SceneManager::setSkyEnabled(RBX::Graphics::SceneManager *this, bool value)
{
  *((_BYTE *)this + 88) = value;
}


// Address: 0x1fb4770 | Name: _ZN3RBX8Graphics12SceneManager15getShadowCameraERKN3G3D7Vector3Eiff
RBX::Graphics::RenderCamera *__fastcall RBX::Graphics::SceneManager::getShadowCamera(
        RBX::Graphics::RenderCamera *__return_ptr retstr,
        RBX::Graphics::SceneManager *this,
        const RBX::Vector3 *center,
        int shadowMapSize,
        float shadowRadius,
        float shadowDepthRadius)
{
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  const G3D::Matrix4 *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  float v15; // [rsp+8h] [rbp-D0h]
  float v16; // [rsp+Ch] [rbp-CCh]
  __m128 v18; // [rsp+10h] [rbp-C8h]
  RBX::Matrix4 target; // [rsp+20h] [rbp-B8h] BYREF
  G3D::CoordinateFrame cframe; // [rsp+60h] [rbp-78h] BYREF
  __m128 v21; // [rsp+90h] [rbp-48h]
  G3D::Vector4 vector; // [rsp+A0h] [rbp-38h] BYREF
  G3D::Vector3 v23; // 0:kr00_12.12

  RBX::Graphics::RenderCamera::RenderCamera(retstr);
  v7 = (__m128)0x3F800000u;
  *(_OWORD *)&cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cframe.rotation.elt[1][1] = 0x3F800000u;
  cframe.rotation.elt[2][2] = 1.0;
  cframe.translation = *(G3D::Vector3 *)((char *)this + 8);
  v23 = G3D::Vector4::xyz((const G3D::Vector4 *)((char *)this + 284));
  v7.m128_i32[0] = LODWORD(v23.x);
  v7.m128_i32[1] = LODWORD(v23.y);
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)&cframe.translation.x, v7);
  v7.m128_f32[0] = cframe.translation.z - v23.z;
  _mm_storel_ps((double *)&target, v8);
  LODWORD(target.elt[0][2]) = v7.m128_i32[0];
  G3D::CoordinateFrame::lookAt(&cframe, (const G3D::Vector3 *)&target);
  v9 = G3D::Matrix4::identity();
  v10 = *(_OWORD *)&v9->elt[1][0];
  v11 = *(_OWORD *)&v9->elt[2][0];
  v12 = *(_OWORD *)&v9->elt[3][0];
  *(_OWORD *)&target.elt[0][0] = *(_OWORD *)&v9->elt[0][0];
  *(_OWORD *)&target.elt[1][0] = v10;
  *(_QWORD *)&target.elt[2][0] = v11;
  *(_OWORD *)&target.elt[3][0] = v12;
  target.elt[0][0] = 1.0 / shadowRadius;
  target.elt[1][1] = 1.0 / shadowRadius;
  target.elt[2][2] = 1.0 / shadowDepthRadius;
  target.elt[2][3] = 0.5;
  RBX::Graphics::RenderCamera::setViewCFrame(retstr, &cframe);
  RBX::Graphics::RenderCamera::setProjectionMatrix(retstr, &target);
  v7.m128_u64[1] = 0x3F80000000000000LL;
  vector = (G3D::Vector4)xmmword_3EA480;
  v7.m128_u64[0] = *(_OWORD *)&G3D::Matrix4::operator*(&retstr->viewProjection, &vector);
  v18 = v7;
  v15 = (float)(shadowMapSize / 2);
  v16 = floorf(v7.m128_f32[0] * v15) / v15;
  v21 = _mm_shuffle_ps(v18, v18, 229);
  v7.m128_f32[0] = floorf(v21.m128_f32[0] * v15);
  target.elt[0][3] = v16 - v18.m128_f32[0];
  target.elt[1][3] = (float)(v7.m128_f32[0] / v15) - v21.m128_f32[0];
  RBX::Graphics::RenderCamera::setProjectionMatrix(retstr, &target);
  return retstr;
}


// Address: 0x1fb4940 | Name: _ZN3RBX8Graphics12SceneManager13blurShadowMapEPNS0_13DeviceContextEPNS0_9ShadowMapEj
void __fastcall RBX::Graphics::SceneManager::blurShadowMap(
        RBX::Graphics::SceneManager *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::ShadowMap *shadowMap,
        unsigned int stencilMask)
{
  RBX::Profiler::Token v7; // rbp
  signed int v8; // r15d
  __int64 v9; // rbp
  __int128 v10; // xmm1
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rdx
  __int64 v12; // rdx
  RBX::Graphics::VisualEngine *v13; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v14; // rdx
  RBX::Graphics::VisualEngine **v15; // rbp
  __int128 *v16; // rax
  __int64 v17; // rdx
  RBX::Graphics::VisualEngine *v18; // rsi
  RBX::Graphics::BlendState blendState; // [rsp+10h] [rbp-168h] BYREF
  uint64_t enterTimestamp; // [rsp+28h] [rbp-150h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-148h]
  uint64_t v22; // [rsp+38h] [rbp-140h]
  RBX::Profiler::Token v23; // [rsp+40h] [rbp-138h]
  RBX::Graphics::SceneManager *v24; // [rsp+48h] [rbp-130h]
  RBX::Graphics::DepthState depthState; // [rsp+50h] [rbp-128h] BYREF
  __int128 v26; // [rsp+60h] [rbp-118h]
  RBX::Graphics::PassClear v27; // [rsp+78h] [rbp-100h] BYREF
  RBX::Graphics::ScreenSpaceParams params; // [rsp+C8h] [rbp-B0h] BYREF

  if ( !(_BYTE)byte_2AB8720 && __cxa_guard_acquire(&byte_2AB8720) )
  {
    qword_2AB8718 = RBX::Profiler::getToken("Render", "Shadow Blur", -1);
    __cxa_guard_release(&byte_2AB8720);
  }
  v23 = qword_2AB8718;
  v22 = RBX::Profiler::enterRegion(qword_2AB8718);
  if ( !(_BYTE)byte_2AB8730 && __cxa_guard_acquire(&byte_2AB8730) )
  {
    qword_2AB8728 = RBX::Profiler::getToken("GPU", "Shadow Blur", -1);
    __cxa_guard_release(&byte_2AB8730);
  }
  v7 = qword_2AB8728;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8728);
  token = v7;
  v8 = *((_DWORD *)shadowMap->shadowMap[0].px + 16);
  v24 = this;
  v9 = *(_QWORD *)(*(_QWORD *)this + 1632LL);
  depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
  depthState.write = 0;
  depthState.stencilMode = stencilMask != 0;
  RBX::Graphics::PassClear::PassClear(&v27);
  v27.mask = 1;
  *(_OWORD *)&v27.color[0][0] = 0x3F800000u;
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, v8, v8);
  v10 = 0x3F800000u;
  *(float *)&v10 = 1.0 / (float)v8;
  v26 = v10;
  params.Params1.x = *(float *)&v10;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, _QWORD, RBX::Graphics::PassClear *, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    shadowMap->shadowMapFB[1].px,
    stencilMask,
    stencilMask | 1,
    &v27,
    0);
  px = shadowMap->shadowMap[0].px;
  *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
   + 13))(
    context,
    0,
    px,
    &blendState);
  v12 = *(_QWORD *)(v9 + 72);
  *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
   + 13))(
    context,
    1,
    v12,
    &blendState);
  v13 = *(RBX::Graphics::VisualEngine **)v24;
  blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
  RBX::Graphics::ScreenSpaceEffect::render(
    context,
    v13,
    "PassThroughVS",
    "ShadowBlurFS",
    &params,
    &blendState,
    &depthState);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, v8, v8);
  LODWORD(params.Params1.y) = v26;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    shadowMap->shadowMapFB[0].px,
    stencilMask | 1,
    stencilMask | 1,
    0,
    0);
  v14 = shadowMap->shadowMap[1].px;
  *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
   + 13))(
    context,
    0,
    v14,
    &blendState);
  v15 = (RBX::Graphics::VisualEngine **)v24;
  v16 = (__int128 *)*((_QWORD *)v24 + 127);
  if ( !v16 )
    v16 = &xmmword_2AB8328;
  v17 = *(_QWORD *)v16;
  *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
   + 13))(
    context,
    1,
    v17,
    &blendState);
  v18 = *v15;
  blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
  RBX::Graphics::ScreenSpaceEffect::render(
    context,
    v18,
    "PassThroughVS",
    "ShadowBlurFS",
    &params,
    &blendState,
    &depthState);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v23, v22);
}


// Address: 0x1fb4d00 | Name: _ZN3RBX8Graphics12SceneManager23setExposureCompensationEf
void __fastcall RBX::Graphics::SceneManager::setExposureCompensation(
        RBX::Graphics::SceneManager *this,
        float a2,
        float ec)
{
  *((float *)this + 215) = a2;
}


// Address: 0x1fb4da0 | Name: _ZN3RBX8Graphics12SceneManager15setSunraysParamEbRKN3G3D7Vector3Eff
void __fastcall RBX::Graphics::SceneManager::setSunraysParam(
        RBX::Graphics::SceneManager *this,
        bool enabled,
        const RBX::Vector3 *sunPosition,
        float intensity,
        float spread)
{
  __int64 v5; // rbx
  RBX::LightingTechnology_0 v6; // edi
  float v7; // xmm3_4
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float v12; // xmm1_4

  v5 = *((_QWORD *)this + 120);
  v6 = *(_DWORD *)(*(_QWORD *)this + 2000LL);
  *(_BYTE *)(v5 + 20) = enabled;
  *(RBX::Vector3 *)(v5 + 8) = *sunPosition;
  *(float *)(v5 + 24) = intensity * 0.050000001;
  *(float *)(v5 + 28) = (float)(spread * -0.38999999) + 0.99000001;
  v8 = (__m128)0xBE800000;
  v7 = fminf(1.0, fmaxf(0.0, (float)(*(float *)(v5 + 12) + -0.25) * 6.6666665));
  v9 = (__m128)0x3E38B8B8u;
  v8.m128_f32[0] = (float)(-0.25 * v7) + 1.0;
  v9.m128_f32[0] = (float)(0.18039215 * v7) + 0.61960787;
  if ( RBX::Lighting::isHdr(v6) )
  {
    v10 = v8;
    v10.m128_f32[0] = v10.m128_f32[0] * v10.m128_f32[0];
    v9.m128_f32[0] = v9.m128_f32[0] * v9.m128_f32[0];
    v11 = _mm_unpacklo_ps(v10, v9);
    v12 = (float)((float)(v7 * 0.99215686) + 0.0078431377) * (float)((float)(v7 * 0.99215686) + 0.0078431377);
  }
  else
  {
    v11 = _mm_unpacklo_ps(v8, v9);
    v12 = (float)(v7 * 0.99215686) + 0.0078431377;
  }
  *(_DWORD *)(v5 + 32) = v11.m128_i32[0];
  *(_DWORD *)(v5 + 36) = _mm_shuffle_ps(v11, v11, 77).m128_u32[0];
  *(float *)(v5 + 40) = v12;
}


// Address: 0x1fb50d0 | Name: _ZN3RBX8Graphics17MainRenderTargetsC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::MainRenderTargets::MainRenderTargets(
        RBX::Graphics::MainRenderTargets *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::TextureRef v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  RBX::Graphics::TextureRef v6; // xmm0
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>_0 v10; // [rsp+0h] [rbp-38h] BYREF
  RBX::Graphics::TextureRef v11; // [rsp+10h] [rbp-28h] BYREF

  *(_OWORD *)&this->colorOpaqueRef.data.pn.pi_ = 0;
  *(_OWORD *)&this->mainColor3DFB.pn.pi_ = 0;
  *(_OWORD *)&this->depthOpaque.px = 0;
  *(_OWORD *)&this->mainDepth.pn.pi_ = 0;
  *(_OWORD *)&this->mainColor.px = 0;
  this->depthOpaqueRef.data.pn.pi_ = 0;
  this->visualEngine = visualEngine;
  *(_QWORD *)&this->mode = 0x100000002LL;
  *(_WORD *)&this->gbufferError = 0;
  v10 = 0;
  RBX::Graphics::TextureRef::TextureRef(&v11, &v10, RBX::Graphics::TextureRef::Status::Status_Loaded);
  v2 = v11;
  v11 = 0;
  pi = this->colorOpaqueRef.data.pn.pi_;
  this->colorOpaqueRef = v2;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = v11.data.pn.pi_;
  if ( v11.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v11.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v10 = 0;
  RBX::Graphics::TextureRef::TextureRef(&v11, &v10, RBX::Graphics::TextureRef::Status::Status_Loaded);
  v6 = v11;
  v11 = 0;
  v7 = this->depthOpaqueRef.data.pn.pi_;
  this->depthOpaqueRef = v6;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = v11.data.pn.pi_;
  if ( v11.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v11.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = v10.pn.pi_;
  if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x1fb5400 | Name: _ZN3RBX8Graphics9ShadowMapC2EPNS0_12VisualEngineENS0_7Texture6FormatEi
void __fastcall RBX::Graphics::ShadowMap::ShadowMap(
        RBX::Graphics::ShadowMap *this,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Texture::Format format,
        int size)
{
  unsigned int v6; // r14d
  RBX::Graphics::Device *v7; // r13
  bool v8; // zf
  __int64 (__fastcall *v9)(RBX::Graphics::Device *); // rax
  unsigned int v10; // ecx
  boost::shared_ptr<RBX::Graphics::Texture> v11; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v12; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v14; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v15; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v16; // xmm0
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v19; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> v20; // xmm0
  boost::detail::sp_counted_base *v21; // rbx
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v25; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> v26; // xmm0
  boost::detail::sp_counted_base *v27; // rbx
  volatile signed __int32 *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_counted_base *v30; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v31; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> v32; // xmm0
  boost::detail::sp_counted_base *v33; // rbx
  volatile signed __int32 *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_counted_base *v36; // rbx
  boost::detail::sp_counted_base *v37; // rbx
  RBX::Graphics::Renderbuffer color; // [rsp+10h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Graphics::Framebuffer> v39; // [rsp+30h] [rbp-68h]
  RBX::Graphics::Renderbuffer depth; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture> texture; // [rsp+58h] [rbp-40h] BYREF

  this->shadowMapFB[1] = 0;
  this->shadowMapFB[0] = 0;
  this->shadowMap[1] = 0;
  this->shadowMap[0] = 0;
  this->shadowFB = 0;
  v6 = RBX::Memory::setCurrentCategory(dword_2AB850C);
  v7 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  (*(void (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v7 + 128LL))(v7);
  v8 = *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v7 + 128LL))(v7) + 6) == 0;
  v9 = *(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v7 + 128LL);
  if ( v8 )
    v10 = 23 - (*(_BYTE *)(v9(v7) + 8) == 0);
  else
    v10 = 2 * (*(_BYTE *)(v9(v7) + 8) == 0) + 24;
  RBX::Graphics::Device::createTexture(
    (RBX::Graphics::Device *)&texture,
    (RBX::Graphics::Texture::Type)v7,
    RBX::Graphics::Texture::Format::Format_R8,
    v10,
    size,
    (RBX::Graphics::Texture::Usage)size);
  v11 = RBX::Graphics::Device::createTexture(
          (RBX::Graphics::Device *)&color,
          (RBX::Graphics::Texture::Type)v7,
          RBX::Graphics::Texture::Format::Format_R8,
          format,
          size,
          (RBX::Graphics::Texture::Usage)size);
  v12 = color.texture;
  color.texture = 0;
  pi = this->shadowMap[0].pn.pi_;
  this->shadowMap[0] = v12;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v7,
        v11.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v14 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base
       + 2))(
        v14,
        v7,
        v11.pn.pi_);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  v15 = RBX::Graphics::Device::createTexture(
          (RBX::Graphics::Device *)&color,
          (RBX::Graphics::Texture::Type)v7,
          RBX::Graphics::Texture::Format::Format_R8,
          format,
          size,
          (RBX::Graphics::Texture::Usage)size);
  v16 = color.texture;
  color.texture = 0;
  v17 = this->shadowMap[1].pn.pi_;
  this->shadowMap[1] = v16;
  if ( v17 )
  {
    if ( !_InterlockedSub(&v17->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
       + 2))(
        v17,
        v7,
        v15.pn.pi_);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
       + 2))(
        v18,
        v7,
        v15.pn.pi_);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, this->shadowMap);
  RBX::Graphics::Renderbuffer::Renderbuffer(&depth, &texture);
  v19 = RBX::Graphics::Device::createFramebuffer(v7, &color, &depth);
  v20 = v39;
  v39 = 0;
  v21 = this->shadowMapFB[0].pn.pi_;
  this->shadowMapFB[0] = v20;
  if ( v21 )
  {
    if ( !_InterlockedSub(&v21->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
       + 2))(
        v21,
        v7,
        v19.pn.pi_);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = (volatile signed __int32 *)v39.pn.pi_;
  if ( v39.pn.pi_ )
  {
    if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        v7,
        v19.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
       + 2))(
        v23,
        v7,
        v19.pn.pi_);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base
       + 2))(
        v24,
        v7,
        v19.pn.pi_);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->shadowMap[1]);
  RBX::Graphics::Renderbuffer::Renderbuffer(&depth, &texture);
  v25 = RBX::Graphics::Device::createFramebuffer(v7, &color, &depth);
  v26 = v39;
  v39 = 0;
  v27 = this->shadowMapFB[1].pn.pi_;
  this->shadowMapFB[1] = v26;
  if ( v27 )
  {
    if ( !_InterlockedSub(&v27->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base
       + 2))(
        v27,
        v7,
        v25.pn.pi_);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = (volatile signed __int32 *)v39.pn.pi_;
  if ( v39.pn.pi_ )
  {
    if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
        v28,
        v7,
        v25.pn.pi_);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v29 = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base
       + 2))(
        v29,
        v7,
        v25.pn.pi_);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base
       + 2))(
        v30,
        v7,
        v25.pn.pi_);
      if ( !_InterlockedSub(&v30->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
    }
  }
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, this->shadowMap);
  RBX::Graphics::Renderbuffer::Renderbuffer(&depth, &texture);
  v31 = RBX::Graphics::Device::createFramebuffer(v7, &color, &depth);
  v32 = v39;
  v39 = 0;
  v33 = this->shadowFB.pn.pi_;
  this->shadowFB = v32;
  if ( v33 )
  {
    if ( !_InterlockedSub(&v33->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base
       + 2))(
        v33,
        v7,
        v31.pn.pi_);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = (volatile signed __int32 *)v39.pn.pi_;
  if ( v39.pn.pi_ )
  {
    if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v34 + 16LL))(
        v34,
        v7,
        v31.pn.pi_);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base
       + 2))(
        v35,
        v7,
        v31.pn.pi_);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base
       + 2))(
        v36,
        v7,
        v31.pn.pi_);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
  }
  v37 = texture.pn.pi_;
  if ( texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base
       + 2))(
        v37,
        v7,
        v31.pn.pi_);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0x1fb5cd0 | Name: _ZN3RBX8Graphics17MainRenderTargets6updateEjjNS0_12SceneManager4ModeEjNS_18LightingTechnologyE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::MainRenderTargets::update(
        RBX::Graphics::MainRenderTargets *this,
        unsigned int width,
        unsigned int height,
        RBX::Graphics::SceneManager::Mode requestedMode,
        unsigned int requestedNumSamples,
        RBX::LightingTechnology_0 technology)
{
  RBX::Graphics::SceneManager::Mode v7; // r15d
  RBX::Graphics::Device *v8; // r13
  __int64 v9; // rax
  RBX::Graphics::Texture::Usage usage; // r14d
  __int64 v11; // rax
  unsigned int v12; // ecx
  _DWORD *px; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v14; // rax
  RBX::Graphics::MainRenderTargets::RTMSAA *v15; // rax
  RBX::Graphics::MainRenderTargets::RTMSAA *v16; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v18; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v20; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v21; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v22; // xmm0
  volatile signed __int32 *v23; // rbp
  boost::detail::sp_counted_base *v24; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v25; // rax
  __int128 v26; // xmm0
  volatile signed __int32 *v27; // rbp
  volatile signed __int32 *v28; // rbp
  boost::detail::sp_counted_base *v29; // rbp
  boost::detail::sp_counted_base *v30; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v31; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v32; // xmm0
  volatile signed __int32 *v33; // rbp
  boost::detail::sp_counted_base *v34; // rbp
  __int128 v35; // xmm0
  volatile signed __int32 *v36; // rbp
  volatile signed __int32 *v37; // rbp
  boost::detail::sp_counted_base *v38; // rbp
  boost::detail::sp_counted_base *v39; // rbp
  bool msaaError; // al
  RBX::Graphics::RTPool::RT *v41; // rax
  RBX::Graphics::RTPool::RT *v42; // rcx
  boost::shared_ptr<RBX::Graphics::Texture> v43; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v44; // xmm0
  volatile signed __int32 *v45; // rbp
  boost::detail::sp_counted_base *v46; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v47; // rax
  __int128 v48; // xmm0
  volatile signed __int32 *v49; // rbp
  volatile signed __int32 *v50; // rbp
  boost::detail::sp_counted_base *v51; // rbp
  boost::detail::sp_counted_base *v52; // rbp
  RBX::Graphics::RTPool::RT *v53; // rax
  RBX::Graphics::RTPool::RT *v54; // rcx
  boost::shared_ptr<RBX::Graphics::Texture> v55; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v56; // xmm0
  volatile signed __int32 *v57; // rbp
  boost::detail::sp_counted_base *v58; // rbp
  __int128 v59; // xmm0
  volatile signed __int32 *v60; // rbp
  volatile signed __int32 *v61; // rbp
  boost::detail::sp_counted_base *v62; // rbp
  boost::detail::sp_counted_base *v63; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v64; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v65; // xmm0
  boost::detail::sp_counted_base *v66; // rbp
  boost::detail::sp_counted_base *v67; // rbp
  RBX::Graphics::MainRenderTargets::RTMSAA *v68; // rax
  RBX::Graphics::MainRenderTargets::RTMSAA *v69; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v70; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v71; // xmm0
  volatile signed __int32 *v72; // rbp
  boost::detail::sp_counted_base *v73; // rbp
  __int128 v74; // xmm0
  volatile signed __int32 *v75; // rbp
  volatile signed __int32 *v76; // rbp
  boost::detail::sp_counted_base *v77; // rbp
  boost::detail::sp_counted_base *v78; // rbp
  RBX::Graphics::RTPool::RT *v79; // rax
  RBX::Graphics::RTPool::RT *v80; // rcx
  boost::shared_ptr<RBX::Graphics::Texture> v81; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v82; // xmm0
  volatile signed __int32 *v83; // rbp
  boost::detail::sp_counted_base *v84; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v85; // rax
  __int128 v86; // xmm0
  volatile signed __int32 *v87; // rbp
  volatile signed __int32 *v88; // rbp
  boost::detail::sp_counted_base *v89; // rbp
  boost::detail::sp_counted_base *v90; // rbp
  RBX::Graphics::RTPool::RT *v91; // rax
  RBX::Graphics::RTPool::RT *v92; // rcx
  boost::shared_ptr<RBX::Graphics::Texture> v93; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v94; // xmm0
  volatile signed __int32 *v95; // rbp
  boost::detail::sp_counted_base *v96; // rbp
  __int128 v97; // xmm0
  volatile signed __int32 *v98; // rbp
  volatile signed __int32 *v99; // rbp
  boost::detail::sp_counted_base *v100; // rbp
  boost::detail::sp_counted_base *v101; // rbp
  RBX::Graphics::MainRenderTargets::RTMSAA *v102; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *v103; // rcx
  boost::detail::sp_counted_base *v104; // rax
  boost::detail::sp_counted_base *v105; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *v106; // rcx
  boost::detail::sp_counted_base *v107; // rax
  __int64 v108; // rbp
  RBX::Graphics::Renderbuffer color; // [rsp+30h] [rbp-98h] BYREF
  __int64 depth; // [rsp+48h] [rbp-80h]
  __int128 arg0_4; // [rsp+50h] [rbp-78h]
  unsigned int v112; // [rsp+6Ch] [rbp-5Ch]
  RBX::Graphics::Renderbuffer v113; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v114; // [rsp+90h] [rbp-38h]
  unsigned int category; // [rsp+94h] [rbp-34h]

  v7 = requestedMode;
  LODWORD(depth) = height;
  HIDWORD(depth) = width;
  if ( requestedMode == RBX::Graphics::SceneManager::Mode::Mode_Invalid && this->mainColor.px )
  {
    RBX::Graphics::MainRenderTargets::resetAll(this);
    return;
  }
  category = RBX::Memory::setCurrentCategory(dword_2AB850C);
  v8 = (RBX::Graphics::Device *)*((_QWORD *)this->visualEngine + 1);
  v9 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v8 + 128LL))(v8);
  if ( this->gbufferError )
    v7 = RBX::Graphics::SceneManager::Mode::Mode_Basic;
  usage = 1;
  if ( !this->msaaError )
    usage = requestedNumSamples;
  if ( (unsigned int)usage >= *(_DWORD *)(v9 + 36) )
    usage = *(_DWORD *)(v9 + 36);
  if ( v7 == RBX::Graphics::SceneManager::Mode::Mode_Depth )
  {
    if ( *(_BYTE *)(v9 + 25) )
    {
      v7 = RBX::Graphics::SceneManager::Mode::Mode_Depth;
      if ( (unsigned int)usage >= RBX::Graphics::Texture::Usage::Usage_RenderOnly )
      {
        v7 = RBX::Graphics::SceneManager::Mode::Mode_Depth;
        if ( !*(_BYTE *)(v9 + 26) )
          usage = 1;
      }
    }
    else
    {
      v7 = RBX::Graphics::SceneManager::Mode::Mode_Basic;
    }
  }
  v114 = 25;
  if ( !*(_BYTE *)(v9 + 9) )
    v114 = 23 - (*(_BYTE *)(v9 + 8) == 0);
  v11 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v8 + 128LL))(v8);
  v12 = 27;
  if ( !*(_BYTE *)(v11 + 18) )
    v12 = 3;
  v112 = v12;
  if ( this->mainColor.px )
  {
    px = this->mainColor.px->tex.px;
    if ( __PAIR64__(px[16], px[17]) == depth && v7 == this->mode && usage == this->numSamples && px[15] == v112 )
      goto LABEL_236;
  }
  RBX::Graphics::MainRenderTargets::resetAll(this);
  if ( (unsigned int)usage >= RBX::Graphics::Texture::Usage::Usage_RenderOnly )
  {
    v15 = (RBX::Graphics::MainRenderTargets::RTMSAA *)operator new(0x40u);
    v15->frameBufferMSAA = 0;
    v15->frameBuffer = 0;
    v15->texMSAA = 0;
    v15->tex = 0;
    v16 = this->mainColor.px;
    this->mainColor.px = v15;
    if ( v16 )
    {
      RBX::Graphics::MainRenderTargets::RTMSAA::~RTMSAA(v16);
      operator delete(v16);
    }
    Texture = RBX::Graphics::Device::createTexture(
                (RBX::Graphics::Device *)&color,
                (RBX::Graphics::Texture::Type)v8,
                RBX::Graphics::Texture::Format::Format_R8,
                v114,
                HIDWORD(depth),
                depth,
                1u,
                1u,
                1u,
                usage);
    v18 = color.texture;
    color.texture = 0;
    pi = this->mainDepth.pn.pi_;
    this->mainDepth = v18;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v8,
          Texture.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v20 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base
         + 2))(
          v20,
          v8,
          Texture.pn.pi_);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    v21 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&color,
            (RBX::Graphics::Texture::Type)v8,
            RBX::Graphics::Texture::Format::Format_R8,
            v112,
            HIDWORD(depth),
            depth,
            1u,
            1u,
            1u,
            usage);
    v21.px = this->mainColor.px;
    v22 = color.texture;
    color.texture = 0;
    v23 = (volatile signed __int32 *)*((_QWORD *)v21.px + 3);
    *((boost::shared_ptr<RBX::Graphics::Texture> *)v21.px + 1) = v22;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          v8,
          v21.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v24 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base
         + 2))(
          v24,
          v8,
          v21.pn.pi_);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->mainColor.px->texMSAA);
    RBX::Graphics::Renderbuffer::Renderbuffer(&v113, &this->mainDepth);
    v25 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
    v25.px = this->mainColor.px;
    v26 = arg0_4;
    arg0_4 = 0;
    v27 = (volatile signed __int32 *)*((_QWORD *)v25.px + 7);
    *((_OWORD *)v25.px + 3) = v26;
    if ( v27 )
    {
      if ( !_InterlockedSub(v27 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
          v27,
          v8,
          v25.pn.pi_);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v28 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
    if ( *((_QWORD *)&arg0_4 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
          v28,
          v8,
          v25.pn.pi_);
        if ( !_InterlockedSub(v28 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      }
    }
    v29 = v113.texture.pn.pi_;
    if ( v113.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base
         + 2))(
          v29,
          v8,
          v25.pn.pi_);
        if ( !_InterlockedSub(&v29->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      }
    }
    v30 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base
         + 2))(
          v30,
          v8,
          v25.pn.pi_);
        if ( !_InterlockedSub(&v30->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
      }
    }
    v31 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&color,
            (RBX::Graphics::Texture::Type)v8,
            RBX::Graphics::Texture::Format::Format_R8,
            v112,
            HIDWORD(depth),
            (RBX::Graphics::Texture::Usage)depth);
    v31.px = this->mainColor.px;
    v32 = color.texture;
    color.texture = 0;
    v33 = (volatile signed __int32 *)*((_QWORD *)v31.px + 1);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)v31.px = v32;
    if ( v33 )
    {
      if ( !_InterlockedSub(v33 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
          v33,
          v8,
          v31.pn.pi_);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
      }
    }
    v34 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base
         + 2))(
          v34,
          v8,
          v31.pn.pi_);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
    }
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->mainColor.px->tex);
    RBX::Graphics::Renderbuffer::Renderbuffer(&v113);
    *(_QWORD *)&width = v8;
    v14 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
    v14.px = this->mainColor.px;
    v35 = arg0_4;
    arg0_4 = 0;
    v36 = (volatile signed __int32 *)*((_QWORD *)v14.px + 5);
    *((_OWORD *)v14.px + 2) = v35;
    if ( v36 )
    {
      if ( !_InterlockedSub(v36 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v36 + 16LL))(
          v36,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
    }
    v37 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
    if ( *((_QWORD *)&arg0_4 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v37 + 16LL))(
          v37,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
    v38 = v113.texture.pn.pi_;
    if ( v113.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base
         + 2))(
          v38,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(&v38->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
      }
    }
    v39 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base
         + 2))(
          v39,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(&v39->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
      }
    }
    this->numSamples = usage;
    this->mode = RBX::Graphics::SceneManager::Mode::Mode_Basic;
    msaaError = this->msaaError;
    if ( v7 == RBX::Graphics::SceneManager::Mode::Mode_Depth && !msaaError )
    {
      v41 = (RBX::Graphics::RTPool::RT *)operator new(0x20u);
      v41->frameBuffer = 0;
      v41->tex = 0;
      v42 = this->colorOpaque.px;
      this->colorOpaque.px = v41;
      color.texture.px = v42;
      boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)&color);
      v43 = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&color,
              (RBX::Graphics::Texture::Type)v8,
              RBX::Graphics::Texture::Format::Format_R8,
              v112,
              HIDWORD(depth),
              (RBX::Graphics::Texture::Usage)depth);
      v43.px = this->colorOpaque.px;
      v44 = color.texture;
      color.texture = 0;
      v45 = (volatile signed __int32 *)*((_QWORD *)v43.px + 1);
      *(boost::shared_ptr<RBX::Graphics::Texture> *)v43.px = v44;
      if ( v45 )
      {
        if ( !_InterlockedSub(v45 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v45 + 16LL))(
            v45,
            v8,
            v43.pn.pi_);
          if ( !_InterlockedSub(v45 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
        }
      }
      v46 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base
           + 2))(
            v46,
            v8,
            v43.pn.pi_);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->colorOpaque.px->tex);
      RBX::Graphics::Renderbuffer::Renderbuffer(&v113);
      v47 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
      v47.px = this->colorOpaque.px;
      v48 = arg0_4;
      arg0_4 = 0;
      v49 = (volatile signed __int32 *)*((_QWORD *)v47.px + 3);
      *((_OWORD *)v47.px + 1) = v48;
      if ( v49 )
      {
        if ( !_InterlockedSub(v49 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v49 + 16LL))(
            v49,
            v8,
            v47.pn.pi_);
          if ( !_InterlockedSub(v49 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        }
      }
      v50 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
      if ( *((_QWORD *)&arg0_4 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v50 + 16LL))(
            v50,
            v8,
            v47.pn.pi_);
          if ( !_InterlockedSub(v50 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
        }
      }
      v51 = v113.texture.pn.pi_;
      if ( v113.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base
           + 2))(
            v51,
            v8,
            v47.pn.pi_);
          if ( !_InterlockedSub(&v51->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
        }
      }
      v52 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base
           + 2))(
            v52,
            v8,
            v47.pn.pi_);
          if ( !_InterlockedSub(&v52->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
        }
      }
      v53 = (RBX::Graphics::RTPool::RT *)operator new(0x20u);
      v53->frameBuffer = 0;
      v53->tex = 0;
      v54 = this->depthOpaque.px;
      this->depthOpaque.px = v53;
      color.texture.px = v54;
      boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)&color);
      v55 = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&color,
              (RBX::Graphics::Texture::Type)v8,
              RBX::Graphics::Texture::Format::Format_R8,
              5u,
              HIDWORD(depth),
              (RBX::Graphics::Texture::Usage)depth);
      v55.px = this->depthOpaque.px;
      v56 = color.texture;
      color.texture = 0;
      v57 = (volatile signed __int32 *)*((_QWORD *)v55.px + 1);
      *(boost::shared_ptr<RBX::Graphics::Texture> *)v55.px = v56;
      if ( v57 )
      {
        if ( !_InterlockedSub(v57 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v57 + 16LL))(
            v57,
            v8,
            v55.pn.pi_);
          if ( !_InterlockedSub(v57 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
        }
      }
      v58 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base
           + 2))(
            v58,
            v8,
            v55.pn.pi_);
          if ( !_InterlockedSub(&v58->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 3))(v58);
        }
      }
      RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->depthOpaque.px->tex);
      RBX::Graphics::Renderbuffer::Renderbuffer(&v113);
      *(_QWORD *)&width = v8;
      v14 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
      v14.px = this->depthOpaque.px;
      v59 = arg0_4;
      arg0_4 = 0;
      v60 = (volatile signed __int32 *)*((_QWORD *)v14.px + 3);
      *((_OWORD *)v14.px + 1) = v59;
      if ( v60 )
      {
        if ( !_InterlockedSub(v60 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v60 + 16LL))(
            v60,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(v60 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
        }
      }
      v61 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
      if ( *((_QWORD *)&arg0_4 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v61 + 16LL))(
            v61,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(v61 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
        }
      }
      v62 = v113.texture.pn.pi_;
      if ( v113.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base
           + 2))(
            v62,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(&v62->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
        }
      }
      v63 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base
           + 2))(
            v63,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(&v63->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
        }
      }
      this->mode = RBX::Graphics::SceneManager::Mode::Mode_Depth;
      this->numSamples = usage;
      msaaError = this->msaaError;
    }
    if ( !msaaError )
      goto LABEL_223;
    goto LABEL_139;
  }
  if ( usage == 1 )
  {
LABEL_139:
    v64 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&color,
            (RBX::Graphics::Texture::Type)v8,
            RBX::Graphics::Texture::Format::Format_R8,
            v114,
            HIDWORD(depth),
            (RBX::Graphics::Texture::Usage)depth);
    v65 = color.texture;
    color.texture = 0;
    v66 = this->mainDepth.pn.pi_;
    this->mainDepth = v65;
    if ( v66 )
    {
      if ( !_InterlockedSub(&v66->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base
         + 2))(
          v66,
          v8,
          v64.pn.pi_);
        if ( !_InterlockedSub(&v66->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
      }
    }
    v67 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base
         + 2))(
          v67,
          v8,
          v64.pn.pi_);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
      }
    }
    v68 = (RBX::Graphics::MainRenderTargets::RTMSAA *)operator new(0x40u);
    v68->frameBufferMSAA = 0;
    v68->frameBuffer = 0;
    v68->texMSAA = 0;
    v68->tex = 0;
    v69 = this->mainColor.px;
    this->mainColor.px = v68;
    if ( v69 )
    {
      RBX::Graphics::MainRenderTargets::RTMSAA::~RTMSAA(v69);
      operator delete(v69);
    }
    v70 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&color,
            (RBX::Graphics::Texture::Type)v8,
            RBX::Graphics::Texture::Format::Format_R8,
            v112,
            HIDWORD(depth),
            (RBX::Graphics::Texture::Usage)depth);
    v70.px = this->mainColor.px;
    v71 = color.texture;
    color.texture = 0;
    v72 = (volatile signed __int32 *)*((_QWORD *)v70.px + 1);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)v70.px = v71;
    if ( v72 )
    {
      if ( !_InterlockedSub(v72 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v72 + 16LL))(
          v72,
          v8,
          v70.pn.pi_);
        if ( !_InterlockedSub(v72 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
      }
    }
    v73 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base
         + 2))(
          v73,
          v8,
          v70.pn.pi_);
        if ( !_InterlockedSub(&v73->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
      }
    }
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->mainColor.px->tex);
    RBX::Graphics::Renderbuffer::Renderbuffer(&v113, &this->mainDepth);
    *(_QWORD *)&width = v8;
    v14 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
    v14.px = this->mainColor.px;
    v74 = arg0_4;
    arg0_4 = 0;
    v75 = (volatile signed __int32 *)*((_QWORD *)v14.px + 5);
    *((_OWORD *)v14.px + 2) = v74;
    if ( v75 )
    {
      if ( !_InterlockedSub(v75 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v75 + 16LL))(
          v75,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(v75 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
      }
    }
    v76 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
    if ( *((_QWORD *)&arg0_4 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v76 + 16LL))(
          v76,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(v76 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
      }
    }
    v77 = v113.texture.pn.pi_;
    if ( v113.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base
         + 2))(
          v77,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(&v77->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 3))(v77);
      }
    }
    v78 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base
         + 2))(
          v78,
          v8,
          v14.pn.pi_);
        if ( !_InterlockedSub(&v78->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base + 3))(v78);
      }
    }
    *(_QWORD *)&this->mode = 0x100000000LL;
    if ( v7 == RBX::Graphics::SceneManager::Mode::Mode_Depth )
    {
      v79 = (RBX::Graphics::RTPool::RT *)operator new(0x20u);
      v79->frameBuffer = 0;
      v79->tex = 0;
      v80 = this->colorOpaque.px;
      this->colorOpaque.px = v79;
      color.texture.px = v80;
      boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)&color);
      v81 = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&color,
              (RBX::Graphics::Texture::Type)v8,
              RBX::Graphics::Texture::Format::Format_R8,
              v112,
              HIDWORD(depth),
              (RBX::Graphics::Texture::Usage)depth);
      v81.px = this->colorOpaque.px;
      v82 = color.texture;
      color.texture = 0;
      v83 = (volatile signed __int32 *)*((_QWORD *)v81.px + 1);
      *(boost::shared_ptr<RBX::Graphics::Texture> *)v81.px = v82;
      if ( v83 )
      {
        if ( !_InterlockedSub(v83 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v83 + 16LL))(
            v83,
            v8,
            v81.pn.pi_);
          if ( !_InterlockedSub(v83 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
        }
      }
      v84 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base
           + 2))(
            v84,
            v8,
            v81.pn.pi_);
          if ( !_InterlockedSub(&v84->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 3))(v84);
        }
      }
      RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->colorOpaque.px->tex);
      RBX::Graphics::Renderbuffer::Renderbuffer(&v113);
      v85 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
      v85.px = this->colorOpaque.px;
      v86 = arg0_4;
      arg0_4 = 0;
      v87 = (volatile signed __int32 *)*((_QWORD *)v85.px + 3);
      *((_OWORD *)v85.px + 1) = v86;
      if ( v87 )
      {
        if ( !_InterlockedSub(v87 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v87 + 16LL))(
            v87,
            v8,
            v85.pn.pi_);
          if ( !_InterlockedSub(v87 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
        }
      }
      v88 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
      if ( *((_QWORD *)&arg0_4 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v88 + 16LL))(
            v88,
            v8,
            v85.pn.pi_);
          if ( !_InterlockedSub(v88 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
        }
      }
      v89 = v113.texture.pn.pi_;
      if ( v113.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base
           + 2))(
            v89,
            v8,
            v85.pn.pi_);
          if ( !_InterlockedSub(&v89->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 3))(v89);
        }
      }
      v90 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v90->_vptr$sp_counted_base
           + 2))(
            v90,
            v8,
            v85.pn.pi_);
          if ( !_InterlockedSub(&v90->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v90->_vptr$sp_counted_base + 3))(v90);
        }
      }
      v91 = (RBX::Graphics::RTPool::RT *)operator new(0x20u);
      v91->frameBuffer = 0;
      v91->tex = 0;
      v92 = this->depthOpaque.px;
      this->depthOpaque.px = v91;
      color.texture.px = v92;
      boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)&color);
      v93 = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&color,
              (RBX::Graphics::Texture::Type)v8,
              RBX::Graphics::Texture::Format::Format_R8,
              5u,
              HIDWORD(depth),
              (RBX::Graphics::Texture::Usage)depth);
      v93.px = this->depthOpaque.px;
      v94 = color.texture;
      color.texture = 0;
      v95 = (volatile signed __int32 *)*((_QWORD *)v93.px + 1);
      *(boost::shared_ptr<RBX::Graphics::Texture> *)v93.px = v94;
      if ( v95 )
      {
        if ( !_InterlockedSub(v95 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v95 + 16LL))(
            v95,
            v8,
            v93.pn.pi_);
          if ( !_InterlockedSub(v95 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 24LL))(v95);
        }
      }
      v96 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v96->_vptr$sp_counted_base
           + 2))(
            v96,
            v8,
            v93.pn.pi_);
          if ( !_InterlockedSub(&v96->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v96->_vptr$sp_counted_base + 3))(v96);
        }
      }
      RBX::Graphics::Renderbuffer::Renderbuffer(&color, &this->depthOpaque.px->tex);
      RBX::Graphics::Renderbuffer::Renderbuffer(&v113);
      *(_QWORD *)&width = v8;
      v14 = RBX::Graphics::Device::createFramebuffer(v8, &color, &v113);
      v14.px = this->depthOpaque.px;
      v97 = arg0_4;
      arg0_4 = 0;
      v98 = (volatile signed __int32 *)*((_QWORD *)v14.px + 3);
      *((_OWORD *)v14.px + 1) = v97;
      if ( v98 )
      {
        if ( !_InterlockedSub(v98 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v98 + 16LL))(
            v98,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(v98 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 24LL))(v98);
        }
      }
      v99 = (volatile signed __int32 *)*((_QWORD *)&arg0_4 + 1);
      if ( *((_QWORD *)&arg0_4 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&arg0_4 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v99 + 16LL))(
            v99,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(v99 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 24LL))(v99);
        }
      }
      v100 = v113.texture.pn.pi_;
      if ( v113.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v113.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v100->_vptr$sp_counted_base
           + 2))(
            v100,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(&v100->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v100->_vptr$sp_counted_base + 3))(v100);
        }
      }
      v101 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v101->_vptr$sp_counted_base
           + 2))(
            v101,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(&v101->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v101->_vptr$sp_counted_base + 3))(v101);
        }
      }
      *(_QWORD *)&this->mode = 0x100000001LL;
    }
  }
LABEL_223:
  v102 = this->mainColor.px;
  if ( this->numSamples < 2 )
  {
    v106 = v102->frameBuffer.px;
    v107 = v102->frameBuffer.pn.pi_;
    if ( v107 )
      _InterlockedAdd(&v107->use_count_, 1u);
    this->mainColor3DFB.px = v106;
    v105 = this->mainColor3DFB.pn.pi_;
    this->mainColor3DFB.pn.pi_ = v107;
    if ( !v105 )
      goto LABEL_236;
    if ( _InterlockedSub(&v105->use_count_, 1u) )
      goto LABEL_236;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, _QWORD, boost::detail::sp_counted_base *))v105->_vptr$sp_counted_base
     + 2))(
      v105,
      *(_QWORD *)&width,
      v14.pn.pi_);
    if ( _InterlockedSub(&v105->weak_count_, 1u) )
      goto LABEL_236;
  }
  else
  {
    v103 = v102->frameBufferMSAA.px;
    v104 = v102->frameBufferMSAA.pn.pi_;
    if ( v104 )
      _InterlockedAdd(&v104->use_count_, 1u);
    this->mainColor3DFB.px = v103;
    v105 = this->mainColor3DFB.pn.pi_;
    this->mainColor3DFB.pn.pi_ = v104;
    if ( !v105 )
      goto LABEL_236;
    if ( _InterlockedSub(&v105->use_count_, 1u) )
      goto LABEL_236;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, _QWORD, boost::detail::sp_counted_base *))v105->_vptr$sp_counted_base
     + 2))(
      v105,
      *(_QWORD *)&width,
      v14.pn.pi_);
    if ( _InterlockedSub(&v105->weak_count_, 1u) )
      goto LABEL_236;
  }
  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v105->_vptr$sp_counted_base + 3))(v105);
LABEL_236:
  if ( this->mode == RBX::Graphics::SceneManager::Mode::Mode_Depth )
  {
    RBX::Graphics::TextureRef::updateAllRefs(&this->colorOpaqueRef, &this->colorOpaque.px->tex);
    RBX::Graphics::TextureRef::updateAllRefs(&this->depthOpaqueRef, &this->depthOpaque.px->tex);
  }
  else
  {
    v108 = *((_QWORD *)this->visualEngine + 204);
    RBX::Graphics::TextureRef::updateAllRefs(
      &this->colorOpaqueRef,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v108 + 104));
    RBX::Graphics::TextureRef::updateAllRefs(
      &this->depthOpaqueRef,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v108 + 72));
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1fb9e10 | Name: _ZN3RBX8Graphics17MainRenderTargets6RTMSAAD2Ev
void __fastcall RBX::Graphics::MainRenderTargets::RTMSAA::~RTMSAA(RBX::Graphics::MainRenderTargets::RTMSAA *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx

  pi = this->frameBufferMSAA.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->frameBuffer.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->texMSAA.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->tex.pn.pi_;
  if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x1fb9ef0 | Name: _ZN3RBX8Graphics17MainRenderTargets8resetAllEv
void __fastcall RBX::Graphics::MainRenderTargets::resetAll(RBX::Graphics::MainRenderTargets *this)
{
  boost::detail::sp_counted_base *pi; // r14
  RBX::Graphics::MainRenderTargets::RTMSAA *px; // rbx

  pi = this->mainColor3DFB.pn.pi_;
  this->mainColor3DFB = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  px = this->mainColor.px;
  this->mainColor.px = 0;
  if ( px )
  {
    RBX::Graphics::MainRenderTargets::RTMSAA::~RTMSAA(px);
    operator delete(px);
  }
  RBX::Graphics::MainRenderTargets::resetGBuffer(this);
}


// Address: 0x1fb9f60 | Name: _ZN3RBX8Graphics17MainRenderTargets12resetGBufferEv
void __fastcall RBX::Graphics::MainRenderTargets::resetGBuffer(RBX::Graphics::MainRenderTargets *this)
{
  RBX::Graphics::RTPool::RT *v1; // rax
  RBX::Graphics::RTPool::RT *px; // rax
  RBX::Graphics::RTPool::RT *v3; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // r14
  boost::scoped_ptr<RBX::Graphics::RTPool::RT> v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0].px = v1;
  px = this->colorOpaque.px;
  this->colorOpaque.px = 0;
  v6[0].px = px;
  boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(v6);
  v3 = this->depthOpaque.px;
  this->depthOpaque.px = 0;
  v6[0].px = v3;
  boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(v6);
  pi = this->mainDepth.pn.pi_;
  this->mainDepth = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = *((_QWORD *)this->visualEngine + 204);
  RBX::Graphics::TextureRef::updateAllRefs(
    &this->colorOpaqueRef,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v5 + 104));
  RBX::Graphics::TextureRef::updateAllRefs(
    &this->depthOpaqueRef,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v5 + 72));
}


// Address: 0x1fba970 | Name: _ZN3RBX8Graphics17MainRenderTargetsD2Ev
void __fastcall RBX::Graphics::MainRenderTargets::~MainRenderTargets(RBX::Graphics::MainRenderTargets *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  RBX::Graphics::MainRenderTargets::RTMSAA *px; // rbx

  pi = this->depthOpaqueRef.data.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->colorOpaqueRef.data.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->mainColor3DFB.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(&this->depthOpaque);
  boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr(&this->colorOpaque);
  v4 = this->mainDepth.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  px = this->mainColor.px;
  if ( this->mainColor.px )
  {
    RBX::Graphics::MainRenderTargets::RTMSAA::~RTMSAA(this->mainColor.px);
    operator delete(px);
  }
}


// Address: 0x1fbaa80 | Name: _ZN3RBX8Graphics9ShadowMapD2Ev
void __fastcall RBX::Graphics::ShadowMap::~ShadowMap(RBX::Graphics::ShadowMap *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx

  pi = this->shadowMapFB[1].pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->shadowMapFB[0].pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->shadowMap[1].pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->shadowMap[0].pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->shadowFB.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


// Address: 0x1fbb0d0 | Name: _ZN3RBX8Graphics12SceneManager12GuiClusterRTD2Ev
void __fastcall RBX::Graphics::SceneManager::GuiClusterRT::~GuiClusterRT(
        RBX::Graphics::SceneManager::GuiClusterRT *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx

  pi = this->frameBuffer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->depth.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->tex.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
    if ( !_InterlockedSub(&v3->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  }
}


// Address: 0x1fbb180 | Name: _GLOBAL__sub_I_SceneManager.cpp
void __cdecl GLOBAL__sub_I_SceneManager_cpp()
{
  qword_2AB84A0 = (__int64)boost::system::generic_category();
  qword_2AB84A8 = (__int64)boost::system::generic_category();
  qword_2AB84B0 = (__int64)boost::system::system_category();
  qword_2AB84B8 = 0x1000000020LL;
  dword_2AB84C0 = 32;
  xmmword_2AB84D0 = 0;
  qword_2AB84E0 = 0;
  qword_2AB84E0 = (__int64)operator new(0x30u);
  xmmword_2AB84D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AB84E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB84D0, &dso_handle);
  dword_2AB84EC = FLog::RegisterInt(
                    "DebugForceMSAASamples",
                    (int *)&requestedNumSamples,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AB84F0 = FLog::RegisterInt("PreRetinaBlitDiv100", &dword_2869CC8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB84F4 = FLog::RegisterInt("UIViewportFrameCollectFrames", &dword_2869CD8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB84F8.value = 0;
  stru_2AB84F8.name = "OpaqueUseMaterialAndDistanceSort";
  dword_2AB8508 = FLog::RegisterFlag("OpaqueUseMaterialAndDistanceSort", &stru_2AB84F8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB850C = RBX::Memory::registerCategory("render/target", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2AB8510.value = 0;
  stru_2AB8510.name = "RTMemoryless";
  dword_2AB8520 = FLog::RegisterFlag("RTMemoryless", &stru_2AB8510, FastVarType::FASTVARTYPE_STATIC);
}


