// Address: 0x1eba0f0 | Name: _ZN3RBX17NavigationServiceC2EPNS_9DataModelE
void __fastcall RBX::NavigationService::NavigationService(RBX::NavigationService *this, RBX::DataModel *dm)
{
  *((_OWORD *)this + 1) = 0;
  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)&off_29A2EE0, (__m128i)(unsigned __int64)off_29A2F10);
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_DWORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 108) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 23) = dm;
  *((_BYTE *)this + 192) = 0;
  RBX::NavigationAnalytics::NavigationAnalytics((RBX::NavigationService *)((char *)this + 200));
  *((_QWORD *)this + 36) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 74) = 2139095039;
  *(_QWORD *)((char *)this + 300) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 77) = -8388609;
  *((_QWORD *)this + 39) = (char *)this + 312;
  *((_QWORD *)this + 40) = (char *)this + 312;
  *((_QWORD *)this + 41) = 0;
  *((_BYTE *)this + 336) = 0;
  *(_OWORD *)((char *)this + 344) = 0x10u;
  *((_DWORD *)this + 90) = 1065353216;
  *((_OWORD *)this + 25) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
}


// Address: 0x1eba3a0 | Name: _ZN3RBX17NavigationServiceD2Ev
void __fastcall RBX::NavigationService::~NavigationService(RBX::NavigationService *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rax
  RBX::NavigationService *v4; // r12
  __int64 v5; // rdx
  RBX::NavigationService *v6; // rbx
  void **v7; // r14
  void **v8; // rbx
  void **v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rax
  void **v12; // r14
  void **v13; // rbx
  void **v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rax
  RBX::worker_thread *v17; // rbx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rdi

  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)&off_29A2EE0, (__m128i)(unsigned __int64)off_29A2F10);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 49);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<G3D::Vector2int16 const,boost::shared_ptr<RBX::NavigationTile>>>,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16>>>::~table(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile> > >,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > > *)this
  + 7);
  if ( *((_QWORD *)this + 41) )
  {
    v3 = *((_QWORD *)this + 39);
    v4 = (RBX::NavigationService *)*((_QWORD *)this + 40);
    v5 = *(_QWORD *)v4;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(v3 + 8);
    **(_QWORD **)(v3 + 8) = v5;
    *((_QWORD *)this + 41) = 0;
    if ( v4 != (RBX::NavigationService *)((char *)this + 312) )
    {
      do
      {
        v6 = (RBX::NavigationService *)*((_QWORD *)v4 + 1);
        rcFree(*((void **)v4 + 4));
        operator delete(v4);
        v4 = v6;
      }
      while ( v6 != (RBX::NavigationService *)((char *)this + 312) );
    }
  }
  RBX::NavigationAnalytics::~NavigationAnalytics((RBX::NavigationService *)((char *)this + 200));
  v7 = (void **)((char *)this + 128);
  std::__deque_base<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::clear((std::__deque_base<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 128));
  v8 = (void **)*((_QWORD *)this + 17);
  v9 = (void **)*((_QWORD *)this + 18);
  if ( v8 != v9 )
  {
    do
      operator delete(*v8++);
    while ( v9 != v8 );
    v10 = *((_QWORD *)this + 17);
    v11 = *((_QWORD *)this + 18);
    if ( v11 != v10 )
      *((_QWORD *)this + 18) = v11 + (~(v11 - 8 - v10) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v7 )
    operator delete(*v7);
  v12 = (void **)((char *)this + 72);
  std::__deque_base<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::clear((std::__deque_base<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 72));
  v13 = (void **)*((_QWORD *)this + 10);
  v14 = (void **)*((_QWORD *)this + 11);
  if ( v13 != v14 )
  {
    do
      operator delete(*v13++);
    while ( v14 != v13 );
    v15 = *((_QWORD *)this + 10);
    v16 = *((_QWORD *)this + 11);
    if ( v16 != v15 )
      *((_QWORD *)this + 11) = v16 + (~(v16 - 8 - v15) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v12 )
    operator delete(*v12);
  v17 = (RBX::worker_thread *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0;
  if ( v17 )
  {
    RBX::worker_thread::~worker_thread(v17);
    operator delete(v17);
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  }
}


// Address: 0x1eba650 | Name: _ZThn8_N3RBX17NavigationServiceD1Ev
void __fastcall `non-virtual thunk to'RBX::NavigationService::~NavigationService(RBX::NavigationService *this)
{
  RBX::NavigationService::~NavigationService((RBX::NavigationService *)((char *)this - 8));
}


// Address: 0x1eba660 | Name: _ZN3RBX17NavigationServiceD0Ev
void __fastcall RBX::NavigationService::~NavigationService(RBX::NavigationService *this)
{
  RBX::NavigationService::~NavigationService(this);
  operator delete(this);
}


// Address: 0x1eba680 | Name: _ZThn8_N3RBX17NavigationServiceD0Ev
void __fastcall `non-virtual thunk to'RBX::NavigationService::~NavigationService(RBX::NavigationService *this)
{
  RBX::NavigationService::~NavigationService((RBX::NavigationService *)((char *)this - 8));
  operator delete((char *)this - 8);
}


// Address: 0x1eba6a0 | Name: _ZN3RBX17NavigationService22configurationForHeightEj
const RBX::NavigationHeightConfiguration *__fastcall RBX::NavigationService::configurationForHeight(
        RBX::NavigationService *this,
        unsigned int height)
{
  _QWORD *v2; // r12
  __int64 v3; // rbx
  const RBX::NavigationHeightConfiguration *v4; // rbp
  char *v5; // rbx
  __int64 v6; // rax
  RBX::NavigationHeightConfiguration v8; // [rsp+8h] [rbp-40h] BYREF

  v2 = (_QWORD *)((char *)this + 312);
  if ( !*((_QWORD *)this + 41) )
  {
    RBX::NavigationHeightConfiguration::NavigationHeightConfiguration(&v8);
    goto LABEL_5;
  }
  v3 = *v2;
  v4 = (const RBX::NavigationHeightConfiguration *)(*v2 + 16LL);
  if ( !RBX::NavigationHeightConfiguration::hasHeight(v4, height) )
  {
    RBX::NavigationHeightConfiguration::NavigationHeightConfiguration(&v8);
    rcVectorBase<int,(rcAllocHint)1>::assign(
      &v8.data.m_impl,
      *(const int **)(v3 + 32),
      (const int *)(*(_QWORD *)(v3 + 32) + 4LL * *(_QWORD *)(v3 + 16)));
LABEL_5:
    RBX::NavigationHeightConfiguration::addHeight(&v8, height);
    v5 = (char *)operator new(0x28u);
    *(_QWORD *)v5 = 0;
    v4 = (const RBX::NavigationHeightConfiguration *)(v5 + 16);
    *((_OWORD *)v5 + 1) = 0;
    *((_QWORD *)v5 + 4) = 0;
    rcVectorBase<int,(rcAllocHint)1>::assign(
      (rcVectorBase<int,RC_ALLOC_TEMP> *)(v5 + 16),
      v8.data.m_impl.m_data,
      &v8.data.m_impl.m_data[v8.data.m_impl.m_size]);
    *((_QWORD *)v5 + 1) = v2;
    v6 = *((_QWORD *)this + 39);
    *(_QWORD *)v5 = v6;
    *(_QWORD *)(v6 + 8) = v5;
    *((_QWORD *)this + 39) = v5;
    ++*((_QWORD *)this + 41);
    rcFree(v8.data.m_impl.m_data);
  }
  return v4;
}


// Address: 0x1eba7d0 | Name: _ZN3RBX17NavigationService23getDirtyTilesForRequestERKNS0_17NavigationRequestE
RBX::NavigationService *__fastcall RBX::NavigationService::getDirtyTilesForRequest(
        RBX::NavigationService *this,
        const RBX::NavigationService::NavigationRequest *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  const RBX::NavigationHeightConfiguration *v4; // r15
  const RBX::NavigationTile::Id *v5; // rbp
  const RBX::NavigationTile::Id *v6; // r12
  RBX::NavigationTileMap *v7; // rbx
  boost::shared_ptr<RBX::NavigationTile> *v8; // rsi
  boost::shared_ptr<RBX::NavigationTile> Tile; // rax
  boost::shared_ptr<RBX::NavigationTile>::element_type **v10; // rax
  boost::detail::sp_counted_base *v11; // rcx
  boost::detail::sp_counted_base *v12; // r13
  int v13; // r12d
  int v14; // r13d
  int v15; // r12d
  int v16; // ebx
  void *p_x; // rsi
  boost::shared_ptr<RBX::NavigationTile> v18; // rax
  boost::shared_ptr<RBX::NavigationTile>::element_type **v19; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v21; // rbp
  bool v22; // cc
  int v24; // [rsp+Ch] [rbp-6Ch]
  int v25; // [rsp+Ch] [rbp-6Ch]
  boost::shared_ptr<RBX::NavigationTile> __x; // [rsp+18h] [rbp-60h] BYREF
  RBX::NavigationTile::Id v28; // [rsp+28h] [rbp-50h] BYREF
  int v29; // [rsp+2Ch] [rbp-4Ch]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-40h]
  RBX::NavigationTileMap *tileMapRef; // [rsp+40h] [rbp-38h]

  v3 = a3;
  if ( !(_BYTE)byte_2AB6D68 && __cxa_guard_acquire(&byte_2AB6D68) )
  {
    qword_2AB6D60 = RBX::Profiler::getToken("Navigation", "getDirtyTilesForRegion", -1);
    __cxa_guard_release(&byte_2AB6D68);
    v3 = a3;
  }
  token = qword_2AB6D60;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB6D60);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = RBX::NavigationService::configurationForHeight(a2, *(_DWORD *)(v3 + 80));
  v5 = *(const RBX::NavigationTile::Id **)(v3 + 32);
  v6 = *(const RBX::NavigationTile::Id **)(v3 + 40);
  if ( v5 == v6 )
  {
    tileMapRef = (RBX::NavigationTileMap *)a2;
    if ( *(float *)(v3 + 68) >= *(float *)(v3 + 56)
      && *(float *)(a3 + 72) >= *(float *)(a3 + 60)
      && *(float *)(a3 + 76) >= *(float *)(a3 + 64) )
    {
      v24 = (int)RBX::NavigationTile::worldToTileId((const RBX::Vector3 *)(a3 + 56));
      v13 = (int)RBX::NavigationTile::worldToTileId((const RBX::Vector3 *)(a3 + 68));
      v14 = (__int16)v24;
      v29 = (__int16)v13;
      if ( (__int16)v24 <= (__int16)v13 )
      {
        v25 = v24 >> 16;
        v15 = v13 >> 16;
        tileMapRef += 7;
        do
        {
          if ( v25 <= v15 )
          {
            v16 = v25;
            do
            {
              v28.x = v14;
              v28.y = v16;
              p_x = tileMapRef;
              v18 = RBX::getOrCreateTile(tileMapRef, v4, *(_DWORD *)(a3 + 80), &v28);
              if ( __x.px->dirty )
              {
                v19 = (boost::shared_ptr<RBX::NavigationTile>::element_type **)*((_QWORD *)this + 1);
                if ( v19 == *((boost::shared_ptr<RBX::NavigationTile>::element_type ***)this + 2) )
                {
                  p_x = &__x;
                  std::vector<boost::shared_ptr<RBX::NavigationTile>>::__push_back_slow_path<boost::shared_ptr<RBX::NavigationTile> const&>(
                    this,
                    &__x);
                }
                else
                {
                  *v19 = __x.px;
                  pi = __x.pn.pi_;
                  v19[1] = (boost::shared_ptr<RBX::NavigationTile>::element_type *)__x.pn.pi_;
                  if ( pi )
                  {
                    _InterlockedAdd(&pi->use_count_, 1u);
                    v19 = (boost::shared_ptr<RBX::NavigationTile>::element_type **)*((_QWORD *)this + 1);
                  }
                  *((_QWORD *)this + 1) = v19 + 2;
                }
              }
              v21 = __x.pn.pi_;
              if ( __x.pn.pi_ )
              {
                if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
                   + 2))(
                    v21,
                    p_x,
                    v18.pn.pi_);
                  if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
                }
              }
              v22 = v16++ < v15;
            }
            while ( v22 );
          }
          v22 = v14++ < v29;
        }
        while ( v22 );
      }
    }
  }
  else
  {
    v7 = (RBX::NavigationTileMap *)((char *)a2 + 336);
    do
    {
      v8 = (boost::shared_ptr<RBX::NavigationTile> *)v7;
      Tile = RBX::getOrCreateTile(v7, v4, *(_DWORD *)(a3 + 80), v5);
      if ( __x.px->dirty )
      {
        v10 = (boost::shared_ptr<RBX::NavigationTile>::element_type **)*((_QWORD *)this + 1);
        if ( v10 == *((boost::shared_ptr<RBX::NavigationTile>::element_type ***)this + 2) )
        {
          v8 = &__x;
          std::vector<boost::shared_ptr<RBX::NavigationTile>>::__push_back_slow_path<boost::shared_ptr<RBX::NavigationTile> const&>(
            this,
            &__x);
        }
        else
        {
          *v10 = __x.px;
          v11 = __x.pn.pi_;
          v10[1] = (boost::shared_ptr<RBX::NavigationTile>::element_type *)__x.pn.pi_;
          if ( v11 )
          {
            _InterlockedAdd(&v11->use_count_, 1u);
            v10 = (boost::shared_ptr<RBX::NavigationTile>::element_type **)*((_QWORD *)this + 1);
          }
          *((_QWORD *)this + 1) = v10 + 2;
        }
      }
      v12 = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::NavigationTile> *, boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base
           + 2))(
            v12,
            v8,
            Tile.pn.pi_);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
      ++v5;
    }
    while ( v6 != v5 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return this;
}


