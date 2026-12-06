// Address: 0x20150e0 | Name: _ZN3RBX8Graphics14TextureManager11TextureData14addExternalRefERKN5boost10shared_ptrINS0_7TextureEEE
boost::shared_ptr<RBX::Graphics::Texture>::element_type ***__fastcall RBX::Graphics::TextureManager::TextureData::addExternalRef(
        boost::shared_ptr<RBX::Graphics::Texture>::element_type ***a1,
        const RBX::Graphics::TextureRef *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *fallback)
{
  __int64 v5; // r10
  std::vector<RBX::Graphics::TextureRef> *v6; // r15
  __int64 v7; // rax
  RBX::Graphics::TextureRef *v8; // rax
  RBX::Graphics::TextureRef v9; // xmm0
  __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  __int64 *v12; // rdx
  unsigned __int64 v13; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type **v14; // rcx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type **v15; // rax
  RBX::Graphics::TextureRef *v16; // rax
  RBX::Graphics::TextureRef v17; // xmm0
  RBX::Graphics::TextureRef *v18; // rax
  RBX::Graphics::TextureRef v19; // xmm0
  boost::detail::sp_counted_base *v20; // rbx
  __int64 v21; // rax
  boost::detail::sp_counted_base *pi; // r15
  RBX::Graphics::TextureRef v24; // [rsp+0h] [rbp-38h] BYREF

  v5 = *((_QWORD *)this + 6);
  v6 = (std::vector<RBX::Graphics::TextureRef> *)((char *)this + 24);
  if ( v5 && *(_DWORD *)(v5 + 16) == 3 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( *((_QWORD *)this + 3) != v7 )
    {
LABEL_35:
      *a1 = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type ***)(v7 - 16);
      v21 = *(_QWORD *)(v7 - 8);
      goto LABEL_36;
    }
    RBX::Graphics::TextureRef::clone(&v24.data, this + 3);
    v8 = (RBX::Graphics::TextureRef *)*((_QWORD *)this + 4);
    if ( (unsigned __int64)v8 >= *((_QWORD *)this + 5) )
    {
      std::vector<RBX::Graphics::TextureRef>::__push_back_slow_path<RBX::Graphics::TextureRef>(v6, &v24);
    }
    else
    {
      v8->data.pn.pi_ = 0;
      v9 = v24;
      v24.data.pn.pi_ = 0;
      *v8 = v9;
      v24.data.px = 0;
      *((_QWORD *)this + 4) = v8 + 1;
    }
    pi = v24.data.pn.pi_;
    if ( v24.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_33:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
LABEL_34:
    v7 = *((_QWORD *)this + 4);
    goto LABEL_35;
  }
  v10 = *((_QWORD *)this + 4) - *(_QWORD *)v6;
  if ( !v10 )
  {
LABEL_12:
    if ( !v5 || *(_DWORD *)(v5 + 16) != 1 )
    {
      RBX::Graphics::TextureRef::TextureRef(&v24, fallback, RBX::Graphics::TextureRef::Status::Status_Loaded);
      v18 = (RBX::Graphics::TextureRef *)*((_QWORD *)this + 4);
      if ( (unsigned __int64)v18 >= *((_QWORD *)this + 5) )
      {
        std::vector<RBX::Graphics::TextureRef>::__push_back_slow_path<RBX::Graphics::TextureRef>(v6, &v24);
      }
      else
      {
        v18->data.pn.pi_ = 0;
        v19 = v24;
        v24.data.pn.pi_ = 0;
        *v18 = v19;
        v24.data.px = 0;
        *((_QWORD *)this + 4) = v18 + 1;
      }
      v20 = v24.data.pn.pi_;
      if ( v24.data.pn.pi_ )
      {
        if ( !_InterlockedSub(&v24.data.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
      goto LABEL_34;
    }
    RBX::Graphics::TextureRef::future(&v24.data, fallback);
    v16 = (RBX::Graphics::TextureRef *)*((_QWORD *)this + 4);
    if ( (unsigned __int64)v16 >= *((_QWORD *)this + 5) )
    {
      std::vector<RBX::Graphics::TextureRef>::__push_back_slow_path<RBX::Graphics::TextureRef>(v6, &v24);
    }
    else
    {
      v16->data.pn.pi_ = 0;
      v17 = v24;
      v24.data.pn.pi_ = 0;
      *v16 = v17;
      v24.data.px = 0;
      *((_QWORD *)this + 4) = v16 + 1;
    }
    pi = v24.data.pn.pi_;
    if ( v24.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_33;
      }
    }
    goto LABEL_34;
  }
  v11 = v10 >> 4;
  v12 = (__int64 *)(*(_QWORD *)v6 + 8LL);
  v13 = 0;
  while ( 1 )
  {
    v14 = (boost::shared_ptr<RBX::Graphics::Texture>::element_type **)*(v12 - 1);
    v15 = v14;
    if ( !v14 )
      v15 = (boost::shared_ptr<RBX::Graphics::Texture>::element_type **)&xmmword_2AB8328;
    if ( *v15 == fallback->px )
      break;
    ++v13;
    v12 += 2;
    if ( v13 >= v11 )
      goto LABEL_12;
  }
  *a1 = v14;
  v21 = *v12;
LABEL_36:
  a1[1] = (boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v21;
  if ( v21 )
    _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
  return a1;
}


// Address: 0x2015410 | Name: _ZN3RBX8Graphics14TextureManager11TextureData24removeUnusedExternalRefsEv
void __fastcall RBX::Graphics::TextureManager::TextureData::removeUnusedExternalRefs(
        RBX::Graphics::TextureManager::TextureData *this)
{
  RBX::Graphics::TextureRefUniquePredicate v1; // dl
  std::__wrap_iter<RBX::Graphics::TextureRef *> v2; // rax

  v2.__i = std::remove_if<std::__wrap_iter<RBX::Graphics::TextureRef *>,RBX::Graphics::TextureRefUniquePredicate>(
             *(std::__wrap_iter<RBX::Graphics::TextureRef *> *)((char *)this + 24),
             *(std::__wrap_iter<RBX::Graphics::TextureRef *> *)((char *)this + 32),
             v1).__i;
  std::vector<RBX::Graphics::TextureRef>::erase(
    (RBX::Graphics::TextureManager::TextureData *)((char *)this + 24),
    (std::vector<RBX::Graphics::TextureRef>::const_iterator)v2.__i,
    *(std::vector<RBX::Graphics::TextureRef>::const_iterator *)((char *)this + 32));
}


// Address: 0x2015440 | Name: _ZN3RBX8Graphics14TextureManager11TextureData21updateAllRefsToLoadedERKN5boost10shared_ptrINS0_7TextureEEERKNS0_9ImageInfoE
void __fastcall RBX::Graphics::TextureManager::TextureData::updateAllRefsToLoaded(
        RBX::Graphics::TextureManager::TextureData *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture,
        const RBX::Graphics::ImageInfo *info)
{
  __int64 v5; // rdi
  __int64 v6; // r13
  unsigned __int64 v7; // rbx

  v5 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) != v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      RBX::Graphics::TextureRef::updateAllRefsToLoaded((RBX::Graphics::TextureRef *)(v6 + v5), texture, info);
      ++v7;
      v5 = *((_QWORD *)this + 3);
      v6 += 16;
    }
    while ( v7 < (*((_QWORD *)this + 4) - v5) >> 4 );
  }
  RBX::Graphics::TextureRef::updateAllRefsToLoaded((RBX::Graphics::TextureRef *)this + 3, texture, info);
}


// Address: 0x20154c0 | Name: _ZN3RBX8Graphics14TextureManager11TextureData21updateAllRefsToFailedEv
void __fastcall RBX::Graphics::TextureManager::TextureData::updateAllRefsToFailed(
        RBX::Graphics::TextureManager::TextureData *this)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  unsigned __int64 v4; // rbx

  v2 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) != v2 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      RBX::Graphics::TextureRef::updateAllRefsToFailed((RBX::Graphics::TextureRef *)(v3 + v2));
      ++v4;
      v2 = *((_QWORD *)this + 3);
      v3 += 16;
    }
    while ( v4 < (*((_QWORD *)this + 4) - v2) >> 4 );
  }
  RBX::Graphics::TextureRef::updateAllRefsToFailed((RBX::Graphics::TextureRef *)this + 3);
}


// Address: 0x2015520 | Name: _ZN3RBX8Graphics14TextureManager11TextureData22updateAllRefsToWaitingEv
void __fastcall RBX::Graphics::TextureManager::TextureData::updateAllRefsToWaiting(
        RBX::Graphics::TextureManager::TextureData *this)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  unsigned __int64 v4; // rbx

  v2 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) != v2 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      RBX::Graphics::TextureRef::updateAllRefsToWaiting((RBX::Graphics::TextureRef *)(v3 + v2));
      ++v4;
      v2 = *((_QWORD *)this + 3);
      v3 += 16;
    }
    while ( v4 < (*((_QWORD *)this + 4) - v2) >> 4 );
  }
  RBX::Graphics::TextureRef::updateAllRefsToWaiting((RBX::Graphics::TextureRef *)this + 3);
}


// Address: 0x2015580 | Name: _ZN3RBX8Graphics14TextureManagerC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::TextureManager::TextureManager(
        RBX::Graphics::TextureManager *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  unsigned int v3; // r15d
  RBX::ThreadPool *v4; // rbp
  rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> *v5; // rax
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > v6; // xmm0
  volatile signed __int32 *v7; // xmm0_8
  __int64 v8; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 SingleColorTexture; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v13; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v14; // rax
  __m128i v15; // xmm0
  volatile signed __int32 *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  __int64 v18; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v19; // rax
  __m128i v20; // xmm0
  volatile signed __int32 *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  __int64 v23; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v24; // rax
  __m128i v25; // xmm0
  volatile signed __int32 *v26; // rbx
  boost::detail::sp_counted_base *v27; // rbx
  __int64 v28; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v29; // rax
  __m128i v30; // xmm0
  volatile signed __int32 *v31; // rbx
  boost::detail::sp_counted_base *v32; // rbx
  __int64 v33; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v34; // rax
  __m128i v35; // xmm0
  volatile signed __int32 *v36; // rbx
  boost::detail::sp_counted_base *v37; // rbx
  __int64 v38; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v39; // rax
  __m128i v40; // xmm0
  volatile signed __int32 *v41; // rbx
  boost::detail::sp_counted_base *v42; // rbx
  __int64 v43; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v44; // rax
  __m128i v45; // xmm0
  volatile signed __int32 *v46; // rbx
  boost::detail::sp_counted_base *v47; // rbx
  __int64 v48; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v49; // rax
  __m128i v50; // xmm0
  volatile signed __int32 *v51; // rbx
  boost::detail::sp_counted_base *v52; // rbx
  __int64 v53; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v54; // rax
  __m128i v55; // xmm0
  volatile signed __int32 *v56; // rbx
  boost::detail::sp_counted_base *v57; // rbx
  __int64 v58; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v59; // rax
  __m128i v60; // xmm0
  volatile signed __int32 *v61; // rbx
  boost::detail::sp_counted_base *v62; // rbx
  void *v63; // rax
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > v64; // [rsp+10h] [rbp-48h] BYREF

  *(_QWORD *)this = visualEngine;
  *((_BYTE *)this + 8) = 0;
  *((_OWORD *)this + 1) = 0x10u;
  *((_DWORD *)this + 8) = 1065353216;
  memset((char *)this + 40, 0, 0x110u);
  *((_DWORD *)this + 78) = 1065353216;
  *(_OWORD *)((char *)this + 380) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  v3 = RBX::Memory::setCurrentCategory(dword_2ABA604);
  v4 = (RBX::ThreadPool *)operator new(0x48u);
  RBX::ThreadPool::ThreadPool(v4, "TextureManager", 1, RBX::BaseThreadPool::ShutdownPolicy::WaitForRunningTasks, 0);
  boost::shared_ptr<RBX::ThreadPool>::reset<RBX::ThreadPool>(
    (boost::shared_ptr<RBX::ThreadPool> *)((char *)this + 264),
    v4);
  v5 = (rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> *)operator new(0x38u);
  *(_OWORD *)&v5->queue.c.__start_ = 0;
  *(_OWORD *)&v5->queue.c.__map_.__end_ = 0;
  *(_OWORD *)&v5->queue.c.__map_.__first_ = 0;
  *(_QWORD *)&v5->m.sl.v = 0;
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>(
    &v64,
    v5);
  v6 = (boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> >)_mm_loadu_si128((const __m128i *)((char *)this + 248));
  *(boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *)((char *)this + 248) = v64;
  v64 = v6;
  v7 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v6, 78).m128i_u64[0];
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v7 + 16LL))(v7, *(double *)&v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = *((_QWORD *)visualEngine + 1);
  SingleColorTexture = RBX::Graphics::createSingleColorTexture(
                         (RBX::Graphics::Device *)&v64,
                         v8,
                         0xFFu,
                         0xFFu,
                         0xFFu,
                         (RBX::Graphics::Texture::Type)255);
  si128 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  *(__m128i *)((char *)this + 72) = si128;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        v8,
        SingleColorTexture.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  pi = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v8,
        SingleColorTexture.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v13 = *((_QWORD *)visualEngine + 1);
  v14 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v13,
          0x80u,
          0x80u,
          0x80u,
          (RBX::Graphics::Texture::Type)255);
  v15 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  *(__m128i *)((char *)this + 88) = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        v13,
        v14.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
       + 2))(
        v17,
        v13,
        v14.pn.pi_);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = *((_QWORD *)visualEngine + 1);
  v19 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v18,
          0,
          0,
          0,
          (RBX::Graphics::Texture::Type)255);
  v20 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  *(__m128i *)((char *)this + 104) = v20;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        v18,
        v19.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base
       + 2))(
        v22,
        v18,
        v19.pn.pi_);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  v23 = *((_QWORD *)visualEngine + 1);
  v24 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v23,
          0,
          0,
          0,
          RBX::Graphics::Texture::Type::Type_2D);
  v25 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  *(__m128i *)((char *)this + 120) = v25;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
        v26,
        v23,
        v24.pn.pi_);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base
       + 2))(
        v27,
        v23,
        v24.pn.pi_);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = *((_QWORD *)visualEngine + 1);
  v29 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v28,
          0xFFu,
          0x80u,
          0,
          (RBX::Graphics::Texture::Type)128);
  v30 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v31 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  *(__m128i *)((char *)this + 136) = v30;
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v31 + 16LL))(
        v31,
        v28,
        v29.pn.pi_);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base
       + 2))(
        v32,
        v28,
        v29.pn.pi_);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = *((_QWORD *)visualEngine + 1);
  v34 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v33,
          0,
          0,
          0,
          (RBX::Graphics::Texture::Type)255);
  v35 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v36 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  *(__m128i *)((char *)this + 152) = v35;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v36 + 16LL))(
        v36,
        v33,
        v34.pn.pi_);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v37 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base
       + 2))(
        v37,
        v33,
        v34.pn.pi_);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = *((_QWORD *)visualEngine + 1);
  v39 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v38,
          0xFFu,
          0xFFu,
          0xFFu,
          (RBX::Graphics::Texture::Type)255);
  v40 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v41 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  *(__m128i *)((char *)this + 168) = v40;
  if ( v41 )
  {
    if ( !_InterlockedSub(v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v41 + 16LL))(
        v41,
        v38,
        v39.pn.pi_);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  v42 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base
       + 2))(
        v42,
        v38,
        v39.pn.pi_);
      if ( !_InterlockedSub(&v42->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
    }
  }
  v43 = *((_QWORD *)visualEngine + 1);
  v44 = RBX::Graphics::createSingleColorTexture(
          (RBX::Graphics::Device *)&v64,
          v43,
          0x80u,
          0x80u,
          0x80u,
          (RBX::Graphics::Texture::Type)255);
  v45 = _mm_load_si128((const __m128i *)&v64);
  v64 = 0;
  v46 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  *(__m128i *)((char *)this + 184) = v45;
  if ( v46 )
  {
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v46 + 16LL))(
        v46,
        v43,
        v44.pn.pi_);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
  v47 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base
       + 2))(
        v47,
        v43,
        v44.pn.pi_);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, __int64, boost::detail::sp_counted_base *))(**((_QWORD **)visualEngine
                                                                                                  + 1)
                                                                                               + 128LL))(
                    *((_QWORD *)visualEngine + 1),
                    v43,
                    v44.pn.pi_)
                + 21) )
  {
    v48 = *((_QWORD *)visualEngine + 1);
    v49 = RBX::Graphics::createSingleColorTexture(
            (RBX::Graphics::Device *)&v64,
            v48,
            0,
            0,
            0,
            (RBX::Graphics::Texture::Type)255);
    v50 = _mm_load_si128((const __m128i *)&v64);
    v64 = 0;
    v51 = (volatile signed __int32 *)*((_QWORD *)this + 26);
    *(__m128i *)((char *)this + 200) = v50;
    if ( v51 )
    {
      if ( !_InterlockedSub(v51 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v51 + 16LL))(
          v51,
          v48,
          v49.pn.pi_);
        if ( !_InterlockedSub(v51 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
      }
    }
    v52 = v64.pn.pi_;
    if ( v64.pn.pi_ )
    {
      if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base
         + 2))(
          v52,
          v48,
          v49.pn.pi_);
        if ( !_InterlockedSub(&v52->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
      }
    }
    v53 = *((_QWORD *)visualEngine + 1);
    v54 = RBX::Graphics::createSingleColorTexture(
            (RBX::Graphics::Device *)&v64,
            v53,
            0xFFu,
            0xFFu,
            0xFFu,
            (RBX::Graphics::Texture::Type)255);
    v55 = _mm_load_si128((const __m128i *)&v64);
    v64 = 0;
    v56 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    *(__m128i *)((char *)this + 216) = v55;
    if ( v56 )
    {
      if ( !_InterlockedSub(v56 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v56 + 16LL))(
          v56,
          v53,
          v54.pn.pi_);
        if ( !_InterlockedSub(v56 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
      }
    }
    v57 = v64.pn.pi_;
    if ( v64.pn.pi_ )
    {
      if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base
         + 2))(
          v57,
          v53,
          v54.pn.pi_);
        if ( !_InterlockedSub(&v57->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      }
    }
    v58 = *((_QWORD *)visualEngine + 1);
    v59 = RBX::Graphics::createSingleColorTexture(
            (RBX::Graphics::Device *)&v64,
            v58,
            0,
            0,
            0,
            RBX::Graphics::Texture::Type::Type_2D);
    v60 = _mm_load_si128((const __m128i *)&v64);
    v64 = 0;
    v61 = (volatile signed __int32 *)*((_QWORD *)this + 30);
    *(__m128i *)((char *)this + 232) = v60;
    if ( v61 )
    {
      if ( !_InterlockedSub(v61 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v61 + 16LL))(
          v61,
          v58,
          v59.pn.pi_);
        if ( !_InterlockedSub(v61 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
      }
    }
    v62 = v64.pn.pi_;
    if ( v64.pn.pi_ )
    {
      if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base
         + 2))(
          v62,
          v58,
          v59.pn.pi_);
        if ( !_InterlockedSub(&v62->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
      }
    }
  }
  v63 = &loc_2000000;
  if ( (unsigned int)(**((_QWORD **)visualEngine + 217) / 3uLL) > (unsigned int)&loc_2000000 )
    LODWORD(v63) = **((_QWORD **)visualEngine + 217) / 3uLL;
  *((_DWORD *)this + 98) = (_DWORD)v63;
  if ( dword_2ABA5F4 )
    *((_DWORD *)this + 98) = dword_2ABA5F4 << 20;
  RBX::Memory::setCurrentCategory(v3);
}


