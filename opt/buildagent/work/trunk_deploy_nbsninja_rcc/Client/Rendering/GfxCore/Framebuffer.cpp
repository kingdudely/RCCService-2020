// Address: 0x2759d10 | Name: _ZN3RBX8Graphics12RenderbufferC2Ev
void __fastcall RBX::Graphics::Renderbuffer::Renderbuffer(RBX::Graphics::Renderbuffer *this)
{
  this->texture = 0;
  *(_QWORD *)&this->index = 0;
}


// Address: 0x2759d70 | Name: _ZN3RBX8Graphics11FramebufferC2EPNS0_6DeviceEjjjjNS0_7Texture6FormatE
void __fastcall RBX::Graphics::Framebuffer::Framebuffer(
        RBX::Graphics::Framebuffer *this,
        RBX::Graphics::Device *device,
        unsigned int width,
        unsigned int height,
        unsigned int samples,
        unsigned int attachmentMask,
        RBX::Graphics::Texture::Format colorFormat)
{
  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = off_29C9CC0;
  *((_DWORD *)this + 14) = width;
  *((_DWORD *)this + 15) = height;
  *((_DWORD *)this + 16) = samples;
  *((_DWORD *)this + 17) = attachmentMask;
  *((_DWORD *)this + 18) = colorFormat;
}


// Address: 0x2759dc0 | Name: _ZN3RBX8Graphics11FramebufferC2EPNS0_6DeviceERKNSt3__16vectorINS0_12RenderbufferENS4_9allocatorIS6_EEEERKS6_
void __fastcall RBX::Graphics::Framebuffer::Framebuffer(
        RBX::Graphics::Framebuffer *this,
        RBX::Graphics::Device *device,
        const std::vector<RBX::Graphics::Renderbuffer> *color,
        const RBX::Graphics::Renderbuffer *depth)
{
  __int64 *v7; // rcx
  int v8; // r9d
  int v9; // eax
  int v10; // esi
  __int64 v11; // rdi
  unsigned __int64 v12; // r8
  int v13; // ebx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rbx

  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = off_29C9CC0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_DWORD *)this + 18) = 3;
  v7 = *(__int64 **)color;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *((_QWORD *)color + 1) - *(_QWORD *)color;
  if ( v11 )
  {
    v12 = 0xAAAAAAAAAAAAAAABLL * (v11 >> 3);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v13 = 0;
    v14 = 0;
    do
    {
      if ( !(v8 | v10 | v9) )
      {
        v15 = *v7;
        v10 = *(_DWORD *)(*v7 + 64);
        *((_DWORD *)this + 14) = v10;
        v9 = *(_DWORD *)(v15 + 68);
        *((_DWORD *)this + 15) = v9;
        v8 = *(_DWORD *)(v15 + 84);
        *((_DWORD *)this + 16) = v8;
      }
      v13 |= 1 << v14++;
      v7 += 3;
    }
    while ( v14 < v12 );
    *((_DWORD *)this + 17) = v13;
  }
  px = depth->texture.px;
  if ( depth->texture.px )
  {
    if ( !(v8 | v10 | v9) )
    {
      *((_DWORD *)this + 14) = *((_DWORD *)px + 16);
      *((_DWORD *)this + 15) = *((_DWORD *)px + 17);
      *((_DWORD *)this + 16) = *((_DWORD *)px + 21);
    }
    if ( RBX::Graphics::Texture::isFormatDepth(*((RBX::Graphics::Texture::Format *)px + 15)) )
      *((_BYTE *)this + 68) |= 0x10u;
    if ( RBX::Graphics::Texture::isFormatStencil(*((RBX::Graphics::Texture::Format *)px + 15)) )
      *((_BYTE *)this + 68) |= 0x20u;
  }
  if ( *((_QWORD *)color + 1) != *(_QWORD *)color )
    *((_DWORD *)this + 18) = *(_DWORD *)(**(_QWORD **)color + 60LL);
}


// Address: 0x2759ef0 | Name: _ZN3RBX8Graphics11FramebufferD2Ev
// attributes: thunk
void __fastcall RBX::Graphics::Framebuffer::~Framebuffer(RBX::Graphics::Framebuffer *this)
{
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x2759f00 | Name: _ZN3RBX8Graphics11FramebufferD0Ev
void __fastcall RBX::Graphics::Framebuffer::~Framebuffer(RBX::Graphics::Framebuffer *this)
{
  RBX::Graphics::Resource::~Resource(this);
  operator delete(this);
}


