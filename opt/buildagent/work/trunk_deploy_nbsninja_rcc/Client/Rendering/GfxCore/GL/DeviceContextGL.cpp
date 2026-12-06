// Address: 0x275ec80 | Name: _ZN3RBX8Graphics15DeviceContextGLC2EPNS0_8DeviceGLE
void __fastcall RBX::Graphics::DeviceContextGL::DeviceContextGL(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::DeviceGL *dev)
{
  RBX::Graphics::DeviceContext::DeviceContext((RBX::Graphics::DeviceContext *)this);
  *(_QWORD *)this = off_29CA3B0;
  *((_QWORD *)this + 1) = dev;
  *((_DWORD *)this + 5) = 1;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 10) = 0;
  RBX::Graphics::PassResolve::PassResolve((RBX::Graphics::PassResolve *)this + 3);
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 0;
  *(_QWORD *)((char *)this + 212) = 15;
  *(_OWORD *)((char *)this + 220) = xmmword_3E95F0;
  *((_BYTE *)this + 236) = 0;
  *((_DWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  memset((char *)this + 248, 0, 0x204u);
  *((_BYTE *)this + 16) = *((_BYTE *)dev + 236);
}


// Address: 0x275ed70 | Name: _ZN3RBX8Graphics15DeviceContextGLD2Ev
void __fastcall RBX::Graphics::DeviceContextGL::~DeviceContextGL(RBX::Graphics::DeviceContextGL *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi

  *(_QWORD *)this = off_29CA3B0;
  v2 = (void *)*((_QWORD *)this + 91);
  if ( v2 )
  {
    *((_QWORD *)this + 92) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 87);
  if ( v3 )
  {
    *((_QWORD *)this + 88) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 83);
  if ( v4 )
  {
    *((_QWORD *)this + 84) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 79);
  if ( v5 )
  {
    *((_QWORD *)this + 80) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 75);
  if ( v6 )
  {
    *((_QWORD *)this + 76) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 71);
  if ( v7 )
  {
    *((_QWORD *)this + 72) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 67);
  if ( v8 )
  {
    *((_QWORD *)this + 68) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 63);
  if ( v9 )
  {
    *((_QWORD *)this + 64) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 59);
  if ( v10 )
  {
    *((_QWORD *)this + 60) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 55);
  if ( v11 )
  {
    *((_QWORD *)this + 56) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 51);
  if ( v12 )
  {
    *((_QWORD *)this + 52) = v12;
    operator delete(v12);
  }
  v13 = (void *)*((_QWORD *)this + 47);
  if ( v13 )
  {
    *((_QWORD *)this + 48) = v13;
    operator delete(v13);
  }
  v14 = (void *)*((_QWORD *)this + 43);
  if ( v14 )
  {
    *((_QWORD *)this + 44) = v14;
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 39);
  if ( v15 )
  {
    *((_QWORD *)this + 40) = v15;
    operator delete(v15);
  }
  v16 = (void *)*((_QWORD *)this + 35);
  if ( v16 )
  {
    *((_QWORD *)this + 36) = v16;
    operator delete(v16);
  }
  v17 = (void *)*((_QWORD *)this + 31);
  if ( v17 )
  {
    *((_QWORD *)this + 32) = v17;
    operator delete(v17);
  }
  RBX::Graphics::DeviceContext::~DeviceContext((RBX::Graphics::DeviceContext *)this);
}


// Address: 0x275ef10 | Name: _ZN3RBX8Graphics15DeviceContextGLD0Ev
void __fastcall RBX::Graphics::DeviceContextGL::~DeviceContextGL(RBX::Graphics::DeviceContextGL *this)
{
  RBX::Graphics::DeviceContextGL::~DeviceContextGL(this);
  operator delete(this);
}


// Address: 0x275ef30 | Name: _ZN3RBX8Graphics15DeviceContextGL11clearStatesEv
void __fastcall RBX::Graphics::DeviceContextGL::clearStates(RBX::Graphics::DeviceContextGL *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  RBX::Graphics::PassResolve v3; // [rsp+0h] [rbp-18h] BYREF

  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 10) = 0;
  RBX::Graphics::PassResolve::PassResolve(&v3);
  *((RBX::Graphics::PassResolve *)this + 3) = v3;
  *((_QWORD *)this + 8) = 0;
  _glewUseProgram(0);
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 25) = 3;
  *((_BYTE *)this + 208) = 0;
  *(_OWORD *)((char *)this + 212) = xmmword_3E5E40;
  *((_DWORD *)this + 57) = 7;
  *((_QWORD *)this + 29) = 5;
  *((_DWORD *)this + 60) = 0;
  v1 = *((_QWORD *)this + 35);
  *((_QWORD *)this + 32) = *((_QWORD *)this + 31);
  *((_QWORD *)this + 36) = v1;
  v2 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  *((_QWORD *)this + 44) = v2;
  *((_QWORD *)this + 48) = *((_QWORD *)this + 47);
  *((_QWORD *)this + 52) = *((_QWORD *)this + 51);
  *((_QWORD *)this + 56) = *((_QWORD *)this + 55);
  *((_QWORD *)this + 60) = *((_QWORD *)this + 59);
  *((_QWORD *)this + 64) = *((_QWORD *)this + 63);
  *((_QWORD *)this + 68) = *((_QWORD *)this + 67);
  *((_QWORD *)this + 72) = *((_QWORD *)this + 71);
  *((_QWORD *)this + 76) = *((_QWORD *)this + 75);
  *((_QWORD *)this + 80) = *((_QWORD *)this + 79);
  *((_QWORD *)this + 84) = *((_QWORD *)this + 83);
  *((_QWORD *)this + 88) = *((_QWORD *)this + 87);
  *((_QWORD *)this + 92) = *((_QWORD *)this + 91);
  *((_DWORD *)this + 190) = 0;
  glEnable(34370);
}


