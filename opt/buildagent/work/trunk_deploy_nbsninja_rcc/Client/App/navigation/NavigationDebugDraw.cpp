// Address: 0x1ecc730 | Name: _ZN3RBX26RecastDetourDebugDrawProxy5beginE21duDebugDrawPrimitivesf
void __fastcall RBX::RecastDetourDebugDrawProxy::begin(
        RBX::RecastDetourDebugDrawProxy *this,
        duDebugDrawPrimitives prim,
        double a3,
        float a4)
{
  *((_DWORD *)this + 2) = prim;
}


// Address: 0x1ecc740 | Name: _ZN3RBX26RecastDetourDebugDrawProxy6vertexEPKfj
void __fastcall RBX::RecastDetourDebugDrawProxy::vertex(
        RBX::RecastDetourDebugDrawProxy *this,
        const float *pos,
        unsigned int color)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  int v6; // ebp
  float v7; // xmm0_4
  int v8; // r13d
  __int64 v9; // r12
  _QWORD *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r9
  void *v14; // rsi
  signed __int64 v15; // r15
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char *v19; // rax
  __int64 v20; // rdx
  float *v21; // rdi
  char *v22; // r14
  __m128 v23; // xmm0
  __int64 v24; // rax
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  __int64 v27; // rax
  G3D::Color4 *v28; // rcx
  unsigned int v29; // [rsp+Ch] [rbp-6Ch]
  void **v30; // [rsp+18h] [rbp-60h]
  __int64 v31; // [rsp+20h] [rbp-58h]
  _QWORD *v32; // [rsp+30h] [rbp-48h]
  G3D::Color4 __x; // [rsp+38h] [rbp-40h] BYREF

  v6 = *(_DWORD *)pos;
  v7 = pos[1] + 0.0099999998;
  v8 = *((_DWORD *)pos + 2);
  v9 = 48LL * *((unsigned int *)this + 2);
  v10 = (_QWORD *)((char *)this + v9 + 24);
  v11 = *(_QWORD *)((char *)this + v9 + 24);
  v12 = *(_QWORD *)((char *)this + v9 + 32);
  if ( v11 == v12 )
  {
    v29 = color;
    v13 = 0x1555555555555555LL;
    v30 = (void **)((char *)this + v9 + 16);
    v14 = *v30;
    v15 = v11 - (_QWORD)*v30;
    v16 = 0xAAAAAAAAAAAAAAABLL * (v15 >> 2);
    if ( v16 + 1 > 0x1555555555555555LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v30);
      JUMPOUT(0x1ECC98C);
    }
    v32 = v10;
    v17 = 0xAAAAAAAAAAAAAAABLL * ((v12 - (__int64)v14) >> 2);
    if ( v17 > 0xAAAAAAAAAAAAAA9LL )
      goto LABEL_8;
    v18 = 2 * v17;
    if ( v18 < v16 + 1 )
      v18 = v16 + 1;
    v13 = v18;
    if ( v18 )
    {
LABEL_8:
      v31 = v13;
      v19 = (char *)operator new(12 * v13);
      v20 = v31;
    }
    else
    {
      v20 = 0;
      v19 = 0;
    }
    v21 = (float *)&v19[4 * (v15 >> 2)];
    v22 = &v19[12 * v20];
    *(_DWORD *)v21 = v6;
    v21[1] = v7;
    *((_DWORD *)v21 + 2) = v8;
    if ( v15 > 0 )
      memcpy(&v21[3 * (v15 / -12)], v14, v15);
    *v30 = &v21[3 * (v15 / -12)];
    *v32 = v21 + 3;
    *(_QWORD *)((char *)this + v9 + 32) = v22;
    color = v29;
    if ( v14 )
    {
      operator delete(v14);
      color = v29;
    }
  }
  else
  {
    *(_DWORD *)v11 = v6;
    *(float *)(v11 + 4) = v7;
    *(_DWORD *)(v11 + 8) = v8;
    *v10 += 12LL;
  }
  v23 = 0;
  v24 = *((unsigned int *)this + 2);
  v23.m128_f32[0] = (float)(unsigned __int8)color / 255.0;
  v3.m128_f32[0] = (float)BYTE1(color) / 255.0;
  v25 = _mm_unpacklo_ps(v23, v3);
  v4.m128_f32[0] = (float)BYTE2(color) / 255.0;
  v26 = 0;
  v26.m128_f32[0] = (float)HIBYTE(color) / 255.0;
  __x = (G3D::Color4)_mm_movelh_ps(v25, _mm_unpacklo_ps(v4, v26));
  v27 = 48 * v24;
  v28 = *(G3D::Color4 **)((char *)this + v27 + 48);
  if ( (unsigned __int64)v28 >= *(_QWORD *)((char *)this + v27 + 56) )
  {
    std::vector<G3D::Color4>::__push_back_slow_path<G3D::Color4>(
      (RBX::RecastDetourDebugDrawProxy *)((char *)this + v27 + 40),
      &__x);
  }
  else
  {
    *v28 = __x;
    *(_QWORD *)((char *)this + v27 + 48) += 16LL;
  }
}


// Address: 0x1ecc990 | Name: _ZN3RBX26RecastDetourDebugDrawProxy6vertexEfffj
void __fastcall RBX::RecastDetourDebugDrawProxy::vertex(
        RBX::RecastDetourDebugDrawProxy *this,
        float a2,
        const float x,
        float y,
        __m128 z,
        unsigned int color)
{
  float v6; // xmm1_4
  unsigned int v7; // edx
  __int64 v8; // rbp
  float *v9; // r15
  float *v10; // rax
  __int64 v11; // r12
  _BYTE *v12; // r14
  signed __int64 v13; // r15
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  char *v17; // rax
  float *v18; // rsi
  char *v19; // r12
  __m128 v20; // xmm0
  __int64 v21; // rax
  __m128 v22; // xmm2
  __m128 v23; // xmm0
  __m128 v24; // xmm2
  __int64 v25; // rax
  G3D::Color4 *v26; // rcx
  void **v28; // [rsp+18h] [rbp-50h]
  G3D::Color4 __x; // [rsp+28h] [rbp-40h] BYREF

  v6 = x + 0.0099999998;
  v7 = color;
  v8 = 48LL * *((unsigned int *)this + 2);
  v9 = *(float **)((char *)this + v8 + 24);
  v10 = *(float **)((char *)this + v8 + 32);
  if ( v9 == v10 )
  {
    v11 = 0x1555555555555555LL;
    v28 = (void **)((char *)this + v8 + 16);
    v12 = *v28;
    v13 = (char *)v9 - (_BYTE *)*v28;
    v14 = 0xAAAAAAAAAAAAAAABLL * (v13 >> 2);
    if ( v14 + 1 > 0x1555555555555555LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v28);
      JUMPOUT(0x1ECCBE1);
    }
    v15 = 0xAAAAAAAAAAAAAAABLL * (((char *)v10 - v12) >> 2);
    if ( v15 > 0xAAAAAAAAAAAAAA9LL )
      goto LABEL_8;
    v16 = 2 * v15;
    if ( v16 < v14 + 1 )
      v16 = v14 + 1;
    v11 = v16;
    if ( v16 )
    {
LABEL_8:
      v17 = (char *)operator new(12 * v11);
    }
    else
    {
      v11 = 0;
      v17 = 0;
    }
    v18 = (float *)&v17[4 * (v13 >> 2)];
    v19 = &v17[12 * v11];
    *v18 = a2;
    v18[1] = v6;
    v18[2] = y;
    if ( v13 > 0 )
      memcpy(&v18[3 * (v13 / -12)], v12, v13);
    *v28 = &v18[3 * (v13 / -12)];
    *(_QWORD *)((char *)this + v8 + 24) = v18 + 3;
    *(_QWORD *)((char *)this + v8 + 32) = v19;
    v7 = color;
    if ( v12 )
    {
      operator delete(v12);
      v7 = color;
    }
  }
  else
  {
    *v9 = a2;
    v9[1] = v6;
    v9[2] = y;
    *(_QWORD *)((char *)this + v8 + 24) += 12LL;
  }
  v20 = 0;
  v21 = *((unsigned int *)this + 2);
  v20.m128_f32[0] = (float)(unsigned __int8)v7 / 255.0;
  v22 = 0;
  v22.m128_f32[0] = (float)BYTE1(v7) / 255.0;
  v23 = _mm_unpacklo_ps(v20, v22);
  z.m128_f32[0] = (float)BYTE2(v7) / 255.0;
  v24 = 0;
  v24.m128_f32[0] = (float)HIBYTE(v7) / 255.0;
  __x = (G3D::Color4)_mm_movelh_ps(v23, _mm_unpacklo_ps(z, v24));
  v25 = 48 * v21;
  v26 = *(G3D::Color4 **)((char *)this + v25 + 48);
  if ( (unsigned __int64)v26 >= *(_QWORD *)((char *)this + v25 + 56) )
  {
    std::vector<G3D::Color4>::__push_back_slow_path<G3D::Color4>(
      (RBX::RecastDetourDebugDrawProxy *)((char *)this + v25 + 40),
      &__x);
  }
  else
  {
    *v26 = __x;
    *(_QWORD *)((char *)this + v25 + 48) += 16LL;
  }
}