// Address: 0x1ebac30 | Name: _ZN3RBXL15getOrCreateTileERN5boost9unordered13unordered_mapIN3G3D12Vector2int16ENS0_10shared_ptrINS_14NavigationTileEEENS0_4hashIS4_EENSt3__18equal_toIS4_EENSA_9allocatorINSA_4pairIKS4_S7_EEEEEEPKNS_29NavigationHeightConfigurationEiRSF_
boost::shared_ptr<RBX::NavigationTile>::element_type **__fastcall RBX::getOrCreateTile(
        boost::shared_ptr<RBX::NavigationTile>::element_type **a1,
        RBX::NavigationTileMap *tileMapRef,
        const RBX::NavigationHeightConfiguration *requestHeightConfig,
        unsigned int agentHeight,
        const RBX::NavigationTile::Id *tileId)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile> > >,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > >::value_type *v9; // r15
  boost::shared_ptr<RBX::NavigationTile> *p_second; // r13
  boost::shared_ptr<RBX::NavigationTile>::element_type *px; // rax
  RBX::NavigationTile *v12; // rbp
  RBX::NavigationTile *v13; // rdi
  const RBX::NavigationHeightConfiguration *heightConfiguration; // rdi
  boost::detail::sp_counted_base *pi; // rax
  const RBX::NavigationHeightConfiguration *v17; // [rsp+0h] [rbp-38h]

  v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<G3D::Vector2int16 const,boost::shared_ptr<RBX::NavigationTile>>>,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16>>>::operator[](
         &tileMapRef->table_,
         tileId);
  p_second = &v9->second;
  px = v9->second.px;
  if ( !px )
  {
    v17 = requestHeightConfig;
    v12 = (RBX::NavigationTile *)operator new(0x60u);
    RBX::NavigationTile::NavigationTile(v12);
    boost::shared_ptr<RBX::NavigationTile>::reset<RBX::NavigationTile>(p_second, v12);
    RBX::NavigationTile::setId(p_second->px, tileId);
    v13 = p_second->px;
    requestHeightConfig = v17;
    v13->heightConfiguration = v17;
    RBX::NavigationTile::setBorderSizeInVoxels(v13, (int)(float)dword_2869128);
    px = p_second->px;
  }
  heightConfiguration = px->heightConfiguration;
  if ( heightConfiguration )
  {
    if ( heightConfiguration == requestHeightConfig )
      goto LABEL_9;
    if ( RBX::NavigationHeightConfiguration::hasHeight(heightConfiguration, agentHeight) )
    {
      px = p_second->px;
      goto LABEL_9;
    }
    px = p_second->px;
  }
  px->heightConfiguration = requestHeightConfig;
  px->dirty = 1;
LABEL_9:
  *a1 = px;
  pi = v9->second.pn.pi_;
  a1[1] = (boost::shared_ptr<RBX::NavigationTile>::element_type *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  return a1;
}


// Address: 0x1ebad20 | Name: _ZN3RBX17NavigationService21setShowNavigationMeshEbb
void __fastcall RBX::NavigationService::setShowNavigationMesh(
        RBX::NavigationService *this,
        bool state,
        bool forceUpdateTiles)
{
  __int64 v4; // rax
  RBX::NavigationDebugDraw *v5; // r15
  volatile signed __int32 *v6; // rbx

  if ( state )
  {
    v4 = *((_QWORD *)this + 50);
    if ( !v4 )
    {
      v5 = (RBX::NavigationDebugDraw *)operator new(0x88u);
      RBX::NavigationDebugDraw::NavigationDebugDraw(v5, this);
      boost::shared_ptr<RBX::NavigationDebugDraw>::reset<RBX::NavigationDebugDraw>(
        (boost::shared_ptr<RBX::NavigationDebugDraw> *)this + 25,
        v5);
      v4 = *((_QWORD *)this + 50);
    }
    *(_BYTE *)(v4 + 24) = forceUpdateTiles;
  }
  else
  {
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 51);
    *((_OWORD *)this + 25) = 0;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, bool, bool))(*(_QWORD *)v6 + 16LL))(
          v6,
          state,
          forceUpdateTiles);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
}


// Address: 0x1ebadd0 | Name: _ZN3RBX17NavigationService10createPathEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::NavigationService *__fastcall RBX::NavigationService::createPath(
        RBX::NavigationService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > agentParams)
{
  boost::detail::sp_counted_base *v2; // rcx
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::detail::sp_if_not_array<RBX::NavigationPath>::type v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  bool value; // bp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rax
  float v21; // xmm0_4
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  const std::equal_to<std::string > *v31; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v32; // rax
  float v33; // xmm0_4
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v34; // rdi
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rax
  const std::equal_to<std::string > *v43; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v44; // rax
  boost::shared_ptr<RBX::NavigationService> v46; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  float v48; // [rsp+24h] [rbp-34h]
  void (**v49)(std::exception *__hidden); // [rsp+28h] [rbp-30h] BYREF

  v2 = *(boost::detail::sp_counted_base **)&agentParams.px->table_.mlf_;
  v46.pn.pi_ = v2;
  if ( !v2 )
  {
LABEL_25:
    v49 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v49);
  }
  pi = agentParams.pn.pi_;
  use_count = v2->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_25;
    v6 = use_count;
    use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
  }
  while ( v6 != use_count );
  v46.px = (boost::shared_ptr<RBX::NavigationService>::element_type *)agentParams.px->table_.size_;
  v7 = boost::make_shared<RBX::NavigationPath,boost::shared_ptr<RBX::NavigationService>>(&v46);
  v8 = v46.pn.pi_;
  if ( v46.pn.pi_ )
  {
    if ( !_InterlockedSub(&v46.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::NavigationService> *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
       + 2))(
        v8,
        &v46,
        v7.pn.pi_);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  HIWORD(v46.pn.pi_) = 0;
  ptr = 0;
  LOBYTE(v46.px) = 24;
  strcpy((char *)&v46.px + 1, "AgentCanJump");
  value = stru_2AB6D20.value;
  if ( pi->_vptr$sp_counted_base )
  {
    v11 = (SBYTE2(v46.px) + 0x2853A3D6B7LL)
        ^ 0x9E3779FALL
        ^ (SBYTE3(v46.px)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
         + 2654435769LL)
        ^ (SBYTE4(v46.px)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL)
           ^ 0x9E3779FALL
           ^ (SBYTE3(v46.px)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
            + 2654435769LL)) >> 2)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL)
           ^ 0x9E3779FALL
           ^ (SBYTE3(v46.px)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
            + 2654435769LL)) << 6)
         + 2654435769u);
    v12 = v11 ^ (SBYTE5(v46.px) + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v13 = v12 ^ (SBYTE6(v46.px) + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v14 = v13 ^ (SHIBYTE(v46.px) + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v15 = v14 ^ (SLOBYTE(v46.pn.pi_) + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v16 = v15 ^ (SBYTE1(v46.pn.pi_) + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v17 = v16 ^ (SBYTE2(v46.pn.pi_) + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v18 = v17 ^ (SBYTE3(v46.pn.pi_) + (v17 >> 2) + (v17 << 6) + 2654435769u);
    v19 = v18 ^ (SBYTE4(v46.pn.pi_) + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v10 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
    v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v10,
                  2147483649u
                * ((21
                  * ((265 * ((~v19 + (v19 << 21)) ^ ((unsigned __int64)(~v19 + (v19 << 21)) >> 24)))
                   ^ ((265 * ((~v19 + (v19 << 21)) ^ ((unsigned __int64)(~v19 + (v19 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v19 + (v19 << 21)) ^ ((unsigned __int64)(~v19 + (v19 << 21)) >> 24)))
                    ^ ((265 * ((~v19 + (v19 << 21)) ^ ((unsigned __int64)(~v19 + (v19 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)&v46,
                  (const std::equal_to<std::string > *)&v10->funcs_[(unsigned __int8)v10->current_]).node_;
    if ( v20.node_ )
      value = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(&v20.node_->value_base_.data_.data_.align_
                                                                                   + 3));
  }
  if ( ((__int64)v46.px & 1) != 0 )
    operator delete(ptr);
  *(_BYTE *)(*(_QWORD *)this + 49LL) = value;
  HIDWORD(v46.pn.pi_) = 0;
  ptr = 0;
  LOBYTE(v46.px) = 22;
  v21 = (float)dword_28690F8;
  *(boost::shared_ptr<RBX::NavigationService>::element_type **)((char *)&v46.px + 1) = (boost::shared_ptr<RBX::NavigationService>::element_type *)0x646152746E656741LL;
  *(_DWORD *)((char *)&v46.pn.pi_ + 1) = (_DWORD)&unk_737569;
  v22 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v23 = (SBYTE2(v46.px) + 0x2853A3D6B7LL)
        ^ 0x9E3779FALL
        ^ (SBYTE3(v46.px)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
         + 2654435769LL)
        ^ (SBYTE4(v46.px)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL)
           ^ 0x9E3779FALL
           ^ (SBYTE3(v46.px)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
            + 2654435769LL)) >> 2)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL)
           ^ 0x9E3779FALL
           ^ (SBYTE3(v46.px)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
            + 2654435769LL)) << 6)
         + 2654435769u);
    v24 = v23 ^ (SBYTE5(v46.px) + (v23 >> 2) + (v23 << 6) + 2654435769u);
    v25 = v24 ^ (SBYTE6(v46.px) + (v24 >> 2) + (v24 << 6) + 2654435769u);
    v26 = v25 ^ (SHIBYTE(v46.px) + (v25 >> 2) + (v25 << 6) + 2654435769u);
    v27 = v26 ^ (SLOBYTE(v46.pn.pi_) + (v26 >> 2) + (v26 << 6) + 2654435769u);
    v28 = v27 ^ (SBYTE1(v46.pn.pi_) + (v27 >> 2) + (v27 << 6) + 2654435769u);
    v29 = v28 ^ (SBYTE2(v46.pn.pi_) + (v28 >> 2) + (v28 << 6) + 2654435769u);
    v30 = 21
        * ((265
          * ((~(v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u))
            + ((v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u)) << 21))
           ^ ((~(v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u))
             + ((v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u)) << 21)) >> 24)))
         ^ ((265
           * ((~(v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u))
             + ((v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u)) << 21))
            ^ ((~(v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u))
              + ((v29 ^ (SBYTE3(v46.pn.pi_) + (v29 >> 2) + (v29 << 6) + 2654435769u)) << 21)) >> 24))) >> 14));
    v31 = (const std::equal_to<std::string > *)&v22->funcs_[(unsigned __int8)v22->current_];
    v48 = (float)dword_28690F8;
    v32.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v22,
                  2147483649u * (v30 ^ (v30 >> 28)),
                  (const std::string *)&v46,
                  v31).node_;
    v21 = v48;
    if ( v32.node_ )
      v21 = RBX::Reflection::Variant::get<float>((const RBX::Reflection::Variant *)(&v32.node_->value_base_.data_.data_.align_
                                                                                  + 3));
  }
  if ( ((__int64)v46.px & 1) != 0 )
  {
    v48 = v21;
    operator delete(ptr);
    v21 = v48;
  }
  *(float *)(*(_QWORD *)this + 52LL) = v21;
  HIDWORD(v46.pn.pi_) = 0;
  ptr = 0;
  LOBYTE(v46.px) = 22;
  v33 = (float)dword_2869108;
  *(boost::shared_ptr<RBX::NavigationService>::element_type **)((char *)&v46.px + 1) = (boost::shared_ptr<RBX::NavigationService>::element_type *)0x696548746E656741LL;
  *(_DWORD *)((char *)&v46.pn.pi_ + 1) = (_DWORD)&unk_746867;
  v34 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v35 = (SBYTE2(v46.px) + 0x2853A3D6B7LL)
        ^ 0x9E3779FALL
        ^ (SBYTE3(v46.px)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
         + 2654435769LL)
        ^ (SBYTE4(v46.px)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL)
           ^ 0x9E3779FALL
           ^ (SBYTE3(v46.px)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
            + 2654435769LL)) >> 2)
         + (((SBYTE2(v46.px) + 0x2853A3D6B7LL)
           ^ 0x9E3779FALL
           ^ (SBYTE3(v46.px)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FAuLL) >> 2)
            + (((SBYTE2(v46.px) + 0x2853A3D6B7LL) ^ 0x9E3779FALL) << 6)
            + 2654435769LL)) << 6)
         + 2654435769u);
    v36 = v35 ^ (SBYTE5(v46.px) + (v35 >> 2) + (v35 << 6) + 2654435769u);
    v37 = v36 ^ (SBYTE6(v46.px) + (v36 >> 2) + (v36 << 6) + 2654435769u);
    v38 = v37 ^ (SHIBYTE(v46.px) + (v37 >> 2) + (v37 << 6) + 2654435769u);
    v39 = v38 ^ (SLOBYTE(v46.pn.pi_) + (v38 >> 2) + (v38 << 6) + 2654435769u);
    v40 = v39 ^ (SBYTE1(v46.pn.pi_) + (v39 >> 2) + (v39 << 6) + 2654435769u);
    v41 = v40 ^ (SBYTE2(v46.pn.pi_) + (v40 >> 2) + (v40 << 6) + 2654435769u);
    v42 = 21
        * ((265
          * ((~(v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u))
            + ((v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u)) << 21))
           ^ ((~(v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u))
             + ((v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u)) << 21)) >> 24)))
         ^ ((265
           * ((~(v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u))
             + ((v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u)) << 21))
            ^ ((~(v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u))
              + ((v41 ^ (SBYTE3(v46.pn.pi_) + (v41 >> 2) + (v41 << 6) + 2654435769u)) << 21)) >> 24))) >> 14));
    v43 = (const std::equal_to<std::string > *)&v34->funcs_[(unsigned __int8)v34->current_];
    v48 = (float)dword_2869108;
    v44.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v34,
                  2147483649u * (v42 ^ (v42 >> 28)),
                  (const std::string *)&v46,
                  v43).node_;
    v33 = v48;
    if ( v44.node_ )
      v33 = RBX::Reflection::Variant::get<float>((const RBX::Reflection::Variant *)(&v44.node_->value_base_.data_.data_.align_
                                                                                  + 3));
  }
  if ( ((__int64)v46.px & 1) != 0 )
  {
    v48 = v33;
    operator delete(ptr);
    v33 = v48;
  }
  *(float *)(*(_QWORD *)this + 56LL) = v33;
  return this;
}


