// Address: 0x20bbdc0 | Name: _ZN3RBX8Graphics12TextureAtlasC2EPNS0_12VisualEngineEjjj
void __fastcall RBX::Graphics::TextureAtlas::TextureAtlas(
        RBX::Graphics::TextureAtlas *this,
        RBX::Graphics::VisualEngine *visualEngine,
        unsigned int width,
        unsigned int height,
        unsigned int updateWindowHeight)
{
  const boost::unordered::detail::false_type *v9; // rax
  __int64 v10; // rcx
  const boost::unordered::detail::false_type *v11; // rdx
  __int64 v12; // rsi
  const boost::unordered::detail::false_type *v13; // rdx
  RBX::Graphics::TextureRef v14; // xmm0
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v17; // rbp
  RBX::Graphics::TextureRef v18; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+28h] [rbp-40h] BYREF

  RBX::Graphics::Resource::Resource(this, *((RBX::Graphics::Device **)visualEngine + 1));
  *(_QWORD *)this = off_29A8330;
  *((_BYTE *)this + 56) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_DWORD *)this + 26) = width;
  *((_DWORD *)this + 27) = height;
  *((_BYTE *)this + 112) = 0;
  v9 = &stru_495510;
  v10 = 38;
  do
  {
    v11 = v9;
    v12 = v10 + ~(v10 / 2);
    if ( *(_QWORD *)&v9[8 * (v10 / 2)].gap0 >= 0xBu )
      v12 = v10 / 2;
    v9 += 8 * (v10 / 2) + 8;
    if ( *(_QWORD *)&v11[8 * (v10 / 2)].gap0 >= 0xBu )
      v9 = v11;
    v10 = v12;
  }
  while ( v12 );
  v13 = v9 - 8;
  if ( v9 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v13 = v9;
  *((_QWORD *)this + 15) = *(_QWORD *)&v13->gap0;
  *((_QWORD *)this + 16) = 0;
  *((_DWORD *)this + 34) = 1065353216;
  *((_OWORD *)this + 9) = 0;
  *((_DWORD *)this + 40) = 2147450879;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 23) = 0;
  *(_QWORD *)((char *)this + 196) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 52) = updateWindowHeight;
  *((_DWORD *)this + 48) = height - 1;
  *((_QWORD *)this + 10) = operator new[](2 * width * updateWindowHeight);
  RBX::Graphics::Device::createTexture(
    (RBX::Graphics::Device *)&texture,
    (RBX::Graphics::Texture::Type)*((_QWORD *)visualEngine + 1),
    RBX::Graphics::Texture::Format::Format_R8,
    0,
    width,
    (RBX::Graphics::Texture::Usage)height);
  RBX::Graphics::TextureRef::TextureRef(&v18, &texture, RBX::Graphics::TextureRef::Status::Status_Loaded);
  v14 = v18;
  v18 = 0;
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  *(RBX::Graphics::TextureRef *)((char *)this + 88) = v14;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  pi = v18.data.pn.pi_;
  if ( v18.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v18.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v17 = texture.pn.pi_;
  if ( texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  RBX::Graphics::TextureAtlas::reset(this);
}


// Address: 0x20bc0e0 | Name: _ZN3RBX8Graphics12TextureAtlas5resetEv
void __fastcall RBX::Graphics::TextureAtlas::reset(RBX::Graphics::TextureAtlas *this)
{
  RBX::Graphics::TextureAtlas::Vector2uint32 *v2; // rax
  RBX::Graphics::TextureAtlas::Vector2uint32 *v3; // rax
  __int64 v4; // r14
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  RBX::Graphics::TextureAtlas::Vector2uint32 __x; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::Graphics::TextureAtlas::Vector2uint32 *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 22) = v2;
  __x = 0;
  if ( *((_QWORD *)this + 23) <= (unsigned __int64)v2 )
  {
    std::vector<RBX::Graphics::TextureAtlas::Vector2uint32>::__push_back_slow_path<RBX::Graphics::TextureAtlas::Vector2uint32>(
      (RBX::Graphics::TextureAtlas *)((char *)this + 168),
      &__x);
    v3 = (RBX::Graphics::TextureAtlas::Vector2uint32 *)*((_QWORD *)this + 22);
  }
  else
  {
    *v2 = __x;
    v3 = (RBX::Graphics::TextureAtlas::Vector2uint32 *)(*((_QWORD *)this + 22) + 8LL);
    *((_QWORD *)this + 22) = v3;
  }
  __x.x = *((_DWORD *)this + 26) - 1;
  __x.y = 0;
  if ( (unsigned __int64)v3 >= *((_QWORD *)this + 23) )
  {
    std::vector<RBX::Graphics::TextureAtlas::Vector2uint32>::__push_back_slow_path<RBX::Graphics::TextureAtlas::Vector2uint32>(
      (RBX::Graphics::TextureAtlas *)((char *)this + 168),
      &__x);
    if ( !*((_QWORD *)this + 16) )
      goto LABEL_12;
  }
  else
  {
    *v3 = __x;
    *((_QWORD *)this + 22) += 8LL;
    if ( !*((_QWORD *)this + 16) )
      goto LABEL_12;
  }
  v4 = *((_QWORD *)this + 15);
  v5 = *((_QWORD *)this + 19);
  v6 = *(_QWORD **)(v5 + 8 * v4);
  do
  {
    *(_QWORD *)(v5 + 8 * v4) = *v6;
    operator delete(v6);
    --*((_QWORD *)this + 16);
    v6 = *(_QWORD **)(v5 + 8 * v4);
  }
  while ( v6 );
  v7 = *((_QWORD *)this + 15);
  if ( v7 )
    memset(*((void **)this + 19), 0, 8 * v7);
LABEL_12:
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_BYTE *)this + 56) = 1;
}