// Address: 0x1eccbf0 | Name: _ZN3RBX26RecastDetourDebugDrawProxy6vertexEPKfjS2_
void __fastcall RBX::RecastDetourDebugDrawProxy::vertex(
        RBX::RecastDetourDebugDrawProxy *this,
        const float *pos,
        unsigned int color,
        const float *uv)
{
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  int v7; // ebp
  float v8; // xmm0_4
  int v9; // r13d
  __int64 v10; // r12
  _QWORD *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r9
  void *v15; // rsi
  signed __int64 v16; // r15
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  char *v20; // rax
  __int64 v21; // rdx
  float *v22; // rdi
  char *v23; // r14
  __m128 v24; // xmm0
  __int64 v25; // rax
  __m128 v26; // xmm0
  __m128 v27; // xmm2
  __int64 v28; // rax
  G3D::Color4 *v29; // rcx
  unsigned int v30; // [rsp+Ch] [rbp-6Ch]
  void **v31; // [rsp+18h] [rbp-60h]
  __int64 v32; // [rsp+20h] [rbp-58h]
  _QWORD *v33; // [rsp+30h] [rbp-48h]
  G3D::Color4 __x; // [rsp+38h] [rbp-40h] BYREF

  v7 = *(_DWORD *)pos;
  v8 = pos[1] + 0.0099999998;
  v9 = *((_DWORD *)pos + 2);
  v10 = 48LL * *((unsigned int *)this + 2);
  v11 = (_QWORD *)((char *)this + v10 + 24);
  v12 = *(_QWORD *)((char *)this + v10 + 24);
  v13 = *(_QWORD *)((char *)this + v10 + 32);
  if ( v12 == v13 )
  {
    v30 = color;
    v14 = 0x1555555555555555LL;
    v31 = (void **)((char *)this + v10 + 16);
    v15 = *v31;
    v16 = v12 - (_QWORD)*v31;
    v17 = 0xAAAAAAAAAAAAAAABLL * (v16 >> 2);
    if ( v17 + 1 > 0x1555555555555555LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v31);
      JUMPOUT(0x1ECCE3C);
    }
    v33 = v11;
    v18 = 0xAAAAAAAAAAAAAAABLL * ((v13 - (__int64)v15) >> 2);
    if ( v18 > 0xAAAAAAAAAAAAAA9LL )
      goto LABEL_8;
    v19 = 2 * v18;
    if ( v19 < v17 + 1 )
      v19 = v17 + 1;
    v14 = v19;
    if ( v19 )
    {
LABEL_8:
      v32 = v14;
      v20 = (char *)operator new(12 * v14);
      v21 = v32;
    }
    else
    {
      v21 = 0;
      v20 = 0;
    }
    v22 = (float *)&v20[4 * (v16 >> 2)];
    v23 = &v20[12 * v21];
    *(_DWORD *)v22 = v7;
    v22[1] = v8;
    *((_DWORD *)v22 + 2) = v9;
    if ( v16 > 0 )
      memcpy(&v22[3 * (v16 / -12)], v15, v16);
    *v31 = &v22[3 * (v16 / -12)];
    *v33 = v22 + 3;
    *(_QWORD *)((char *)this + v10 + 32) = v23;
    color = v30;
    if ( v15 )
    {
      operator delete(v15);
      color = v30;
    }
  }
  else
  {
    *(_DWORD *)v12 = v7;
    *(float *)(v12 + 4) = v8;
    *(_DWORD *)(v12 + 8) = v9;
    *v11 += 12LL;
  }
  v24 = 0;
  v25 = *((unsigned int *)this + 2);
  v24.m128_f32[0] = (float)(unsigned __int8)color / 255.0;
  v4.m128_f32[0] = (float)BYTE1(color) / 255.0;
  v26 = _mm_unpacklo_ps(v24, v4);
  v5.m128_f32[0] = (float)BYTE2(color) / 255.0;
  v27 = 0;
  v27.m128_f32[0] = (float)HIBYTE(color) / 255.0;
  __x = (G3D::Color4)_mm_movelh_ps(v26, _mm_unpacklo_ps(v5, v27));
  v28 = 48 * v25;
  v29 = *(G3D::Color4 **)((char *)this + v28 + 48);
  if ( (unsigned __int64)v29 >= *(_QWORD *)((char *)this + v28 + 56) )
  {
    std::vector<G3D::Color4>::__push_back_slow_path<G3D::Color4>(
      (RBX::RecastDetourDebugDrawProxy *)((char *)this + v28 + 40),
      &__x);
  }
  else
  {
    *v29 = __x;
    *(_QWORD *)((char *)this + v28 + 48) += 16LL;
  }
}


// Address: 0x1ecce40 | Name: _ZN3RBX26RecastDetourDebugDrawProxy6vertexEfffjff
void __fastcall RBX::RecastDetourDebugDrawProxy::vertex(
        RBX::RecastDetourDebugDrawProxy *this,
        float a2,
        const float x,
        float y,
        __m128 z,
        unsigned int color,
        const float u,
        const float v)
{
  float v8; // xmm1_4
  unsigned int v9; // edx
  __int64 v10; // rbp
  float *v11; // r15
  float *v12; // rax
  __int64 v13; // r12
  _BYTE *v14; // r14
  signed __int64 v15; // r15
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char *v19; // rax
  float *v20; // rsi
  char *v21; // r12
  __m128 v22; // xmm0
  __int64 v23; // rax
  __m128 v24; // xmm2
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  __int64 v27; // rax
  G3D::Color4 *v28; // rcx
  void **v30; // [rsp+18h] [rbp-50h]
  G3D::Color4 __x; // [rsp+28h] [rbp-40h] BYREF

  v8 = x + 0.0099999998;
  v9 = color;
  v10 = 48LL * *((unsigned int *)this + 2);
  v11 = *(float **)((char *)this + v10 + 24);
  v12 = *(float **)((char *)this + v10 + 32);
  if ( v11 == v12 )
  {
    v13 = 0x1555555555555555LL;
    v30 = (void **)((char *)this + v10 + 16);
    v14 = *v30;
    v15 = (char *)v11 - (_BYTE *)*v30;
    v16 = 0xAAAAAAAAAAAAAAABLL * (v15 >> 2);
    if ( v16 + 1 > 0x1555555555555555LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v30);
      JUMPOUT(0x1ECD091);
    }
    v17 = 0xAAAAAAAAAAAAAAABLL * (((char *)v12 - v14) >> 2);
    if ( v17 > 0xAAAAAAAAAAAAAA9LL )
      goto LABEL_8;
    v18 = 2 * v17;
    if ( v18 < v16 + 1 )
      v18 = v16 + 1;
    v13 = v18;
    if ( v18 )
    {
LABEL_8:
      v19 = (char *)operator new(12 * v13);
    }
    else
    {
      v13 = 0;
      v19 = 0;
    }
    v20 = (float *)&v19[4 * (v15 >> 2)];
    v21 = &v19[12 * v13];
    *v20 = a2;
    v20[1] = v8;
    v20[2] = y;
    if ( v15 > 0 )
      memcpy(&v20[3 * (v15 / -12)], v14, v15);
    *v30 = &v20[3 * (v15 / -12)];
    *(_QWORD *)((char *)this + v10 + 24) = v20 + 3;
    *(_QWORD *)((char *)this + v10 + 32) = v21;
    v9 = color;
    if ( v14 )
    {
      operator delete(v14);
      v9 = color;
    }
  }
  else
  {
    *v11 = a2;
    v11[1] = v8;
    v11[2] = y;
    *(_QWORD *)((char *)this + v10 + 24) += 12LL;
  }
  v22 = 0;
  v23 = *((unsigned int *)this + 2);
  v22.m128_f32[0] = (float)(unsigned __int8)v9 / 255.0;
  v24 = 0;
  v24.m128_f32[0] = (float)BYTE1(v9) / 255.0;
  v25 = _mm_unpacklo_ps(v22, v24);
  z.m128_f32[0] = (float)BYTE2(v9) / 255.0;
  v26 = 0;
  v26.m128_f32[0] = (float)HIBYTE(v9) / 255.0;
  __x = (G3D::Color4)_mm_movelh_ps(v25, _mm_unpacklo_ps(z, v26));
  v27 = 48 * v23;
  v28 = *(G3D::Color4 **)((char *)this + v27 + 48);
  if ( (unsigned __int64)v28 >= *(_QWORD *)((char *)this + v27 + 56) )
  {
    std::vector<G3D::Color4>::__push_back_slow_path<G3D::Color4>(
      (RBX::RecastDetourDebugDrawProxy *)((char *)this + v27 + 40),
      &__x);
  }
  else
  {
    *v28 = __x;
    *(_QWORD *)((char *)this + v27 + 48) += 16LL;
  }
}


// Address: 0x1ecd0a0 | Name: _ZN3RBX26RecastDetourDebugDrawProxy3endEv
void __fastcall RBX::RecastDetourDebugDrawProxy::end(RBX::RecastDetourDebugDrawProxy *this)
{
  ;
}


// Address: 0x1ecd110 | Name: _ZN3RBX19NavigationDebugDrawC2EPNS_17NavigationServiceE
void __fastcall RBX::NavigationDebugDraw::NavigationDebugDraw(
        RBX::NavigationDebugDraw *this,
        RBX::NavigationService *service)
{
  RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > v2; // [rsp+8h] [rbp-70h] BYREF

  this->boost::enable_shared_from_this<RBX::NavigationDebugDraw> = 0;
  this->navService = service;
  this->forceUpdateTiles = 0;
  v2.list.__end_.__prev_ = &v2.list.__end_;
  v2.list.__end_.__next_ = &v2.list.__end_;
  v2.list.__size_alloc_.__value_ = 0;
  v2.index.table_.current_ = 0;
  *(_OWORD *)&v2.index.table_.bucket_count_ = 0x10u;
  v2.index.table_.mlf_ = 1.0;
  memset(&v2.index.table_.max_load_, 0, 24);
  v2._vptr$LRUCache = (int (**)(void))&off_29A36F8;
  v2.maxMemSize = dword_28691C0;
  RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::MemEnforcedLRUCache(
    &this->tileGeometry.value_,
    &v2);
  this->tileGeometry.mtx_.sl.v = 0;
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::~LRUCache(&v2);
}


// Address: 0x1ecd1e0 | Name: _ZN3RBX19NavigationDebugDraw22setTileDetailDebugDataERKN3G3D12Vector2int16ERKN5boost10shared_ptrI13rcHeightfieldEERKNS6_I20rcCompactHeightfieldEERKNS6_I12rcContourSetEERKNS6_I10rcPolyMeshEE
void __fastcall RBX::NavigationDebugDraw::setTileDetailDebugData(
        RBX::NavigationDebugDraw *this,
        const RBX::NavigationTile::Id *tileId,
        const boost::shared_ptr<rcHeightfield> *hf,
        const boost::shared_ptr<rcCompactHeightfield> *chf,
        const boost::shared_ptr<rcContourSet> *cset,
        const boost::shared_ptr<rcPolyMesh> *polyMesh)
{
  ;
}