// Address: 0x1ebb560 | Name: _ZN3RBX17NavigationService21registerPathForUpdateERKN5boost10shared_ptrINS_14NavigationPathEEE
void __fastcall RBX::NavigationService::registerPathForUpdate(
        RBX::NavigationService *this,
        const boost::shared_ptr<RBX::NavigationPath> *path)
{
  boost::shared_ptr<RBX::TaskScheduler::Job> v4; // rdi
  boost::detail::sp_if_not_array<RBX::NavigationService::PathUpdateJob>::type v5; // rax
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // r15
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // r15
  __int64 v10; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-30h]
  __int128 v12; // [rsp+10h] [rbp-28h]

  if ( !*((_QWORD *)this + 6) )
  {
    v4.pn.pi_ = (boost::detail::sp_counted_base *)((char *)this + 184);
    v5 = boost::make_shared<RBX::NavigationService::PathUpdateJob,RBX::DataModel *&>((RBX::DataModel **)this + 23);
    v6 = v12;
    v12 = 0;
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 7);
    *((_OWORD *)this + 3) = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          v4.pn.pi_,
          v5.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    if ( *((_QWORD *)&v12 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(**((_QWORD **)&v12 + 1) + 16LL))(
          *((_QWORD *)&v12 + 1),
          v4.pn.pi_,
          v5.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v12 + 1) + 24LL))(*((_QWORD *)&v12 + 1));
      }
    }
    v10 = *((_QWORD *)this + 6);
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 7);
    v11 = v8;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    v4.px = &v10;
    RBX::TaskScheduler::add(v4);
    v9 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  RBX::NavigationService::PathUpdateJob::registerPath(*((RBX::NavigationService::PathUpdateJob **)this + 6), path);
}


// Address: 0x1ebb6c0 | Name: _ZN3RBX17NavigationService23unregisterPathForUpdateERKN5boost10shared_ptrINS_14NavigationPathEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::NavigationService::unregisterPathForUpdate(
        RBX::NavigationService *this,
        const boost::shared_ptr<RBX::NavigationPath> *path)
{
  RBX::NavigationService *v2; // rbx
  const boost::shared_ptr<RBX::NavigationPath> *v3; // rsi
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v5; // rdi
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v7; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+8h] [rbp-20h] BYREF

  v2 = this;
  this = (RBX::NavigationService *)*((_QWORD *)this + 6);
  if ( this )
  {
    RBX::NavigationService::PathUpdateJob::unregisterPath(this, v3);
    if ( *(_QWORD *)(*((_QWORD *)v2 + 6) + 472LL) == *(_QWORD *)(*((_QWORD *)v2 + 6) + 480LL) )
    {
      job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)v2 + 6);
      v4 = (boost::detail::sp_counted_base *)*((_QWORD *)v2 + 7);
      job.pn.pi_ = v4;
      if ( v4 )
        _InterlockedAdd(&v4->use_count_, 1u);
      v5.px = &job;
      RBX::TaskScheduler::removeBlocking(v5);
      pi = job.pn.pi_;
      if ( job.pn.pi_ )
      {
        if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 7);
      *((_OWORD *)v2 + 3) = 0;
      if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
}


// Address: 0x1ebb7d0 | Name: _ZN3RBX17NavigationService8findPathEN3G3D7Vector3ES2_bN5boost8functionIFvNS3_10shared_ptrINS_14NavigationPathEEEEEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::NavigationService::findPath(
        RBX::NavigationService *this,
        RBX::Vector3 start,
        RBX::Vector3 finish,
        bool allowJump,
        __int64 *a5,
        __int64 *a6)
{
  boost::detail::sp_counted_base *v7; // rcx
  signed __int32 use_count; // eax
  signed __int32 v10; // ett
  boost::detail::sp_if_not_array<RBX::NavigationPath>::type v11; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::NavigationPath *v13; // rbx
  __int64 v14; // rax
  RBX::NavigationPath *v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rbx
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  _BYTE v24[56]; // [rsp+0h] [rbp-108h] BYREF
  __int64 v25; // [rsp+38h] [rbp-D0h]
  RBX::NavigationPath *v26; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v27; // [rsp+48h] [rbp-C0h]
  void (**v28)(std::exception *__hidden); // [rsp+50h] [rbp-B8h] BYREF
  RBX::NavigationPath *a1; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v30; // [rsp+60h] [rbp-A8h]
  boost::shared_ptr<RBX::NavigationService> args; // [rsp+68h] [rbp-A0h] BYREF
  boost::function<void ()>_0 v32; // [rsp+78h] [rbp-90h] BYREF
  RBX::Vector3 to; // [rsp+98h] [rbp-70h] BYREF
  RBX::Vector3 from; // [rsp+A8h] [rbp-60h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::NavigationPath>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> > > > v35; // [rsp+B8h] [rbp-50h] BYREF

  _mm_storel_ps((double *)&from.x, *(__m128 *)&start.x);
  from.z = start.z;
  _mm_storel_ps((double *)&to.x, *(__m128 *)&finish.x);
  to.z = finish.z;
  v7 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3);
  args.pn.pi_ = v7;
  if ( !v7 )
  {
LABEL_52:
    v28 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v28);
  }
  use_count = v7->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_52;
    v10 = use_count;
    use_count = _InterlockedCompareExchange(&v7->use_count_, use_count + 1, use_count);
  }
  while ( v10 != use_count );
  args.px = (boost::shared_ptr<RBX::NavigationService>::element_type *)*((_QWORD *)this + 2);
  v11 = boost::make_shared<RBX::NavigationPath,boost::shared_ptr<RBX::NavigationService>>(&args);
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::NavigationService> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &args,
        v11.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v13 = v26;
  v26->excludeJumpLinks_dep = !allowJump;
  *(_QWORD *)&v24[32] = 0;
  v14 = *a5;
  v15 = v13;
  if ( *a5 )
  {
    *(_QWORD *)&v24[32] = *a5;
    if ( (v14 & 1) != 0 )
    {
      v25 = a5[3];
      *(_OWORD *)&v24[40] = *(_OWORD *)(a5 + 1);
      v15 = v13;
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, RBX::NavigationPath *))(v14 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v24[40],
        0,
        v13);
      v15 = v26;
    }
  }
  a1 = v15;
  v30 = v27;
  if ( v27 )
    _InterlockedAdd(v27 + 2, 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<RBX::NavigationPath>)>,boost::shared_ptr<RBX::NavigationPath>>(
    &v35,
    *(boost::function<void (boost::shared_ptr<RBX::NavigationPath>)> *)v24,
    (boost::shared_ptr<RBX::NavigationPath>)__PAIR128__(&a1, &v24[32]));
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::NavigationPath>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath>>>>>(
    &v32,
    *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::NavigationPath>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> > > > *)v24,
    (boost::enable_if_c<true,int>::type)&v35);
  *(_QWORD *)v24 = 0;
  v16 = *a6;
  if ( *a6 )
  {
    *(_QWORD *)v24 = *a6;
    if ( (v16 & 1) != 0 )
    {
      *(_QWORD *)&v24[24] = a6[3];
      *(_OWORD *)&v24[8] = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v24[8], 0);
    }
  }
  RBX::NavigationPath::computeAsync(v13, &from, &to, (__int64)&v32, (__int64 *)v24);
  if ( *(_QWORD *)v24 )
  {
    if ( (v24[0] & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v24[8], &v24[8], 2);
    }
    *(_QWORD *)v24 = 0;
  }
  if ( v32.vtable )
  {
    if ( ((__int64)v32.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v32.functor, &v32.functor, 2);
    }
    v32.vtable = 0;
  }
  v19 = v35.l_.a1_.t_.pn.pi_;
  if ( v35.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v35.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  if ( v35.f_.vtable )
  {
    if ( ((__int64)v35.f_.vtable & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v35.f_.functor, &v35.f_.functor, 2);
    }
    v35.f_.vtable = 0;
  }
  v21 = v30;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( *(_QWORD *)&v24[32] )
  {
    if ( (v24[32] & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v24[32] & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v24[40], &v24[40], 2);
    }
    *(_QWORD *)&v24[32] = 0;
  }
  v23 = v27;
  if ( v27 && !_InterlockedSub(v27 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x1ebbd30 | Name: _ZN3RBX17NavigationService20updateNavMeshExtentsERKNS_7ExtentsEiRKN5boost8functionIFvP9dtNavMeshEEE
void __fastcall RBX::NavigationService::updateNavMeshExtents(
        RBX::NavigationService *this,
        const RBX::Extents *extents,
        int agentHeight,
        const boost::function<void (dtNavMesh *)> *onNavMeshReady)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  int args; // [rsp+4h] [rbp-24h] BYREF
  __int64 v14; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v15; // [rsp+10h] [rbp-18h]

  args = agentHeight;
  boost::make_shared<RBX::NavigationService::NavigationRequest,RBX::Extents const&,int &>(extents, &args);
  boost::function<void ()(dtNavMesh *)>::operator=((boost::function<void (dtNavMesh *)> *)(v14 + 88), onNavMeshReady);
  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 1, 0) )
    ;
  v5 = *((_QWORD *)this + 10);
  v6 = 32 * (*((_QWORD *)this + 11) - v5) - 1;
  if ( *((_QWORD *)this + 11) == v5 )
    v6 = *((_QWORD *)this + 11) - v5;
  v7 = *((_QWORD *)this + 14);
  v8 = v7 + *((_QWORD *)this + 13);
  if ( v6 == v8 )
  {
    std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::__add_back_capacity((std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 72));
    v5 = *((_QWORD *)this + 10);
    v7 = *((_QWORD *)this + 14);
    v8 = v7 + *((_QWORD *)this + 13);
  }
  v9 = *(_QWORD *)(v5 + 8 * (v8 >> 8));
  v10 = 16LL * (unsigned __int8)v8;
  *(_QWORD *)(v9 + v10) = v14;
  v11 = v15;
  *(_QWORD *)(v9 + v10 + 8) = v15;
  if ( v11 )
  {
    _InterlockedAdd(v11 + 2, 1u);
    v7 = *((_QWORD *)this + 14);
  }
  *((_QWORD *)this + 14) = v7 + 1;
  _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 0, 1);
  v12 = v15;
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1ebbe90 | Name: _ZN3RBX17NavigationService18updateNavMeshTilesERKNSt3__16vectorIN3G3D12Vector2int16ENS1_9allocatorIS4_EEEEiRKN5boost8functionIFvP9dtNavMeshEEE
void __fastcall RBX::NavigationService::updateNavMeshTiles(
        RBX::NavigationService *this,
        const std::vector<G3D::Vector2int16> *tileIds,
        int agentHeight,
        const boost::function<void (dtNavMesh *)> *onNavMeshReady)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  int args; // [rsp+4h] [rbp-24h] BYREF
  __int64 v14; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v15; // [rsp+10h] [rbp-18h]

  args = agentHeight;
  boost::make_shared<RBX::NavigationService::NavigationRequest,std::vector<G3D::Vector2int16> const&,int &>(
    tileIds,
    &args);
  boost::function<void ()(dtNavMesh *)>::operator=((boost::function<void (dtNavMesh *)> *)(v14 + 88), onNavMeshReady);
  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 1, 0) )
    ;
  v5 = *((_QWORD *)this + 10);
  v6 = 32 * (*((_QWORD *)this + 11) - v5) - 1;
  if ( *((_QWORD *)this + 11) == v5 )
    v6 = *((_QWORD *)this + 11) - v5;
  v7 = *((_QWORD *)this + 14);
  v8 = v7 + *((_QWORD *)this + 13);
  if ( v6 == v8 )
  {
    std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::__add_back_capacity((std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 72));
    v5 = *((_QWORD *)this + 10);
    v7 = *((_QWORD *)this + 14);
    v8 = v7 + *((_QWORD *)this + 13);
  }
  v9 = *(_QWORD *)(v5 + 8 * (v8 >> 8));
  v10 = 16LL * (unsigned __int8)v8;
  *(_QWORD *)(v9 + v10) = v14;
  v11 = v15;
  *(_QWORD *)(v9 + v10 + 8) = v15;
  if ( v11 )
  {
    _InterlockedAdd(v11 + 2, 1u);
    v7 = *((_QWORD *)this + 14);
  }
  *((_QWORD *)this + 14) = v7 + 1;
  _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 0, 1);
  v12 = v15;
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1ebbff0 | Name: _ZN3RBX17NavigationService22executePreprocessQueueEv
void __fastcall RBX::NavigationService::executePreprocessQueue(RBX::NavigationService *this)
{
  float v1; // xmm2_4
  const RBX::WorldRoot *v3; // rdi
  volatile signed __int32 *i; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  volatile signed __int32 *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // r13d
  RBX::HeightfieldBuilder *v12; // rbp
  boost::shared_ptr<RBX::NavigationTile> v13; // xmm0
  volatile signed __int32 *v14; // xmm0_8
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r14
  char *v23; // r15
  __int64 v24; // rbp
  unsigned __int64 v25; // r13
  RBX::NavigationTile *v26; // rdi
  boost::shared_ptr<RBX::NavigationTile>::element_type *v27; // rcx
  boost::detail::sp_counted_base *v28; // rax
  unsigned __int64 v29; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v31; // rcx
  boost::detail::sp_counted_base *v32; // rbx
  boost::detail::sp_counted_base *v33; // rbx
  volatile signed __int32 *v34; // rbx
  void *v35; // rdi
  _QWORD *v36; // [rsp+8h] [rbp-B0h]
  unsigned int category; // [rsp+14h] [rbp-A4h]
  void *ptr; // [rsp+18h] [rbp-A0h] BYREF
  char *v39; // [rsp+20h] [rbp-98h]
  RBX::NavigationService::NavigationRequest::TileData v40; // [rsp+30h] [rbp-88h] BYREF
  volatile signed __int32 *v41; // [rsp+50h] [rbp-68h]
  std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *v42; // [rsp+58h] [rbp-60h]
  std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *v43; // [rsp+60h] [rbp-58h]
  std::vector<RBX::NavigationService::NavigationRequest::TileData> *v44; // [rsp+68h] [rbp-50h]
  double sec; // [rsp+70h] [rbp-48h]
  RBX::MegaClusterInstance *terrain; // [rsp+78h] [rbp-40h]
  RBX::ContactManager *contactManager; // [rsp+80h] [rbp-38h]

  category = RBX::Memory::setCurrentCategory(dword_2AB6D4C);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  RBX::NavigationService::initializeTerrain(this);
  v3 = *(const RBX::WorldRoot **)(*((_QWORD *)this + 23) + 792LL);
  contactManager = *(RBX::ContactManager **)(*((_QWORD *)v3 + 59) + 784LL);
  terrain = (RBX::MegaClusterInstance *)RBX::WorldRoot::getTerrain(v3);
  v43 = (std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 72);
  v42 = (std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 128);
  for ( i = 0; ; i = v8 )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 1, 0) )
      ;
    if ( !*((_QWORD *)this + 14) )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 0, 1);
      v8 = i;
      goto LABEL_61;
    }
    v5 = *((_QWORD *)this + 13);
    v6 = *(_QWORD *)(*((_QWORD *)this + 10) + 8 * (v5 >> 8));
    v7 = 16LL * (unsigned __int8)v5;
    v36 = *(_QWORD **)(v6 + v7);
    v8 = *(volatile signed __int32 **)(v6 + v7 + 8);
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    if ( i )
    {
      if ( !_InterlockedSub(i + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)i + 16LL))(i);
        if ( !_InterlockedSub(i + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)i + 24LL))(i);
      }
    }
    _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 0, 1);
    v9 = v36[1];
    v10 = v36[2];
    if ( v9 != v10 )
      break;
    v41 = v8;
    RBX::NavigationService::getDirtyTilesForRequest((RBX::NavigationService *)&ptr, this, (__int64)v36);
    v44 = (std::vector<RBX::NavigationService::NavigationRequest::TileData> *)(v36 + 1);
    std::vector<RBX::NavigationService::NavigationRequest::TileData>::reserve(
      (std::vector<RBX::NavigationService::NavigationRequest::TileData> *)(v36 + 1),
      (v39 - (_BYTE *)ptr) >> 4);
    v22 = (char *)ptr;
    v23 = v39;
    if ( v39 != ptr )
    {
      v24 = 0;
      v25 = 0;
      do
      {
        v26 = *(RBX::NavigationTile **)&v22[v24];
        if ( v26->dirty )
        {
          RBX::NavigationTile::setVerticalExtents(v26, *((const float *)this + 76), v1);
          v27 = *(boost::shared_ptr<RBX::NavigationTile>::element_type **)&v22[v24];
          v40.tile.px = v27;
          v28 = *(boost::detail::sp_counted_base **)&v22[v24 + 8];
          v40.tile.pn.pi_ = v28;
          if ( v28 )
            _InterlockedAdd(&v28->use_count_, 1u);
          v40.heightfieldBuilder = 0;
          v29 = v36[2];
          if ( v29 >= v36[3] )
          {
            std::vector<RBX::NavigationService::NavigationRequest::TileData>::__push_back_slow_path<RBX::NavigationService::NavigationRequest::TileData>(
              v44,
              &v40);
          }
          else
          {
            *(_QWORD *)v29 = v27;
            *(_QWORD *)(v29 + 8) = 0;
            pi = v40.tile.pn.pi_;
            v40.tile.pn.pi_ = 0;
            *(_QWORD *)(v29 + 8) = pi;
            v40.tile.px = 0;
            *(_OWORD *)(v29 + 16) = 0;
            v31 = v40.heightfieldBuilder.pn.pi_;
            v40.heightfieldBuilder.pn.pi_ = 0;
            *(_QWORD *)(v29 + 24) = v31;
            v40.heightfieldBuilder.px = 0;
            v36[2] = v29 + 32;
          }
          v32 = v40.heightfieldBuilder.pn.pi_;
          if ( v40.heightfieldBuilder.pn.pi_ )
          {
            if ( !_InterlockedSub(&v40.heightfieldBuilder.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v32->_vptr$sp_counted_base + 2))(
                v32,
                0.0);
              if ( !_InterlockedSub(&v32->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
            }
          }
          v33 = v40.tile.pn.pi_;
          if ( v40.tile.pn.pi_ )
          {
            if ( !_InterlockedSub(&v40.tile.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v33->_vptr$sp_counted_base + 2))(
                v33,
                0.0);
              if ( !_InterlockedSub(&v33->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
            }
          }
          v22 = (char *)ptr;
          v23 = v39;
        }
        ++v25;
        v24 += 16;
      }
      while ( v25 < (v23 - v22) >> 4 );
    }
    if ( v22 )
    {
      if ( v23 == v22 )
      {
        v35 = v22;
      }
      else
      {
        do
        {
          v34 = (volatile signed __int32 *)*((_QWORD *)v23 - 1);
          if ( v34 )
          {
            if ( !_InterlockedSub(v34 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
              if ( !_InterlockedSub(v34 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
            }
          }
          v23 -= 16;
        }
        while ( v22 != v23 );
        v35 = ptr;
      }
      v39 = v22;
      operator delete(v35);
    }
    v9 = v36[1];
    v10 = v36[2];
    v8 = v41;
    if ( v9 != v10 )
      break;
LABEL_18:
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 1, 0) )
      ;
    if ( *((_QWORD *)this + 14) )
      std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::pop_front(v43);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 0, 1);
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 44, 1, 0) )
      ;
    v15 = *((_QWORD *)this + 17);
    v16 = 32 * (*((_QWORD *)this + 18) - v15) - 1;
    if ( *((_QWORD *)this + 18) == v15 )
      v16 = *((_QWORD *)this + 18) - v15;
    v17 = *((_QWORD *)this + 21);
    v18 = v17 + *((_QWORD *)this + 20);
    if ( v16 == v18 )
    {
      std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::__add_back_capacity(v42);
      v15 = *((_QWORD *)this + 17);
      v17 = *((_QWORD *)this + 21);
      v18 = v17 + *((_QWORD *)this + 20);
    }
    v19 = v18 >> 8;
    v20 = 16LL * (unsigned __int8)v18;
    v21 = *(_QWORD *)(v15 + 8 * v19);
    *(_QWORD *)(v21 + v20) = v36;
    *(_QWORD *)(v21 + v20 + 8) = v8;
    if ( v8 )
    {
      _InterlockedAdd(v8 + 2, 1u);
      v17 = *((_QWORD *)this + 21);
    }
    *((_QWORD *)this + 21) = v17 + 1;
    _InterlockedCompareExchange((volatile signed __int32 *)this + 44, 0, 1);
    RBX::worker_thread::wake(*((RBX::worker_thread **)this + 8));
  }
  while ( 1 )
  {
    if ( !*(_QWORD *)(v9 + 16) )
    {
      v11 = RBX::Memory::setCurrentCategory(dword_2AB6D58);
      v12 = (RBX::HeightfieldBuilder *)operator new(0x70u);
      RBX::HeightfieldBuilder::HeightfieldBuilder(v12, terrain, contactManager, *(RBX::NavigationTile **)v9);
      boost::shared_ptr<RBX::HeightfieldBuilder>::shared_ptr<RBX::HeightfieldBuilder>(
        (boost::shared_ptr<RBX::HeightfieldBuilder> *)&v40,
        v12);
      v13 = (boost::shared_ptr<RBX::NavigationTile>)_mm_loadu_si128((const __m128i *)(v9 + 16));
      *(boost::shared_ptr<RBX::NavigationTile> *)(v9 + 16) = v40.tile;
      v40.tile = v13;
      v14 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v13, 78).m128i_u64[0];
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v14 + 16LL))(v14, *(double *)&v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      *(_BYTE *)(*(_QWORD *)v9 + 8LL) = 0;
      RBX::Memory::setCurrentCategory(v11);
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec > (double)dword_28690B8 * 0.001 )
        break;
    }
    v9 += 32;
    if ( v10 == v9 )
      goto LABEL_18;
  }
