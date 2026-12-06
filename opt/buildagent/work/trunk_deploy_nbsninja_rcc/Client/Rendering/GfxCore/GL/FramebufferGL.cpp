// Address: 0x27608a0 | Name: _ZN3RBX8Graphics13FramebufferGLC2EPNS0_6DeviceEjjjjNS0_7Texture6FormatEj
void __fastcall RBX::Graphics::FramebufferGL::FramebufferGL(
        RBX::Graphics::FramebufferGL *this,
        RBX::Graphics::Device *device,
        unsigned int width,
        unsigned int height,
        unsigned int samples,
        unsigned int attachmentMask,
        RBX::Graphics::Texture::Format colorFormat,
        unsigned int id)
{
  RBX::Graphics::Framebuffer::Framebuffer(this, device, width, height, samples, attachmentMask, colorFormat);
  *(_QWORD *)this = off_29CA560;
  *((_DWORD *)this + 19) = id;
  *((_BYTE *)this + 80) = 1;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  RBX::Graphics::Renderbuffer::Renderbuffer((RBX::Graphics::Renderbuffer *)((char *)this + 112));
}


// Address: 0x2760990 | Name: _ZN3RBX8Graphics13FramebufferGLC2EPNS0_6DeviceERKNSt3__16vectorINS0_12RenderbufferENS4_9allocatorIS6_EEEERKS6_
void __fastcall RBX::Graphics::FramebufferGL::FramebufferGL(
        RBX::Graphics::FramebufferGL *this,
        RBX::Graphics::Device *device,
        const std::vector<RBX::Graphics::Renderbuffer> *color,
        const RBX::Graphics::Renderbuffer *depth)
{
  boost::detail::sp_counted_base *pi; // rax
  __int64 v7; // r15
  __int64 v8; // rbp
  __int64 v9; // r12
  unsigned __int64 v10; // r15
  __int64 v11; // r13
  GLenum v12; // ebp
  _DWORD *v13; // r14
  GLuint v14; // ecx
  GLenum Target; // eax
  GLuint v16; // ecx
  _DWORD *px; // rbx
  GLuint v18; // ecx
  GLenum v19; // edx
  GLuint v20; // ecx
  const RBX::Graphics::TextureGL *v21; // rbx
  GLuint v22; // ecx
  GLenum v23; // edx
  GLuint v24; // ecx
  GLenum v25; // ebx
  RBX *exception; // rbp
  RBX *v27; // rbp
  const RBX::Graphics::Renderbuffer *v28; // [rsp+20h] [rbp-38h]

  RBX::Graphics::Framebuffer::Framebuffer(this, device, color, depth);
  *(_QWORD *)this = off_29CA560;
  *((_DWORD *)this + 19) = 0;
  *((_BYTE *)this + 80) = 0;
  std::vector<RBX::Graphics::Renderbuffer>::vector((RBX::Graphics::FramebufferGL *)((char *)this + 88), color);
  *((_QWORD *)this + 14) = depth->texture.px;
  pi = depth->texture.pn.pi_;
  *((_QWORD *)this + 15) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 16) = *(_QWORD *)&depth->index;
  v7 = *(_QWORD *)color;
  v8 = *((_QWORD *)color + 1);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v8 - v7) >> 3) > *(unsigned int *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)device + 128LL))(device)
                                                                 + 32) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "Unsupported framebuffer configuration: too many buffers (%d)",
      -1431655765 * ((*((_QWORD *)color + 1) - *(_QWORD *)color) >> 3));
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  _glewGenFramebuffers(1, (GLuint *)this + 19);
  _glewBindFramebuffer(0x8D40u, *((_DWORD *)this + 19));
  v28 = depth;
  v9 = *(_QWORD *)color;
  if ( *((_QWORD *)color + 1) != *(_QWORD *)color )
  {
    v10 = 0;
    v11 = 20;
    do
    {
      v12 = v10 + 36064;
      v13 = *(_DWORD **)(v9 + v11 - 20);
      v14 = v13[23];
      if ( v14 )
      {
        if ( v13[14] == 2 )
        {
          Target = *(_DWORD *)(v9 + v11 - 4) + 34069;
        }
        else
        {
          Target = RBX::Graphics::TextureGL::getTarget(*(const RBX::Graphics::TextureGL **)(v9 + v11 - 20));
          v14 = v13[23];
        }
        _glewFramebufferTexture2D(0x8D40u, v12, Target, v14, *(_DWORD *)(v9 + v11));
      }
      else
      {
        v16 = v13[24];
        if ( v16 )
          _glewFramebufferRenderbuffer(0x8D40u, v12, 0x8D41u, v16);
      }
      ++v10;
      v9 = *(_QWORD *)color;
      v11 += 24;
    }
    while ( v10 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)color + 1) - *(_QWORD *)color) >> 3) );
  }
  if ( v28->texture.px )
  {
    if ( RBX::Graphics::Texture::isFormatDepth(*((RBX::Graphics::Texture::Format *)v28->texture.px + 15)) )
    {
      px = v28->texture.px;
      v18 = *((_DWORD *)v28->texture.px + 23);
      if ( v18 )
      {
        if ( px[14] == 2 )
        {
          v19 = v28->index + 34069;
        }
        else
        {
          v19 = RBX::Graphics::TextureGL::getTarget((const RBX::Graphics::TextureGL *)v28->texture.px);
          v18 = px[23];
        }
        _glewFramebufferTexture2D(0x8D40u, 0x8D00u, v19, v18, v28->mip);
      }
      else
      {
        v20 = px[24];
        if ( v20 )
          _glewFramebufferRenderbuffer(0x8D40u, 0x8D00u, 0x8D41u, v20);
      }
    }
    if ( RBX::Graphics::Texture::isFormatStencil(*((RBX::Graphics::Texture::Format *)v28->texture.px + 15)) )
    {
      v21 = (const RBX::Graphics::TextureGL *)v28->texture.px;
      v22 = *((_DWORD *)v28->texture.px + 23);
      if ( v22 )
      {
        if ( *((_DWORD *)v21 + 14) == 2 )
        {
          v23 = v28->index + 34069;
        }
        else
        {
          v23 = RBX::Graphics::TextureGL::getTarget((const RBX::Graphics::TextureGL *)v28->texture.px);
          v22 = *((_DWORD *)v21 + 23);
        }
        _glewFramebufferTexture2D(0x8D40u, 0x8D20u, v23, v22, v28->mip);
      }
      else
      {
        v24 = *((_DWORD *)v21 + 24);
        if ( v24 )
          _glewFramebufferRenderbuffer(0x8D40u, 0x8D20u, 0x8D41u, v24);
      }
    }
  }
  v25 = _glewCheckFramebufferStatus(0x8D40u);
  if ( v25 != 36053 )
  {
    _glewDeleteFramebuffers(1, (const GLuint *)this + 19);
    v27 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v27, "Unsupported framebuffer configuration: error %x", v25);
    __cxa_throw(
      v27,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  _glewBindFramebuffer(0x8D40u, 0);
}