// Address: 0x2016000 | Name: _ZN3RBX8GraphicsL24createSingleColorTextureEPNS0_6DeviceEhhhhNS0_7Texture4TypeE
RBX::Graphics::Device *__fastcall RBX::Graphics::createSingleColorTexture(
        RBX::Graphics::Device *device,
        __int64 r,
        unsigned __int8 g,
        unsigned __int8 b,
        unsigned __int8 a,
        RBX::Graphics::Texture::Type type,
        RBX::Graphics::Texture::Format format)
{
  char v7; // r12
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  __int64 v13; // rbx
  unsigned int v14; // ebp
  __int64 v15; // rdi
  int v17; // [rsp+0h] [rbp-58h]
  _BYTE v18[2]; // [rsp+Ch] [rbp-4Ch] BYREF
  unsigned __int8 v19; // [rsp+Eh] [rbp-4Ah]
  char v20; // [rsp+Fh] [rbp-49h]
  RBX::Graphics::TextureRegion v21; // [rsp+10h] [rbp-48h] BYREF

  v7 = type;
  v17 = 5;
  Texture = RBX::Graphics::Device::createTexture(
              device,
              (RBX::Graphics::Texture::Type)r,
              format,
              3u,
              1u,
              (RBX::Graphics::Texture::Usage)1);
  v18[0] = g;
  v18[1] = b;
  v19 = a;
  v20 = v7;
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(__int64, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)r + 128LL))(
                    r,
                    r,
                    Texture.pn.pi_)
                + 56) )
  {
    v18[0] = a;
    v19 = g;
  }
  v13 = *(_QWORD *)device;
  v14 = 0;
  do
  {
    RBX::Graphics::TextureRegion::TextureRegion(&v21, 0, 0, 1u, 1u);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, _BYTE *, __int64, int))(*(_QWORD *)v13 + 40LL))(
      v13,
      v14++,
      0,
      &v21,
      v18,
      4,
      v17);
    v13 = *(_QWORD *)device;
  }
  while ( v14 < 5 * (unsigned int)(format == RBX::Graphics::Texture::Format::Format_RGB5A1) + 1 );
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 80LL))(*(_QWORD *)device);
  v15 = *(_QWORD *)device;
  v21.width = 0;
  *(_QWORD *)&v21.height = 0;
  LOBYTE(v21.x) = 22;
  *(_QWORD *)((char *)&v21.x + 1) = 0x626C6C6166204D54LL;
  *(unsigned int *)((char *)&v21.z + 1) = (unsigned int)&unk_6B6361;
  (*(void (__fastcall **)(__int64, RBX::Graphics::TextureRegion *))(*(_QWORD *)v15 + 32LL))(v15, &v21);
  if ( (v21.x & 1) != 0 )
    operator delete(*(void **)&v21.height);
  return device;
}


// Address: 0x2016190 | Name: _ZN3RBX8Graphics14TextureManagerD2Ev
void __fastcall RBX::Graphics::TextureManager::~TextureManager(RBX::Graphics::TextureManager *this)
{
  volatile signed __int32 *v2; // rbx
  void **v3; // rbx
  void **v4; // r15
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r15
  _QWORD *v10; // r15
  __int64 v11; // r12
  void **v12; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 34);
  *(_OWORD *)((char *)this + 264) = 0;
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( (*((_BYTE *)this + 368) & 1) != 0 )
    operator delete(*((void **)this + 48));
  v3 = (void **)*((_QWORD *)this + 37);
  if ( v3 )
  {
    do
    {
      v4 = (void **)*v3;
      if ( ((_BYTE)v3[2] & 1) != 0 )
        operator delete(v3[4]);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = (void *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 34);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = 192;
  do
  {
    v9 = *(volatile signed __int32 **)((char *)this + v8 + 48);
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v8 -= 16;
  }
  while ( v8 );
  v10 = (_QWORD *)*((_QWORD *)this + 6);
  if ( v10 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v11 = *((_QWORD *)this + 2);
      v12 = (void **)v10[v11];
      do
      {
        v10[v11] = *v12;
        RBX::Graphics::TextureManager::TextureData::~TextureData((RBX::Graphics::TextureManager::TextureData *)(v12 + 5));
        if ( ((_BYTE)v12[2] & 1) != 0 )
          operator delete(v12[4]);
        operator delete(v12);
        --*((_QWORD *)this + 3);
        v12 = (void **)v10[v11];
      }
      while ( v12 );
      v10 = (_QWORD *)*((_QWORD *)this + 6);
    }
    operator delete(v10);
    *(_OWORD *)((char *)this + 40) = 0;
  }
}


// Address: 0x2016380 | Name: _ZN3RBX8Graphics14TextureManager22processPendingRequestsEv
void __fastcall RBX::Graphics::TextureManager::processPendingRequests(RBX::Graphics::TextureManager *this)
{
  RBX::Graphics::TextureManager *v1; // r14
  RBX::Profiler::Token v2; // r15
  size_t v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 **v7; // rax
  __int64 *v8; // r13
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int64 v13; // rbp
  RBX::Graphics::Device *v14; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>_0 v15; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v16; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *na; // rbx
  const void *v19; // rdx
  const void *v20; // rcx
  double v21; // xmm2_8
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned __int64 v24; // rbp
  _DWORD *px; // rax
  unsigned int v26; // ebp
  int v27; // r13d
  RBX::Graphics::Texture::Format v28; // r15d
  unsigned int MipSide; // ebx
  unsigned int v30; // eax
  unsigned int ImageSize; // ebx
  size_t v32; // rax
  size_t v33; // rsi
  size_t v34; // rbp
  size_t v35; // r15
  size_t v36; // rdi
  std::__hash_node_base<std::__hash_node<RBX::ContentId,void *> *> *v37; // rax
  _QWORD *p_next; // r13
  size_t v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rbx
  unsigned __int64 v42; // rbp
  std::__hash_node<RBX::ContentId,void *> *value; // rbx
  RBX::Profiler::Token v44; // [rsp+8h] [rbp-140h]
  RBX::Time v45; // [rsp+10h] [rbp-138h]
  RBX::Time v46; // [rsp+10h] [rbp-138h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-130h]
  std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId> > *v49; // [rsp+28h] [rbp-120h]
  std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId> >::__node_holder v50; // [rsp+30h] [rbp-118h] BYREF
  double v51; // [rsp+48h] [rbp-100h]
  double v52; // [rsp+50h] [rbp-F8h]
  double sec; // [rsp+58h] [rbp-F0h]
  _OWORD v54[4]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-A8h]
  _BYTE v56[37]; // [rsp+B0h] [rbp-98h] BYREF
  RBX::Graphics::Image *image[2]; // [rsp+D8h] [rbp-70h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v59; // [rsp+F8h] [rbp-50h]
  double v60; // [rsp+108h] [rbp-40h]

  v1 = this;
  if ( !(_BYTE)byte_2ABA610 && __cxa_guard_acquire(&byte_2ABA610) )
  {
    qword_2ABA608 = RBX::Profiler::getToken("Render", "TextureManager::processPendingRequests", -1);
    __cxa_guard_release(&byte_2ABA610);
    v1 = this;
  }
  v2 = qword_2ABA608;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA608);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  memset(v54, 0, sizeof(v54));
  v55 = 0;
  memset(v56, 0, sizeof(v56));
  v59 = 0;
  texture = 0;
  *(_OWORD *)image = 0;
  v60 = 0.0;
  v49 = (std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId> > *)((char *)v1 + 280);
  do
  {
    while ( 1 )
    {
LABEL_3:
      if ( !rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>::pop_if_present(
              *((rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> **)v1 + 31),
              (RBX::Graphics::TextureManager::LoadedImage *)v54) )
        goto LABEL_82;
      v3 = RBX::hash_value((const RBX::ContentId *)v56);
      if ( *((_QWORD *)v1 + 3) )
      {
        v4 = 265 * ((~v3 + (v3 << 21)) ^ ((~v3 + (v3 << 21)) >> 24));
        v5 = 2147483649u * ((21 * (v4 ^ (v4 >> 14))) ^ ((21 * (v4 ^ (v4 >> 14))) >> 28));
        v6 = v5 & (*((_QWORD *)v1 + 2) - 1LL);
        v7 = *(__int64 ***)(*((_QWORD *)v1 + 6) + 8 * v6);
        if ( v7 )
        {
          v8 = *v7;
          if ( *v7 )
            break;
        }
      }
    }
    while ( 1 )
    {
      v9 = v8[1];
      if ( v9 != v5 )
      {
        if ( (v9 & (*((_QWORD *)v1 + 2) - 1LL)) != v6 )
          goto LABEL_3;
        goto LABEL_11;
      }
      if ( RBX::operator==((const RBX::ContentId *)v56, (const RBX::ContentId *)(v8 + 2)) )
        break;
LABEL_11:
      v8 = (__int64 *)*v8;
      if ( !v8 )
        goto LABEL_3;
    }
    v44 = v2;
    v10 = v8[11];
    if ( v10 && *(_DWORD *)(v10 + 16) == 1 )
      --*((_DWORD *)v1 + 80);
    if ( !image[0] && !texture.px )
    {
      v11 = v8[8];
      if ( v8[9] != v11 )
      {
        v12 = 0;
        v13 = 0;
        do
        {
          RBX::Graphics::TextureRef::updateAllRefsToFailed((RBX::Graphics::TextureRef *)(v12 + v11));
          ++v13;
          v11 = v8[8];
          v12 += 16;
        }
        while ( v13 < (v8[9] - v11) >> 4 );
      }
      goto LABEL_21;
    }
    if ( texture.px )
      goto LABEL_32;
    v45.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v14 = *(RBX::Graphics::Device **)(*(_QWORD *)v1 + 8LL);
    v15 = RBX::Graphics::uploadTexture(v14, image[0], (const RBX::ContentId *)v56);
    v16 = *(boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v50.__ptr_.__value_;
    *(_OWORD *)&v50.__ptr_.__value_ = 0;
    pi = texture.pn.pi_;
    texture = v16;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v14,
          v15.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    na = (volatile signed __int32 *)v50.__ptr_.__value_.__na_;
    if ( v50.__ptr_.__value_.__na_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v50.__ptr_.__value_.__na_[8], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)na + 16LL))(
          na,
          v14,
          v15.pn.pi_);
        if ( !_InterlockedSub(na + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)na + 24LL))(na);
      }
    }
    v60 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v45.sec;
    if ( texture.px )
    {
LABEL_32:
      v51 = *((double *)&v59 + 1);
      v52 = v60;
      v46.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *(double *)&v59;
      if ( byte_2ABA5E8 )
        FLog::FastLogS(byte_2ABA5E8, "Image loaded from %s", (const std::string *)v56);
      v19 = (const void *)*((unsigned int *)texture.px + 16);
      if ( (_DWORD)v19 == *(_DWORD *)&v56[24]
        && (v20 = (const void *)*((unsigned int *)texture.px + 17), (_DWORD)v20 == *(_DWORD *)&v56[28]) )
      {
        if ( byte_2ABA5E8 )
        {
          FLog::FastLog(
            byte_2ABA5E8,
            "Image dimensions: %dx%d format %d",
            v19,
            v20,
            (const void *)*((int *)texture.px + 15));
          v21 = v46.sec;
LABEL_40:
          if ( byte_2ABA5E8 )
            FLog::FastLog(
              byte_2ABA5E8,
              "Image timings: decode %d ms, upload %d ms, latency %d ms",
              (const void *)(int)(v51 * 1000.0),
              (const void *)(int)(v52 * 1000.0),
              (const void *)(int)(v21 * 1000.0));
        }
      }
      else if ( byte_2ABA5E8 )
      {
        FLog::FastLog(
          byte_2ABA5E8,
          "Image dimensions: %dx%d format %d (scaled from %dx%d)",
          v19,
          (const void *)*((unsigned int *)texture.px + 17),
          (const void *)*((int *)texture.px + 15),
          (const void *)*(unsigned int *)&v56[24],
          (const void *)*(unsigned int *)&v56[28]);
        v21 = v46.sec;
        goto LABEL_40;
      }
      v22 = v8[8];
      if ( v8[9] != v22 )
      {
        v23 = 0;
        v24 = 0;
        do
        {
          RBX::Graphics::TextureRef::updateAllRefsToLoaded(
            (RBX::Graphics::TextureRef *)(v23 + v22),
            &texture,
            (const RBX::Graphics::ImageInfo *)&v56[24]);
          ++v24;
          v22 = v8[8];
          v23 += 16;
        }
        while ( v24 < (v8[9] - v22) >> 4 );
      }
      RBX::Graphics::TextureRef::updateAllRefsToLoaded(
        (RBX::Graphics::TextureRef *)(v8 + 11),
        &texture,
        (const RBX::Graphics::ImageInfo *)&v56[24]);
      ++*((_DWORD *)v1 + 82);
      px = texture.px;
      if ( *((_DWORD *)texture.px + 19) )
      {
        v26 = 0;
        v27 = 0;
        do
        {
          v28 = px[15];
          MipSide = RBX::Graphics::Texture::getMipSide(px[16], v26);
          v30 = RBX::Graphics::Texture::getMipSide(*((_DWORD *)texture.px + 17), v26);
          ImageSize = RBX::Graphics::Texture::getImageSize(v28, MipSide, v30);
          v27 += ImageSize * RBX::Graphics::Texture::getMipSide(*((_DWORD *)texture.px + 18), v26++);
          px = texture.px;
        }
        while ( v26 < *((_DWORD *)texture.px + 19) );
      }
      else
      {
        v27 = 0;
      }
      *((_DWORD *)v1 + 83) += v27 * (5 * (px[14] == 2) + 1);
    }
    else
    {
      v40 = v8[8];
      if ( v8[9] != v40 )
      {
        v41 = 0;
        v42 = 0;
        do
        {
          RBX::Graphics::TextureRef::updateAllRefsToFailed((RBX::Graphics::TextureRef *)(v41 + v40));
          ++v42;
          v40 = v8[8];
          v41 += 16;
        }
        while ( v42 < (v8[9] - v40) >> 4 );
      }
LABEL_21:
      RBX::Graphics::TextureRef::updateAllRefsToFailed((RBX::Graphics::TextureRef *)(v8 + 11));
    }
    v32 = RBX::hash_value((const RBX::ContentId *)v56);
    v33 = *((_QWORD *)v1 + 36);
    if ( !v33 )
      goto LABEL_80;
    v34 = v32;
    v35 = v33 - 1;
    if ( (v33 & (v33 - 1)) != 0 )
      v36 = v32 >= v33 ? v32 % v33 : v32;
    else
      v36 = v32 & v35;
    v37 = v49->__bucket_list_.__ptr_.__value_[v36];
    if ( !v37 )
      goto LABEL_80;
    p_next = &v37->__next_->__next_;
    if ( !v37->__next_ )
      goto LABEL_80;
    while ( 2 )
    {
      v39 = p_next[1];
      if ( v39 != v34 )
      {
        if ( (v33 & v35) != 0 )
        {
          if ( v39 >= v33 )
            v39 %= v33;
          if ( v39 != v36 )
            goto LABEL_80;
        }
        else if ( (v35 & v39) != v36 )
        {
          goto LABEL_80;
        }
LABEL_68:
        p_next = (_QWORD *)*p_next;
        if ( !p_next )
          goto LABEL_80;
        continue;
      }
      break;
    }
    v1 = this;
    if ( !RBX::operator==((const RBX::ContentId *)(p_next + 2), (const RBX::ContentId *)v56) )
      goto LABEL_68;
    std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId>>::remove(
      &v50,
      v49,
      (std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId> >::const_iterator)p_next);
    value = v50.__ptr_.__value_;
    v50.__ptr_.__value_ = 0;
    if ( value )
    {
      if ( v50.__ptr_.__value_.__value_constructed && (*((_BYTE *)value + 16) & 1) != 0 )
        operator delete(*((void **)value + 4));
      operator delete(value);
    }
    RBX::Graphics::TextureManager::reloadImage(this, (const RBX::ContentId *)v56, (const RBX::InstanceIdentifier *)v54);
LABEL_80:
    v2 = v44;
  }
  while ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v1 + 1704LL) + 45LL)
       || (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0 <= 4.0 );
LABEL_82:
  RBX::Graphics::TextureManager::LoadedImage::~LoadedImage((RBX::Graphics::TextureManager::LoadedImage *)v54);
  RBX::Profiler::leaveRegion(v2, enterTimestamp);
}


