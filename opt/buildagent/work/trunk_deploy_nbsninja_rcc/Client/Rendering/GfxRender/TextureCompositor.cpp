// Address: 0x20990f0 | Name: _ZNK3RBX8Graphics22TextureCompositorLayer8toStringEv
RBX::Graphics::TextureCompositorLayer *__fastcall RBX::Graphics::TextureCompositorLayer::toString(
        RBX::Graphics::TextureCompositorLayer *this,
        __int64 a2)
{
  const char *v2; // rax
  const char *v3; // r12
  int v4; // ebx
  int v5; // ebp
  int v6; // r14d
  int v7; // r15d
  int v8; // eax
  const char *v10; // [rsp+8h] [rbp-40h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  v10 = v2;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
    v3 = *(const char **)(a2 + 40);
  else
    v3 = (const char *)(a2 + 25);
  v4 = (int)floorf(*(float *)(a2 + 48) * 256.0);
  v5 = 255;
  if ( v4 >= 256 )
    v4 = 255;
  v6 = (int)floorf(*(float *)(a2 + 52) * 256.0);
  if ( v6 >= 256 )
    LOWORD(v6) = 255;
  v7 = (int)floorf(*(float *)(a2 + 56) * 256.0);
  if ( v7 >= 256 )
    LOBYTE(v7) = -1;
  v8 = (int)floorf(256.0 * *(float *)(a2 + 60));
  if ( v8 < 256 )
    v5 = v8;
  RBX::format(
    this,
    "L[%s:%s:%08x:%d]",
    v10,
    v3,
    (v5 << 24) | (v4 << 16) & 0xFF0000 | (unsigned __int16)((_WORD)v6 << 8) | (unsigned __int8)v7,
    *(_DWORD *)(a2 + 80));
  return this;
}


// Address: 0x2099210 | Name: _ZN3RBX8Graphics17TextureCompositorC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::TextureCompositor::TextureCompositor(
        RBX::Graphics::TextureCompositor *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  unsigned __int64 v2; // rax
  _QWORD *v3; // rcx
  RBX::Graphics::TextureCompositorMeshCache *v4; // rbx
  __int64 v5; // r12
  volatile signed __int32 *v6; // r14

  RBX::Graphics::Resource::Resource(this, *((RBX::Graphics::Device **)visualEngine + 1));
  *(_QWORD *)this = off_29A7D20;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = visualEngine;
  *((_QWORD *)this + 11) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 12) = (char *)this + 104;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((RBX::Time *)this + 27) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( byte_2AD4D80 )
  {
    v2 = (unsigned __int64)byte_2AD4D80 << 20;
  }
  else
  {
    v3 = (_QWORD *)*((_QWORD *)visualEngine + 217);
    v2 = (unsigned __int64)&unk_800000;
    if ( (unsigned int)(*v3 / 3uLL) > (unsigned int)&unk_800000 )
      v2 = *v3 / 3uLL;
  }
  *((_QWORD *)this + 10) = (v2 << 32) | 0x20;
  v4 = (RBX::Graphics::TextureCompositorMeshCache *)operator new(0x48u);
  RBX::Graphics::TextureCompositorMeshCache::TextureCompositorMeshCache(v4, visualEngine);
  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v4;
  if ( v5 )
  {
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::MeshId const,boost::shared_ptr<RBX::Graphics::GeometryBatch>>>,RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch>,boost::hash<RBX::MeshId>,std::equal_to<RBX::MeshId>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch> > >,RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch>,boost::hash<RBX::MeshId>,std::equal_to<RBX::MeshId> > > *)(v5 + 24));
    v6 = *(volatile signed __int32 **)(v5 + 16);
    if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
    operator delete((void *)v5);
  }
}


// Address: 0x20995c0 | Name: _ZN3RBX8Graphics17TextureCompositorD2Ev
void __fastcall RBX::Graphics::TextureCompositor::~TextureCompositor(RBX::Graphics::TextureCompositor *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r12
  void *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r12
  void *v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rbx
  volatile signed __int32 *v16; // r12
  void *v17; // rdi
  __int64 v18; // rbx
  volatile signed __int32 *v19; // r15
  volatile signed __int32 *v20; // rdi

  *(_QWORD *)this = off_29A7D20;
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 25);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 24);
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
      v5 = (void *)*((_QWORD *)this + 24);
    }
    *((_QWORD *)this + 25) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 21);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 22);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 21);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 8);
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 21);
    }
    *((_QWORD *)this + 22) = v6;
    operator delete(v9);
  }
  v10 = *((_QWORD *)this + 18);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 19);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 18);
    }
    else
    {
      do
      {
        v12 = *(volatile signed __int32 **)(v11 - 8);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v11 -= 16;
      }
      while ( v10 != v11 );
      v13 = (void *)*((_QWORD *)this + 18);
    }
    *((_QWORD *)this + 19) = v10;
    operator delete(v13);
  }
  v14 = *((_QWORD *)this + 15);
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 16);
    if ( v15 == v14 )
    {
      v17 = (void *)*((_QWORD *)this + 15);
    }
    else
    {
      do
      {
        v16 = *(volatile signed __int32 **)(v15 - 8);
        if ( v16 )
        {
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        v15 -= 16;
      }
      while ( v14 != v15 );
      v17 = (void *)*((_QWORD *)this + 15);
    }
    *((_QWORD *)this + 16) = v14;
    operator delete(v17);
  }
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>>::destroy(
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *)this
  + 4,
    *((std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > >::__node_pointer *)this
    + 13));
  v18 = *((_QWORD *)this + 11);
  if ( v18 )
  {
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::MeshId const,boost::shared_ptr<RBX::Graphics::GeometryBatch>>>,RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch>,boost::hash<RBX::MeshId>,std::equal_to<RBX::MeshId>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch> > >,RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch>,boost::hash<RBX::MeshId>,std::equal_to<RBX::MeshId> > > *)(v18 + 24));
    v19 = *(volatile signed __int32 **)(v18 + 16);
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    operator delete((void *)v18);
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v20 && !_InterlockedSub(v20 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x2099840 | Name: _ZN3RBX8Graphics17TextureCompositorD0Ev
void __fastcall RBX::Graphics::TextureCompositor::~TextureCompositor(RBX::Graphics::TextureCompositor *this)
{
  RBX::Graphics::TextureCompositor::~TextureCompositor(this);
  operator delete(this);
}


// Address: 0x2099860 | Name: _ZN3RBX8Graphics17TextureCompositor6getJobERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS_18InstanceIdentifierEjjRKN3G3D7Vector2ERKNS2_6vectorINS0_22TextureCompositorLayerENS6_ISJ_EEEESA_
RBX::Graphics::TextureCompositor *__fastcall RBX::Graphics::TextureCompositor::getJob(
        RBX::Graphics::TextureCompositor *this,
        std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *textureid,
        const RBX::InstanceIdentifier *instanceIdentifier,
        __int64 width,
        unsigned int height,
        const RBX::Vector2 *canvasSize,
        const std::vector<RBX::Graphics::TextureCompositorLayer> *layers,
        RBX::Graphics::TextureCompositorLayer **lastJobId,
        std::string *__v)
{
  RBX::Graphics::TextureCompositor *v12; // r15
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,void *> *,long>::__iter_pointer ptr; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v15; // rax
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > >::__iter_pointer begin_node; // rbp
  __int64 v17; // rsi
  unsigned __int64 v18; // r14
  size_t v19; // r14
  const void *v20; // r15
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  __int64 v23; // r13
  std::__tree_node_base<void *> *v24; // r12
  unsigned __int64 right; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v26; // r8
  __int64 v27; // rcx
  int v28; // eax
  _OWORD *v29; // rax
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9
  __m128i v34; // xmm0
  volatile signed __int32 *v35; // xmm0_8
  const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v36; // r15
  int v37; // edx
  void *v38; // rcx
  size_t v39; // r8
  const void *v40; // r9
  char *v41; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> *v42; // r12
  __int64 v43; // rbx
  int v44; // edx
  void *v45; // rcx
  size_t v46; // r8
  const void *v47; // r9
  int v48; // edx
  void *v49; // rcx
  size_t v50; // r8
  const void *v51; // r9
  unsigned __int64 v52; // rax
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > >::iterator v53; // rax
  __int64 v54; // rsi
  char *v55; // rax
  __int128 v56; // xmm0
  volatile signed __int32 *v57; // rbx
  volatile signed __int32 *v58; // rbx
  char *v59; // rax
  __int128 v60; // xmm0
  volatile signed __int32 *v61; // rbx
  std::__tree_node_base<void *> **p_left; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v63; // rax
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,void *> *,long>::__iter_pointer v64; // rcx
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,void *> *,long>::__iter_pointer v65; // r12
  volatile signed __int32 *v66; // rbp
  const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v67; // rbx
  char *px; // rax
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  volatile signed __int32 *v71; // rbp
  volatile signed __int32 *value; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v73; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v74; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v75; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> *v76; // r15
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *v77; // r13
  volatile signed __int32 *v78; // rbx
  char *v79; // rax
  __int128 v80; // xmm0
  volatile signed __int32 *v81; // rbx
  const std::string *v82; // rbx
  __int64 *v83; // rbp
  const char *v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rsi
  const std::string *v87; // r13
  __int64 v88; // rbx
  unsigned __int64 v89; // r12
  FLog::Channel v90; // r15
  char *v91; // rdx
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *v92; // rdi
  _QWORD *v93; // rax
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,void *> *,long>::__iter_pointer v94; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v95; // rcx
  const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v96; // r14
  volatile signed __int32 *v98; // rbx
  std::tuple<const std::string &> v99[2]; // [rsp+10h] [rbp-A8h] BYREF
  char *sarg; // [rsp+20h] [rbp-98h]
  std::tuple<> __args; // [rsp+30h] [rbp-88h] BYREF
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *v102; // [rsp+38h] [rbp-80h]
  void *arg1; // [rsp+40h] [rbp-78h]
  const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v104; // [rsp+48h] [rbp-70h]
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,void *> *,long>::__iter_pointer v105; // [rsp+50h] [rbp-68h]
  RBX::Graphics::TextureCompositor *v106; // [rsp+58h] [rbp-60h]
  const RBX::InstanceIdentifier *v107; // [rsp+60h] [rbp-58h]
  __int64 v108; // [rsp+68h] [rbp-50h]
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *v109; // [rsp+70h] [rbp-48h]
  unsigned __int64 v110; // [rsp+78h] [rbp-40h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v111; // [rsp+80h] [rbp-38h]

  HIDWORD(arg1) = (_DWORD)canvasSize;
  v12 = this;
  v99[0].__base_.__value_ = instanceIdentifier;
  ptr = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          textureid + 4,
          instanceIdentifier,
          &stru_58D5B3,
          v99,
          &__args).first.__ptr_;
  left = ptr[7].__left_;
  if ( left )
  {
    *(_QWORD *)this = left;
    v15 = ptr[8].__left_;
    goto LABEL_106;
  }
  v108 = width;
  v109 = textureid + 4;
  LODWORD(arg1) = height;
  v107 = instanceIdentifier;
  v105 = ptr;
  v106 = this;
  v104 = (const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)&ptr[7];
  begin_node = textureid[7].__begin_node_;
  v102 = textureid;
  v17 = (char *)textureid[7].__pair1_.__value_.__left_ - (char *)begin_node;
  if ( v17 )
  {
    v18 = *(unsigned __int8 *)v107;
    if ( (v18 & 1) != 0 )
    {
      v19 = *((_QWORD *)v107 + 1);
      v20 = (const void *)*((_QWORD *)v107 + 2);
    }
    else
    {
      v19 = v18 >> 1;
      v20 = (char *)v107 + 1;
    }
    v21 = v17 >> 4;
    v22 = 0;
    v111 = begin_node;
    v110 = v21;
    do
    {
      v23 = 2 * v22;
      v24 = begin_node[2 * v22].__left_;
      right = (unsigned __int64)LOBYTE(v24->__left_) >> 1;
      if ( ((__int64)v24->__left_ & 1) != 0 )
        right = (unsigned __int64)v24->__right_;
      if ( right != v19 )
        goto LABEL_20;
      v26 = &begin_node[v23];
      if ( ((__int64)v24->__left_ & 1) != 0 )
      {
        if ( v19 )
        {
          v28 = memcmp(v24->__parent_, v20, v19);
          v26 = &begin_node[v23];
          v21 = v110;
          begin_node = v111;
          if ( v28 )
            goto LABEL_20;
        }
      }
      else if ( v19 )
      {
        v27 = 0;
        do
        {
          right = *((unsigned __int8 *)&v24->__left_ + v27 + 1);
          if ( (_BYTE)right != *((_BYTE *)v20 + v27) )
            goto LABEL_20;
        }
        while ( (unsigned __int64)LOBYTE(v24->__left_) >> 1 != ++v27 );
      }
      if ( v24[5].__parent_ )
      {
        if ( byte_2AD4D78 )
        {
          v21 = (unsigned __int64)"TC Job[%p]: restoring orphaned job";
          p_left = &v26->__left_;
          FLog::FastLog(byte_2AD4D78, "TC Job[%p]: restoring orphaned job", v24);
          v24 = *p_left;
        }
        v63 = begin_node[v23 + 1].__left_;
        if ( v63 )
          _InterlockedAdd((volatile signed __int32 *)&v63->__right_, 1u);
        v64 = v105;
        v105[7].__left_ = v24;
        v65 = v64;
        v66 = (volatile signed __int32 *)v64[8].__left_;
        v64[8].__left_ = v63;
        if ( v66 )
        {
          if ( !_InterlockedSub(v66 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, unsigned __int64, std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,void *> *,long>::__iter_pointer, std::__tree_end_node<std::__tree_node_base<void *> *> *))(*(_QWORD *)v66 + 16LL))(
              v66,
              v21,
              right,
              v64,
              v26);
            if ( !_InterlockedSub(v66 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
          }
        }
        v67 = v104;
        RBX::Graphics::TextureRef::TextureRef(
          (RBX::Graphics::TextureRef *)v99,
          (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)v104->px + 11,
          RBX::Graphics::TextureRef::Status::Status_Loaded);
        px = (char *)v67->px;
        v69 = *(_OWORD *)&v99[0].__base_.__value_;
        *(_QWORD *)&v70 = 0;
        *(_OWORD *)&v99[0].__base_.__value_ = 0;
        v71 = (volatile signed __int32 *)*((_QWORD *)px + 28);
        *(_OWORD *)(px + 216) = v69;
        if ( v71 )
        {
          if ( !_InterlockedSub(v71 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
            if ( !_InterlockedSub(v71 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
          }
        }
        value = (volatile signed __int32 *)v99[1].__base_.__value_;
        if ( v99[1].__base_.__value_ )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v99[1].__base_.__value_ + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 16LL))(value);
            if ( !_InterlockedSub(value + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 24LL))(value);
          }
        }
        v73 = v102[7].__pair1_.__value_.__left_;
        v74 = &v102[7].__begin_node_[v23];
        v75 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&v74[2];
        if ( &v74[2] == v73 )
        {
          v77 = v102;
        }
        else
        {
          v76 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v73 - 2;
          v70 = 0;
          v77 = v102;
          do
          {
            v69 = *(_OWORD *)&v74[2].__left_;
            *(_OWORD *)&v74[2].__left_ = v70;
            v78 = (volatile signed __int32 *)v74[1].__left_;
            *(_OWORD *)&v74->__left_ = v69;
            if ( v78 )
            {
              if ( !_InterlockedSub(v78 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
                v70 = 0;
                if ( !_InterlockedSub(v78 + 3, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v78 + 24LL))(
                    v78,
                    *(double *)&v69,
                    0.0);
                  v70 = 0;
                }
              }
            }
            v74 += 2;
          }
          while ( v76 != v74 );
          v75 = v77[7].__pair1_.__value_.__left_;
          if ( v75 == v74 )
          {
LABEL_115:
            v77[7].__pair1_.__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v74;
            v12 = v106;
            *(std::__tree_end_node<std::__tree_node_base<void *> *> *)v106 = v65[7];
            v15 = v65[8].__left_;
            goto LABEL_106;
          }
        }
        do
        {
          v98 = *(volatile signed __int32 **)&v75[-1].__is_black_;
          if ( v98 )
          {
            if ( !_InterlockedSub(v98 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v98 + 16LL))(
                v98,
                *(double *)&v69,
                *(double *)&v70);
              if ( !_InterlockedSub(v98 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 24LL))(v98);
            }
          }
          v75 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v75 - 16);
        }
        while ( v74 != v75 );
        goto LABEL_115;
      }
