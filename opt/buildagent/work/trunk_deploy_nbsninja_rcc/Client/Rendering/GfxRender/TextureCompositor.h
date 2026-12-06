// Address: 0x209f160 | Name: _ZN3RBX8Graphics17TextureCompositor17CompositorTexture5resetEv
void __fastcall RBX::Graphics::TextureCompositor::CompositorTexture::reset(
        RBX::Graphics::TextureCompositor::CompositorTexture *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>_0 v2; // xmm0
  boost::detail::sp_counted_base *v3; // rbx

  pi = this->framebuffer.pn.pi_;
  v2 = 0;
  this->framebuffer = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      v2 = 0;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(pi, 0.0);
        v2 = 0;
      }
    }
  }
  v3 = this->texture.pn.pi_;
  this->texture = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  this->timestamp = 0;
}


// Address: 0x20a3d90 | Name: _ZN3RBX8Graphics17TextureCompositor3JobD2Ev
void __fastcall RBX::Graphics::TextureCompositor::Job::~Job(RBX::Graphics::TextureCompositor::Job *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rdi
  void *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r12
  void *v13; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
  {
    operator delete(*((void **)this + 20));
    if ( (*((_BYTE *)this + 120) & 1) == 0 )
    {
LABEL_19:
      if ( (*((_BYTE *)this + 96) & 1) == 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
  }
  else if ( (*((_BYTE *)this + 120) & 1) == 0 )
  {
    goto LABEL_19;
  }
  operator delete(*((void **)this + 17));
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
LABEL_20:
    operator delete(*((void **)this + 14));
LABEL_21:
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 9);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 8);
        if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v6;
    operator delete(v9);
  }
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 6);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v11 - 64) & 1) != 0 )
          operator delete(*(void **)(v11 - 48));
        v12 = v11 - 88;
        if ( (*(_BYTE *)(v11 - 88) & 1) != 0 )
          operator delete(*(void **)(v11 - 72));
        v11 -= 88;
      }
      while ( v10 != v12 );
      v13 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v10;
    operator delete(v13);
  }
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