// Address: 0x20bc210 | Name: _ZN3RBX8Graphics12TextureAtlasD2Ev
void __fastcall RBX::Graphics::TextureAtlas::~TextureAtlas(RBX::Graphics::TextureAtlas *this)
{
  void *v2; // rdi
  void *v3; // rdi
  _QWORD *v4; // r15
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  volatile signed __int32 *v7; // rbx

  *(_QWORD *)this = off_29A8330;
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    *((_QWORD *)this + 22) = v3;
    operator delete(v3);
  }
  v4 = (_QWORD *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 16) )
    {
      v5 = *((_QWORD *)this + 15);
      v6 = (_QWORD *)v4[v5];
      do
      {
        v4[v5] = *v6;
        operator delete(v6);
        --*((_QWORD *)this + 16);
        v6 = (_QWORD *)v4[v5];
      }
      while ( v6 );
      v4 = (_QWORD *)*((_QWORD *)this + 19);
    }
    operator delete(v4);
    *((_OWORD *)this + 9) = 0;
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x20bc2f0 | Name: _ZN3RBX8Graphics12TextureAtlasD0Ev
void __fastcall RBX::Graphics::TextureAtlas::~TextureAtlas(RBX::Graphics::TextureAtlas *this)
{
  RBX::Graphics::TextureAtlas::~TextureAtlas(this);
  operator delete(this);
}


// Address: 0x20bc310 | Name: _ZN3RBX8Graphics12TextureAtlas9getRegionERKmRPKNS0_13TextureRegionE
bool __fastcall RBX::Graphics::TextureAtlas::getRegion(
        RBX::Graphics::TextureAtlas *this,
        const uint64_t *id,
        const RBX::Graphics::TextureRegion **region)
{
  uint64_t v3; // rsi
  unsigned __int64 v4; // r10
  const RBX::Graphics::TextureRegion **v5; // rax
  const RBX::Graphics::TextureRegion *v6; // rcx

  v3 = *id;
  v4 = *((_QWORD *)this + 15);
  if ( !*((_QWORD *)this + 16) )
    return 0;
  v5 = *(const RBX::Graphics::TextureRegion ***)(*((_QWORD *)this + 19) + 8 * (v3 % v4));
  if ( !v5 )
    return 0;
  v6 = *v5;
  if ( !*v5 )
    return 0;
  while ( 1 )
  {
    if ( *(_QWORD *)&v6->z == v3 )
    {
      if ( v3 == *(_QWORD *)&v6->height )
      {
        *region = v6 + 1;
        return (signed int)(*((_DWORD *)this + 51) - v6[1].y) <= *((_DWORD *)this + 27) - *((_DWORD *)this + 52);
      }
      goto LABEL_8;
    }
    if ( *(_QWORD *)&v6->z % v4 != v3 % v4 )
      return 0;
LABEL_8:
    v6 = *(const RBX::Graphics::TextureRegion **)&v6->x;
    if ( !v6 )
      return 0;
  }
}