LABEL_20:
      ++v22;
    }
    while ( v22 < v21 );
  }
  v29 = operator new(0xF8u);
  v29[14] = 0;
  v29[13] = 0;
  v29[12] = 0;
  v29[11] = 0;
  v29[10] = 0;
  v29[9] = 0;
  v29[8] = 0;
  v29[7] = 0;
  v29[6] = 0;
  v29[5] = 0;
  v29[4] = 0;
  v29[3] = 0;
  v29[2] = 0;
  v29[1] = 0;
  *v29 = 0;
  *((_QWORD *)v29 + 30) = 0;
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::shared_ptr<RBX::Graphics::TextureCompositor::Job>(
    (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)v99,
    (RBX::Graphics::TextureCompositor::Job *)v29);
  v34 = _mm_loadu_si128((const __m128i *)&v105[7]);
  *(_OWORD *)&v105[7].__left_ = *(_OWORD *)&v99[0].__base_.__value_;
  *(__m128i *)&v99[0].__base_.__value_ = v34;
  v35 = (volatile signed __int32 *)_mm_shuffle_epi32(v34, 78).m128i_u64[0];
  if ( v35 )
  {
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v35 + 16LL))(v35, *(double *)&v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36 = v104;
  std::string::operator=((soap *)v104->px, (int)v107, v30, v31, v32, v33);
  v41 = (char *)v36->px;
  *((_QWORD *)v41 + 3) = arg1;
  *((_DWORD *)v41 + 8) = *(_DWORD *)layers;
  *((_DWORD *)v41 + 9) = *((_DWORD *)layers + 1);
  v42 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v102;
  if ( v41 + 40 != (char *)lastJobId )
  {
    std::vector<RBX::Graphics::TextureCompositorLayer>::assign<RBX::Graphics::TextureCompositorLayer*>(
      (std::vector<RBX::Graphics::TextureCompositorLayer> *)(v41 + 40),
      *lastJobId,
      lastJobId[1]);
    v41 = (char *)v36->px;
  }
  v43 = v108;
  std::string::operator=((soap *)(v41 + 96), v108, v37, v38, v39, v40);
  std::string::operator=((soap *)(v41 + 120), v43 + 24, v44, v45, v46, v47);
  std::string::operator=((soap *)(v41 + 144), v43 + 48, v48, v49, v50, v51);
  *((_DWORD *)v41 + 42) = *(_DWORD *)(v43 + 72);
  *((_DWORD *)v36->px + 22) = 2139095039;
  v52 = *(unsigned __int8 *)__v;
  if ( (v52 & 1) == 0 )
  {
    if ( v52 >> 1 )
      goto LABEL_29;
LABEL_41:
    RBX::Graphics::TextureRef::future(
      (boost::shared_ptr<RBX::Graphics::TextureRef::Data> *)v99,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v42[9].__left_[51].__left_[2].__is_black_);
    v59 = (char *)v36->px;
    v60 = *(_OWORD *)&v99[0].__base_.__value_;
    *(_OWORD *)&v99[0].__base_.__value_ = 0;
    v61 = (volatile signed __int32 *)*((_QWORD *)v59 + 28);
    *(_OWORD *)(v59 + 216) = v60;
    if ( v61 )
    {
      if ( !_InterlockedSub(v61 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
        if ( !_InterlockedSub(v61 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
      }
    }
    v58 = (volatile signed __int32 *)v99[1].__base_.__value_;
    if ( !v99[1].__base_.__value_ )
      goto LABEL_82;
    if ( _InterlockedSub((volatile signed __int32 *)v99[1].__base_.__value_ + 2, 1u) )
      goto LABEL_82;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
    if ( _InterlockedSub(v58 + 3, 1u) )
      goto LABEL_82;
    goto LABEL_81;
  }
  if ( !*((_QWORD *)__v + 1) )
    goto LABEL_41;
LABEL_29:
  v53.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>>::find<std::string>(
                 v109,
                 __v).__ptr_;
  if ( v53.__ptr_ == &v42[13]
    || (v54 = *(_QWORD *)&v53.__ptr_[7].__left_[6].__is_black_) == 0
    || (*(_DWORD *)(v54 + 16) | 2) == 2 )
  {
    RBX::Graphics::TextureRef::future(
      (boost::shared_ptr<RBX::Graphics::TextureRef::Data> *)v99,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v42[9].__left_[51].__left_[2].__is_black_);
    v55 = (char *)v36->px;
    v56 = *(_OWORD *)&v99[0].__base_.__value_;
    *(_OWORD *)&v99[0].__base_.__value_ = 0;
    v57 = (volatile signed __int32 *)*((_QWORD *)v55 + 28);
    *(_OWORD *)(v55 + 216) = v56;
    if ( v57 )
    {
      if ( !_InterlockedSub(v57 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
        if ( !_InterlockedSub(v57 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
      }
    }
    v58 = (volatile signed __int32 *)v99[1].__base_.__value_;
    if ( !v99[1].__base_.__value_ )
      goto LABEL_82;
    if ( _InterlockedSub((volatile signed __int32 *)v99[1].__base_.__value_ + 2, 1u) )
      goto LABEL_82;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
    if ( _InterlockedSub(v58 + 3, 1u) )
      goto LABEL_82;
  }
  else
  {
    RBX::Graphics::TextureRef::future(
      (boost::shared_ptr<RBX::Graphics::TextureRef::Data> *)v99,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)v54);
    v79 = (char *)v36->px;
    v80 = *(_OWORD *)&v99[0].__base_.__value_;
    *(_OWORD *)&v99[0].__base_.__value_ = 0;
    v81 = (volatile signed __int32 *)*((_QWORD *)v79 + 28);
    *(_OWORD *)(v79 + 216) = v80;
    if ( v81 )
    {
      if ( !_InterlockedSub(v81 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
        if ( !_InterlockedSub(v81 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
      }
    }
    v58 = (volatile signed __int32 *)v99[1].__base_.__value_;
    if ( !v99[1].__base_.__value_ )
      goto LABEL_82;
    if ( _InterlockedSub((volatile signed __int32 *)v99[1].__base_.__value_ + 2, 1u) )
      goto LABEL_82;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
    if ( _InterlockedSub(v58 + 3, 1u) )
      goto LABEL_82;
  }
LABEL_81:
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
LABEL_82:
  if ( byte_2AD4D78 )
  {
    v82 = (const std::string *)lastJobId;
    v83 = (__int64 *)(lastJobId + 1);
    FLog::FastLog(
      byte_2AD4D78,
      "TC Job[%p]: create %dx%d (%d layers)",
      v36->px,
      (const void *)(unsigned int)arg1,
      (const void *)HIDWORD(arg1),
      (const void *)(0x2E8BA2E8BA2E8BA3LL * ((lastJobId[1] - *lastJobId) >> 3)),
      0);
    if ( byte_2AD4D78 )
    {
      if ( (*(_BYTE *)v107 & 1) != 0 )
        v84 = (const char *)*((_QWORD *)v107 + 2);
      else
        v84 = (char *)v107 + 1;
      FLog::FastLogS(byte_2AD4D78, "TC Job texture: %s", v84);
    }
  }
  else
  {
    v82 = (const std::string *)lastJobId;
    v83 = (__int64 *)(lastJobId + 1);
  }
  v85 = *v83;
  v86 = *(_QWORD *)v82;
  if ( *v83 != *(_QWORD *)v82 )
  {
    v87 = v82;
    v88 = 0;
    v89 = 0;
    do
    {
      v90 = byte_2AD4D78;
      if ( byte_2AD4D78 )
      {
        RBX::Graphics::TextureCompositorLayer::toString((RBX::Graphics::TextureCompositorLayer *)v99, v88 + v86);
        v91 = (char *)&v99[0].__base_.__value_ + 1;
        if ( ((__int64)v99[0].__base_.__value_ & 1) != 0 )
          v91 = sarg;
        FLog::FastLogS(v90, "TC Job layer: %s", v91);
        if ( ((__int64)v99[0].__base_.__value_ & 1) != 0 )
          operator delete(sarg);
        v85 = *v83;
        v86 = *(_QWORD *)v87;
      }
      ++v89;
      v88 += 88;
    }
    while ( v89 < 0x2E8BA2E8BA2E8BA3LL * ((v85 - v86) >> 3) );
  }
  v92 = v102;
  v93 = &v102[5].__pair1_.__value_.__left_->__left_;
  if ( v93 == (_QWORD *)v102[5].__pair3_.__value_ )
  {
    v96 = v104;
    std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> const&>(
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *)&v102[5],
      v104);
    v12 = v106;
    v94 = v105;
  }
  else
  {
    v94 = v105;
    *v93 = v105[7].__left_;
    v95 = v94[8].__left_;
    v93[1] = v95;
    v12 = v106;
    v96 = v104;
    if ( v95 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v95->__right_, 1u);
      v93 = &v92[5].__pair1_.__value_.__left_->__left_;
    }
    v92[5].__pair1_.__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(v93 + 2);
  }
  if ( byte_2AD4D78 )
    FLog::FastLog(byte_2AD4D78, "TC Job[%p]: queueing (external request)", v96->px);
  *(std::__tree_end_node<std::__tree_node_base<void *> *> *)v12 = v94[7];
  v15 = v94[8].__left_;
LABEL_106:
  *((_QWORD *)v12 + 1) = v15;
  if ( v15 )
    _InterlockedAdd((volatile signed __int32 *)&v15->__right_, 1u);
  return v12;
}


// Address: 0x209a200 | Name: _ZN3RBX8Graphics17TextureCompositor14attachInstanceERKN5boost10shared_ptrINS1_3JobEEERKNS3_INS_12PartInstanceEEE
void __fastcall RBX::Graphics::TextureCompositor::attachInstance(
        RBX::Graphics::TextureCompositor *this,
        const RBX::Graphics::TextureCompositor::JobHandle *job,
        const boost::shared_ptr<RBX::PartInstance> *instance)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v8; // rcx
  boost::detail::sp_counted_base *v9; // rax
  FLog::Channel v10; // bp
  const char *v11; // rdx
  boost::detail::sp_counted_base *v12; // rdi
  boost::weak_ptr<RBX::PartInstance> __x; // [rsp+8h] [rbp-40h] BYREF
  char v14; // [rsp+18h] [rbp-30h] BYREF
  char sarg; // [rsp+19h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  px = instance->px;
  if ( instance->px )
  {
    __x.px = instance->px;
    pi = instance->pn.pi_;
    __x.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    v6 = job->px;
    v7 = *((_QWORD *)job->px + 8);
    v8 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)job->px + 9);
    if ( (boost::shared_ptr<RBX::PartInstance>::element_type **)v7 != v8 )
    {
      while ( __x.pn.pi_ != *(boost::detail::sp_counted_base **)(v7 + 8) )
      {
        v7 += 16;
        if ( v8 == (boost::shared_ptr<RBX::PartInstance>::element_type **)v7 )
          goto LABEL_9;
      }
    }
    if ( (boost::shared_ptr<RBX::PartInstance>::element_type **)v7 == v8 )
    {
LABEL_9:
      if ( v8 == (boost::shared_ptr<RBX::PartInstance>::element_type **)v6[10] )
      {
        std::vector<boost::weak_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::weak_ptr<RBX::PartInstance> const&>(
          (std::vector<boost::weak_ptr<RBX::PartInstance>> *)(v6 + 8),
          &__x);
      }
      else
      {
        *v8 = px;
        v9 = __x.pn.pi_;
        v8[1] = (boost::shared_ptr<RBX::PartInstance>::element_type *)__x.pn.pi_;
        if ( v9 )
        {
          _InterlockedAdd(&v9->weak_count_, 1u);
          v8 = (boost::shared_ptr<RBX::PartInstance>::element_type **)v6[9];
        }
        v6[9] = v8 + 2;
      }
      if ( byte_2AD4D78 )
      {
        FLog::FastLog(byte_2AD4D78, "TC Job[%p]: attach instance %p", job->px, instance->px, 0);
        v10 = byte_2AD4D78;
        if ( byte_2AD4D78 )
        {
          RBX::Instance::getFullName((RBX::Instance *)&v14, (__int64)instance->px);
          v11 = (v14 & 1) != 0 ? (const char *)ptr : &sarg;
          FLog::FastLogS(v10, "TC Job instance: %s", v11);
          if ( (v14 & 1) != 0 )
            operator delete(ptr);
        }
      }
    }
    v12 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
}


// Address: 0x209a3b0 | Name: _ZN3RBX8Graphics17TextureCompositor29updatePrioritiesAndOrphanJobsERKN3G3D7Vector3E
void __fastcall RBX::Graphics::TextureCompositor::updatePrioritiesAndOrphanJobs(
        RBX::Graphics::TextureCompositor *this,
        const RBX::Vector3 *pointOfInterest)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rdi
  const RBX::ModelInstance *ConstLocalCharacter; // rax
  char *v8; // r13
  __int64 v9; // r14
  boost::weak_ptr<RBX::PartInstance> *v10; // r12
  boost::weak_ptr<RBX::PartInstance> *v11; // rbx
  const boost::weak_ptr<RBX::PartInstance> *i; // r15
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v15; // rdi
  __int64 v16; // rax
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rbx
  __int64 j; // rbp
  volatile signed __int32 *v21; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  unsigned __int64 v23; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v25; // rcx
  _QWORD *p_left; // rcx
  char *v27; // rax
  char *v28; // rbx
  __int64 v29; // r13
  bool v30; // zf
  std::__tree_node_base<void *> *v31; // rax
  __int64 v32; // rcx
  char *v33; // rax
  __int64 *v34; // rax
  __int64 v35; // rax
  std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> *v36; // rbx
  std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> v37; // rax
  std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> v38; // rax
  std::__tree<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> __first; // [rsp+0h] [rbp-98h] BYREF
  int v40; // [rsp+1Ch] [rbp-7Ch] BYREF
  RBX::Graphics::TextureCompositor *v41; // [rsp+20h] [rbp-78h]
  const RBX::ModelInstance *v42; // [rsp+28h] [rbp-70h] BYREF
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *v43; // [rsp+30h] [rbp-68h]
  char *v44; // [rsp+38h] [rbp-60h]
  const RBX::Vector3 *v45; // [rsp+40h] [rbp-58h]
  $9A19893CB0A56492D1195236AE385196 v46; // [rsp+48h] [rbp-50h] BYREF

  v45 = pointOfInterest;
  *(_OWORD *)&__first.__pair1_.__value_.__left_ = 0;
  __first.__begin_node_ = &__first.__pair1_.__value_;
  v42 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *((_QWORD *)this + 7);
        if ( v6 )
        {
          if ( stru_2AD4D88.value )
            ConstLocalCharacter = RBX::Players::findConstLocalCharacter((const RBX::Instance *)(v6 + 136));
          else
            ConstLocalCharacter = 0;
          v42 = ConstLocalCharacter;
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        break;
      }
    }
  }
  v8 = (char *)*((_QWORD *)this + 12);
  v41 = this;
  v44 = (char *)this + 104;
  if ( v8 != (char *)this + 104 )
  {
    v43 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *)((char *)v41 + 96);
    do
    {
      v9 = *((_QWORD *)v8 + 7);
      v40 = 2139095039;
      v10 = *(boost::weak_ptr<RBX::PartInstance> **)(v9 + 64);
      v11 = *(boost::weak_ptr<RBX::PartInstance> **)(v9 + 72);
      v46.localPlayerCharacter = &v42;
      v46.distance = (float *)&v40;
      v46.pointOfInterest = v45;
      v46.job = (RBX::Graphics::TextureCompositor::Job *)v9;
      if ( v10 != v11 )
      {
        while ( !RBX::Graphics::TextureCompositor::updatePrioritiesAndOrphanJobs(G3D::Vector3 const&)::$_0::operator()(
                   (const const struct __cppobj {const RBX::ModelInstance **localPlayerCharacter;float *distance;const RBX::Vector3 *pointOfInterest;RBX::Graphics::TextureCompositor::Job *job;} *)&v46,
                   v10) )
        {
          if ( v11 == ++v10 )
          {
            v10 = v11;
            goto LABEL_27;
          }
        }
      }
      if ( v10 != v11 )
      {
        for ( i = v10 + 1; v11 != i; ++i )
        {
          if ( !RBX::Graphics::TextureCompositor::updatePrioritiesAndOrphanJobs(G3D::Vector3 const&)::$_0::operator()(
                  (const const struct __cppobj {const RBX::ModelInstance **localPlayerCharacter;float *distance;const RBX::Vector3 *pointOfInterest;RBX::Graphics::TextureCompositor::Job *job;} *)&v46,
                  i) )
          {
            px = i->px;
            pi = i->pn.pi_;
            *i = 0;
            v10->px = px;
            v15 = (volatile signed __int32 *)v10->pn.pi_;
            v10->pn.pi_ = pi;
            if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            ++v10;
          }
        }
      }
LABEL_27:
      std::vector<boost::weak_ptr<RBX::PartInstance>>::erase(
        (std::vector<boost::weak_ptr<RBX::PartInstance>> *)(v9 + 64),
        (std::vector<boost::weak_ptr<RBX::PartInstance>>::const_iterator)v10,
        *(std::vector<boost::weak_ptr<RBX::PartInstance>>::const_iterator *)(v9 + 72));
      *(_DWORD *)(v9 + 88) = v40;
      v16 = *(_QWORD *)(v9 + 224);
      if ( v16 && *(_DWORD *)(v16 + 8) == 1 )
      {
        if ( byte_2AD4D78 )
          FLog::FastLog(byte_2AD4D78, "TC Job[%p]: orphaning job (no materials)", (const void *)v9);
        v17 = *(volatile signed __int32 **)(v9 + 224);
        *(_OWORD *)(v9 + 216) = 0;
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v18 = *(volatile signed __int32 **)(v9 + 240);
        *(_OWORD *)(v9 + 232) = 0;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v19 = *(_QWORD *)(v9 + 64);
        for ( j = *(_QWORD *)(v9 + 72); v19 != j; j -= 16 )
        {
          v21 = *(volatile signed __int32 **)(j - 8);
          if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
        *(_QWORD *)(v9 + 72) = v19;
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)__first.__pair1_.__value_.__left_;
        if ( __first.__pair1_.__value_.__left_ )
        {
          v23 = *((_QWORD *)v8 + 8);
          p_pair1 = &__first.__pair1_;
          while ( 1 )
          {
            v25 = left[5].__value_.__left_;
            if ( v23 >= (unsigned __int64)v25 )
            {
              if ( (unsigned __int64)v25 >= v23
                || (p_pair1 = left + 1, (p_left = &left[1].__value_.__left_->__left_) == 0) )
              {
                if ( p_pair1->__value_.__left_ )
                  goto LABEL_68;
                goto LABEL_63;
              }
            }
            else
            {
              p_left = &left->__value_.__left_->__left_;
              p_pair1 = left;
              if ( !left->__value_.__left_ )
              {
                p_pair1 = left;
                if ( left->__value_.__left_ )
                  goto LABEL_68;
                goto LABEL_63;
              }
            }
            left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
          }
        }
        left = &__first.__pair1_;
        p_pair1 = &__first.__pair1_;
LABEL_63:
        v31 = (std::__tree_node_base<void *> *)operator new(0x30u);
        v31[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)v8 + 7);
        v32 = *((_QWORD *)v8 + 8);
        v31[1].__right_ = (std::__tree_node_base<void *>::pointer)v32;
        if ( v32 )
          _InterlockedAdd((volatile signed __int32 *)(v32 + 8), 1u);
        *(_OWORD *)&v31->__left_ = 0;
        v31->__parent_ = &left->__value_;
        p_pair1->__value_.__left_ = v31;
        if ( __first.__begin_node_->__left_ )
        {
          __first.__begin_node_ = __first.__begin_node_->__left_;
          v31 = p_pair1->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(__first.__pair1_.__value_.__left_, v31);
        ++__first.__pair3_.__value_;
LABEL_68:
        v33 = (char *)*((_QWORD *)v8 + 1);
        if ( v33 )
        {
          do
          {
            v28 = v33;
            v33 = *(char **)v33;
          }
          while ( v33 );
        }
        else
        {
          v28 = (char *)*((_QWORD *)v8 + 2);
          if ( *(char **)v28 != v8 )
          {
            v34 = (__int64 *)(v8 + 16);
            do
            {
              v35 = *v34;
              v28 = *(char **)(v35 + 16);
              v30 = *(_QWORD *)v28 == v35;
              v34 = (__int64 *)(v35 + 16);
            }
            while ( !v30 );
          }
        }
        std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>>::erase(
          v43,
          (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > >::const_iterator)v8);
      }
      else
      {
        v27 = (char *)*((_QWORD *)v8 + 1);
        if ( v27 )
        {
          do
          {
            v28 = v27;
            v27 = *(char **)v27;
          }
          while ( v27 );
        }
        else
        {
          v28 = (char *)*((_QWORD *)v8 + 2);
          if ( *(char **)v28 != v8 )
          {
            v29 = (__int64)(v8 + 16);
            do
            {
              v28 = *(char **)(*(_QWORD *)v29 + 16LL);
              v30 = *(_QWORD *)v28 == *(_QWORD *)v29;
              v29 = *(_QWORD *)v29 + 16LL;
            }
            while ( !v30 );
          }
        }
      }
      v8 = v28;
    }
    while ( v28 != v44 );
  }
  if ( __first.__pair3_.__value_ )
  {
    v36 = (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> *)v41;
    std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::insert<std::__tree_const_iterator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>,std::__tree_node<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>,void *> *,long>>(
      (RBX::Graphics::TextureCompositor *)((char *)v41 + 168),
      *(std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator *)((char *)v41 + 176),
      (std::__tree_const_iterator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>,std::__tree_node<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>,void *> *,long>)__first.__begin_node_,
      (std::__tree_const_iterator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>,std::__tree_node<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>,void *> *,long>)&__first.__pair1_);
    v37.__i = std::remove_if<std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>,RBX::Graphics::ExistsInSetPredicate<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>(
                v36[15],
                v36[16],
                (RBX::Graphics::ExistsInSetPredicate<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >)&__first).__i;
    std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::erase(
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *)&v36[15],
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator)v37.__i,
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator)v36[16].__i);
    v38.__i = std::remove_if<std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>,RBX::Graphics::ExistsInSetPredicate<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>(
                v36[18],
                v36[19],
                (RBX::Graphics::ExistsInSetPredicate<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >)&__first).__i;
    std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::erase(
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *)&v36[18],
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator)v38.__i,
      (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator)v36[19].__i);
  }
  std::__tree<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::destroy(
    &__first,
    (std::__tree<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::__node_pointer)__first.__pair1_.__value_.__left_);
}