// Address: 0x2016b90 | Name: _ZN3RBX8GraphicsL13uploadTextureEPNS0_6DeviceERKNS0_5ImageERKNS_9ContentIdE
RBX::Graphics::Device *__fastcall RBX::Graphics::uploadTexture(
        RBX::Graphics::Device *a1,
        RBX::Graphics::Device *device,
        const RBX::Graphics::Image *image,
        const RBX::ContentId *id)
{
  unsigned int v6; // edi
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  const RBX::ContentId *v8; // rsi
  RBX::Graphics::Device *v9; // r15
  const RBX::Graphics::Image *v10; // r14
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v13; // ebx
  unsigned int MipSide; // r12d
  unsigned int v15; // ebp
  unsigned int ImageSize; // r13d
  __int64 v17; // r14
  unsigned int i; // [rsp+4h] [rbp-74h]
  unsigned int category; // [rsp+10h] [rbp-68h]
  unsigned int v22; // [rsp+14h] [rbp-64h]
  RBX::Graphics::Image *v23; // [rsp+18h] [rbp-60h]
  const unsigned __int8 *MipData; // [rsp+20h] [rbp-58h]
  unsigned int depth; // [rsp+28h] [rbp-50h]
  RBX::Graphics::TextureRegion v26; // [rsp+30h] [rbp-48h] BYREF

  if ( !(unsigned int)std::string::compare(id, 0, 11, "rbxasset://") )
    v6 = dword_2ABA604;
  else
    v6 = dword_29FC080;
  category = RBX::Memory::setCurrentCategory(v6);
  v23 = image;
  Texture = RBX::Graphics::Device::createTexture(
              a1,
              (RBX::Graphics::Texture::Type)device,
              (RBX::Graphics::Texture::Format)*(_DWORD *)image,
              *((_DWORD *)image + 1),
              *((_DWORD *)image + 2),
              *((_DWORD *)image + 3),
              *((_DWORD *)image + 4),
              *((_DWORD *)image + 5),
              (RBX::Graphics::Texture::Usage)*((_DWORD *)image + 6));
  v8 = id;
  v9 = a1;
  (*(void (__fastcall **)(_QWORD, const RBX::ContentId *, boost::detail::sp_counted_base *))(**(_QWORD **)v9 + 32LL))(
    *(_QWORD *)v9,
    v8,
    Texture.pn.pi_);
  v10 = image;
  v22 = *((_DWORD *)v10 + 6) * (5 * (*(_DWORD *)v10 == 2) + 1);
  if ( v22 )
  {
    v11 = *((_DWORD *)image + 5);
    for ( i = 0; i < v22; ++i )
    {
      v12 = v11 == 0;
      v11 = 0;
      if ( !v12 )
      {
        v13 = 0;
        do
        {
          MipSide = RBX::Graphics::Texture::getMipSide(*((_DWORD *)v10 + 2), v13);
          v15 = RBX::Graphics::Texture::getMipSide(*((_DWORD *)v10 + 3), v13);
          depth = RBX::Graphics::Texture::getMipSide(*((_DWORD *)v10 + 4), v13);
          ImageSize = RBX::Graphics::Texture::getImageSize(*((RBX::Graphics::Texture::Format *)v10 + 1), MipSide, v15);
          MipData = RBX::Graphics::Image::getMipData(v10, i, v13);
          v17 = *(_QWORD *)a1;
          RBX::Graphics::TextureRegion::TextureRegion(&v26, 0, 0, 0, MipSide, v15, depth);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, const unsigned __int8 *, _QWORD))(*(_QWORD *)v17 + 40LL))(
            v17,
            i,
            v13++,
            &v26,
            MipData,
            depth * ImageSize);
          v10 = v23;
          v11 = *((_DWORD *)v23 + 5);
          v9 = a1;
        }
        while ( v13 < v11 );
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 80LL))(*(_QWORD *)v9);
  RBX::Memory::setCurrentCategory(category);
  return v9;
}


// Address: 0x2016de0 | Name: _ZN3RBX8GraphicsL8logErrorERKNS_9ContentIdERKNS_18InstanceIdentifierEPKc
void __fastcall RBX::Graphics::logError(
        const RBX::ContentId *id,
        const RBX::InstanceIdentifier *instanceIdentifier,
        const char *error)
{
  FLog::Channel v4; // bl
  __int64 v5; // rax
  const char *v6; // r12
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // r13
  size_t v10; // rbp
  size_t v11; // rax
  size_t v12; // rbx
  char *v13; // r12
  size_t v14; // rbp
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *v18; // [rsp+10h] [rbp-78h]
  __int128 v19; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  void *v22; // [rsp+50h] [rbp-38h]

  v4 = byte_2ABA5E8;
  if ( byte_2ABA5E8 )
  {
    std::operator+<char>((__int64)&dest, (unsigned __int8 *)id, ": ");
    v5 = std::string::append(&dest, error);
    ptr = *(void **)(v5 + 16);
    v19 = *(_OWORD *)v5;
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 16) = 0;
    FLog::FastLogS(v4, "Image failed to load: %s", (const std::string *)&v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
    if ( (dest & 1) != 0 )
      operator delete(v18);
  }
  v19 = 0;
  ptr = 0;
  strcpy((char *)&v19, "\nImage");
  if ( (*(_BYTE *)id & 1) != 0 )
    v6 = (const char *)*((_QWORD *)id + 2);
  else
    v6 = (char *)id + 1;
  dest = 0;
  v18 = 0;
  v7 = strlen(v6);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_30:
    std::__basic_string_common<true>::__throw_length_error(&v21);
    v16 = v15;
    if ( (dest & 1) != 0 )
    {
      operator delete(v18);
      if ( (v19 & 1) == 0 )
        goto LABEL_35;
    }
    else if ( (v19 & 1) == 0 )
    {
LABEL_35:
      _Unwind_Resume(v16);
    }
    operator delete(ptr);
    goto LABEL_35;
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    v18 = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    goto LABEL_14;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_14:
    memcpy(v9, v6, v8);
  v9[v8] = 0;
  v21 = 0;
  v22 = 0;
  v11 = strlen(error);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_30;
  v12 = v11;
  if ( v11 >= 0x17 )
  {
    v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    v22 = v13;
    *(_QWORD *)&v21 = v14 | 1;
    *((_QWORD *)&v21 + 1) = v12;
    goto LABEL_20;
  }
  LOBYTE(v21) = 2 * v11;
  v13 = (char *)&v21 + 1;
  if ( v11 )
LABEL_20:
    memcpy(v13, error, v12);
  v13[v12] = 0;
  RBX::StandardOut::printAssetLoadErrorWithIdentifierLink(
    (const std::string *)&v19,
    instanceIdentifier,
    (const std::string *)&dest,
    (const std::string *)&v21);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (dest & 1) == 0 )
    {
LABEL_23:
      if ( (v19 & 1) == 0 )
        return;
      goto LABEL_24;
    }
  }
  else if ( (dest & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v18);
  if ( (v19 & 1) != 0 )
LABEL_24:
    operator delete(ptr);
}


// Address: 0x20170b0 | Name: _ZN3RBX8GraphicsL14getTextureSizeERKN5boost10shared_ptrINS0_7TextureEEE
unsigned int __fastcall RBX::Graphics::getTextureSize(const boost::shared_ptr<RBX::Graphics::Texture>_0 *tex)
{
  _DWORD *px; // rax
  unsigned int v2; // ebp
  int v3; // ebx
  RBX::Graphics::Texture::Format v4; // r15d
  unsigned int MipSide; // r12d
  unsigned int v6; // eax
  unsigned int ImageSize; // r15d

  px = tex->px;
  if ( *((_DWORD *)tex->px + 19) )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = px[15];
      MipSide = RBX::Graphics::Texture::getMipSide(px[16], v2);
      v6 = RBX::Graphics::Texture::getMipSide(*((_DWORD *)tex->px + 17), v2);
      ImageSize = RBX::Graphics::Texture::getImageSize(v4, MipSide, v6);
      v3 += ImageSize * RBX::Graphics::Texture::getMipSide(*((_DWORD *)tex->px + 18), v2++);
      px = tex->px;
    }
    while ( v2 < *((_DWORD *)tex->px + 19) );
  }
  else
  {
    v3 = 0;
  }
  return v3 * (5 * (px[14] == 2) + 1);
}


// Address: 0x2017140 | Name: _ZN3RBX8Graphics14TextureManager11reloadImageERKNS_9ContentIdERKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::TextureManager::reloadImage(
        RBX::Graphics::TextureManager *this,
        const RBX::ContentId *id,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  RBX::ContentProvider *v5; // rdi
  size_t v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // r13
  __int64 **v10; // rax
  __int64 *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rax
  size_t v14; // rax
  size_t v15; // r15
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbx
  size_t v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // r14
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // r13
  unsigned __int64 v24; // rax
  _QWORD *v25; // r13
  __int64 v26; // rax
  float v27; // xmm0_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  _BOOL8 v30; // rbx
  unsigned __int64 v31; // rbx
  float v32; // xmm0_4
  std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId> >::size_type_0 v33; // rsi
  __int64 *v34; // rsi
  __int64 v35; // rcx
  _QWORD *v36; // rax
  unsigned __int64 v37; // rax
  _BYTE v38[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  size_t v40; // [rsp+20h] [rbp-38h]

  std::string::basic_string(v38, id);
  v5 = *(RBX::ContentProvider **)(*(_QWORD *)this + 1720LL);
  if ( v5 )
    RBX::ContentProvider::formatAssetId(v5, (RBX::ContentId *)v38);
  v6 = RBX::hash_value((const RBX::ContentId *)v38);
  if ( !*((_QWORD *)this + 3)
    || (v7 = 265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)),
        v8 = 2147483649u * ((21 * (v7 ^ (v7 >> 14))) ^ ((21 * (v7 ^ (v7 >> 14))) >> 28)),
        v9 = v8 & (*((_QWORD *)this + 2) - 1LL),
        (v10 = *(__int64 ***)(*((_QWORD *)this + 6) + 8 * v9)) == 0)
    || (v11 = *v10) == 0 )
  {
LABEL_11:
    if ( (v38[0] & 1) == 0 )
      return;
    goto LABEL_12;
  }
  while ( 1 )
  {
    v12 = v11[1];
    if ( v12 != v8 )
    {
      if ( (v12 & (*((_QWORD *)this + 2) - 1LL)) != v9 )
        goto LABEL_11;
      goto LABEL_10;
    }
    if ( RBX::operator==((const RBX::ContentId *)v38, (const RBX::ContentId *)(v11 + 2)) )
      break;
LABEL_10:
    v11 = (__int64 *)*v11;
    if ( !v11 )
      goto LABEL_11;
  }
  v13 = v11[11];
  if ( !v13 || *(_DWORD *)(v13 + 16) != 1 )
  {
    if ( RBX::Graphics::TextureManager::loadAsync(this, (const RBX::ContentId *)v38, instanceIdentifier, 55.0) )
    {
      v19 = v11[8];
      if ( v11[9] != v19 )
      {
        v20 = 0;
        v21 = 0;
        do
        {
          RBX::Graphics::TextureRef::updateAllRefsToWaiting((RBX::Graphics::TextureRef *)(v20 + v19));
          ++v21;
          v19 = v11[8];
          v20 += 16;
        }
        while ( v21 < (v11[9] - v19) >> 4 );
      }
      RBX::Graphics::TextureRef::updateAllRefsToWaiting((RBX::Graphics::TextureRef *)(v11 + 11));
    }
    goto LABEL_11;
  }
  v14 = RBX::hash_value((const RBX::ContentId *)v38);
  v15 = v14;
  v16 = *((_QWORD *)this + 36);
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( (v16 & (v16 - 1)) != 0 )
    {
      v18 = v14;
      if ( v14 >= v16 )
        v18 = v14 % v16;
    }
    else
    {
      v18 = v14 & v17;
    }
    v22 = *((_QWORD *)this + 35);
    v40 = v18;
    v23 = *(_QWORD **)(v22 + 8 * v18);
    if ( v23 )
    {
      while ( 1 )
      {
        v23 = (_QWORD *)*v23;
        if ( !v23 )
          break;
        v24 = v23[1];
        if ( v24 != v15 )
        {
          if ( (v16 & v17) == 0 )
          {
            v24 &= v17;
LABEL_35:
            if ( v24 != v40 )
              break;
            goto LABEL_36;
          }
          if ( v24 < v16 )
            goto LABEL_35;
          if ( v24 % v16 != v40 )
            break;
        }
LABEL_36:
        if ( RBX::operator==((const RBX::ContentId *)(v23 + 2), (const RBX::ContentId *)v38) )
          goto LABEL_11;
      }
    }
  }
  v25 = operator new(0x28u);
  std::string::basic_string(v25 + 2, v38);
  v25[1] = v15;
  *v25 = 0;
  v26 = *((_QWORD *)this + 38) + 1LL;
  if ( v26 < 0 )
    v27 = (float)(int)(((unsigned __int64)v26 >> 1) | v26 & 1) + (float)(int)(((unsigned __int64)v26 >> 1) | v26 & 1);
  else
    v27 = (float)(int)v26;
  if ( (v16 & 0x8000000000000000LL) != 0LL )
  {
    v28 = (float)(int)((v16 >> 1) | v16 & 1) + (float)(int)((v16 >> 1) | v16 & 1);
    v29 = *((float *)this + 78);
    goto LABEL_45;
  }
  v28 = (float)(int)v16;
  v29 = *((float *)this + 78);
  if ( v16 )
  {
LABEL_45:
    if ( v27 > (float)(v28 * v29) )
      goto LABEL_47;
    v15 = v40;
    goto LABEL_58;
  }
LABEL_47:
  v30 = v16 < 3 || (v16 & (v16 - 1)) != 0;
  v31 = (2 * v16) | v30;
  v32 = ceilf(v27 / v29);
  v33 = (unsigned int)(int)v32;
  if ( v32 >= 9.223372e18 )
    v33 = (unsigned int)(int)(float)(v32 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v31 >= v33 )
    v33 = v31;
  std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId>>::rehash(
    (std::__hash_table<RBX::ContentId,std::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>,std::allocator<RBX::ContentId> > *)this
  + 7,
    v33);
  v16 = *((_QWORD *)this + 36);
  if ( (v16 & (v16 - 1)) == 0 )
  {
    v15 &= v16 - 1;
LABEL_58:
    v34 = (__int64 *)((char *)this + 280);
    goto LABEL_59;
  }
  v34 = (__int64 *)((char *)this + 280);
  if ( v15 >= v16 )
    v15 %= v16;
LABEL_59:
  v35 = *v34;
  v36 = *(_QWORD **)(*v34 + 8 * v15);
  if ( v36 )
  {
    *v25 = *v36;
    goto LABEL_67;
  }
  *v25 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = v25;
  *(_QWORD *)(v35 + 8 * v15) = (char *)this + 296;
  if ( *v25 )
  {
    v37 = *(_QWORD *)(*v25 + 8LL);
    if ( (v16 & (v16 - 1)) != 0 )
    {
      if ( v37 >= v16 )
        v37 %= v16;
    }
    else
    {
      v37 &= v16 - 1;
    }
    v36 = (_QWORD *)(*v34 + 8 * v37);
LABEL_67:
    *v36 = v25;
  }
  ++*((_QWORD *)this + 38);
  if ( (v38[0] & 1) != 0 )
LABEL_12:
    operator delete(ptr);
}


// Address: 0x2017590 | Name: _ZN3RBX8Graphics14TextureManager25cancelPendingHttpRequestsEv
void __fastcall RBX::Graphics::TextureManager::cancelPendingHttpRequests(RBX::Graphics::TextureManager *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  int v4; // ebp
  bool v5; // r12
  const char *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  bool v9; // zf
  _QWORD *v10; // rdx
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v11; // rdi
  unsigned int TextureSize; // eax
  __int64 *v13; // rbp
  char *v14; // [rsp+0h] [rbp-38h]

  if ( *((_QWORD *)this + 3) )
  {
    v2 = *(__int64 **)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2));
    if ( v2 )
    {
      v14 = (char *)this + 352;
      do
      {
        while ( 1 )
        {
          v3 = v2[11];
          v4 = 0;
          if ( v3 )
            v4 = *(_DWORD *)(v3 + 16);
          v5 = 1;
          if ( (unsigned int)std::string::compare(v2 + 2, 0, 4, "http")
            && (unsigned int)std::string::compare(v2 + 2, 0, 13, "rbxassetid://")
            && (unsigned int)std::string::compare(v2 + 2, 0, 10, "rbxhttp://")
            && !RBX::ContentId::isNamedAsset((const RBX::ContentId *)(v2 + 2))
            && (unsigned int)std::string::compare(v2 + 2, 0, 10, "rbxtemp://") )
          {
            v5 = (unsigned int)std::string::compare(v2 + 2, 0, 11, "rbxthumb://") == 0;
          }
          if ( v4 == 1 && v5 )
            break;
          v2 = (__int64 *)*v2;
          if ( !v2 )
            return;
        }
        if ( byte_2ABA5E8 )
        {
          if ( (v2[2] & 1) != 0 )
            v6 = (const char *)v2[4];
          else
            v6 = (char *)v2 + 17;
          FLog::FastLogS(byte_2ABA5E8, "Cancelling image %s upon request", v6);
        }
        if ( *((_BYTE *)v2 + 104) )
        {
          v7 = v2[14];
          v8 = v2[15];
          if ( v7 )
          {
            *(_QWORD *)(v7 + 80) = v8;
            v8 = v2[15];
          }
          else
          {
            *((_QWORD *)this + 43) = v8;
          }
          v9 = v8 == 0;
          v10 = (_QWORD *)(v8 + 72);
          if ( v9 )
            v10 = v14;
          *v10 = v7;
          *((_BYTE *)v2 + 104) = 0;
          *((_OWORD *)v2 + 7) = 0;
          v11 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)v2[11];
          if ( !v11 )
            v11 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
          TextureSize = RBX::Graphics::getTextureSize(v11);
          --*((_DWORD *)this + 84);
          *((_DWORD *)this + 85) -= TextureSize;
        }
        v13 = (__int64 *)*v2;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ContentId const,RBX::Graphics::TextureManager::TextureData>>,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>>>::erase_nodes(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > > *)((char *)this + 8),
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > >::node_pointer)v2,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > >::node_pointer)*v2);
        --*((_DWORD *)this + 80);
        v2 = v13;
      }
      while ( v13 );
    }
  }
}


// Address: 0x2017770 | Name: _ZN3RBX8Graphics14TextureManager18removeFromOrphanedEPNS1_11TextureDataE
void __fastcall RBX::Graphics::TextureManager::removeFromOrphaned(
        RBX::Graphics::TextureManager *this,
        RBX::Graphics::TextureManager::TextureData *data)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  bool v5; // zf
  _QWORD *v6; // rdx
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v7; // rdi
  unsigned int TextureSize; // eax

  v3 = *((_QWORD *)data + 9);
  v4 = *((_QWORD *)data + 10);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 80) = v4;
    v4 = *((_QWORD *)data + 10);
  }
  else
  {
    *((_QWORD *)this + 43) = v4;
  }
  v5 = v4 == 0;
  v6 = (_QWORD *)(v4 + 72);
  if ( v5 )
    v6 = (_QWORD *)((char *)this + 352);
  *v6 = v3;
  *((_BYTE *)data + 64) = 0;
  *(_OWORD *)((char *)data + 72) = 0;
  v7 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)*((_QWORD *)data + 6);
  if ( !v7 )
    v7 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
  TextureSize = RBX::Graphics::getTextureSize(v7);
  --*((_DWORD *)this + 84);
  *((_DWORD *)this + 85) -= TextureSize;
}