LABEL_61:
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1ebc770 | Name: _ZN3RBX17NavigationService17initializeTerrainEv
void __fastcall RBX::NavigationService::initializeTerrain(RBX::NavigationService *this)
{
  RBX::Instance *Terrain; // rax
  RBX::Instance *v2; // r14
  __int16 *v3; // rbx
  __int16 *v4; // r12
  float v5; // xmm0_4
  float v6; // xmm2_4
  __m128 v7; // xmm3
  void *ptr; // [rsp+18h] [rbp-50h] BYREF
  __int16 *v9; // [rsp+20h] [rbp-48h]
  RBX::Extents extents; // [rsp+30h] [rbp-38h] BYREF

  if ( !*((_BYTE *)this + 192) )
  {
    Terrain = RBX::WorldRoot::getTerrain(*(const RBX::WorldRoot **)(*((_QWORD *)this + 23) + 792LL));
    if ( Terrain )
    {
      v2 = Terrain;
      RBX::Voxel2::Grid::getNonEmptyRegions(
        (RBX::Voxel2::Grid *)&ptr,
        &Terrain[3].weak_this_.pn.pi_->_vptr$sp_counted_base);
      v3 = (__int16 *)ptr;
      v4 = v9;
      if ( ptr != v9 )
      {
        do
        {
          v5 = (float)(4 * v3[4]);
          v6 = (float)(4 * v3[10]);
          v7 = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * v3[6]), _mm_cvtsi32_si128(4 * v3[8])));
          _mm_storel_ps(
            (double *)&extents.low.x,
            _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * *v3), _mm_cvtsi32_si128(4 * v3[2]))));
          extents.low.z = v5;
          _mm_storel_ps((double *)&extents.high.x, v7);
          extents.high.z = v6;
          RBX::NavigationService::markTilesInRegionDirty(this, extents, 1);
          v3 += 12;
        }
        while ( v3 != v4 );
      }
      RBX::Voxel2::Grid::connectListener(
        (RBX::Voxel2::Grid *)v2[3].weak_this_.pn.pi_,
        (RBX::Voxel2::GridListener *)this + 1);
      *((_BYTE *)this + 192) = 1;
      if ( ptr )
      {
        v9 = (__int16 *)ptr;
        operator delete(ptr);
      }
    }
  }
}


// Address: 0x1ebc8e0 | Name: _ZN3RBX17NavigationService14workerFunctionEv
RBX::worker_thread::work_result __fastcall RBX::NavigationService::workerFunction(RBX::NavigationService *this)
{
  RBX::worker_thread::work_result v2; // ebp
  boost::shared_ptr<RBX::NavigationService::NavigationRequest>::element_type *px; // rdi
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rax
  void (__fastcall *v7)(boost::function1<void,dtNavMesh *>::dummy *); // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::NavigationService::NavigationRequest> v10; // [rsp+0h] [rbp-38h] BYREF
  _QWORD v11[5]; // [rsp+10h] [rbp-28h] BYREF

  v10 = 0;
  v2 = RBX::worker_thread::work_result::done;
  if ( rbx::safe_queue<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::pop_if_present(
         (rbx::safe_queue<boost::shared_ptr<RBX::NavigationService::NavigationRequest> > *)((char *)this + 128),
         &v10) )
  {
    px = v10.px;
    v4 = *((_QWORD *)v10.px + 1);
    v5 = *((_QWORD *)v10.px + 2);
    if ( v4 != v5 )
    {
      do
      {
        RBX::NavigationService::rasterizeTile(this, *(RBX::NavigationTile **)v4, *(RBX::HeightfieldBuilder **)(v4 + 16));
        v4 += 32;
      }
      while ( v4 != v5 );
      px = v10.px;
    }
    (*(void (__fastcall **)(boost::shared_ptr<RBX::NavigationService::NavigationRequest>::element_type *, RBX::NavigationService *))(*(_QWORD *)px + 16LL))(
      px,
      this);
    v6 = *((_QWORD *)v10.px + 11);
    v7 = boost::function1<void,dtNavMesh *>::dummy::nonnull;
    if ( !v6 )
      v7 = 0;
    v2 = RBX::worker_thread::work_result::more;
    if ( v7 )
    {
      if ( !v6 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v11, "call to empty boost::function");
        v11[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v11);
      }
      (*(void (__fastcall **)(char *, _QWORD))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))(
        (char *)v10.px + 96,
        *((_QWORD *)this + 48));
    }
  }
  pi = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v2;
}