// Address: 0x209a8f0 | Name: _ZN3RBX8Graphics17TextureCompositor26garbageCollectOrphanedJobsEv
void __fastcall RBX::Graphics::TextureCompositor::garbageCollectOrphanedJobs(RBX::Graphics::TextureCompositor *this)
{
  RBX::Graphics::TextureCompositor *v1; // rbp
  unsigned int v2; // r14d
  unsigned int v3; // r13d
  __int64 v4; // rcx
  unsigned int ImageSize; // eax
  RBX::Graphics::TextureCompositor *v6; // rdx
  RBX::Graphics::TextureCompositor *v7; // rcx
  __int64 v8; // rbp
  bool v9; // zf
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *i; // r15
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator v11; // r12
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v12; // rcx
  __int64 v13; // rbx
  unsigned __int64 v14; // rbp
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // edx
  void *v18; // rbp
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *v19; // rdi
  __int64 v20; // r12
  __int64 v21; // r13
  _BYTE *v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // rbp
  unsigned __int64 v28; // rbx
  unsigned int v29; // r12d
  __int64 v30; // rax
  unsigned int v31; // eax
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // esi
  __int64 v37; // rcx
  __int64 v38; // rbp
  __int64 v39; // rcx
  _BYTE *v40; // r13
  _BYTE *v41; // r12
  __int64 v42; // rbp
  unsigned __int64 v43; // r14
  RBX::Graphics::TextureCompositor::CompositorTexture *v44; // rbx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v45; // rbx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> v46; // xmm0
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v49; // r13
  struct _Unwind_Exception *v50; // rax
  struct _Unwind_Exception *v51; // rbx
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  _BYTE *v54; // [rsp+20h] [rbp-48h]
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *v55; // [rsp+28h] [rbp-40h]
  unsigned int v56; // [rsp+34h] [rbp-34h]

  v1 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)this + 12);
  v2 = 0;
  v3 = 0;
  if ( v1 != (RBX::Graphics::TextureCompositor *)((char *)this + 104) )
  {
    v3 = 0;
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)v1 + 7) + 176LL);
      ImageSize = 0;
      if ( v4 )
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v4 + 60),
                      *(_DWORD *)(v4 + 64),
                      *(_DWORD *)(v4 + 68));
      v6 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v1 + 1);
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = *(RBX::Graphics::TextureCompositor **)v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v1 + 2);
        if ( *(RBX::Graphics::TextureCompositor **)v7 != v1 )
        {
          v8 = (__int64)v1 + 16;
          do
          {
            v7 = *(RBX::Graphics::TextureCompositor **)(*(_QWORD *)v8 + 16LL);
            v9 = *(_QWORD *)v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v3 += ImageSize;
      v1 = v7;
    }
    while ( v7 != (RBX::Graphics::TextureCompositor *)((char *)this + 104) );
  }
  i = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)*((_QWORD *)this + 21);
  v11.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 22);
  if ( v11.__i == i )
  {
    v12 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)*((_QWORD *)this + 22);
  }
  else
  {
    v13 = 0;
    v12 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)*((_QWORD *)this + 21);
    v14 = 0;
    v2 = 0;
    do
    {
      v15 = *((_QWORD *)v12[v13].px + 22);
      v16 = 0;
      if ( v15 )
      {
        v16 = RBX::Graphics::Texture::getImageSize(
                *(RBX::Graphics::Texture::Format *)(v15 + 60),
                *(_DWORD *)(v15 + 64),
                *(_DWORD *)(v15 + 68));
        i = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)*((_QWORD *)this + 21);
        v11.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 22);
        v12 = i;
      }
      v2 += v16;
      ++v14;
      ++v13;
    }
    while ( v14 < v11.__i - v12 );
  }
  v17 = *((_DWORD *)this + 21);
  LODWORD(v18) = 0;
  if ( v17 >= v3 )
  {
    v18 = &loc_2000000;
    if ( v17 <= 0x8000003 )
      LODWORD(v18) = v17 >> 2;
    if ( (unsigned int)v18 >= v17 - v3 )
      LODWORD(v18) = v17 - v3;
  }
  v19 = (RBX::Graphics::TextureCompositor *)((char *)this + 168);
  v55 = (RBX::Graphics::TextureCompositor *)((char *)this + 168);
  if ( v2 > (unsigned int)v18 )
  {
    v56 = (unsigned int)v18;
    v20 = (char *)v11.__i - (char *)v12;
    v21 = v20 >> 4;
    *(_OWORD *)ptr = 0;
    v54 = 0;
    if ( !v20 )
    {
LABEL_53:
      v40 = ptr[0];
      v41 = ptr[1];
      if ( ptr[1] != ptr[0] )
      {
        v42 = 0;
        v43 = 0;
        do
        {
          if ( v40[v43] )
          {
            v44 = (RBX::Graphics::TextureCompositor::CompositorTexture *)(*(_QWORD *)(*(_QWORD *)v19 + v42) + 176LL);
            if ( v44->texture.px )
            {
              if ( byte_2AD4D78 )
              {
                FLog::FastLog(byte_2AD4D78, "TC Destroy texture %p", v44->texture.px);
                v40 = ptr[0];
                v41 = ptr[1];
              }
              RBX::Graphics::TextureCompositor::CompositorTexture::reset(v44);
              v19 = v55;
            }
          }
          ++v43;
          v42 += 16;
        }
        while ( v43 < v41 - v40 );
      }
      if ( v40 )
      {
        ptr[1] = v40;
        operator delete(v40);
        v19 = v55;
      }
      i = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)*((_QWORD *)this + 21);
      v11.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 22);
      goto LABEL_64;
    }
    if ( v20 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v51 = v50;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v51);
    }
    v22 = operator new(v20 >> 4);
    ptr[1] = v22;
    ptr[0] = v22;
    v54 = &v22[v21];
    v23 = v21 - 1;
    if ( (v21 & 3) != 0 )
    {
      v24 = 0;
      v19 = v55;
      do
      {
        *v22 = 0;
        v22 = ++ptr[1];
        ++v24;
      }
      while ( ((v20 >> 4) & 3) != v24 );
      v21 -= v24;
      if ( v23 < 3 )
      {
LABEL_31:
        v25 = *((_QWORD *)this + 21);
        v26 = *((_QWORD *)this + 22);
        if ( v26 != v25 )
        {
          v27 = 0;
          v28 = 0;
          v29 = v56;
          do
          {
            if ( v2 > v29 )
            {
              v30 = *(_QWORD *)(*(_QWORD *)(v25 + v27) + 176LL);
              if ( v30 )
              {
                v31 = RBX::Graphics::Texture::getImageSize(
                        *(RBX::Graphics::Texture::Format *)(v30 + 60),
                        *(_DWORD *)(v30 + 64),
                        *(_DWORD *)(v30 + 68));
                v19 = v55;
              }
              else
              {
                v31 = 0;
              }
              v2 -= v31;
              *((_BYTE *)ptr[0] + v28) = 1;
              v25 = *((_QWORD *)this + 21);
              v26 = *((_QWORD *)this + 22);
            }
            ++v28;
            v32 = (v26 - v25) >> 4;
            v27 += 16;
          }
          while ( v28 < v32 );
          if ( v32 )
          {
            v33 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 9) + 1616LL) + 112LL);
            v34 = v32 - 1;
            v35 = 16 * v32 - 16;
            v36 = 2;
            while ( 1 )
            {
              v37 = *(_QWORD *)(v25 + v35);
              v38 = *(_QWORD *)(v37 + 176);
              if ( v38 && v36 && *(_DWORD *)(v38 + 64) < *(_DWORD *)(v37 + 24) )
              {
                --v36;
                *((_BYTE *)ptr[0] + v34) = 0;
              }
              if ( stru_2AD4DD0.value )
              {
                v39 = *(_QWORD *)(v37 + 176);
                if ( v39 )
                {
                  if ( *(_DWORD *)(v39 + 88) == 3 && *(_QWORD *)(*(_QWORD *)(v25 + v35) + 208LL) == v33 )
                    *((_BYTE *)ptr[0] + v34) = 0;
                }
              }
              if ( !v34 )
                break;
              v25 = *(_QWORD *)v19;
              --v34;
              v35 -= 16;
            }
          }
        }
        goto LABEL_53;
      }
    }
    else
    {
      v19 = v55;
      if ( v23 < 3 )
        goto LABEL_31;
    }
    do
    {
      *v22 = 0;
      *(_BYTE *)++ptr[1] = 0;
      *(_BYTE *)++ptr[1] = 0;
      *(_BYTE *)++ptr[1] = 0;
      v22 = ++ptr[1];
      v21 -= 4;
    }
    while ( v21 );
    goto LABEL_31;
  }
LABEL_64:
  if ( i == v11.__i )
  {
LABEL_67:
    i = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)v11.__i;
  }
  else
  {
    while ( *((_QWORD *)i->px + 22) )
    {
      if ( v11.__i == ++i )
        goto LABEL_67;
    }
    if ( v11.__i != i && &v11.__i[-1] != i )
    {
      v45 = i + 1;
      v46 = 0;
      do
      {
        px = v45->px;
        if ( *((_QWORD *)v45->px + 22) )
        {
          pi = v45->pn.pi_;
          *v45 = v46;
          i->px = px;
          v49 = (volatile signed __int32 *)i->pn.pi_;
          i->pn.pi_ = pi;
          if ( v49 )
          {
            if ( !_InterlockedSub(v49 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
              v46 = 0;
              v19 = v55;
              if ( !_InterlockedSub(v49 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v49 + 24LL))(v49, 0.0);
                v46 = 0;
                v19 = v55;
              }
            }
          }
          ++i;
        }
        ++v45;
      }
      while ( v11.__i != v45 );
      v11.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 22);
    }
  }
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::erase(
    v19,
    (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator)i,
    v11);
}


// Address: 0x209ae50 | Name: _ZN3RBX8Graphics17TextureCompositor23getTotalLiveTextureSizeEv
unsigned int __fastcall RBX::Graphics::TextureCompositor::getTotalLiveTextureSize(
        RBX::Graphics::TextureCompositor *this)
{
  RBX::Graphics::TextureCompositor *v1; // rbx
  unsigned int v2; // ebp
  __int64 v3; // rcx
  unsigned int ImageSize; // eax
  RBX::Graphics::TextureCompositor *v5; // rdx
  RBX::Graphics::TextureCompositor *v6; // rcx
  __int64 v7; // rbx
  bool v8; // zf

  v1 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)this + 12);
  v2 = 0;
  if ( v1 != (RBX::Graphics::TextureCompositor *)((char *)this + 104) )
  {
    do
    {
      v3 = *(_QWORD *)(*((_QWORD *)v1 + 7) + 176LL);
      ImageSize = 0;
      if ( v3 )
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v3 + 60),
                      *(_DWORD *)(v3 + 64),
                      *(_DWORD *)(v3 + 68));
      v5 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v1 + 1);
      if ( v5 )
      {
        do
        {
          v6 = v5;
          v5 = *(RBX::Graphics::TextureCompositor **)v5;
        }
        while ( v5 );
      }
      else
      {
        v6 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v1 + 2);
        if ( *(RBX::Graphics::TextureCompositor **)v6 != v1 )
        {
          v7 = (__int64)v1 + 16;
          do
          {
            v6 = *(RBX::Graphics::TextureCompositor **)(*(_QWORD *)v7 + 16LL);
            v8 = *(_QWORD *)v6 == *(_QWORD *)v7;
            v7 = *(_QWORD *)v7 + 16LL;
          }
          while ( !v8 );
        }
      }
      v2 += ImageSize;
      v1 = v6;
    }
    while ( v6 != (RBX::Graphics::TextureCompositor *)((char *)this + 104) );
  }
  return v2;
}


// Address: 0x209aef0 | Name: _ZN3RBX8Graphics17TextureCompositor27getTotalOrphanedTextureSizeEv
unsigned int __fastcall RBX::Graphics::TextureCompositor::getTotalOrphanedTextureSize(
        RBX::Graphics::TextureCompositor *this)
{
  __int64 v1; // rcx
  __int64 v2; // rsi
  unsigned int v3; // r15d
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  __int64 v6; // rdx
  unsigned int ImageSize; // eax

  v1 = *((_QWORD *)this + 21);
  v2 = *((_QWORD *)this + 22);
  v3 = 0;
  if ( v2 != v1 )
  {
    v4 = 0;
    v5 = 0;
    v3 = 0;
    do
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v1 + v4) + 176LL);
      ImageSize = 0;
      if ( v6 )
      {
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v6 + 60),
                      *(_DWORD *)(v6 + 64),
                      *(_DWORD *)(v6 + 68));
        v1 = *((_QWORD *)this + 21);
        v2 = *((_QWORD *)this + 22);
      }
      v3 += ImageSize;
      ++v5;
      v4 += 16;
    }
    while ( v5 < (v2 - v1) >> 4 );
  }
  return v3;
}


// Address: 0x209af80 | Name: _ZN3RBX8Graphics17TextureCompositor26findRebakeTargetAndEnqueueEv
void __fastcall RBX::Graphics::TextureCompositor::findRebakeTargetAndEnqueue(RBX::Graphics::TextureCompositor *this)
{
  char *v1; // rbx
  char *v2; // r12
  unsigned int v3; // ebp
  __int64 v4; // rcx
  unsigned int ImageSize; // eax
  char *v6; // rdx
  char *v7; // rcx
  __int64 v8; // rbx
  bool v9; // zf
  char *v10; // rbx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v11; // rax
  boost::detail::sp_counted_base *v12; // rcx
  char *v13; // rcx
  char *v14; // rax
  __int64 v15; // rbx
  const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v16; // rsi
  _DWORD *px; // rdx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v18; // r15
  __int64 pi; // rcx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r12
  __int64 v23; // rbx
  __int64 v24; // r13
  const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v25; // r15
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **v26; // rax
  unsigned __int64 v27; // r12
  __int64 v28; // r12
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v29; // rbp
  volatile signed __int32 *v30; // rbx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v31; // rdi
  RBX::Graphics::PriorityComparator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > __comp; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *__last[2]; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v34; // [rsp+20h] [rbp-38h]

  v1 = (char *)*((_QWORD *)this + 12);
  v2 = (char *)this + 104;
  v3 = 0;
  if ( v1 != (char *)this + 104 )
  {
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)v1 + 7) + 176LL);
      ImageSize = 0;
      if ( v4 )
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v4 + 60),
                      *(_DWORD *)(v4 + 64),
                      *(_DWORD *)(v4 + 68));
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
      v3 += ImageSize;
      v1 = v7;
    }
    while ( v7 != v2 );
  }
  *(_OWORD *)__last = 0;
  v34 = 0;
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::reserve(
    (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *)__last,
    *((_QWORD *)this + 14));
  v10 = (char *)*((_QWORD *)this + 12);
  if ( v10 != v2 )
  {
    do
    {
      v11 = __last[1];
      if ( __last[1] == v34 )
      {
        std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> const&>(
          (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *)__last,
          (const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)(v10 + 56));
      }
      else
      {
        __last[1]->px = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type *)*((_QWORD *)v10 + 7);
        v12 = (boost::detail::sp_counted_base *)*((_QWORD *)v10 + 8);
        v11->pn.pi_ = v12;
        if ( v12 )
        {
          _InterlockedAdd(&v12->use_count_, 1u);
          v11 = __last[1];
        }
        __last[1] = v11 + 1;
      }
      v13 = (char *)*((_QWORD *)v10 + 1);
      if ( v13 )
      {
        do
        {
          v14 = v13;
          v13 = *(char **)v13;
        }
        while ( v13 );
      }
      else
      {
        v14 = (char *)*((_QWORD *)v10 + 2);
        if ( *(char **)v14 != v10 )
        {
          v15 = (__int64)(v10 + 16);
          do
          {
            v14 = *(char **)(*(_QWORD *)v15 + 16LL);
            v9 = *(_QWORD *)v14 == *(_QWORD *)v15;
            v15 = *(_QWORD *)v15 + 16LL;
          }
          while ( !v9 );
        }
      }
      v10 = v14;
    }
    while ( v14 != v2 );
  }
  v16 = __last[1];
  std::__sort<RBX::Graphics::PriorityComparator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> &,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>*>(
    __last[0],
    __last[1],
    &__comp);
  v18 = __last[0];
  pi = (char *)__last[1] - (char *)__last[0];
  if ( __last[1] != __last[0] )
  {
    v20 = __last[0];
    pi >>= 4;
    px = 0;
    v16 = __last[0];
    v21 = pi;
    v22 = 0;
    do
    {
      v23 = *((_QWORD *)v16->px + 22);
      if ( v23 )
      {
        if ( *(_DWORD *)(v23 + 64) >= *((_DWORD *)v16->px + 6) )
        {
          if ( v22 < (unsigned __int64)px + 1 )
            v22 = (unsigned __int64)px + 1;
        }
        else if ( (unsigned __int64)px < v21 )
        {
          v21 = (unsigned __int64)px;
        }
      }
      px = (_DWORD *)((char *)px + 1);
      ++v16;
    }
    while ( (unsigned __int64)px < pi );
    if ( v21 >= pi
      || (v24 = v21,
          px = __last[0][v21].px,
          pi = (unsigned int)(px[6] * px[7]),
          v16 = (const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)(v3
                                                                                 + (_DWORD)pi
                                                                                 * (*((_DWORD *)this + 20) >> 3)),
          (unsigned int)v16 >= *((_DWORD *)this + 21)) )
    {
      if ( v22 )
      {
        v27 = v22 - 1;
        if ( v27 >= v21 || v3 >= *((_DWORD *)this + 21) )
        {
          if ( byte_2AD4D78 )
          {
            FLog::FastLog(byte_2AD4D78, "TC Job[%p]: queueing (downsample)", __last[0][v27].px);
            v20 = __last[0];
          }
          v28 = v27;
          v16 = &v20[v28];
          v26 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **)*((_QWORD *)this + 16);
          if ( v26 != *((boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type ***)this + 17) )
          {
            *v26 = v16->px;
            pi = (__int64)v20[v28].pn.pi_;
            goto LABEL_47;
          }
          std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> const&>(
            (RBX::Graphics::TextureCompositor *)((char *)this + 120),
            v16);
        }
      }
    }
    else
    {
      if ( byte_2AD4D78 )
      {
        v16 = (const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)"TC Job[%p]: queueing (upsample)";
        FLog::FastLog(byte_2AD4D78, "TC Job[%p]: queueing (upsample)", px);
        v20 = v18;
      }
      v25 = &v18[v24];
      v26 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **)*((_QWORD *)this + 16);
      if ( v26 != *((boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type ***)this + 17) )
      {
        *v26 = v25->px;
        pi = (__int64)v20[v24].pn.pi_;
LABEL_47:
        v26[1] = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type *)pi;
        if ( pi )
        {
          _InterlockedAdd((volatile signed __int32 *)(pi + 8), 1u);
          v26 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **)*((_QWORD *)this + 16);
        }
        *((_QWORD *)this + 16) = v26 + 2;
        goto LABEL_52;
      }
      v16 = v25;
      std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> const&>(
        (RBX::Graphics::TextureCompositor *)((char *)this + 120),
        v25);
    }