// Address: 0x20177e0 | Name: _ZN3RBX8Graphics14TextureManager25garbageCollectIncrementalEv
void __fastcall RBX::Graphics::TextureManager::garbageCollectIncremental(RBX::Graphics::TextureManager *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  size_t v3; // rax
  size_t v4; // rcx
  size_t v5; // rsi
  size_t v6; // rsi
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // esi

  if ( !(_BYTE)byte_2ABA620 && __cxa_guard_acquire(&byte_2ABA620) )
  {
    qword_2ABA618 = RBX::Profiler::getToken("Render", "TextureManager::garbageCollectIncremental", -1);
    __cxa_guard_release(&byte_2ABA620);
  }
  v1 = qword_2ABA618;
  v2 = RBX::Profiler::enterRegion(qword_2ABA618);
  v3 = *((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 45);
  v5 = v3;
  if ( v3 < v4 )
    v5 = *((_QWORD *)this + 45);
  v6 = v5 - v4 + 8;
  if ( v6 >= v3 )
    v6 = *((_QWORD *)this + 3);
  RBX::Graphics::TextureManager::orphanUnusedTextures(this, v6);
  v7 = *((_DWORD *)this + 98);
  v8 = *((_DWORD *)this + 83) + *((_DWORD *)this + 85);
  v9 = 0;
  if ( v7 >= v8 )
  {
    v9 = 0x4000000;
    if ( v7 <= 0x10000003 )
      v9 = v7 >> 2;
    if ( v9 >= v7 - v8 )
      v9 = v7 - v8;
  }
  RBX::Graphics::TextureManager::collectOrphanedTextures(this, v9);
  *((_QWORD *)this + 45) = *((_QWORD *)this + 3);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x2017910 | Name: _ZN3RBX8Graphics14TextureManager20orphanUnusedTexturesEm
void __fastcall RBX::Graphics::TextureManager::orphanUnusedTextures(
        RBX::Graphics::TextureManager *this,
        size_t visitCount)
{
  size_t v2; // r12
  const RBX::ContentId *v4; // r14
  size_t v5; // rax
  int v6; // edx
  unsigned __int64 v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // r13
  __int64 **v13; // rax
  __int64 *i; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rbp
  __int64 v17; // rdi
  __int64 *v18; // rax
  __int64 **v19; // rcx
  __int64 v20; // rcx
  unsigned int TextureSize; // eax
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  __m128i v24; // xmm3
  __m128 v25; // xmm1
  std::__wrap_iter<RBX::Graphics::TextureRef *> v26; // rax
  __int128 v27; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __m128i v29; // [rsp+20h] [rbp-58h] BYREF
  __m128i v30[4]; // [rsp+30h] [rbp-48h] BYREF

  v2 = visitCount;
  v4 = (RBX::Graphics::TextureManager *)((char *)this + 368);
  v5 = RBX::hash_value((RBX::Graphics::TextureManager *)((char *)this + 368));
  if ( *((_QWORD *)this + 3) )
  {
    v10 = 265 * ((~v5 + (v5 << 21)) ^ ((~v5 + (v5 << 21)) >> 24));
    v7 = (21 * (v10 ^ (v10 >> 14))) ^ ((21 * (v10 ^ (v10 >> 14))) >> 28);
    v11 = 2147483649u * v7;
    v12 = (2147483649u * v7) & (*((_QWORD *)this + 2) - 1LL);
    v13 = *(__int64 ***)(*((_QWORD *)this + 6) + 8 * v12);
    if ( v13 )
    {
      for ( i = *v13; i; i = (__int64 *)*i )
      {
        v15 = i[1];
        if ( v15 == v11 )
        {
          if ( RBX::operator==(v4, (const RBX::ContentId *)(i + 2)) )
            goto LABEL_11;
        }
        else
        {
          v7 = v15 & (*((_QWORD *)this + 2) - 1LL);
          if ( v7 != v12 )
            break;
        }
      }
    }
  }
  i = 0;
LABEL_11:
  if ( visitCount )
  {
    v16 = (_QWORD *)((char *)this + 344);
    v30[0] = _mm_cvtsi32_si128(1u);
    v29 = _mm_cvtsi32_si128(0xFFFFFFFF);
    do
    {
      if ( !i )
      {
        if ( *((_QWORD *)this + 3) )
          i = *(__int64 **)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2));
        else
          i = 0;
      }
      v26.__i = std::remove_if<std::__wrap_iter<RBX::Graphics::TextureRef *>,RBX::Graphics::TextureRefUniquePredicate>(
                  (std::__wrap_iter<RBX::Graphics::TextureRef *>)i[8],
                  (std::__wrap_iter<RBX::Graphics::TextureRef *>)i[9],
                  (RBX::Graphics::TextureRefUniquePredicate)v6).__i;
      std::vector<RBX::Graphics::TextureRef>::erase(
        (std::vector<RBX::Graphics::TextureRef> *)(i + 8),
        (std::vector<RBX::Graphics::TextureRef>::const_iterator)v26.__i,
        (std::vector<RBX::Graphics::TextureRef>::const_iterator)i[9]);
      if ( !*((_BYTE *)i + 104) && i[8] == i[9] )
      {
        v17 = i[11];
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 16) == 3 )
          {
            v18 = i + 5;
            *((_BYTE *)i + 104) = 1;
            v19 = (__int64 **)((char *)this + 344);
            if ( *v16 )
            {
              v20 = *((_QWORD *)this + 44);
              i[14] = v20;
              v19 = (__int64 **)(v20 + 80);
            }
            *v19 = v18;
            *((_QWORD *)this + 44) = v18;
            TextureSize = RBX::Graphics::getTextureSize((const boost::shared_ptr<RBX::Graphics::Texture>_0 *)v17);
            v22 = _mm_loadu_si128((const __m128i *)((char *)this + 328));
            v23 = _mm_cvtsi32_si128(TextureSize);
            v24 = _mm_unpacklo_epi64(
                    _mm_unpacklo_epi32(_mm_load_si128(&v29), v23),
                    _mm_unpacklo_epi32(_mm_load_si128(v30), v23));
            v25 = (__m128)_mm_add_epi32(v22, v24);
            *(__m128 *)((char *)this + 328) = _mm_shuffle_ps(
                                                _mm_shuffle_ps((__m128)_mm_sub_epi32(v22, v24), v25, 1),
                                                v25,
                                                226);
          }
        }
      }
      i = (__int64 *)*i;
      --v2;
    }
    while ( v2 );
  }
  if ( i )
  {
    std::string::basic_string(&v27, i + 2);
  }
  else
  {
    v27 = 0;
    ptr = 0;
  }
  std::string::operator=((soap *)v4, (int)&v27, v6, (void *)v7, v8, v9);
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x2017b80 | Name: _ZN3RBX8Graphics14TextureManager23collectOrphanedTexturesEj
void __fastcall RBX::Graphics::TextureManager::collectOrphanedTextures(
        RBX::Graphics::TextureManager *this,
        unsigned int maxOrphanedSize)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  bool v6; // zf
  _QWORD *v7; // rdx
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v8; // rdi
  unsigned int TextureSize; // eax
  size_t v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r13
  __int64 v13; // r14
  boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > **v14; // rax
  boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > *i; // rbx
  size_t hash; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > > *v17; // [rsp+8h] [rbp-40h]
  char *v18; // [rsp+10h] [rbp-38h]

  if ( *((_DWORD *)this + 85) > maxOrphanedSize )
  {
    v18 = (char *)this + 352;
    v17 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > > *)((char *)this + 8);
    do
    {
      v3 = *((_QWORD *)this + 43);
      v4 = *(_QWORD *)(v3 + 72);
      v5 = *(_QWORD *)(v3 + 80);
      if ( v4 )
      {
        *(_QWORD *)(v4 + 80) = v5;
        v5 = *(_QWORD *)(v3 + 80);
      }
      else
      {
        *((_QWORD *)this + 43) = v5;
      }
      v6 = v5 == 0;
      v7 = (_QWORD *)(v5 + 72);
      if ( v6 )
        v7 = v18;
      *v7 = v4;
      *(_BYTE *)(v3 + 64) = 0;
      *(_OWORD *)(v3 + 72) = 0;
      v8 = *(const boost::shared_ptr<RBX::Graphics::Texture>_0 **)(v3 + 48);
      if ( !v8 )
        v8 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
      TextureSize = RBX::Graphics::getTextureSize(v8);
      --*((_DWORD *)this + 84);
      *((_DWORD *)this + 85) -= TextureSize;
      v10 = RBX::hash_value((const RBX::ContentId *)v3);
      if ( *((_QWORD *)this + 3) )
      {
        v11 = 265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24));
        v12 = 2147483649u * ((21 * (v11 ^ (v11 >> 14))) ^ ((21 * (v11 ^ (v11 >> 14))) >> 28));
        v13 = v12 & (*((_QWORD *)this + 2) - 1LL);
        v14 = *(boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > ***)(*((_QWORD *)this + 6) + 8 * v13);
        if ( v14 )
        {
          for ( i = *v14;
                i;
                i = (boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > *)i->next_ )
          {
            hash = i->hash_;
            if ( hash == v12 )
            {
              if ( RBX::operator==((const RBX::ContentId *)v3, (const RBX::ContentId *)&i->value_base_) )
                goto LABEL_20;
            }
            else if ( (hash & (*((_QWORD *)this + 2) - 1LL)) != v13 )
            {
              break;
            }
          }
        }
      }
      i = 0;
LABEL_20:
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ContentId const,RBX::Graphics::TextureManager::TextureData>>,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>>>::erase_nodes(
        v17,
        i,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > >::node_pointer)i->next_);
    }
    while ( *((_DWORD *)this + 85) > maxOrphanedSize );
  }
}


// Address: 0x2017d40 | Name: _ZN3RBX8Graphics14TextureManager20garbageCollectFailedEv
void __fastcall RBX::Graphics::TextureManager::garbageCollectFailed(RBX::Graphics::TextureManager *this)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > *i; // rsi
  __int64 v2; // rax
  boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > *next; // rbx

  if ( *((_QWORD *)this + 3) )
  {
    for ( i = *(boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > **)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2));
          i;
          i = (boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > *)i->next_ )
    {
      while ( 1 )
      {
        v2 = *((_QWORD *)&i->value_base_.data_.data_.align_ + 9);
        if ( !v2 || *(_DWORD *)(v2 + 16) != 2 )
          break;
        next = (boost::unordered::detail::ptr_node<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> > *)i->next_;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ContentId const,RBX::Graphics::TextureManager::TextureData>>,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>>>::erase_nodes(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > > *)((char *)this + 8),
          i,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > >::node_pointer)i->next_);
        i = next;
        if ( !next )
          return;
      }
    }
  }
}


// Address: 0x2017db0 | Name: _ZN3RBX8Graphics14TextureManager18garbageCollectFullEv
void __fastcall RBX::Graphics::TextureManager::garbageCollectFull(RBX::Graphics::TextureManager *this)
{
  RBX::Graphics::TextureManager::orphanUnusedTextures(this, *((_QWORD *)this + 3));
  RBX::Graphics::TextureManager::collectOrphanedTextures(this, 0);
  *((_QWORD *)this + 45) = *((_QWORD *)this + 3);
}


// Address: 0x2017de0 | Name: _ZN3RBX8Graphics14TextureManager9loadAsyncERKNS_9ContentIdERKNS_18InstanceIdentifierEf
__int64 __fastcall RBX::Graphics::TextureManager::loadAsync(
        RBX::Graphics::TextureManager *this,
        const RBX::ContentId *id,
        const RBX::InstanceIdentifier *instanceIdentifier,
        float priority)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // eax
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // r15d
  int v12; // ebx
  int v13; // r13d
  int v14; // r14d
  int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // ebp
  int v19; // eax
  int v20; // ebp
  RBX::ContentProvider *v21; // r12
  boost::detail::function::vtable_base *v22; // rax
  volatile signed __int32 *v23; // rdx
  RBX::InstanceIdentifier *v24; // rbx
  RBX::ContentId *v25; // rsi
  __int64 v26; // rcx
  volatile signed __int32 *v27; // rdi
  _QWORD *v28; // rbx
  volatile signed __int32 *obj_ptr; // rax
  volatile signed __int32 *v30; // rax
  RBX::Instance *v31; // r14
  void *v32; // rdi
  void *v33; // rdi
  __int64 v34; // rdi
  volatile signed __int32 *v35; // rdi
  __int64 v36; // rdi
  volatile signed __int32 *v37; // rdi
  __int64 v38; // rdi
  volatile signed __int32 *v39; // rdi
  __int64 v40; // rdi
  volatile signed __int32 *v41; // rdi
  volatile signed __int32 *p_functor; // rbx
  const std::string *AssetTypeTexture; // rax
  void (__fastcall *v44)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v45; // rdi
  volatile signed __int32 *v46; // rdi
  __int64 v47; // rdi
  volatile signed __int32 *v48; // rdi
  int v49; // r15d
  RBX::ThreadPool *v50; // r14
  volatile signed __int32 *v51; // rax
  RBX::InstanceIdentifier *v52; // rbp
  double v53; // xmm0_8
  double v54; // xmm1_8
  int v55; // ecx
  int v56; // r8d
  int v57; // r9d
  void (__fastcall *v58)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, float, double); // rax
  RBX *v60; // rbx
  RBX *exception; // rbx
  bool v62; // [rsp+Eh] [rbp-65Ah]
  bool v63; // [rsp+Fh] [rbp-659h]
  volatile signed __int32 *v64; // [rsp+10h] [rbp-658h]
  bool v65; // [rsp+18h] [rbp-650h]
  volatile signed __int32 *v66; // [rsp+18h] [rbp-650h]
  _BYTE v67[16]; // [rsp+20h] [rbp-648h] BYREF
  void *v68; // [rsp+30h] [rbp-638h]
  __int64 v69; // [rsp+38h] [rbp-630h]
  __int64 v70; // [rsp+40h] [rbp-628h]
  RBX::ContentProvider *v71; // [rsp+48h] [rbp-620h]
  RBX::ContentId *v72; // [rsp+50h] [rbp-618h]
  RBX::InstanceIdentifier *v73; // [rsp+58h] [rbp-610h]
  float v74; // [rsp+60h] [rbp-608h]
  unsigned int v75; // [rsp+64h] [rbp-604h]
  double sec; // [rsp+68h] [rbp-600h]
  RBX::ThreadPoolCallback task; // [rsp+70h] [rbp-5F8h] BYREF
  __int64 v78; // [rsp+90h] [rbp-5D8h]
  _BYTE v79[16]; // [rsp+98h] [rbp-5D0h] BYREF
  void *v80; // [rsp+A8h] [rbp-5C0h]
  unsigned __int64 v81; // [rsp+B0h] [rbp-5B8h]
  _BYTE v82[16]; // [rsp+B8h] [rbp-5B0h] BYREF
  void *v83; // [rsp+C8h] [rbp-5A0h]
  _BYTE v84[16]; // [rsp+D0h] [rbp-598h] BYREF
  void *v85; // [rsp+E0h] [rbp-588h]
  _BYTE v86[16]; // [rsp+E8h] [rbp-580h] BYREF
  void *ptr; // [rsp+F8h] [rbp-570h]
  int v88; // [rsp+100h] [rbp-568h]
  double v89; // [rsp+108h] [rbp-560h]
  boost::detail::function::vtable_base *v90; // [rsp+110h] [rbp-558h]
  volatile signed __int32 *v91; // [rsp+118h] [rbp-550h]
  __int128 v92; // [rsp+120h] [rbp-548h]
  __int64 v93; // [rsp+130h] [rbp-538h]
  _BYTE v94[16]; // [rsp+138h] [rbp-530h] BYREF
  void *v95; // [rsp+148h] [rbp-520h]
  unsigned __int64 v96; // [rsp+150h] [rbp-518h]
  _BYTE v97[16]; // [rsp+158h] [rbp-510h] BYREF
  void *v98; // [rsp+168h] [rbp-500h]
  _BYTE v99[16]; // [rsp+170h] [rbp-4F8h] BYREF
  void *v100; // [rsp+180h] [rbp-4E8h]
  _BYTE v101[16]; // [rsp+188h] [rbp-4E0h] BYREF
  void *v102; // [rsp+198h] [rbp-4D0h]
  int v103; // [rsp+1A0h] [rbp-4C8h]
  double v104; // [rsp+1A8h] [rbp-4C0h]
  boost::detail::function::vtable_base *v105; // [rsp+1B0h] [rbp-4B8h]
  volatile signed __int32 *v106; // [rsp+1B8h] [rbp-4B0h]
  __int128 v107; // [rsp+1C0h] [rbp-4A8h]
  __int64 v108; // [rsp+1D0h] [rbp-498h]
  _BYTE v109[16]; // [rsp+1D8h] [rbp-490h] BYREF
  void *v110; // [rsp+1E8h] [rbp-480h]
  unsigned __int64 v111; // [rsp+1F0h] [rbp-478h]
  _BYTE v112[16]; // [rsp+1F8h] [rbp-470h] BYREF
  void *v113; // [rsp+208h] [rbp-460h]
  _BYTE v114[16]; // [rsp+210h] [rbp-458h] BYREF
  void *v115; // [rsp+220h] [rbp-448h]
  _BYTE v116[16]; // [rsp+228h] [rbp-440h] BYREF
  void *v117; // [rsp+238h] [rbp-430h]
  int v118; // [rsp+240h] [rbp-428h]
  double v119; // [rsp+248h] [rbp-420h]
  __int64 v120; // [rsp+250h] [rbp-418h] BYREF
  volatile signed __int32 *v121; // [rsp+258h] [rbp-410h]
  boost::detail::function::vtable_base *v122; // [rsp+260h] [rbp-408h]
  volatile signed __int32 *v123; // [rsp+268h] [rbp-400h]
  __int128 v124; // [rsp+270h] [rbp-3F8h]
  __int64 v125; // [rsp+280h] [rbp-3E8h]
  _BYTE v126[16]; // [rsp+288h] [rbp-3E0h] BYREF
  void *v127; // [rsp+298h] [rbp-3D0h]
  unsigned __int64 v128; // [rsp+2A0h] [rbp-3C8h]
  _BYTE v129[16]; // [rsp+2A8h] [rbp-3C0h] BYREF
  void *v130; // [rsp+2B8h] [rbp-3B0h]
  _BYTE v131[16]; // [rsp+2C0h] [rbp-3A8h] BYREF
  void *v132; // [rsp+2D0h] [rbp-398h]
  _BYTE v133[16]; // [rsp+2D8h] [rbp-390h] BYREF
  void *v134; // [rsp+2E8h] [rbp-380h]
  int v135; // [rsp+2F0h] [rbp-378h]
  double v136; // [rsp+2F8h] [rbp-370h]
  boost::detail::function::vtable_base *v137; // [rsp+300h] [rbp-368h]
  volatile signed __int32 *v138; // [rsp+308h] [rbp-360h]
  __int128 v139; // [rsp+310h] [rbp-358h]
  __int64 v140; // [rsp+320h] [rbp-348h]
  _BYTE v141[16]; // [rsp+328h] [rbp-340h] BYREF
  void *v142; // [rsp+338h] [rbp-330h]
  unsigned __int64 v143; // [rsp+340h] [rbp-328h]
  _BYTE v144[16]; // [rsp+348h] [rbp-320h] BYREF
  void *v145; // [rsp+358h] [rbp-310h]
  _BYTE v146[16]; // [rsp+360h] [rbp-308h] BYREF
  void *v147; // [rsp+370h] [rbp-2F8h]
  _BYTE v148[16]; // [rsp+378h] [rbp-2F0h] BYREF
  void *v149; // [rsp+388h] [rbp-2E0h]
  int v150; // [rsp+390h] [rbp-2D8h]
  double v151; // [rsp+398h] [rbp-2D0h]
  boost::detail::function::vtable_base *v152; // [rsp+3A0h] [rbp-2C8h]
  volatile signed __int32 *v153; // [rsp+3A8h] [rbp-2C0h]
  __int128 v154; // [rsp+3B0h] [rbp-2B8h]
  __int64 v155; // [rsp+3C0h] [rbp-2A8h]
  _BYTE v156[16]; // [rsp+3C8h] [rbp-2A0h] BYREF
  void *v157; // [rsp+3D8h] [rbp-290h]
  unsigned __int64 v158; // [rsp+3E0h] [rbp-288h]
  _BYTE v159[16]; // [rsp+3E8h] [rbp-280h] BYREF
  void *v160; // [rsp+3F8h] [rbp-270h]
  _BYTE v161[16]; // [rsp+400h] [rbp-268h] BYREF
  void *v162; // [rsp+410h] [rbp-258h]
  _BYTE v163[16]; // [rsp+418h] [rbp-250h] BYREF
  void *v164; // [rsp+428h] [rbp-240h]
  int v165; // [rsp+430h] [rbp-238h]
  double v166; // [rsp+438h] [rbp-230h]
  boost::detail::function::vtable_base *v167; // [rsp+440h] [rbp-228h]
  volatile signed __int32 *v168; // [rsp+448h] [rbp-220h]
  __int128 v169; // [rsp+450h] [rbp-218h]
  __int64 v170; // [rsp+460h] [rbp-208h]
  _BYTE v171[16]; // [rsp+468h] [rbp-200h] BYREF
  void *v172; // [rsp+478h] [rbp-1F0h]
  unsigned __int64 v173; // [rsp+480h] [rbp-1E8h]
  _BYTE v174[16]; // [rsp+488h] [rbp-1E0h] BYREF
  void *v175; // [rsp+498h] [rbp-1D0h]
  _BYTE v176[16]; // [rsp+4A0h] [rbp-1C8h] BYREF
  void *v177; // [rsp+4B0h] [rbp-1B8h]
  _BYTE v178[16]; // [rsp+4B8h] [rbp-1B0h] BYREF
  void *v179; // [rsp+4C8h] [rbp-1A0h]
  int v180; // [rsp+4D0h] [rbp-198h]
  double v181; // [rsp+4D8h] [rbp-190h]
  RBX::HttpRequestCallback callback; // [rsp+4E0h] [rbp-188h] BYREF
  _BYTE v183[16]; // [rsp+500h] [rbp-168h] BYREF
  void *v184; // [rsp+510h] [rbp-158h]
  char v185[16]; // [rsp+518h] [rbp-150h] BYREF
  void *v186; // [rsp+528h] [rbp-140h]
  char v187[16]; // [rsp+530h] [rbp-138h] BYREF
  void *v188; // [rsp+540h] [rbp-128h]
  int v189; // [rsp+548h] [rbp-120h]
  _BYTE v190[16]; // [rsp+550h] [rbp-118h] BYREF
  void *v191; // [rsp+560h] [rbp-108h]
  _BYTE v192[16]; // [rsp+568h] [rbp-100h] BYREF
  void *v193; // [rsp+578h] [rbp-F0h]
  char v194; // [rsp+580h] [rbp-E8h] BYREF
  char v195[224]; // [rsp+588h] [rbp-E0h] BYREF

  v74 = priority;
  std::string::basic_string(v67, id);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL));
  v6 = *((_DWORD *)this + 98);
  v7 = std::string::compare(id, 0, 11, "rbxasset://");
  v73 = instanceIdentifier;
  v72 = id;
  if ( v7 )
  {
    v8 = (*(unsigned __int8 *)(v5 + 22) << 9) + 512;
LABEL_8:
    v69 = v8;
    goto LABEL_9;
  }
  if ( dword_2ABA5FC <= v6 )
  {
    v8 = *(unsigned int *)(v5 + 40);
    goto LABEL_8;
  }
  v9 = *(_DWORD *)(v5 + 40);
  v10 = 2048;
  if ( v9 < 0x800 )
    v10 = v9;
  v69 = v10;