// Address: 0x275f0e0 | Name: _ZN3RBX8Graphics15DeviceContextGL23invalidateCachedProgramEv
void __fastcall RBX::Graphics::DeviceContextGL::invalidateCachedProgram(RBX::Graphics::DeviceContextGL *this)
{
  *((_QWORD *)this + 8) = 0;
}


// Address: 0x275f0f0 | Name: _ZN3RBX8Graphics15DeviceContextGL23invalidateCachedTextureEPNS0_7TextureE
void __fastcall RBX::Graphics::DeviceContextGL::invalidateCachedTexture(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::Texture *texture)
{
  if ( *((RBX::Graphics::Texture **)this + 9) == texture )
  {
    *((_QWORD *)this + 9) = 0;
    if ( *((RBX::Graphics::Texture **)this + 10) != texture )
    {
LABEL_3:
      if ( *((RBX::Graphics::Texture **)this + 11) != texture )
        goto LABEL_4;
      goto LABEL_20;
    }
  }
  else if ( *((RBX::Graphics::Texture **)this + 10) != texture )
  {
    goto LABEL_3;
  }
  *((_QWORD *)this + 10) = 0;
  if ( *((RBX::Graphics::Texture **)this + 11) != texture )
  {
LABEL_4:
    if ( *((RBX::Graphics::Texture **)this + 12) != texture )
      goto LABEL_5;
    goto LABEL_21;
  }
LABEL_20:
  *((_QWORD *)this + 11) = 0;
  if ( *((RBX::Graphics::Texture **)this + 12) != texture )
  {
LABEL_5:
    if ( *((RBX::Graphics::Texture **)this + 13) != texture )
      goto LABEL_6;
    goto LABEL_22;
  }
LABEL_21:
  *((_QWORD *)this + 12) = 0;
  if ( *((RBX::Graphics::Texture **)this + 13) != texture )
  {
LABEL_6:
    if ( *((RBX::Graphics::Texture **)this + 14) != texture )
      goto LABEL_7;
    goto LABEL_23;
  }
LABEL_22:
  *((_QWORD *)this + 13) = 0;
  if ( *((RBX::Graphics::Texture **)this + 14) != texture )
  {
LABEL_7:
    if ( *((RBX::Graphics::Texture **)this + 15) != texture )
      goto LABEL_8;
    goto LABEL_24;
  }
LABEL_23:
  *((_QWORD *)this + 14) = 0;
  if ( *((RBX::Graphics::Texture **)this + 15) != texture )
  {
LABEL_8:
    if ( *((RBX::Graphics::Texture **)this + 16) != texture )
      goto LABEL_9;
    goto LABEL_25;
  }
LABEL_24:
  *((_QWORD *)this + 15) = 0;
  if ( *((RBX::Graphics::Texture **)this + 16) != texture )
  {
LABEL_9:
    if ( *((RBX::Graphics::Texture **)this + 17) != texture )
      goto LABEL_10;
    goto LABEL_26;
  }
LABEL_25:
  *((_QWORD *)this + 16) = 0;
  if ( *((RBX::Graphics::Texture **)this + 17) != texture )
  {
LABEL_10:
    if ( *((RBX::Graphics::Texture **)this + 18) != texture )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  *((_QWORD *)this + 17) = 0;
  if ( *((RBX::Graphics::Texture **)this + 18) != texture )
  {
LABEL_11:
    if ( *((RBX::Graphics::Texture **)this + 19) != texture )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  *((_QWORD *)this + 18) = 0;
  if ( *((RBX::Graphics::Texture **)this + 19) != texture )
  {
LABEL_12:
    if ( *((RBX::Graphics::Texture **)this + 20) != texture )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  *((_QWORD *)this + 19) = 0;
  if ( *((RBX::Graphics::Texture **)this + 20) != texture )
  {
LABEL_13:
    if ( *((RBX::Graphics::Texture **)this + 21) != texture )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  *((_QWORD *)this + 20) = 0;
  if ( *((RBX::Graphics::Texture **)this + 21) != texture )
  {
LABEL_14:
    if ( *((RBX::Graphics::Texture **)this + 22) != texture )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  *((_QWORD *)this + 21) = 0;
  if ( *((RBX::Graphics::Texture **)this + 22) != texture )
  {
LABEL_15:
    if ( *((RBX::Graphics::Texture **)this + 23) != texture )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  *((_QWORD *)this + 22) = 0;
  if ( *((RBX::Graphics::Texture **)this + 23) != texture )
  {
LABEL_16:
    if ( *((RBX::Graphics::Texture **)this + 24) != texture )
      return;
LABEL_33:
    *((_QWORD *)this + 24) = 0;
    return;
  }
LABEL_32:
  *((_QWORD *)this + 23) = 0;
  if ( *((RBX::Graphics::Texture **)this + 24) == texture )
    goto LABEL_33;
}


// Address: 0x275f300 | Name: _ZN3RBX8Graphics15DeviceContextGL28invalidateCachedTextureStageEj
void __fastcall RBX::Graphics::DeviceContextGL::invalidateCachedTextureStage(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int stage)
{
  *((_QWORD *)this + stage + 9) = 0;
}


// Address: 0x275f310 | Name: _ZN3RBX8Graphics15DeviceContextGL16isPassInProgressEv
bool __fastcall RBX::Graphics::DeviceContextGL::isPassInProgress(RBX::Graphics::DeviceContextGL *this)
{
  return *((_QWORD *)this + 3) != 0;
}


// Address: 0x275f320 | Name: _ZN3RBX8Graphics15DeviceContextGL20setDefaultAnisotropyEj
void __fastcall RBX::Graphics::DeviceContextGL::setDefaultAnisotropy(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int value)
{
  *((_DWORD *)this + 5) = value;
}


// Address: 0x275f330 | Name: _ZN3RBX8Graphics15DeviceContextGL9beginPassEPNS0_11FramebufferEjjPNS0_9PassClearEPNS0_11PassResolveE
void __fastcall RBX::Graphics::DeviceContextGL::beginPass(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::Framebuffer *buffer,
        unsigned int loadMask,
        unsigned int storeMask,
        RBX::Graphics::PassClear *clear,
        RBX::Graphics::PassResolve *resolve)
{
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // r12d
  PFNGLINVALIDATEFRAMEBUFFERPROC v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned int v17; // esi
  unsigned int v18; // edi
  __int64 v19; // rdx
  unsigned int v20; // edi
  __int64 v21; // rdx
  unsigned int v22; // edx
  RBX::Graphics::PassResolve v24; // [rsp+10h] [rbp-B8h] BYREF

  RBX::Graphics::DeviceGL::acquireFramebuffer(*((RBX::Graphics::DeviceGL **)this + 1), buffer);
  *((_QWORD *)this + 3) = buffer;
  *((_DWORD *)this + 8) = *((_DWORD *)buffer + 17) & ~storeMask;
  *(_QWORD *)((char *)this + 36) = 0;
  RBX::Graphics::PassResolve::PassResolve(&v24);
  *((RBX::Graphics::PassResolve *)this + 3) = v24;
  _glewBindFramebuffer(0x8D40u, *(_DWORD *)(*((_QWORD *)this + 3) + 76LL));
  glViewport(0, 0, *(unsigned int *)(*((_QWORD *)this + 3) + 56LL), *(unsigned int *)(*((_QWORD *)this + 3) + 60LL));
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 296LL) )
  {
    v10 = *((_QWORD *)this + 3);
    if ( !*(_DWORD *)(v10 + 76) )
    {
      v24.mask = 1026;
      v12 = 1;
      goto LABEL_13;
    }
    v11 = *(_DWORD *)(v10 + 68);
    v12 = 0;
    if ( (v11 & 1) != 0 )
    {
      v24.mask = 36064;
      v12 = 1;
      if ( (v11 & 2) == 0 )
      {
LABEL_5:
        if ( (v11 & 4) == 0 )
          goto LABEL_6;
LABEL_11:
        *(&v24.mask + v12) = v12 + 36064;
        ++v12;
        if ( (*(_DWORD *)(v10 + 68) & 8) != 0 )
        {
LABEL_12:
          *(&v24.mask + v12) = v12 + 36064;
          ++v12;
        }
LABEL_13:
        _glewDrawBuffers(v12, &v24.mask);
        goto LABEL_14;
      }
    }
    else if ( (v11 & 2) == 0 )
    {
      goto LABEL_5;
    }
    *(&v24.mask + v12) = v12 + 36064;
    ++v12;
    v11 = *(_DWORD *)(v10 + 68);
    if ( (v11 & 4) == 0 )
    {
LABEL_6:
      if ( (v11 & 8) == 0 )
        goto LABEL_13;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
LABEL_14:
  if ( clear && clear->mask )
    RBX::Graphics::DeviceContextGL::clearAttachments(this, clear->mask, clear);
  if ( resolve && resolve->mask )
    *((RBX::Graphics::PassResolve *)this + 3) = *resolve;
  v13 = *((_DWORD *)buffer + 17) & ~loadMask;
  if ( clear )
    v13 &= ~clear->mask;
  if ( !stru_2B13470.value )
  {
    v14 = _glewInvalidateFramebuffer;
    if ( _glewInvalidateFramebuffer )
    {
      v15 = *(unsigned int *)(*((_QWORD *)this + 3) + 76LL);
      v16 = 0;
      if ( (v13 & 1) != 0 )
      {
        v17 = 36064;
        if ( !(_DWORD)v15 )
          v17 = 6144;
        v24.mask = v17;
        v16 = 1;
        if ( (v13 & 2) == 0 )
        {
LABEL_26:
          if ( (v13 & 4) == 0 )
            goto LABEL_27;
          goto LABEL_38;
        }
      }
      else if ( (v13 & 2) == 0 )
      {
        goto LABEL_26;
      }
      v18 = 36065;
      if ( !(_DWORD)v15 )
        v18 = 6144;
      v19 = (unsigned int)v16;
      v16 = (unsigned int)(v16 + 1);
      *(&v24.mask + v19) = v18;
      if ( (v13 & 4) == 0 )
      {
LABEL_27:
        if ( (v13 & 8) == 0 )
          goto LABEL_28;
        goto LABEL_41;
      }
LABEL_38:
      v20 = 36066;
      if ( !(_DWORD)v15 )
        v20 = 6144;
      v21 = (unsigned int)v16;
      v16 = (unsigned int)(v16 + 1);
      *(&v24.mask + v21) = v20;
      if ( (v13 & 8) == 0 )
      {
LABEL_28:
        if ( (v13 & 0x10) == 0 )
          goto LABEL_29;
        goto LABEL_44;
      }
LABEL_41:
      v22 = 36067;
      if ( !(_DWORD)v15 )
        v22 = 6144;
      v15 = (unsigned int)v16;
      v16 = (unsigned int)(v16 + 1);
      *(&v24.mask + v15) = v22;
      if ( (v13 & 0x10) == 0 )
      {
LABEL_29:
        if ( (v13 & 0x20) == 0 )
          goto LABEL_30;
        goto LABEL_45;
      }
LABEL_44:
      v15 = (unsigned int)v16;
      v16 = (unsigned int)(v16 + 1);
      *(&v24.mask + v15) = 36096;
      if ( (v13 & 0x20) == 0 )
      {
LABEL_30:
        if ( !(_DWORD)v16 )
          return;
LABEL_46:
        ((void (__fastcall *)(__int64, __int64, RBX::Graphics::PassResolve *, __int64))v14)(36160, v16, &v24, v15);
        return;
      }
LABEL_45:
      v15 = (unsigned int)v16;
      v16 = (unsigned int)(v16 + 1);
      *(&v24.mask + v15) = 36128;
      goto LABEL_46;
    }
  }
}


// Address: 0x275f5c0 | Name: _ZN3RBX8Graphics15DeviceContextGL16clearAttachmentsEjRKNS0_9PassClearE
void __fastcall RBX::Graphics::DeviceContextGL::clearAttachments(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int mask,
        const RBX::Graphics::PassClear *clear)
{
  unsigned int v4; // ebx

  if ( (mask & 0xF) != 0 )
  {
    glColorMask(1, 1, 1, 1);
    *(_OWORD *)((char *)this + 212) = xmmword_3E5E40;
    *((_DWORD *)this + 57) = 7;
  }
  if ( (mask & 0x10) != 0 )
  {
    glDepthMask(1);
    *((_QWORD *)this + 29) = 5;
    *((_DWORD *)this + 60) = 0;
  }
  if ( (mask & 0x20) != 0 )
    glStencilMask(0xFFFFFFFFLL);
  if ( !*(_BYTE *)(*((_QWORD *)this + 1) + 296LL) )
  {
    v4 = 0;
    if ( (mask & 1) != 0 )
    {
      glClearColor(clear->color[0][0], clear->color[0][1], clear->color[0][2], clear->color[0][3]);
      v4 = 0x4000;
      if ( (mask & 0x10) == 0 )
      {
LABEL_17:
        if ( (mask & 0x20) != 0 )
        {
LABEL_18:
          glClearStencil((unsigned int)clear->stencil);
          v4 |= 0x400u;
LABEL_30:
          glClear(v4);
          return;
        }
LABEL_29:
        if ( !v4 )
          return;
        goto LABEL_30;
      }
    }
    else if ( (mask & 0x10) == 0 )
    {
      goto LABEL_17;
    }
    glClearDepth(clear->depth);
    v4 |= 0x100u;
    if ( (mask & 0x20) != 0 )
      goto LABEL_18;
    goto LABEL_29;
  }
  if ( (mask & 1) != 0 )
  {
    _glewClearBufferfv(0x1800u, 0, clear->color[0]);
    if ( (mask & 2) == 0 )
    {
LABEL_10:
      if ( (mask & 4) == 0 )
        goto LABEL_11;
      goto LABEL_21;
    }
  }
  else if ( (mask & 2) == 0 )
  {
    goto LABEL_10;
  }
  _glewClearBufferfv(0x1800u, 1, clear->color[1]);
  if ( (mask & 4) == 0 )
  {
LABEL_11:
    if ( (mask & 8) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_21:
  _glewClearBufferfv(0x1800u, 2, clear->color[2]);
  if ( (mask & 8) != 0 )
LABEL_12:
    _glewClearBufferfv(0x1800u, 3, clear->color[3]);
LABEL_13:
  if ( (mask & 0x30) == 0x30 )
  {
    _glewClearBufferfi(0x84F9u, 0, clear->depth, clear->stencil);
  }
  else
  {
    if ( (mask & 0x10) != 0 )
      _glewClearBufferfv(0x1801u, 0, &clear->depth);
    if ( (mask & 0x20) != 0 )
      _glewClearBufferiv(0x1802u, 0, &clear->stencil);
  }
}


// Address: 0x275f7f0 | Name: _ZN3RBX8Graphics15DeviceContextGL18discardAttachmentsEjjj
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::DeviceContextGL::discardAttachments(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int target,
        unsigned int mask,
        unsigned int id)
{
  PFNGLINVALIDATEFRAMEBUFFERPROC v4; // r8
  unsigned int v5; // eax
  int v6; // edi
  int v7; // edi
  __int64 v8; // r9
  int v9; // edi
  __int64 v10; // r9
  int v11; // edi
  _DWORD v12[34]; // [rsp+0h] [rbp-88h] BYREF

  if ( !stru_2B13470.value )
  {
    v4 = _glewInvalidateFramebuffer;
    if ( _glewInvalidateFramebuffer )
    {
      v5 = 0;
      if ( (mask & 1) != 0 )
      {
        v6 = 36064;
        if ( !id )
          v6 = 6144;
        v12[0] = v6;
        v5 = 1;
        if ( (mask & 2) == 0 )
        {
LABEL_5:
          if ( (mask & 4) == 0 )
            goto LABEL_6;
          goto LABEL_17;
        }
      }
      else if ( (mask & 2) == 0 )
      {
        goto LABEL_5;
      }
      v7 = 36065;
      if ( !id )
        v7 = 6144;
      v8 = v5++;
      v12[v8] = v7;
      if ( (mask & 4) == 0 )
      {
LABEL_6:
        if ( (mask & 8) == 0 )
          goto LABEL_7;
        goto LABEL_20;
      }
LABEL_17:
      v9 = 36066;
      if ( !id )
        v9 = 6144;
      v10 = v5++;
      v12[v10] = v9;
      if ( (mask & 8) == 0 )
      {
LABEL_7:
        if ( (mask & 0x10) == 0 )
          goto LABEL_8;
        goto LABEL_23;
      }
LABEL_20:
      v11 = 36067;
      if ( !id )
        v11 = 6144;
      *(_QWORD *)&id = v5++;
      v12[*(_QWORD *)&id] = v11;
      if ( (mask & 0x10) == 0 )
      {
LABEL_8:
        if ( (mask & 0x20) == 0 )
          goto LABEL_9;
        goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)&id = v5++;
      v12[*(_QWORD *)&id] = 36096;
      if ( (mask & 0x20) == 0 )
      {
LABEL_9:
        if ( !v5 )
          return;
LABEL_25:
        ((void (__fastcall *)(_QWORD, _QWORD, _DWORD *, _QWORD))v4)(target, v5, v12, *(_QWORD *)&id);
        return;
      }
LABEL_24:
      *(_QWORD *)&id = v5++;
      v12[*(_QWORD *)&id] = 36128;
      goto LABEL_25;
    }
  }
}


// Address: 0x275f900 | Name: _ZN3RBX8Graphics15DeviceContextGL7endPassEv
void __fastcall RBX::Graphics::DeviceContextGL::endPass(RBX::Graphics::DeviceContextGL *this)
{
  RBX::Graphics::Framebuffer *v2; // r14
  int v3; // r15d
  __int64 v4; // rdi
  PFNGLINVALIDATEFRAMEBUFFERPROC v5; // rax
  int v6; // ecx
  __int64 v7; // rsi
  unsigned int v8; // esi
  unsigned int v9; // ebp
  __int64 v10; // rdx
  unsigned int v11; // ebp
  __int64 v12; // rdx
  unsigned int v13; // ebp
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  RBX::Graphics::PassResolve v17; // [rsp+0h] [rbp-A8h] BYREF

  v2 = (RBX::Graphics::Framebuffer *)*((_QWORD *)this + 3);
  v3 = *((_DWORD *)v2 + 19);
  *((_QWORD *)this + 3) = 0;
  if ( *((_DWORD *)this + 12) )
  {
    (*(void (__fastcall **)(RBX::Graphics::DeviceContextGL *, RBX::Graphics::Framebuffer *, _QWORD))(*(_QWORD *)this + 32LL))(
      this,
      v2,
      *((_QWORD *)this + 7));
    RBX::Graphics::PassResolve::PassResolve(&v17);
    *((RBX::Graphics::PassResolve *)this + 3) = v17;
    v4 = 36008;
    if ( stru_2B13470.value )
      goto LABEL_29;
  }
  else
  {
    v4 = 36160;
    if ( stru_2B13470.value )
      goto LABEL_29;
  }
  v5 = _glewInvalidateFramebuffer;
  if ( _glewInvalidateFramebuffer )
  {
    v6 = *((_DWORD *)this + 8);
    v7 = 0;
    if ( (v6 & 1) != 0 )
    {
      v8 = 36064;
      if ( !v3 )
        v8 = 6144;
      v17.mask = v8;
      v7 = 1;
      if ( (v6 & 2) == 0 )
      {
LABEL_8:
        if ( (v6 & 4) == 0 )
          goto LABEL_9;
        goto LABEL_20;
      }
    }
    else if ( (v6 & 2) == 0 )
    {
      goto LABEL_8;
    }
    v9 = 36065;
    if ( !v3 )
      v9 = 6144;
    v10 = (unsigned int)v7;
    v7 = (unsigned int)(v7 + 1);
    *(&v17.mask + v10) = v9;
    if ( (v6 & 4) == 0 )
    {
LABEL_9:
      if ( (v6 & 8) == 0 )
        goto LABEL_10;
      goto LABEL_23;
    }
LABEL_20:
    v11 = 36066;
    if ( !v3 )
      v11 = 6144;
    v12 = (unsigned int)v7;
    v7 = (unsigned int)(v7 + 1);
    *(&v17.mask + v12) = v11;
    if ( (v6 & 8) == 0 )
    {
LABEL_10:
      if ( (v6 & 0x10) == 0 )
        goto LABEL_11;
      goto LABEL_26;
    }
LABEL_23:
    v13 = 36067;
    if ( !v3 )
      v13 = 6144;
    v14 = (unsigned int)v7;
    v7 = (unsigned int)(v7 + 1);
    *(&v17.mask + v14) = v13;
    if ( (v6 & 0x10) == 0 )
    {
LABEL_11:
      if ( (v6 & 0x20) == 0 )
        goto LABEL_12;
      goto LABEL_27;
    }
LABEL_26:
    v15 = (unsigned int)v7;
    v7 = (unsigned int)(v7 + 1);
    *(&v17.mask + v15) = 36096;
    if ( (v6 & 0x20) == 0 )
    {
LABEL_12:
      if ( !(_DWORD)v7 )
        goto LABEL_29;
      goto LABEL_28;
    }
LABEL_27:
    v16 = (unsigned int)v7;
    v7 = (unsigned int)(v7 + 1);
    *(&v17.mask + v16) = 36128;
LABEL_28:
    v5(v4, v7, &v17.mask);
  }
LABEL_29:
  RBX::Graphics::DeviceGL::releaseFramebuffer(*((RBX::Graphics::DeviceGL **)this + 1), v2);
}


// Address: 0x275fa80 | Name: _ZN3RBX8Graphics15DeviceContextGL11setViewportEjjjj
void __fastcall RBX::Graphics::DeviceContextGL::setViewport(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int x,
        unsigned int y,
        unsigned int width,
        unsigned int height)
{
  glViewport(x, y, width, height);
}


// Address: 0x275fa90 | Name: _ZN3RBX8Graphics15DeviceContextGL15copyFramebufferEPNS0_11FramebufferEPNS0_7TextureEjj
void __fastcall RBX::Graphics::DeviceContextGL::copyFramebuffer(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::Framebuffer *buffer,
        RBX::Graphics::Texture *texture,
        unsigned int mip,
        unsigned int index)
{
  __int64 v8; // rdi
  unsigned int v9; // ebx

  *((_QWORD *)this + 9) = 0;
  _glewBindFramebuffer(0x8D40u, *((_DWORD *)buffer + 19));
  _glewActiveTexture(0x84C0u);
  if ( *((_DWORD *)texture + 14) )
    v8 = 34067;
  else
    v8 = 3553;
  glBindTexture(v8, *((unsigned int *)texture + 23));
  glReadBuffer(36064);
  v9 = index + 34069;
  if ( *((_DWORD *)texture + 14) != 2 )
    v9 = 3553;
  glCopyTexSubImage2D(v9, mip, 0, 0, 0, 0, *((unsigned int *)buffer + 14), *((unsigned int *)buffer + 15));
  glBindTexture(3553, 0);
}


// Address: 0x275fb40 | Name: _ZN3RBX8Graphics15DeviceContextGL18resolveFramebufferEPNS0_11FramebufferES3_j
void __fastcall RBX::Graphics::DeviceContextGL::resolveFramebuffer(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::Framebuffer *msaaBuffer,
        RBX::Graphics::Framebuffer *buffer,
        unsigned int mask)
{
  char v4; // r14

  v4 = mask;
  _glewBindFramebuffer(0x8CA8u, *((_DWORD *)msaaBuffer + 19));
  _glewBindFramebuffer(0x8CA9u, *((_DWORD *)buffer + 19));
  if ( (v4 & 1) != 0 )
  {
    glReadBuffer(36064);
    _glewBlitFramebuffer(
      0,
      0,
      *((_DWORD *)buffer + 14),
      *((_DWORD *)buffer + 15),
      0,
      0,
      *((_DWORD *)buffer + 14),
      *((_DWORD *)buffer + 15),
      0x4000u,
      0x2601u);
  }
  if ( (v4 & 0x10) != 0 )
    _glewBlitFramebuffer(
      0,
      0,
      *((_DWORD *)buffer + 14),
      *((_DWORD *)buffer + 15),
      0,
      0,
      *((_DWORD *)buffer + 14),
      *((_DWORD *)buffer + 15),
      0x100u,
      0x2600u);
}


// Address: 0x275fbe0 | Name: _ZN3RBX8Graphics15DeviceContextGL15generateMipmapsEPNS0_7TextureE
void __fastcall RBX::Graphics::DeviceContextGL::generateMipmaps(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::Texture *texture)
{
  GLenum Target; // ebp

  *((_QWORD *)this + 9) = 0;
  Target = RBX::Graphics::TextureGL::getTarget(texture);
  _glewActiveTexture(0x84C0u);
  glBindTexture(Target, *((unsigned int *)texture + 23));
  _glewGenerateMipmap(Target);
  glBindTexture(Target, 0);
}


// Address: 0x275fc30 | Name: _ZN3RBX8Graphics15DeviceContextGL11bindProgramEPNS0_13ShaderProgramE
void __fastcall RBX::Graphics::DeviceContextGL::bindProgram(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::ShaderProgram *program)
{
  if ( *((RBX::Graphics::ShaderProgram **)this + 8) != program )
  {
    *((_QWORD *)this + 8) = program;
    RBX::Graphics::ShaderProgramGL::bind(program);
    *((_DWORD *)this + 190) = *(_DWORD *)(*((_QWORD *)this + 8) + 104LL);
  }
}


// Address: 0x275fc60 | Name: _ZN3RBX8Graphics15DeviceContextGL10bindBufferEjPNS0_6BufferE
void __fastcall RBX::Graphics::DeviceContextGL::bindBuffer(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int slot,
        RBX::Graphics::Buffer *buffer)
{
  if ( *((_BYTE *)this + 16) )
  {
    _glewBindBufferBase(0x8A11u, slot, *((_DWORD *)buffer + 18));
    *((_DWORD *)this + 9) |= 1 << slot;
  }
}


// Address: 0x275fca0 | Name: _ZN3RBX8Graphics15DeviceContextGL14bindBufferDataEjPKvj
void __fastcall RBX::Graphics::DeviceContextGL::bindBufferData(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int slot,
        const void *data,
        unsigned int size)
{
  RBX::Graphics::DeviceGL::GlobalUniformBuffer::Buf v6; // rax
  GLintptr v7; // rbp
  GLsizeiptr v8; // rbx
  void *v9; // rax
  int v10; // eax
  __int64 v11; // rbx

  if ( *((_BYTE *)this + 16) )
  {
    v6 = RBX::Graphics::DeviceGL::GlobalUniformBuffer::alloc(
           (RBX::Graphics::DeviceGL::GlobalUniformBuffer *)(*((_QWORD *)this + 1)
                                                          + 40LL * *(unsigned int *)(*((_QWORD *)this + 1) + 152LL)
                                                          + 72),
           size);
    v7 = HIDWORD(*(_QWORD *)&v6.id);
    v8 = v6.size;
    _glewBindBufferRange(0x8A11u, slot, v6.id, HIDWORD(*(_QWORD *)&v6.id), v6.size);
    v9 = _glewMapBufferRange(0x8A11u, v7, v8, 0x26u);
    memcpy(v9, data, size);
    _glewUnmapBuffer(0x8A11u);
    v10 = 1 << slot;
  }
  else
  {
    v11 = 32LL * slot;
    std::vector<char>::assign<char const*>(
      (RBX::Graphics::DeviceContextGL *)((char *)this + v11 + 248),
      (const char *)data,
      (const char *)data + size);
    ++*(_QWORD *)((char *)this + v11 + 272);
    v10 = 1 << slot;
    *((_DWORD *)this + 190) |= 1 << slot;
  }
  *((_DWORD *)this + 9) |= v10;
}


// Address: 0x275fd90 | Name: _ZN3RBX8Graphics15DeviceContextGL12bindBufferRwEjPNS0_6BufferE
void __fastcall RBX::Graphics::DeviceContextGL::bindBufferRw(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int stage,
        RBX::Graphics::Buffer *buffer)
{
  ;
}


// Address: 0x275fda0 | Name: _ZN3RBX8Graphics15DeviceContextGL11bindTextureEjPNS0_7TextureERKNS0_12SamplerStateE
void __fastcall RBX::Graphics::DeviceContextGL::bindTexture(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int slot,
        RBX::Graphics::Texture *texture,
        const RBX::Graphics::SamplerState *state)
{
  RBX::Graphics::SamplerState::Address address; // eax
  unsigned int v5; // ecx
  RBX::Graphics::SamplerState v6; // [rsp+0h] [rbp-28h] BYREF

  if ( state->filter == RBX::Graphics::SamplerState::Filter::Filter_Anisotropic && !state->anisotropy )
  {
    address = state->address;
    v5 = *((_DWORD *)this + 5);
    v6.filter = RBX::Graphics::SamplerState::Filter::Filter_Anisotropic;
    v6.address = address;
    *(_QWORD *)&v6.anisotropy = v5;
  }
  else
  {
    v6 = *state;
  }
  RBX::Graphics::TextureGL::bind(texture, slot, &v6, (RBX::Graphics::TextureGL **)this + slot + 9);
  *((_DWORD *)this + 10) |= 1 << slot;
}


// Address: 0x275fe10 | Name: _ZN3RBX8Graphics15DeviceContextGL13bindTextureRwEjPNS0_7TextureE
void __fastcall RBX::Graphics::DeviceContextGL::bindTextureRw(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int stage,
        RBX::Graphics::Texture *texture)
{
  ;
}


// Address: 0x275fe20 | Name: _ZN3RBX8Graphics15DeviceContextGL14setRenderStateERKNS0_15RasterizerStateERKNS0_10BlendStateERKNS0_10DepthStateE
void __fastcall RBX::Graphics::DeviceContextGL::setRenderState(
        RBX::Graphics::DeviceContextGL *this,
        const RBX::Graphics::RasterizerState *rasterizerState,
        const RBX::Graphics::BlendState *blendState,
        const RBX::Graphics::DepthState *depthState)
{
  RBX::Graphics::RasterizerState::CullMode cullMode; // eax
  int depthBias; // eax
  _OWORD *v8; // rax
  __int64 colorSrc; // rcx
  __int64 colorDst; // rax
  __int64 alphaSrc; // rdx
  __int64 alphaDst; // rbx
  RBX::Graphics::DepthState::Function function; // eax
  RBX::Graphics::DepthState::StencilMode stencilMode; // eax
  float v15; // [rsp+0h] [rbp-28h]
  float v16; // [rsp+4h] [rbp-24h]

  cullMode = rasterizerState->cullMode;
  if ( *((_QWORD *)this + 25) != *(_QWORD *)&rasterizerState->cullMode
    || *((_BYTE *)this + 208) != rasterizerState->depthClampEnable )
  {
    *(RBX::Graphics::RasterizerState *)((char *)this + 200) = *rasterizerState;
    if ( cullMode )
    {
      glEnable(2884);
      glCullFace(dword_5F54E0[rasterizerState->cullMode]);
    }
    else
    {
      glDisable(2884);
    }
    depthBias = rasterizerState->depthBias;
    if ( depthBias )
    {
      v16 = (float)depthBias;
      v15 = 0.03125 * (float)depthBias;
      glEnable(32823);
      glPolygonOffset(v15, v16);
    }
    else
    {
      glDisable(32823);
    }
  }
  v8 = (_OWORD *)((char *)this + 212);
  if ( *((_DWORD *)this + 54) != blendState->colorSrc
    || *((_DWORD *)this + 55) != blendState->colorDst
    || *((_DWORD *)this + 56) != blendState->alphaSrc
    || *((_DWORD *)this + 57) != blendState->alphaDst
    || *(_DWORD *)v8 != blendState->colorMask )
  {
    *((_DWORD *)this + 57) = blendState->alphaDst;
    *v8 = *(_OWORD *)&blendState->colorMask;
    glColorMask(
      blendState->colorMask & 1,
      (blendState->colorMask >> 1) & 1,
      (blendState->colorMask >> 2) & 1,
      (blendState->colorMask >> 3) & 1);
    if ( *(_QWORD *)&blendState->colorSrc == 0x100000000LL
      && blendState->alphaSrc == RBX::Graphics::BlendState::Factor::Factor_One
      && blendState->alphaDst == RBX::Graphics::BlendState::Factor::Factor_Zero )
    {
      glDisable(3042);
    }
    else
    {
      glEnable(3042);
      colorSrc = (unsigned int)blendState->colorSrc;
      colorDst = (unsigned int)blendState->colorDst;
      alphaSrc = (unsigned int)blendState->alphaSrc;
      alphaDst = (unsigned int)blendState->alphaDst;
      if ( __PAIR64__(colorDst, colorSrc) == __PAIR64__(alphaDst, alphaSrc) )
        glBlendFunc(dword_5F54F0[colorSrc], dword_5F54F0[colorDst]);
      else
        _glewBlendFuncSeparate(
          dword_5F54F0[colorSrc],
          dword_5F54F0[colorDst],
          dword_5F54F0[alphaSrc],
          dword_5F54F0[alphaDst]);
    }
  }
  function = depthState->function;
  if ( *((_DWORD *)this + 58) != depthState->function
    || *((_BYTE *)this + 236) != depthState->write
    || *((_DWORD *)this + 60) != depthState->stencilMode )
  {
    *((_DWORD *)this + 60) = depthState->stencilMode;
    *((_QWORD *)this + 29) = *(_QWORD *)&depthState->function;
    if ( function || depthState->write )
    {
      glEnable(2929);
      glDepthFunc(dword_5F5510[depthState->function]);
      glDepthMask(depthState->write);
    }
    else
    {
      glDisable(2929);
    }
    stencilMode = depthState->stencilMode;
    switch ( stencilMode )
    {
      case RBX::Graphics::DepthState::StencilMode::Stencil_WriteOne:
        glEnable(2960);
        glStencilFunc(519, 1, 0xFFFFFFFFLL);
        glStencilOp(7680, 7680, 7681);
        break;
      case RBX::Graphics::DepthState::StencilMode::Stencil_IsNotZero:
        glEnable(2960);
        glStencilFunc(517, 0, 0xFFFFFFFFLL);
        glStencilOp(7680, 7680, 7680);
        break;
      case RBX::Graphics::DepthState::StencilMode::Stencil_None:
        glDisable(2960);
        break;
    }
  }
}


// Address: 0x2760100 | Name: _ZN3RBX8Graphics15DeviceContextGL4drawEPNS0_8GeometryENS2_9PrimitiveEjjj
void __fastcall RBX::Graphics::DeviceContextGL::draw(
        RBX::Graphics::DeviceContextGL *this,
        RBX::Graphics::Geometry *geometry,
        RBX::Graphics::Geometry::Primitive primitive,
        unsigned int offset,
        unsigned int count,
        unsigned int instances)
{
  int v7; // r15d
  int v8; // r15d
  char *v9; // r12
  __int64 i; // r14
  unsigned int v11; // [rsp+Ch] [rbp-3Ch]
  unsigned int v12; // [rsp+10h] [rbp-38h]
  unsigned int v13; // [rsp+14h] [rbp-34h]

  if ( !*((_BYTE *)this + 16) )
  {
    v7 = *((_DWORD *)this + 190);
    if ( v7 )
    {
      v11 = offset;
      v12 = count;
      v13 = instances;
      v8 = *(_DWORD *)(*((_QWORD *)this + 8) + 104LL) & v7;
      v9 = (char *)this + 248;
      for ( i = 0; i != 16; ++i )
      {
        if ( _bittest(&v8, i) )
          RBX::Graphics::ShaderProgramGL::bindBufferData(
            *((RBX::Graphics::ShaderProgramGL **)this + 8),
            i,
            *(const void **)v9,
            *((_DWORD *)v9 + 2) - *(_QWORD *)v9,
            *((_QWORD *)v9 + 3));
        v9 += 32;
      }
      *((_DWORD *)this + 190) = 0;
      instances = v13;
      count = v12;
      offset = v11;
    }
  }
  RBX::Graphics::GeometryGL::draw(geometry, primitive, offset, count, instances);
}


// Address: 0x27601c0 | Name: _ZN3RBX8Graphics15DeviceContextGL12beginComputeEv
void __fastcall RBX::Graphics::DeviceContextGL::beginCompute(RBX::Graphics::DeviceContextGL *this)
{
  ;
}


// Address: 0x27601d0 | Name: _ZN3RBX8Graphics15DeviceContextGL10endComputeEv
void __fastcall RBX::Graphics::DeviceContextGL::endCompute(RBX::Graphics::DeviceContextGL *this)
{
  ;
}


// Address: 0x27601e0 | Name: _ZN3RBX8Graphics15DeviceContextGL8dispatchEjjj
void __fastcall RBX::Graphics::DeviceContextGL::dispatch(
        RBX::Graphics::DeviceContextGL *this,
        unsigned int threadsX,
        unsigned int threadsY,
        unsigned int threadsZ)
{
  ;
}


// Address: 0x2760350 | Name: _GLOBAL__sub_I_DeviceContextGL.cpp
void __cdecl GLOBAL__sub_I_DeviceContextGL_cpp()
{
  qword_2B13458 = (__int64)boost::system::generic_category();
  qword_2B13460 = (__int64)boost::system::generic_category();
  qword_2B13468 = (__int64)boost::system::system_category();
  stru_2B13470.value = 0;
  stru_2B13470.name = "DebugGraphicsGLDisableDiscard";
  dword_2B13480 = FLog::RegisterFlag("DebugGraphicsGLDisableDiscard", &stru_2B13470, FastVarType::FASTVARTYPE_STATIC);
}