LABEL_52:
    v18 = __last[0];
  }
  if ( v18 )
  {
    v29 = __last[1];
    if ( __last[1] == v18 )
    {
      v31 = v18;
    }
    else
    {
      do
      {
        v30 = (volatile signed __int32 *)v29[-1].pn.pi_;
        if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *, _DWORD *, __int64))(*(_QWORD *)v30 + 16LL))(
            v30,
            v16,
            px,
            pi);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
        --v29;
      }
      while ( v18 != v29 );
      v31 = __last[0];
    }
    __last[1] = v18;
    operator delete(v31);
  }
}


// Address: 0x209b370 | Name: _ZN3RBX8Graphics17TextureCompositor18garbageCollectFullEv
void __fastcall RBX::Graphics::TextureCompositor::garbageCollectFull(RBX::Graphics::TextureCompositor *this)
{
  __int64 v1; // r12
  __int64 v2; // r13
  __int64 v3; // rbp
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  const void *v6; // rdx
  RBX::Graphics::TextureCompositor::CompositorTexture *v7; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::Vector3 pointOfInterest; // [rsp+8h] [rbp-40h] BYREF

  *(_QWORD *)&pointOfInterest.x = 0;
  pointOfInterest.z = 0.0;
  RBX::Graphics::TextureCompositor::updatePrioritiesAndOrphanJobs(this, &pointOfInterest);
  v1 = *((_QWORD *)this + 21);
  v2 = *((_QWORD *)this + 22);
  if ( v2 != v1 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(_QWORD *)(v1 + v3);
      v6 = *(const void **)(v5 + 176);
      if ( v6 )
      {
        v7 = (RBX::Graphics::TextureCompositor::CompositorTexture *)(v5 + 176);
        if ( byte_2AD4D78 )
          FLog::FastLog(byte_2AD4D78, "TC Destroy texture %p", v6);
        RBX::Graphics::TextureCompositor::CompositorTexture::reset(v7);
        v1 = *((_QWORD *)this + 21);
        v2 = *((_QWORD *)this + 22);
      }
      ++v4;
      v3 += 16;
    }
    while ( v4 < (v2 - v1) >> 4 );
  }
  for ( ; v1 != v2; v2 -= 16 )
  {
    v8 = *(volatile signed __int32 **)(v2 - 8);
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  *((_QWORD *)this + 22) = v1;
}


// Address: 0x209b490 | Name: _ZN3RBX8Graphics17TextureCompositor21cancelPendingRequestsEv
void __fastcall RBX::Graphics::TextureCompositor::cancelPendingRequests(RBX::Graphics::TextureCompositor *this)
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

  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>>>::destroy(
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > > *)this
  + 4,
    *((std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > > >::__node_pointer *)this
    + 13));
  *((_QWORD *)this + 12) = (char *)this + 104;
  *(_OWORD *)((char *)this + 104) = 0;
  v1 = *((_QWORD *)this + 15);
  for ( i = *((_QWORD *)this + 16); v1 != i; i -= 16 )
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
  *((_QWORD *)this + 16) = v1;
  v4 = *((_QWORD *)this + 18);
  for ( j = *((_QWORD *)this + 19); v4 != j; j -= 16 )
  {
    v6 = *(volatile signed __int32 **)(j - 8);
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
  *((_QWORD *)this + 19) = v4;
  v7 = *((_QWORD *)this + 21);
  for ( k = *((_QWORD *)this + 22); v7 != k; k -= 16 )
  {
    v9 = *(volatile signed __int32 **)(k - 8);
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
  *((_QWORD *)this + 22) = v7;
}


// Address: 0x209b600 | Name: _ZN3RBX8Graphics17TextureCompositor6updateERKN3G3D7Vector3E
void __fastcall RBX::Graphics::TextureCompositor::update(
        RBX::Graphics::TextureCompositor *this,
        const RBX::Vector3 *pointOfInterest)
{
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // r14
  std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> v5; // rdi
  std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbx
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *v10; // rbp
  std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type i; // rbx
  __int64 v12; // r12
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> v13; // xmm0
  volatile signed __int32 *pi; // rbp
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *v15; // r12
  volatile signed __int32 *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  RBX::Graphics::PriorityComparator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > v20; // [rsp+0h] [rbp-48h] BYREF
  RBX::Graphics::PriorityComparator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> > __comp; // [rsp+8h] [rbp-40h] BYREF
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> *v22; // [rsp+10h] [rbp-38h]

  if ( !(_BYTE)byte_2AD4DF0 && __cxa_guard_acquire(&byte_2AD4DF0) )
  {
    qword_2AD4DE8 = RBX::Profiler::getToken("Render", "TextureCompositor::update", -1);
    __cxa_guard_release(&byte_2AD4DF0);
  }
  v3 = qword_2AD4DE8;
  v4 = RBX::Profiler::enterRegion(qword_2AD4DE8);
  RBX::Graphics::TextureCompositor::updatePrioritiesAndOrphanJobs(this, pointOfInterest);
  RBX::Graphics::TextureCompositor::garbageCollectOrphanedJobs(this);
  if ( *((_QWORD *)this + 15) == *((_QWORD *)this + 16) && *((_QWORD *)this + 18) == *((_QWORD *)this + 19) )
  {
    if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 27) >= 1.0 )
      RBX::Graphics::TextureCompositor::findRebakeTargetAndEnqueue(this);
  }
  else
  {
    *((RBX::Time *)this + 27) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
  v5.__i = (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 15);
  v6.__i = (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 16);
  if ( v6.__i == v5.__i || (v7 = (__int64)(*((_QWORD *)this + 19) - *((_QWORD *)this + 18)) >> 4, v7 > 7) )
  {
    if ( !stru_2AD4D88.value || v5.__i == v6.__i )
      goto LABEL_33;
    v10 = (RBX::Graphics::TextureCompositor *)((char *)this + 144);
    while ( 1 )
    {
      i = v5.__i;
      while ( *((float *)i->px + 22) != 0.0 )
      {
        if ( v6.__i == ++i )
          goto LABEL_33;
      }
      if ( v6.__i == i )
        goto LABEL_33;
      std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::insert(
        v10,
        *(std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator *)v10,
        i);
      v22 = v10;
      v12 = *((_QWORD *)this + 16) - 16LL;
      if ( (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)v12 == i )
      {
        v15 = i + 1;
      }
      else
      {
        do
        {
          v13 = i[1];
          i[1] = 0;
          pi = (volatile signed __int32 *)i->pn.pi_;
          *i = v13;
          if ( pi )
          {
            if ( !_InterlockedSub(pi + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
              if ( !_InterlockedSub(pi + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
            }
          }
          ++i;
        }
        while ( (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)v12 != i );
        v15 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *)*((_QWORD *)this + 16);
        if ( v15 == i )
          goto LABEL_32;
      }
      do
      {
        v16 = (volatile signed __int32 *)v15[-1].pn.pi_;
        if ( v16 )
        {
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        --v15;
      }
      while ( i != v15 );
LABEL_32:
      *((_QWORD *)this + 16) = i;
      v5.__i = (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>::iterator_type)*((_QWORD *)this + 15);
      v6.__i = i;
      v10 = v22;
      if ( v5.__i == i )
        goto LABEL_33;
    }
  }
  v8 = 8 - v7;
  if ( 8 - v7 >= v6.__i - v5.__i )
    v8 = v6.__i - v5.__i;
  v9 = 16 * v8;
  std::__nth_element<RBX::Graphics::PriorityComparator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> &,std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>*>>(
    v5,
    (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>)&v5.__i[(unsigned __int64)v9 / 0x10],
    v6,
    &__comp);
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::insert<std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>*>>(
    (RBX::Graphics::TextureCompositor *)((char *)this + 144),
    *(std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator *)((char *)this + 152),
    *(std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *> *)((char *)this + 120),
    (std::__wrap_iter<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> *>)(*((_QWORD *)this + 15) + v9));
  std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::erase(
    (RBX::Graphics::TextureCompositor *)((char *)this + 120),
    *(std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator *)((char *)this + 120),
    (std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::const_iterator)(*((_QWORD *)this + 15) + v9));
LABEL_33:
  std::__sort<RBX::Graphics::PriorityComparator<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>> &,boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>*>(
    *((boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> **)this + 18),
    *((boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> **)this + 19),
    &v20);
  v17 = *((_QWORD *)this + 18);
  if ( *((_QWORD *)this + 19) != v17 )
  {
    v18 = 0;
    v19 = 0;
    do
    {
      RBX::Graphics::TextureCompositor::updateJob(this, *(RBX::Graphics::TextureCompositor::Job **)(v17 + v18));
      ++v19;
      v17 = *((_QWORD *)this + 18);
      v18 += 16;
    }
    while ( v19 < (*((_QWORD *)this + 19) - v17) >> 4 );
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x209b980 | Name: _ZN3RBX8Graphics17TextureCompositor9updateJobERNS1_3JobE
void __fastcall RBX::Graphics::TextureCompositor::updateJob(
        RBX::Graphics::TextureCompositor *this,
        RBX::Graphics::TextureCompositor::Job *job)
{
  __m128 v2; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  unsigned __int32 v6; // xmm0_4
  float v7; // xmm0_4
  RBX::Graphics::TextureCompositorJob *v8; // rdi
  RBX::Graphics::TextureCompositorJob *v9; // r15
  boost::shared_ptr<RBX::Graphics::TextureCompositorJob> v10; // xmm0
  volatile signed __int32 *v11; // xmm0_8
  boost::shared_ptr<RBX::Graphics::TextureCompositorJob> v12; // [rsp+10h] [rbp-28h] BYREF

  if ( stru_2AD4DA0.value )
  {
    v4.m128_i32[0] = *((_DWORD *)job + 22);
    v2 = (__m128)0x42600000u;
    v2.m128_f32[0] = 56.0 - (float)(1.0 / (float)(fsqrt(v4.m128_f32[0]) + 1.0));
    v5 = _mm_cmpeq_ss((__m128)0LL, v4);
    v6 = _mm_andnot_ps(v5, v2).m128_u32[0];
    if ( stru_2AD4D88.value )
      v2.m128_i32[0] = 1099431936;
    LODWORD(v7) = v6 | v5.m128_i32[0] & v2.m128_i32[0];
  }
  else
  {
    v7 = 55.0;
  }
  v8 = (RBX::Graphics::TextureCompositorJob *)*((_QWORD *)job + 29);
  if ( !v8 )
  {
    if ( byte_2AD4D78 )
      FLog::FastLogFormatted(byte_2AD4D78, "TC Job[%p]: start loading assets (priority %f)", job, v7);
    v9 = (RBX::Graphics::TextureCompositorJob *)operator new(0x38u);
    RBX::Graphics::TextureCompositorJob::TextureCompositorJob(
      v9,
      *((RBX::Graphics::VisualEngine **)this + 9),
      (const RBX::Vector2 *)job + 4,
      (RBX::Graphics::TextureCompositor::Job *)((char *)job + 40),
      v7,
      (RBX::Graphics::TextureCompositor::Job *)((char *)job + 96));
    boost::shared_ptr<RBX::Graphics::TextureCompositorJob>::shared_ptr<RBX::Graphics::TextureCompositorJob>(&v12, v9);
    v10 = (boost::shared_ptr<RBX::Graphics::TextureCompositorJob>)_mm_loadu_si128((const __m128i *)((char *)job + 232));
    v2.m128_i32[0] = (__int32)v12.px;
    *(boost::shared_ptr<RBX::Graphics::TextureCompositorJob> *)((char *)job + 232) = v12;
    v12 = v10;
    v11 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v10, 78).m128i_u64[0];
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v11 + 16LL))(v11, *(double *)&v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v8 = (RBX::Graphics::TextureCompositorJob *)*((_QWORD *)job + 29);
  }
  RBX::Graphics::TextureCompositorJob::update(
    v8,
    *((RBX::Graphics::TextureCompositorMeshCache **)this + 11),
    v2.m128_f32[0]);
}


// Address: 0x209bae0 | Name: _ZN3RBX8Graphics17TextureCompositor6renderEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::TextureCompositor::render(
        RBX::Graphics::TextureCompositor *this,
        RBX::Graphics::DeviceContext *context)
{
  __int128 v2; // xmm1
  RBX::Profiler::Token v5; // rbp
  RBX::Graphics::TextureCompositor::Job **v6; // rsi
  __int64 v7; // rdi
  unsigned __int64 v8; // rdi
  __int64 v9; // r15
  size_t v10; // rcx
  RBX::Graphics::TextureCompositor::Job *v11; // r14
  _QWORD *v12; // rdx
  volatile signed __int32 *v13; // rbp
  __int128 v14; // xmm0
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 v18; // r14
  volatile signed __int32 *v19; // rbp
  __int64 v20; // rbx
  volatile signed __int32 *v21; // rbp
  uint64_t enterTimestamp; // [rsp+8h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-48h]
  uint64_t v24; // [rsp+18h] [rbp-40h]
  RBX::Profiler::Token v25; // [rsp+20h] [rbp-38h]

  if ( !(_BYTE)byte_2AD4E00 && __cxa_guard_acquire(&byte_2AD4E00) )
  {
    qword_2AD4DF8 = RBX::Profiler::getToken("Render", "TextureCompositor::render", -1);
    __cxa_guard_release(&byte_2AD4E00);
  }
  v5 = qword_2AD4DF8;
  v24 = RBX::Profiler::enterRegion(qword_2AD4DF8);
  if ( !(_BYTE)byte_2AD4E10 && __cxa_guard_acquire(&byte_2AD4E10) )
  {
    qword_2AD4E08 = RBX::Profiler::getToken("GPU", "TextureCompositor::render", -1);
    __cxa_guard_release(&byte_2AD4E10);
  }
  token = qword_2AD4E08;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4E08);
  v6 = (RBX::Graphics::TextureCompositor::Job **)*((_QWORD *)this + 18);
  v7 = *((_QWORD *)this + 19) - (_QWORD)v6;
  if ( v7 )
  {
    v8 = v7 >> 4;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v11 = *v6;
      v12 = (_QWORD *)*((_QWORD *)*v6 + 29);
      if ( v12 )
      {
        if ( v12[6] == 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v12[3] - v12[2]) >> 4) )
          break;
      }
      ++v10;
      v9 -= 16;
      v6 += 2;
      if ( v10 >= v8 )
        goto LABEL_29;
    }
    RBX::Graphics::TextureCompositor::renderJobIfNecessary(this, *v6, v10, context);
    v25 = v5;
    v13 = (volatile signed __int32 *)*((_QWORD *)v11 + 30);
    *(_QWORD *)&v14 = 0;
    *(_OWORD *)((char *)v11 + 232) = 0;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    v15 = *((_QWORD *)this + 18);
    v16 = *((_QWORD *)this + 19) - v15;
    v17 = v15 - v9;
    if ( v9 + v16 == 16 )
    {
      v20 = v17 + 16;
    }
    else
    {
      v18 = *((_QWORD *)this + 19) - 16LL;
      v2 = 0;
      do
      {
        v14 = *(_OWORD *)(v17 + 16);
        *(_OWORD *)(v17 + 16) = v2;
        v19 = *(volatile signed __int32 **)(v17 + 8);
        *(_OWORD *)v17 = v14;
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            v2 = 0;
            if ( !_InterlockedSub(v19 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v19 + 24LL))(
                v19,
                *(double *)&v14,
                0.0);
              v2 = 0;
            }
          }
        }
        v17 += 16;
      }
      while ( v18 != v17 );
      v20 = *((_QWORD *)this + 19);
      if ( v20 == v17 )
        goto LABEL_28;
    }
    do
    {
      v21 = *(volatile signed __int32 **)(v20 - 8);
      if ( v21 )
      {
        if ( !_InterlockedSub(v21 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v21 + 16LL))(
            v21,
            *(double *)&v14,
            *(double *)&v2);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
      }
      v20 -= 16;
    }
    while ( v17 != v20 );
LABEL_28:
    *((_QWORD *)this + 19) = v17;
    v5 = v25;
  }
LABEL_29:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v5, v24);
}