// Address: 0x1ecd1f0 | Name: _ZN3RBX19NavigationDebugDraw4drawEPNS_5AdornERKNS_6CameraE
void __fastcall RBX::NavigationDebugDraw::draw(
        RBX::NavigationDebugDraw *this,
        RBX::Adorn *adorn,
        const RBX::Camera *camera)
{
  boost::arg<1> v4; // r8
  float v5; // xmm3_4
  __m128 v6; // xmm0
  float v7; // xmm2_4
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v10; // ett
  RBX::NavigationService *navService; // rbp
  boost::shared_ptr<RBX::NavigationDebugDraw> v12; // rdx
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v14; // rbp
  volatile signed __int32 *v15; // rbp
  __int64 v16; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // r15d
  unsigned int v21; // r15d
  int v22; // ebp
  int v23; // ebx
  unsigned int v24; // r12d
  int v25; // r13d
  int v26; // ecx
  int v27; // r14d
  int v28; // eax
  __int64 v29; // rsi
  __int64 v30; // rbp
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __m128 v35; // xmm0
  __m128 v36; // xmm1
  __m128 v37; // xmm1
  __int64 v38; // rax
  __int64 v39; // rcx
  volatile signed __int32 *v40; // rbp
  int v41; // r15d
  RBX::Adorn *v42; // rbx
  G3D::int16 v43; // r13
  int v44; // r14d
  __int64 v45; // rsi
  __int64 v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __m128 v51; // xmm0
  __m128 v52; // xmm1
  __m128 v53; // xmm1
  __int64 v54; // rax
  __int64 v55; // rcx
  volatile signed __int32 *v56; // r12
  boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *v58; // r12
  _QWORD *v59; // rbp
  __int64 v60; // rsi
  __int64 v61; // rbx
  __int64 v62; // r14
  unsigned __int64 v63; // r15
  boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *v64; // r12
  _QWORD *v65; // r15
  __int64 v66; // rsi
  __int64 v67; // rbx
  __int64 v68; // r14
  unsigned __int64 v69; // rbp
  char *v70; // rbx
  char *v71; // rbp
  volatile signed __int32 *v72; // rbx
  char *v73; // r14
  char *v74; // rbp
  volatile signed __int32 *v75; // rbx
  void *v76; // rdi
  char *v77; // r14
  char *v78; // rbp
  volatile signed __int32 *v79; // rbx
  void *v80; // rdi
  char *v81; // r14
  char *v82; // rbp
  volatile signed __int32 *v83; // rbx
  void *v84; // rdi
  char *v85; // r14
  char *v86; // rbp
  volatile signed __int32 *v87; // rbx
  void *v88; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::NavigationDebugDraw,dtNavMesh *,RBX::Extents>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::NavigationDebugDraw> >,boost::arg<1>,boost::_bi::value<RBX::Extents> > > a3; // [rsp+0h] [rbp-208h] BYREF
  volatile signed __int32 *v90; // [rsp+38h] [rbp-1D0h]
  RBX::Adorn *v91; // [rsp+40h] [rbp-1C8h]
  G3D::Vector2int16 key; // [rsp+48h] [rbp-1C0h] BYREF
  int v93; // [rsp+4Ch] [rbp-1BCh]
  boost::function<void (dtNavMesh *)> onNavMeshReady; // [rsp+50h] [rbp-1B8h] BYREF
  int v95; // [rsp+70h] [rbp-198h]
  __int64 v96; // [rsp+74h] [rbp-194h] BYREF
  int v97; // [rsp+7Ch] [rbp-18Ch]
  boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *p_mtx; // [rsp+80h] [rbp-188h]
  __int64 v99; // [rsp+88h] [rbp-180h]
  RBX::Color4 size; // [rsp+90h] [rbp-178h] BYREF
  void *v101[2]; // [rsp+A0h] [rbp-168h] BYREF
  void *v102[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int128 v103; // [rsp+C0h] [rbp-148h] BYREF
  void *v104[2]; // [rsp+D0h] [rbp-138h] BYREF
  void *ptr[2]; // [rsp+E0h] [rbp-128h] BYREF
  __int128 v106; // [rsp+F0h] [rbp-118h]
  __int64 v107; // [rsp+100h] [rbp-108h]
  __int64 v108; // [rsp+108h] [rbp-100h]
  __int64 v109; // [rsp+110h] [rbp-F8h]
  G3D::Vector3 translation; // [rsp+118h] [rbp-F0h] BYREF
  RBX::Extents v111; // [rsp+128h] [rbp-E0h] BYREF
  boost::weak_ptr<RBX::NavigationDebugDraw>::element_type *a1; // [rsp+140h] [rbp-C8h] BYREF
  volatile signed __int32 *v113; // [rsp+148h] [rbp-C0h]
  RBX::Extents extents; // [rsp+150h] [rbp-B8h] BYREF
  __m128 v115; // [rsp+170h] [rbp-98h]
  __int64 v116; // [rsp+180h] [rbp-88h]
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *p_value; // [rsp+188h] [rbp-80h]
  __m128 v118; // [rsp+190h] [rbp-78h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::NavigationDebugDraw,dtNavMesh *,RBX::Extents>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::NavigationDebugDraw> >,boost::arg<1>,boost::_bi::value<RBX::Extents> > > v119; // [rsp+1A0h] [rbp-68h] BYREF

  if ( stru_2AB6E60.value )
  {
    *(_OWORD *)v101 = 0x3F800000u;
    *(_OWORD *)v102 = 0x3F800000u;
    LODWORD(v103) = 1065353216;
    _mm_storel_ps((double *)((char *)&v103 + 4), (__m128)0LL);
    HIDWORD(v103) = 0;
    (*(void (__fastcall **)(RBX::Adorn *, void **))(*(_QWORD *)adorn + 176LL))(adorn, v101);
    v106 = 0;
    *(_OWORD *)ptr = 0;
    *(_OWORD *)v104 = 0;
    v103 = 0;
    *(_OWORD *)v102 = 0;
    *(_OWORD *)v101 = 0;
    v91 = adorn;
    translation = RBX::Camera::coordinateFrame(camera)->translation;
    v5 = translation.z + -640.0;
    v6 = _mm_add_ps((__m128)*(unsigned __int64 *)&translation.x, (__m128)xmmword_3E5540);
    v7 = translation.z + 640.0;
    _mm_storel_ps(
      (double *)&v111.low.x,
      _mm_add_ps((__m128)xmmword_3E6850, (__m128)*(unsigned __int64 *)&translation.x));
    v111.low.z = v5;
    _mm_storel_ps((double *)&v111.high.x, v6);
    v111.high.z = v7;
    *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
    extents.low.z = 3.4028235e38;
    *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
    extents.high.z = -3.4028235e38;
    if ( this->forceUpdateTiles )
      extents = v111;
    pi = this->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_160:
      onNavMeshReady.vtable = (boost::detail::function::vtable_base *)off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&onNavMeshReady);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_160;
      v10 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v10 != use_count );
    navService = this->navService;
    a1 = this->weak_this_.px;
    v113 = (volatile signed __int32 *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    v12.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    v12.px = 0;
    boost::bind<void,RBX::NavigationDebugDraw,dtNavMesh *,RBX::Extents,boost::shared_ptr<RBX::NavigationDebugDraw>,boost::arg<1>,RBX::Extents>(
      &v119,
      (void (*)(RBX::NavigationDebugDraw *, dtNavMesh *, RBX::Extents))RBX::NavigationDebugDraw::createDebugGeometryForRegion,
      v12,
      v4,
      v111);
    boost::function<void ()(dtNavMesh *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::NavigationDebugDraw,dtNavMesh *,RBX::Extents>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::NavigationDebugDraw>>,boost::arg<1>,boost::_bi::value<RBX::Extents>>>>(
      &onNavMeshReady,
      a3,
      (boost::enable_if_c<true,int>::type)&v119);
    RBX::NavigationService::updateNavMeshExtents(navService, &extents, 0, &onNavMeshReady);
    if ( onNavMeshReady.vtable )
    {
      if ( ((__int64)onNavMeshReady.vtable & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)onNavMeshReady.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&onNavMeshReady.functor, &onNavMeshReady.functor, 2);
      }
      onNavMeshReady.vtable = 0;
    }
    v14 = v119.l_.a1_.t_.pn.pi_;
    if ( v119.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v119.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = v113;
    if ( v113 )
    {
      if ( !_InterlockedSub(v113 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    LODWORD(v16) = RBX::NavigationTile::worldToTileId(&v111.low);
    v99 = v16;
    v17 = (int)RBX::NavigationTile::worldToTileId(&v111.high);
    v90 = (volatile signed __int32 *)pi;
    if ( stru_2AB6F68.value )
    {
      v18 = (__int16)v17 - (__int16)v99;
      v19 = (v17 >> 16) - ((int)v99 >> 16);
      v20 = v18;
      if ( v18 < v19 )
        v20 = v19;
      v21 = v20 * v20;
      if ( v21 )
      {
        v22 = v19 / 2;
        v115.m128_i32[0] = v18 / -2;
        LODWORD(v108) = v19 / -2;
        v109 = (unsigned int)(v18 / 2);
        v107 = (unsigned int)(v109 + v99);
        p_value = &this->tileGeometry.value_;
        p_mtx = &this->tileGeometry.mtx_;
        v23 = -1;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v116 = (unsigned int)(v19 / 2);
        do
        {
          if ( v27 <= v22 && v25 >= v115.m128_i32[0] && v25 <= (int)v109 && v27 >= (int)v108 )
          {
            v93 = v26;
            key = (G3D::Vector2int16)((v99 + ((v27 + v22) << 16)) & 0xFFFF0000 | (unsigned __int16)(v107 + v25));
            *(_OWORD *)&a3.l_.a3_.t_.low.x = 0;
            onNavMeshReady.vtable = (boost::detail::function::vtable_base *)p_mtx;
            onNavMeshReady.functor.data = 0;
            boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)&onNavMeshReady);
            *((_QWORD *)&onNavMeshReady.functor.data + 1) = p_value;
            *(_QWORD *)&size.r = 0;
            RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::fetch(
              p_value,
              &key,
              (boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_,
              (size_t *)&size,
              0);
            if ( onNavMeshReady.functor.data )
              _InterlockedCompareExchange((volatile signed __int32 *)onNavMeshReady.vtable, 0, 1);
            v29 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
            if ( *(_QWORD *)&a3.l_.a3_.t_.low.x )
            {
              *(_OWORD *)&onNavMeshReady.vtable = 0x3F800000u;
              *(_OWORD *)(&onNavMeshReady.functor.data + 8) = 0x3F800000u;
              v95 = 1065353216;
              _mm_storel_ps((double *)&v96, (__m128)0LL);
              v97 = 0;
              if ( (*(unsigned __int8 (__fastcall **)(RBX::Adorn *, __int64, boost::function<void (dtNavMesh *)> *))(*(_QWORD *)v91 + 304LL))(
                     v91,
                     v29,
                     &onNavMeshReady) )
              {
                if ( stru_2AB6E78.value )
                {
                  v30 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                  if ( **(float **)&a3.l_.a3_.t_.low.x <= *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 12LL)
                    && *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 4LL) <= *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x
                                                                                    + 16LL)
                    && *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 8LL) <= *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x
                                                                                    + 20LL) )
                  {
                    *(G3D::Color3 *)&size.r = *RBX::Color::getColorByIndex(12);
                    size.a = 1.0;
                    LODWORD(onNavMeshReady.functor.obj_ptr) = *(_DWORD *)(v30 + 8);
                    onNavMeshReady.vtable = *(boost::detail::function::vtable_base **)v30;
                    *((_DWORD *)&onNavMeshReady.functor.data + 3) = *(_DWORD *)(v30 + 20);
                    *(void (**)(boost::detail::function::X *, int))((char *)&onNavMeshReady.functor.bound_memfunc_ptr.memfunc_ptr
                                                                  + 4) = *(void (**)(boost::detail::function::X *, int))(v30 + 12);
                    RBX::DrawAdorn::outlineBox(v91, (const RBX::AABox *)&onNavMeshReady, &size);
                  }
                }
                v31 = v104[1];
                if ( v104[1] == ptr[0] )
                {
                  std::vector<boost::shared_ptr<RBX::TileData>>::__push_back_slow_path<boost::shared_ptr<RBX::TileData> const&>(
                    (std::vector<boost::shared_ptr<RBX::TileData>> *)v104,
                    (const boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_);
                }
                else
                {
                  *(_QWORD *)v104[1] = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                  v32 = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                  v31[1] = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                  if ( v32 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v32 + 8), 1u);
                    v31 = v104[1];
                  }
                  v104[1] = v31 + 2;
                }
                v33 = v106;
                if ( (_QWORD)v106 == *((_QWORD *)&v106 + 1) )
                {
                  std::vector<boost::shared_ptr<RBX::TileData>>::__push_back_slow_path<boost::shared_ptr<RBX::TileData> const&>(
                    (std::vector<boost::shared_ptr<RBX::TileData>> *)&ptr[1],
                    (const boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_);
                }
                else
                {
                  *(_QWORD *)v106 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                  v34 = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                  *(_QWORD *)(v33 + 8) = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                  if ( v34 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v34 + 8), 1u);
                    v33 = v106;
                  }
                  *(_QWORD *)&v106 = v33 + 16;
                }
                v35 = (__m128)*(unsigned int *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 8LL);
                v35.m128_f32[0] = (float)(v35.m128_f32[0] + *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 20LL)) * 0.5;
                _mm_storel_ps(
                  (double *)&onNavMeshReady,
                  _mm_mul_ps(
                    _mm_add_ps(
                      (__m128)*(unsigned __int64 *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 12LL),
                      (__m128)(unsigned __int64)**(_QWORD **)&a3.l_.a3_.t_.low.x),
                    *(__m128 *)&stru_3EB1B0.x));
                LODWORD(onNavMeshReady.functor.obj_ptr) = v35.m128_i32[0];
                *(G3D::Vector2 *)v35.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)&onNavMeshReady);
                v118 = v35;
                *(G3D::Vector2 *)v35.m128_f32 = G3D::Vector3::xz(&translation);
                v36 = _mm_sub_ps(v118, v35);
                v37 = _mm_mul_ps(v36, v36);
                if ( (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0]) < 65536.0 )
                {
                  v38 = v103;
                  if ( (_QWORD)v103 == *((_QWORD *)&v103 + 1) )
                  {
                    std::vector<boost::shared_ptr<RBX::TileData>>::__push_back_slow_path<boost::shared_ptr<RBX::TileData> const&>(
                      (std::vector<boost::shared_ptr<RBX::TileData>> *)&v102[1],
                      (const boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_);
                  }
                  else
                  {
                    *(_QWORD *)v103 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                    v39 = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                    *(_QWORD *)(v38 + 8) = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                    if ( v39 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)(v39 + 8), 1u);
                      v38 = v103;
                    }
                    *(_QWORD *)&v103 = v38 + 16;
                  }
                }
              }
            }
            v40 = *(volatile signed __int32 **)&a3.l_.a3_.t_.low.z;
            if ( *(_QWORD *)&a3.l_.a3_.t_.low.z )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3.l_.a3_.t_.low.z + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
                if ( !_InterlockedSub(v40 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
              }
            }
            v22 = v116;
            v26 = v93;
          }
          if ( v25 == v27 || v25 < 0 && v25 == -v27 || v25 > 0 && v25 == 1 - v27 )
          {
            v28 = -v23;
          }
          else
          {
            v28 = v26;
            v26 = v23;
          }
          v25 += v28;
          v27 += v26;
          ++v24;
          v23 = v26;
          v26 = v28;
        }
        while ( v24 < v21 );
      }
    }
    else
    {
      v41 = (int)v99 >> 16;
      LODWORD(v109) = v17 >> 16;
      if ( (int)v99 >> 16 <= v17 >> 16 )
      {
        v93 = (__int16)v17;
        p_mtx = &this->tileGeometry.mtx_;
        v108 = (unsigned int)(__int16)v99;
        LODWORD(v107) = v108 - 1;
        do
        {
          v42 = v91;
          if ( (int)v108 <= v93 )
          {
            v43 = v99;
            v44 = v107;
            do
            {
              key.x = v43;
              key.y = v41;
              *(_OWORD *)&a3.l_.a3_.t_.low.x = 0;
              onNavMeshReady.vtable = (boost::detail::function::vtable_base *)p_mtx;
              onNavMeshReady.functor.data = 0;
              boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)&onNavMeshReady);
              *((_QWORD *)&onNavMeshReady.functor.data + 1) = &this->tileGeometry;
              *(_QWORD *)&size.r = 0;
              RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::fetch(
                &this->tileGeometry.value_,
                &key,
                (boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_,
                (size_t *)&size,
                1);
              if ( onNavMeshReady.functor.data )
                _InterlockedCompareExchange((volatile signed __int32 *)onNavMeshReady.vtable, 0, 1);
              v45 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
              if ( *(_QWORD *)&a3.l_.a3_.t_.low.x )
              {
                *(_OWORD *)&onNavMeshReady.vtable = 0x3F800000u;
                *(_OWORD *)(&onNavMeshReady.functor.data + 8) = 0x3F800000u;
                v95 = 1065353216;
                _mm_storel_ps((double *)&v96, (__m128)0LL);
                v97 = 0;
                if ( (*(unsigned __int8 (__fastcall **)(RBX::Adorn *, __int64, boost::function<void (dtNavMesh *)> *))(*(_QWORD *)v42 + 304LL))(
                       v42,
                       v45,
                       &onNavMeshReady) )
                {
                  if ( stru_2AB6E78.value )
                  {
                    v46 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                    if ( **(float **)&a3.l_.a3_.t_.low.x <= *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 12LL)
                      && *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 4LL) <= *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x
                                                                                      + 16LL)
                      && *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 8LL) <= *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x
                                                                                      + 20LL) )
                    {
                      *(G3D::Color3 *)&size.r = *RBX::Color::getColorByIndex(12);
                      size.a = 1.0;
                      LODWORD(onNavMeshReady.functor.obj_ptr) = *(_DWORD *)(v46 + 8);
                      onNavMeshReady.vtable = *(boost::detail::function::vtable_base **)v46;
                      *((_DWORD *)&onNavMeshReady.functor.data + 3) = *(_DWORD *)(v46 + 20);
                      *(void (**)(boost::detail::function::X *, int))((char *)&onNavMeshReady.functor.bound_memfunc_ptr.memfunc_ptr
                                                                    + 4) = *(void (**)(boost::detail::function::X *, int))(v46 + 12);
                      RBX::DrawAdorn::outlineBox(v91, (const RBX::AABox *)&onNavMeshReady, &size);
                    }
                  }
                  v47 = v104[1];
                  if ( v104[1] == ptr[0] )
                  {
                    std::vector<boost::shared_ptr<RBX::TileData>>::__push_back_slow_path<boost::shared_ptr<RBX::TileData> const&>(
                      (std::vector<boost::shared_ptr<RBX::TileData>> *)v104,
                      (const boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_);
                    v42 = v91;
                  }
                  else
                  {
                    *(_QWORD *)v104[1] = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                    v48 = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                    v47[1] = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                    if ( v48 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)(v48 + 8), 1u);
                      v47 = v104[1];
                    }
                    v104[1] = v47 + 2;
                    v42 = v91;
                  }
                  v49 = v106;
                  if ( (_QWORD)v106 == *((_QWORD *)&v106 + 1) )
                  {
                    std::vector<boost::shared_ptr<RBX::TileData>>::__push_back_slow_path<boost::shared_ptr<RBX::TileData> const&>(
                      (std::vector<boost::shared_ptr<RBX::TileData>> *)&ptr[1],
                      (const boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_);
                  }
                  else
                  {
                    *(_QWORD *)v106 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                    v50 = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                    *(_QWORD *)(v49 + 8) = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                    if ( v50 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)(v50 + 8), 1u);
                      v49 = v106;
                    }
                    *(_QWORD *)&v106 = v49 + 16;
                  }
                  v51 = (__m128)*(unsigned int *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 8LL);
                  v51.m128_f32[0] = (float)(v51.m128_f32[0] + *(float *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 20LL)) * 0.5;
                  _mm_storel_ps(
                    (double *)&onNavMeshReady,
                    _mm_mul_ps(
                      _mm_add_ps(
                        (__m128)*(unsigned __int64 *)(*(_QWORD *)&a3.l_.a3_.t_.low.x + 12LL),
                        (__m128)(unsigned __int64)**(_QWORD **)&a3.l_.a3_.t_.low.x),
                      *(__m128 *)&stru_3EB1B0.x));
                  LODWORD(onNavMeshReady.functor.obj_ptr) = v51.m128_i32[0];
                  *(G3D::Vector2 *)v51.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)&onNavMeshReady);
                  v115 = v51;
                  *(G3D::Vector2 *)v51.m128_f32 = G3D::Vector3::xz(&translation);
                  v52 = _mm_sub_ps(v115, v51);
                  v53 = _mm_mul_ps(v52, v52);
                  if ( (float)(_mm_shuffle_ps(v53, v53, 229).m128_f32[0] + v53.m128_f32[0]) < 65536.0 )
                  {
                    v54 = v103;
                    if ( (_QWORD)v103 == *((_QWORD *)&v103 + 1) )
                    {
                      std::vector<boost::shared_ptr<RBX::TileData>>::__push_back_slow_path<boost::shared_ptr<RBX::TileData> const&>(
                        (std::vector<boost::shared_ptr<RBX::TileData>> *)&v102[1],
                        (const boost::shared_ptr<RBX::TileData> *)&a3.l_.a3_);
                    }
                    else
                    {
                      *(_QWORD *)v103 = *(_QWORD *)&a3.l_.a3_.t_.low.x;
                      v55 = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                      *(_QWORD *)(v54 + 8) = *(_QWORD *)&a3.l_.a3_.t_.low.z;
                      if ( v55 )
                      {
                        _InterlockedAdd((volatile signed __int32 *)(v55 + 8), 1u);
                        v54 = v103;
                      }
                      *(_QWORD *)&v103 = v54 + 16;
                    }
                  }
                }
              }
              v56 = *(volatile signed __int32 **)&a3.l_.a3_.t_.low.z;
              if ( *(_QWORD *)&a3.l_.a3_.t_.low.z )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3.l_.a3_.t_.low.z + 8LL), 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
                  if ( !_InterlockedSub(v56 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
                }
              }
              ++v44;
              ++v43;
            }
            while ( v44 < v93 );
          }
        }
        while ( v41++ < (int)v109 );
      }
    }
    v58 = (boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *)v104[0];
    for ( p_mtx = (boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *)v104[1];
          v58 != p_mtx;
          v58 += 4 )
    {
      v59 = *(_QWORD **)&v58->sl.v;
      v60 = *(_QWORD *)(*(_QWORD *)&v58->sl.v + 120LL);
      if ( *(_QWORD *)(*(_QWORD *)&v58->sl.v + 128LL) != v60 )
      {
        v61 = 0;
        v62 = 0;
        v63 = 0;
        do
        {
          (*(void (__fastcall **)(RBX::Adorn *, __int64, __int64, __int64))(*(_QWORD *)v91 + 280LL))(
            v91,
            v62 + v60,
            3,
            v61 + v59[18]);
          v63 += 3LL;
          v60 = v59[15];
          v62 += 36;
          v61 += 48;
        }
        while ( v63 < 0xAAAAAAAAAAAAAAABLL * ((v59[16] - v60) >> 2) );
      }
    }
    v64 = (boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *)ptr[1];
    for ( p_mtx = (boost::synchronized_value<RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >,rbx::spin_mutex>::mutex_type *)v106;
          v64 != p_mtx;
          v64 += 4 )
    {
      v65 = *(_QWORD **)&v64->sl.v;
      v66 = *(_QWORD *)(*(_QWORD *)&v64->sl.v + 168LL);
      if ( *(_QWORD *)(*(_QWORD *)&v64->sl.v + 176LL) != v66 )
      {
        v67 = 0;
        v68 = 0;
        v69 = 0;
        do
        {
          (*(void (__fastcall **)(RBX::Adorn *, __int64, __int64, __int64))(*(_QWORD *)v91 + 280LL))(
            v91,
            v68 + v66,
            4,
            v67 + v65[24]);
          v69 += 4LL;
          v66 = v65[21];
          v68 += 48;
          v67 += 64;
        }
        while ( v69 < 0xAAAAAAAAAAAAAAABLL * ((v65[22] - v66) >> 2) );
      }
    }
    v70 = (char *)v102[1];
    v71 = (char *)v103;
    if ( v102[1] != (void *)v103 )
    {
      do
      {
        (*(void (__fastcall **)(RBX::Adorn *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v91 + 168LL))(
          v91,
          *(_QWORD *)(*(_QWORD *)v70 + 72LL),
          *(_QWORD *)(*(_QWORD *)v70 + 96LL),
          -1431655765 * (unsigned int)((*(_QWORD *)(*(_QWORD *)v70 + 80LL) - *(_QWORD *)(*(_QWORD *)v70 + 72LL)) >> 2));
        v70 += 16;
      }
      while ( v71 != v70 );
    }
    v72 = v90;
    if ( !_InterlockedSub(v90 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
      if ( !_InterlockedSub(v72 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
    }
    v73 = (char *)ptr[1];
    if ( ptr[1] )
    {
      v74 = (char *)v106;
      if ( (void *)v106 == ptr[1] )
      {
        v76 = ptr[1];
      }
      else
      {
        do
        {
          v75 = (volatile signed __int32 *)*((_QWORD *)v74 - 1);
          if ( v75 )
          {
            if ( !_InterlockedSub(v75 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
              if ( !_InterlockedSub(v75 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
            }
          }
          v74 -= 16;
        }
        while ( v73 != v74 );
        v76 = ptr[1];
      }
      *(_QWORD *)&v106 = v73;
      operator delete(v76);
    }
    v77 = (char *)v104[0];
    if ( v104[0] )
    {
      v78 = (char *)v104[1];
      if ( v104[1] == v104[0] )
      {
        v80 = v104[0];
      }
      else
      {
        do
        {
          v79 = (volatile signed __int32 *)*((_QWORD *)v78 - 1);
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          v78 -= 16;
        }
        while ( v77 != v78 );
        v80 = v104[0];
      }
      v104[1] = v77;
      operator delete(v80);
    }
    v81 = (char *)v102[1];
    if ( v102[1] )
    {
      v82 = (char *)v103;
      if ( (void *)v103 == v102[1] )
      {
        v84 = v102[1];
      }
      else
      {
        do
        {
          v83 = (volatile signed __int32 *)*((_QWORD *)v82 - 1);
          if ( v83 )
          {
            if ( !_InterlockedSub(v83 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 16LL))(v83);
              if ( !_InterlockedSub(v83 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
            }
          }
          v82 -= 16;
        }
        while ( v81 != v82 );
        v84 = v102[1];
      }
      *(_QWORD *)&v103 = v81;
      operator delete(v84);
    }
    v85 = (char *)v101[0];
    if ( v101[0] )
    {
      v86 = (char *)v101[1];
      if ( v101[1] == v101[0] )
      {
        v88 = v101[0];
      }
      else
      {
        do
        {
          v87 = (volatile signed __int32 *)*((_QWORD *)v86 - 1);
          if ( v87 && !_InterlockedSub(v87 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 16LL))(v87);
            if ( !_InterlockedSub(v87 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
          }
          v86 -= 16;
        }
        while ( v85 != v86 );
        v88 = v101[0];
      }
      v101[1] = v85;
      operator delete(v88);
    }
  }
}


// Address: 0x1ece550 | Name: _ZN3RBX19NavigationDebugDraw28createDebugGeometryForRegionEP9dtNavMeshNS_7ExtentsE
void __fastcall RBX::NavigationDebugDraw::createDebugGeometryForRegion(
        RBX::NavigationDebugDraw *this,
        dtNavMesh *navMesh,
        const RBX::Extents region)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  unsigned int v5; // edx
  int v6; // eax
  int v7; // edi
  int v8; // ebp
  unsigned int v9; // ebp
  RBX::NavigationDebugDraw *v10; // rcx
  int v11; // r12d
  boost::details::PODptr<unsigned long>::size_type v12; // r15
  unsigned int v13; // ebx
  int v14; // r13d
  __int64 v15; // rsi
  int v16; // r14d
  RBX::NavigationDebugDraw *x; // rsi
  dtTilePolyRef v18; // rax
  unsigned int v19; // ebp
  int v20; // ebx
  volatile signed __int32 *v21; // rbp
  char v22; // di
  __int64 v23; // rcx
  _QWORD *p_next; // rsi
  boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > *i; // rsi
  size_t hash; // rbp
  volatile signed __int32 *v27; // rbp
  boost::detail::sp_counted_base *v28; // rbp
  __int64 v29; // rdx
  int v30; // eax
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *p_value; // rbx
  rbx::spin_mutex *p_mtx; // r14
  unsigned int v33; // r15d
  __int64 v34; // r13
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *p_size; // rsi
  dtTilePolyRef TileRefAt; // rax
  __int64 px; // rcx
  unsigned int v38; // r12d
  volatile signed __int32 *v39; // rbp
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer node; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  RBX::NavigationTile::Id v42; // [rsp+8h] [rbp-D0h]
  unsigned int v43; // [rsp+8h] [rbp-D0h]
  G3D::Vector2int16 key; // [rsp+Ch] [rbp-CCh] BYREF
  boost::unique_lock<rbx::spin_mutex> v45; // [rsp+10h] [rbp-C8h] BYREF
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *v46; // [rsp+20h] [rbp-B8h]
  RBX::NavigationDebugDraw *v47; // [rsp+28h] [rbp-B0h]
  unsigned int category; // [rsp+34h] [rbp-A4h]
  size_t size; // [rsp+38h] [rbp-A0h] BYREF
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter miter; // [rsp+40h] [rbp-98h] BYREF
  volatile signed __int32 *v51; // [rsp+48h] [rbp-90h]
  int v52; // [rsp+54h] [rbp-84h]
  dtNavMesh *v53; // [rsp+58h] [rbp-80h]
  unsigned int v54; // [rsp+64h] [rbp-74h]
  RBX::NavigationDebugDraw *v55; // [rsp+68h] [rbp-70h]
  boost::shared_ptr<RBX::TileData> result; // [rsp+70h] [rbp-68h] BYREF
  __int64 v57; // [rsp+80h] [rbp-58h]
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *v58; // [rsp+88h] [rbp-50h]
  rbx::spin_mutex *v59; // [rsp+90h] [rbp-48h]
  unsigned int v60; // [rsp+98h] [rbp-40h]
  int v61; // [rsp+9Ch] [rbp-3Ch]
  int v62; // [rsp+A0h] [rbp-38h]
  int v63; // [rsp+A4h] [rbp-34h]

  v53 = navMesh;
  v55 = this;
  category = RBX::Memory::setCurrentCategory(dword_2AB6F7C);
  v3 = (unsigned int)RBX::NavigationTile::worldToTileId(&region.low);
  v42 = RBX::NavigationTile::worldToTileId(&region.high);
  v4 = WORD1(v3);
  v57 = v3;
  if ( !stru_2AB6F68.value )
  {
    v54 = HIWORD(*(unsigned int *)&v42);
    if ( SWORD1(v3) > v42.y )
      goto LABEL_92;
    v52 = (int)v57 >> 16;
    LODWORD(v47) = (__int16)v57;
    p_value = &v55->tileGeometry.value_;
    p_mtx = &v55->tileGeometry.mtx_;
LABEL_61:
    v33 = (unsigned int)v47;
    if ( (__int16)v57 > v42.x )
      goto LABEL_91;
LABEL_62:
    LOWORD(size) = v33;
    v34 = v4;
    WORD1(size) = v4;
    result = 0;
    v45.m = p_mtx;
    v45.is_locked = 0;
    boost::unique_lock<rbx::spin_mutex>::lock(&v45);
    v46 = p_value;
    miter.node_ = 0;
    RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::fetch(
      p_value,
      (const G3D::Vector2int16 *)&size,
      &result,
      (size_t *)&miter,
      1);
    if ( v45.is_locked )
      _InterlockedCompareExchange(&v45.m->sl.v, 0, 1);
    p_size = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *)v33;
    TileRefAt = dtNavMesh::getTileRefAt(v53, v33, v52, 0);
    px = (__int64)result.px;
    if ( TileRefAt.tile )
    {
      v38 = *((_DWORD *)&TileRefAt + 2);
      if ( !result.px || v53->debugForceRedraw || *((_DWORD *)result.px + 54) != *((_DWORD *)&TileRefAt + 2) >> 20 )
      {
        RBX::NavigationDebugDraw::createDebugGeometryForTile(
          (RBX::NavigationDebugDraw *)v33,
          v53,
          (const RBX::NavigationTile::Id *)&size,
          &result);
        *((_DWORD *)&miter.node_[6].value_base_.data_.data_.align_ + 2) = v38 >> 20;
        v45.m = p_mtx;
        v45.is_locked = 0;
        boost::unique_lock<rbx::spin_mutex>::lock(&v45);
        v46 = p_value;
        p_size = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *)&size;
        (*((void (__fastcall **)(RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *, size_t *, RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *, signed __int64))p_value->_vptr$LRUCache
         + 3))(
          p_value,
          &size,
          &miter,
          (char *)miter.node_[5].next_
        + miter.node_[4].hash_
        + (char *)miter.node_[2].next_
        + miter.node_[1].hash_
        - *((_QWORD *)&miter.node_->value_base_.data_.data_.align_ + 1)
        - *(_QWORD *)miter.node_[1].value_base_.data_.data_.buf
        + *((_QWORD *)&miter.node_[2].value_base_.data_.data_.align_ + 1)
        - miter.node_[2].hash_
        + *(_QWORD *)miter.node_[3].value_base_.data_.data_.buf
        - (char *)miter.node_[3].next_
        - *((_QWORD *)&miter.node_[3].value_base_.data_.data_.align_ + 1)
        - *(_QWORD *)miter.node_[4].value_base_.data_.data_.buf
        + *((_QWORD *)&miter.node_[5].value_base_.data_.data_.align_ + 1)
        - miter.node_[5].hash_
        + *(_QWORD *)miter.node_[6].value_base_.data_.data_.buf
        - (char *)miter.node_[6].next_);
        if ( v45.is_locked )
        {
          px = (__int64)v45.m;
          *((_QWORD *)&TileRefAt + 1) = 0;
          _InterlockedCompareExchange(&v45.m->sl.v, 0, 1);
        }
        v39 = v51;
        if ( v51 )
        {
          if ( !_InterlockedSub(v51 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
            if ( !_InterlockedSub(v39 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
          }
        }
      }
      goto LABEL_86;
    }
    if ( !result.px )
      goto LABEL_86;
    v45.m = p_mtx;
    v45.is_locked = 0;
    boost::unique_lock<rbx::spin_mutex>::lock(&v45);
    v46 = p_value;
    if ( !v55->tileGeometry.value_.index.table_.size_
      || (px = v55->tileGeometry.value_.index.table_.bucket_count_ - 1,
          *((_QWORD *)&TileRefAt + 1) = px
                                      & (2147483649u
                                       * ((21
                                         * ((265
                                           * ((~((__int16)size + (__int64)(WORD1(size) << 16))
                                             + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21))
                                            ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16))
                                                                + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24)))
                                          ^ ((265
                                            * ((~((__int16)size + (__int64)(WORD1(size) << 16))
                                              + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21))
                                             ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16))
                                                                 + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24))) >> 14)))
                                        ^ ((21
                                          * ((265
                                            * ((~((__int16)size + (__int64)(WORD1(size) << 16))
                                              + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21))
                                             ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16))
                                                                 + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24)))
                                           ^ ((265
                                             * ((~((__int16)size + (__int64)(WORD1(size) << 16))
                                               + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21))
                                              ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16))
                                                                  + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24))) >> 14))) >> 28))),
          (p_size = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *)v55->tileGeometry.value_.index.table_.buckets_[*((_QWORD *)&TileRefAt + 1)].next_) == 0)
      || (p_size = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *)p_size->node_) == 0 )
    {
LABEL_83:
      miter.node_ = 0;
      goto LABEL_84;
    }
    while ( 1 )
    {
      node = p_size[1].node_;
      if ( node == (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer)(2147483649u * ((21 * ((265 * ((~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24))) ^ ((265 * ((~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24))) >> 14))) ^ ((21 * ((265 * ((~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24))) ^ ((265 * ((~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) ^ ((unsigned __int64)(~((__int16)size + (__int64)(WORD1(size) << 16)) + (((__int16)size + (__int64)(WORD1(size) << 16)) << 21)) >> 24))) >> 14))) >> 28))) )
      {
        if ( (_DWORD)size == LODWORD(p_size[2].node_) )
        {
          miter.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer)p_size;
          p_size = &miter;
          RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
            p_value,
            &miter);
LABEL_84:
          if ( v45.is_locked )
          {
            px = (__int64)v45.m;
            *((_QWORD *)&TileRefAt + 1) = 0;
            _InterlockedCompareExchange(&v45.m->sl.v, 0, 1);
          }
LABEL_86:
          pi = result.pn.pi_;
          if ( result.pn.pi_ )
          {
            if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *, _QWORD, __int64))pi->_vptr$sp_counted_base
               + 2))(
                pi,
                p_size,
                *((_QWORD *)&TileRefAt + 1),
                px);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v33 = (__int16)(v33 + 1);
          v4 = v34;
          if ( (__int16)v33 > v42.x )
          {
LABEL_91:
            v4 = (unsigned int)(v4 + 1);
            v52 = (__int16)v4;
            if ( (__int16)v4 > (__int16)v54 )
              goto LABEL_92;
            goto LABEL_61;
          }
          goto LABEL_62;
        }
      }
      else if ( (px & (unsigned __int64)node) != *((_QWORD *)&TileRefAt + 1) )
      {
        goto LABEL_83;
      }
      p_size = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *)p_size->node_;
      if ( !p_size )
        goto LABEL_83;
    }
  }
  v5 = WORD1(v3);
  v7 = (*(int *)&v42 >> 16) - ((int)v3 >> 16);
  v8 = v42.x - (__int16)v3;
  v6 = v8;
  if ( v8 < v7 )
    v8 = v7;
  v9 = v8 * v8;
  if ( v9 )
  {
    v63 = v6 / -2;
    v61 = v7 / -2;
    v62 = v6 / 2;
    v57 = (unsigned int)(v6 / 2 + v57);
    v52 = v7 / 2;
    LODWORD(v10) = v7 / 2 + v5;
    v58 = &v55->tileGeometry.value_;
    v59 = &v55->tileGeometry.mtx_;
    v11 = -1;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    LODWORD(v15) = 0;
    v16 = 0;
    v47 = (RBX::NavigationDebugDraw *)(unsigned int)v10;
    v60 = v9;
    do
    {
      if ( v16 > v52 || v14 < v63 || v14 > v62 || v16 < v61 )
        goto LABEL_50;
      v43 = v15;
      key.y = (_WORD)v10 + v16;
      key.x = v57 + v14;
      size = 0;
      result = 0;
      v45.m = v59;
      v45.is_locked = 0;
      boost::unique_lock<rbx::spin_mutex>::lock(&v45);
      v46 = v58;
      RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::fetch(
        v58,
        &key,
        &result,
        &size,
        1);
      if ( v45.is_locked )
        _InterlockedCompareExchange(&v45.m->sl.v, 0, 1);
      x = (RBX::NavigationDebugDraw *)(unsigned int)key.x;
      v18 = dtNavMesh::getTileRefAt(v53, (const int)x, key.y, 0);
      v54 = v13;
      if ( v18.tile )
      {
        v19 = *((_DWORD *)&v18 + 2);
        if ( result.px && !v53->debugForceRedraw && *((_DWORD *)result.px + 54) == *((_DWORD *)&v18 + 2) >> 20 )
        {
          v20 = v11;
          v12 += size;
          goto LABEL_42;
        }
        v18 = (dtTilePolyRef)RBX::NavigationDebugDraw::createDebugGeometryForTile(x, v53, &key, &result);
        v18.tile = (dtMeshTile *)miter.node_;
        *((_DWORD *)&miter.node_[6].value_base_.data_.data_.align_ + 2) = v19 >> 20;
        v12 = v18.tile[1].linkPool.list.sz
            + (char *)v18.tile[1].detailMeshes
            + (unsigned __int64)v18.tile[1].polys
            + *(_QWORD *)&v18.tile->dataSize
            + (char *)v18.tile->bvTree
            + v18.tile->linkPool.max_size
            + v18.tile->linkPool.requested_size
            + (char *)v18.tile->linkPool.first
            + v12
            - (char *)v18.tile->links
            - (unsigned __int64)v18.tile->linkPool.list.ptr
            - v18.tile->linkPool.next_size
            - (char *)v18.tile->detailVerts
            - (unsigned __int64)v18.tile->offMeshCons
            - *(_QWORD *)&v18.tile->salt
            - (char *)v18.tile[1].verts
            - (unsigned __int64)v18.tile[1].linkPool.first;
        if ( v12 <= dword_28691C0 )
        {
          v45.m = v59;
          v45.is_locked = 0;
          boost::unique_lock<rbx::spin_mutex>::lock(&v45);
          v46 = v58;
          (*((void (__fastcall **)(RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *, G3D::Vector2int16 *, RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *, signed __int64))v58->_vptr$LRUCache
           + 3))(
            v58,
            &key,
            &miter,
            (char *)miter.node_[5].next_
          + miter.node_[4].hash_
          + (char *)miter.node_[2].next_
          + miter.node_[1].hash_
          - *((_QWORD *)&miter.node_->value_base_.data_.data_.align_ + 1)
          - *(_QWORD *)miter.node_[1].value_base_.data_.data_.buf
          + *((_QWORD *)&miter.node_[2].value_base_.data_.data_.align_ + 1)
          - miter.node_[2].hash_
          + *(_QWORD *)miter.node_[3].value_base_.data_.data_.buf
          - (char *)miter.node_[3].next_
          - *((_QWORD *)&miter.node_[3].value_base_.data_.data_.align_ + 1)
          - *(_QWORD *)miter.node_[4].value_base_.data_.data_.buf
          + *((_QWORD *)&miter.node_[5].value_base_.data_.data_.align_ + 1)
          - miter.node_[5].hash_
          + *(_QWORD *)miter.node_[6].value_base_.data_.data_.buf
          - (char *)miter.node_[6].next_);
          if ( v45.is_locked )
          {
            *((_QWORD *)&v18 + 1) = 0;
            _InterlockedCompareExchange(&v45.m->sl.v, 0, 1);
          }
          v20 = v11;
          v27 = v51;
          if ( v51 )
          {
            if ( !_InterlockedSub(v51 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
              if ( !_InterlockedSub(v27 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
LABEL_42:
          v22 = 1;
LABEL_44:
          v10 = v47;
          v15 = v43;
          goto LABEL_45;
        }
        v20 = v11;
        v21 = v51;
        v10 = v47;
        v15 = v43;
        if ( v51 )
        {
          if ( !_InterlockedSub(v51 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, RBX::NavigationDebugDraw *))(*(_QWORD *)v21 + 16LL))(
              v21,
              v43,
              *((_QWORD *)&v18 + 1),
              v10);
            v15 = v43;
            v10 = v47;
            if ( !_InterlockedSub(v21 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, RBX::NavigationDebugDraw *))(*(_QWORD *)v21 + 24LL))(
                v21,
                v43,
                *((_QWORD *)&v18 + 1),
                v10);
              v15 = v43;
              v10 = v47;
            }
          }
        }
        v22 = 0;
      }
      else
      {
        v22 = 1;
        if ( !result.px )
        {
          v20 = v11;
          goto LABEL_44;
        }
        v45.m = v59;
        v45.is_locked = 0;
        boost::unique_lock<rbx::spin_mutex>::lock(&v45);
        v46 = v58;
        if ( v55->tileGeometry.value_.index.table_.size_ )
        {
          v23 = v55->tileGeometry.value_.index.table_.bucket_count_ - 1;
          *((_QWORD *)&v18 + 1) = v23
                                & (2147483649u
                                 * ((21
                                   * ((265
                                     * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                       + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                                      ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                          + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24)))
                                    ^ ((265
                                      * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                        + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                                       ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                           + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24))) >> 14)))
                                  ^ ((21
                                    * ((265
                                      * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                        + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                                       ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                           + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24)))
                                     ^ ((265
                                       * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                         + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                                        ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                            + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24))) >> 14))) >> 28)));
          p_next = &v55->tileGeometry.value_.index.table_.buckets_[*((_QWORD *)&v18 + 1)].next_->next_;
          if ( p_next )
          {
            for ( i = (boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > *)*p_next;
                  i;
                  i = (boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > *)i->next_ )
            {
              hash = i->hash_;
              if ( hash == 2147483649u
                         * ((21
                           * ((265
                             * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                               + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                              ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                  + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24)))
                            ^ ((265
                              * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                               ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                   + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24))) >> 14)))
                          ^ ((21
                            * ((265
                              * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                               ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                   + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24)))
                             ^ ((265
                               * ((~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                 + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21))
                                ^ ((unsigned __int64)(~(key.x + (__int64)((unsigned __int16)key.y << 16))
                                                    + ((key.x + (__int64)((unsigned __int16)key.y << 16)) << 21)) >> 24))) >> 14))) >> 28)) )
              {
                if ( key == *(_DWORD *)i->value_base_.data_.data_.buf )
                {
                  miter.node_ = i;
                  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
                    v58,
                    &miter);
                  goto LABEL_33;
                }
              }
              else if ( (v23 & hash) != *((_QWORD *)&v18 + 1) )
              {
                break;
              }
            }
          }
        }
        miter.node_ = 0;