LABEL_9:
  v11 = *(unsigned __int8 *)(v5 + 14);
  v12 = 0;
  LOBYTE(v71) = *(_BYTE *)(v5 + 22) == 0;
  v13 = *(unsigned __int8 *)(v5 + 56);
  v14 = 0;
  v63 = *(_BYTE *)(v5 + 23) == 0;
  v15 = 0;
  v62 = *(_BYTE *)(v5 + 16) == 0;
  v65 = *(_BYTE *)(v5 + 17) == 0;
  v16 = *(_QWORD *)this;
  v75 = *(_DWORD *)(*(_QWORD *)this + 1920LL);
  if ( *(_BYTE *)v5 )
    v17 = *(_QWORD *)(v16 + 8);
  else
    v17 = 0;
  v70 = v17;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v18 = 0;
  if ( byte_2ABA5E8 )
    FLog::FastLogS(byte_2ABA5E8, "Image requested: %s", (const std::string *)v67);
  v19 = std::string::compare(v67, 0, 11, "rbxasset://");
  LOBYTE(v12) = (_BYTE)v71;
  LOBYTE(v14) = v63;
  LOBYTE(v15) = v62;
  LOBYTE(v18) = v65;
  v20 = (4 * v13) | v11 ^ 0x41 | (2 * v12) | (8 * v14) | (16 * v15) | (32 * v18);
  if ( v19 && (unsigned int)std::string::compare(v67, 0, 9, "rbxapp://") )
  {
    if ( (unsigned int)std::string::compare(v67, 0, 4, "http")
      && (unsigned int)std::string::compare(v67, 0, 13, "rbxassetid://")
      && (unsigned int)std::string::compare(v67, 0, 10, "rbxhttp://")
      && !RBX::ContentId::isNamedAsset((const RBX::ContentId *)v67)
      && (unsigned int)std::string::compare(v67, 0, 10, "rbxtemp://")
      && (unsigned int)std::string::compare(v67, 0, 11, "rbxthumb://") )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Unexpected URL");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v21 = *(RBX::ContentProvider **)(*(_QWORD *)this + 1720LL);
    if ( !v21 )
    {
      v60 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v60, "Fetching remote assets is not available");
      __cxa_throw(
        v60,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    ++*((_DWORD *)this + 80);
    v22 = (boost::detail::function::vtable_base *)*((_QWORD *)this + 33);
    v23 = (volatile signed __int32 *)*((_QWORD *)this + 34);
    v24 = v73;
    v25 = v72;
    if ( v23 )
      _InterlockedAdd(v23 + 3, 1u);
    v26 = *((_QWORD *)this + 31);
    v27 = (volatile signed __int32 *)*((_QWORD *)this + 32);
    if ( v27 )
      _InterlockedAdd(v27 + 3, 1u);
    v105 = v22;
    v106 = v23;
    if ( v23 )
      _InterlockedAdd(v23 + 3, 1u);
    v66 = v23;
    *(_QWORD *)&v107 = v26;
    *((_QWORD *)&v107 + 1) = v27;
    if ( v27 )
      _InterlockedAdd(v27 + 3, 1u);
    v64 = v27;
    v108 = v70;
    std::string::basic_string(v109, v25);
    v111 = __PAIR64__(v20, v69);
    std::string::basic_string(v112, v24);
    std::string::basic_string(v114, (char *)v24 + 24);
    std::string::basic_string(v116, (char *)v24 + 48);
    v118 = *((_DWORD *)v24 + 18);
    v119 = sec;
    v90 = v105;
    v91 = v106;
    if ( v106 )
      _InterlockedAdd(v106 + 3, 1u);
    v92 = v107;
    if ( *((_QWORD *)&v107 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v107 + 1) + 12LL), 1u);
    v93 = v108;
    std::string::basic_string(v94, v109);
    v96 = v111;
    std::string::basic_string(v97, v112);
    std::string::basic_string(v99, v114);
    std::string::basic_string(v101, v116);
    v103 = v118;
    v104 = v119;
    v122 = v90;
    v123 = v91;
    if ( v91 )
      _InterlockedAdd(v91 + 3, 1u);
    v124 = v92;
    if ( *((_QWORD *)&v92 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v92 + 1) + 12LL), 1u);
    v125 = v93;
    std::string::basic_string(v126, v94);
    v128 = v96;
    std::string::basic_string(v129, v97);
    v71 = v21;
    std::string::basic_string(v131, v99);
    std::string::basic_string(v133, v101);
    v135 = v103;
    v136 = v104;
    callback.vtable = 0;
    v137 = v122;
    v138 = v123;
    if ( v123 )
      _InterlockedAdd(v123 + 3, 1u);
    v139 = v124;
    if ( *((_QWORD *)&v124 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v124 + 1) + 12LL), 1u);
    v140 = v125;
    std::string::basic_string(v141, v126);
    v143 = v128;
    std::string::basic_string(v144, v129);
    std::string::basic_string(v146, v131);
    std::string::basic_string(v148, v133);
    v150 = v135;
    v151 = v136;
    v152 = v137;
    v153 = v138;
    if ( v138 )
      _InterlockedAdd(v138 + 3, 1u);
    v154 = v139;
    if ( *((_QWORD *)&v139 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v139 + 1) + 12LL), 1u);
    v155 = v140;
    std::string::basic_string(v156, v141);
    v158 = v143;
    std::string::basic_string(v159, v144);
    std::string::basic_string(v161, v146);
    std::string::basic_string(v163, v148);
    v165 = v150;
    v166 = v151;
    v167 = v152;
    v168 = v153;
    if ( v153 )
      _InterlockedAdd(v153 + 3, 1u);
    v169 = v154;
    if ( *((_QWORD *)&v154 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v154 + 1) + 12LL), 1u);
    v170 = v155;
    std::string::basic_string(v171, v156);
    v173 = v158;
    std::string::basic_string(v174, v159);
    std::string::basic_string(v176, v161);
    std::string::basic_string(v178, v163);
    v180 = v165;
    v181 = v166;
    task.vtable = v167;
    task.functor.obj_ptr = (void *)v168;
    if ( v168 )
      _InterlockedAdd(v168 + 3, 1u);
    *(_OWORD *)(&task.functor.data + 8) = v169;
    if ( *((_QWORD *)&v169 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v169 + 1) + 12LL), 1u);
    v78 = v170;
    std::string::basic_string(v79, v171);
    v81 = v173;
    std::string::basic_string(v82, v174);
    std::string::basic_string(v84, v176);
    std::string::basic_string(v86, v178);
    v88 = v180;
    v89 = v181;
    v28 = operator new(0xA0u);
    *v28 = task.vtable;
    obj_ptr = (volatile signed __int32 *)task.functor.obj_ptr;
    v28[1] = task.functor.obj_ptr;
    if ( obj_ptr )
      _InterlockedAdd(obj_ptr + 3, 1u);
    v28[2] = *((_QWORD *)&task.functor.data + 1);
    v30 = (volatile signed __int32 *)task.functor.bound_memfunc_ptr.obj_ptr;
    v28[3] = task.functor.bound_memfunc_ptr.obj_ptr;
    if ( v30 )
      _InterlockedAdd(v30 + 3, 1u);
    v28[4] = v78;
    std::string::basic_string(v28 + 5, v79);
    v28[8] = v81;
    std::string::basic_string(v28 + 9, v82);
    std::string::basic_string(v28 + 12, v84);
    std::string::basic_string(v28 + 15, v86);
    *((_DWORD *)v28 + 36) = v88;
    *((double *)v28 + 19) = v89;
    callback.functor.obj_ptr = v28;
    if ( (v86[0] & 1) != 0 )
      operator delete(ptr);
    v31 = (RBX::Instance *)v71;
    if ( (v84[0] & 1) != 0 )
    {
      operator delete(v85);
      if ( (v82[0] & 1) == 0 )
      {
LABEL_63:
        if ( (v79[0] & 1) == 0 )
        {
LABEL_65:
          v32 = task.functor.bound_memfunc_ptr.obj_ptr;
          if ( task.functor.bound_memfunc_ptr.obj_ptr
            && !_InterlockedSub((volatile signed __int32 *)task.functor.bound_memfunc_ptr.obj_ptr + 3, 1u) )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 24LL))(v32);
          }
          v33 = task.functor.obj_ptr;
          if ( task.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)task.functor.obj_ptr + 3, 1u) )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 24LL))(v33);
          if ( (v178[0] & 1) != 0 )
          {
            operator delete(v179);
            if ( (v176[0] & 1) == 0 )
            {
LABEL_73:
              if ( (v174[0] & 1) == 0 )
                goto LABEL_74;
              goto LABEL_179;
            }
          }
          else if ( (v176[0] & 1) == 0 )
          {
            goto LABEL_73;
          }
          operator delete(v177);
          if ( (v174[0] & 1) == 0 )
          {
LABEL_74:
            if ( (v171[0] & 1) == 0 )
            {
LABEL_76:
              v34 = *((_QWORD *)&v169 + 1);
              if ( *((_QWORD *)&v169 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v169 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34);
              }
              v35 = v168;
              if ( v168 && !_InterlockedSub(v168 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
              if ( (v163[0] & 1) != 0 )
              {
                operator delete(v164);
                if ( (v161[0] & 1) == 0 )
                {
LABEL_84:
                  if ( (v159[0] & 1) == 0 )
                    goto LABEL_85;
                  goto LABEL_183;
                }
              }
              else if ( (v161[0] & 1) == 0 )
              {
                goto LABEL_84;
              }
              operator delete(v162);
              if ( (v159[0] & 1) == 0 )
              {
LABEL_85:
                if ( (v156[0] & 1) == 0 )
                {
LABEL_87:
                  v36 = *((_QWORD *)&v154 + 1);
                  if ( *((_QWORD *)&v154 + 1)
                    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v154 + 1) + 12LL), 1u) )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
                  }
                  v37 = v153;
                  if ( v153 && !_InterlockedSub(v153 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
                  callback.vtable = (boost::detail::function::vtable_base *)&off_29A6898;
                  if ( (v148[0] & 1) != 0 )
                  {
                    operator delete(v149);
                    if ( (v146[0] & 1) == 0 )
                    {
LABEL_95:
                      if ( (v144[0] & 1) == 0 )
                        goto LABEL_96;
                      goto LABEL_187;
                    }
                  }
                  else if ( (v146[0] & 1) == 0 )
                  {
                    goto LABEL_95;
                  }
                  operator delete(v147);
                  if ( (v144[0] & 1) == 0 )
                  {
LABEL_96:
                    if ( (v141[0] & 1) == 0 )
                    {
LABEL_98:
                      v38 = *((_QWORD *)&v139 + 1);
                      if ( *((_QWORD *)&v139 + 1)
                        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v139 + 1) + 12LL), 1u) )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 24LL))(v38);
                      }
                      v39 = v138;
                      if ( v138 && !_InterlockedSub(v138 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
                      if ( (v133[0] & 1) != 0 )
                      {
                        operator delete(v134);
                        if ( (v131[0] & 1) == 0 )
                        {
LABEL_106:
                          if ( (v129[0] & 1) == 0 )
                            goto LABEL_107;
                          goto LABEL_191;
                        }
                      }
                      else if ( (v131[0] & 1) == 0 )
                      {
                        goto LABEL_106;
                      }
                      operator delete(v132);
                      if ( (v129[0] & 1) == 0 )
                      {
LABEL_107:
                        if ( (v126[0] & 1) == 0 )
                        {
LABEL_109:
                          v40 = *((_QWORD *)&v124 + 1);
                          if ( *((_QWORD *)&v124 + 1)
                            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v124 + 1) + 12LL), 1u) )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 24LL))(v40);
                          }
                          v41 = v123;
                          if ( v123 && !_InterlockedSub(v123 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                          p_functor = (volatile signed __int32 *)&callback.functor;
                          AssetTypeTexture = RBX::ContentProvider::getAssetTypeTexture();
                          RBX::ContentProvider::getContent(
                            v31,
                            (const RBX::ContentId *)v67,
                            v74,
                            &callback,
                            AssetTypeTexture,
                            (const std::string *)&xmmword_2A11CA0,
                            RBX::HttpResultJob::Http_AsyncInline,
                            1,
                            !stru_2A11470.value);
                          if ( callback.vtable )
                          {
                            if ( ((__int64)callback.vtable & 1) == 0 )
                            {
                              v44 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
                              if ( v44 )
                                v44(&callback.functor, &callback.functor, 2);
                            }
                            callback.vtable = 0;
                          }
                          if ( (v101[0] & 1) != 0 )
                          {
                            operator delete(v102);
                            if ( (v99[0] & 1) == 0 )
                            {
LABEL_122:
                              if ( (v97[0] & 1) == 0 )
                                goto LABEL_123;
                              goto LABEL_195;
                            }
                          }
                          else if ( (v99[0] & 1) == 0 )
                          {
                            goto LABEL_122;
                          }
                          operator delete(v100);
                          if ( (v97[0] & 1) == 0 )
                          {
LABEL_123:
                            if ( (v94[0] & 1) == 0 )
                            {
LABEL_125:
                              v45 = *((_QWORD *)&v92 + 1);
                              if ( *((_QWORD *)&v92 + 1)
                                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v92 + 1) + 12LL), 1u) )
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 24LL))(v45);
                              }
                              v46 = v91;
                              if ( v91 && !_InterlockedSub(v91 + 3, 1u) )
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
                              if ( (v116[0] & 1) != 0 )
                              {
                                operator delete(v117);
                                if ( (v114[0] & 1) == 0 )
                                {
LABEL_133:
                                  if ( (v112[0] & 1) == 0 )
                                    goto LABEL_134;
                                  goto LABEL_199;
                                }
                              }
                              else if ( (v114[0] & 1) == 0 )
                              {
                                goto LABEL_133;
                              }
                              operator delete(v115);
                              if ( (v112[0] & 1) == 0 )
                              {
LABEL_134:
                                if ( (v109[0] & 1) == 0 )
                                  goto LABEL_136;
                                goto LABEL_135;
                              }