// Address: 0x20bc3b0 | Name: _ZN3RBX8Graphics12TextureAtlas6uploadEv
void __fastcall RBX::Graphics::TextureAtlas::upload(RBX::Graphics::TextureAtlas *this)
{
  size_t v2; // rbp
  void *v3; // r14
  __int128 *v4; // rax
  __int64 v5; // r15
  char *v6; // rcx
  char *v7; // r10
  unsigned int v8; // r14d
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // ebp
  char *v12; // rdi
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // r14d
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // r12d
  unsigned int v23; // r13d
  unsigned int v24; // ecx
  int v25; // r15d
  unsigned int v26; // r13d
  unsigned int v27; // r15d
  __int64 v28; // r12
  unsigned int v29; // ebp
  unsigned int v30; // ebp
  __int128 *v31; // rax
  _DWORD *v32; // rcx
  __int64 v33; // rbp
  __int128 *v34; // rax
  unsigned int v35; // r15d
  __int128 *v36; // rax
  __int64 v37; // [rsp+8h] [rbp-70h]
  __int64 v38; // [rsp+8h] [rbp-70h]
  __int64 v39; // [rsp+10h] [rbp-68h]
  unsigned int v40; // [rsp+10h] [rbp-68h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-60h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-58h]
  RBX::Graphics::TextureRegion v43; // [rsp+30h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AD5568 && __cxa_guard_acquire(&byte_2AD5568) )
  {
    qword_2AD5560 = RBX::Profiler::getToken("Render", "TextureAtlas::upload", -1);
    __cxa_guard_release(&byte_2AD5568);
  }
  token = qword_2AD5560;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD5560);
  if ( *((_BYTE *)this + 56) )
  {
    v2 = *((unsigned int *)this + 26);
    v3 = operator new[](v2);
    memset(v3, 0, v2);
    v4 = (__int128 *)*((_QWORD *)this + 11);
    if ( !v4 )
      v4 = &xmmword_2AB8328;
    v5 = *(_QWORD *)v4;
    RBX::Graphics::TextureRegion::TextureRegion(&v43, 0, *((_DWORD *)this + 27) - 1, v2, 1u);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, void *, _QWORD))(*(_QWORD *)v5 + 40LL))(
      v5,
      0,
      0,
      &v43,
      v3,
      *((unsigned int *)this + 26));
    operator delete[](v3);
    *((_BYTE *)this + 56) = 0;
  }
  v6 = (char *)*((_QWORD *)this + 21);
  v7 = (char *)*((_QWORD *)this + 22);
  v8 = *((_DWORD *)v6 + 1);
  *((_DWORD *)this + 51) = v8;
  if ( v6 != v7 )
  {
    v9 = v7 - 8 - v6;
    if ( v9 >> 3 )
    {
      v10 = (((unsigned __int8)(v9 >> 3) + 1) & 1) - 1LL - (v9 >> 3);
      v11 = -1;
      v12 = v6;
      do
      {
        v13 = v8;
        if ( v8 < *((_DWORD *)v12 + 1) )
          v13 = *((_DWORD *)v12 + 1);
        *((_DWORD *)this + 51) = v13;
        v8 = *((_DWORD *)v12 + 3);
        if ( *((_DWORD *)v12 + 1) < v11 )
          v11 = *((_DWORD *)v12 + 1);
        if ( v13 >= v8 )
          v8 = v13;
        *((_DWORD *)this + 51) = v8;
        v14 = *((_DWORD *)v12 + 3);
        if ( v14 >= v11 )
          v14 = v11;
        v12 += 16;
        v11 = v14;
        v10 += 2;
      }
      while ( v10 );
      if ( (((unsigned __int8)(v9 >> 3) + 1) & 1) == 0 )
        goto LABEL_23;
    }
    else
    {
      v14 = -1;
      v12 = v6;
      if ( (((unsigned __int8)(v9 >> 3) + 1) & 1) == 0 )
      {
LABEL_23:
        v15 = v8 - *((_DWORD *)this + 52);
        if ( (int)v15 < (int)v14 )
          v15 = v14;
        if ( v6 != v7 )
        {
          if ( (((unsigned __int8)((unsigned int)v9 >> 3) + 1) & 3) != 0 )
          {
            v16 = -(__int64)(((unsigned __int8)((unsigned int)v9 >> 3) + 1) & 3);
            do
            {
              v17 = *((_DWORD *)v6 + 1);
              if ( v17 < v15 )
                v17 = v15;
              *((_DWORD *)v6 + 1) = v17;
              v6 += 8;
              ++v16;
            }
            while ( v16 );
          }
          if ( v9 >= 0x18 )
          {
            do
            {
              v18 = *((_DWORD *)v6 + 1);
              v19 = *((_DWORD *)v6 + 3);
              if ( v18 < v15 )
                v18 = v15;
              *((_DWORD *)v6 + 1) = v18;
              if ( v19 < v15 )
                v19 = v15;
              *((_DWORD *)v6 + 3) = v19;
              v20 = *((_DWORD *)v6 + 5);
              if ( v20 < v15 )
                v20 = v15;
              *((_DWORD *)v6 + 5) = v20;
              v21 = *((_DWORD *)v6 + 7);
              if ( v21 < v15 )
                v21 = v15;
              *((_DWORD *)v6 + 7) = v21;
              v6 += 32;
            }
            while ( v7 != v6 );
          }
        }
        goto LABEL_44;
      }
    }
    if ( v8 < *((_DWORD *)v12 + 1) )
      v8 = *((_DWORD *)v12 + 1);
    *((_DWORD *)this + 51) = v8;
    if ( *((_DWORD *)v12 + 1) < v14 )
      v14 = *((_DWORD *)v12 + 1);
    goto LABEL_23;
  }
  v15 = v8 - *((_DWORD *)this + 52);
  if ( (int)v15 <= -2 )
    v15 = -1;