LABEL_33:
        v20 = v11;
        if ( v45.is_locked )
        {
          *((_QWORD *)&v18 + 1) = 0;
          _InterlockedCompareExchange(&v45.m->sl.v, 0, 1);
        }
        v10 = v47;
        v15 = v43;
        v22 = 1;
      }
LABEL_45:
      v28 = result.pn.pi_;
      if ( result.pn.pi_ )
      {
        if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, _QWORD, RBX::NavigationDebugDraw *))v28->_vptr$sp_counted_base
           + 2))(
            v28,
            v15,
            *((_QWORD *)&v18 + 1),
            v10);
          LODWORD(v15) = v43;
          v10 = v47;
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, _QWORD, __int64, RBX::NavigationDebugDraw *))v28->_vptr$sp_counted_base
             + 3))(
              v28,
              v43,
              v29,
              v10);
            LODWORD(v15) = v43;
            LOWORD(v10) = (_WORD)v47;
          }
        }
      }
      v9 = v60;
      v11 = v20;
      v13 = v54;
      if ( !v22 )
        break;
LABEL_50:
      if ( v14 == v16 || v14 < 0 && v14 == -v16 || v14 > 0 && v14 == 1 - v16 )
      {
        v30 = -v11;
      }
      else
      {
        v30 = v15;
        LODWORD(v15) = v11;
      }
      v14 += v30;
      v16 += v15;
      ++v13;
      v11 = v15;
      LODWORD(v15) = v30;
    }
    while ( v13 < v9 );
  }