LABEL_199:
                              operator delete(v113);
                              if ( (v109[0] & 1) == 0 )
                              {
LABEL_136:
                                v47 = *((_QWORD *)&v107 + 1);
                                if ( *((_QWORD *)&v107 + 1)
                                  && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v107 + 1) + 12LL), 1u) )
                                {
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 24LL))(v47);
                                }
                                v48 = v106;
                                if ( v106 && !_InterlockedSub(v106 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
                                if ( v64 && !_InterlockedSub(v64 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
                                LOBYTE(p_functor) = 1;
                                if ( v66 && !_InterlockedSub(v66 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
                                goto LABEL_166;
                              }
LABEL_135:
                              operator delete(v110);
                              goto LABEL_136;
                            }
LABEL_124:
                            operator delete(v95);
                            goto LABEL_125;
                          }
LABEL_195:
                          operator delete(v98);
                          if ( (v94[0] & 1) == 0 )
                            goto LABEL_125;
                          goto LABEL_124;
                        }
LABEL_108:
                        operator delete(v127);
                        goto LABEL_109;
                      }
LABEL_191:
                      operator delete(v130);
                      if ( (v126[0] & 1) == 0 )
                        goto LABEL_109;
                      goto LABEL_108;
                    }
LABEL_97:
                    operator delete(v142);
                    goto LABEL_98;
                  }
LABEL_187:
                  operator delete(v145);
                  if ( (v141[0] & 1) == 0 )
                    goto LABEL_98;
                  goto LABEL_97;
                }
LABEL_86:
                operator delete(v157);
                goto LABEL_87;
              }
LABEL_183:
              operator delete(v160);
              if ( (v156[0] & 1) == 0 )
                goto LABEL_87;
              goto LABEL_86;
            }
LABEL_75:
            operator delete(v172);
            goto LABEL_76;
          }
LABEL_179:
          operator delete(v175);
          if ( (v171[0] & 1) == 0 )
            goto LABEL_76;
          goto LABEL_75;
        }
LABEL_64:
        operator delete(v80);
        goto LABEL_65;
      }
    }
    else if ( (v82[0] & 1) == 0 )
    {
      goto LABEL_63;
    }
    operator delete(v83);
    if ( (v79[0] & 1) == 0 )
      goto LABEL_65;
    goto LABEL_64;
  }
  v49 = v20;
  ++*((_DWORD *)this + 80);
  v50 = (RBX::ThreadPool *)*((_QWORD *)this + 33);
  v120 = *((_QWORD *)this + 31);
  v51 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  v121 = v51;
  if ( v51 )
    _InterlockedAdd(v51 + 2, 1u);
  v52 = v73;
  std::string::basic_string(v192, v72);
  std::string::basic_string(v190, v67);
  std::string::basic_string(v183, v52);
  std::string::basic_string(v185, (char *)v52 + 24);
  std::string::basic_string(v187, (char *)v52 + 48);
  v189 = *((_DWORD *)v52 + 18);
  *(_QWORD *)&v53 = v75;
  v54 = sec;
  boost::bind<void,boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>> const&,RBX::Graphics::Device *,RBX::ContentId const&,RBX::ContentId const&,unsigned int,unsigned int,float,RBX::InstanceIdentifier const&,RBX::Time,boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>,RBX::Graphics::Device *,RBX::ContentId,RBX::ContentId,unsigned int,unsigned int,float,RBX::InstanceIdentifier,RBX::Time>(
    (unsigned int)&v194,
    (unsigned int)RBX::Graphics::TextureManager::loadImageFile,
    (unsigned int)&v120,
    v70,
    (unsigned int)v192,
    (unsigned int)v190,
    v69,
    v49,
    (RBX::InstanceIdentifier *)v183);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>> const&,RBX::Graphics::Device *,RBX::ContentId const&,RBX::ContentId const&,unsigned int,unsigned int,float,RBX::InstanceIdentifier const&,RBX::Time),boost::_bi::list9<boost::_bi::value<boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>>,boost::_bi::value<RBX::Graphics::Device *>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<unsigned int>,boost::_bi::value<unsigned int>,boost::_bi::value<float>,boost::_bi::value<RBX::InstanceIdentifier>,boost::_bi::value<RBX::Time>>>>(
    (unsigned int)&task,
    (unsigned int)&v194,
    0,
    v55,
    v56,
    v57);
  RBX::ThreadPool::schedule(v50, &task);
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v58 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, float, double))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v58 )
        v58(&task.functor, &task.functor, 2, *(float *)&v53, v54);
    }
    task.vtable = 0;
  }
  boost::_bi::storage8<boost::_bi::value<boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>>,boost::_bi::value<RBX::Graphics::Device *>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<unsigned int>,boost::_bi::value<unsigned int>,boost::_bi::value<float>,boost::_bi::value<RBX::InstanceIdentifier>>::~storage8((boost::_bi::storage8<boost::_bi::value<boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > >,boost::_bi::value<RBX::Graphics::Device *>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<unsigned int>,boost::_bi::value<unsigned int>,boost::_bi::value<float>,boost::_bi::value<RBX::InstanceIdentifier> > *)v195);
  if ( (v187[0] & 1) != 0 )
  {
    operator delete(v188);
    if ( (v185[0] & 1) == 0 )
    {
LABEL_157:
      if ( (v183[0] & 1) == 0 )
        goto LABEL_158;
      goto LABEL_171;
    }
  }
  else if ( (v185[0] & 1) == 0 )
  {
    goto LABEL_157;
  }
  operator delete(v186);
  if ( (v183[0] & 1) == 0 )
  {
LABEL_158:
    if ( (v190[0] & 1) == 0 )
      goto LABEL_159;
    goto LABEL_172;
  }
LABEL_171:
  operator delete(v184);
  if ( (v190[0] & 1) == 0 )
  {
LABEL_159:
    if ( (v192[0] & 1) == 0 )
      goto LABEL_161;
    goto LABEL_160;
  }
LABEL_172:
  operator delete(v191);
  if ( (v192[0] & 1) != 0 )
LABEL_160:
    operator delete(v193);
LABEL_161:
  p_functor = v121;
  if ( v121 )
  {
    if ( !_InterlockedSub(v121 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)p_functor + 16LL))(
        p_functor,
        v53,
        v54);
      if ( !_InterlockedSub(p_functor + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_functor + 24LL))(p_functor);
    }
  }
  LOBYTE(p_functor) = 1;
LABEL_166:
  if ( (v67[0] & 1) != 0 )
    operator delete(v68);
  return (unsigned int)p_functor;
}


// Address: 0x201a090 | Name: _ZN3RBX8Graphics14TextureManager4loadERKNS_9ContentIdENS1_8FallbackERKNS_18InstanceIdentifierEf
RBX::Graphics::TextureManager *__fastcall RBX::Graphics::TextureManager::load(
        RBX::Graphics::TextureManager *this,
        const RBX::ContentId *id,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *fallback,
        const RBX::InstanceIdentifier *instanceIdentifier,
        float priority)
{
  RBX::Graphics::TextureManager::load(
    this,
    id,
    fallback,
    (const RBX::ContentId *)((char *)id + 16 * (unsigned int)instanceIdentifier + 56),
    priority);
  return this;
}


// Address: 0x201a0b0 | Name: _ZN3RBX8Graphics14TextureManager4loadERKNS_9ContentIdERKN5boost10shared_ptrINS0_7TextureEEERKNS_18InstanceIdentifierEf
boost::shared_ptr<RBX::Graphics::Texture>::element_type ***__fastcall RBX::Graphics::TextureManager::load(
        RBX::Graphics::TextureManager *this,
        const RBX::ContentId *id,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *fallback,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *instanceIdentifier,
        float priority,
        const RBX::InstanceIdentifier *a6)
{
  RBX::ContentProvider *v8; // rdi
  size_t v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // r15
  __int64 **v13; // rax
  __int64 *i; // rbx
  __int64 v15; // rax
  char Async; // bp
  char *v17; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type ***v18; // r14
  char *v19; // rbx
  const RBX::Graphics::TextureRef *v20; // r12
  int v21; // edx
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  RBX::Graphics::TextureRef v25; // xmm0
  volatile signed __int32 *v26; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v29; // rcx
  __int64 v30; // rdx
  bool v31; // zf
  _QWORD *v32; // rdx
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v33; // rdi
  unsigned int TextureSize; // eax
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v35; // rdi
  unsigned int v36; // eax
  _BYTE k[16]; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  RBX::Graphics::TextureManager *v40; // [rsp+28h] [rbp-50h]
  RBX::Graphics::TextureRef v41; // [rsp+30h] [rbp-48h] BYREF

  std::string::basic_string(k, fallback);
  v8 = *(RBX::ContentProvider **)(*(_QWORD *)id + 1720LL);
  if ( v8 )
    RBX::ContentProvider::formatAssetId(v8, (RBX::ContentId *)k);
  v40 = this;
  v9 = RBX::hash_value((const RBX::ContentId *)k);
  if ( *((_QWORD *)id + 3) )
  {
    v10 = 265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24));
    v11 = 2147483649u * ((21 * (v10 ^ (v10 >> 14))) ^ ((21 * (v10 ^ (v10 >> 14))) >> 28));
    v12 = v11 & (*((_QWORD *)id + 2) - 1LL);
    v13 = *(__int64 ***)(*((_QWORD *)id + 6) + 8 * v12);
    if ( v13 )
    {
      for ( i = *v13; i; i = (__int64 *)*i )
      {
        v15 = i[1];
        if ( v15 == v11 )
        {
          if ( RBX::operator==((const RBX::ContentId *)k, (const RBX::ContentId *)(i + 2)) )
          {
            v18 = (boost::shared_ptr<RBX::Graphics::Texture>::element_type ***)v40;
            if ( *((_BYTE *)i + 104) )
            {
              v29 = i[14];
              v30 = i[15];
              if ( v29 )
              {
                *(_QWORD *)(v29 + 80) = v30;
                v30 = i[15];
              }
              else
              {
                *((_QWORD *)id + 43) = v30;
              }
              v31 = v30 == 0;
              v32 = (_QWORD *)(v30 + 72);
              if ( v31 )
                v32 = (_QWORD *)((char *)id + 352);
              *v32 = v29;
              *((_BYTE *)i + 104) = 0;
              *((_OWORD *)i + 7) = 0;
              v33 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)i[11];
              if ( !v33 )
                v33 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
              TextureSize = RBX::Graphics::getTextureSize(v33);
              --*((_DWORD *)id + 84);
              *((_DWORD *)id + 85) -= TextureSize;
              v35 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)i[11];
              if ( !v35 )
                v35 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
              v36 = RBX::Graphics::getTextureSize(v35);
              ++*((_DWORD *)id + 82);
              *((_DWORD *)id + 83) += v36;
            }
            RBX::Graphics::TextureManager::TextureData::addExternalRef(
              v18,
              (const RBX::Graphics::TextureRef *)(i + 5),
              instanceIdentifier);
            goto LABEL_23;
          }
        }
        else if ( (v15 & (*((_QWORD *)id + 2) - 1LL)) != v12 )
        {
          break;
        }
      }
    }
  }
  Async = RBX::Graphics::TextureManager::loadAsync(id, (const RBX::ContentId *)k, a6, priority);
  v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ContentId const,RBX::Graphics::TextureManager::TextureData>>,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,RBX::Graphics::TextureManager::TextureData> >,RBX::ContentId,RBX::Graphics::TextureManager::TextureData,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > > *)((char *)id + 8),
                  k);
  v18 = (boost::shared_ptr<RBX::Graphics::Texture>::element_type ***)v40;
  v19 = v17;
  v20 = (const RBX::Graphics::TextureRef *)(v17 + 24);
  std::string::operator=((soap *)(v17 + 24), (int)k, v21, v22, v23, v24);
  if ( Async )
    RBX::Graphics::TextureRef::future(&v41.data, instanceIdentifier);
  else
    RBX::Graphics::TextureRef::TextureRef(&v41, instanceIdentifier, RBX::Graphics::TextureRef::Status::Status_Failed);
  v25 = v41;
  v41 = 0;
  v26 = (volatile signed __int32 *)*((_QWORD *)v19 + 10);
  *(RBX::Graphics::TextureRef *)(v19 + 72) = v25;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  pi = v41.data.pn.pi_;
  if ( v41.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v41.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Graphics::TextureManager::TextureData::addExternalRef(v18, v20, instanceIdentifier);
LABEL_23:
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  return v18;
}


// Address: 0x201a3b0 | Name: _ZN3RBX8Graphics14TextureManager13loadImageFileERKN5boost10shared_ptrIN3rbx10safe_queueINS1_11LoadedImageEEEEEPNS0_6DeviceERKNS_9ContentIdESF_jjfRKNS_18InstanceIdentifierENS_4TimeE
void __fastcall RBX::Graphics::TextureManager::loadImageFile(
        boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImages,
        RBX::Graphics::Device *device,
        const RBX::ContentId *id,
        const RBX::ContentId *loadId,
        unsigned int maxTextureSize,
        unsigned int flags,
        float retinaScale,
        RBX::Time requestTime,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *v10; // rbp
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  char *p_s; // r15
  __int128 *p_dest; // r12
  size_t v18; // rax
  size_t v19; // r13
  char *v20; // rbp
  __int128 *v21; // r14
  char *v22; // r12
  size_t v23; // r15
  __int8 *v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int8 *v27; // rsi
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // ebp
  int v31; // ebx
  unsigned __int64 v32; // rax
  const char *v33; // rbx
  __m128i v34; // [rsp+0h] [rbp-278h] BYREF
  void *ptr; // [rsp+10h] [rbp-268h]
  __m128i v36; // [rsp+20h] [rbp-258h] BYREF
  void *v37; // [rsp+30h] [rbp-248h]
  __int128 dest; // [rsp+40h] [rbp-238h] BYREF
  void *v39; // [rsp+50h] [rbp-228h]
  _BYTE v40[16]; // [rsp+60h] [rbp-218h] BYREF
  void *v41; // [rsp+70h] [rbp-208h]
  const RBX::ContentId *v42; // [rsp+78h] [rbp-200h]
  unsigned int v43; // [rsp+84h] [rbp-1F4h]
  unsigned int v44; // [rsp+88h] [rbp-1F0h]
  int v45; // [rsp+8Ch] [rbp-1ECh]
  __m128i v46; // [rsp+90h] [rbp-1E8h] BYREF
  void *v47; // [rsp+A0h] [rbp-1D8h]
  int scale; // [rsp+A8h] [rbp-1D0h]
  __m128i v49; // [rsp+B0h] [rbp-1C8h] BYREF
  void *v50; // [rsp+C0h] [rbp-1B8h]
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *v51; // [rsp+C8h] [rbp-1B0h]
  RBX::ContentId *v52; // [rsp+D0h] [rbp-1A8h]
  RBX::Graphics::Device *v53; // [rsp+D8h] [rbp-1A0h]
  RBX::Time v54; // [rsp+E0h] [rbp-198h]
  char s; // [rsp+ECh] [rbp-18Ch] BYREF
  __m128i v56; // [rsp+F0h] [rbp-188h] BYREF
  void *v57[15]; // [rsp+100h] [rbp-178h] BYREF
  FILE *v58; // [rsp+178h] [rbp-100h]
  int v59; // [rsp+198h] [rbp-E0h]
  _QWORD v60[18]; // [rsp+1A8h] [rbp-D0h] BYREF
  int v61; // [rsp+238h] [rbp-40h]
  unsigned __int64 v62; // [rsp+240h] [rbp-38h]

  v54.sec = requestTime.sec;
  v44 = flags;
  v43 = maxTextureSize;
  v53 = device;
  v10 = pendingImages;
  v62 = __readfsqword(0x28u);
  v11 = (int)retinaScale;
  if ( (int)retinaScale < 2 )
    goto LABEL_45;
  v42 = loadId;
  v12 = std::string::rfind(loadId, 46, -1);
  loadId = v42;
  if ( v12 == -1 )
    goto LABEL_45;
  v13 = v12;
  std::string::basic_string(&v34, v42, 0, v12, v42);
  v14 = std::string::append(&v34, "@");
  v57[0] = *(void **)(v14 + 16);
  v56 = _mm_loadu_si128((const __m128i *)v14);
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  if ( (v34.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v40, v42, v13, -1, v42);
  v15 = std::string::insert(v40, 0, "x");
  v51 = pendingImages;
  v52 = id;
  ptr = *(void **)(v15 + 16);
  v34 = _mm_loadu_si128((const __m128i *)v15);
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  if ( (v40[0] & 1) != 0 )
    operator delete(v41);
  p_s = &s;
  p_dest = &dest;
  while ( v11 >= 2 )
  {
    sprintf(p_s, "%d", v11);
    dest = 0;
    v39 = 0;
    v18 = strlen(p_s);
    if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
      std::__basic_string_common<true>::__throw_length_error(&dest);
    v19 = v18;
    if ( v18 >= 0x17 )
    {
      v45 = v11;
      v21 = p_dest;
      v22 = p_s;
      v23 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v20 = (char *)operator new(v23);
      v39 = v20;
      *(_QWORD *)&dest = v23 | 1;
      *((_QWORD *)&dest + 1) = v19;
      p_s = v22;
      p_dest = v21;
      v11 = v45;
LABEL_14:
      memcpy(v20, p_s, v19);
      goto LABEL_15;
    }
    LOBYTE(dest) = 2 * v18;
    v20 = (char *)&dest + 1;
    if ( v18 )
      goto LABEL_14;
LABEL_15:
    v20[v19] = 0;
    if ( (v56.m128i_i8[0] & 1) != 0 )
    {
      v24 = (__int8 *)v57[0];
      v25 = v56.m128i_u64[1];
    }
    else
    {
      v25 = (unsigned __int64)v56.m128i_u8[0] >> 1;
      v24 = &v56.m128i_i8[1];
    }
    v26 = std::string::insert(p_dest, 0, v24, v25);
    v50 = *(void **)(v26 + 16);
    v49 = _mm_loadu_si128((const __m128i *)v26);
    *(_OWORD *)v26 = 0;
    *(_QWORD *)(v26 + 16) = 0;
    if ( (v34.m128i_i8[0] & 1) != 0 )
    {
      v27 = (__int8 *)ptr;
      v28 = v34.m128i_u64[1];
    }
    else
    {
      v28 = (unsigned __int64)v34.m128i_u8[0] >> 1;
      v27 = &v34.m128i_i8[1];
    }
    v29 = std::string::append(&v49, v27, v28);
    v37 = *(void **)(v29 + 16);
    v36 = _mm_loadu_si128((const __m128i *)v29);
    *(_OWORD *)v29 = 0;
    *(_QWORD *)(v29 + 16) = 0;
    std::string::basic_string(v40, &v36);
    RBX::ContentId::CorrectBackslash((std::string *)v40);
    if ( (v36.m128i_i8[0] & 1) != 0 )
    {
      operator delete(v37);
      if ( (v49.m128i_i8[0] & 1) == 0 )
      {
LABEL_23:
        if ( (dest & 1) == 0 )
          goto LABEL_25;
LABEL_24:
        operator delete(v39);
        goto LABEL_25;
      }
    }
    else if ( (v49.m128i_i8[0] & 1) == 0 )
    {
      goto LABEL_23;
    }
    operator delete(v50);
    if ( (dest & 1) != 0 )
      goto LABEL_24;
LABEL_25:
    RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v36, (const RBX::ContentId *)v40);
    if ( (v36.m128i_i8[0] & 1) != 0 )
    {
      if ( !v36.m128i_i64[1] )
        goto LABEL_37;
    }
    else if ( !((unsigned __int64)v36.m128i_u8[0] >> 1) )
    {
LABEL_37:
      --v11;
      v30 = 0;
      if ( (v36.m128i_i8[0] & 1) == 0 )
        goto LABEL_29;
LABEL_28:
      operator delete(v37);
      goto LABEL_29;
    }
    std::string::basic_string(&v46, &v36);
    scale = v11;
    v30 = 1;
    if ( (v36.m128i_i8[0] & 1) != 0 )
      goto LABEL_28;
LABEL_29:
    if ( (v40[0] & 1) != 0 )
      operator delete(v41);
    if ( v30 )
    {
      v31 = 1;
      goto LABEL_40;
    }
  }
  v31 = 0;
LABEL_40:
  id = v52;
  v10 = v51;
  if ( (v34.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v56.m128i_i8[0] & 1) != 0 )
    operator delete(v57[0]);
  loadId = v42;
  if ( !v31 )
  {
LABEL_45:
    RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v56, loadId);
    v47 = v57[0];
    v46 = _mm_loadu_si128(&v56);
    scale = 1;
  }
  if ( (v46.m128i_i8[0] & 1) != 0 )
    v32 = v46.m128i_u64[1];
  else
    v32 = (unsigned __int64)v46.m128i_u8[0] >> 1;
  if ( !v32 )
  {
    RBX::Graphics::TextureManager::loadImageError(v10, id, "File not found", instanceIdentifier);
    if ( (v46.m128i_i8[0] & 1) == 0 )
      return;
    goto LABEL_53;
  }
  RBX::utf8_decode(&v34, &v46);
  if ( (v34.m128i_i8[0] & 1) != 0 )
    v33 = (const char *)ptr;
  else
    v33 = &v34.m128i_i8[1];
  v60[0] = &off_28791A0;
  v56 = (__m128i)(unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v60, v57);
  v60[17] = 0;
  v61 = -1;
  v56.m128i_i64[0] = (__int64)&off_2879100;
  v60[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)v57);
  if ( v58 || (v58 = fopen(v33, "rb")) == 0 )
    std::ios_base::clear(
      (std::ios_base *)&v56.m128i_i8[*(_QWORD *)(v56.m128i_i64[0] - 24)],
      *(_DWORD *)((char *)&v57[2] + *(_QWORD *)(v56.m128i_i64[0] - 24)) | 4);
  else
    v59 = 12;
  if ( (v34.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Graphics::TextureManager::loadImage(v10, v53, id, v43, v44, scale, instanceIdentifier, v54, (std::istream *)&v56);
  v56.m128i_i64[0] = (__int64)&off_2879100;
  v60[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)v57);
  std::istream::~istream(&v56, off_2879148);
  std::ios::~ios();
  if ( (v46.m128i_i8[0] & 1) != 0 )
LABEL_53:
    operator delete(v47);
}