// Address: 0x209be30 | Name: _ZN3RBX8Graphics17TextureCompositor20renderJobIfNecessaryERNS1_3JobEmPNS0_13DeviceContextE
void __fastcall RBX::Graphics::TextureCompositor::renderJobIfNecessary(
        RBX::Graphics::TextureCompositor *this,
        RBX::Graphics::TextureCompositor::Job *job,
        size_t activePosition,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Graphics::TextureCompositor *v5; // r15
  unsigned int v6; // ebx
  unsigned int v7; // r12d
  __int64 v8; // rcx
  unsigned int ImageSize; // eax
  RBX::Graphics::TextureCompositor *v10; // rdx
  RBX::Graphics::TextureCompositor *v11; // rcx
  __int64 v12; // r15
  bool v13; // zf
  RBX::Graphics::TextureCompositor *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned int v19; // ebx
  size_t v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r10
  int v23; // ecx
  unsigned int v24; // r14d
  int v25; // r11d
  __int64 v26; // r9
  size_t v27; // rax
  __int64 v28; // r10
  unsigned int v29; // r14d
  int v30; // edx
  size_t v31; // r9
  __int64 v32; // rsi
  size_t v33; // r13
  __int64 v34; // rdi
  unsigned int v35; // r14d
  unsigned int v36; // r13d
  char v37; // cl
  unsigned __int64 arg4; // rbx
  unsigned int v39; // r13d
  __int64 v40; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v41; // xmm0
  RBX::Graphics::TextureCompositor::Job *v42; // r14
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::DeviceContext *v44; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer> v45; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> v46; // xmm0
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_counted_base *v48; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rcx
  boost::detail::sp_counted_base *v50; // rax
  volatile signed __int32 *v51; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer> v52; // kr00_16
  volatile signed __int32 *v53; // rbx
  boost::detail::sp_counted_base *v54; // rbx
  volatile signed __int32 *v55; // rbx
  boost::detail::sp_counted_base *v56; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer> framebuffer; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Graphics::TextureCompositor::Job *v58; // [rsp+28h] [rbp-A0h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+30h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Graphics::Framebuffer> v60; // [rsp+40h] [rbp-88h]
  unsigned __int64 timestamp; // [rsp+50h] [rbp-78h]
  RBX::Graphics::DeviceContext *v62; // [rsp+60h] [rbp-68h]
  RBX::Graphics::TextureCompositor *v63; // [rsp+68h] [rbp-60h]
  RBX::Graphics::TextureCompositor::CompositorTexture v64; // [rsp+70h] [rbp-58h] BYREF

  v62 = context;
  v58 = job;
  v5 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)this + 12);
  v63 = this;
  v6 = 0;
  v7 = 0;
  if ( v5 != (RBX::Graphics::TextureCompositor *)((char *)this + 104) )
  {
    v7 = 0;
    do
    {
      v8 = *(_QWORD *)(*((_QWORD *)v5 + 7) + 176LL);
      ImageSize = 0;
      if ( v8 )
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v8 + 60),
                      *(_DWORD *)(v8 + 64),
                      *(_DWORD *)(v8 + 68));
      v10 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v5 + 1);
      if ( v10 )
      {
        do
        {
          v11 = v10;
          v10 = *(RBX::Graphics::TextureCompositor **)v10;
        }
        while ( v10 );
      }
      else
      {
        v11 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)v5 + 2);
        if ( *(RBX::Graphics::TextureCompositor **)v11 != v5 )
        {
          v12 = (__int64)v5 + 16;
          do
          {
            v11 = *(RBX::Graphics::TextureCompositor **)(*(_QWORD *)v12 + 16LL);
            v13 = *(_QWORD *)v11 == *(_QWORD *)v12;
            v12 = *(_QWORD *)v12 + 16LL;
          }
          while ( !v13 );
        }
      }
      v7 += ImageSize;
      v5 = v11;
    }
    while ( v11 != (RBX::Graphics::TextureCompositor *)((char *)this + 104) );
  }
  v14 = v63;
  v15 = *((_QWORD *)v63 + 15);
  v16 = *((_QWORD *)v63 + 16) - v15;
  if ( v16 )
  {
    v17 = v16 >> 4;
    v6 = 0;
    v18 = 0;
    do
    {
      v6 += *(_DWORD *)(*(_QWORD *)v15 + 28LL) * (*((_DWORD *)v63 + 20) >> 3) * *(_DWORD *)(*(_QWORD *)v15 + 24LL);
      ++v18;
      v15 += 16;
    }
    while ( v18 < v17 );
  }
  v19 = v6 >> 2;
  v20 = activePosition + 1;
  v21 = *((_QWORD *)v63 + 18);
  v22 = (*((_QWORD *)v63 + 19) - v21) >> 4;
  v23 = 0;
  v24 = 0;
  if ( activePosition + 1 < v22 )
  {
    v25 = *((_DWORD *)v63 + 20) >> 3;
    v26 = ((_BYTE)v22 + ~(_BYTE)activePosition) & 1;
    if ( v22 - 2 == activePosition )
    {
      v24 = 0;
      if ( (((_BYTE)v22 + ~(_BYTE)activePosition) & 1) == 0 )
        goto LABEL_23;
LABEL_22:
      v24 += *(_DWORD *)(*(_QWORD *)(v21 + 16 * v20) + 28LL) * *(_DWORD *)(*(_QWORD *)(v21 + 16 * v20) + 24LL) * v25;
      goto LABEL_23;
    }
    v27 = v21 + 16 * activePosition + 32;
    v28 = v22 - v26;
    v24 = 0;
    do
    {
      v24 += *(_DWORD *)(*(_QWORD *)(v27 - 16) + 28LL) * v25 * *(_DWORD *)(*(_QWORD *)(v27 - 16) + 24LL)
           + *(_DWORD *)(*(_QWORD *)v27 + 28LL) * v25 * *(_DWORD *)(*(_QWORD *)v27 + 24LL);
      v20 += 2LL;
      v27 += 32LL;
    }
    while ( v28 != v20 );
    if ( v26 )
      goto LABEL_22;
  }
LABEL_23:
  v29 = v19 + (v24 >> 2);
  v30 = *((_DWORD *)v63 + 20) >> 3;
  if ( !activePosition )
    goto LABEL_30;
  v31 = activePosition & 1;
  if ( activePosition == 1 )
  {
    v23 = 0;
    v32 = 0;
LABEL_29:
    v23 += *(_DWORD *)(*(_QWORD *)(v21 + 16 * v32) + 28LL) * v30 * *(_DWORD *)(*(_QWORD *)(v21 + 16 * v32) + 24LL);
    goto LABEL_30;
  }
  v33 = activePosition - v31;
  v34 = v21 + 16;
  v23 = 0;
  v32 = 0;
  do
  {
    v23 += *(_DWORD *)(*(_QWORD *)(v34 - 16) + 28LL) * v30 * *(_DWORD *)(*(_QWORD *)(v34 - 16) + 24LL)
         + *(_DWORD *)(*(_QWORD *)v34 + 28LL) * v30 * *(_DWORD *)(*(_QWORD *)v34 + 24LL);
    v32 += 2;
    v34 += 32;
  }
  while ( v33 != v32 );
  if ( v31 )
    goto LABEL_29;
LABEL_30:
  v35 = v23 + v29;
  v36 = *((_DWORD *)v58 + 7);
  v37 = v30 * v36 * *((_DWORD *)v58 + 6) + v35 + v7 >= *((_DWORD *)v63 + 21);
  arg4 = (unsigned __int64)*((unsigned int *)v58 + 6) >> v37;
  v39 = v36 >> v37;
  v40 = *((_QWORD *)v58 + 22);
  if ( v40 )
  {
    if ( *(_QWORD *)(v40 + 64) == __PAIR64__(v39, arg4) )
      return;
    RBX::Graphics::TextureCompositor::orphanTextureFromJob(v63, v58);
  }
  if ( byte_2AD4D78 )
    FLog::FastLog(
      byte_2AD4D78,
      "TC Job[%p]: render (totalSize %d, pendingSize %d, budget %d -> width %d)",
      v58,
      (const void *)v7,
      (const void *)v35,
      (const void *)*((unsigned int *)v63 + 21),
      (const void *)arg4);
  framebuffer = 0;
  RBX::Graphics::TextureCompositor::getOrCreateTexture(&v64, v63, arg4, v39);
  v41 = v64.texture;
  memset(&v64, 0, 32);
  texture = v41;
  v42 = v58;
  v60 = v64.framebuffer;
  timestamp = v64.timestamp;
  if ( v64.framebuffer.px )
  {
    if ( v60.pn.pi_ )
      _InterlockedAdd(&v60.pn.pi_->use_count_, 1u);
    pi = framebuffer.pn.pi_;
    framebuffer = v60;
    v44 = v62;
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
    v45 = RBX::Graphics::TextureCompositor::getOrCreateFramebufer(v63, &texture);
    v46 = (boost::shared_ptr<RBX::Graphics::Framebuffer>)v64.texture;
    v64.texture = 0;
    v47 = framebuffer.pn.pi_;
    framebuffer = v46;
    v44 = v62;
    if ( v47 )
    {
      if ( !_InterlockedSub(&v47->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::TextureCompositor *, boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base
         + 2))(
          v47,
          v14,
          v45.pn.pi_);
        if ( !_InterlockedSub(&v47->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
      }
    }
    v48 = v64.texture.pn.pi_;
    if ( v64.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v64.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::TextureCompositor *, boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base
         + 2))(
          v48,
          v14,
          v45.pn.pi_);
        if ( !_InterlockedSub(&v48->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
      }
    }
  }
  RBX::Graphics::TextureCompositorJob::render(*((RBX::Graphics::TextureCompositorJob **)v58 + 29), v44, &framebuffer);
  px = texture.px;
  v50 = texture.pn.pi_;
  if ( texture.pn.pi_ )
    _InterlockedAdd(&texture.pn.pi_->use_count_, 1u);
  *((_QWORD *)v42 + 22) = px;
  v51 = (volatile signed __int32 *)*((_QWORD *)v42 + 23);
  *((_QWORD *)v42 + 23) = v50;
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  v52 = v60;
  if ( v60.pn.pi_ )
    _InterlockedAdd(&v60.pn.pi_->use_count_, 1u);
  *((_QWORD *)v42 + 24) = v52.px;
  v53 = (volatile signed __int32 *)*((_QWORD *)v42 + 25);
  *((_QWORD *)v42 + 25) = v52.pn.pi_;
  if ( v53 )
  {
    if ( !_InterlockedSub(v53 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  *((_QWORD *)v42 + 26) = timestamp;
  if ( stru_2AD4DD0.value )
    *((_QWORD *)v42 + 26) = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v14 + 9) + 1616LL) + 112LL);
  RBX::Graphics::TextureCompositor::renderJobFinalize(v14, v42, &framebuffer, v44);
  v54 = framebuffer.pn.pi_;
  if ( framebuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&framebuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
      if ( !_InterlockedSub(&v54->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
    }
  }
  v55 = (volatile signed __int32 *)v60.pn.pi_;
  if ( v60.pn.pi_ )
  {
    if ( !_InterlockedSub(&v60.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
      if ( !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    }
  }
  v56 = texture.pn.pi_;
  if ( texture.pn.pi_ && !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 2))(v56);
    if ( !_InterlockedSub(&v56->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
  }
}


// Address: 0x209c670 | Name: _ZN3RBX8Graphics17TextureCompositor17renderJobFinalizeERNS1_3JobERKN5boost10shared_ptrINS0_11FramebufferEEEPNS0_13DeviceContextE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::TextureCompositor::renderJobFinalize(
        RBX::Graphics::TextureCompositor *this,
        RBX::Graphics::TextureCompositor::Job *job,
        const boost::shared_ptr<RBX::Graphics::Framebuffer> *framebuffer,
        RBX::Graphics::DeviceContext *context)
{
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v4; // rsi
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v5; // r13
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v6; // r12
  boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *px; // rsi
  FLog::Channel v10; // bl
  const void *v11; // r14
  RBX::Time v12; // xmm0_8
  const char *v13; // rsi
  boost::detail::sp_counted_base *pi; // rax
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v15; // rsi
  volatile signed __int32 *v16; // r12
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  RBX::Graphics::TextureCompositor *v19; // r14
  char *v20; // r13
  char *v21; // rbx
  volatile signed __int32 *v22; // rdi
  void *v23; // rdi
  char *v24; // r13
  char *v25; // rbx
  volatile signed __int32 *v26; // rdi
  void *v27; // rdi
  char *v28; // r13
  char *v29; // rbx
  volatile signed __int32 *v30; // rdi
  void *v31; // rdi
  char *v32; // r13
  char *v33; // rbx
  volatile signed __int32 *v34; // rdi
  void *v35; // rdi
  char *v36; // r13
  char *v37; // rbx
  volatile signed __int32 *v38; // rdi
  void *v39; // rdi
  RBX::DataModelJob::TaskType *v40; // rsi
  void (__fastcall *v41)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE *v42; // rsi
  char *v43; // r14
  char *v44; // rbx
  volatile signed __int32 *v45; // rdi
  void *v46; // rdi
  char *v47; // r14
  char *v48; // rbx
  volatile signed __int32 *v49; // rdi
  void *v50; // rdi
  __int64 v51; // rsi
  void *v52; // [rsp+0h] [rbp-F8h] BYREF
  char *v53; // [rsp+8h] [rbp-F0h]
  void *v54; // [rsp+18h] [rbp-E0h] BYREF
  char *v55; // [rsp+20h] [rbp-D8h]
  void *v56; // [rsp+30h] [rbp-C8h] BYREF
  char *v57; // [rsp+38h] [rbp-C0h]
  void *v58; // [rsp+48h] [rbp-B0h] BYREF
  char *v59; // [rsp+50h] [rbp-A8h]
  void *v60; // [rsp+60h] [rbp-98h] BYREF
  char *v61; // [rsp+68h] [rbp-90h]
  void *v62; // [rsp+78h] [rbp-80h] BYREF
  char *v63; // [rsp+80h] [rbp-78h]
  void *ptr; // [rsp+90h] [rbp-68h] BYREF
  char *v65; // [rsp+98h] [rbp-60h]
  double sec; // [rsp+A8h] [rbp-50h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v68[64]; // [rsp+B8h] [rbp-40h] BYREF

  v5 = v4;
  v6 = v4 + 11;
  if ( *((_DWORD *)v4[11].px + 22) != 3 )
  {
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    px = framebuffer->px;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 3))(
      context,
      framebuffer->px,
      v6->px,
      0,
      0);
    v10 = byte_2AD4D78;
    if ( byte_2AD4D78 )
    {
      v11 = (const void *)*((unsigned int *)v6->px + 16);
      v12.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v13 = "TC Job[%p]: texture blit (width %d) took %d us";
      FLog::FastLog(
        v10,
        "TC Job[%p]: texture blit (width %d) took %d us",
        v5,
        v11,
        (const void *)(int)((v12.sec - sec) * 1000.0 * 1000.0));
    }
  }
  pi = v5[13].pn.pi_;
  if ( pi && LODWORD(pi[1]._vptr$sp_counted_base) )
  {
    v15 = v6;
    RBX::Graphics::TextureRef::updateAllRefsToLoaded((RBX::Graphics::TextureRef *)&v5[13].pn, v6);
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v16 )
  {
    v17 = *((_DWORD *)v16 + 2);
    while ( v17 )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange(v16 + 2, v17 + 1, v17);
      if ( v18 == v17 )
      {
        v19 = (RBX::Graphics::TextureCompositor *)*((_QWORD *)this + 7);
        if ( v19 )
        {
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v54,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v5[4]);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v52,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v54);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v56,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v52);
          *(_QWORD *)taskType = 0;
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v58,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v56);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v60,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v58);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v62,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v60);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&v62);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)v68,
            (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr);
          v20 = (char *)ptr;
          if ( ptr )
          {
            v21 = v65;
            if ( v65 == ptr )
            {
              v23 = ptr;
            }
            else
            {
              do
              {
                v22 = (volatile signed __int32 *)*((_QWORD *)v21 - 1);
                if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
                v21 -= 16;
              }
              while ( v20 != v21 );
              v23 = ptr;
            }
            v65 = v20;
            operator delete(v23);
          }
          v24 = (char *)v62;
          if ( v62 )
          {
            v25 = v63;
            if ( v63 == v62 )
            {
              v27 = v62;
            }
            else
            {
              do
              {
                v26 = (volatile signed __int32 *)*((_QWORD *)v25 - 1);
                if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                v25 -= 16;
              }
              while ( v24 != v25 );
              v27 = v62;
            }
            v63 = v24;
            operator delete(v27);
          }
          v28 = (char *)v60;
          if ( v60 )
          {
            v29 = v61;
            if ( v61 == v60 )
            {
              v31 = v60;
            }
            else
            {
              do
              {
                v30 = (volatile signed __int32 *)*((_QWORD *)v29 - 1);
                if ( v30 && !_InterlockedSub(v30 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
                v29 -= 16;
              }
              while ( v28 != v29 );
              v31 = v60;
            }
            v61 = v28;
            operator delete(v31);
          }
          *(_QWORD *)taskType = &off_29A7D68;
          v32 = (char *)v58;
          if ( v58 )
          {
            v33 = v59;
            if ( v59 == v58 )
            {
              v35 = v58;
            }
            else
            {
              do
              {
                v34 = (volatile signed __int32 *)*((_QWORD *)v33 - 1);
                if ( v34 && !_InterlockedSub(v34 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
                v33 -= 16;
              }
              while ( v32 != v33 );
              v35 = v58;
            }
            v59 = v32;
            operator delete(v35);
          }
          v36 = (char *)v56;
          if ( v56 )
          {
            v37 = v57;
            if ( v57 == v56 )
            {
              v39 = v56;
            }
            else
            {
              do
              {
                v38 = (volatile signed __int32 *)*((_QWORD *)v37 - 1);
                if ( v38 && !_InterlockedSub(v38 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
                v37 -= 16;
              }
              while ( v36 != v37 );
              v39 = v56;
            }
            v57 = v36;
            operator delete(v39);
          }
          v40 = taskType;
          this = v19;
          RBX::DataModel::submitTask(*(boost::shared_ptr<RBX::TaskScheduler::Job> *)&this, 1u);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v41 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v41 )
              {
                v42 = v68;
                v41(v68, v68, 2);
              }
            }
            *(_QWORD *)taskType = 0;
          }
          v43 = (char *)v52;
          if ( v52 )
          {
            v44 = v53;
            if ( v53 == v52 )
            {
              v46 = v52;
            }
            else
            {
              do
              {
                v45 = (volatile signed __int32 *)*((_QWORD *)v44 - 1);
                if ( v45 && !_InterlockedSub(v45 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
                v44 -= 16;
              }
              while ( v43 != v44 );
              v46 = v52;
            }
            v53 = v43;
            operator delete(v46);
          }
          v47 = (char *)v54;
          if ( v54 )
          {
            v48 = v55;
            if ( v55 == v54 )
            {
              v50 = v54;
            }
            else
            {
              do
              {
                v49 = (volatile signed __int32 *)*((_QWORD *)v48 - 1);
                if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
                v48 -= 16;
              }
              while ( v47 != v48 );
              v50 = v54;
            }
            v55 = v47;
            operator delete(v50);
          }
        }
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, const boost::shared_ptr<RBX::Graphics::Framebuffer> *))(*(_QWORD *)v16 + 16LL))(
            v16,
            v51,
            framebuffer);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
        return;
      }
    }
  }
}


// Address: 0x209cef0 | Name: _ZN3RBX8Graphics17TextureCompositor29getProjectedActiveTextureSizeEmm
unsigned int __fastcall RBX::Graphics::TextureCompositor::getProjectedActiveTextureSize(
        RBX::Graphics::TextureCompositor *this,
        size_t begin,
        size_t end)
{
  unsigned int result; // eax
  __int64 v4; // r8
  int v5; // r10d
  __int64 v6; // r9
  size_t v7; // rdi
  size_t v8; // rdx

  result = 0;
  if ( end > begin )
  {
    v4 = *((_QWORD *)this + 18);
    v5 = *((_DWORD *)this + 20) >> 3;
    v6 = ((_BYTE)end - (_BYTE)begin) & 1;
    if ( end + ~begin )
    {
      v7 = v4 + 16 * begin + 16;
      v8 = end - v6;
      result = 0;
      do
      {
        result += v5 * *(_DWORD *)(*(_QWORD *)(v7 - 16) + 24LL) * *(_DWORD *)(*(_QWORD *)(v7 - 16) + 28LL)
                + v5 * *(_DWORD *)(*(_QWORD *)v7 + 24LL) * *(_DWORD *)(*(_QWORD *)v7 + 28LL);
        begin += 2LL;
        v7 += 32LL;
      }
      while ( v8 != begin );
    }
    else
    {
      result = 0;
    }
    if ( v6 )
      result += v5 * *(_DWORD *)(*(_QWORD *)(v4 + 16 * begin) + 24LL) * *(_DWORD *)(*(_QWORD *)(v4 + 16 * begin) + 28LL);
  }
  return result;
}