// Address: 0x2760dd0 | Name: _ZN3RBX8Graphics13FramebufferGLD2Ev
void __fastcall RBX::Graphics::FramebufferGL::~FramebufferGL(RBX::Graphics::FramebufferGL *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi

  *(_QWORD *)this = off_29CA560;
  if ( !*((_BYTE *)this + 80) )
    _glewDeleteFramebuffers(1, (const GLuint *)this + 19);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 12);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 16);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 24;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 11);
    }
    *((_QWORD *)this + 12) = v3;
    operator delete(v6);
  }
  RBX::Graphics::Framebuffer::~Framebuffer(this);
}


// Address: 0x2760ee0 | Name: _ZN3RBX8Graphics13FramebufferGLD0Ev
void __fastcall RBX::Graphics::FramebufferGL::~FramebufferGL(RBX::Graphics::FramebufferGL *this)
{
  RBX::Graphics::FramebufferGL::~FramebufferGL(this);
  operator delete(this);
}


// Address: 0x2760f00 | Name: _ZN3RBX8Graphics13FramebufferGL16updateDimensionsEjj
void __fastcall RBX::Graphics::FramebufferGL::updateDimensions(
        RBX::Graphics::FramebufferGL *this,
        unsigned int width,
        unsigned int height)
{
  *((_DWORD *)this + 14) = width;
  *((_DWORD *)this + 15) = height;
}


// Address: 0x2761120 | Name: _GLOBAL__sub_I_FramebufferGL.cpp
void __cdecl GLOBAL__sub_I_FramebufferGL_cpp()
{
  qword_2B134A0 = (__int64)boost::system::generic_category();
  qword_2B134A8 = (__int64)boost::system::generic_category();
  qword_2B134B0 = (__int64)boost::system::system_category();
}