LABEL_44:
  *((_DWORD *)v7 - 1) = v15;
  v22 = *((_DWORD *)this + 49);
  v23 = *((_DWORD *)this + 50);
  if ( v22 >= v23 )
  {
    v32 = (_DWORD *)((char *)this + 72);
  }
  else
  {
    v24 = *((_DWORD *)this + 26);
    v25 = *((_DWORD *)this + 48);
    v26 = v25 & v23;
    v27 = v22 & v25;
    v28 = v24 * (v22 - *((_DWORD *)this + 18));
    v39 = v28 + *((_QWORD *)this + 10);
    v29 = v26;
    if ( v26 <= v27 )
      v29 = *((_DWORD *)this + 27);
    v30 = v29 - v27;
    v31 = (__int128 *)*((_QWORD *)this + 11);
    if ( !v31 )
      v31 = &xmmword_2AB8328;
    v37 = *(_QWORD *)v31;
    RBX::Graphics::TextureRegion::TextureRegion(&v43, 0, v27, v24, v30);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, __int64, _QWORD))(*(_QWORD *)v37 + 40LL))(
      v37,
      0,
      0,
      &v43,
      v39,
      v30 * *((_DWORD *)this + 26));
    v40 = v30;
    v32 = (_DWORD *)((char *)this + 72);
    if ( v26 < v27 && v26 )
    {
      v33 = *((_QWORD *)this + 10);
      v34 = (__int128 *)*((_QWORD *)this + 11);
      v35 = *((_DWORD *)this + 26);
      if ( !v34 )
        v34 = &xmmword_2AB8328;
      v38 = *(_QWORD *)v34;
      RBX::Graphics::TextureRegion::TextureRegion(&v43, 0, 0, v35, v26);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, __int64, _QWORD))(*(_QWORD *)v38 + 40LL))(
        v38,
        0,
        0,
        &v43,
        (unsigned int)v28 + v40 * v35 + v33,
        *((_DWORD *)this + 26) * v26);
      v32 = (_DWORD *)((char *)this + 72);
    }
  }
  if ( v15 != *v32 )
  {
    memmove(
      *((void **)this + 10),
      (const void *)(*((_QWORD *)this + 10) + (v15 - *v32) * *((_DWORD *)this + 26)),
      *((_DWORD *)this + 26) * (~(v15 - *v32) + 2 * *((_DWORD *)this + 52)));
    *((_DWORD *)this + 18) = v15;
  }
  *(_QWORD *)((char *)this + 196) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 40) = 2147450879;
  v36 = (__int128 *)*((_QWORD *)this + 11);
  if ( !v36 )
    v36 = &xmmword_2AB8328;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 80LL))(*(_QWORD *)v36);
  if ( *((_DWORD *)this + 51) >= (unsigned int)~*((_DWORD *)this + 52) )
    RBX::Graphics::TextureAtlas::reset(this);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20bc810 | Name: _ZN3RBX8Graphics12TextureAtlas6insertERKmRKN3G3D12Vector2int16EjPhRPKNS0_13TextureRegionE