// Address: 0x209cf90 | Name: _ZN3RBX8Graphics17TextureCompositor20orphanTextureFromJobERNS1_3JobE
void __fastcall RBX::Graphics::TextureCompositor::orphanTextureFromJob(
        RBX::Graphics::TextureCompositor *this,
        RBX::Graphics::TextureCompositor::Job *job)
{
  _OWORD *v2; // rax
  _QWORD *px; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  volatile signed __int32 *v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // r12
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **v10; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v12; // rbx
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> __x; // [rsp+8h] [rbp-30h] BYREF

  v2 = operator new(0xF8u);
  v2[14] = 0;
  v2[13] = 0;
  v2[12] = 0;
  v2[11] = 0;
  v2[10] = 0;
  v2[9] = 0;
  v2[8] = 0;
  v2[7] = 0;
  v2[6] = 0;
  v2[5] = 0;
  v2[4] = 0;
  v2[3] = 0;
  v2[2] = 0;
  v2[1] = 0;
  *v2 = 0;
  *((_QWORD *)v2 + 30) = 0;
  boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::shared_ptr<RBX::Graphics::TextureCompositor::Job>(
    &__x,
    (RBX::Graphics::TextureCompositor::Job *)v2);
  px = __x.px;
  *((_DWORD *)__x.px + 22) = 2139095039;
  v4 = *((_QWORD *)job + 22);
  v5 = *((_QWORD *)job + 23);
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  px[22] = v4;
  v6 = (volatile signed __int32 *)px[23];
  px[23] = v5;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = *((_QWORD *)job + 24);
  v8 = *((_QWORD *)job + 25);
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  px[24] = v7;
  v9 = (volatile signed __int32 *)px[25];
  px[25] = v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  px[26] = *((_QWORD *)job + 26);
  if ( byte_2AD4D78 )
    FLog::FastLog(byte_2AD4D78, "TC Job[%p]: store previous texture as orphaned job %p", job, __x.px, 0);
  v10 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **)*((_QWORD *)this + 22);
  if ( v10 == *((boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type ***)this + 23) )
  {
    std::vector<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::TextureCompositor::Job> const&>(
      (RBX::Graphics::TextureCompositor *)((char *)this + 168),
      &__x);
  }
  else
  {
    *v10 = __x.px;
    pi = __x.pn.pi_;
    v10[1] = __x.pn.pi_;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v10 = (boost::shared_ptr<RBX::Graphics::TextureCompositor::Job>::element_type **)*((_QWORD *)this + 22);
    }
    *((_QWORD *)this + 22) = v10 + 2;
  }
  RBX::Graphics::TextureCompositor::CompositorTexture::reset((RBX::Graphics::TextureCompositor::CompositorTexture *)((char *)job + 176));
  v12 = __x.pn.pi_;
  if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
}


// Address: 0x209d200 | Name: _ZN3RBX8Graphics17TextureCompositor18getOrCreateTextureEjj
RBX::Graphics::TextureCompositor::CompositorTexture *__fastcall RBX::Graphics::TextureCompositor::getOrCreateTexture(
        RBX::Graphics::TextureCompositor::CompositorTexture *__return_ptr retstr,
        RBX::Graphics::TextureCompositor *this,
        unsigned int width,
        unsigned int height)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 *v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  const char *v13; // rsi
  __int64 v14; // r14
  _DWORD *v15; // rdx
  const char *v16; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  RBX::Graphics::Device *v18; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer> v19; // kr00_16
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rax
  boost::detail::sp_counted_base *v25; // rax
  __int64 v26; // r13
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // r14
  volatile signed __int32 *v30; // rbx
  __int64 v31; // rbp
  volatile signed __int32 *v32; // rbx
  unsigned int category; // [rsp+Ch] [rbp-8Ch]
  boost::shared_ptr<RBX::Graphics::Texture> arg0; // [rsp+10h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Graphics::Framebuffer> v36; // [rsp+20h] [rbp-78h]
  RBX::Graphics::Renderbuffer depth; // [rsp+38h] [rbp-60h] BYREF
  RBX::Graphics::Renderbuffer color; // [rsp+50h] [rbp-48h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_2AD4DE4);
  v9 = (__int64 *)*((_QWORD *)this + 21);
  v10 = *((_QWORD *)this + 22) - (_QWORD)v9;
  if ( v10 )
  {
    v11 = v10 >> 4;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = *v9;
      v15 = *(_DWORD **)(*v9 + 176);
      if ( v15 )
      {
        if ( v15[16] == width && v15[17] == height )
          break;
      }
      ++v13;
      v12 -= 16;
      v9 += 2;
      if ( (unsigned __int64)v13 >= v11 )
        goto LABEL_7;
    }
    if ( byte_2AD4D78 )
    {
      v13 = "TC Reuse texture %p";
      FLog::FastLog(byte_2AD4D78, "TC Reuse texture %p", v15);
      v15 = *(_DWORD **)(v14 + 176);
    }
    retstr->texture.px = v15;
    v24 = *(boost::detail::sp_counted_base **)(v14 + 184);
    retstr->texture.pn.pi_ = v24;
    if ( v24 )
      _InterlockedAdd(&v24->use_count_, 1u);
    retstr->framebuffer.px = *(boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type **)(v14 + 192);
    v25 = *(boost::detail::sp_counted_base **)(v14 + 200);
    retstr->framebuffer.pn.pi_ = v25;
    if ( v25 )
      _InterlockedAdd(&v25->use_count_, 1u);
    retstr->timestamp = *(_QWORD *)(v14 + 208);
    v26 = *((_QWORD *)this + 21);
    v27 = *((_QWORD *)this + 22) - v26;
    v28 = v26 - v12;
    if ( v12 + v27 == 16 )
    {
      v31 = v28 + 16;
    }
    else
    {
      v29 = *((_QWORD *)this + 22) - 16LL;
      v5 = 0;
      do
      {
        v4 = *(_OWORD *)(v28 + 16);
        *(_OWORD *)(v28 + 16) = v5;
        v30 = *(volatile signed __int32 **)(v28 + 8);
        *(_OWORD *)v28 = v4;
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, const char *, _DWORD *, unsigned __int64))(*(_QWORD *)v30 + 16LL))(
              v30,
              v13,
              v15,
              v11);
            v5 = 0;
            if ( !_InterlockedSub(v30 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v30 + 24LL))(
                v30,
                *(double *)&v4,
                0.0);
              v5 = 0;
            }
          }
        }
        v28 += 16;
      }
      while ( v29 != v28 );
      v31 = *((_QWORD *)this + 22);
      if ( v31 == v28 )
        goto LABEL_52;
    }
    do
    {
      v32 = *(volatile signed __int32 **)(v31 - 8);
      if ( v32 )
      {
        if ( !_InterlockedSub(v32 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const char *, _DWORD *, unsigned __int64, double, double))(*(_QWORD *)v32 + 16LL))(
            v32,
            v13,
            v15,
            v11,
            *(double *)&v4,
            *(double *)&v5);
          if ( !_InterlockedSub(v32 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
      v31 -= 16;
    }
    while ( v28 != v31 );
LABEL_52:
    *((_QWORD *)this + 22) = v28;
    goto LABEL_53;
  }
LABEL_7:
  v16 = *(const char **)(*((_QWORD *)this + 9) + 8LL);
  Texture = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&arg0,
              (RBX::Graphics::Texture::Type)v16,
              RBX::Graphics::Texture::Format::Format_R8,
              (*((_DWORD *)this + 20) == 16) ^ 3u,
              width,
              (RBX::Graphics::Texture::Usage)height);
  if ( byte_2AD4D78 )
  {
    v16 = "TC Create texture %p";
    FLog::FastLog(byte_2AD4D78, "TC Create texture %p", arg0.px);
  }
  if ( stru_2AD4DD0.value && *((_DWORD *)arg0.px + 22) == 3 )
  {
    v18 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 9) + 8LL);
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, &arg0);
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
    v16 = (const char *)v18;
    Texture = (boost::shared_ptr<RBX::Graphics::Texture>)RBX::Graphics::Device::createFramebuffer(v18, &color, &depth);
    v19 = v36;
    v36 = 0;
    pi = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v16,
          Texture.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v21 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
         + 2))(
          v21,
          v16,
          Texture.pn.pi_);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
  }
  else
  {
    v19 = (boost::shared_ptr<RBX::Graphics::Framebuffer>)0LL;
  }
  retstr->texture.px = arg0.px;
  v22 = arg0.pn.pi_;
  retstr->texture.pn.pi_ = arg0.pn.pi_;
  if ( v22 )
    _InterlockedAdd(&v22->use_count_, 1u);
  retstr->framebuffer = v19;
  if ( v19.pn.pi_ )
  {
    _InterlockedAdd(&v19.pn.pi_->use_count_, 1u);
    retstr->timestamp = 0;
    if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))v19.pn.pi_->_vptr$sp_counted_base
       + 2))(
        v19.pn.pi_,
        v16,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&v19.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19.pn.pi_->_vptr$sp_counted_base + 3))(v19.pn.pi_);
    }
  }
  else
  {
    retstr->timestamp = 0;
  }
  v23 = arg0.pn.pi_;
  if ( arg0.pn.pi_ )
  {
    if ( !_InterlockedSub(&arg0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
       + 2))(
        v23,
        v16,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
LABEL_53:
  RBX::Memory::setCurrentCategory(category);
  return retstr;
}


// Address: 0x209d690 | Name: _ZN3RBX8Graphics17TextureCompositor21getOrCreateFramebuferERKN5boost10shared_ptrINS0_7TextureEEE
boost::shared_ptr<RBX::Graphics::Framebuffer> *__fastcall RBX::Graphics::TextureCompositor::getOrCreateFramebufer(
        boost::shared_ptr<RBX::Graphics::Framebuffer> *a1,
        RBX::Graphics::TextureCompositor *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture)
{
  unsigned int v6; // r14d
  RBX::Graphics::Device *v7; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  __int64 v11; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  boost::detail::sp_counted_base **v16; // rax
  unsigned __int64 v17; // rsi
  _DWORD *v18; // rdi
  RBX::Graphics::Device *v19; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer> *p_x; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v21; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type **v24; // rax
  boost::detail::sp_counted_base *v25; // rcx
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> __x; // [rsp+8h] [rbp-70h] BYREF
  RBX::Graphics::Renderbuffer depth; // [rsp+18h] [rbp-60h] BYREF
  RBX::Graphics::Renderbuffer color; // [rsp+30h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture> v32; // [rsp+48h] [rbp-30h] BYREF

  v6 = RBX::Memory::setCurrentCategory(dword_2AD4DE4);
  if ( stru_2AD4DD0.value || *((_DWORD *)texture->px + 22) != 3 )
  {
    v11 = *((_QWORD *)this + 24);
    px = texture->px;
    v13 = *((_DWORD *)texture->px + 16);
    v14 = *((_QWORD *)this + 25) - v11;
    if ( v14 )
    {
      v15 = v14 >> 4;
      v16 = (boost::detail::sp_counted_base **)(v11 + 8);
      v17 = 0;
      while ( 1 )
      {
        v18 = *(v16 - 1);
        if ( v18[14] == v13 && v18[15] == *((_DWORD *)px + 17) )
          break;
        ++v17;
        v16 += 2;
        if ( v17 >= v15 )
          goto LABEL_16;
      }
      a1->px = v18;
      v27 = *v16;
      a1->pn.pi_ = v27;
      if ( v27 )
        _InterlockedAdd(&v27->use_count_, 1u);
    }
    else
    {
LABEL_16:
      RBX::Graphics::Device::createTexture(
        (RBX::Graphics::Device *)&v32,
        (RBX::Graphics::Texture::Type)*(_QWORD *)(*((_QWORD *)this + 9) + 8LL),
        RBX::Graphics::Texture::Format::Format_R8,
        3u,
        v13,
        *((RBX::Graphics::Texture::Usage *)px + 17));
      v19 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 9) + 8LL);
      RBX::Graphics::Renderbuffer::Renderbuffer(&color, &v32);
      RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
      p_x = (boost::shared_ptr<RBX::Graphics::Framebuffer> *)v19;
      v21 = RBX::Graphics::Device::createFramebuffer(v19, &color, &depth);
      pi = depth.texture.pn.pi_;
      if ( depth.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Graphics::Framebuffer> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            p_x,
            v21.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v23 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Graphics::Framebuffer> *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
           + 2))(
            v23,
            p_x,
            v21.pn.pi_);
          if ( !_InterlockedSub(&v23->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
        }
      }
      v24 = (boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type **)*((_QWORD *)this + 25);
      if ( v24 == *((boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type ***)this + 26) )
      {
        p_x = &__x;
        std::vector<boost::shared_ptr<RBX::Graphics::Framebuffer>>::__push_back_slow_path<boost::shared_ptr<RBX::Graphics::Framebuffer> const&>(
          (RBX::Graphics::TextureCompositor *)((char *)this + 192),
          &__x);
      }
      else
      {
        *v24 = __x.px;
        v25 = __x.pn.pi_;
        v24[1] = __x.pn.pi_;
        if ( v25 )
        {
          _InterlockedAdd(&v25->use_count_, 1u);
          v24 = (boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type **)*((_QWORD *)this + 25);
        }
        *((_QWORD *)this + 25) = v24 + 2;
      }
      *a1 = __x;
      v26 = v32.pn.pi_;
      if ( v32.pn.pi_ )
      {
        if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Graphics::Framebuffer> *, boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base
           + 2))(
            v26,
            p_x,
            v21.pn.pi_);
          if ( !_InterlockedSub(&v26->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
        }
      }
    }
  }
  else
  {
    v7 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 9) + 8LL);
    RBX::Graphics::Renderbuffer::Renderbuffer(&color, texture);
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
    v8 = RBX::Graphics::Device::createFramebuffer(v7, &color, &depth);
    v9 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base
         + 2))(
          v9,
          v7,
          v8.pn.pi_);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
    v10 = color.texture.pn.pi_;
    if ( color.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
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
  }
  RBX::Memory::setCurrentCategory(v6);
  return a1;
}


// Address: 0x209daf0 | Name: _ZNK3RBX8Graphics17TextureCompositor13getStatisticsEv
RBX::Graphics::TextureCompositorStats *__fastcall RBX::Graphics::TextureCompositor::getStatistics(
        RBX::Graphics::TextureCompositorStats *__return_ptr retstr,
        const RBX::Graphics::TextureCompositor *this)
{
  char *v2; // r12
  char *v3; // r15
  int v4; // ebx
  unsigned int v5; // ebp
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // esi
  char *v10; // rcx
  char *v11; // rax
  __int64 v12; // r12
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // r14
  unsigned int v17; // ebx
  unsigned __int64 v18; // rbp
  __int64 v19; // rdx
  unsigned int ImageSize; // eax
  unsigned int v22; // [rsp+Ch] [rbp-3Ch]

  *(_OWORD *)&retstr->liveHQCount = 0;
  *(_QWORD *)&retstr->orphanedCount = 0;
  v2 = (char *)*((_QWORD *)this + 12);
  v3 = (char *)this + 104;
  if ( v2 != (char *)this + 104 )
  {
    v22 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *((_QWORD *)v2 + 7);
      v8 = *(_QWORD *)(v7 + 176);
      if ( v8 )
      {
        v9 = *(_DWORD *)(v8 + 64);
        if ( v9 == *(_DWORD *)(v7 + 24) )
        {
          retstr->liveHQCount = ++v4;
          v22 += RBX::Graphics::Texture::getImageSize(
                   *(RBX::Graphics::Texture::Format *)(v8 + 60),
                   v9,
                   *(_DWORD *)(v8 + 68));
          retstr->liveHQSize = v22;
        }
        else
        {
          retstr->liveLQCount = ++v6;
          v5 += RBX::Graphics::Texture::getImageSize(
                  *(RBX::Graphics::Texture::Format *)(v8 + 60),
                  v9,
                  *(_DWORD *)(v8 + 68));
          retstr->liveLQSize = v5;
        }
      }
      v10 = (char *)*((_QWORD *)v2 + 1);
      if ( v10 )
      {
        do
        {
          v11 = v10;
          v10 = *(char **)v10;
        }
        while ( v10 );
      }
      else
      {
        v11 = (char *)*((_QWORD *)v2 + 2);
        if ( *(char **)v11 != v2 )
        {
          v12 = (__int64)(v2 + 16);
          do
          {
            v11 = *(char **)(*(_QWORD *)v12 + 16LL);
            v13 = *(_QWORD *)v11 == *(_QWORD *)v12;
            v12 = *(_QWORD *)v12 + 16LL;
          }
          while ( !v13 );
        }
      }
      v2 = v11;
    }
    while ( v11 != v3 );
  }
  v14 = *((_QWORD *)this + 21);
  v15 = *((_QWORD *)this + 22);
  if ( v15 != v14 )
  {
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do
    {
      retstr->orphanedCount = v18 + 1;
      v19 = *(_QWORD *)(*(_QWORD *)(v14 + v16) + 176LL);
      ImageSize = 0;
      if ( v19 )
      {
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v19 + 60),
                      *(_DWORD *)(v19 + 64),
                      *(_DWORD *)(v19 + 68));
        v14 = *((_QWORD *)this + 21);
        v15 = *((_QWORD *)this + 22);
      }
      v17 += ImageSize;
      retstr->orphanedSize = v17;
      ++v18;
      v16 += 16;
    }
    while ( v18 < (v15 - v14) >> 4 );
  }
  return retstr;
}


// Address: 0x209dc80 | Name: _ZN3RBX8Graphics17TextureCompositor12onDeviceLostEv
void __fastcall RBX::Graphics::TextureCompositor::onDeviceLost(RBX::Graphics::TextureCompositor *this)
{
  if ( byte_2AD4D78 )
    FLog::FastLog(byte_2AD4D78, "TC Device lost", 0);
}