// Address: 0x1ebca40 | Name: _ZN3RBX17NavigationService13rasterizeTileERNS_14NavigationTileERNS_18HeightfieldBuilderE
void __fastcall RBX::NavigationService::rasterizeTile(
        RBX::NavigationService *this,
        RBX::NavigationTile *tile,
        RBX::HeightfieldBuilder *hfb)
{
  unsigned int v5; // r14d
  float v6; // xmm0_4
  float v7; // xmm0_4
  unsigned int v8; // ebp
  rcHeightfield *v9; // rbp
  volatile signed __int32 *v10; // r13
  volatile signed __int32 *v11; // rax
  RBX::Profiler::Token v12; // rbx
  uint64_t v13; // r14
  RBX::Profiler::Token v14; // rbx
  uint64_t v15; // rbp
  float v16; // xmm0_4
  float v17; // xmm1_4
  int v18; // ecx
  float v19; // xmm0_4
  RBX::Profiler::Token v20; // rbx
  uint64_t v21; // rbp
  rcContourSet *v22; // rbx
  volatile signed __int32 *v23; // rax
  RBX::Profiler::Token v24; // rbp
  uint64_t v25; // r12
  int nconts; // r14d
  bool v27; // zf
  volatile signed __int32 *v28; // rax
  RBX::Profiler::Token v29; // rbp
  uint64_t v30; // r12
  volatile signed __int32 *v31; // rbx
  RBX::Profiler::Token v32; // rbx
  unsigned int v33; // eax
  __int128 v34; // xmm0
  __int64 v35; // rsi
  double v36; // xmm1_8
  RBX::NavigationTile::Id id; // ecx
  __int64 v38; // rbp
  std::vector<dtOffMeshConnection>::size_type v39; // rcx
  unsigned int v40; // r15d
  _DWORD *v41; // rdx
  std::vector<dtOffMeshConnection>::size_type v42; // rsi
  RBX::NavigationService *v43; // rbx
  RBX::Time v44; // xmm0_8
  rcCompactHeightfield *chf; // [rsp+0h] [rbp-178h]
  unsigned int category; // [rsp+Ch] [rbp-16Ch]
  float mesh; // [rsp+10h] [rbp-168h]
  rcPolyMesh *mesha; // [rsp+10h] [rbp-168h]
  volatile signed __int32 *v49; // [rsp+18h] [rbp-160h]
  volatile signed __int32 *v50; // [rsp+20h] [rbp-158h]
  volatile signed __int32 *v51; // [rsp+28h] [rbp-150h]
  int v52; // [rsp+30h] [rbp-148h]
  int outDataSize; // [rsp+34h] [rbp-144h] BYREF
  RBX::Profiler::Token token; // [rsp+38h] [rbp-140h]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-138h]
  uint64_t v56; // [rsp+48h] [rbp-130h]
  RBX::Profiler::Token v57; // [rsp+50h] [rbp-128h]
  rcContext ctx; // [rsp+58h] [rbp-120h] BYREF
  RBX::NavigationService *v59; // [rsp+68h] [rbp-110h]
  double sec; // [rsp+70h] [rbp-108h]
  unsigned __int8 *outData; // [rsp+78h] [rbp-100h] BYREF
  __int128 v62; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v63[48]; // [rsp+90h] [rbp-E8h]
  __int128 v64; // [rsp+C0h] [rbp-B8h]
  __int128 v65; // [rsp+D0h] [rbp-A8h]
  void *ptr[2]; // [rsp+E0h] [rbp-98h] BYREF
  __int128 v67; // [rsp+F0h] [rbp-88h]
  __int128 v68; // [rsp+100h] [rbp-78h]
  __int128 v69; // [rsp+110h] [rbp-68h]
  __int128 v70; // [rsp+120h] [rbp-58h]
  __int128 v71; // [rsp+130h] [rbp-48h]

  v5 = RBX::Memory::setCurrentCategory(dword_2AB6D50);
  if ( !(_BYTE)byte_2AB6D78 && __cxa_guard_acquire(&byte_2AB6D78) )
  {
    qword_2AB6D70 = RBX::Profiler::getToken("Navigation", "rasterizeTile", -1);
    __cxa_guard_release(&byte_2AB6D78);
  }
  v57 = qword_2AB6D70;
  v56 = RBX::Profiler::enterRegion(qword_2AB6D70);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *(_WORD *)&ctx.m_logEnabled = 257;
  ctx._vptr$rcContext = (int (**)(void))&off_29A2FF8;
  dtNavMesh::removeTilesAt(*((dtNavMesh **)this + 48), (__int16)*(_DWORD *)&tile->id, *(_DWORD *)&tile->id >> 16);
  v6 = (float)dword_2869108;
  if ( dword_2869108 >= 0 )
    v6 = v6 + 0.99900001;
  mesh = v6;
  v7 = (float)dword_2869118;
  if ( dword_2869118 >= 0 )
    v7 = v7 + 0.99900001;
  v8 = RBX::Memory::setCurrentCategory(dword_2AB6D58);
  RBX::HeightfieldBuilder::process(hfb);
  RBX::Memory::setCurrentCategory(v8);
  v9 = (rcHeightfield *)*((_QWORD *)hfb + 11);
  v10 = (volatile signed __int32 *)*((_QWORD *)hfb + 12);
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( v9 && v9->spanCount )
  {
    category = v5;
    chf = rcAllocCompactHeightfield();
    v11 = (volatile signed __int32 *)operator new(0x20u);
    *((_QWORD *)v11 + 1) = 0x100000001LL;
    *(_QWORD *)v11 = &off_29A3488;
    *((_QWORD *)v11 + 2) = chf;
    v51 = v11;
    *((_QWORD *)v11 + 3) = rcFreeCompactHeightfield;
    if ( !(_BYTE)byte_2AB6D88 && __cxa_guard_acquire(&byte_2AB6D88) )
    {
      qword_2AB6D80 = RBX::Profiler::getToken("Navigation", "buildCompactHeightfield", -1);
      __cxa_guard_release(&byte_2AB6D88);
    }
    v12 = qword_2AB6D80;
    v13 = RBX::Profiler::enterRegion(qword_2AB6D80);
    v52 = (int)v7;
    rcBuildCompactHeightfield(&ctx, (int)v7, &tile->heightConfiguration->data, v9, chf);
    RBX::Profiler::leaveRegion(v12, v13);
    if ( !(_BYTE)byte_2AB6D98 && __cxa_guard_acquire(&byte_2AB6D98) )
    {
      qword_2AB6D90 = RBX::Profiler::getToken("Navigation", "buildOffMeshConnections", -1);
      __cxa_guard_release(&byte_2AB6D98);
    }
    v14 = qword_2AB6D90;
    v15 = RBX::Profiler::enterRegion(qword_2AB6D90);
    v16 = (float)dword_2869128;
    if ( dword_2869128 >= 0 )
      v16 = v16 + 0.99900001;
    v17 = (float)dword_2869138;
    if ( dword_2869138 >= 0 )
      v17 = v17 + 0.99900001;
    v18 = (int)v16;
    v19 = (float)dword_2869148;
    if ( dword_2869148 >= 0 )
      v19 = v19 + 0.99900001;
    rcBuildOffMeshConnectionsV4(chf, tile->borderSizeInVoxels, (int)mesh, v18, (int)v17, (int)v19);
    RBX::Profiler::leaveRegion(v14, v15);
    if ( !(_BYTE)byte_2AB6DA8 && __cxa_guard_acquire(&byte_2AB6DA8) )
    {
      qword_2AB6DA0 = RBX::Profiler::getToken("Navigation", "buildRegions", -1);
      __cxa_guard_release(&byte_2AB6DA8);
    }
    v20 = qword_2AB6DA0;
    v21 = RBX::Profiler::enterRegion(qword_2AB6DA0);
    rcBuildRegionsMonotone(&ctx, chf, tile->borderSizeInVoxels, 8, 20);
    RBX::Profiler::leaveRegion(v20, v21);
    v22 = rcAllocContourSet();
    v23 = (volatile signed __int32 *)operator new(0x20u);
    v59 = this;
    *((_QWORD *)v23 + 1) = 0x100000001LL;
    *(_QWORD *)v23 = &off_29A34E8;
    *((_QWORD *)v23 + 2) = v22;
    v49 = v23;
    *((_QWORD *)v23 + 3) = rcFreeContourSet;
    if ( !(_BYTE)byte_2AB6DB8 && __cxa_guard_acquire(&byte_2AB6DB8) )
    {
      qword_2AB6DB0 = RBX::Profiler::getToken("Navigation", "buildContours", -1);
      __cxa_guard_release(&byte_2AB6DB8);
    }
    v24 = qword_2AB6DB0;
    v25 = RBX::Profiler::enterRegion(qword_2AB6DB0);
    if ( rcBuildContours(&ctx, chf, 0.5, 0, v22, 0) )
    {
      nconts = v22->nconts;
      RBX::Profiler::leaveRegion(v24, v25);
      v27 = nconts == 0;
      v5 = category;
      if ( !v27 )
      {
        mesha = rcAllocPolyMesh();
        v28 = (volatile signed __int32 *)operator new(0x20u);
        *((_QWORD *)v28 + 1) = 0x100000001LL;
        *(_QWORD *)v28 = &off_29A3548;
        *((_QWORD *)v28 + 2) = mesha;
        v50 = v28;
        *((_QWORD *)v28 + 3) = rcFreePolyMesh;
        if ( !(_BYTE)byte_2AB6DC8 && __cxa_guard_acquire(&byte_2AB6DC8) )
        {
          qword_2AB6DC0 = RBX::Profiler::getToken("Navigation", "buildPolyMesh", -1);
          __cxa_guard_release(&byte_2AB6DC8);
          v5 = category;
        }
        v29 = qword_2AB6DC0;
        v30 = RBX::Profiler::enterRegion(qword_2AB6DC0);
        if ( !rcBuildPolyMesh(&ctx, v52, v22, mesha) || mesha->nverts > 65534 )
        {
          RBX::Profiler::leaveRegion(v29, v30);
          v31 = v50;
LABEL_39:
          if ( !_InterlockedSub(v31 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
          goto LABEL_42;
        }
        RBX::Profiler::leaveRegion(v29, v30);
        if ( !(_BYTE)byte_2AB6DD8 && __cxa_guard_acquire(&byte_2AB6DD8) )
        {
          qword_2AB6DD0 = RBX::Profiler::getToken("Navigation", "buildNavMeshTiles", -1);
          __cxa_guard_release(&byte_2AB6DD8);
          v5 = category;
        }
        v32 = qword_2AB6DD0;
        enterTimestamp = RBX::Profiler::enterRegion(qword_2AB6DD0);
        token = v32;
        v33 = RBX::Memory::setCurrentCategory(dword_2AB6D54);
        v34 = *(_OWORD *)&tile->tileExtents.low.x;
        v35 = *(_QWORD *)&tile->tileExtents.high.y;
        v71 = 0;
        v70 = 0;
        v69 = 0;
        v68 = 0;
        v67 = 0;
        *(_OWORD *)ptr = 0;
        v65 = 0;
        v64 = 0;
        *(_OWORD *)&v63[32] = 0;
        *(_OWORD *)&v63[16] = 0;
        *(_OWORD *)v63 = 0;
        v62 = 0;
        *(_QWORD *)&v62 = mesha->verts;
        DWORD2(v62) = mesha->nverts;
        *(_QWORD *)v63 = mesha->polys;
        *(_OWORD *)&v63[8] = *(_OWORD *)&mesha->flags;
        *(_DWORD *)&v63[40] = mesha->npolys;
        *(_OWORD *)&v63[24] = *(_OWORD *)&mesha->heights;
        *(_DWORD *)&v63[44] = mesha->nvp;
        *((_QWORD *)&v65 + 1) = 0;
        LODWORD(ptr[0]) = 0;
        v64 = 0;
        LODWORD(v65) = 0;
        *((float *)&v70 + 2) = (float)dword_2869108;
        *((float *)&v70 + 3) = (float)dword_28690F8;
        HIDWORD(v36) = 0;
        *(float *)&v71 = (float)v52;
        id = tile->id;
        DWORD1(v68) = (__int16)*(_DWORD *)&tile->id;
        *((_QWORD *)&v68 + 1) = (unsigned int)(*(int *)&id >> 16);
        v69 = v34;
        *(_QWORD *)&v70 = v35;
        *(_QWORD *)((char *)&v71 + 4) = 0x3F8000003F800000LL;
        BYTE12(v71) = 1;
        v38 = *((_QWORD *)chf + 15);
        v39 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)chf + 16) - v38) >> 2);
        v40 = v33;
        if ( v39 )
        {
          std::vector<dtOffMeshConnection>::__append((std::vector<dtOffMeshConnection> *)&ptr[1], v39);
          v38 = *((_QWORD *)chf + 15);
          v39 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)chf + 16) - v38) >> 2);
          if ( *((_QWORD *)chf + 16) == v38 )
            goto LABEL_34;
        }
        else if ( *((_QWORD *)chf + 16) == v38 )
        {
LABEL_34:
          outDataSize = 0;
          v43 = v59;
          if ( dtCreateNavMeshData(*((dtNavMesh **)v59 + 48), (dtNavMeshCreateParams *)&v62, &outData, &outDataSize) )
          {
            dtNavMesh::addTile(*((dtNavMesh **)v43 + 48), outData, outDataSize, 1);
            v44.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
            *(float *)&v36 = (float)v52;
            RBX::NavigationAnalytics::reportTileRasterizationResult(
              (RBX::NavigationService *)((char *)v43 + 200),
              (v44.sec - sec) * 1000.0,
              v36);
          }
          if ( ptr[1] )
          {
            *(void **)&v67 = ptr[1];
            operator delete(ptr[1]);
          }
          RBX::Memory::setCurrentCategory(v40);
          v31 = v50;
          RBX::Profiler::leaveRegion(token, enterTimestamp);
          goto LABEL_39;
        }
        v41 = (char *)ptr[1] + 32;
        v42 = 0;
        do
        {
          *(v41 - 8) = *(_DWORD *)v38;
          *(v41 - 7) = *(_DWORD *)(v38 + 4);
          *(v41 - 6) = *(_DWORD *)(v38 + 8);
          *(v41 - 5) = *(_DWORD *)(v38 + 12);
          *(v41 - 4) = *(_DWORD *)(v38 + 16);
          *(_QWORD *)(v41 - 3) = *(unsigned int *)(v38 + 20);
          *((_WORD *)v41 - 1) = *(unsigned __int8 *)(v38 + 25);
          *v41 = 0;
          ++v42;
          v38 += 28;
          v41 += 9;
        }
        while ( v42 < v39 );
        goto LABEL_34;
      }
    }
    else
    {
      RBX::Profiler::leaveRegion(v24, v25);
      v5 = category;
    }