bool __fastcall RBX::Graphics::TextureAtlas::insert(
        RBX::Graphics::TextureAtlas *this,
        const uint64_t *id,
        const RBX::Vector2int16 *size,
        unsigned int dataPitch,
        unsigned __int8 *data,
        const RBX::Graphics::TextureRegion **outRegion)
{
  uint64_t v7; // rbx
  unsigned __int64 v8; // rdi
  const RBX::Graphics::TextureRegion **v9; // rax
  const RBX::Graphics::TextureRegion *v10; // rbp
  bool result; // al
  __int16 v12; // ax
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  int v15; // r12d
  unsigned int v16; // r11d
  int v17; // r14d
  unsigned int v18; // r13d
  unsigned int v19; // edi
  unsigned int v20; // r8d
  __int64 v21; // r9
  unsigned int v22; // ebx
  bool v23; // cc
  unsigned int v24; // ebx
  unsigned __int64 v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // rbp
  __int64 v28; // rbp
  std::vector<RBX::Graphics::TextureAtlas::Vector2uint32> *v29; // r13
  __int64 v30; // r11
  int v31; // r14d
  __int64 v32; // r10
  int v33; // ebp
  __int64 v34; // r8
  unsigned int v35; // esi
  __int64 v36; // rdi
  int v37; // edi
  unsigned __int64 v38; // rax
  __int64 v39; // r13
  __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  __int64 v42; // rax
  int v43; // edx
  __int64 v44; // rsi
  __int64 v45; // rbx
  unsigned __int64 v46; // rcx
  __int64 v47; // rax
  unsigned __int64 v48; // rdx
  std::vector<RBX::Graphics::TextureAtlas::Vector2uint32>::size_type v49; // rsi
  unsigned __int64 v50; // rdi
  unsigned int v51; // ebx
  __int64 v52; // rbx
  int v53; // edx
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // ebp
  int v57; // ebp
  int v58; // edi
  int v59; // ecx
  int v60; // ecx
  int v61; // edi
  int v62; // edi
  int v63; // eax
  int v64; // eax
  int v65; // edi
  int v66; // edi
  int v67; // ecx
  int v68; // ecx
  int v69; // edi
  int v70; // edi
  int v71; // ecx
  int v72; // ecx
  int v73; // edi
  int v74; // edx
  int v75; // esi
  int v76; // edx
  int v77; // esi
  int v78; // edx
  int v79; // esi
  int v80; // edx
  int v81; // esi
  int v82; // edx
  int v83; // esi
  int v84; // edx
  int v85; // esi
  int v86; // edx
  int v87; // esi
  int v88; // edx
  int v89; // esi
  unsigned int v90; // r12d
  unsigned int v91; // edx
  __int64 v92; // rax
  int v93; // ebp
  __int64 v94; // rbx
  unsigned int v95; // r8d
  unsigned int v96; // eax
  unsigned int v97; // ecx
  unsigned int v98; // eax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Graphics::TextureRegion> >,unsigned long,RBX::Graphics::TextureRegion,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *v99; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Graphics::TextureRegion> >,unsigned long,RBX::Graphics::TextureRegion,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::value_type *v100; // rax
  __int64 v101; // [rsp+0h] [rbp-B8h]
  __int64 v102; // [rsp+0h] [rbp-B8h]
  __int16 y; // [rsp+8h] [rbp-B0h]
  unsigned int ya[2]; // [rsp+8h] [rbp-B0h]
  std::vector<RBX::Graphics::TextureAtlas::Vector2uint32> *v105; // [rsp+10h] [rbp-A8h]
  unsigned int v106; // [rsp+10h] [rbp-A8h]
  __int64 v107; // [rsp+18h] [rbp-A0h]
  __int64 v109; // [rsp+38h] [rbp-80h]
  int v111; // [rsp+48h] [rbp-70h]
  __int64 v112; // [rsp+50h] [rbp-68h]
  RBX::Graphics::TextureRegion v116; // [rsp+70h] [rbp-48h] BYREF

  v7 = *id;
  v8 = *((_QWORD *)this + 15);
  if ( !*((_QWORD *)this + 16)
    || (v9 = *(const RBX::Graphics::TextureRegion ***)(*((_QWORD *)this + 19) + 8 * (*id % v8))) == 0
    || (v10 = *v9) == 0 )
  {
LABEL_12:
    v12 = size->x + 2;
    y = size->y + 2;
    v105 = (RBX::Graphics::TextureAtlas *)((char *)this + 168);
    v13 = *((_QWORD *)this + 21);
    v112 = *((_QWORD *)this + 22);
    v14 = (v112 - v13) >> 3;
    v15 = v12;
    v16 = -1;
    v107 = 0;
    v17 = 2;
    v101 = 0;
    v18 = 0;
    if ( v112 != v13 )
      goto LABEL_16;
LABEL_15:
    if ( *(_DWORD *)(v13 + 8LL * v18) >= (unsigned int)(*((_DWORD *)this + 26) - 1) )
    {
LABEL_16:
      while ( v14 > v18 + 1 )
      {
        v19 = 0;
        v20 = v17;
        while ( 1 )
        {
          v21 = v20 - 1;
          if ( *(_DWORD *)(v13 + 8 * v21) - *(_DWORD *)(v13 + 8LL * v18) >= v15 )
            break;
          v22 = *(_DWORD *)(v13 + 8 * v21 + 4);
          v23 = v22 <= *(_DWORD *)(v13 + 8LL * v18 + 4);
          v24 = v22 - *(_DWORD *)(v13 + 8LL * v18 + 4);
          if ( !v23 && v19 < v24 )
            v19 = v24;
          v25 = v20++;
          if ( v14 <= v25 )
          {
            ++v17;
            goto LABEL_14;
          }
        }
        v26 = v19 + *(_DWORD *)(v13 + 8LL * v18 + 4);
        v27 = v101;
        if ( v26 < v16 )
          v27 = v18;
        v101 = v27;
        v28 = v107;
        if ( v26 < v16 )
          v28 = v19;
        v107 = v28;
        if ( v26 < v16 )
          v16 = v19 + *(_DWORD *)(v13 + 8LL * v18 + 4);
        v17 = v18 + 3;
LABEL_14:
        ++v18;
        if ( v112 == v13 )
          goto LABEL_15;
      }
    }
    v29 = (RBX::Graphics::TextureAtlas *)((char *)this + 168);
    v30 = (unsigned int)(*(_DWORD *)(v13 + 8LL * (unsigned int)v101 + 4) + v107);
    v31 = y;
    v32 = (unsigned int)(v30 + y);
    v33 = v101;
    if ( (unsigned int)v32 > *((_DWORD *)this + 51) + *((_DWORD *)this + 52) - 1 )
    {
      *((RBX::Vector2int16 *)this + 40) = *size;
      return 0;
    }
    v111 = *(_DWORD *)(v13 + 8LL * (unsigned int)v101 + 4);
    v34 = *(unsigned int *)(v13 + 8LL * (unsigned int)v101);
    if ( v14 > (unsigned int)v101 )
    {
      v33 = v101;
      if ( (unsigned int)v34 < (int)v34 + v15 )
      {
        v35 = v101 + 1;
        do
        {
          v33 = v35;
          v36 = v35;
          if ( v14 <= v35 )
            break;
          ++v35;
        }
        while ( *(_DWORD *)(v13 + 8 * v36) < (unsigned int)(v34 + v15) );
      }
    }
    v37 = v101 - v33 + 2;
    v109 = (unsigned int)(v30 + y);
    *(_QWORD *)ya = *(unsigned int *)(v13 + 8LL * (unsigned int)v101);
    if ( v37 > 0 )
    {
      v38 = v14 + v37;
      if ( v14 >= v38 )
      {
        if ( v14 <= v38 )
        {
          v40 = *((_QWORD *)this + 22);
        }
        else
        {
          v40 = v13 + 8 * v38;
          *((_QWORD *)this + 22) = v40;
        }
      }
      else
      {
        v39 = (unsigned int)(*(_DWORD *)(v13 + 8LL * (unsigned int)v101 + 4) + v107);
        std::vector<RBX::Graphics::TextureAtlas::Vector2uint32>::__append(v105, v37);
        v34 = *(_QWORD *)ya;
        v30 = v39;
        v32 = v109;
        v13 = *((_QWORD *)this + 21);
        v40 = *((_QWORD *)this + 22);
      }
      v41 = (unsigned __int64)(v40 - v13) >> 3;
      LODWORD(v42) = v41 + ~v37;
      if ( v33 > (int)v42 )
      {
        v29 = (RBX::Graphics::TextureAtlas *)((char *)this + 168);
LABEL_61:
        v53 = v101;
        *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * (unsigned int)v101) = v34 | (v32 << 32);
        v102 = (unsigned int)(v34 + v15);
        *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * (unsigned int)(v53 + 1)) = v102 + (v30 << 32);
        v54 = *((_QWORD *)this + 21);
        v55 = (*((_QWORD *)this + 22) - v54) >> 3;
        if ( *(_DWORD *)(v54 + 8 * v55 - 8) == *(_DWORD *)(*((_QWORD *)this + 22) - 16LL) )
        {
          if ( *((_QWORD *)this + 22) == v54 )
          {
            v56 = v30;
            std::vector<RBX::Graphics::TextureAtlas::Vector2uint32>::__append(v29, 0xFFFFFFFFFFFFFFFFLL);
            LODWORD(v34) = ya[0];
            LODWORD(v30) = v56;
          }
          else
          {
            *((_QWORD *)this + 22) = v54 + 8 * (v55 - 1);
          }
        }
        v106 = v30;
        v57 = v30 - *((_DWORD *)this + 18);
        v58 = *((_DWORD *)this + 26);
        v59 = 2 * *((_DWORD *)this + 52) - 1;
        if ( v59 > v57 - 1 )
          v59 = v57 - 1;
        if ( v59 < 0 )
          v59 = 0;
        v60 = v58 * v59;
        v61 = v58 - 1;
        if ( v61 > (int)v34 )
          v61 = v34;
        if ( v61 < 0 )
          v61 = 0;
        memset((void *)(*((_QWORD *)this + 10) + (unsigned int)(v60 + v61)), 0, v15);
        v62 = *((_DWORD *)this + 26);
        v63 = 2 * *((_DWORD *)this + 52) - 1;
        if ( v63 > v57 )
          v63 = v57;
        if ( v63 < 0 )
          v63 = 0;
        v64 = v62 * v63;
        v65 = v62 - 1;
        if ( v65 > (int)ya[0] )
          v65 = ya[0];
        if ( v65 < 0 )
          v65 = 0;
        memset((void *)(*((_QWORD *)this + 10) + (unsigned int)(v64 + v65)), 0, v15);
        v66 = *((_DWORD *)this + 26);
        v67 = 2 * *((_DWORD *)this + 52) - 1;
        if ( v67 > v31 + v57 )
          v67 = v31 + v57;
        if ( v67 < 0 )
          v67 = 0;
        v68 = v66 * v67;
        v69 = v66 - 1;
        if ( v69 > (int)ya[0] )
          v69 = ya[0];
        if ( v69 < 0 )
          v69 = 0;
        memset((void *)(*((_QWORD *)this + 10) + (unsigned int)(v68 + v69)), 0, v15);
        v70 = *((_DWORD *)this + 26);
        v71 = 2 * *((_DWORD *)this + 52) - 1;
        if ( v71 > v31 + v57 - 1 )
          v71 = v31 + v57 - 1;
        if ( v71 < 0 )
          v71 = 0;
        v72 = v70 * v71;
        v73 = v70 - 1;
        if ( v73 > (int)ya[0] )
          v73 = ya[0];
        if ( v73 < 0 )
          v73 = 0;
        memset((void *)(*((_QWORD *)this + 10) + (unsigned int)(v72 + v73)), 0, v15);
        if ( (__int16)v31 > 0 )
        {
          do
          {
            v74 = 2 * *((_DWORD *)this + 52) - 1;
            if ( v74 > v57 )
              v74 = v57;
            if ( v74 < 0 )
              v74 = 0;
            v75 = *((_DWORD *)this + 26);
            v76 = v75 * v74;
            v77 = v75 - 1;
            if ( v77 > (signed int)(ya[0] - 1) )
              v77 = ya[0] - 1;
            if ( v77 < 0 )
              v77 = 0;
            *(_BYTE *)(*((_QWORD *)this + 10) + (unsigned int)(v76 + v77)) = 0;
            v78 = 2 * *((_DWORD *)this + 52) - 1;
            if ( v78 > v57 )
              v78 = v57;
            if ( v78 < 0 )
              v78 = 0;
            v79 = *((_DWORD *)this + 26);
            v80 = v79 * v78;
            v81 = v79 - 1;
            if ( v81 > (int)ya[0] )
              v81 = ya[0];
            if ( v81 < 0 )
              v81 = 0;
            *(_BYTE *)(*((_QWORD *)this + 10) + (unsigned int)(v80 + v81)) = 0;
            v82 = 2 * *((_DWORD *)this + 52) - 1;
            if ( v82 > v57 )
              v82 = v57;
            if ( v82 < 0 )
              v82 = 0;
            v83 = *((_DWORD *)this + 26);
            v84 = v83 * v82;
            v85 = v83 - 1;
            if ( v85 > (int)v102 - 1 )
              v85 = v102 - 1;
            if ( v85 < 0 )
              v85 = 0;
            *(_BYTE *)(*((_QWORD *)this + 10) + (unsigned int)(v84 + v85)) = 0;
            v86 = 2 * *((_DWORD *)this + 52) - 1;
            if ( v86 > v57 )
              v86 = v57;
            if ( v86 < 0 )
              v86 = 0;
            v87 = *((_DWORD *)this + 26);
            v88 = v87 * v86;
            v89 = v87 - 1;
            if ( v89 > (int)v102 )
              v89 = v102;
            if ( v89 < 0 )
              v89 = 0;
            *(_BYTE *)(*((_QWORD *)this + 10) + (unsigned int)(v88 + v89)) = 0;
            ++v57;
            --v31;
          }
          while ( v31 );
        }
        v90 = ya[0] + 1;
        v91 = v111 + v107 + 1;
        LOWORD(v92) = size->y;
        if ( (__int16)v92 > 0 )
        {
          v93 = 0;
          v94 = 0;
          do
          {
            memcpy(
              (void *)(*((_QWORD *)this + 10)
                     + v90
                     + *((_DWORD *)this + 26) * (v111 + (_DWORD)v107 + 1 + (_DWORD)v94++ - *((_DWORD *)this + 18))),
              &data[v93],
              size->x);
            v92 = size->y;
            v93 += dataPitch;
          }
          while ( v94 < v92 );
          v91 = v111 + v107 + 1;
        }
        v95 = (__int16)v92;
        v96 = *((_DWORD *)this + 49);
        if ( v106 < v96 )
          v96 = v106;
        v97 = *((_DWORD *)this + 50);
        *((_DWORD *)this + 49) = v96;
        v98 = v109 + 1;
        if ( v97 >= (int)v109 + 1 )
          v98 = v97;
        *((_DWORD *)this + 50) = v98;
        RBX::Graphics::TextureRegion::TextureRegion(&v116, v90, v91, size->x, v95);
        v99 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Graphics::TextureRegion> >,unsigned long,RBX::Graphics::TextureRegion,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 112);
        v100 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Graphics::TextureRegion>>,unsigned long,RBX::Graphics::TextureRegion,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
                 v99,
                 id);
        v100->second = v116;
        *outRegion = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Graphics::TextureRegion>>,unsigned long,RBX::Graphics::TextureRegion,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
                        v99,
                        id)->second;
        return 1;
      }
      v42 = (int)v42;
      *(_QWORD *)(v13 + 8 * ((int)v42 + (__int64)v37)) = *(_QWORD *)(v13 + 8LL * (int)v42);
      v34 = *(_QWORD *)ya;
      v29 = (RBX::Graphics::TextureAtlas *)((char *)this + 168);
      if ( (int)v42 > (__int64)v33 )
      {
        v43 = ~v37 + v41;
        if ( (((_BYTE)v43 - (_BYTE)v33) & 3) != 0 )
        {
          v44 = -(__int64)(((_BYTE)v43 - (_BYTE)v33) & 3);
          do
          {
            *(_QWORD *)(*(_QWORD *)v105 + 8LL * v37 - 8 + 8 * v42) = *(_QWORD *)(*(_QWORD *)v105 + 8 * v42 - 8);
            --v42;
            ++v44;
          }
          while ( v44 );
        }
        v34 = *(_QWORD *)ya;
        if ( (unsigned __int64)(v43 + ~(__int64)v33) >= 3 )
        {
          v45 = 8LL * v37;
          do
          {
            *(_QWORD *)(v45 + *(_QWORD *)v105 + 8 * v42 - 8) = *(_QWORD *)(*(_QWORD *)v105 + 8 * v42 - 8);
            *(_QWORD *)(v45 + *(_QWORD *)v105 + 8 * v42 - 16) = *(_QWORD *)(*(_QWORD *)v105 + 8 * v42 - 16);
            *(_QWORD *)(*(_QWORD *)v105 + v45 - 24 + 8 * v42) = *(_QWORD *)(*(_QWORD *)v105 + 8 * v42 - 24);
            *(_QWORD *)(*(_QWORD *)v105 + v45 - 32 + 8 * v42) = *(_QWORD *)(*(_QWORD *)v105 + 8 * v42 - 32);
            v42 -= 4;
          }
          while ( v42 > v33 );
        }
      }
    }
    if ( v37 < 0 )
    {
      v46 = (unsigned int)(v101 + 2);
      v47 = *((_QWORD *)this + 21);
      v48 = (*((_QWORD *)this + 22) - v47) >> 3;
      v49 = v37;
      v50 = v48 + v37;
      if ( v50 > v46 )
      {
        v51 = v101 + 3;
        do
        {
          *(_QWORD *)(v47 + 8 * v46) = *(_QWORD *)(v47 + 8LL * (unsigned int)v33);
          v46 = v51;
          v47 = *((_QWORD *)this + 21);
          v48 = (*((_QWORD *)this + 22) - v47) >> 3;
          v50 = v48 + v49;
          ++v33;
          ++v51;
        }
        while ( v48 + v49 > v46 );
      }
      if ( v48 >= v50 )
      {
        if ( v48 > v50 )
          *((_QWORD *)this + 22) = v47 + 8 * v50;
      }
      else
      {
        v52 = v30;
        std::vector<RBX::Graphics::TextureAtlas::Vector2uint32>::__append(v29, v49);
        v34 = *(_QWORD *)ya;
        v30 = v52;
        v32 = v109;
      }
    }
    goto LABEL_61;
  }
  while ( *(_QWORD *)&v10->z != v7 )
  {
    if ( *(_QWORD *)&v10->z % v8 != *id % v8 )
      goto LABEL_12;
LABEL_5:
    v10 = *(const RBX::Graphics::TextureRegion **)&v10->x;
    if ( !v10 )
      goto LABEL_12;
  }
  if ( v7 != *(_QWORD *)&v10->height )
    goto LABEL_5;
  *outRegion = v10 + 1;
  result = 1;
  if ( (signed int)(*((_DWORD *)this + 51) - v10[1].y) > *((_DWORD *)this + 27) - *((_DWORD *)this + 52) )
    goto LABEL_12;
  return result;
}