// Address: 0x209dca0 | Name: _ZNK3RBX8Graphics17TextureCompositor26getTextureMemoryUsageStatsEPNSt3__16vectorINS_5Stats18TextureMemoryUsageENS2_9allocatorIS5_EEEE
void __fastcall RBX::Graphics::TextureCompositor::getTextureMemoryUsageStats(
        const RBX::Graphics::TextureCompositor *this,
        RBX::Stats::TextureMemoryUsageArray *textureMemoryUsageArray)
{
  unsigned __int64 v2; // rdx
  size_t v3; // r8
  const void *v4; // r9
  std::vector<RBX::Stats::TextureMemoryUsage> *v5; // r13
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  bool v12; // cf
  bool v13; // cc
  std::vector<RBX::Stats::TextureMemoryUsage>::size_type v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rbp
  unsigned __int64 *v17; // r12
  unsigned __int64 *v18; // r15
  _BYTE *v19; // rax
  _BYTE *v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdi
  __int64 v25; // rbp
  char *v26; // rbx
  __int64 v27; // r14
  unsigned __int64 v28; // r15
  volatile signed __int32 *v29; // rbp
  __int64 v30; // r12
  __int64 v31; // r13
  __int64 v32; // rax
  unsigned int ImageSize; // eax
  unsigned __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // rdi
  unsigned __int64 v37; // rsi
  __int64 v38; // rbp
  bool v39; // al
  char *v40; // rax
  __int64 v41; // rbx
  bool v42; // zf
  char *v44; // [rsp+8h] [rbp-70h]
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  __int128 v46; // [rsp+20h] [rbp-58h]
  __int64 v47; // [rsp+30h] [rbp-48h]
  std::vector<RBX::Stats::TextureMemoryUsage> *v48; // [rsp+40h] [rbp-38h]

  v5 = (std::vector<RBX::Stats::TextureMemoryUsage> *)textureMemoryUsageArray;
  v6 = *(_QWORD *)textureMemoryUsageArray;
  v7 = *((_QWORD *)textureMemoryUsageArray + 1);
  v8 = *(_QWORD *)textureMemoryUsageArray;
  if ( v7 != *(_QWORD *)textureMemoryUsageArray )
  {
    do
    {
      v9 = v7 - 32;
      if ( (*(_BYTE *)(v7 - 32) & 1) != 0 )
        operator delete(*(void **)(v7 - 16));
      v7 = v9;
    }
    while ( v6 != v9 );
    v8 = *(_QWORD *)textureMemoryUsageArray;
  }
  *((_QWORD *)textureMemoryUsageArray + 1) = v6;
  v10 = (v6 - v8) >> 5;
  v11 = *((_QWORD *)this + 14);
  v12 = v11 < v10;
  v13 = v11 <= v10;
  v14 = v11 - v10;
  if ( v13 )
  {
    if ( v12 )
    {
      v15 = 32LL * *((_QWORD *)this + 14) + v8;
      if ( v15 != v6 )
      {
        do
        {
          v16 = v6 - 32;
          if ( (*(_BYTE *)(v6 - 32) & 1) != 0 )
            operator delete(*(void **)(v6 - 16));
          v6 -= 32;
        }
        while ( v15 != v16 );
      }
      *((_QWORD *)v5 + 1) = v15;
    }
  }
  else
  {
    std::vector<RBX::Stats::TextureMemoryUsage>::__append(v5, v14);
  }
  v46 = 0;
  *(_OWORD *)ptr = 0;
  v47 = 0;
  v17 = (unsigned __int64 *)*((_QWORD *)this + 21);
  v18 = (unsigned __int64 *)*((_QWORD *)this + 22);
  if ( v17 != v18 )
  {
    v19 = 0;
    v20 = 0;
    v21 = 0;
    while ( 1 )
    {
      v22 = *v17;
      v23 = (v20 - v19) >> 3;
      if ( v21 >= (unsigned __int64)(3 * v23) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Graphics::TextureCompositor::Job *,RBX::Graphics::TextureCompositor::Job *,RBX::detail::ItemInterfaceSet<RBX::Graphics::TextureCompositor::Job *>,boost::hash<RBX::Graphics::TextureCompositor::Job *>,std::equal_to<RBX::Graphics::TextureCompositor::Job *>>::rehash((RBX::detail::DenseHashTable<RBX::Graphics::TextureCompositor::Job *,RBX::Graphics::TextureCompositor::Job *,RBX::detail::ItemInterfaceSet<RBX::Graphics::TextureCompositor::Job *>,boost::hash<RBX::Graphics::TextureCompositor::Job *>,std::equal_to<RBX::Graphics::TextureCompositor::Job *> > *)ptr);
        v19 = ptr[0];
        v23 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
      }
      v10 = v23 - 1;
      v2 = v22 + (v22 >> 3);
      v24 = 0;
      while ( 1 )
      {
        v2 &= v10;
        v25 = *(_QWORD *)&v19[8 * v2];
        if ( v25 == v47 )
          break;
        if ( v25 != v22 )
        {
          v2 += ++v24;
          if ( v24 <= v10 )
            continue;
        }
        goto LABEL_25;
      }
      *(_QWORD *)&v19[8 * v2] = v22;
      ++*((_QWORD *)&v46 + 1);
LABEL_25:
      v17 += 2;
      if ( v17 == v18 )
        break;
      v21 = *((_QWORD *)&v46 + 1);
      v19 = ptr[0];
      v20 = ptr[1];
    }
  }
  v26 = (char *)*((_QWORD *)this + 12);
  v44 = (char *)this + 104;
  if ( v26 != v44 )
  {
    v27 = 0;
    v48 = v5;
    do
    {
      v28 = *((_QWORD *)v26 + 7);
      v29 = (volatile signed __int32 *)*((_QWORD *)v26 + 8);
      if ( v29 )
        _InterlockedAdd(v29 + 2, 1u);
      v30 = *(_QWORD *)v5;
      v31 = 32 * v27;
      std::string::operator=((soap *)(v30 + 32 * v27), (_DWORD)v26 + 32, v2, (void *)v10, v3, v4);
      v32 = *(_QWORD *)(v28 + 176);
      if ( v32 )
        ImageSize = RBX::Graphics::Texture::getImageSize(
                      *(RBX::Graphics::Texture::Format *)(v32 + 60),
                      *(_DWORD *)(v32 + 64),
                      *(_DWORD *)(v32 + 68));
      else
        ImageSize = 0;
      *(_DWORD *)(v30 + v31 + 24) = ImageSize;
      if ( ptr[0] == ptr[1] || (LODWORD(v2) = v47, v47 == v28) )
      {
        v39 = 0;
      }
      else
      {
        v3 = (size_t)v29;
        v34 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
        v35 = v28 + (v28 >> 3);
        v36 = 0;
        while ( 1 )
        {
          v37 = v34 & v35;
          v38 = *((_QWORD *)ptr[0] + v37);
          if ( v38 == v28 )
            break;
          if ( v38 != v47 )
          {
            v35 = v36 + v37 + 1;
            if ( ++v36 <= v34 )
              continue;
          }
          v39 = 0;
          goto LABEL_42;
        }
        v39 = (char *)ptr[0] + 8 * v37 != 0;
LABEL_42:
        v29 = (volatile signed __int32 *)v3;
      }
      *(_BYTE *)(v30 + v31 + 28) = v39;
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
      v10 = *((_QWORD *)v26 + 1);
      v5 = v48;
      if ( v10 )
      {
        do
        {
          v40 = (char *)v10;
          v10 = *(_QWORD *)v10;
        }
        while ( v10 );
      }
      else
      {
        v40 = (char *)*((_QWORD *)v26 + 2);
        if ( *(char **)v40 != v26 )
        {
          v41 = (__int64)(v26 + 16);
          do
          {
            v10 = *(_QWORD *)v41;
            v40 = *(char **)(*(_QWORD *)v41 + 16LL);
            v42 = *(_QWORD *)v40 == *(_QWORD *)v41;
            v41 = *(_QWORD *)v41 + 16LL;
          }
          while ( !v42 );
        }
      }
      ++v27;
      v26 = v40;
    }
    while ( v40 != v44 );
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x209e040 | Name: _ZZN3RBX8Graphics17TextureCompositor29updatePrioritiesAndOrphanJobsERKN3G3D7Vector3EENK3$_0clERKN5boost8weak_ptrINS_12PartInstanceEEE
bool __fastcall RBX::Graphics::TextureCompositor::updatePrioritiesAndOrphanJobs(G3D::Vector3 const&)::$_0::operator()(
        const const struct __cppobj {const RBX::ModelInstance **localPlayerCharacter;float *distance;const RBX::Vector3 *pointOfInterest;RBX::Graphics::TextureCompositor::Job *job;} *this,
        const boost::weak_ptr<RBX::PartInstance> *locptr)
{
  __int64 v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rdi
  const RBX::ModelInstance *v8; // rax
  float *distance; // r15
  const RBX::Vector3 *pointOfInterest; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v12; // xmm0_4
  __m128 v13; // xmm1
  __m128 v14; // xmm1
  float *v15; // rax
  bool v16; // bl
  float v18; // [rsp+0h] [rbp-24h] BYREF

  v18 = *((float *)&v2 + 1);
  pi = locptr->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = locptr->px;
        if ( locptr->px )
        {
          v8 = *this->localPlayerCharacter;
          if ( v8 && v8 == (const RBX::ModelInstance *)px->parent )
          {
            *this->distance = 0.0;
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          else
          {
            distance = this->distance;
            pointOfInterest = this->pointOfInterest;
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
            v12 = pointOfInterest->y - CoordinateFrame->translation.y;
            v13 = _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(pointOfInterest->x), (__m128)LODWORD(pointOfInterest->z)),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(CoordinateFrame->translation.x),
                      (__m128)LODWORD(CoordinateFrame->translation.z)));
            v14 = _mm_mul_ps(v13, v13);
            v18 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)((float)(v12 * v12) + v14.m128_f32[0]);
            v15 = &v18;
            if ( *distance <= v18 )
              v15 = distance;
            *this->distance = *v15;
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          return 0;
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        break;
      }
    }
  }
  v16 = 1;
  if ( byte_2AD4D78 )
    FLog::FastLog(byte_2AD4D78, "TC Job[%p]: detach instance", this->job);
  return v16;
}


// Address: 0x209e5e0 | Name: _ZN3RBX8Graphics26TextureCompositorMeshCacheC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::TextureCompositorMeshCache::TextureCompositorMeshCache(
        RBX::Graphics::TextureCompositorMeshCache *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::Device *v2; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 v5; // [rsp+0h] [rbp-28h]

  this->visualEngine = visualEngine;
  this->layout = 0;
  this->meshes.table_.current_ = 0;
  *(_OWORD *)&this->meshes.table_.bucket_count_ = 0x10u;
  this->meshes.table_.mlf_ = 1.0;
  *(_OWORD *)&this->meshes.table_.max_load_ = 0;
  if ( !(_BYTE)byte_2AD4E48 && __cxa_guard_acquire(&byte_2AD4E48) )
  {
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)stru_2AD4E20,
      0,
      0,
      RBX::Graphics::VertexLayout::Format::Format_Float3,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
      0);
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)&stru_2AD4E20[1],
      0,
      0xCu,
      RBX::Graphics::VertexLayout::Format::Format_Float2,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
      0);
    __cxa_guard_release(&byte_2AD4E48);
  }
  v2 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  VertexLayout = RBX::Graphics::Device::createVertexLayout(v2, stru_2AD4E20, 2u, 0x14u);
  pi = this->layout.pn.pi_;
  this->layout = v5;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      v2,
      VertexLayout.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x20a0030 | Name: _ZN3RBX8Graphics20TextureCompositorJobC2EPNS0_12VisualEngineERKN3G3D7Vector2ERKNSt3__16vectorINS0_22TextureCompositorLayerENS8_9allocatorISA_EEEEfRKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::TextureCompositorJob::TextureCompositorJob(
        RBX::Vector2 *this,
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::Vector2 *canvasSize,
        __int64 layers,
        float priority,
        const RBX::InstanceIdentifier *instanceIdentifier,
        const void *a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbp
  unsigned __int64 v10; // rbp
  RBX::Graphics::TextureCompositorJob::LayerData *v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r13
  __int64 v14; // r14
  unsigned __int64 v15; // r15
  __int64 v16; // r12
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  unsigned __int64 v21; // rax
  RBX::Graphics::TextureRef v22; // xmm0
  volatile signed __int32 *v23; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::TextureRef v25; // xmm0
  volatile signed __int32 *v26; // rbx
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  std::__vector_base<RBX::Graphics::TextureCompositorJob::LayerData> *v30; // [rsp+8h] [rbp-60h]
  RBX::Graphics::TextureRef v31; // [rsp+10h] [rbp-58h] BYREF
  RBX::Graphics::VisualEngine *v32; // [rsp+20h] [rbp-48h]
  __int64 *v33; // [rsp+28h] [rbp-40h]
  const RBX::InstanceIdentifier *v34; // [rsp+30h] [rbp-38h]

  v34 = instanceIdentifier;
  v32 = visualEngine;
  *this = (RBX::Vector2)visualEngine;
  *(this + 1) = *canvasSize;
  v30 = (std::__vector_base<RBX::Graphics::TextureCompositorJob::LayerData> *)(this + 2);
  v8 = *(_QWORD *)(layers + 8);
  v33 = (__int64 *)layers;
  v9 = v8 - *(_QWORD *)layers;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  if ( v9 )
  {
    v10 = 0x2E8BA2E8BA2E8BA3LL * (v9 >> 3);
    if ( v10 >= 0x24924924924924ALL )
    {
      std::__vector_base_common<true>::__throw_length_error(v30);
      v28 = v27;
      std::__vector_base<RBX::Graphics::TextureCompositorJob::LayerData>::~__vector_base(v30);
      _Unwind_Resume(v28);
    }
    v11 = (RBX::Graphics::TextureCompositorJob::LayerData *)operator new(112 * v10);
    *((_QWORD *)this + 3) = v11;
    *((_QWORD *)this + 2) = v11;
    *((_QWORD *)this + 4) = (char *)v11 + 112 * v10;
    do
    {
      RBX::Graphics::TextureCompositorJob::LayerData::LayerData(v11);
      v11 = (RBX::Graphics::TextureCompositorJob::LayerData *)(*((_QWORD *)this + 3) + 112LL);
      *((_QWORD *)this + 3) = v11;
      --v10;
    }
    while ( v10 );
  }
  *((float *)this + 10) = priority;
  *((_QWORD *)this + 6) = 0;
  v12 = *v33;
  if ( v33[1] != *v33 )
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do
    {
      v16 = *(_QWORD *)v30;
      std::string::operator=(
        (soap *)(*(_QWORD *)v30 + v14),
        v13 + v12,
        (int)canvasSize,
        (void *)layers,
        (size_t)instanceIdentifier,
        a7);
      std::string::operator=((soap *)(v16 + v14 + 24), v12 + v13 + 24, v17, v18, v19, v20);
      *(_OWORD *)(v16 + v14 + 48) = *(_OWORD *)(v12 + v13 + 48);
      *(_DWORD *)(v16 + v14 + 80) = *(_DWORD *)(v12 + v13 + 80);
      *(_OWORD *)(v16 + v14 + 64) = *(_OWORD *)(v12 + v13 + 64);
      v21 = *(unsigned __int8 *)(v16 + v14 + 24);
      if ( (v21 & 1) != 0 )
      {
        if ( *(_QWORD *)(v16 + v14 + 32) )
        {
LABEL_9:
          RBX::Graphics::TextureManager::load(
            (RBX::Graphics::TextureManager *)&v31,
            *((const RBX::ContentId **)v32 + 204),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v16 + v14 + 24),
            0,
            priority);
          v22 = v31;
          v31 = 0;
          v23 = *(volatile signed __int32 **)(v16 + v14 + 104);
          *(RBX::Graphics::TextureRef *)(v16 + v14 + 96) = v22;
          if ( v23 )
          {
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
          }
          pi = v31.data.pn.pi_;
          if ( !v31.data.pn.pi_ )
            goto LABEL_26;
          if ( _InterlockedSub(&v31.data.pn.pi_->use_count_, 1u) )
            goto LABEL_26;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( _InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_26;
          goto LABEL_25;
        }
      }
      else if ( v21 >> 1 )
      {
        goto LABEL_9;
      }
      RBX::Graphics::TextureRef::TextureRef(
        &v31,
        (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*((_QWORD *)v32 + 204) + 72LL),
        RBX::Graphics::TextureRef::Status::Status_Loaded);
      v25 = v31;
      v31 = 0;
      v26 = *(volatile signed __int32 **)(v16 + v14 + 104);
      *(RBX::Graphics::TextureRef *)(v16 + v14 + 96) = v25;
      if ( v26 )
      {
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      pi = v31.data.pn.pi_;
      if ( !v31.data.pn.pi_ )
        goto LABEL_26;
      if ( _InterlockedSub(&v31.data.pn.pi_->use_count_, 1u) )
        goto LABEL_26;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_26;
LABEL_25:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_26:
      ++v15;
      v12 = *v33;
      layers = 0x2E8BA2E8BA2E8BA3LL;
      v14 += 112;
      v13 += 88;
    }
    while ( v15 < 0x2E8BA2E8BA2E8BA3LL * ((v33[1] - *v33) >> 3) );
  }
}


// Address: 0x20a0370 | Name: _ZN3RBX8Graphics20TextureCompositorJob6updateERNS0_26TextureCompositorMeshCacheEf
void __fastcall RBX::Graphics::TextureCompositorJob::update(
        RBX::Graphics::TextureCompositorJob *this,
        RBX::Graphics::TextureCompositorMeshCache *meshCache,
        float a3,
        float updatedPriority)
{
  __int64 v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  RBX::AsyncHttpQueue **v8; // r13
  const std::string *AssetTypeTexture; // rax
  const boost::shared_ptr<RBX::Graphics::GeometryBatch> *v10; // rax
  __int64 v11; // rax

  v4 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) != v4 )
  {
    v6 = 0;
    v5 = 0;
    v7 = 0;
    while ( 1 )
    {
      if ( stru_2A11488.value && (a3 == 17.0 || stru_2AD4DB8.value) )
      {
        v8 = *(RBX::AsyncHttpQueue ***)(*(_QWORD *)this + 1720LL);
        if ( v8 )
        {
          if ( !stru_2A11A78.value )
          {
            RBX::ContentProvider::updateRequestPriority_deprecated(
              v8,
              (const RBX::ContentId *)(v4 + v6 + 24),
              a3,
              updatedPriority);
            if ( *(_QWORD *)(v4 + v6 + 88) )
              goto LABEL_14;
            goto LABEL_13;
          }
          AssetTypeTexture = RBX::ContentProvider::getAssetTypeTexture();
          RBX::ContentProvider::updateRequestPriority(
            v8,
            (const RBX::ContentId *)(v4 + v6 + 24),
            AssetTypeTexture,
            a3,
            updatedPriority);
        }
      }
      if ( *(_QWORD *)(v4 + v6 + 88) )
        goto LABEL_14;
LABEL_13:
      v10 = RBX::Graphics::TextureCompositorMeshCache::requestMesh(meshCache, (const RBX::MeshId *)(v4 + v6));
      *(_QWORD *)(v4 + v6 + 88) = v10;
      if ( v10 )
      {
LABEL_14:
        v11 = *(_QWORD *)(v4 + v6 + 96);
        if ( v11 )
          v5 += *(_DWORD *)(v11 + 16) != 1;
        else
          ++v5;
      }
      ++v7;
      v4 = *((_QWORD *)this + 2);
      v6 += 112;
      if ( v7 >= 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 3) - v4) >> 4) )
        goto LABEL_18;
    }
  }
  v5 = 0;
LABEL_18:
  *((_QWORD *)this + 6) = v5;
}