LABEL_42:
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  RBX::Profiler::leaveRegion(v57, v56);
  RBX::Memory::setCurrentCategory(v5);
}


// Address: 0x1ebd7c0 | Name: _ZN3RBX17NavigationService22markTilesInRegionDirtyENS_7ExtentsEb
void __fastcall RBX::NavigationService::markTilesInRegionDirty(
        RBX::NavigationService *this,
        int isTerrainRegion,
        RBX::Extents extents)
{
  unsigned int v4; // r14d
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  float v7; // xmm1_4
  int v8; // eax
  int v9; // r15d
  int v10; // r13d
  G3D::int16 v11; // bx
  int v12; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile> > >,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > >::value_type *v13; // r14
  RBX::NavigationTile *px; // rdi
  RBX::NavigationTile *v15; // r12
  boost::shared_ptr<RBX::NavigationTile> *p_second; // r14
  unsigned int category; // [rsp+Ch] [rbp-5Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile> > >,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > >::key_type k; // [rsp+10h] [rbp-58h] BYREF
  RBX::NavigationTile::Id v20; // [rsp+18h] [rbp-50h]
  int v21; // [rsp+1Ch] [rbp-4Ch]
  int v22; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+24h] [rbp-44h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile> > >,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > > *v24; // [rsp+28h] [rbp-40h]
  __int64 x; // [rsp+30h] [rbp-38h]

  v23 = isTerrainRegion;
  v4 = RBX::Memory::setCurrentCategory(dword_2AB6D4C);
  v5 = _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(dword_2869128), 0));
  v6 = _mm_sub_ps(*(__m128 *)&extents.low.x, v5);
  *(__m128 *)&extents.low.x = _mm_shuffle_ps(v6, _mm_shuffle_ps(_mm_add_ps(*(__m128 *)&extents.low.x, v5), v6, 35), 36);
  extents.high.y = extents.high.y + (float)dword_2869128;
  extents.high.z = (float)dword_2869128 + extents.high.z;
  v5.m128_i32[0] = *((_DWORD *)this + 77);
  v7 = fminf(*((float *)this + 74), _mm_movehl_ps(v6, v6).m128_f32[0]);
  _mm_storel_ps((double *)this + 36, _mm_min_ps((__m128)*((unsigned __int64 *)this + 36), v6));
  *((float *)this + 74) = v7;
  v5.m128_f32[0] = fmaxf(v5.m128_f32[0], extents.high.z);
  _mm_storel_ps(
    (double *)((char *)this + 300),
    _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 300), (__m128)*(unsigned __int64 *)&extents.high.x));
  v24 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile> > >,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > > *)this;
  *((_DWORD *)this + 77) = v5.m128_i32[0];
  v20 = RBX::NavigationTile::worldToTileId(&extents.low);
  category = v4;
  v8 = (int)RBX::NavigationTile::worldToTileId(&extents.high);
  v9 = *(int *)&v20 >> 16;
  v22 = v8 >> 16;
  if ( *(int *)&v20 >> 16 <= v8 >> 16 )
  {
    v10 = (__int16)v8;
    v24 += 7;
    x = (unsigned int)v20.x;
    v21 = x - 1;
    do
    {
      if ( (int)x <= v10 )
      {
        v11 = v20.x;
        v12 = v21;
        do
        {
          k.x = v11;
          k.y = v9;
          v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<G3D::Vector2int16 const,boost::shared_ptr<RBX::NavigationTile>>>,G3D::Vector2int16,boost::shared_ptr<RBX::NavigationTile>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16>>>::operator[](
                  v24,
                  &k);
          px = v13->second.px;
          if ( !px )
          {
            v15 = (RBX::NavigationTile *)operator new(0x60u);
            RBX::NavigationTile::NavigationTile(v15);
            p_second = &v13->second;
            boost::shared_ptr<RBX::NavigationTile>::reset<RBX::NavigationTile>(p_second, v15);
            RBX::NavigationTile::setId(p_second->px, &k);
            RBX::NavigationTile::setBorderSizeInVoxels(p_second->px, (int)(float)dword_2869128);
            px = p_second->px;
          }
          px->dirty = 1;
          if ( (_BYTE)v23 )
            RBX::NavigationTile::appendTerrainExtents(px, &extents);
          ++v12;
          ++v11;
        }
        while ( v12 < v10 );
      }
    }
    while ( v9++ < v22 );
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1ebda20 | Name: _ZN3RBX17NavigationService19onPrimitiveMovementEPNS_9PrimitiveERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoE
void __fastcall RBX::NavigationService::onPrimitiveMovement(
        RBX::NavigationService *this,
        RBX::Primitive *p,
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info)
{
  RBX::PartInstance *v5; // rax
  RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo::UpdateType updateType; // eax
  float z; // xmm0_4
  float v8; // xmm1_4
  __m128 v9; // xmm3
  signed int x; // ecx
  signed int v11; // eax
  signed int y; // esi
  signed int v13; // edx
  int v14; // edi
  int v15; // ebx
  RBX::Extents v16; // [rsp+18h] [rbp-40h] BYREF
  RBX::Extents extents; // [rsp+30h] [rbp-28h] BYREF

  v5 = RBX::PartInstance::fromPrimitive(p);
  if ( RBX::isPartObstacle(
         v5,
         info->updateType == RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo::UpdateType::UPDATE_TYPE_CanCollide) )
  {
    updateType = info->updateType;
    if ( info->updateType <= (unsigned int)RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo::UpdateType::UPDATE_TYPE_Change )
    {
      z = (float)info->newSpatialExtents.low.z;
      v8 = (float)info->newSpatialExtents.high.z;
      v9 = _mm_cvtepi32_ps((__m128i)*(unsigned __int64 *)&info->newSpatialExtents.high.x);
      _mm_storel_ps(
        (double *)&extents.low.x,
        _mm_cvtepi32_ps((__m128i)*(unsigned __int64 *)&info->newSpatialExtents.low.x));
      extents.low.z = z;
      _mm_storel_ps((double *)&extents.high.x, v9);
      extents.high.z = v8;
      RBX::NavigationService::markTilesInRegionDirty(this, 0, extents);
      updateType = info->updateType;
    }
    if ( (unsigned int)(updateType - 1) <= 2 )
    {
      x = info->oldSpatialExtents.low.x;
      v11 = info->oldSpatialExtents.high.x;
      if ( x <= v11 )
      {
        y = info->oldSpatialExtents.low.y;
        v13 = info->oldSpatialExtents.high.y;
        if ( y <= v13 )
        {
          v14 = info->oldSpatialExtents.low.z;
          v15 = info->oldSpatialExtents.high.z;
          if ( v14 <= v15 )
          {
            _mm_storel_ps(
              (double *)&v16.low.x,
              _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(x), _mm_cvtsi32_si128(y))));
            v16.low.z = (float)v14;
            _mm_storel_ps(
              (double *)&v16.high.x,
              _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v11), _mm_cvtsi32_si128(v13))));
            v16.high.z = (float)v15;
            RBX::NavigationService::markTilesInRegionDirty(this, 0, v16);
          }
        }
      }
    }
  }
}


// Address: 0x1ebdb40 | Name: _ZN3RBX17NavigationService22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::NavigationService::onTerrainRegionChanged(
        RBX::NavigationService *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  int x; // eax
  int y; // ecx
  int v6; // r8d
  int z; // r9d
  int v8; // r10d
  RBX::Extents extents; // [rsp+20h] [rbp-18h] BYREF

  if ( !lod )
  {
    x = region->end_.x;
    if ( region->begin_.x != x )
    {
      y = region->begin_.y;
      v6 = region->end_.y;
      if ( y != v6 )
      {
        z = region->begin_.z;
        v8 = region->end_.z;
        if ( z != v8 )
        {
          _mm_storel_ps(
            (double *)&extents.low.x,
            _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * (__int16)region->begin_.x), _mm_cvtsi32_si128(4 * (__int16)y))));
          extents.low.z = (float)(4 * (__int16)z);
          _mm_storel_ps(
            (double *)&extents.high.x,
            _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * (__int16)x), _mm_cvtsi32_si128(4 * (__int16)v6))));
          extents.high.z = (float)(4 * (__int16)v8);
          RBX::NavigationService::markTilesInRegionDirty(this, 1, extents);
        }
      }
    }
  }
}


// Address: 0x1ebdc00 | Name: _ZN3RBX17NavigationService29markTilesInTerrainRegionDirtyERKNS_6Voxel26RegionE
void __fastcall RBX::NavigationService::markTilesInTerrainRegionDirty(
        RBX::NavigationService *this,
        const RBX::Voxel2::Region *region)
{
  float v2; // xmm0_4
  float v3; // xmm2_4
  __m128 v4; // xmm3
  RBX::Extents extents; // [rsp+20h] [rbp-18h] BYREF

  v2 = (float)(4 * SLOWORD(region->begin_.z));
  v3 = (float)(4 * SLOWORD(region->end_.z));
  v4 = _mm_cvtepi32_ps(
         _mm_unpacklo_epi32(
           _mm_cvtsi32_si128(4 * SLOWORD(region->end_.x)),
           _mm_cvtsi32_si128(4 * SLOWORD(region->end_.y))));
  _mm_storel_ps(
    (double *)&extents.low.x,
    _mm_cvtepi32_ps(
      _mm_unpacklo_epi32(
        _mm_cvtsi32_si128(4 * SLOWORD(region->begin_.x)),
        _mm_cvtsi32_si128(4 * SLOWORD(region->begin_.y)))));
  extents.low.z = v2;
  _mm_storel_ps((double *)&extents.high.x, v4);
  extents.high.z = v3;
  RBX::NavigationService::markTilesInRegionDirty(this, 1, extents);
}


// Address: 0x1ebdc90 | Name: _ZThn8_N3RBX17NavigationService22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::NavigationService::onTerrainRegionChanged(
        RBX::NavigationService *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  int x; // eax
  int y; // ecx
  int v6; // r8d
  int z; // r9d
  int v8; // r10d
  RBX::Extents extents; // [rsp+20h] [rbp-18h] BYREF

  if ( !lod )
  {
    x = region->end_.x;
    if ( region->begin_.x != x )
    {
      y = region->begin_.y;
      v6 = region->end_.y;
      if ( y != v6 )
      {
        z = region->begin_.z;
        v8 = region->end_.z;
        if ( z != v8 )
        {
          _mm_storel_ps(
            (double *)&extents.low.x,
            _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * (__int16)region->begin_.x), _mm_cvtsi32_si128(4 * (__int16)y))));
          extents.low.z = (float)(4 * (__int16)z);
          _mm_storel_ps(
            (double *)&extents.high.x,
            _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * (__int16)x), _mm_cvtsi32_si128(4 * (__int16)v6))));
          extents.high.z = (float)(4 * (__int16)v8);
          RBX::NavigationService::markTilesInRegionDirty((RBX::NavigationService *)((char *)this - 8), 1, extents);
        }
      }
    }
  }
}