// Address: 0x20bd060 | Name: _ZN3RBX8Graphics12TextureAtlas18getUpdateWindowIdxEii
unsigned int __fastcall RBX::Graphics::TextureAtlas::getUpdateWindowIdx(
        RBX::Graphics::TextureAtlas *this,
        int x,
        int y)
{
  int v3; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // eax

  v3 = *((_DWORD *)this + 26);
  v4 = 2 * *((_DWORD *)this + 52) - 1;
  if ( v4 > y )
    v4 = y;
  if ( v4 < 0 )
    v4 = 0;
  v5 = v3 * v4;
  v6 = v3 - 1;
  if ( v6 > x )
    v6 = x;
  if ( v6 < 0 )
    v6 = 0;
  return v5 + v6;
}


// Address: 0x20bd090 | Name: j__ZN3RBX8Graphics12TextureAtlas5resetEv
// attributes: thunk
void __fastcall RBX::Graphics::TextureAtlas::reset(RBX::Graphics::TextureAtlas *this)
{
  _ZN3RBX8Graphics12TextureAtlas5resetEv(this);
}


// Address: 0x20bd870 | Name: _GLOBAL__sub_I_TextureAtlas.cpp
void __cdecl GLOBAL__sub_I_TextureAtlas_cpp()
{
  qword_2AD5540 = (__int64)boost::system::generic_category();
  qword_2AD5548 = (__int64)boost::system::generic_category();
  qword_2AD5550 = (__int64)boost::system::system_category();
  dword_2AD5558 = FLog::RegisterInt("TexAtlasUpdateLineHeight", &dword_2869F70, FastVarType::FASTVARTYPE_DYNAMIC);
}