// Address: 0x201ac90 | Name: _ZN3RBX8Graphics14TextureManager17addToOrphanedTailEPNS1_11TextureDataE
void __fastcall RBX::Graphics::TextureManager::addToOrphanedTail(
        RBX::Graphics::TextureManager *this,
        RBX::Graphics::TextureManager::TextureData *data)
{
  __int64 v2; // rax
  RBX::Graphics::TextureManager::TextureData **v3; // rdi

  *((_BYTE *)data + 64) = 1;
  if ( *((_QWORD *)this + 43) )
  {
    v2 = *((_QWORD *)this + 44);
    v3 = (RBX::Graphics::TextureManager::TextureData **)((char *)this + 352);
    *((_QWORD *)data + 9) = v2;
    *(_QWORD *)(v2 + 80) = data;
  }
  else
  {
    *((_QWORD *)this + 43) = data;
    v3 = (RBX::Graphics::TextureManager::TextureData **)((char *)this + 352);
  }
  *v3 = data;
}


// Address: 0x201acd0 | Name: _ZN3RBX8Graphics14TextureManager21loadImageHttpCallbackERKN5boost8weak_ptrINS_10ThreadPoolEEERKNS3_IN3rbx10safe_queueINS1_11LoadedImageEEEEEPNS0_6DeviceERKNS_9ContentIdEjjRKNS_18InstanceIdentifierENS_4TimeERKNS2_10shared_ptrIKNSt3__112basic_stringIcNSP_11char_traitsIcEENSP_9allocatorIcEEEEEE
void __fastcall RBX::Graphics::TextureManager::loadImageHttpCallback(
        const boost::weak_ptr<RBX::ThreadPool> *loadingPoolWeak,
        const boost::weak_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImagesWeak,
        RBX::Graphics::Device *device,
        const RBX::ContentId *id,
        unsigned int maxTextureSize,
        unsigned int flags,
        RBX::Time requestTime,
        const RBX::InstanceIdentifier *instanceIdentifier,
        const boost::shared_ptr<const std::string > *content)
{
  int v11; // ebp
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  RBX::ThreadPool *px; // r14
  signed __int32 v15; // ett
  boost::detail::sp_counted_base *v16; // rbx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  boost::weak_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> >::element_type *v19; // rax
  boost::detail::sp_counted_base *v20; // rax
  double v21; // xmm0_8
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  const char *v27; // rcx
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > v28; // [rsp+0h] [rbp-198h] BYREF
  boost::shared_ptr<const std::string >::element_type *v29; // [rsp+10h] [rbp-188h] BYREF
  volatile signed __int32 *v30; // [rsp+18h] [rbp-180h]
  boost::weak_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> >::element_type *v31; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v32; // [rsp+28h] [rbp-170h]
  _BYTE v33[16]; // [rsp+30h] [rbp-168h] BYREF
  void *v34; // [rsp+40h] [rbp-158h]
  _BYTE v35[16]; // [rsp+48h] [rbp-150h] BYREF
  void *v36; // [rsp+58h] [rbp-140h]
  _BYTE v37[16]; // [rsp+60h] [rbp-138h] BYREF
  void *v38; // [rsp+70h] [rbp-128h]
  int v39; // [rsp+78h] [rbp-120h]
  double sec; // [rsp+80h] [rbp-118h]
  _BYTE v41[16]; // [rsp+88h] [rbp-110h] BYREF
  void *v42; // [rsp+98h] [rbp-100h]
  RBX::ThreadPoolCallback task; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v44[16]; // [rsp+C0h] [rbp-D8h] BYREF
  volatile signed __int32 *v45; // [rsp+D0h] [rbp-C8h]
  char v46; // [rsp+E0h] [rbp-B8h]
  void *ptr; // [rsp+F0h] [rbp-A8h]
  char v48; // [rsp+100h] [rbp-98h]
  void *v49; // [rsp+110h] [rbp-88h]
  char v50; // [rsp+118h] [rbp-80h]
  void *v51; // [rsp+128h] [rbp-70h]
  char v52; // [rsp+130h] [rbp-68h]
  void *v53; // [rsp+140h] [rbp-58h]
  volatile signed __int32 *v54; // [rsp+160h] [rbp-38h]

  v11 = (int)device;
  pi = loadingPoolWeak->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v15 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v15 == use_count )
      {
        px = (RBX::ThreadPool *)loadingPoolWeak->px;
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
  v28.px = 0;
  v16 = pendingImagesWeak->pn.pi_;
  v28.pn.pi_ = v16;
  if ( !v16 )
  {
LABEL_51:
    v16 = 0;
LABEL_52:
    if ( byte_2ABA5E8 )
    {
      if ( (*(_BYTE *)id & 1) != 0 )
        v27 = (const char *)*((_QWORD *)id + 2);
      else
        v27 = (char *)id + 1;
      FLog::FastLogS(byte_2ABA5E8, "Abandoning image %s because TextureManager is dead", v27);
    }
LABEL_57:
    if ( !v16 )
      goto LABEL_61;
    goto LABEL_58;
  }
  v17 = v16->use_count_;
  do
  {
    if ( !v17 )
    {
      v28.pn.pi_ = 0;
      goto LABEL_51;
    }
    v18 = v17;
    v17 = _InterlockedCompareExchange(&v16->use_count_, v17 + 1, v17);
  }
  while ( v18 != v17 );
  v19 = pendingImagesWeak->px;
  v28.px = pendingImagesWeak->px;
  if ( !px || !v19 )
    goto LABEL_52;
  if ( !content->px )
  {
    RBX::Graphics::TextureManager::loadImageError(&v28, id, "Request failed", instanceIdentifier);
    goto LABEL_57;
  }
  sec = requestTime.sec;
  v31 = v19;
  v32 = (volatile signed __int32 *)v16;
  _InterlockedAdd(&v16->use_count_, 1u);
  std::string::basic_string(v41, id);
  std::string::basic_string(v33, instanceIdentifier);
  std::string::basic_string(v35, (char *)instanceIdentifier + 24);
  std::string::basic_string(v37, (char *)instanceIdentifier + 48);
  v39 = *((_DWORD *)instanceIdentifier + 18);
  v29 = content->px;
  v20 = content->pn.pi_;
  v30 = (volatile signed __int32 *)v20;
  v21 = sec;
  if ( v20 )
    _InterlockedAdd(&v20->use_count_, 1u);
  boost::bind<void,boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>> const&,RBX::Graphics::Device *,RBX::ContentId const&,unsigned int,unsigned int,RBX::InstanceIdentifier const&,RBX::Time,boost::shared_ptr<std::string const> const&,boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>,RBX::Graphics::Device *,RBX::ContentId,unsigned int,unsigned int,RBX::InstanceIdentifier,RBX::Time,boost::shared_ptr<std::string const>>(
    (unsigned int)v44,
    (unsigned int)RBX::Graphics::TextureManager::loadImageHttp,
    (unsigned int)&v31,
    v11,
    (unsigned int)v41,
    maxTextureSize,
    flags,
    (RBX::InstanceIdentifier *)v33,
    (__int64)&v29);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>> const&,RBX::Graphics::Device *,RBX::ContentId const&,unsigned int,unsigned int,RBX::InstanceIdentifier const&,RBX::Time,boost::shared_ptr<std::string const> const&),boost::_bi::list8<boost::_bi::value<boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>>>,boost::_bi::value<RBX::Graphics::Device *>,boost::_bi::value<RBX::ContentId>,boost::_bi::value<unsigned int>,boost::_bi::value<unsigned int>,boost::_bi::value<RBX::InstanceIdentifier>,boost::_bi::value<RBX::Time>,boost::_bi::value<boost::shared_ptr<std::string const>>>>>(
    &task,
    v44,
    0,
    v21);
  RBX::ThreadPool::schedule(px, &task);
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&task.functor, &task.functor, 2);
    }
    task.vtable = 0;
  }
  v23 = v54;
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( (v52 & 1) != 0 )
  {
    operator delete(v53);
    if ( (v50 & 1) == 0 )
    {
LABEL_28:
      if ( (v48 & 1) == 0 )
        goto LABEL_29;
LABEL_69:
      operator delete(v49);
      if ( (v46 & 1) == 0 )
        goto LABEL_31;
      goto LABEL_30;
    }
  }
  else if ( (v50 & 1) == 0 )
  {
    goto LABEL_28;
  }
  operator delete(v51);
  if ( (v48 & 1) != 0 )
    goto LABEL_69;
LABEL_29:
  if ( (v46 & 1) != 0 )
LABEL_30:
    operator delete(ptr);