// Address: 0x1ebdd60 | Name: _ZN3RBX17NavigationService17initializeServiceEv
void __fastcall RBX::NavigationService::initializeService(RBX::NavigationService *this)
{
  unsigned int v2; // r14d
  RBX::NavigationService::NavigationJob *v3; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v4; // rdi
  volatile signed __int32 *v5; // rbp
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v8; // rdi
  RBX::worker_thread *v9; // r12
  RBX::worker_thread *v10; // rbp
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<RBX::worker_thread::work_result> v12; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]

  v2 = RBX::Memory::setCurrentCategory(dword_2AB6D4C);
  v3 = (RBX::NavigationService::NavigationJob *)operator new(0x1E8u);
  RBX::shared_from<RBX::NavigationService>(this);
  *(_OWORD *)&v12.vtable = v14;
  if ( *((_QWORD *)&v14 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 12LL), 1u);
  RBX::NavigationService::NavigationJob::NavigationJob(v3, (const boost::weak_ptr<RBX::NavigationService> *)&v12);
  v4.pn.pi_ = (boost::detail::sp_counted_base *)v3;
  boost::shared_ptr<RBX::NavigationService::NavigationJob>::reset<RBX::NavigationService::NavigationJob>(
    (boost::shared_ptr<RBX::NavigationService::NavigationJob> *)this + 2,
    v3);
  v4.px = v12.functor.obj_ptr;
  if ( v12.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v12.functor.obj_ptr + 3, 1u) )
    (*(void (__fastcall **)(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *))(*(_QWORD *)v4.px + 24LL))(v4.px);
  v5 = (volatile signed __int32 *)*((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 4);
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 5);
  job.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  v4.px = &job;
  RBX::TaskScheduler::add(v4);
  pi = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Workspace::computeExtentsWorldApprox(
    (RBX::Extents *)&v12,
    *(const RBX::Workspace **)(*((_QWORD *)this + 23) + 792LL));
  *((_QWORD *)this + 38) = *((_QWORD *)&v12.functor.data + 1);
  *((__m128i *)this + 18) = _mm_loadu_si128((const __m128i *)&v12);
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 23) + 792LL) + 472LL) + 784LL) + 352LL);
  (*(void (__fastcall **)(__int64, RBX::NavigationService *, __int64))(*(_QWORD *)v8 + 160LL))(v8, this, 30);
  RBX::NavigationService::initializeTerrain(this);
  RBX::NavigationService::initializeNavMesh(this);
  v9 = (RBX::worker_thread *)operator new(0x10u);
  *(_OWORD *)&v12.functor.obj_ptr = (unsigned __int64)RBX::NavigationService::workerFunction;
  v12.functor.bound_memfunc_ptr.obj_ptr = this;
  v12.vtable = (boost::detail::function::vtable_base *)((char *)off_29A33F8 + 1);
  RBX::worker_thread::worker_thread(v9, &v12, "NavigationServiceWorker");
  v10 = (RBX::worker_thread *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v9;
  if ( v10 )
  {
    RBX::worker_thread::~worker_thread(v10);
    operator delete(v10);
  }
  if ( v12.vtable )
  {
    if ( ((__int64)v12.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v12.functor, &v12.functor, 2);
    }
    v12.vtable = 0;
  }
  RBX::NavigationAnalytics::reportServiceInitialized(
    (RBX::NavigationService *)((char *)this + 200),
    ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 23) + 1840LL) + 4LL)
                      - (unsigned int)*(_QWORD *)(*((_QWORD *)this + 23) + 1840LL)) << 32)
  | (**(_DWORD **)(*((_QWORD *)this + 23) + 1840LL) - (unsigned int)*(_QWORD *)(*((_QWORD *)this + 23) + 1840LL)));
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1ebe0f0 | Name: _ZN3RBX17NavigationService17initializeNavMeshEv
void __fastcall RBX::NavigationService::initializeNavMesh(RBX::NavigationService *this)
{
  dtNavMesh *v1; // r14
  _QWORD *v2; // rax
  volatile signed __int32 *v3; // rbx
  dtNavMeshParams params; // [rsp+8h] [rbp-30h] BYREF

  v1 = dtAllocNavMesh();
  v2 = operator new(0x20u);
  v2[1] = 0x100000001LL;
  *v2 = &off_29A3428;
  v2[2] = v1;
  v2[3] = dtFreeNavMesh;
  *((_QWORD *)this + 48) = v1;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  params.orig[2] = 0.0;
  *(_QWORD *)params.orig = 0;
  *(_QWORD *)&params.tileWidth = 0x4280000042800000LL;
  dtNavMesh::init(*((dtNavMesh **)this + 48), &params);
}


// Address: 0x1ebe1e0 | Name: _ZN3RBX17NavigationService15shutdownServiceEPNS_9DataModelE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::NavigationService::shutdownService(RBX::NavigationService *this, RBX::DataModel *dataModel)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  const RBX::WorldRoot *v5; // rdi
  RBX::Instance *Terrain; // rax
  char *v7; // rsi
  boost::detail::sp_counted_base *v8; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v9; // rdi
  boost::detail::sp_counted_base *pi; // r15
  volatile signed __int32 *v11; // r15
  boost::shared_ptr<RBX::TaskScheduler::Job> v12; // rdi
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *v14; // r14
  volatile signed __int32 *v15; // r14
  RBX::worker_thread *v16; // rdi
  RBX::worker_thread *v17; // rbx
  volatile signed __int32 *v18; // r14
  volatile signed __int32 *v19; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> v20; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+18h] [rbp-30h] BYREF

  v3 = v2;
  v5 = *(const RBX::WorldRoot **)(v2 + 792);
  if ( v5 )
  {
    Terrain = RBX::WorldRoot::getTerrain(v5);
    if ( Terrain )
    {
      v7 = (char *)this + 8;
      RBX::Voxel2::Grid::disconnectListener(
        (RBX::Voxel2::Grid *)Terrain[3].weak_this_.pn.pi_,
        (RBX::Voxel2::GridListener *)this + 1);
    }
  }
  if ( *((_QWORD *)this + 6) )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 6);
    v8 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 7);
    job.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->use_count_, 1u);
    v9.px = &job;
    RBX::TaskScheduler::removeBlocking(v9);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v11 = (volatile signed __int32 *)*((_QWORD *)this + 7);
    *((_OWORD *)this + 3) = 0;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v12.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 792)
                                                                                                  + 472LL)
                                                                                      + 784LL)
                                                                          + 352LL);
    v12.pn.pi_ = (boost::detail::sp_counted_base *)this;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *, RBX::NavigationService *))(*(_QWORD *)v12.px + 168LL))(
      v12.px,
      this);
    v20.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 4);
    v13 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 5);
    v20.pn.pi_ = v13;
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    v12.px = &v20;
    RBX::TaskScheduler::removeBlocking(v12);
    v14 = v20.pn.pi_;
    if ( v20.pn.pi_ )
    {
      if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)this + 5);
    *((_OWORD *)this + 2) = 0;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
  v16 = (RBX::worker_thread *)*((_QWORD *)this + 8);
  if ( v16 )
  {
    RBX::worker_thread::join(v16);
    v17 = (RBX::worker_thread *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0;
    if ( v17 )
    {
      RBX::worker_thread::~worker_thread(v17);
      operator delete(v17);
    }
  }
  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 1, 0) )
    ;
  while ( *((_QWORD *)this + 14) )
    std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::pop_front((std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 72));
  _InterlockedCompareExchange((volatile signed __int32 *)this + 30, 0, 1);
  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 44, 1, 0) )
    ;
  while ( *((_QWORD *)this + 21) )
    std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::pop_front((std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>> *)((char *)this + 128));
  _InterlockedCompareExchange((volatile signed __int32 *)this + 44, 0, 1);
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 49);
  *((_OWORD *)this + 24) = 0;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  RBX::NavigationAnalytics::flush((RBX::NavigationService *)((char *)this + 200), 1);
  *((_BYTE *)this + 192) = 0;
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  *((_OWORD *)this + 25) = 0;
  if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  }
}


// Address: 0x1ebe5a0 | Name: _ZN3RBX17NavigationService18renderDebugNavMeshEPNS_5AdornERKNS_6CameraE
void __fastcall RBX::NavigationService::renderDebugNavMesh(
        RBX::NavigationService *this,
        RBX::Adorn *adorn,
        const RBX::Camera *camera)
{
  ;
}