// Address: 0x20a04d0 | Name: _ZN3RBX8Graphics20TextureCompositorJob6renderEPNS0_13DeviceContextERKN5boost10shared_ptrINS0_11FramebufferEEE
void __fastcall RBX::Graphics::TextureCompositorJob::render(
        RBX::Graphics::TextureCompositorJob *this,
        RBX::Graphics::DeviceContext *context,
        const boost::shared_ptr<RBX::Graphics::Framebuffer> *framebuffer)
{
  float v3; // xmm8_4
  float v6; // xmm7_4
  const G3D::Vector4 *v7; // rax
  const G3D::Matrix4 *v8; // rax
  __int64 v9; // rbp
  unsigned __int64 v10; // r15
  __int64 v11; // r12
  RBX::Graphics::ShaderManager *v12; // rsi
  const char *v13; // rax
  __int128 *v14; // rax
  __int128 *v15; // rax
  __int64 v16; // rdx
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  volatile signed __int32 *v19; // rbp
  _BYTE v20[24]; // [rsp+0h] [rbp-608h] BYREF
  __int64 v21; // [rsp+18h] [rbp-5F0h]
  __int64 v22; // [rsp+20h] [rbp-5E8h]
  int v23; // [rsp+28h] [rbp-5E0h] BYREF
  char v24; // [rsp+2Ch] [rbp-5DCh]
  int v25; // [rsp+30h] [rbp-5D8h]
  _DWORD v26[2]; // [rsp+38h] [rbp-5D0h] BYREF
  char v27; // [rsp+40h] [rbp-5C8h]
  __int64 v28; // [rsp+48h] [rbp-5C0h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-5B8h]
  G3D::Matrix4 value; // [rsp+58h] [rbp-5B0h] BYREF
  RBX::Graphics::PassClear v31; // [rsp+98h] [rbp-570h] BYREF
  RBX::Graphics::GlobalShaderData v; // [rsp+E8h] [rbp-520h] BYREF
  RBX::Graphics::RenderCamera camera; // [rsp+3D8h] [rbp-230h] BYREF

  v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL));
  v6 = 0.0;
  if ( *(_BYTE *)(v22 + 57) )
    v6 = 1.0;
  G3D::Matrix4::Matrix4(
    &value,
    0.0,
    0.0,
    -1.0 - (float)(v6 / (float)*((int *)framebuffer->px + 14)),
    0.0,
    2.0 / *((float *)this + 3),
    0.0,
    (float)(v6 / (float)*((int *)framebuffer->px + 15)) + -1.0,
    v3,
    0.0,
    0.0,
    0.001,
    0.5,
    0.0,
    0.0,
    0.0,
    1.0);
  if ( *(_BYTE *)(v22 + 58) )
  {
    v7 = G3D::Matrix4::row(&value, 1);
    *(__m128 *)&v.ViewProjection.elt[0][0] = _mm_movelh_ps(
                                               _mm_xor_ps(
                                                 (__m128)*(unsigned __int64 *)&v7->x,
                                                 *(__m128 *)&stru_3E4970.x),
                                               _mm_xor_ps(
                                                 (__m128)*(unsigned __int64 *)&v7->z,
                                                 *(__m128 *)&stru_3E4970.x));
    G3D::Matrix4::setRow(&value, 1, (const G3D::Vector4 *)&v);
  }
  RBX::Graphics::RenderCamera::RenderCamera(&camera);
  v8 = G3D::Matrix4::identity();
  RBX::Graphics::RenderCamera::setViewMatrix(&camera, v8);
  RBX::Graphics::RenderCamera::setProjectionMatrix(&camera, &value);
  G3D::Matrix4::Matrix4(&v.ViewProjection);
  memset(&v.ViewRight, 0, 0x290u);
  RBX::Graphics::GlobalShaderData::setCamera(&v, &camera);
  RBX::Graphics::PassClear::PassClear(&v31);
  v31.mask = 1;
  *(__m128i *)&v31.color[0][0] = _mm_load_si128((const __m128i *)&xmmword_3E9150);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    framebuffer->px,
    0,
    1,
    &v31,
    0);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
   + 12))(
    context,
    0,
    &v,
    752);
  v9 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) != v9 )
  {
    v10 = 0;
    v11 = 96;
    do
    {
      v12 = *(RBX::Graphics::ShaderManager **)(*(_QWORD *)this + 1648LL);
      v13 = "TexCompFS";
      if ( !*(_DWORD *)(v9 + v11 - 16) )
        v13 = "TexCompPMAFS";
      *(_QWORD *)v20 = "TexCompVS";
      *(_QWORD *)&v20[8] = v13;
      RBX::Graphics::ShaderManager::getOrCreateProgram(
        &v28,
        v12,
        (const RBX::Graphics::ShaderManager::StringRef *)v20,
        2u);
      if ( v28 && **(_QWORD **)(v9 + v11 - 8) )
      {
        v14 = *(__int128 **)(v9 + v11);
        if ( !v14 )
          v14 = &xmmword_2AB8328;
        if ( *(_QWORD *)v14 )
        {
          v26[0] = 2 - (*(_BYTE *)(v22 + 58) == 0);
          v26[1] = 0;
          v27 = 0;
          *(__m128i *)&v20[4] = _mm_shuffle_epi32(
                                  _mm_loadl_epi64(&xmmword_58D6A0[2 * (*(_DWORD *)(v9 + v11 - 16) == 0)]),
                                  68);
          *(_DWORD *)v20 = 15;
          v23 = 0;
          v24 = 0;
          v25 = 0;
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _DWORD *, _BYTE *, int *))context->_vptr$DeviceContext
           + 15))(
            context,
            v26,
            v20,
            &v23);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))context->_vptr$DeviceContext + 9))(
            context,
            v28);
          v15 = *(__int128 **)(v9 + v11);
          if ( !v15 )
            v15 = &xmmword_2AB8328;
          v16 = *(_QWORD *)v15;
          *(__m128i *)v20 = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, _BYTE *))context->_vptr$DeviceContext
           + 13))(
            context,
            0,
            v16,
            v20);
          v17 = _mm_cvtsi32_si128(*(_DWORD *)(v9 + v11 - 36));
          *(_OWORD *)v20 = *(_OWORD *)(v9 + v11 - 32);
          *(_DWORD *)&v20[16] = *(_DWORD *)(v9 + v11 - 48);
          *(_DWORD *)&v20[20] = *(_DWORD *)(v9 + v11 - 44);
          LODWORD(v21) = *(_DWORD *)(v9 + v11 - 40);
          v18 = _mm_cvtsi32_si128(0x40800000u);
          if ( *(_DWORD *)(v9 + v11 - 16) != 2 )
            v18 = v17;
          HIDWORD(v21) = _mm_cvtsi128_si32(v18);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _BYTE *, __int64, double))context->_vptr$DeviceContext
           + 12))(
            context,
            1,
            v20,
            32,
            *(double *)v17.m128i_i64);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64))context->_vptr$DeviceContext
           + 16))(
            context,
            ***(_QWORD ***)(v9 + v11 - 8),
            *(unsigned int *)(**(_QWORD **)(v9 + v11 - 8) + 16LL),
            *(unsigned int *)(**(_QWORD **)(v9 + v11 - 8) + 20LL),
            *(unsigned int *)(**(_QWORD **)(v9 + v11 - 8) + 24LL),
            0,
            *(_QWORD *)v20,
            *(_QWORD *)&v20[8],
            *(_QWORD *)&v20[16],
            v21);
        }
      }
      v19 = v29;
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      ++v10;
      v9 = *((_QWORD *)this + 2);
      v11 += 112;
    }
    while ( v10 < 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 3) - v9) >> 4) );
  }
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
}


// Address: 0x20a0c50 | Name: _ZN3RBX8Graphics20TextureCompositorJob9LayerDataC2Ev
void __fastcall RBX::Graphics::TextureCompositorJob::LayerData::LayerData(
        RBX::Graphics::TextureCompositorJob::LayerData *this)
{
  __int128 v1; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v4 = 0;
  v1 = 0;
  ptr = 0;
  std::string::basic_string(this, &v3);
  std::string::basic_string((char *)this + 24, &v1);
  *((RBX::Vector4 *)this + 3) = stru_3E5460;
  *((_OWORD *)this + 4) = xmmword_3E5C00;
  *((_DWORD *)this + 20) = 0;
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v3 & 1) != 0 )
    operator delete(v4);
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
}


// Address: 0x20a0d40 | Name: _ZN3RBX8Graphics26TextureCompositorMeshCache11requestMeshERKNS_6MeshIdE
const boost::shared_ptr<RBX::Graphics::GeometryBatch> *__fastcall RBX::Graphics::TextureCompositorMeshCache::requestMesh(
        RBX::Graphics::TextureCompositorMeshCache *this,
        const RBX::MeshId *meshId)
{
  float v2; // xmm1_4
  size_t v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r14
  size_t v6; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rax
  RBX::CacheableContentProvider *v10; // rbx
  const std::string *AssetTypeMesh; // rax
  RBX::FileMeshData *px; // r13
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v14; // rbx
  RBX::Graphics::GeometryBatch_0 *v15; // rax
  boost::detail::sp_counted_base *v16; // rcx
  boost::shared_ptr<RBX::Graphics::GeometryBatch> v17; // xmm0
  volatile signed __int32 *v18; // xmm0_8
  boost::detail::sp_counted_base *v19; // r15
  __m128i *v20; // rbx
  int v22; // [rsp+Ch] [rbp-5Ch] BYREF
  RBX::Graphics::GeometryBatch_0 data; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Graphics::GeometryBatch> v24; // [rsp+30h] [rbp-38h] BYREF

  v3 = RBX::hash_value(meshId);
  if ( this->meshes.table_.size_ )
  {
    v4 = 265 * ((~v3 + (v3 << 21)) ^ ((~v3 + (v3 << 21)) >> 24));
    v5 = 2147483649u * ((21 * (v4 ^ (v4 >> 14))) ^ ((21 * (v4 ^ (v4 >> 14))) >> 28));
    v6 = v5 & (this->meshes.table_.bucket_count_ - 1);
    next = this->meshes.table_.buckets_[v6].next_;
    if ( next )
    {
      for ( i = next->next_; i; i = i->next_ )
      {
        v9 = i[1].next_;
        if ( v9 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
        {
          if ( RBX::operator==(meshId, (const RBX::ContentId *)&i[2]) )
            return (const boost::shared_ptr<RBX::Graphics::GeometryBatch> *)&i[5];
        }
        else if ( ((unsigned __int64)v9 & (this->meshes.table_.bucket_count_ - 1)) != v6 )
        {
          break;
        }
      }
    }
  }
  v10 = (RBX::CacheableContentProvider *)*((_QWORD *)this->visualEngine + 214);
  AssetTypeMesh = RBX::ContentProvider::getAssetTypeMesh();
  RBX::CacheableContentProvider::requestContent(
    (RBX::CacheableContentProvider *)&data,
    v10,
    15.0,
    meshId,
    AssetTypeMesh,
    0,
    (RBX::HttpRequestResult *)&v22,
    v2);
  px = (RBX::FileMeshData *)data.geometry.px;
  pi = data.geometry.pn.pi_;
  if ( data.geometry.pn.pi_ )
  {
    _InterlockedAdd(&data.geometry.pn.pi_->use_count_, 1u);
    v14 = data.geometry.pn.pi_;
    if ( data.geometry.pn.pi_ )
    {
      if ( !_InterlockedSub(&data.geometry.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
  }
  if ( v22 )
  {
    v20 = (__m128i *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::MeshId const,boost::shared_ptr<RBX::Graphics::GeometryBatch>>>,RBX::MeshId,boost::shared_ptr<RBX::Graphics::GeometryBatch>,boost::hash<RBX::MeshId>,std::equal_to<RBX::MeshId>>>::operator[](
                                &this->meshes.table_,
                                meshId)
                    + 24);
    if ( v22 == 1 )
    {
      RBX::Graphics::TextureCompositorMeshCache::createMesh(
        &data,
        this,
        *((RBX::Graphics::Device **)this->visualEngine + 1),
        px);
      v15 = (RBX::Graphics::GeometryBatch_0 *)operator new(0x20u);
      v15->geometry.px = data.geometry.px;
      v16 = data.geometry.pn.pi_;
      v15->geometry.pn.pi_ = data.geometry.pn.pi_;
      if ( v16 )
        _InterlockedAdd(&v16->use_count_, 1u);
      v15->count = data.count;
      *(_QWORD *)&v15->primitive = *(_QWORD *)&data.primitive;
      boost::shared_ptr<RBX::Graphics::GeometryBatch>::shared_ptr<RBX::Graphics::GeometryBatch>(&v24, v15);
      v17 = (boost::shared_ptr<RBX::Graphics::GeometryBatch>)_mm_loadu_si128(v20);
      *(boost::shared_ptr<RBX::Graphics::GeometryBatch> *)v20 = v24;
      v24 = v17;
      v18 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v17, 78).m128i_u64[0];
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v18 + 16LL))(v18, *(double *)&v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      v19 = data.geometry.pn.pi_;
      if ( data.geometry.pn.pi_ )
      {
        if ( !_InterlockedSub(&data.geometry.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
    }
  }
  else
  {
    v20 = 0;
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (const boost::shared_ptr<RBX::Graphics::GeometryBatch> *)v20;
}


// Address: 0x20a1050 | Name: _ZN3RBX8Graphics26TextureCompositorMeshCache10createMeshEPNS0_6DeviceEPNS_12FileMeshDataE
RBX::Graphics::GeometryBatch_0 *__fastcall RBX::Graphics::TextureCompositorMeshCache::createMesh(
        RBX::Graphics::GeometryBatch_0 *__return_ptr retstr,
        RBX::Graphics::TextureCompositorMeshCache *this,
        RBX::Graphics::Device *device,
        RBX::FileMeshData *data)
{
  __int64 v7; // rbp
  uint32_t LOD; // r14d
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // edi
  RBX::Graphics::Device *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  RBX::Graphics::GeometryBatch *v17; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  unsigned int category; // [rsp+Ch] [rbp-6Ch]
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+20h] [rbp-58h] BYREF
  RBX::Graphics::GeometryBatch *v25; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+38h] [rbp-40h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_2AD4DE4);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)device + 120LL))(
    &vertexBuffer,
    device,
    0,
    4 * (unsigned int)((*((_QWORD *)data + 1) - *(_QWORD *)data) >> 3),
    20,
    0);
  v7 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)vertexBuffer.px
                                                                                           + 40LL))(vertexBuffer.px);
  v25 = retstr;
  LOD = RBX::nVertsInFirstLOD(data);
  if ( RBX::hasLODs(data) )
  {
    v9 = *(unsigned int *)(*((_QWORD *)data + 9) + 4LL);
    if ( !LOD )
      goto LABEL_7;
  }
  else
  {
    v9 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)data + 4) - *((_QWORD *)data + 3)) >> 2);
    if ( !LOD )
      goto LABEL_7;
  }
  v10 = 0;
  do
  {
    v11 = *(_QWORD *)data;
    v12 = *(_DWORD *)(*(_QWORD *)data + 2 * v10 + 8);
    *(_QWORD *)(v7 + v10) = *(_QWORD *)(*(_QWORD *)data + 2 * v10);
    *(_DWORD *)(v7 + v10 + 8) = v12;
    *(_QWORD *)(v7 + v10 + 12) = *(_QWORD *)(v11 + 2 * v10 + 24);
    v10 += 20;
  }
  while ( 20LL * LOD != v10 );
LABEL_7:
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)vertexBuffer.px + 48LL))(vertexBuffer.px);
  v13 = device;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)device + 120LL))(
    &indexBuffer,
    device,
    1,
    2 * (unsigned int)((*((_QWORD *)data + 4) - *((_QWORD *)data + 3)) >> 2),
    2,
    0);
  v14 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)indexBuffer.px
                                                                                            + 40LL))(indexBuffer.px);
  if ( v9 )
  {
    v16 = *((_QWORD *)data + 3);
    v15 = 4;
    v13 = (RBX::Graphics::Device *)v9;
    do
    {
      *(_WORD *)(v14 + v15 - 4) = *(_WORD *)(v16 + 2 * v15 - 8);
      *(_WORD *)(v14 + v15 - 2) = *(_WORD *)(v16 + 2 * v15 - 4);
      *(_WORD *)(v14 + v15) = *(_WORD *)(v16 + 2 * v15);
      v15 += 6;
      v13 = (RBX::Graphics::Device *)((char *)v13 - 1);
    }
    while ( v13 );
  }
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, RBX::Graphics::Device *, __int64))(*(_QWORD *)indexBuffer.px + 48LL))(
    indexBuffer.px,
    v13,
    v15);
  RBX::Graphics::Device::createGeometry(device, &this->layout, &vertexBuffer, &indexBuffer, 0);
  v17 = v25;
  RBX::Graphics::GeometryBatch::GeometryBatch(
    v25,
    &geometry,
    RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
    0,
    3 * v9);
  pi = geometry.pn.pi_;
  if ( geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v19 = indexBuffer.pn.pi_;
  if ( indexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  RBX::Memory::setCurrentCategory(category);
  return v17;
}


// Address: 0x20a44c0 | Name: _GLOBAL__sub_I_TextureCompositor.cpp
void __cdecl GLOBAL__sub_I_TextureCompositor_cpp()
{
  qword_2AD4D40 = (__int64)boost::system::generic_category();
  qword_2AD4D48 = (__int64)boost::system::generic_category();
  qword_2AD4D50 = (__int64)boost::system::system_category();
  xmmword_2AD4D60 = 0;
  qword_2AD4D70 = 0;
  qword_2AD4D70 = (__int64)operator new(0x30u);
  xmmword_2AD4D60 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4D70, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4D60, &dso_handle);
  dword_2AD4D7C = FLog::RegisterLogGroup("RenderTextureCompositor", &byte_2AD4D78, FastVarType::FASTVARTYPE_STATIC);
  dword_2AD4D84 = FLog::RegisterLogGroup(
                    "RenderTextureCompositorBudget",
                    &byte_2AD4D80,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4D88.value = 0;
  stru_2AD4D88.name = "JoinTime_LocalUserTexturePriority";
  dword_2AD4D98 = FLog::RegisterFlag(
                    "JoinTime_LocalUserTexturePriority",
                    &stru_2AD4D88,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4DA0.value = 0;
  stru_2AD4DA0.name = "JoinTime_PassTexturePriority";
  dword_2AD4DB0 = FLog::RegisterFlag("JoinTime_PassTexturePriority", &stru_2AD4DA0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4DB8.value = 0;
  stru_2AD4DB8.name = "JoinTime_AllowFullTexturePrioUpdate";
  dword_2AD4DC8 = FLog::RegisterFlag(
                    "JoinTime_AllowFullTexturePrioUpdate",
                    &stru_2AD4DB8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AD4DCC = FLog::RegisterInt("JointTime_TextureCooldown", &dword_2869F10, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4DD0.value = 0;
  stru_2AD4DD0.name = "FixTextureCompositorFramebufferManagement2";
  dword_2AD4DE0 = FLog::RegisterFlag(
                    "FixTextureCompositorFramebufferManagement2",
                    &stru_2AD4DD0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AD4DE4 = RBX::Memory::registerCategory(
                    "render/texture/composit",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTextureCharacter);
}