LABEL_31:
  v24 = v45;
  if ( v45 )
  {
    if ( !_InterlockedSub(v45 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  v25 = v30;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( (v37[0] & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35[0] & 1) == 0 )
    {
LABEL_41:
      if ( (v33[0] & 1) == 0 )
        goto LABEL_42;
LABEL_73:
      operator delete(v34);
      if ( (v41[0] & 1) == 0 )
        goto LABEL_44;
      goto LABEL_43;
    }
  }
  else if ( (v35[0] & 1) == 0 )
  {
    goto LABEL_41;
  }
  operator delete(v36);
  if ( (v33[0] & 1) != 0 )
    goto LABEL_73;
LABEL_42:
  if ( (v41[0] & 1) != 0 )
LABEL_43:
    operator delete(v42);
LABEL_44:
  v26 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v16 = v28.pn.pi_;
  if ( v28.pn.pi_ )
  {
LABEL_58:
    if ( !_InterlockedSub(&v16->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
LABEL_61:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x201b410 | Name: _ZN3RBX8Graphics14TextureManager13loadImageHttpERKN5boost10shared_ptrIN3rbx10safe_queueINS1_11LoadedImageEEEEEPNS0_6DeviceERKNS_9ContentIdEjjRKNS_18InstanceIdentifierENS_4TimeERKNS3_IKNSt3__112basic_stringIcNSK_11char_traitsIcEENSK_9allocatorIcEEEEEE
void __fastcall RBX::Graphics::TextureManager::loadImageHttp(
        const boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImages,
        RBX::Graphics::Device *device,
        const RBX::ContentId *id,
        unsigned int maxTextureSize,
        unsigned int flags,
        const RBX::InstanceIdentifier *instanceIdentifier,
        RBX::Time requestTime,
        const boost::shared_ptr<const std::string > *content)
{
  RBX::Graphics::TextureManager::loadImage(
    pendingImages,
    device,
    id,
    maxTextureSize,
    flags,
    1,
    instanceIdentifier,
    requestTime,
    (const std::string *)content->px);
}


// Address: 0x201b430 | Name: _ZN3RBX8Graphics14TextureManager14loadImageErrorERKN5boost10shared_ptrIN3rbx10safe_queueINS1_11LoadedImageEEEEERKNS_9ContentIdEPKcRKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::TextureManager::loadImageError(
        const boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImages,
        const RBX::ContentId *id,
        const char *error,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> >::element_type *px; // rbx
  std::__split_buffer<RBX::Graphics::TextureManager::LoadedImage *>::pointer begin; // rsi
  std::__split_buffer<RBX::Graphics::TextureManager::LoadedImage *>::pointer end; // rax
  __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  RBX::Graphics::TextureManager::LoadedImage *v26; // rdi
  _OWORD v27[3]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+30h] [rbp-98h] BYREF
  __int64 v29; // [rsp+40h] [rbp-88h]
  int v30; // [rsp+48h] [rbp-80h]
  _OWORD v31[7]; // [rsp+50h] [rbp-78h] BYREF

  RBX::Graphics::logError(id, instanceIdentifier, error);
  v28 = 0;
  memset(v27, 0, sizeof(v27));
  v29 = 0;
  memset(v31, 0, 37);
  memset((char *)&v31[2] + 8, 0, 56);
  std::string::operator=((soap *)v31, (int)id, v5, v6, v7, v8);
  std::string::operator=((soap *)v27, (int)instanceIdentifier, v9, v10, v11, v12);
  std::string::operator=((soap *)((char *)&v27[1] + 8), (_DWORD)instanceIdentifier + 24, v13, v14, v15, v16);
  std::string::operator=((soap *)&v28, (_DWORD)instanceIdentifier + 48, v17, v18, v19, v20);
  v30 = *((_DWORD *)instanceIdentifier + 18);
  px = pendingImages->px;
  while ( _InterlockedCompareExchange(&px->m.sl.v, 1, 0) )
    ;
  begin = px->queue.c.__map_.__begin_;
  end = px->queue.c.__map_.__end_;
  v24 = 23 * (end - begin) - 1;
  if ( end == begin )
    v24 = (char *)px->queue.c.__map_.__end_ - (char *)begin;
  v25 = px->queue.c.__start_ + px->queue.c.__size_.__value_;
  if ( v24 == v25 )
  {
    std::deque<RBX::Graphics::TextureManager::LoadedImage>::__add_back_capacity(&px->queue.c);
    begin = px->queue.c.__map_.__begin_;
    end = px->queue.c.__map_.__end_;
    v25 = px->queue.c.__size_.__value_ + px->queue.c.__start_;
  }
  if ( end == begin )
    v26 = 0;
  else
    v26 = (RBX::Graphics::TextureManager::LoadedImage *)((char *)begin[v25 / 0x17] + 176 * (v25 % 0x17));
  RBX::Graphics::TextureManager::LoadedImage::LoadedImage(v26, (const RBX::Graphics::TextureManager::LoadedImage *)v27);
  ++px->queue.c.__size_.__value_;
  _InterlockedCompareExchange(&px->m.sl.v, 0, 1);
  RBX::Graphics::TextureManager::LoadedImage::~LoadedImage((RBX::Graphics::TextureManager::LoadedImage *)v27);
}


// Address: 0x201b5e0 | Name: _ZN3RBX8Graphics14TextureManager9loadImageERKN5boost10shared_ptrIN3rbx10safe_queueINS1_11LoadedImageEEEEEPNS0_6DeviceERKNS_9ContentIdEjjiRKNS_18InstanceIdentifierENS_4TimeERNSt3__113basic_istreamIcNSK_11char_traitsIcEEEE
void __fastcall RBX::Graphics::TextureManager::loadImage(
        const boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImages,
        RBX::Graphics::Device *device,
        const RBX::ContentId *id,
        unsigned int maxTextureSize,
        unsigned int flags,
        int scale,
        RBX::Time requestTime,
        const RBX::InstanceIdentifier *instanceIdentifier,
        std::istream *stream)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Timer<RBX::Time::Precise> timer; // [rsp+20h] [rbp-58h] BYREF
  RBX::Graphics::ImageLoadResult lr; // [rsp+28h] [rbp-50h] BYREF

  timer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Graphics::Image::load(&lr, stream, maxTextureSize, flags);
  RBX::Graphics::TextureManager::loadImageProcessResult(
    pendingImages,
    device,
    id,
    scale,
    instanceIdentifier,
    requestTime,
    &timer,
    &lr);
  pi = lr.image.pn.pi_;
  if ( lr.image.pn.pi_ && !_InterlockedSub(&lr.image.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x201b770 | Name: _ZN3RBX8Graphics14TextureManager9loadImageERKN5boost10shared_ptrIN3rbx10safe_queueINS1_11LoadedImageEEEEEPNS0_6DeviceERKNS_9ContentIdEjjiRKNS_18InstanceIdentifierENS_4TimeERKNSt3__112basic_stringIcNSK_11char_traitsIcEENSK_9allocatorIcEEEE
void __fastcall RBX::Graphics::TextureManager::loadImage(
        const boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImages,
        RBX::Graphics::Device *device,
        const RBX::ContentId *id,
        unsigned int maxTextureSize,
        unsigned int flags,
        int scale,
        RBX::Time requestTime,
        const RBX::InstanceIdentifier *instanceIdentifier,
        const std::string *buf)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Timer<RBX::Time::Precise> timer; // [rsp+20h] [rbp-58h] BYREF
  RBX::Graphics::ImageLoadResult lr; // [rsp+28h] [rbp-50h] BYREF

  timer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Graphics::Image::load(&lr, buf, maxTextureSize, flags);
  RBX::Graphics::TextureManager::loadImageProcessResult(
    pendingImages,
    device,
    id,
    scale,
    instanceIdentifier,
    requestTime,
    &timer,
    &lr);
  pi = lr.image.pn.pi_;
  if ( lr.image.pn.pi_ && !_InterlockedSub(&lr.image.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x201b900 | Name: _ZN3RBX8Graphics14TextureManager22loadImageProcessResultERKN5boost10shared_ptrIN3rbx10safe_queueINS1_11LoadedImageEEEEEPNS0_6DeviceERKNS_9ContentIdEiRKNS_18InstanceIdentifierENS_4TimeERNS_5TimerILNSJ_12SampleMethodE2EEERNS0_15ImageLoadResultE
void __fastcall RBX::Graphics::TextureManager::loadImageProcessResult(
        const boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> > *pendingImages,
        RBX::Graphics::Device *device,
        const RBX::ContentId *id,
        void *scale,
        const RBX::InstanceIdentifier *instanceIdentifier,
        RBX::Time requestTime,
        RBX::Timer<RBX::Time::Precise> *timer,
        RBX::Graphics::Image::LoadResult *lr)
{
  unsigned int v10; // r14d
  __int64 v11; // rax
  void *v12; // rcx
  int v13; // edx
  size_t v14; // r8
  const void *v15; // r9
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  __int64 v24; // rdx
  __int128 v25; // xmm0
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> >::element_type *v28; // rbx
  std::__split_buffer<RBX::Graphics::TextureManager::LoadedImage *>::pointer begin; // rsi
  std::__split_buffer<RBX::Graphics::TextureManager::LoadedImage *>::pointer end; // rax
  __int64 v31; // rdi
  unsigned __int64 v32; // rcx
  RBX::Graphics::TextureManager::LoadedImage *v33; // rdi
  boost::shared_ptr<RBX::Graphics::Image>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v36; // rbx
  __int128 v37; // [rsp+10h] [rbp-108h] BYREF
  RBX::ContentId *v38; // [rsp+20h] [rbp-F8h]
  double sec; // [rsp+28h] [rbp-F0h]
  _OWORD v40[3]; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v41; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+70h] [rbp-A8h]
  int v43; // [rsp+78h] [rbp-A0h]
  _BYTE v44[37]; // [rsp+80h] [rbp-98h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-70h]
  __int128 v46; // [rsp+B8h] [rbp-60h]
  __int128 v47; // [rsp+C8h] [rbp-50h]
  double v48; // [rsp+D8h] [rbp-40h]

  sec = requestTime.sec;
  v10 = (unsigned int)scale;
  v41 = 0;
  memset(v40, 0, sizeof(v40));
  v42 = 0;
  memset(v44, 0, sizeof(v44));
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v48 = 0.0;
  v38 = id;
  std::string::operator=((soap *)v44, (int)id, (int)id, scale, (size_t)instanceIdentifier, timer);
  v11 = *(_QWORD *)&lr->info.width;
  *(_QWORD *)&v44[29] = *(_QWORD *)((char *)&lr->info.height + 1);
  v12 = *(void **)&v44[29];
  *(_QWORD *)&v44[24] = v11;
  std::string::operator=((soap *)v40, (int)instanceIdentifier, v13, v12, v14, v15);
  std::string::operator=((soap *)((char *)&v40[1] + 8), (_DWORD)instanceIdentifier + 24, v16, v17, v18, v19);
  std::string::operator=((soap *)&v41, (_DWORD)instanceIdentifier + 48, v20, v21, v22, v23);
  v43 = *((_DWORD *)instanceIdentifier + 18);
  *(RBX::Time *)&v47 = requestTime;
  *((double *)&v47 + 1) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - timer->start.sec;
  *(_DWORD *)&v44[24] /= v10;
  v24 = *(_DWORD *)&v44[28] % v10;
  *(_DWORD *)&v44[28] /= v10;
  if ( device )
  {
    timer->start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Graphics::uploadTexture(
      (RBX::Graphics::Device *)&v37,
      device,
      (const RBX::Graphics::Image *)lr->image.px,
      (const RBX::ContentId *)v44);
    v25 = v37;
    v37 = 0;
    v26 = (volatile signed __int32 *)*((_QWORD *)&v46 + 1);
    v46 = v25;
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    v27 = (volatile signed __int32 *)*((_QWORD *)&v37 + 1);
    if ( *((_QWORD *)&v37 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v48 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - timer->start.sec;
  }
  else
  {
    px = lr->image.px;
    pi = lr->image.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)&v45 = px;
    v36 = (volatile signed __int32 *)*((_QWORD *)&v45 + 1);
    *((_QWORD *)&v45 + 1) = pi;
    if ( v36 )
    {
      if ( !_InterlockedSub(v36 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, __int64))(*(_QWORD *)v36 + 16LL))(
          v36,
          (char *)instanceIdentifier + 48,
          v24);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
    }
  }
  v28 = pendingImages->px;
  while ( _InterlockedCompareExchange(&v28->m.sl.v, 1, 0) )
    ;
  begin = v28->queue.c.__map_.__begin_;
  end = v28->queue.c.__map_.__end_;
  v31 = 23 * (end - begin) - 1;
  if ( end == begin )
    v31 = (char *)v28->queue.c.__map_.__end_ - (char *)begin;
  v32 = v28->queue.c.__start_ + v28->queue.c.__size_.__value_;
  if ( v31 == v32 )
  {
    std::deque<RBX::Graphics::TextureManager::LoadedImage>::__add_back_capacity(&v28->queue.c);
    begin = v28->queue.c.__map_.__begin_;
    end = v28->queue.c.__map_.__end_;
    v32 = v28->queue.c.__size_.__value_ + v28->queue.c.__start_;
  }
  if ( end == begin )
    v33 = 0;
  else
    v33 = (RBX::Graphics::TextureManager::LoadedImage *)((char *)begin[v32 / 0x17] + 176 * (v32 % 0x17));
  RBX::Graphics::TextureManager::LoadedImage::LoadedImage(v33, (const RBX::Graphics::TextureManager::LoadedImage *)v40);
  ++v28->queue.c.__size_.__value_;
  _InterlockedCompareExchange(&v28->m.sl.v, 0, 1);
  RBX::Graphics::TextureManager::LoadedImage::~LoadedImage((RBX::Graphics::TextureManager::LoadedImage *)v40);
}


// Address: 0x201bcd0 | Name: _ZN3RBX8Graphics14TextureManager17isFallbackTextureERKN5boost10shared_ptrINS0_7TextureEEE
bool __fastcall RBX::Graphics::TextureManager::isFallbackTexture(
        RBX::Graphics::TextureManager *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *tex)
{
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rax

  px = tex->px;
  return tex->px == (boost::shared_ptr<RBX::Graphics::Texture>::element_type *)*((_QWORD *)this + 7)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 9)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 11)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 13)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 15)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 17)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 19)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 21)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 23)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 25)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 27)
      || px == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type **)this + 29);
}


// Address: 0x201bd40 | Name: _ZN3RBX8Graphics14TextureManager21updatePreloadTexturesEv
void __fastcall RBX::Graphics::TextureManager::updatePreloadTextures(RBX::Graphics::TextureManager *this)
{
  RBX::ContentProvider *v1; // rsi

  if ( *(_QWORD *)this )
  {
    v1 = *(RBX::ContentProvider **)(*(_QWORD *)this + 1720LL);
    if ( v1 )
      RBX::Graphics::TextureManager::updatePreloadTexturesWithContentProvider(this, v1);
  }
}


// Address: 0x201bd60 | Name: _ZN3RBX8Graphics14TextureManager40updatePreloadTexturesWithContentProviderEPNS_15ContentProviderE
void __fastcall RBX::Graphics::TextureManager::updatePreloadTexturesWithContentProvider(
        RBX::Graphics::TextureManager *this,
        RBX::ContentProvider *cp)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r13
  int v11; // ecx
  int v12; // eax
  int v13; // r15d
  volatile signed __int32 *v14; // rbp
  unsigned __int64 v15; // rax
  __int128 v16; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  RBX::InstanceIdentifier *instanceIdentifier; // [rsp+18h] [rbp-90h]
  double sec; // [rsp+20h] [rbp-88h]
  _BYTE v20[16]; // [rsp+28h] [rbp-80h] BYREF
  void *v21; // [rsp+38h] [rbp-70h]
  char v22; // [rsp+40h] [rbp-68h]
  void *v23; // [rsp+50h] [rbp-58h]
  char v24; // [rsp+58h] [rbp-50h]
  void *v25; // [rsp+68h] [rbp-40h]

  if ( *((_QWORD *)cp + 21) != *((_QWORD *)cp + 22) )
  {
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    ptr = operator new(0x20u);
    v16 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "TextureManager::PreloadTexture");
    RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v20, (const std::string *)&v16);
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
    v4 = *((_QWORD *)cp + 21);
    v5 = *((_QWORD *)cp + 22);
    v6 = *((_QWORD *)cp + 22) - v4;
    if ( v6 )
    {
      v7 = v6 >> 6;
      instanceIdentifier = (RBX::Graphics::TextureManager *)((char *)this + 56);
      v8 = 1;
      do
      {
        v9 = ((v8 + *((_DWORD *)this + 81) - 1) % v7) << 6;
        if ( !*(_DWORD *)(v4 + v9 + 24) )
        {
          v10 = (v8 + *((_DWORD *)this + 81) - 1) % v7;
          RBX::Graphics::TextureManager::load(
            (RBX::Graphics::TextureManager *)&v16,
            this,
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(v9 + v4),
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)instanceIdentifier,
            55.0,
            (const RBX::InstanceIdentifier *)v20);
          v11 = 2;
          if ( !(_QWORD)v16 || (v12 = *(_DWORD *)(v16 + 16), v11 = 1, v12 == 3) || (v11 = 2, (v12 | 2) == 2) )
            *(_DWORD *)(*((_QWORD *)cp + 21) + v9 + 24) = v11;
          v13 = 0;
          if ( (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0 * 1000.0 > (double)dword_2869E00 )
          {
            *((_DWORD *)this + 81) = v10 + 1;
            v13 = 2;
          }
          v14 = (volatile signed __int32 *)*((_QWORD *)&v16 + 1);
          if ( *((_QWORD *)&v16 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
          if ( v13 )
            break;
          v4 = *((_QWORD *)cp + 21);
          v5 = *((_QWORD *)cp + 22);
        }
        v15 = v8;
        v7 = (v5 - v4) >> 6;
        ++v8;
      }
      while ( v7 > v15 );
    }
    if ( (v24 & 1) != 0 )
    {
      operator delete(v25);
      if ( (v22 & 1) == 0 )
      {
LABEL_22:
        if ( (v20[0] & 1) == 0 )
          return;
        goto LABEL_23;
      }
    }
    else if ( (v22 & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(v23);
    if ( (v20[0] & 1) == 0 )
      return;
LABEL_23:
    operator delete(v21);
  }
}


// Address: 0x201c050 | Name: _ZNK3RBX8Graphics14TextureManager13getStatisticsEv
RBX::Graphics::TextureManagerStats *__fastcall RBX::Graphics::TextureManager::getStatistics(
        RBX::Graphics::TextureManagerStats *__return_ptr retstr,
        const RBX::Graphics::TextureManager *this)
{
  retstr->queuedCount = *((_DWORD *)this + 80);
  retstr->totalBudget = *((_DWORD *)this + 98);
  *(_OWORD *)&retstr->liveCount = *(_OWORD *)((char *)this + 328);
  return retstr;
}


// Address: 0x201c070 | Name: _ZNK3RBX8Graphics14TextureManager26getTextureMemoryUsageStatsEPNSt3__16vectorINS_5Stats18TextureMemoryUsageENS2_9allocatorIS5_EEEE
void __fastcall RBX::Graphics::TextureManager::getTextureMemoryUsageStats(
        const RBX::Graphics::TextureManager *this,
        RBX::Stats::TextureMemoryUsageArray *textureMemoryUsageArray)
{
  std::vector<RBX::Stats::TextureMemoryUsage> *v2; // r12
  __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  bool v9; // cf
  bool v10; // cc
  std::vector<RBX::Stats::TextureMemoryUsage>::size_type v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 *v14; // r13
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int128 *v18; // rax
  _DWORD *v19; // r15
  volatile signed __int32 *v20; // rbp
  unsigned int v21; // ebp
  int v22; // r14d
  RBX::Graphics::Texture::Format v23; // r12d
  unsigned int MipSide; // ebx
  unsigned int v25; // eax
  unsigned int ImageSize; // ebx
  int v27; // ecx
  volatile signed __int32 *v28; // [rsp+0h] [rbp-58h]
  std::vector<RBX::Stats::TextureMemoryUsage> *v29; // [rsp+8h] [rbp-50h]
  __int64 v30; // [rsp+10h] [rbp-48h]
  __int64 v31; // [rsp+18h] [rbp-40h]
  __int64 v32; // [rsp+20h] [rbp-38h]

  v2 = (std::vector<RBX::Stats::TextureMemoryUsage> *)textureMemoryUsageArray;
  v3 = *(_QWORD *)textureMemoryUsageArray;
  v4 = *((_QWORD *)textureMemoryUsageArray + 1);
  v5 = *(_QWORD *)textureMemoryUsageArray;
  if ( v4 != *(_QWORD *)textureMemoryUsageArray )
  {
    do
    {
      v6 = v4 - 32;
      if ( (*(_BYTE *)(v4 - 32) & 1) != 0 )
        operator delete(*(void **)(v4 - 16));
      v4 = v6;
    }
    while ( v3 != v6 );
    v5 = *(_QWORD *)textureMemoryUsageArray;
  }
  *((_QWORD *)textureMemoryUsageArray + 1) = v3;
  v7 = (v3 - v5) >> 5;
  v8 = *((_QWORD *)this + 3);
  v9 = v8 < v7;
  v10 = v8 <= v7;
  v11 = v8 - v7;
  if ( !v10 )
  {
    std::vector<RBX::Stats::TextureMemoryUsage>::__append(v2, v11);
    if ( !*((_QWORD *)this + 3) )
      return;
    goto LABEL_16;
  }
  if ( v9 )
  {
    v12 = 32LL * *((_QWORD *)this + 3) + v5;
    if ( v12 != v3 )
    {
      do
      {
        v13 = v3 - 32;
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v3 -= 32;
      }
      while ( v12 != v13 );
    }
    *((_QWORD *)v2 + 1) = v12;
  }
  if ( *((_QWORD *)this + 3) )
  {
LABEL_16:
    v14 = *(__int64 **)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2));
    if ( v14 )
    {
      v15 = 0;
      v29 = v2;
      do
      {
        v16 = *(_QWORD *)v2;
        if ( (v14[5] & 1) != 0 )
          v17 = v14[7];
        else
          v17 = (__int64)v14 + 41;
        v32 = 32 * v15;
        std::string::assign(v16 + 32 * v15, v17);
        v18 = (__int128 *)v14[11];
        if ( !v18 )
          v18 = &xmmword_2AB8328;
        v19 = *(_DWORD **)v18;
        v20 = (volatile signed __int32 *)*((_QWORD *)v18 + 1);
        if ( v20 )
          _InterlockedAdd(v20 + 2, 1u);
        if ( v19 )
        {
          v30 = v16;
          v28 = v20;
          v31 = v15;
          if ( v19[19] )
          {
            v21 = 0;
            v22 = 0;
            do
            {
              v23 = v19[15];
              MipSide = RBX::Graphics::Texture::getMipSide(v19[16], v21);
              v25 = RBX::Graphics::Texture::getMipSide(v19[17], v21);
              ImageSize = RBX::Graphics::Texture::getImageSize(v23, MipSide, v25);
              v22 += ImageSize * RBX::Graphics::Texture::getMipSide(v19[18], v21++);
            }
            while ( v21 < v19[19] );
          }
          else
          {
            v22 = 0;
          }
          v27 = v22 * (5 * (v19[14] == 2) + 1);
          v2 = v29;
          v15 = v31;
          v20 = v28;
          v16 = v30;
        }
        else
        {
          v27 = 0;
        }
        *(_DWORD *)(v16 + v32 + 24) = v27;
        *(_BYTE *)(v16 + v32 + 28) = *((_BYTE *)v14 + 104);
        if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
        ++v15;
        v14 = (__int64 *)*v14;
      }
      while ( v14 );
    }
  }
}


// Address: 0x2023550 | Name: _GLOBAL__sub_I_TextureManager.cpp
void __cdecl GLOBAL__sub_I_TextureManager_cpp()
{
  qword_2ABA5B0 = (__int64)boost::system::generic_category();
  qword_2ABA5B8 = (__int64)boost::system::generic_category();
  qword_2ABA5C0 = (__int64)boost::system::system_category();
  xmmword_2ABA5D0 = 0;
  qword_2ABA5E0 = 0;
  qword_2ABA5E0 = (__int64)operator new(0x30u);
  xmmword_2ABA5D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2ABA5E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2ABA5D0, &dso_handle);
  dword_2ABA5EC = FLog::RegisterLogGroup("TextureManager", &byte_2ABA5E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2ABA5F0 = FLog::RegisterInt("PreloadTextureTimeBuget", &dword_2869E00, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2ABA5F8 = FLog::RegisterInt("RenderTextureManagerBudget", &dword_2ABA5F4, FastVarType::FASTVARTYPE_STATIC);
  dword_2ABA600 = FLog::RegisterInt("RenderTextureManagerBudgetFor4k", &dword_2ABA5FC, FastVarType::FASTVARTYPE_STATIC);
  dword_2ABA604 = RBX::Memory::registerCategory(
                    "render/texture/local",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