// Address: 0x1ebe980 | Name: _ZN3RBX17NavigationService13PathUpdateJob12registerPathERKN5boost10shared_ptrINS_14NavigationPathEEE
void __fastcall RBX::NavigationService::PathUpdateJob::registerPath(
        RBX::NavigationService::PathUpdateJob *this,
        const boost::shared_ptr<RBX::NavigationPath> *path)
{
  boost::shared_ptr<RBX::NavigationPath>::element_type **v2; // r12
  boost::shared_ptr<RBX::NavigationPath>::element_type **v3; // r13
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  boost::shared_ptr<RBX::NavigationPath>::element_type *v7; // rbp
  boost::shared_ptr<RBX::NavigationPath>::element_type *v8; // r14
  boost::shared_ptr<RBX::NavigationPath>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::NavigationService::PathUpdateJob *v11; // rdi
  boost::shared_ptr<RBX::NavigationPath>::element_type **v12; // rcx
  boost::detail::sp_counted_base *v13; // rdi
  boost::weak_ptr<RBX::NavigationPath> v14; // [rsp+0h] [rbp-48h] BYREF
  RBX::NavigationService::PathUpdateJob *v15; // [rsp+10h] [rbp-38h]

  v2 = (boost::shared_ptr<RBX::NavigationPath>::element_type **)*((_QWORD *)this + 59);
  v15 = this;
  v3 = (boost::shared_ptr<RBX::NavigationPath>::element_type **)*((_QWORD *)this + 60);
  if ( v2 == v3 )
  {
LABEL_15:
    px = path->px;
    v14.px = path->px;
    pi = path->pn.pi_;
    v14.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    v11 = v15;
    v12 = (boost::shared_ptr<RBX::NavigationPath>::element_type **)*((_QWORD *)v15 + 60);
    if ( (unsigned __int64)v12 >= *((_QWORD *)v15 + 61) )
    {
      std::vector<boost::weak_ptr<RBX::NavigationPath>>::__push_back_slow_path<boost::weak_ptr<RBX::NavigationPath>>(
        (RBX::NavigationService::PathUpdateJob *)((char *)v15 + 472),
        &v14);
      v13 = v14.pn.pi_;
      if ( v14.pn.pi_ )
      {
        if ( !_InterlockedSub(&v14.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    else
    {
      *v12 = px;
      v12[1] = (boost::shared_ptr<RBX::NavigationPath>::element_type *)v14.pn.pi_;
      v14 = 0;
      *((_QWORD *)v11 + 60) = v12 + 2;
    }
  }
  else
  {
    while ( 1 )
    {
      v4 = (volatile signed __int32 *)v2[1];
      if ( v4 )
      {
        v5 = *((_DWORD *)v4 + 2);
        while ( v5 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
          if ( v6 == v5 )
          {
            v7 = *v2;
            v8 = path->px;
            if ( !_InterlockedSub(v4 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
              if ( !_InterlockedSub(v4 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
            }
            if ( v7 != v8 )
              goto LABEL_3;
            return;
          }
        }
      }
      if ( !path->px )
        break;
LABEL_3:
      v2 += 2;
      if ( v2 == v3 )
        goto LABEL_15;
    }
  }
}


// Address: 0x1ebeae0 | Name: _ZN3RBX17NavigationService13PathUpdateJob14unregisterPathERKN5boost10shared_ptrINS_14NavigationPathEEE
void __fastcall RBX::NavigationService::PathUpdateJob::unregisterPath(
        RBX::NavigationService::PathUpdateJob *this,
        const boost::shared_ptr<RBX::NavigationPath> *path)
{
  __int64 v2; // r12
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  boost::shared_ptr<RBX::NavigationPath>::element_type *v7; // r13
  boost::shared_ptr<RBX::NavigationPath>::element_type *px; // rbp
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r15
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rdi
  volatile signed __int32 *v15; // rdi

  v2 = *((_QWORD *)this + 59);
  if ( v2 != *((_QWORD *)this + 60) )
  {
    while ( 1 )
    {
      v4 = *(volatile signed __int32 **)(v2 + 8);
      if ( v4 )
      {
        v5 = *((_DWORD *)v4 + 2);
        while ( v5 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
          if ( v6 == v5 )
          {
            v7 = *(boost::shared_ptr<RBX::NavigationPath>::element_type **)v2;
            px = path->px;
            if ( !_InterlockedSub(v4 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
              if ( !_InterlockedSub(v4 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
            }
            if ( v7 != px )
              goto LABEL_12;
            goto LABEL_14;
          }
        }
      }
      if ( !path->px )
        break;
LABEL_12:
      v2 += 16;
      if ( v2 == *((_QWORD *)this + 60) )
        return;
    }
LABEL_14:
    v9 = v2 + 16;
    v10 = *((_QWORD *)this + 60);
    if ( v2 + 16 == v10 )
      goto LABEL_28;
    v11 = v10 - 16;
    v12 = 0;
    do
    {
      v13 = *(_OWORD *)(v2 + 16);
      *(_OWORD *)(v2 + 16) = v12;
      v14 = *(volatile signed __int32 **)(v2 + 8);
      *(_OWORD *)v2 = v13;
      if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        v12 = 0;
      }
      v2 += 16;
    }
    while ( v11 != v2 );
    v9 = *((_QWORD *)this + 60);
    if ( v9 != v2 )
    {
LABEL_28:
      do
      {
        v15 = *(volatile signed __int32 **)(v9 - 8);
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
        v9 -= 16;
      }
      while ( v2 != v9 );
    }
    *((_QWORD *)this + 60) = v2;
  }
}


// Address: 0x1ebf8d0 | Name: _ZN3RBX17NavigationService13NavigationJobC2ERKN5boost8weak_ptrIS0_EE
void __fastcall RBX::NavigationService::NavigationJob::NavigationJob(
        RBX::NavigationService::NavigationJob *this,
        const boost::weak_ptr<RBX::NavigationService> *owner)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  RBX::DataModel **px; // rcx
  signed __int32 v5; // ett
  unsigned __int64 v6; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v7; // r8
  boost::detail::sp_counted_base *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *v10; // rax
  __int128 v11; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+18h] [rbp-30h] BYREF

  pi = owner->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = (RBX::DataModel **)owner->px;
        goto LABEL_8;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    px = 0;
  }
LABEL_8:
  RBX::shared_from<RBX::DataModel>(&v11, px[23]);
  v6 = v11 + 128;
  if ( !(_QWORD)v11 )
    v6 = 0;
  arbiter = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>)__PAIR128__(*((unsigned __int64 *)&v11 + 1), v6);
  v11 = 0;
  v7.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v7.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "NavigationJob", Write, 0, v7);
  v8 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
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
  *(_QWORD *)this = off_29A2F98;
  *((_QWORD *)this + 58) = owner->px;
  v10 = owner->pn.pi_;
  *((_QWORD *)this + 59) = v10;
  if ( v10 )
    _InterlockedAdd(&v10->weak_count_, 1u);
  *((double *)this + 60) = (double)dword_28690A8;
}


// Address: 0x1ec0360 | Name: _ZN3RBX17NavigationService13NavigationJobD2Ev
void __fastcall RBX::NavigationService::NavigationJob::~NavigationJob(RBX::NavigationService::NavigationJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_29A2F98;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x1ec03a0 | Name: _ZN3RBX17NavigationService13NavigationJobD0Ev
void __fastcall RBX::NavigationService::NavigationJob::~NavigationJob(RBX::NavigationService::NavigationJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_29A2F98;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1ec03e0 | Name: _ZN3RBX17NavigationService13NavigationJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::NavigationService::NavigationJob::stepDataModelJob(
        RBX::NavigationService::NavigationJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // r14

  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         stats->timespanSinceLastStep.sec,
         *((double *)this + 60),
         (__m128)0x3F800000u,
         1.0,
         v2) >= 1.0 )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          v6 = *((_QWORD *)this + 58);
          if ( v6 )
          {
            RBX::NavigationService::executePreprocessQueue((RBX::NavigationService *)v6);
            RBX::NavigationAnalytics::flush((RBX::NavigationAnalytics *)(v6 + 200), 0);
          }
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        }
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x1ec2030 | Name: _ZN3RBX17NavigationService13PathUpdateJobC2EPNS_9DataModelE
void __fastcall RBX::NavigationService::PathUpdateJob::PathUpdateJob(
        RBX::NavigationService::PathUpdateJob *this,
        RBX::DataModel *dm)
{
  unsigned __int64 v2; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v3; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v6; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+18h] [rbp-20h] BYREF

  RBX::shared_from<RBX::DataModel>(&v6, dm);
  v2 = v6 + 128;
  if ( !(_QWORD)v6 )
    v2 = 0;
  arbiter = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>)__PAIR128__(*((unsigned __int64 *)&v6 + 1), v2);
  v6 = 0;
  v3.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v3.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "PathUpdateJob", Write, 0, v3);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  *(_QWORD *)this = off_29A3238;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *((double *)this + 58) = (double)dword_28690C8;
}


// Address: 0x1ec2250 | Name: _ZN3RBX17NavigationService13PathUpdateJobD2Ev
void __fastcall RBX::NavigationService::PathUpdateJob::~PathUpdateJob(RBX::NavigationService::PathUpdateJob *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = off_29A3238;
  v2 = *((_QWORD *)this + 59);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 60);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 59);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 59);
    }
    *((_QWORD *)this + 60) = v2;
    operator delete(v5);
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x1ec22d0 | Name: _ZN3RBX17NavigationService13PathUpdateJobD0Ev
void __fastcall RBX::NavigationService::PathUpdateJob::~PathUpdateJob(RBX::NavigationService::PathUpdateJob *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = off_29A3238;
  v2 = *((_QWORD *)this + 59);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 60);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 59);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 59);
    }
    *((_QWORD *)this + 60) = v2;
    operator delete(v5);
  }
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1ec2360 | Name: _ZN3RBX17NavigationService13PathUpdateJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::NavigationService::PathUpdateJob::stepDataModelJob(
        RBX::NavigationService::PathUpdateJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  _QWORD *v4; // r15
  _QWORD *v5; // r13
  volatile signed __int32 *v6; // r12
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rbx
  _QWORD *v10; // r12
  _QWORD *v11; // rbx
  _QWORD *v12; // r12
  _QWORD *v13; // r12
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r12
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rdx
  __int64 v21; // r15
  __int64 v22; // rdx
  volatile signed __int32 *v23; // rbx
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  RBX::NavigationPath *v26; // rdi

  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         stats->timespanSinceLastStep.sec,
         *((double *)this + 58),
         (__m128)0x3F800000u,
         1.0,
         v2) >= 1.0 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 59);
    if ( *((_QWORD **)this + 60) != v4 )
    {
      v5 = (_QWORD *)*((_QWORD *)this + 59);
      do
      {
        v6 = (volatile signed __int32 *)v5[1];
        if ( v6 )
        {
          v7 = *((_DWORD *)v6 + 2);
          while ( v7 )
          {
            v8 = v7;
            v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
            if ( v8 == v7 )
            {
              v9 = *v4;
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              if ( v9 )
              {
                v5 += 2;
                v10 = (_QWORD *)*((_QWORD *)this + 60);
                v4 = v5;
                goto LABEL_25;
              }
              break;
            }
          }
        }
        v11 = v5 + 2;
        v12 = (_QWORD *)*((_QWORD *)this + 60);
        if ( v5 + 2 == v12 )
          goto LABEL_51;
        v13 = v12 - 2;
        do
        {
          v14 = *((_OWORD *)v5 + 1);
          *((_OWORD *)v5 + 1) = 0;
          v15 = (volatile signed __int32 *)v5[1];
          *(_OWORD *)v5 = v14;
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          v5 += 2;
        }
        while ( v13 != v5 );
        v11 = (_QWORD *)*((_QWORD *)this + 60);
        if ( v11 != v5 )
        {
LABEL_51:
          do
          {
            v16 = (volatile signed __int32 *)*(v11 - 1);
            if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            v11 -= 2;
          }
          while ( v5 != v11 );
        }
        *((_QWORD *)this + 60) = v5;
        v10 = v5;
        v5 = v4;
LABEL_25:
        ;
      }
      while ( v10 != v4 );
      v17 = *((_QWORD *)this + 59);
      v18 = (__int64)v10 - v17;
      if ( v18 )
      {
        v19 = v18 >> 4;
        v20 = *((_QWORD *)this + 62) % v19;
        *((_QWORD *)this + 62) = v20;
        if ( v19 > dword_28690D8 )
          v19 = dword_28690D8;
        if ( v19 )
        {
          v21 = 0;
          while ( 1 )
          {
            *((_QWORD *)this + 62) = v20 + 1;
            v22 = 16 * v20;
            v23 = *(volatile signed __int32 **)(v17 + v22 + 8);
            if ( v23 )
            {
              v24 = *((_DWORD *)v23 + 2);
              while ( v24 )
              {
                v25 = v24;
                v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
                if ( v25 == v24 )
                {
                  v26 = *(RBX::NavigationPath **)(v17 + v22);
                  if ( v26 )
                    RBX::NavigationPath::update(v26);
                  goto LABEL_41;
                }
              }
            }
            v23 = 0;
LABEL_41:
            if ( *((_QWORD *)this + 62) >= (unsigned __int64)((__int64)(*((_QWORD *)this + 60) - *((_QWORD *)this + 59)) >> 4) )
              *((_QWORD *)this + 62) = 0;
            if ( v23 )
            {
              if ( !_InterlockedSub(v23 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
                if ( !_InterlockedSub(v23 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
              }
            }
            if ( ++v21 >= v19 )
              break;
            v17 = *((_QWORD *)this + 59);
            v20 = *((_QWORD *)this + 62);
          }
        }
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x1ec3050 | Name: _ZN3RBX17NavigationService17NavigationRequestD2Ev
void __fastcall RBX::NavigationService::NavigationRequest::~NavigationRequest(
        RBX::NavigationService::NavigationRequest *this)
{
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  void *v4; // rdi

  *(_QWORD *)this = off_29A3318;
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3((char *)this + 96, (char *)this + 96, 2);
    }
    *((_QWORD *)this + 11) = 0;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = v4;
    operator delete(v4);
  }
  std::__vector_base<RBX::NavigationService::NavigationRequest::TileData>::~__vector_base((RBX::NavigationService::NavigationRequest *)((char *)this + 8));
}


// Address: 0x1ec30c0 | Name: _ZN3RBX17NavigationService17NavigationRequestD0Ev
void __fastcall RBX::NavigationService::NavigationRequest::~NavigationRequest(
        RBX::NavigationService::NavigationRequest *this)
{
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  void *v4; // rdi

  *(_QWORD *)this = off_29A3318;
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3((char *)this + 96, (char *)this + 96, 2);
    }
    *((_QWORD *)this + 11) = 0;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = v4;
    operator delete(v4);
  }
  std::__vector_base<RBX::NavigationService::NavigationRequest::TileData>::~__vector_base((RBX::NavigationService::NavigationRequest *)((char *)this + 8));
  operator delete(this);
}


// Address: 0x1ec3130 | Name: _ZN3RBX17NavigationService17NavigationRequest7executeEPS0_
void __fastcall RBX::NavigationService::NavigationRequest::execute(
        RBX::NavigationService::NavigationRequest *this,
        RBX::NavigationService *service)
{
  ;
}


// Address: 0x1ec49e0 | Name: _ZN3RBX17NavigationService17NavigationRequestC2ERKNSt3__16vectorIN3G3D12Vector2int16ENS2_9allocatorIS5_EEEEi
void __fastcall RBX::NavigationService::NavigationRequest::NavigationRequest(
        RBX::NavigationService::NavigationRequest *this,
        const std::vector<G3D::Vector2int16> *tileIds,
        int agentHeight)
{
  signed __int64 v5; // rdi
  void **v6; // r12
  char *v8; // r14
  const void *v9; // rsi
  __int64 v10; // rbp
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r14
  void *v13; // rdi

  *(_QWORD *)this = off_29A3318;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  v5 = *((_QWORD *)tileIds + 1) - *(_QWORD *)tileIds;
  if ( v5 )
  {
    v6 = (void **)((char *)this + 32);
    if ( (unsigned __int64)(v5 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 32);
      v12 = v11;
      v13 = *v6;
      if ( *v6 )
      {
        *((_QWORD *)this + 5) = v13;
        operator delete(v13);
      }
      std::__vector_base<RBX::NavigationService::NavigationRequest::TileData>::~__vector_base((RBX::NavigationService::NavigationRequest *)((char *)this + 8));
      _Unwind_Resume(v12);
    }
    v8 = (char *)operator new(v5);
    *((_QWORD *)this + 5) = v8;
    *((_QWORD *)this + 4) = v8;
    *((_QWORD *)this + 6) = &v8[4 * (v5 >> 2)];
    v9 = *(const void **)tileIds;
    v10 = *((_QWORD *)tileIds + 1) - *(_QWORD *)tileIds;
    if ( v10 > 0 )
    {
      memcpy(v8, v9, *((_QWORD *)tileIds + 1) - *(_QWORD *)tileIds);
      *((_QWORD *)this + 5) = &v8[v10];
    }
  }
  *((_QWORD *)this + 7) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 16) = 2139095039;
  *(_QWORD *)((char *)this + 68) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 19) = -8388609;
  *((_DWORD *)this + 20) = agentHeight;
  *((_QWORD *)this + 11) = 0;
}


// Address: 0x1ec5680 | Name: _GLOBAL__sub_I_NavigationService.cpp
void __cdecl GLOBAL__sub_I_NavigationService_cpp()
{
  qword_2AB6CB0 = (__int64)boost::system::generic_category();
  qword_2AB6CB8 = (__int64)boost::system::generic_category();
  qword_2AB6CC0 = (__int64)boost::system::system_category();
  qword_2AB6CC8 = 0x400000004LL;
  dword_2AB6CD0 = 4;
  qword_2AB6CD4 = 0x600000006LL;
  dword_2AB6CDC = 6;
  dword_2AB6CE4 = FLog::RegisterLogGroup("Navigation", &byte_2AB6CE0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6CEC = FLog::RegisterLogGroup("NavigationDetail", &byte_2AB6CE8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6CF0 = FLog::RegisterInt("NavigationJobRunsPerSecond", &dword_28690A8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB6CF4 = FLog::RegisterInt("NavigationJobMaxTimeBudgetMS", &dword_28690B8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB6CF8 = FLog::RegisterInt("NavigationPathUpdatesPerSecond", &dword_28690C8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB6CFC = FLog::RegisterInt("NavigationPathUpdatesPerStep", &dword_28690D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB6D00 = FLog::RegisterInt("NavigationSearchTileOffset", &dword_28690E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D04 = FLog::RegisterInt("NavigationAgentRadius", &dword_28690F8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D08 = FLog::RegisterInt("NavigationAgentHeight", &dword_2869108, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D0C = FLog::RegisterInt("NavigationAgentWalkableClimb", &dword_2869118, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D10 = FLog::RegisterInt("NavigationAgentJumpDistance", &dword_2869128, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D14 = FLog::RegisterInt("NavigationAgentJumpHeight", &dword_2869138, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D18 = FLog::RegisterInt("NavigationAgentMaxDrop", &dword_2869148, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6D20.value = 1;
  stru_2AB6D20.name = "NavigationAgentCanJump";
  dword_2AB6D30 = FLog::RegisterFlag("NavigationAgentCanJump", &stru_2AB6D20, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6D38.value = 0;
  stru_2AB6D38.name = "UserNavigationClickToMoveSkipPassedWaypoints";
  dword_2AB6D48 = FLog::RegisterFlag(
                    "UserNavigationClickToMoveSkipPassedWaypoints",
                    &stru_2AB6D38,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6D4C = RBX::Memory::registerCategory(
                    "navigation/general",
                    RBX::Memory::DeveloperTag::DeveloperTag_Navigation);
  dword_2AB6D50 = RBX::Memory::registerCategory(
                    "navigation/rasterization",
                    RBX::Memory::DeveloperTag::DeveloperTag_Navigation);
  dword_2AB6D54 = RBX::Memory::registerCategory(
                    "navigation/navmesh",
                    RBX::Memory::DeveloperTag::DeveloperTag_Navigation);
  dword_2AB6D58 = RBX::Memory::registerCategory(
                    "navigation/HeightfieldBuilder",
                    RBX::Memory::DeveloperTag::DeveloperTag_Navigation);
}


