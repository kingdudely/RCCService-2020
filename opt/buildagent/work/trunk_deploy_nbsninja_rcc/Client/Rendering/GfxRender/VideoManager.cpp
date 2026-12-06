// Address: 0x20baa60 | Name: _ZN3RBX8Graphics12VideoManagerC2Ev
void __fastcall RBX::Graphics::VideoManager::VideoManager(RBX::Graphics::VideoManager *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::VideoStream::initVideoLibraries();
}


// Address: 0x20baaa0 | Name: _ZN3RBX8Graphics12VideoManagerD2Ev
void __fastcall RBX::Graphics::VideoManager::~VideoManager(RBX::Graphics::VideoManager *this)
{
  RBX::VideoStream::terminateVideoLibraries();
  std::__vector_base<RBX::Graphics::VideoManager::VideoTexture>::~__vector_base(this);
}


// Address: 0x20baad0 | Name: _ZN3RBX8Graphics12VideoManager16makeVideoTextureEN5boost10shared_ptrINS_11VideoStreamEEEPNS0_6DeviceE
RBX::Graphics::TextureRef *__fastcall RBX::Graphics::VideoManager::makeVideoTexture(
        RBX::Graphics::TextureRef *this,
        boost::shared_ptr<RBX::VideoStream> videoStream,
        RBX::Graphics::Device *device)
{
  RBX::Graphics::Texture::Type v3; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  std::vector<RBX::Graphics::VideoManager::VideoTexture> *px; // r12
  int v7; // edx
  int v8; // esi
  unsigned int v9; // r14d
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v10; // rcx
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *v12; // rbp
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rdi
  boost::shared_ptr<RBX::Graphics::Texture>::element_type **v15; // rax
  boost::detail::sp_counted_base *v16; // rcx
  boost::detail::sp_counted_base *v17; // rdi
  boost::detail::sp_counted_base *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  int _height; // [rsp+8h] [rbp-80h] BYREF
  int _width; // [rsp+Ch] [rbp-7Ch] BYREF
  RBX::Graphics::VideoManager::VideoTexture __x; // [rsp+10h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+38h] [rbp-50h] BYREF
  int v25[4]; // [rsp+48h] [rbp-40h] BYREF
  void *ptr; // [rsp+58h] [rbp-30h]

  v3 = (int)device;
  pi = videoStream.pn.pi_;
  px = (std::vector<RBX::Graphics::VideoManager::VideoTexture> *)videoStream.px;
  _width = 0;
  _height = 0;
  if ( stru_2A1BA18.value
    && !*(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)device + 128LL))(device) + 22) )
  {
    LODWORD(__x.texture.px) = 0;
    v25[0] = 0;
    RBX::VideoStream::getNativeResolution((const RBX::VideoStream *)pi->_vptr$sp_counted_base, (int *)&__x, v25);
    _width = 1;
    _height = 1;
    v7 = 1;
    v8 = 1;
    if ( SLODWORD(__x.texture.px) > 0 )
    {
      v8 = 1;
      do
        v8 *= 2;
      while ( v8 <= SLODWORD(__x.texture.px) );
      _width = v8;
    }
    if ( v25[0] > 0 )
    {
      v7 = 1;
      do
        v7 *= 2;
      while ( v7 <= v25[0] );
      _height = v7;
    }
    _width = v8 >> 1;
    _height = v7 >> 1;
    RBX::VideoStream::setResolution((RBX::VideoStream *)pi->_vptr$sp_counted_base, v8 >> 1, v7 >> 1);
  }
  else
  {
    RBX::VideoStream::getResolution((const RBX::VideoStream *)pi->_vptr$sp_counted_base, &_width, &_height);
  }
  v9 = RBX::Memory::setCurrentCategory(dword_2AD54F8);
  RBX::Graphics::Device::createTexture(
    (RBX::Graphics::Device *)&texture,
    v3,
    RBX::Graphics::Texture::Format::Format_R8,
    3u,
    _width,
    _height,
    1u,
    1u,
    (RBX::Graphics::Texture::Usage)1);
  RBX::VideoStream::getUrl((RBX::VideoStream *)v25, (__int64)pi->_vptr$sp_counted_base);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *, int *))(*(_QWORD *)texture.px + 32LL))(
    texture.px,
    v25);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *))(*(_QWORD *)texture.px + 80LL))(texture.px);
  memset(&__x, 0, sizeof(__x));
  v10 = texture.px;
  v11 = texture.pn.pi_;
  if ( texture.pn.pi_ )
  {
    _InterlockedAdd(&texture.pn.pi_->use_count_, 1u);
    v12 = __x.texture.pn.pi_;
    __x.texture.px = v10;
    __x.texture.pn.pi_ = v11;
    if ( v12 )
    {
      if ( !_InterlockedSub(&v12->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
  }
  else
  {
    __x.texture.px = texture.px;
    __x.texture.pn.pi_ = 0;
  }
  __x.videoStream.px = pi->_vptr$sp_counted_base;
  v13 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v14 = __x.videoStream.pn.pi_;
  if ( v13 != __x.videoStream.pn.pi_ )
  {
    if ( v13 )
    {
      _InterlockedAdd(&v13->weak_count_, 1u);
      v14 = __x.videoStream.pn.pi_;
    }
    if ( v14 && !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    __x.videoStream.pn.pi_ = v13;
  }
  v15 = (boost::shared_ptr<RBX::Graphics::Texture>::element_type **)*((_QWORD *)px + 1);
  if ( v15 == *((boost::shared_ptr<RBX::Graphics::Texture>::element_type ***)px + 2) )
  {
    std::vector<RBX::Graphics::VideoManager::VideoTexture>::__push_back_slow_path<RBX::Graphics::VideoManager::VideoTexture const&>(
      px,
      &__x);
  }
  else
  {
    *v15 = __x.texture.px;
    v16 = __x.texture.pn.pi_;
    v15[1] = __x.texture.pn.pi_;
    if ( v16 )
    {
      _InterlockedAdd(&v16->use_count_, 1u);
      v13 = __x.videoStream.pn.pi_;
    }
    v15[2] = __x.videoStream.px;
    v15[3] = v13;
    if ( v13 )
      _InterlockedAdd(&v13->weak_count_, 1u);
    *((_QWORD *)px + 1) += 32LL;
  }
  RBX::Graphics::TextureRef::TextureRef(this, &texture, RBX::Graphics::TextureRef::Status::Status_Loaded);
  v17 = __x.videoStream.pn.pi_;
  if ( __x.videoStream.pn.pi_ && !_InterlockedSub(&__x.videoStream.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  v18 = __x.texture.pn.pi_;
  if ( __x.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  if ( (v25[0] & 1) != 0 )
    operator delete(ptr);
  v19 = texture.pn.pi_;
  if ( texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  RBX::Memory::setCurrentCategory(v9);
  return this;
}


// Address: 0x20baec0 | Name: _ZN3RBX8Graphics12VideoManager22processPendingRequestsEv
void __fastcall RBX::Graphics::VideoManager::processPendingRequests(RBX::Graphics::VideoManager *this)
{
  RBX::Graphics::VideoManager::VideoTexture *v1; // rbx
  RBX::Graphics::VideoManager::VideoTexture *v2; // r14

  std::mutex::lock(&stru_2AD5500);
  v1 = *(RBX::Graphics::VideoManager::VideoTexture **)this;
  v2 = (RBX::Graphics::VideoManager::VideoTexture *)*((_QWORD *)this + 1);
  if ( *(RBX::Graphics::VideoManager::VideoTexture **)this != v2 )
  {
    do
      RBX::Graphics::VideoManager::processVideoTexture((RBX::Graphics::VideoManager *)&stru_2AD5500, v1++);
    while ( v2 != v1 );
  }
  std::mutex::unlock(&stru_2AD5500);
}


// Address: 0x20baf20 | Name: _ZN3RBX8Graphics12VideoManager19processVideoTextureEPNS1_12VideoTextureE
void __fastcall RBX::Graphics::VideoManager::processVideoTexture(
        RBX::Graphics::VideoManager *this,
        RBX::Graphics::VideoManager::VideoTexture *videoTexture)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::VideoStream *px; // rdi
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v6; // r15
  boost::detail::sp_counted_base *v7; // rbp
  unsigned int MipSide; // r12d
  unsigned int v9; // ebp
  unsigned int depth; // r14d
  unsigned int ImageSize; // r12d
  uint8_t *v12; // r13
  boost::detail::sp_counted_base *v13; // [rsp+8h] [rbp-60h]
  unsigned int height; // [rsp+10h] [rbp-58h]
  unsigned int width; // [rsp+14h] [rbp-54h]
  RBX::RVideo::RVFrame *LatestFrame; // [rsp+18h] [rbp-50h] BYREF
  RBX::Graphics::TextureRegion v17; // [rsp+20h] [rbp-48h] BYREF

  pi = videoTexture->videoStream.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = (RBX::VideoStream *)videoTexture->videoStream.px;
        if ( px )
        {
          LatestFrame = RBX::VideoStream::getLatestFrame(px);
          if ( LatestFrame )
          {
            v6 = videoTexture->texture.px;
            v7 = videoTexture->texture.pn.pi_;
            if ( v7 )
              _InterlockedAdd(&v7->use_count_, 1u);
            if ( v6 )
            {
              v13 = v7;
              MipSide = RBX::Graphics::Texture::getMipSide(*((_DWORD *)v6 + 16), 0);
              v9 = RBX::Graphics::Texture::getMipSide(*((_DWORD *)v6 + 17), 0);
              depth = RBX::Graphics::Texture::getMipSide(*((_DWORD *)v6 + 18), 0);
              width = MipSide;
              height = v9;
              ImageSize = RBX::Graphics::Texture::getImageSize(
                            *((RBX::Graphics::Texture::Format *)v6 + 15),
                            MipSide,
                            v9);
              v12 = *LatestFrame->extended_data;
              v7 = v13;
              if ( v12 )
              {
                RBX::Graphics::TextureRegion::TextureRegion(&v17, 0, 0, 0, width, height, depth);
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, uint8_t *, _QWORD))(*(_QWORD *)v6 + 40LL))(
                  v6,
                  0,
                  0,
                  &v17,
                  v12,
                  depth * ImageSize);
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *))(*(_QWORD *)v6 + 80LL))(v6);
              }
            }
            RBX::RVideo::rv_frame_free(&LatestFrame);
            if ( v7 )
            {
              if ( !_InterlockedSub(&v7->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
              }
            }
          }
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x20bb130 | Name: _ZN3RBX8Graphics12VideoManager25garbageCollectIncrementalEv
void __fastcall RBX::Graphics::VideoManager::garbageCollectIncremental(RBX::Graphics::VideoManager *this)
{
  __int64 v2; // r15
  __int64 v3; // r12
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // r13
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // r13
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbx
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rdi
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // r13
  bool v17; // zf

  std::mutex::lock(&stru_2AD5500);
  v2 = *(_QWORD *)this;
  if ( *((_QWORD *)this + 1) != *(_QWORD *)this )
  {
    v3 = *(_QWORD *)this;
    do
    {
      v4 = *(volatile signed __int32 **)(v3 + 24);
      if ( v4 )
      {
        v5 = *((_DWORD *)v4 + 2);
        while ( v5 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
          if ( v6 == v5 )
          {
            v7 = *(_QWORD *)(v3 + 16);
            if ( !_InterlockedSub(v4 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
              if ( !_InterlockedSub(v4 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
            }
            if ( v7 )
            {
              v2 = v3 + 32;
              v3 = *((_QWORD *)this + 1);
              goto LABEL_32;
            }
            break;
          }
        }
      }
      v8 = v3 + 32;
      v9 = *((_QWORD *)this + 1);
      if ( v3 + 32 == v9 )
        goto LABEL_36;
      v10 = v9 - 32;
      do
      {
        v11 = *(_OWORD *)(v3 + 32);
        *(_OWORD *)(v3 + 32) = 0;
        v12 = *(volatile signed __int32 **)(v3 + 8);
        *(_OWORD *)v3 = v11;
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v13 = *(_OWORD *)(v3 + 48);
        *(_OWORD *)(v3 + 48) = 0;
        v14 = *(volatile signed __int32 **)(v3 + 24);
        *(_OWORD *)(v3 + 16) = v13;
        if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        v3 += 32;
      }
      while ( v10 != v3 );
      v8 = *((_QWORD *)this + 1);
      if ( v8 != v3 )
      {
LABEL_36:
        do
        {
          v15 = *(volatile signed __int32 **)(v8 - 8);
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          v16 = *(volatile signed __int32 **)(v8 - 24);
          if ( v16 )
          {
            if ( !_InterlockedSub(v16 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !_InterlockedSub(v16 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
          v8 -= 32;
        }
        while ( v3 != v8 );
      }
      *((_QWORD *)this + 1) = v3;
LABEL_32:
      v17 = v3 == v2;
      v3 = v2;
    }
    while ( !v17 );
  }
  std::mutex::unlock(&stru_2AD5500);
}


// Address: 0x20bb740 | Name: _GLOBAL__sub_I_VideoManager.cpp
void __cdecl GLOBAL__sub_I_VideoManager_cpp()
{
  qword_2AD54D8 = (__int64)boost::system::generic_category();
  qword_2AD54E0 = (__int64)boost::system::generic_category();
  qword_2AD54E8 = (__int64)boost::system::system_category();
  dword_2AD54F4 = FLog::RegisterLogGroup("VideoManager", &byte_2AD54F0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AD54F8 = RBX::Memory::registerCategory("video/texture", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &stru_2AD5500, &dso_handle);
}