LABEL_92:
  v53->debugForceRedraw = 0;
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1ecf110 | Name: _ZN3RBX19NavigationDebugDraw26createDebugGeometryForTileEP9dtNavMeshRKN3G3D12Vector2int16ERKN5boost10shared_ptrINS_8TileDataEEE
double **__fastcall RBX::NavigationDebugDraw::createDebugGeometryForTile(
        double **a1,
        RBX::NavigationDebugDraw *this,
        dtNavMesh *navMesh,
        const RBX::NavigationTile::Id *tileId,
        const boost::shared_ptr<RBX::TileData> *oldData,
        double a6,
        float a7)
{
  _QWORD *px; // rcx
  double *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rbp
  double *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  volatile signed __int32 *v18; // rbp
  double *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  volatile signed __int32 *v22; // rbp
  double *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  volatile signed __int32 *v26; // rbp
  const rcHeightfield *v27; // rsi
  const rcCompactHeightfield *v28; // rsi
  const rcContourSet *v29; // rsi
  const rcCompactHeightfield *v30; // rsi
  const rcPolyMesh *v31; // rsi
  unsigned __int8 v32; // r14
  const dtNavMeshQuery *v33; // r13
  boost::detail::sp_counted_base *pi; // rax
  const dtMeshTile_0 **v35; // rbp
  const dtMeshTile_0 **v36; // r12
  __int64 v37; // rax
  bool v38; // cl
  double *v39; // rdx
  boost::details::PODptr<unsigned long>::size_type v40; // rsi
  boost::pool<dtMeshTileAllocator>::size_type v41; // rsi
  boost::pool<dtMeshTileAllocator>::size_type v42; // rsi
  double *v43; // rdx
  boost::pool<dtMeshTileAllocator>::size_type v44; // rsi
  boost::pool<dtMeshTileAllocator>::size_type v45; // rsi
  double v46; // rsi
  bool v47; // zf
  __int64 v48; // rdx
  __m128 v49; // xmm0
  __m128 v50; // xmm4
  float v51; // xmm5_4
  float v52; // xmm6_4
  float v53; // xmm7_4
  __m128 v54; // xmm2
  __m128 v55; // xmm3
  __m128 v56; // xmm2
  float v57; // xmm3_4
  __m128 v58; // xmm0
  float v59; // xmm1_4
  unsigned __int64 v60; // rcx
  __int64 i; // rdx
  __int64 v62; // rsi
  __m128 v63; // xmm4
  __m128 v64; // xmm2
  float v65; // xmm5_4
  float v66; // xmm6_4
  __m128 v67; // xmm0
  __m128 v68; // xmm4
  double *v69; // rax
  volatile signed __int32 *v71; // [rsp+8h] [rbp-130h]
  dtNavMesh ptr; // [rsp+10h] [rbp-128h] BYREF
  __int128 v73; // [rsp+B8h] [rbp-80h]
  __int128 v74; // [rsp+C8h] [rbp-70h]
  __int128 v75; // [rsp+D8h] [rbp-60h]
  __int128 v76; // [rsp+E8h] [rbp-50h]
  __int128 v77; // [rsp+F8h] [rbp-40h]

  boost::make_shared<RBX::TileData>();
  px = oldData->px;
  if ( oldData->px )
  {
    v11 = *a1;
    v12 = px[28];
    v13 = px[29];
    if ( v13 )
      _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
    *((_QWORD *)v11 + 28) = v12;
    v14 = (volatile signed __int32 *)*((_QWORD *)v11 + 29);
    *((_QWORD *)v11 + 29) = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::NavigationDebugDraw *))(*(_QWORD *)v14 + 16LL))(
          v14,
          this);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = *a1;
    v16 = *((_QWORD *)oldData->px + 30);
    v17 = *((_QWORD *)oldData->px + 31);
    if ( v17 )
      _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
    *((_QWORD *)v15 + 30) = v16;
    v18 = (volatile signed __int32 *)*((_QWORD *)v15 + 31);
    *((_QWORD *)v15 + 31) = v17;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::NavigationDebugDraw *))(*(_QWORD *)v18 + 16LL))(
          v18,
          this);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = *a1;
    v20 = *((_QWORD *)oldData->px + 32);
    v21 = *((_QWORD *)oldData->px + 33);
    if ( v21 )
      _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
    *((_QWORD *)v19 + 32) = v20;
    v22 = (volatile signed __int32 *)*((_QWORD *)v19 + 33);
    *((_QWORD *)v19 + 33) = v21;
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::NavigationDebugDraw *))(*(_QWORD *)v22 + 16LL))(
          v22,
          this);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v23 = *a1;
    v24 = *((_QWORD *)oldData->px + 34);
    v25 = *((_QWORD *)oldData->px + 35);
    if ( v25 )
      _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 1u);
    *((_QWORD *)v23 + 34) = v24;
    v26 = (volatile signed __int32 *)*((_QWORD *)v23 + 35);
    *((_QWORD *)v23 + 35) = v25;
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::NavigationDebugDraw *))(*(_QWORD *)v26 + 16LL))(
          v26,
          this);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
  }
  ptr.m_tilePool.first = &off_29A3670;
  v77 = 0;
  v76 = 0;
  v75 = 0;
  v74 = 0;
  v73 = 0;
  memset(&ptr.m_tilePool.list.sz, 0, 112);
  if ( stru_2AB6E90.value )
  {
    v27 = (const rcHeightfield *)*((_QWORD *)*a1 + 28);
    if ( v27 )
      duDebugDrawHeightfieldWalkable((duDebugDraw *)&ptr.m_tilePool, v27);
  }
  if ( stru_2AB6EA8.value )
  {
    v28 = (const rcCompactHeightfield *)*((_QWORD *)*a1 + 30);
    if ( v28 )
      duDebugDrawCompactHeightfieldSolid((duDebugDraw *)&ptr.m_tilePool, v28);
  }
  if ( stru_2AB6EF0.value )
  {
    v29 = (const rcContourSet *)*((_QWORD *)*a1 + 32);
    if ( v29 )
      duDebugDrawContours((duDebugDraw *)&ptr.m_tilePool, v29, a7);
  }
  if ( stru_2AB6EC0.value )
  {
    v30 = (const rcCompactHeightfield *)*((_QWORD *)*a1 + 30);
    if ( v30 )
      duDebugDrawCompactHeightfieldRegions((duDebugDraw *)&ptr.m_tilePool, v30);
  }
  if ( stru_2AB6ED8.value )
  {
    v31 = (const rcPolyMesh *)*((_QWORD *)*a1 + 34);
    if ( v31 )
      duDebugDrawPolyMesh((duDebugDraw *)&ptr.m_tilePool, v31);
  }
  if ( navMesh && stru_2AB6F08.value )
  {
    *(_QWORD *)&ptr.m_orig[1] = tileId;
    v32 = (3 - !stru_2AB6F20.value) | 8;
    if ( !stru_2AB6F38.value )
      v32 = 3 - !stru_2AB6F20.value;
    if ( stru_2AB6F50.value )
    {
      v33 = (const dtNavMeshQuery *)navMesh->debugQuery.px;
      pi = navMesh->debugQuery.pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
    }
    else
    {
      v33 = 0;
      pi = 0;
    }
    v71 = (volatile signed __int32 *)pi;
    dtNavMesh::getTilesAt(&ptr, (int)navMesh, (__int16)**(_WORD **)&ptr.m_orig[1]);
    v35 = *(const dtMeshTile_0 ***)ptr.m_params.orig;
    v36 = *(const dtMeshTile_0 ***)&ptr.m_params.orig[2];
    if ( *(_QWORD *)ptr.m_params.orig != *(_QWORD *)&ptr.m_params.orig[2] )
    {
      *(_QWORD *)&ptr.m_tileWidth = navMesh;
      do
      {
        if ( *v35 )
          duDebugDrawNavMeshTile((duDebugDraw *)&ptr.m_tilePool, v33, *v35, v32);
        ++v35;
      }
      while ( v36 != v35 );
      v35 = *(const dtMeshTile_0 ***)ptr.m_params.orig;
      navMesh = *(dtNavMesh **)&ptr.m_tileWidth;
    }
    tileId = *(const RBX::NavigationTile::Id **)&ptr.m_orig[1];
    if ( v35 )
    {
      *(_QWORD *)&ptr.m_params.orig[2] = v35;
      operator delete(v35);
    }
    if ( v71 )
    {
      if ( !_InterlockedSub(v71 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
        if ( !_InterlockedSub(v71 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
      }
    }
  }
  v37 = 0;
  v38 = 0;
  do
  {
    v39 = *a1;
    v40 = *(_QWORD *)&(*a1)[v37 + 3];
    v39[v37 + 3] = *(double *)((char *)&ptr.m_tilePool.list.sz + v37 * 8);
    *(boost::details::PODptr<unsigned long>::size_type *)((char *)&ptr.m_tilePool.list.sz + v37 * 8) = v40;
    v41 = *(_QWORD *)&v39[v37 + 4];
    v39[v37 + 4] = *(double *)((char *)&ptr.m_tilePool.requested_size + v37 * 8);
    *(const boost::pool<dtMeshTileAllocator>::size_type *)((char *)&ptr.m_tilePool.requested_size + v37 * 8) = v41;
    v42 = *(_QWORD *)&v39[v37 + 5];
    v39[v37 + 5] = *(double *)((char *)&ptr.m_tilePool.next_size + v37 * 8);
    *(boost::pool<dtMeshTileAllocator>::size_type *)((char *)&ptr.m_tilePool.next_size + v37 * 8) = v42;
    v43 = *a1;
    v44 = *(_QWORD *)&(*a1)[v37 + 6];
    v43[v37 + 6] = *(double *)((char *)&ptr.m_tilePool.start_size + v37 * 8);
    *(boost::pool<dtMeshTileAllocator>::size_type *)((char *)&ptr.m_tilePool.start_size + v37 * 8) = v44;
    v45 = *(_QWORD *)&v43[v37 + 7];
    v43[v37 + 7] = *(double *)((char *)&ptr.m_tilePool.max_size + v37 * 8);
    *(boost::pool<dtMeshTileAllocator>::size_type *)((char *)&ptr.m_tilePool.max_size + v37 * 8) = v45;
    v46 = v43[v37 + 8];
    v43[v37 + 8] = *(double *)(&ptr.m_tileMap.table_.current_ + v37 * 8);
    *(double *)(&ptr.m_tileMap.table_.current_ + v37 * 8) = v46;
    v47 = !v38;
    v38 = 1;
    if ( v47 )
      v38 = *(_QWORD *)&(*a1)[v37 + 4] != *(_QWORD *)&(*a1)[v37 + 3];
    v37 += 6;
  }
  while ( v37 != 24 );
  if ( v38 && navMesh != 0 )
  {
    dtNavMesh::getTilesAt(&ptr, (int)navMesh, tileId->x);
    if ( *(_QWORD *)ptr.m_params.orig == *(_QWORD *)&ptr.m_params.orig[2] )
    {
      v56 = *(__m128 *)&stru_3E61A0.x;
      v57 = 3.4028235e38;
      v58 = (__m128)xmmword_3E7600;
      v59 = -3.4028235e38;
    }
    else
    {
      v48 = ***(_QWORD ***)ptr.m_params.orig;
      v49 = (__m128)*(unsigned int *)(v48 + 72);
      v50 = (__m128)*(unsigned int *)(v48 + 76);
      v51 = *(float *)(v48 + 84);
      v52 = *(float *)(v48 + 88);
      v53 = *(float *)(v48 + 92);
      v54 = v49;
      v54.m128_f32[0] = fminf(v49.m128_f32[0], v51);
      v55 = v50;
      v55.m128_f32[0] = fminf(v50.m128_f32[0], v52);
      v56 = _mm_unpacklo_ps(v54, v55);
      v57 = fminf(*(float *)(v48 + 80), v53);
      v49.m128_f32[0] = fmaxf(v49.m128_f32[0], v51);
      v50.m128_f32[0] = fmaxf(v50.m128_f32[0], v52);
      v58 = _mm_unpacklo_ps(v49, v50);
      v59 = fmaxf(*(float *)(v48 + 80), v53);
      v60 = (__int64)(*(_QWORD *)&ptr.m_params.orig[2] - *(_QWORD *)ptr.m_params.orig) >> 3;
      if ( v60 >= 2 )
      {
        for ( i = 1; i != v60; ++i )
        {
          v62 = **(_QWORD **)(*(_QWORD *)ptr.m_params.orig + 8 * i);
          v63 = (__m128)*(unsigned __int64 *)(v62 + 72);
          v64 = _mm_min_ps(v56, v63);
          v65 = *(float *)(v62 + 80);
          v66 = *(float *)(v62 + 92);
          v67 = _mm_max_ps(v58, v63);
          v68 = (__m128)*(unsigned __int64 *)(v62 + 84);
          v56 = _mm_min_ps(v64, v68);
          v57 = fminf(fminf(v57, v65), v66);
          v58 = _mm_max_ps(v67, v68);
          v59 = fmaxf(fmaxf(v59, v65), v66);
        }
      }
    }
    v69 = *a1;
    _mm_storel_ps(*a1, v56);
    *((float *)v69 + 2) = v57;
    _mm_storel_ps((double *)((char *)v69 + 12), v58);
    *((float *)v69 + 5) = v59;
    if ( *(_QWORD *)ptr.m_params.orig )
    {
      *(_QWORD *)&ptr.m_params.orig[2] = *(_QWORD *)ptr.m_params.orig;
      operator delete(*(void **)ptr.m_params.orig);
    }
  }
  RBX::RecastDetourDebugDrawProxy::~RecastDetourDebugDrawProxy((RBX::RecastDetourDebugDrawProxy *)&ptr.m_tilePool);
  return a1;
}


// Address: 0x1ecfb00 | Name: _ZN3RBX26RecastDetourDebugDrawProxyD2Ev
void __fastcall RBX::RecastDetourDebugDrawProxy::~RecastDetourDebugDrawProxy(RBX::RecastDetourDebugDrawProxy *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi

  *(_QWORD *)this = &off_29A3670;
  v2 = (void *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    *((_QWORD *)this + 24) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    *((_QWORD *)this + 18) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    *((_QWORD *)this + 15) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    *((_QWORD *)this + 12) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    *((_QWORD *)this + 9) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 5);
  if ( v8 )
  {
    *((_QWORD *)this + 6) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    *((_QWORD *)this + 3) = v9;
    operator delete(v9);
  }
  duDebugDraw::~duDebugDraw((duDebugDraw *)this);
}


// Address: 0x1ecfc90 | Name: _ZN3RBX26RecastDetourDebugDrawProxyD0Ev
void __fastcall RBX::RecastDetourDebugDrawProxy::~RecastDetourDebugDrawProxy(RBX::RecastDetourDebugDrawProxy *this)
{
  RBX::RecastDetourDebugDrawProxy::~RecastDetourDebugDrawProxy(this);
  operator delete(this);
}


// Address: 0x1ecfcb0 | Name: _ZN3RBX26RecastDetourDebugDrawProxy9depthMaskEb
void __fastcall RBX::RecastDetourDebugDrawProxy::depthMask(RBX::RecastDetourDebugDrawProxy *this, bool state)
{
  ;
}


// Address: 0x1ecfcc0 | Name: _ZN3RBX26RecastDetourDebugDrawProxy7textureEb
void __fastcall RBX::RecastDetourDebugDrawProxy::texture(RBX::RecastDetourDebugDrawProxy *this, bool state)
{
  ;
}


// Address: 0x1ed0e30 | Name: _ZN3RBX8TileDataD2Ev
void __fastcall RBX::TileData::~TileData(RBX::TileData *this)
{
  volatile signed __int32 *v2; // r14
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // r14
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  void *v12; // rdi
  void *v13; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (void *)*((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 25) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 21);
  if ( v7 )
  {
    *((_QWORD *)this + 22) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    *((_QWORD *)this + 19) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 15);
  if ( v9 )
  {
    *((_QWORD *)this + 16) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 12);
  if ( v10 )
  {
    *((_QWORD *)this + 13) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 9);
  if ( v11 )
  {
    *((_QWORD *)this + 10) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 6);
  if ( v12 )
  {
    *((_QWORD *)this + 7) = v12;
    operator delete(v12);
  }
  v13 = (void *)*((_QWORD *)this + 3);
  if ( v13 )
  {
    *((_QWORD *)this + 4) = v13;
    operator delete(v13);
  }
}


// Address: 0x1ed0fd0 | Name: _GLOBAL__sub_I_NavigationDebugDraw.cpp
void __cdecl GLOBAL__sub_I_NavigationDebugDraw_cpp()
{
  qword_2AB6E48 = (__int64)boost::system::generic_category();
  qword_2AB6E50 = (__int64)boost::system::generic_category();
  qword_2AB6E58 = (__int64)boost::system::system_category();
  stru_2AB6E60.value = 1;
  stru_2AB6E60.name = "DebugNavigationDrawEnable";
  dword_2AB6E70 = FLog::RegisterFlag("DebugNavigationDrawEnable", &stru_2AB6E60, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6E78.value = 0;
  stru_2AB6E78.name = "DebugNavigationDrawTileBounds";
  dword_2AB6E88 = FLog::RegisterFlag("DebugNavigationDrawTileBounds", &stru_2AB6E78, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6E90.value = 0;
  stru_2AB6E90.name = "DebugNavigationDrawHeightfield";
  dword_2AB6EA0 = FLog::RegisterFlag("DebugNavigationDrawHeightfield", &stru_2AB6E90, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6EA8.value = 0;
  stru_2AB6EA8.name = "DebugNavigationDrawCompactHeightfield";
  dword_2AB6EB8 = FLog::RegisterFlag(
                    "DebugNavigationDrawCompactHeightfield",
                    &stru_2AB6EA8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6EC0.value = 0;
  stru_2AB6EC0.name = "DebugNavigationDrawHeightfieldRegions";
  dword_2AB6ED0 = FLog::RegisterFlag(
                    "DebugNavigationDrawHeightfieldRegions",
                    &stru_2AB6EC0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6ED8.value = 0;
  stru_2AB6ED8.name = "DebugNavigationDrawPolyMesh";
  dword_2AB6EE8 = FLog::RegisterFlag("DebugNavigationDrawPolyMesh", &stru_2AB6ED8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6EF0.value = 0;
  stru_2AB6EF0.name = "DebugNavigationDrawContourSet";
  dword_2AB6F00 = FLog::RegisterFlag("DebugNavigationDrawContourSet", &stru_2AB6EF0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6F08.value = 1;
  stru_2AB6F08.name = "DebugNavigationDrawNavMesh";
  dword_2AB6F18 = FLog::RegisterFlag("DebugNavigationDrawNavMesh", &stru_2AB6F08, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6F20.value = 1;
  stru_2AB6F20.name = "DebugNavigationDrawNavMeshConnections";
  dword_2AB6F30 = FLog::RegisterFlag(
                    "DebugNavigationDrawNavMeshConnections",
                    &stru_2AB6F20,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6F38.value = 0;
  stru_2AB6F38.name = "DebugNavigationDrawPolyContour";
  dword_2AB6F48 = FLog::RegisterFlag("DebugNavigationDrawPolyContour", &stru_2AB6F38, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6F50.value = 0;
  stru_2AB6F50.name = "DebugNavigationDrawQuery";
  dword_2AB6F60 = FLog::RegisterFlag("DebugNavigationDrawQuery", &stru_2AB6F50, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6F64 = FLog::RegisterInt(
                    "DebugNavigationMaxMemoryUsageInBytes",
                    &dword_28691C0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6F68.value = 0;
  stru_2AB6F68.name = "NavigationDebugDrawIterateSpiral";
  dword_2AB6F78 = FLog::RegisterFlag("NavigationDebugDrawIterateSpiral", &stru_2AB6F68, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB6F7C = RBX::Memory::registerCategory(
                    "navigation/DebugDraw",
                    RBX::Memory::DeveloperTag::DeveloperTag_Navigation);
}


