// Address: 0x20b48b0 | Name: _ZN3RBX8Graphics9EnvMapPBRC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::EnvMapPBR::EnvMapPBR(RBX::Graphics::EnvMapPBR *this, RBX::Graphics::VisualEngine *ve)
{
  unsigned int v2; // r14d
  __int64 v3; // rax
  RBX::Graphics::IndoorEnv *v4; // r15
  RBX::Graphics::IndoorEnv *v5; // rbp
  __int64 v6; // rax
  boost::detail::sp_counted_base *v7; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v8; // xmm0
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Graphics::Texture> v11; // xmm0
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  int MaxMipCount; // r12d
  char v15; // cl
  bool v16; // al
  _BYTE *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  volatile signed __int32 *v22; // rbx
  unsigned int v23; // ebp
  unsigned int v24; // r15d
  __int64 v25; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v26; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v27; // xmm0
  volatile signed __int32 *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  __int64 v30; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v31; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v32; // xmm0
  volatile signed __int32 *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  volatile signed __int32 **v35; // r14
  unsigned __int64 i; // rbp
  RBX::Graphics::Texture::Usage MipSide; // eax
  __int64 v38; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v39; // rax
  __int128 v40; // xmm0
  volatile signed __int32 *v41; // rbx
  volatile signed __int32 *v42; // rbx
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_counted_base *v44; // rbx
  boost::detail::sp_counted_base *v45; // rbx
  unsigned int v46; // ebx
  RBX::Graphics::Device *v47; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v48; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v49; // xmm0
  volatile signed __int32 *v50; // rbx
  boost::detail::sp_counted_base *v51; // rbx
  volatile signed __int32 **v52; // r15
  unsigned __int64 j; // rbp
  RBX::Graphics::Device *v54; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v55; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v56; // xmm0
  volatile signed __int32 *v57; // rbx
  boost::detail::sp_counted_base *v58; // rbx
  boost::detail::sp_counted_base *v59; // rbx
  boost::detail::sp_counted_base *v60; // rbx
  boost::shared_ptr<RBX::Graphics::Texture> v61; // xmm0
  volatile signed __int32 *v62; // rbx
  unsigned int v63; // r14d
  boost::detail::sp_counted_base *v64; // rbx
  boost::detail::sp_counted_base *v65; // rbx
  RBX::Graphics::Device *v66; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v67; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v68; // xmm0
  volatile signed __int32 *v69; // rbx
  boost::detail::sp_counted_base *v70; // rbx
  RBX::Graphics::Device *v71; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v72; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v73; // xmm0
  volatile signed __int32 *v74; // rbx
  boost::detail::sp_counted_base *v75; // rbx
  RBX::Graphics::Device *v76; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v77; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v78; // xmm0
  volatile signed __int32 *v79; // rbx
  boost::detail::sp_counted_base *v80; // rbx
  boost::detail::sp_counted_base *v81; // rbx
  boost::detail::sp_counted_base *v82; // rbx
  RBX::Graphics::Renderbuffer v83; // [rsp+0h] [rbp-E8h] BYREF
  RBX::Graphics::Texture::Type type[2]; // [rsp+18h] [rbp-D0h]
  boost::shared_ptr<RBX::Graphics::Texture> texture; // [rsp+20h] [rbp-C8h] BYREF
  void *v86; // [rsp+30h] [rbp-B8h]
  RBX::Graphics::Renderbuffer depth; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int category; // [rsp+5Ch] [rbp-8Ch]
  __int128 v89; // [rsp+60h] [rbp-88h] BYREF
  void *v90; // [rsp+70h] [rbp-78h]
  unsigned int width; // [rsp+7Ch] [rbp-6Ch]
  boost::shared_ptr<RBX::Graphics::Texture> *v92; // [rsp+80h] [rbp-68h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+88h] [rbp-60h] BYREF
  unsigned __int64 v94; // [rsp+98h] [rbp-50h]
  _BYTE v95[8]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v96; // [rsp+A8h] [rbp-40h]
  void *v97; // [rsp+B0h] [rbp-38h]

  RBX::Graphics::Resource::Resource(this, *((RBX::Graphics::Device **)ve + 1));
  *(_QWORD *)this = off_29A82D0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 18) = 6;
  memset((char *)this + 80, 0, 0x144u);
  *((_DWORD *)this + 101) = 1065353216;
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_OWORD *)this + 40) = 0;
  *((_OWORD *)this + 39) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_OWORD *)this + 37) = 0;
  *((_QWORD *)this + 82) = 0;
  v2 = RBX::Memory::setCurrentCategory(dword_2AD50E8);
  *((_BYTE *)this + 700) = 0;
  *((_DWORD *)this + 174) = 1;
  *(_OWORD *)((char *)this + 664) = 0;
  *(_OWORD *)((char *)this + 680) = 0;
  *((_QWORD *)this + 8) = ve;
  *(_QWORD *)type = *((_QWORD *)ve + 1);
  *(_OWORD *)((char *)this + 568) = 0;
  *((_DWORD *)this + 146) = 1082130432;
  *(_QWORD *)&v83.index = 0;
  LOBYTE(v83.texture.px) = 26;
  strcpy((char *)&v83.texture.px + 1, "Global envmap");
  HIBYTE(v83.texture.pn.pi_) = 0;
  v3 = *(_QWORD *)this;
  category = v2;
  (*(void (__fastcall **)(RBX::Graphics::EnvMapPBR *, RBX::Graphics::Renderbuffer *))(v3 + 32))(this, &v83);
  if ( ((__int64)v83.texture.px & 1) != 0 )
    operator delete(*(void **)&v83.index);
  v4 = (RBX::Graphics::IndoorEnv *)operator new(0xD0u);
  RBX::Graphics::IndoorEnv::IndoorEnv(v4, *((RBX::Graphics::VisualEngine **)this + 8));
  v5 = (RBX::Graphics::IndoorEnv *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = v4;
  if ( v5 )
  {
    RBX::Graphics::IndoorEnv::~IndoorEnv(v5);
    operator delete(v5);
  }
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  v6 = *(_QWORD *)(*((_QWORD *)this + 8) + 1632LL);
  fallback.px = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)(v6 + 152);
  v7 = *(boost::detail::sp_counted_base **)(v6 + 160);
  fallback.pn.pi_ = v7;
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  RBX::Graphics::TextureRef::future((boost::shared_ptr<RBX::Graphics::TextureRef::Data> *)&v83, &fallback);
  v8 = v83.texture;
  v83.texture = 0;
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  *((boost::shared_ptr<RBX::Graphics::Texture> *)this + 15) = v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  pi = v83.texture.pn.pi_;
  if ( v83.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Graphics::TextureRef::future((boost::shared_ptr<RBX::Graphics::TextureRef::Data> *)&v83, &fallback);
  v11 = v83.texture;
  v83.texture = 0;
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  *((boost::shared_ptr<RBX::Graphics::Texture> *)this + 17) = v11;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = v83.texture.pn.pi_;
  if ( v83.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  MaxMipCount = RBX::Graphics::Texture::getMaxMipCount(0x100u, 0x100u, 1u);
  (*(void (__fastcall **)(RBX::Graphics::Renderbuffer *))(**(_QWORD **)type + 96LL))(&v83);
  if ( ((__int64)v83.texture.px & 1) != 0 )
  {
    if ( v83.texture.pn.pi_ != (boost::detail::sp_counted_base *)&instanceIdentifier )
      goto LABEL_28;
  }
  else if ( (unsigned __int64)LOBYTE(v83.texture.px) >> 1 != 4 )
  {
    goto LABEL_28;
  }
  if ( !(unsigned int)std::string::compare(&v83, 0, -1, "d3d9", 4) )
  {
    v17 = (char *)this + 588;
    *((_BYTE *)this + 588) = 0;
    if ( ((__int64)v83.texture.px & 1) == 0 )
      goto LABEL_64;
LABEL_63:
    operator delete(*(void **)&v83.index);
    goto LABEL_64;
  }
LABEL_28:
  (*(void (__fastcall **)(RBX::Graphics::Renderbuffer *))(**(_QWORD **)type + 96LL))(&depth);
  if ( ((__int64)depth.texture.px & 1) != 0 )
  {
    if ( depth.texture.pn.pi_ != (boost::detail::sp_counted_base *)&instanceIdentifier )
    {
LABEL_33:
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture> *))(**(_QWORD **)type + 96LL))(&texture);
      if ( ((__int64)texture.px & 1) != 0 )
      {
        if ( texture.pn.pi_ != (boost::detail::sp_counted_base *)&byte_5 )
          goto LABEL_38;
      }
      else if ( (unsigned __int64)LOBYTE(texture.px) >> 1 != 5 )
      {
        goto LABEL_38;
      }
      if ( !(unsigned int)std::string::compare(&texture, 0, -1, "glsl3", 5) )
      {
        v17 = (char *)this + 588;
        *((_BYTE *)this + 588) = 0;
        if ( ((__int64)texture.px & 1) != 0 )
        {
LABEL_115:
          operator delete(v86);
          if ( ((__int64)depth.texture.px & 1) != 0 )
            goto LABEL_116;
LABEL_62:
          if ( ((__int64)v83.texture.px & 1) == 0 )
            goto LABEL_64;
          goto LABEL_63;
        }
LABEL_61:
        if ( ((__int64)depth.texture.px & 1) != 0 )
          goto LABEL_116;
        goto LABEL_62;
      }
LABEL_38:
      (*(void (__fastcall **)(__int128 *))(**(_QWORD **)type + 96LL))(&v89);
      if ( (v89 & 1) != 0 )
      {
        if ( *((_QWORD *)&v89 + 1) != 6 )
          goto LABEL_43;
      }
      else if ( (unsigned __int64)(unsigned __int8)v89 >> 1 != 6 )
      {
        goto LABEL_43;
      }
      if ( !(unsigned int)std::string::compare(&v89, 0, -1, "glsles", 6) )
      {
        v17 = (char *)this + 588;
        *((_BYTE *)this + 588) = 0;
        if ( (v89 & 1) != 0 )
          goto LABEL_51;
        goto LABEL_60;
      }
LABEL_43:
      (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)type + 96LL))(v95);
      v15 = v95[0] & 1;
      if ( (v95[0] & 1) != 0 )
      {
        if ( v96 != 7 )
        {
LABEL_45:
          v16 = 0;
          goto LABEL_48;
        }
      }
      else if ( (unsigned __int64)v95[0] >> 1 != 7 )
      {
        goto LABEL_45;
      }
      v16 = (unsigned int)std::string::compare(v95, 0, -1, "glsles3", 7) == 0;
      v15 = v95[0] & 1;
LABEL_48:
      *((_BYTE *)this + 588) = !v16;
      if ( v15 )
        operator delete(v97);
      v17 = (char *)this + 588;
      if ( (v89 & 1) != 0 )
      {
LABEL_51:
        operator delete(v90);
        if ( ((__int64)texture.px & 1) != 0 )
          goto LABEL_115;
        goto LABEL_61;
      }
LABEL_60:
      if ( ((__int64)texture.px & 1) != 0 )
        goto LABEL_115;
      goto LABEL_61;
    }
  }
  else if ( (unsigned __int64)LOBYTE(depth.texture.px) >> 1 != 4 )
  {
    goto LABEL_33;
  }
  if ( (unsigned int)std::string::compare(&depth, 0, -1, "glsl", 4) )
    goto LABEL_33;
  v17 = (char *)this + 588;
  *((_BYTE *)this + 588) = 0;
  if ( ((__int64)depth.texture.px & 1) == 0 )
    goto LABEL_62;
LABEL_116:
  operator delete(*(void **)&depth.index);
  if ( ((__int64)v83.texture.px & 1) != 0 )
    goto LABEL_63;
LABEL_64:
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)type + 128LL))(*(_QWORD *)type);
  v92 = (boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 408);
  if ( *(_BYTE *)(v18 + 27) )
  {
    if ( *v17 )
    {
      v19 = *(_QWORD *)(*((_QWORD *)this + 8) + 1632LL);
      v20 = *(_QWORD *)(v19 + 152);
      v21 = *(_QWORD *)(v19 + 160);
      if ( v21 )
        _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
      *((_QWORD *)this + 51) = v20;
      v22 = (volatile signed __int32 *)*((_QWORD *)this + 52);
      *((_QWORD *)this + 52) = v21;
      if ( v22 )
      {
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
      v23 = 27;
      if ( !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1)) + 18) )
        v23 = 3;
      v24 = RBX::Graphics::Texture::getMaxMipCount(0x100u, 0x100u, 1u);
      v25 = *(_QWORD *)type;
      v26 = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&v83,
              type[0],
              RBX::Graphics::Texture::Format::Format_RGB5A1,
              v23,
              0x100u,
              0x100u,
              1u,
              v24,
              (RBX::Graphics::Texture::Usage)1);
      v27 = v83.texture;
      v83.texture = 0;
      v28 = (volatile signed __int32 *)*((_QWORD *)this + 29);
      *((boost::shared_ptr<RBX::Graphics::Texture> *)this + 14) = v27;
      if ( v28 )
      {
        if ( !_InterlockedSub(v28 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
            v28,
            v25,
            v26.pn.pi_);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
      v29 = v83.texture.pn.pi_;
      if ( v83.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base
           + 2))(
            v29,
            v25,
            v26.pn.pi_);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
      }
      v30 = *(_QWORD *)type;
      v31 = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&v83,
              type[0],
              RBX::Graphics::Texture::Format::Format_RGB5A1,
              v23,
              0x100u,
              0x100u,
              1u,
              v24,
              (RBX::Graphics::Texture::Usage)1);
      v32 = v83.texture;
      v83.texture = 0;
      v33 = (volatile signed __int32 *)*((_QWORD *)this + 33);
      *((boost::shared_ptr<RBX::Graphics::Texture> *)this + 16) = v32;
      if ( v33 )
      {
        if ( !_InterlockedSub(v33 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
            v33,
            v30,
            v31.pn.pi_);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      width = v23;
      v34 = v83.texture.pn.pi_;
      if ( v83.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base
           + 2))(
            v34,
            v30,
            v31.pn.pi_);
          if ( !_InterlockedSub(&v34->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
        }
      }
      if ( v24 )
      {
        v94 = v24;
        v35 = (volatile signed __int32 **)((char *)this + 88);
        for ( i = 0; i < v94; ++i )
        {
          MipSide = RBX::Graphics::Texture::getMipSide(0x100u, i);
          RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&texture,
            type[0],
            RBX::Graphics::Texture::Format::Format_R8,
            width,
            MipSide,
            MipSide);
          RBX::Graphics::Renderbuffer::Renderbuffer(&v83, &texture, 0, 0);
          RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
          v38 = *(_QWORD *)type;
          v39 = RBX::Graphics::Device::createFramebuffer(*(RBX::Graphics::Device **)type, &v83, &depth);
          v40 = v89;
          v89 = 0;
          v41 = *v35;
          *(_OWORD *)(v35 - 1) = v40;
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
          v42 = (volatile signed __int32 *)*((_QWORD *)&v89 + 1);
          if ( *((_QWORD *)&v89 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v89 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v42 + 16LL))(
                v42,
                v38,
                v39.pn.pi_);
              if ( !_InterlockedSub(v42 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
            }
          }
          v43 = depth.texture.pn.pi_;
          if ( depth.texture.pn.pi_ )
          {
            if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base
               + 2))(
                v43,
                v38,
                v39.pn.pi_);
              if ( !_InterlockedSub(&v43->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
            }
          }
          v44 = v83.texture.pn.pi_;
          if ( v83.texture.pn.pi_ )
          {
            if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base
               + 2))(
                v44,
                v38,
                v39.pn.pi_);
              if ( !_InterlockedSub(&v44->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
            }
          }
          v45 = texture.pn.pi_;
          if ( texture.pn.pi_ )
          {
            if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base
               + 2))(
                v45,
                v38,
                v39.pn.pi_);
              if ( !_InterlockedSub(&v45->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
            }
          }
          v35 += 2;
        }
      }
      goto LABEL_146;
    }
    v46 = 256;
  }
  else
  {
    *v17 = 0;
    MaxMipCount = 1;
    v46 = 32;
  }
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)type + 128LL))(*(_QWORD *)type) + 28) )
  {
    v47 = *(RBX::Graphics::Device **)type;
    v48 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&v83,
            type[0],
            RBX::Graphics::Texture::Format::Format_RGB5A1,
            3u,
            v46,
            v46,
            1u,
            MaxMipCount,
            (RBX::Graphics::Texture::Usage)1);
    v49 = v83.texture;
    v83.texture = 0;
    v50 = (volatile signed __int32 *)*((_QWORD *)this + 52);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 408) = v49;
    if ( v50 )
    {
      if ( !_InterlockedSub(v50 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v50 + 16LL))(
          v50,
          v47,
          v48.pn.pi_);
        if ( !_InterlockedSub(v50 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
      }
    }
    v51 = v83.texture.pn.pi_;
    if ( v83.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base
         + 2))(
          v51,
          v47,
          v48.pn.pi_);
        if ( !_InterlockedSub(&v51->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
      }
    }
    v52 = (volatile signed __int32 **)((char *)this + 480);
    for ( j = 0; j < 6; ++j )
    {
      RBX::Graphics::Renderbuffer::Renderbuffer(&v83, v92, j, 0);
      RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
      v54 = *(RBX::Graphics::Device **)type;
      v55 = RBX::Graphics::Device::createFramebuffer(*(RBX::Graphics::Device **)type, &v83, &depth);
      v56 = texture;
      texture = 0;
      v57 = *v52;
      *(boost::shared_ptr<RBX::Graphics::Texture> *)(v52 - 1) = v56;
      if ( v57 )
      {
        if ( !_InterlockedSub(v57 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v57 + 16LL))(
            v57,
            v54,
            v55.pn.pi_);
          if ( !_InterlockedSub(v57 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
        }
      }
      v58 = texture.pn.pi_;
      if ( texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base
           + 2))(
            v58,
            v54,
            v55.pn.pi_);
          if ( !_InterlockedSub(&v58->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 3))(v58);
        }
      }
      v59 = depth.texture.pn.pi_;
      if ( depth.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base
           + 2))(
            v59,
            v54,
            v55.pn.pi_);
          if ( !_InterlockedSub(&v59->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
        }
      }
      v60 = v83.texture.pn.pi_;
      if ( v83.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base
           + 2))(
            v60,
            v54,
            v55.pn.pi_);
          if ( !_InterlockedSub(&v60->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
        }
      }
      v52 += 2;
    }
  }
  else
  {
    v66 = *(RBX::Graphics::Device **)type;
    v67 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&v83,
            type[0],
            RBX::Graphics::Texture::Format::Format_RGB5A1,
            3u,
            0x20u,
            0x20u,
            1u,
            1u,
            (RBX::Graphics::Texture::Usage)1);
    v68 = v83.texture;
    v83.texture = 0;
    v69 = (volatile signed __int32 *)*((_QWORD *)this + 52);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 408) = v68;
    if ( v69 )
    {
      if ( !_InterlockedSub(v69 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v69 + 16LL))(
          v69,
          v66,
          v67.pn.pi_);
        if ( !_InterlockedSub(v69 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
      }
    }
    v70 = v83.texture.pn.pi_;
    if ( v83.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base
         + 2))(
          v70,
          v66,
          v67.pn.pi_);
        if ( !_InterlockedSub(&v70->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
      }
    }
    v71 = *(RBX::Graphics::Device **)type;
    v72 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&v83,
            type[0],
            RBX::Graphics::Texture::Format::Format_R8,
            3u,
            0x20u,
            (RBX::Graphics::Texture::Usage)32);
    v73 = v83.texture;
    v83.texture = 0;
    v74 = (volatile signed __int32 *)*((_QWORD *)this + 56);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 440) = v73;
    if ( v74 )
    {
      if ( !_InterlockedSub(v74 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v74 + 16LL))(
          v74,
          v71,
          v72.pn.pi_);
        if ( !_InterlockedSub(v74 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
      }
    }
    v75 = v83.texture.pn.pi_;
    if ( v83.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base
         + 2))(
          v75,
          v71,
          v72.pn.pi_);
        if ( !_InterlockedSub(&v75->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 3))(v75);
      }
    }
    RBX::Graphics::Renderbuffer::Renderbuffer(
      &v83,
      (const boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 440));
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
    v76 = *(RBX::Graphics::Device **)type;
    v77 = RBX::Graphics::Device::createFramebuffer(*(RBX::Graphics::Device **)type, &v83, &depth);
    v78 = texture;
    texture = 0;
    v79 = (volatile signed __int32 *)*((_QWORD *)this + 58);
    *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 456) = v78;
    if ( v79 )
    {
      if ( !_InterlockedSub(v79 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v79 + 16LL))(
          v79,
          v76,
          v77.pn.pi_);
        if ( !_InterlockedSub(v79 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
      }
    }
    v80 = texture.pn.pi_;
    if ( texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base
         + 2))(
          v80,
          v76,
          v77.pn.pi_);
        if ( !_InterlockedSub(&v80->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 3))(v80);
      }
    }
    v81 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base
         + 2))(
          v81,
          v76,
          v77.pn.pi_);
        if ( !_InterlockedSub(&v81->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 3))(v81);
      }
    }
    v82 = v83.texture.pn.pi_;
    if ( v83.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base
         + 2))(
          v82,
          v76,
          v77.pn.pi_);
        if ( !_InterlockedSub(&v82->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 3))(v82);
      }
    }
  }
LABEL_146:
  RBX::Graphics::TextureRef::TextureRef(
    (RBX::Graphics::TextureRef *)&v83,
    v92,
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  v61 = v83.texture;
  v83.texture = 0;
  v62 = (volatile signed __int32 *)*((_QWORD *)this + 54);
  *(boost::shared_ptr<RBX::Graphics::Texture> *)((char *)this + 424) = v61;
  v63 = category;
  if ( v62 )
  {
    if ( !_InterlockedSub(v62 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
      if ( !_InterlockedSub(v62 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
    }
  }
  v64 = v83.texture.pn.pi_;
  if ( v83.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 2))(v64);
      if ( !_InterlockedSub(&v64->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 3))(v64);
    }
  }
  RBX::Graphics::EnvMapPBR::initializeTasks(this);
  v65 = fallback.pn.pi_;
  if ( fallback.pn.pi_ )
  {
    if ( !_InterlockedSub(&fallback.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 2))(v65);
      if ( !_InterlockedSub(&v65->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
    }
  }
  RBX::Memory::setCurrentCategory(v63);
}


// Address: 0x20b5fd0 | Name: _ZN3RBX8Graphics9EnvMapPBR15initializeTasksEv
void __fastcall RBX::Graphics::EnvMapPBR::initializeTasks(RBX::Graphics::EnvMapPBR *this)
{
  __int64 v2; // rcx
  _OWORD *v3; // rax
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  _OWORD *v6; // rax
  unsigned __int64 v7; // rdi
  _OWORD *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  _OWORD *v14; // rax
  unsigned __int64 v15; // rdi
  _OWORD *v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  _OWORD *v21; // rcx
  std::__vector_base<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)> >::value_type v22[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 588) )
  {
    *(_OWORD *)v22 = (unsigned __int64)RBX::Graphics::EnvMapPBR::renderFace;
    v2 = *((_QWORD *)this + 77);
    v3 = (_OWORD *)*((_QWORD *)this + 78);
    v4 = ((__int64)v3 - v2) >> 4;
    if ( v4 > 5 )
    {
      if ( (unsigned __int16 *)((char *)v3 - v2) != &inputbuff.encodingTable[3].bitLength )
      {
        v8 = (_OWORD *)(v2 + 96);
        *((_QWORD *)this + 78) = v8;
        v3 = v8;
      }
    }
    else
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__append(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 616),
        6 - v4,
        v22);
      v3 = (_OWORD *)*((_QWORD *)this + 78);
    }
    *(_OWORD *)v22 = (unsigned __int64)&off_20B7DC0;
    if ( (unsigned __int64)v3 >= *((_QWORD *)this + 79) )
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__push_back_slow_path<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 616),
        v22);
      v9 = *((_QWORD *)this + 78);
    }
    else
    {
      *v3 = (unsigned __int64)&off_20B7DC0;
      v9 = *((_QWORD *)this + 78) + 16LL;
      *((_QWORD *)this + 78) = v9;
    }
    v10 = (6 * *((_DWORD *)this + 18)) | 1u;
    *(_OWORD *)v22 = (unsigned __int64)RBX::Graphics::EnvMapPBR::specularConvolutionOutdoor;
    v11 = *((_QWORD *)this + 77);
    v12 = (v9 - v11) >> 4;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 78) = 16 * v10 + v11;
    }
    else
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__append(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 616),
        v10 - v12,
        v22);
    }
    *(_OWORD *)v22 = (unsigned __int64)RBX::Graphics::EnvMapPBR::renderFaceIndoor;
    v13 = *((_QWORD *)this + 80);
    v14 = (_OWORD *)*((_QWORD *)this + 81);
    v15 = ((__int64)v14 - v13) >> 4;
    if ( v15 > 5 )
    {
      if ( *((_QWORD *)this + 81) - v13 != 96 )
      {
        v16 = (_OWORD *)(v13 + 96);
        *((_QWORD *)this + 81) = v16;
        v14 = v16;
      }
    }
    else
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__append(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 640),
        6 - v15,
        v22);
      v14 = (_OWORD *)*((_QWORD *)this + 81);
    }
    *(_OWORD *)v22 = (unsigned __int64)RBX::Graphics::EnvMapPBR::generateMipmapsIndoor;
    if ( (unsigned __int64)v14 >= *((_QWORD *)this + 82) )
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__push_back_slow_path<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 640),
        v22);
      v17 = *((_QWORD *)this + 81);
    }
    else
    {
      *v14 = (unsigned __int64)RBX::Graphics::EnvMapPBR::generateMipmapsIndoor;
      v17 = *((_QWORD *)this + 81) + 16LL;
      *((_QWORD *)this + 81) = v17;
    }
    v18 = (6 * *((_DWORD *)this + 18)) | 1u;
    *(_OWORD *)v22 = (unsigned __int64)RBX::Graphics::EnvMapPBR::specularConvolutionIndoor;
    v19 = *((_QWORD *)this + 80);
    v20 = (v17 - v19) >> 4;
    if ( v20 >= v18 )
    {
      if ( v20 > v18 )
        *((_QWORD *)this + 81) = 16 * v18 + v19;
    }
    else
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__append(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 640),
        v18 - v20,
        v22);
    }
  }
  else
  {
    *(_OWORD *)v22 = (unsigned __int64)RBX::Graphics::EnvMapPBR::renderFace;
    v5 = *((_QWORD *)this + 74);
    v6 = (_OWORD *)*((_QWORD *)this + 75);
    v7 = ((__int64)v6 - v5) >> 4;
    if ( v7 > 5 )
    {
      if ( (unsigned __int16 *)((char *)v6 - v5) != &inputbuff.encodingTable[3].bitLength )
      {
        v21 = (_OWORD *)(v5 + 96);
        *((_QWORD *)this + 75) = v21;
        v6 = v21;
      }
    }
    else
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__append(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 592),
        6 - v7,
        v22);
      v6 = (_OWORD *)*((_QWORD *)this + 75);
    }
    *(_OWORD *)v22 = (unsigned __int64)&off_20B7D90;
    if ( (unsigned __int64)v6 >= *((_QWORD *)this + 76) )
    {
      std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>>::__push_back_slow_path<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)>(
        (RBX::Graphics::EnvMapPBR *)((char *)this + 592),
        v22);
    }
    else
    {
      *v6 = (unsigned __int64)&off_20B7D90;
      *((_QWORD *)this + 75) += 16LL;
    }
  }
}


// Address: 0x20b6290 | Name: _ZN3RBX8Graphics9EnvMapPBRD2Ev
void __fastcall RBX::Graphics::EnvMapPBR::~EnvMapPBR(RBX::Graphics::EnvMapPBR *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  volatile signed __int32 *v5; // r14
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // r14
  volatile signed __int32 *v13; // r14
  volatile signed __int32 *v14; // r14
  void *v15; // rbx
  volatile signed __int32 *v16; // r14
  volatile signed __int32 *v17; // r14
  volatile signed __int32 *v18; // r14
  volatile signed __int32 *v19; // r14
  __int64 v20; // rbx
  volatile signed __int32 *v21; // r14

  *(_QWORD *)this = off_29A82D0;
  v2 = (void *)*((_QWORD *)this + 80);
  if ( v2 )
  {
    *((_QWORD *)this + 81) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 77);
  if ( v3 )
  {
    *((_QWORD *)this + 78) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    *((_QWORD *)this + 75) = v4;
    operator delete(v4);
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 70);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 68);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 56);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 54);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 52);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (void *)*((_QWORD *)this + 36);
  if ( v15 )
  {
    RBX::Graphics::IndoorEnv::~IndoorEnv(*((RBX::Graphics::IndoorEnv **)this + 36));
    operator delete(v15);
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = 144;
  do
  {
    v21 = *(volatile signed __int32 **)((char *)this + v20 + 72);
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v20 -= 16;
  }
  while ( v20 );
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 7);
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x20b6630 | Name: _ZN3RBX8Graphics9EnvMapPBRD0Ev
void __fastcall RBX::Graphics::EnvMapPBR::~EnvMapPBR(RBX::Graphics::EnvMapPBR *this)
{
  RBX::Graphics::EnvMapPBR::~EnvMapPBR(this);
  operator delete(this);
}


// Address: 0x20b6650 | Name: _ZNK3RBX8Graphics9EnvMapPBR22updateShaderIrradianceERNS0_16GlobalShaderDataE
void __fastcall RBX::Graphics::EnvMapPBR::updateShaderIrradiance(
        const RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::GlobalShaderData *gsd)
{
  __m128 w_low; // xmm2
  __m128 SkyAmbient; // xmm1
  __m128 v4; // xmm0
  __int64 v6; // r15
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  __m128 v9; // xmm5
  __m128 v10; // xmm2
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  __m128 v16; // xmm2
  __m128 v17; // xmm2
  __m128 v18; // xmm2
  __m128 v19; // xmm2
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  __m128 v22; // xmm2
  float v23; // ecx
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __int64 v26; // rax
  __int64 v27; // rcx
  __m128i v28; // xmm2
  __m128 v29; // xmm0
  RBX::Vector4 v30; // xmm3
  RBX::Vector4 v31; // xmm0
  __m128 v32; // xmm2
  G3D::Vector4 v33; // [rsp+0h] [rbp-D8h] BYREF
  G3D::Color3 v; // [rsp+10h] [rbp-C8h] BYREF
  __m128 v35; // [rsp+20h] [rbp-B8h]
  __m128 v36; // [rsp+30h] [rbp-A8h]
  __m128 v37; // [rsp+40h] [rbp-98h]
  __m128 v38; // [rsp+50h] [rbp-88h]
  G3D::Vector4 v39; // [rsp+60h] [rbp-78h] BYREF
  __m128 v40; // [rsp+70h] [rbp-68h]
  __m128 v41; // [rsp+80h] [rbp-58h]
  __m128 v42; // [rsp+90h] [rbp-48h]
  __m128 v43; // [rsp+A0h] [rbp-38h]
  G3D::Vector3 v44; // 0:kr00_12.12
  G3D::Vector3 v45; // 0:kr14_12.12
  G3D::Vector3 v46; // 0:kr20_12.12

  w_low = (__m128)LODWORD(gsd->SkyGradientTop_EnvDiffuse.w);
  SkyAmbient = (__m128)gsd->SkyAmbient;
  gsd->AmbientColorNoIBL = gsd->AmbientColor;
  gsd->SkyAmbientNoIBL = (RBX::Vector4)SkyAmbient;
  v4 = (__m128)0x3A83126Fu;
  if ( w_low.m128_f32[0] >= 0.001 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1656LL) + 912LL);
    v36 = w_low;
    v44 = G3D::Vector4::xyz(&gsd->SkyGradientTop_EnvDiffuse);
    v4.m128_i32[0] = LODWORD(v44.x);
    v4.m128_i32[1] = LODWORD(v44.y);
    v35 = _mm_shuffle_ps(v36, v36, 224);
    v7 = _mm_mul_ps(v4, v35);
    v37 = v7;
    SkyAmbient.m128_f32[0] = v44.z * w_low.m128_f32[0];
    v38 = SkyAmbient;
    v45 = G3D::Vector4::xyz(&gsd->SkyGradientBottom_EnvSpec);
    v7.m128_i32[0] = LODWORD(v45.x);
    v7.m128_i32[1] = LODWORD(v45.y);
    v42 = _mm_mul_ps(v7, v35);
    SkyAmbient.m128_f32[0] = v45.z * w_low.m128_f32[0];
    v43 = SkyAmbient;
    v8 = v38;
    v40 = _mm_mul_ps(_mm_add_ps(v37, v42), *(__m128 *)&stru_3EB1B0.x);
    v8.m128_f32[0] = (float)(v38.m128_f32[0] + (float)(v45.z * w_low.m128_f32[0])) * 0.5;
    v41 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v8, 1), v8, 226);
    v39 = (G3D::Vector4)_mm_movelh_ps(v40, v41);
    G3D::Vector4::Vector4(&v33, (const G3D::Color4 *)(v6 + 232));
    gsd->AmbientCube[0] = (RBX::Vector4)_mm_movelh_ps(
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v40),
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.z, v41));
    G3D::Vector4::Vector4(&v33, (const G3D::Color4 *)(v6 + 248));
    gsd->AmbientCube[1] = (RBX::Vector4)_mm_movelh_ps(
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v40),
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.z, v41));
    G3D::Vector4::Vector4(&v33, (const G3D::Color4 *)(v6 + 264));
    gsd->AmbientCube[2] = (RBX::Vector4)_mm_movelh_ps(
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v37),
                                          _mm_mul_ps(
                                            _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v38, 1), v38, 226),
                                            (__m128)*(unsigned __int64 *)&v33.z));
    G3D::Vector4::Vector4(&v33, (const G3D::Color4 *)(v6 + 280));
    gsd->AmbientCube[3] = (RBX::Vector4)_mm_movelh_ps(
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v42),
                                          _mm_mul_ps(
                                            _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v43, 1), v43, 226),
                                            (__m128)*(unsigned __int64 *)&v33.z));
    G3D::Vector4::Vector4(&v33, (const G3D::Color4 *)(v6 + 296));
    v38 = (__m128)*(unsigned __int64 *)&v39.x;
    v37 = (__m128)*(unsigned __int64 *)&v39.z;
    gsd->AmbientCube[4] = (RBX::Vector4)_mm_movelh_ps(
                                          _mm_mul_ps(
                                            (__m128)*(unsigned __int64 *)&v33.x,
                                            (__m128)*(unsigned __int64 *)&v39.x),
                                          _mm_mul_ps(
                                            (__m128)*(unsigned __int64 *)&v33.z,
                                            (__m128)*(unsigned __int64 *)&v39.z));
    G3D::Vector4::Vector4(&v33, (const G3D::Color4 *)(v6 + 312));
    gsd->AmbientCube[5] = (RBX::Vector4)_mm_movelh_ps(
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v38),
                                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.z, v37));
    v9 = v35;
    v10 = _mm_movelh_ps(
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 37), v35),
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 38), v35));
    gsd->AmbientCube[6] = (RBX::Vector4)v10;
    v11 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[6].y), v10, 0), v10, 226);
    v12 = (__m128)gsd->AmbientCube[1];
    gsd->AmbientCube[0] = (RBX::Vector4)_mm_sub_ps(
                                          (__m128)gsd->AmbientCube[0],
                                          _mm_shuffle_ps(
                                            v11,
                                            _mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[6].w), v11, 32),
                                            36));
    v13 = _mm_movelh_ps(
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 39), v9),
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 40), v9));
    gsd->AmbientCube[7] = (RBX::Vector4)v13;
    v14 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[7].y), v13, 0), v13, 226);
    gsd->AmbientCube[1] = (RBX::Vector4)_mm_sub_ps(
                                          v12,
                                          _mm_shuffle_ps(
                                            v14,
                                            _mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[7].w), v14, 32),
                                            36));
    v15 = _mm_movelh_ps(
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 41), v9),
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 42), v9));
    gsd->AmbientCube[8] = (RBX::Vector4)v15;
    v16 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[8].y), v15, 0), v15, 226);
    gsd->AmbientCube[2] = (RBX::Vector4)_mm_sub_ps(
                                          (__m128)gsd->AmbientCube[2],
                                          _mm_shuffle_ps(
                                            v16,
                                            _mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[8].w), v16, 32),
                                            36));
    v17 = _mm_movelh_ps(
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 43), v9),
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 44), v9));
    gsd->AmbientCube[9] = (RBX::Vector4)v17;
    v18 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[9].y), v17, 0), v17, 226);
    gsd->AmbientCube[3] = (RBX::Vector4)_mm_sub_ps(
                                          (__m128)gsd->AmbientCube[3],
                                          _mm_shuffle_ps(
                                            v18,
                                            _mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[9].w), v18, 32),
                                            36));
    v19 = _mm_movelh_ps(
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 45), v9),
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), v9));
    gsd->AmbientCube[10] = (RBX::Vector4)v19;
    v20 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[10].y), v19, 0), v19, 226);
    gsd->AmbientCube[4] = (RBX::Vector4)_mm_sub_ps(
                                          (__m128)gsd->AmbientCube[4],
                                          _mm_shuffle_ps(
                                            v20,
                                            _mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[10].w), v20, 32),
                                            36));
    v21 = _mm_movelh_ps(
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 47), v9),
            _mm_mul_ps((__m128)*((unsigned __int64 *)this + 48), v9));
    gsd->AmbientCube[11] = (RBX::Vector4)v21;
    v22 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[11].y), v21, 0), v21, 226);
    gsd->AmbientCube[5] = (RBX::Vector4)_mm_sub_ps(
                                          (__m128)gsd->AmbientCube[5],
                                          _mm_shuffle_ps(
                                            v22,
                                            _mm_shuffle_ps((__m128)LODWORD(gsd->AmbientCube[11].w), v22, 32),
                                            36));
    v23 = *((float *)this + 100);
    *(_QWORD *)&v.r = *((_QWORD *)this + 49);
    v.b = v23;
    G3D::Vector3::Vector3((G3D::Vector3 *)&v33, &v);
    v24 = v36;
    v24.m128_f32[0] = v36.m128_f32[0] * v33.z;
    v36 = v24;
    v25 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v35);
    v35 = v25;
    v26 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1656LL) + 912LL);
    v27 = *(_QWORD *)(v26 + 328);
    LODWORD(v26) = *(_DWORD *)(v26 + 336);
    *(_QWORD *)&v.r = v27;
    LODWORD(v.b) = v26;
    G3D::Vector3::Vector3((G3D::Vector3 *)&v33, &v);
    v46 = G3D::Vector4::xyz(&v39);
    v24.m128_i32[0] = LODWORD(v46.x);
    v24.m128_i32[1] = LODWORD(v46.y);
    v28 = (__m128i)_mm_sub_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&v33.x, v24), v35);
    v25.m128_f32[0] = (float)(v46.z * v33.z) - v36.m128_f32[0];
    v29 = (__m128)_mm_move_epi64((__m128i)v35);
    v30 = (RBX::Vector4)_mm_add_ps((__m128)gsd->AmbientColor, _mm_shuffle_ps(v29, _mm_shuffle_ps(v36, v29, 48), 132));
    v31 = gsd->SkyAmbient;
    gsd->AmbientColor = v30;
    v32 = (__m128)_mm_move_epi64(v28);
    gsd->SkyAmbient = (RBX::Vector4)_mm_add_ps(_mm_shuffle_ps(v32, _mm_shuffle_ps(v25, v32, 48), 132), (__m128)v31);
  }
  else
  {
    gsd->AmbientCube[11] = 0;
    gsd->AmbientCube[10] = 0;
    gsd->AmbientCube[9] = 0;
    gsd->AmbientCube[8] = 0;
    gsd->AmbientCube[7] = 0;
    gsd->AmbientCube[6] = 0;
    gsd->AmbientCube[5] = 0;
    gsd->AmbientCube[4] = 0;
    gsd->AmbientCube[3] = 0;
    gsd->AmbientCube[2] = 0;
    gsd->AmbientCube[1] = 0;
    gsd->AmbientCube[0] = 0;
  }
}


// Address: 0x20b6c20 | Name: _ZNK3RBX8Graphics9EnvMapPBR23getAvgIrradianceOutdoorEv
G3D::Color3 __fastcall RBX::Graphics::EnvMapPBR::getAvgIrradianceOutdoor(const RBX::Graphics::EnvMapPBR *this)
{
  __int64 v1; // rax
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1656LL) + 912LL);
  *(_QWORD *)&result.r = *(_QWORD *)(v1 + 328);
  result.b = *(float *)(v1 + 336);
  return result;
}


// Address: 0x20b6c50 | Name: _ZN3RBX8Graphics9EnvMapPBR6updateEPNS0_13DeviceContextEd
void __fastcall RBX::Graphics::EnvMapPBR::update(
        __m128i *this,
        RBX::Graphics::DeviceContext *context,
        double a3,
        double gameTime)
{
  __m128i v5; // xmm0
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rax
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rax
  __int64 *v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rax
  _QWORD *v17; // rdi
  char *v18; // rax
  char *v19; // rcx
  char *v20; // rcx
  char *v21; // rcx

  if ( !*((_QWORD *)this + 51) )
    return;
  RBX::Graphics::EnvMapPBR::updateIndoorEnv((RBX::Graphics::EnvMapPBR *)this, context);
  *(double *)v5.m128i_i64 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1704LL) + 45LL) )
  {
    if ( *((_BYTE *)this + 588) )
      goto LABEL_10;
    gameTime = fabs(*((double *)this + 71) - a3);
    if ( gameTime <= 120.0 )
    {
      gameTime = fabs(*((double *)this + 72) - *(double *)v5.m128i_i64);
      if ( gameTime <= 30.0 )
        goto LABEL_10;
    }
    *((double *)this + 71) = a3;
    *((_QWORD *)this + 72) = v5.m128i_i64[0];
    v18 = (char *)(this + 37);
    v19 = (char *)*((_QWORD *)this + 83);
    if ( v19 )
    {
      if ( v19 == v18 && !*((_DWORD *)this + 172) )
        goto LABEL_10;
      v20 = (char *)*((_QWORD *)this + 84);
      if ( v20 )
      {
        if ( v20 != v18 && !*((_QWORD *)this + 85) )
        {
          v21 = (char *)this + 680;
          goto LABEL_31;
        }
LABEL_10:
        if ( *((_BYTE *)this + 700) )
          goto LABEL_11;
LABEL_4:
        v6 = (__int64 *)*((_QWORD *)this + 83);
        if ( v6 )
        {
          v7 = *v6;
          v8 = 16LL * *((unsigned int *)this + 172);
          v9 = *(char **)(*v6 + v8);
          v10 = (__int64 *)((char *)this->m128i_i64 + *(_QWORD *)(v7 + v8 + 8));
          if ( ((unsigned __int8)v9 & 1) != 0 )
            v9 = *(char **)&v9[*v10 - 1];
          ((void (__fastcall *)(_QWORD *, RBX::Graphics::DeviceContext *, double, double))v9)(
            v10,
            context,
            *(double *)v5.m128i_i64,
            gameTime);
          v11 = (unsigned int)(*((_DWORD *)this + 172) + 1);
          *((_DWORD *)this + 172) = v11;
          if ( (__int64)(*(_QWORD *)(*((_QWORD *)this + 83) + 8LL) - **((_QWORD **)this + 83)) >> 4 <= v11 )
          {
            *(__m128i *)((char *)this + 664) = *(this + 42);
            *((_QWORD *)this + 85) = 0;
            *((_QWORD *)this + 86) = 0;
            *((_DWORD *)this + 174) = 1;
          }
        }
        return;
      }
      v21 = (char *)(this + 42);
    }
    else
    {
      v21 = (char *)this + 664;
    }
LABEL_31:
    *(_QWORD *)v21 = v18;
    if ( *((_BYTE *)this + 700) )
      goto LABEL_11;
    goto LABEL_4;
  }
  *((_BYTE *)this + 700) = 1;
  if ( !*((_BYTE *)this + 700) )
    goto LABEL_4;
LABEL_11:
  v12 = (__int64 *)*((_QWORD *)this + 83);
  if ( v12 )
  {
    LODWORD(v13) = *((_DWORD *)this + 172);
    do
    {
      v14 = *v12;
      v15 = 16LL * (unsigned int)v13;
      v16 = *(char **)(*v12 + v15);
      v17 = (__int64 *)((char *)this->m128i_i64 + *(_QWORD *)(v14 + v15 + 8));
      if ( ((unsigned __int8)v16 & 1) != 0 )
        v16 = *(char **)&v16[*v17 - 1];
      ((void (__fastcall *)(_QWORD *, RBX::Graphics::DeviceContext *, double, double))v16)(
        v17,
        context,
        *(double *)v5.m128i_i64,
        gameTime);
      v13 = (unsigned int)(*((_DWORD *)this + 172) + 1);
      *((_DWORD *)this + 172) = v13;
      v12 = (__int64 *)*((_QWORD *)this + 83);
      if ( (v12[1] - *v12) >> 4 <= v13 )
      {
        v5 = _mm_loadu_si128(this + 42);
        *(__m128i *)((char *)this + 664) = v5;
        *((_QWORD *)this + 85) = 0;
        *((_QWORD *)this + 86) = 0;
        *((_DWORD *)this + 174) = 1;
        v12 = (__int64 *)v5.m128i_i64[0];
        LODWORD(v13) = 0;
      }
    }
    while ( v12 );
  }
  *((_BYTE *)this + 700) = 0;
}


// Address: 0x20b6ee0 | Name: _ZN3RBX8Graphics9EnvMapPBR15updateIndoorEnvEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EnvMapPBR::updateIndoorEnv(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Graphics::IndoorEnv *v3; // rdi
  bool readyState; // bl
  __int64 v5; // rdi
  char *v6; // rax
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // r14

  v3 = (RBX::Graphics::IndoorEnv *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    readyState = v3->readyState;
    RBX::Graphics::IndoorEnv::update(v3, this);
    if ( !readyState )
    {
      v5 = *((_QWORD *)this + 36);
      if ( *(_BYTE *)(v5 + 200) )
      {
        RBX::Graphics::Sky::updateIrradiance(
          (const RBX::Graphics::TextureRef *)(v5 + 8),
          (RBX::Color4 *)((char *)this + 296),
          (RBX::Color4 *)((char *)this + 392));
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 7);
        if ( *((_BYTE *)this + 588) )
        {
          v6 = (char *)this + 640;
          v7 = (char *)*((_QWORD *)this + 83);
          if ( !v7 )
          {
            v9 = (char *)this + 664;
            goto LABEL_15;
          }
          if ( v7 != v6 || *((_DWORD *)this + 172) )
          {
            v8 = (char *)*((_QWORD *)this + 84);
            if ( !v8 )
            {
              v9 = (char *)this + 672;
              goto LABEL_15;
            }
            if ( v8 != v6 && !*((_QWORD *)this + 85) )
            {
              v9 = (char *)this + 680;
LABEL_15:
              *(_QWORD *)v9 = v6;
            }
          }
        }
      }
    }
  }
}


// Address: 0x20b6fb0 | Name: _ZN3RBX8Graphics9EnvMapPBR8pushTaskEPNSt3__16vectorIMS1_FvPNS0_13DeviceContextEENS2_9allocatorIS7_EEEE
void __fastcall RBX::Graphics::EnvMapPBR::pushTask(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::EnvMapPBR::UpdateTask task)
{
  std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)> > *v2; // rax
  std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)> > *v3; // rax

  v2 = (std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)> > *)*((_QWORD *)this + 83);
  if ( v2 )
  {
    if ( v2 != task || *((_DWORD *)this + 172) )
    {
      v3 = (std::vector<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *),std::allocator<void (RBX::Graphics::EnvMapPBR::*)(RBX::Graphics::DeviceContext *)> > *)*((_QWORD *)this + 84);
      if ( v3 )
      {
        if ( v3 != task && !*((_QWORD *)this + 85) )
          *((_QWORD *)this + 85) = task;
      }
      else
      {
        *((_QWORD *)this + 84) = task;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 83) = task;
  }
}


// Address: 0x20b7010 | Name: _ZN3RBX8Graphics9EnvMapPBR7popTaskEv
void __fastcall RBX::Graphics::EnvMapPBR::popTask(RBX::Graphics::EnvMapPBR *this)
{
  *(_OWORD *)((char *)this + 664) = *((_OWORD *)this + 42);
  *((_QWORD *)this + 85) = 0;
  *((_QWORD *)this + 86) = 0;
  *((_DWORD *)this + 174) = 1;
}


// Address: 0x20b7040 | Name: _ZN3RBX8Graphics9EnvMapPBR12markSkyDirtyEv
void __fastcall RBX::Graphics::EnvMapPBR::markSkyDirty(RBX::Graphics::EnvMapPBR *this)
{
  char *v1; // rax
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v1 = (char *)this + 616;
  if ( !*((_BYTE *)this + 588) )
    v1 = (char *)this + 592;
  v2 = (char *)*((_QWORD *)this + 83);
  if ( v2 )
  {
    if ( v2 == v1 && !*((_DWORD *)this + 172) )
      goto LABEL_9;
    v3 = (char *)*((_QWORD *)this + 84);
    if ( v3 )
    {
      if ( v3 == v1 || *((_QWORD *)this + 85) )
      {
LABEL_9:
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 7);
        return;
      }
      v4 = (char *)this + 680;
    }
    else
    {
      v4 = (char *)this + 672;
    }
  }
  else
  {
    v4 = (char *)this + 664;
  }
  *(_QWORD *)v4 = v1;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 7);
}


// Address: 0x20b70c0 | Name: _ZN3RBX8Graphics9EnvMapPBR24preFilterSpecularFaceMipEPNS0_13DeviceContextEN5boost10shared_ptrINS0_7TextureEEEii
void __fastcall RBX::Graphics::EnvMapPBR::preFilterSpecularFaceMip(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context,
        boost::shared_ptr<RBX::Graphics::Texture>_0 texture,
        unsigned int face,
        int mip)
{
  unsigned int pi; // r15d
  RBX::Graphics::ShaderManager *v8; // rsi
  __int128 v9; // kr10_16
  float v10; // xmm0_4
  float v11; // xmm0_4
  unsigned int v12; // r15d
  __int64 v13; // r13
  _QWORD *v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rax
  G3D::Matrix3 v17; // [rsp+0h] [rbp-E8h] BYREF
  unsigned int v18; // [rsp+2Ch] [rbp-BCh]
  RBX::Graphics::ShaderManager::StringRef names[2]; // [rsp+30h] [rbp-B8h] BYREF
  float v20; // [rsp+40h] [rbp-A8h]
  __int64 v21; // [rsp+44h] [rbp-A4h]
  int v22; // [rsp+4Ch] [rbp-9Ch]
  __int64 v23; // [rsp+50h] [rbp-98h]
  float v24; // [rsp+58h] [rbp-90h]
  int v25; // [rsp+5Ch] [rbp-8Ch]
  float v26; // [rsp+60h] [rbp-88h]
  int v27; // [rsp+64h] [rbp-84h]
  __int64 v28; // [rsp+68h] [rbp-80h]
  int v29; // [rsp+70h] [rbp-78h] BYREF
  char v30; // [rsp+74h] [rbp-74h]
  int v31; // [rsp+78h] [rbp-70h]
  __m128i v32; // [rsp+80h] [rbp-68h] BYREF
  int v33; // [rsp+90h] [rbp-58h]
  _QWORD *px; // [rsp+A0h] [rbp-48h]
  __int64 v35; // [rsp+A8h] [rbp-40h] BYREF
  char v36; // [rsp+B0h] [rbp-38h]

  pi = (unsigned int)texture.pn.pi_;
  px = texture.px;
  v8 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 8) + 1648LL);
  *(__m128i *)&names[0].data = _mm_unpacklo_epi64(
                                 (__m128i)(unsigned __int64)"SpecularConvVS",
                                 (__m128i)(unsigned __int64)"SpecularConvFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v17, v8, names, 2u);
  v9 = *(_OWORD *)&v17.elt[0][0];
  if ( *(_QWORD *)&v17.elt[0][2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v17.elt[0][2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 16LL))(*((_QWORD *)&v9 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
    }
  }
  if ( (_QWORD)v9 )
  {
    v18 = pi;
    switch ( pi )
    {
      case 0u:
        names[0].data = (const char *)0x3F80000000000000LL;
        goto LABEL_13;
      case 1u:
        names[0].data = (const char *)0x3F80000000000000LL;
        goto LABEL_11;
      case 2u:
        names[0].data = (const char *)_mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
LABEL_11:
        LODWORD(names[1].data) = 0;
        v10 = -1.5707964;
        goto LABEL_15;
      case 3u:
        names[0].data = (const char *)_mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
LABEL_13:
        LODWORD(names[1].data) = 0;
        v10 = 1.5707964;
        goto LABEL_15;
      case 5u:
        names[0].data = (const char *)0x3F80000000000000LL;
        LODWORD(names[1].data) = 0;
        v10 = 3.1415927;
LABEL_15:
        G3D::Matrix3::fromAxisAngleFast(&v17, (const G3D::Vector3 *)names, v10);
        break;
      default:
        v17.elt[2][2] = 1.0;
        *(__m128i *)&v17.elt[1][1] = _mm_loadu_si128((const __m128i *)&xmmword_58DFA0);
        *(_OWORD *)&v17.elt[0][0] = xmmword_58DF90;
        break;
    }
    v11 = (float)(int)face / (float)(*((_DWORD *)this + 18) - 1);
    names[0] = *(RBX::Graphics::ShaderManager::StringRef *)&v17.elt[0][0];
    names[1].data = (const char *)(LODWORD(v17.elt[0][2]) | 0x3F80000000000000LL);
    v20 = v17.elt[1][0];
    v21 = *(_QWORD *)&v17.elt[1][1];
    v22 = 1065353216;
    v23 = *(_QWORD *)&v17.elt[2][0];
    v24 = v17.elt[2][2];
    v25 = 1065353216;
    v26 = v11;
    v27 = 0;
    v28 = 0;
    v12 = face;
    v13 = 16LL * (int)face;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      *(_QWORD *)((char *)this + v13 + 80),
      0,
      1,
      0,
      0);
    v36 = 0;
    v35 = 0;
    v33 = 1;
    v32 = (__m128i)xmmword_3EAF10;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64 *, __m128i *, int *))context->_vptr$DeviceContext
     + 15))(
      context,
      &v35,
      &v32,
      &v29);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD))context->_vptr$DeviceContext + 9))(context, v9);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Graphics::ShaderManager::StringRef *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      2,
      names,
      64);
    v14 = px;
    v15 = *px;
    v32 = _mm_cvtsi32_si128(1u);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, __m128i *))context->_vptr$DeviceContext
     + 13))(
      context,
      0,
      v15,
      &v32);
    v16 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1656LL) + 896LL);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 16))(
      context,
      *(_QWORD *)v16,
      *(unsigned int *)(v16 + 16),
      *(unsigned int *)(v16 + 20),
      *(unsigned int *)(v16 + 24),
      0);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 3))(
      context,
      *(_QWORD *)((char *)this + v13 + 80),
      *v14,
      v12,
      v18);
  }
}


// Address: 0x20b7400 | Name: _ZN3RBX8Graphics9EnvMapPBR10renderFaceEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EnvMapPBR::renderFace(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbp
  float v8; // xmm4_4
  __int64 v9; // rsi
  __int64 v10; // rdx
  int (**v11)(void); // rax
  RBX::Graphics::DeviceContext *v12; // rdi
  __int64 v13; // rbx
  const G3D::Matrix4 *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  const G3D::Matrix4 *v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  const G3D::Matrix4 *v22; // rax
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm2
  const G3D::Matrix4 *v26; // rax
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm2
  const G3D::Matrix4 *v30; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  const G3D::Matrix4 *v34; // rax
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm2
  const G3D::Matrix4 *v38; // rax
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm2
  const G3D::Matrix4 *v42; // rax
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm2
  const G3D::Matrix4 *v46; // rax
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm2
  const G3D::Matrix4 *v50; // rax
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm2
  const G3D::Matrix4 *v54; // rax
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm2
  const G3D::Matrix4 *v58; // rax
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm2
  RBX::Graphics::GlobalShaderData v62; // [rsp+0h] [rbp-528h] BYREF
  RBX::Graphics::RenderCamera camera; // [rsp+2F8h] [rbp-230h] BYREF

  v4 = *((unsigned int *)this + 173);
  *((_DWORD *)this + 173) = v4 + 1;
  if ( byte_2AD50EC )
    FLog::FastLogFormatted(byte_2AD50EC, "EnvMapPBR: renderFace(%d), step %u", v4, *((_DWORD *)this + 172));
  if ( !(_BYTE)byte_2AD5400 && __cxa_guard_acquire(&byte_2AD5400) )
  {
    v14 = G3D::Matrix4::identity();
    v15 = *(_OWORD *)&v14->elt[0][0];
    v16 = *(_OWORD *)&v14->elt[1][0];
    v17 = *(_OWORD *)&v14->elt[2][0];
    *(_OWORD *)&stru_2AD5100.elt[3][0] = *(_OWORD *)&v14->elt[3][0];
    *(_OWORD *)&stru_2AD5100.elt[2][0] = v17;
    *(_OWORD *)&stru_2AD5100.elt[1][0] = v16;
    *(_OWORD *)&stru_2AD5100.elt[0][0] = v15;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4A60;
    G3D::Matrix4::setRow(&stru_2AD5100, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = *(_OWORD *)&up.x;
    G3D::Matrix4::setRow(&stru_2AD5100, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0xBF800000;
    G3D::Matrix4::setRow(&stru_2AD5100, 2, (const G3D::Vector4 *)&v62);
    v18 = G3D::Matrix4::identity();
    v19 = *(_OWORD *)&v18->elt[0][0];
    v20 = *(_OWORD *)&v18->elt[1][0];
    v21 = *(_OWORD *)&v18->elt[2][0];
    *(_OWORD *)&stru_2AD5140.elt[3][0] = *(_OWORD *)&v18->elt[3][0];
    *(_OWORD *)&stru_2AD5140.elt[2][0] = v21;
    *(_OWORD *)&stru_2AD5140.elt[1][0] = v20;
    *(_OWORD *)&stru_2AD5140.elt[0][0] = v19;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4990;
    G3D::Matrix4::setRow(&stru_2AD5140, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = *(_OWORD *)&up.x;
    G3D::Matrix4::setRow(&stru_2AD5140, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0x3F800000u;
    G3D::Matrix4::setRow(&stru_2AD5140, 2, (const G3D::Vector4 *)&v62);
    v22 = G3D::Matrix4::identity();
    v23 = *(_OWORD *)&v22->elt[0][0];
    v24 = *(_OWORD *)&v22->elt[1][0];
    v25 = *(_OWORD *)&v22->elt[2][0];
    *(_OWORD *)&stru_2AD5180.elt[3][0] = *(_OWORD *)&v22->elt[3][0];
    *(_OWORD *)&stru_2AD5180.elt[2][0] = v25;
    *(_OWORD *)&stru_2AD5180.elt[1][0] = v24;
    *(_OWORD *)&stru_2AD5180.elt[0][0] = v23;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0x3F800000u;
    G3D::Matrix4::setRow(&stru_2AD5180, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4A60;
    G3D::Matrix4::setRow(&stru_2AD5180, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3EA080;
    G3D::Matrix4::setRow(&stru_2AD5180, 2, (const G3D::Vector4 *)&v62);
    v26 = G3D::Matrix4::identity();
    v27 = *(_OWORD *)&v26->elt[0][0];
    v28 = *(_OWORD *)&v26->elt[1][0];
    v29 = *(_OWORD *)&v26->elt[2][0];
    *(_OWORD *)&stru_2AD51C0.elt[3][0] = *(_OWORD *)&v26->elt[3][0];
    *(_OWORD *)&stru_2AD51C0.elt[2][0] = v29;
    *(_OWORD *)&stru_2AD51C0.elt[1][0] = v28;
    *(_OWORD *)&stru_2AD51C0.elt[0][0] = v27;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0x3F800000u;
    G3D::Matrix4::setRow(&stru_2AD51C0, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4990;
    G3D::Matrix4::setRow(&stru_2AD51C0, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = *(_OWORD *)&up.x;
    G3D::Matrix4::setRow(&stru_2AD51C0, 2, (const G3D::Vector4 *)&v62);
    v30 = G3D::Matrix4::identity();
    v31 = *(_OWORD *)&v30->elt[0][0];
    v32 = *(_OWORD *)&v30->elt[1][0];
    v33 = *(_OWORD *)&v30->elt[2][0];
    *(_OWORD *)&stru_2AD5200.elt[3][0] = *(_OWORD *)&v30->elt[3][0];
    *(_OWORD *)&stru_2AD5200.elt[2][0] = v33;
    *(_OWORD *)&stru_2AD5200.elt[1][0] = v32;
    *(_OWORD *)&stru_2AD5200.elt[0][0] = v31;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E6020;
    G3D::Matrix4::setRow(&stru_2AD5200, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = *(_OWORD *)&up.x;
    G3D::Matrix4::setRow(&stru_2AD5200, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4A60;
    G3D::Matrix4::setRow(&stru_2AD5200, 2, (const G3D::Vector4 *)&v62);
    v34 = G3D::Matrix4::identity();
    v35 = *(_OWORD *)&v34->elt[0][0];
    v36 = *(_OWORD *)&v34->elt[1][0];
    v37 = *(_OWORD *)&v34->elt[2][0];
    *(_OWORD *)&stru_2AD5240.elt[3][0] = *(_OWORD *)&v34->elt[3][0];
    *(_OWORD *)&stru_2AD5240.elt[2][0] = v37;
    *(_OWORD *)&stru_2AD5240.elt[1][0] = v36;
    *(_OWORD *)&stru_2AD5240.elt[0][0] = v35;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0xBF800000;
    G3D::Matrix4::setRow(&stru_2AD5240, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = *(_OWORD *)&up.x;
    G3D::Matrix4::setRow(&stru_2AD5240, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4990;
    G3D::Matrix4::setRow(&stru_2AD5240, 2, (const G3D::Vector4 *)&v62);
    v38 = G3D::Matrix4::identity();
    v39 = *(_OWORD *)&v38->elt[0][0];
    v40 = *(_OWORD *)&v38->elt[1][0];
    v41 = *(_OWORD *)&v38->elt[2][0];
    *(_OWORD *)&stru_2AD5280.elt[3][0] = *(_OWORD *)&v38->elt[3][0];
    *(_OWORD *)&stru_2AD5280.elt[2][0] = v41;
    *(_OWORD *)&stru_2AD5280.elt[1][0] = v40;
    *(_OWORD *)&stru_2AD5280.elt[0][0] = v39;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E77A0;
    G3D::Matrix4::setRow(&stru_2AD5280, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3EA080;
    G3D::Matrix4::setRow(&stru_2AD5280, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0xBF800000;
    G3D::Matrix4::setRow(&stru_2AD5280, 2, (const G3D::Vector4 *)&v62);
    v42 = G3D::Matrix4::identity();
    v43 = *(_OWORD *)&v42->elt[0][0];
    v44 = *(_OWORD *)&v42->elt[1][0];
    v45 = *(_OWORD *)&v42->elt[2][0];
    *(_OWORD *)&stru_2AD52C0.elt[3][0] = *(_OWORD *)&v42->elt[3][0];
    *(_OWORD *)&stru_2AD52C0.elt[2][0] = v45;
    *(_OWORD *)&stru_2AD52C0.elt[1][0] = v44;
    *(_OWORD *)&stru_2AD52C0.elt[0][0] = v43;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E7BE0;
    G3D::Matrix4::setRow(&stru_2AD52C0, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3EA080;
    G3D::Matrix4::setRow(&stru_2AD52C0, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0x3F800000u;
    G3D::Matrix4::setRow(&stru_2AD52C0, 2, (const G3D::Vector4 *)&v62);
    v46 = G3D::Matrix4::identity();
    v47 = *(_OWORD *)&v46->elt[0][0];
    v48 = *(_OWORD *)&v46->elt[1][0];
    v49 = *(_OWORD *)&v46->elt[2][0];
    *(_OWORD *)&stru_2AD5300.elt[3][0] = *(_OWORD *)&v46->elt[3][0];
    *(_OWORD *)&stru_2AD5300.elt[2][0] = v49;
    *(_OWORD *)&stru_2AD5300.elt[1][0] = v48;
    *(_OWORD *)&stru_2AD5300.elt[0][0] = v47;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E7870;
    G3D::Matrix4::setRow(&stru_2AD5300, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4990;
    G3D::Matrix4::setRow(&stru_2AD5300, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3EA080;
    G3D::Matrix4::setRow(&stru_2AD5300, 2, (const G3D::Vector4 *)&v62);
    v50 = G3D::Matrix4::identity();
    v51 = *(_OWORD *)&v50->elt[0][0];
    v52 = *(_OWORD *)&v50->elt[1][0];
    v53 = *(_OWORD *)&v50->elt[2][0];
    *(_OWORD *)&stru_2AD5340.elt[3][0] = *(_OWORD *)&v50->elt[3][0];
    *(_OWORD *)&stru_2AD5340.elt[2][0] = v53;
    *(_OWORD *)&stru_2AD5340.elt[1][0] = v52;
    *(_OWORD *)&stru_2AD5340.elt[0][0] = v51;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E6020;
    G3D::Matrix4::setRow(&stru_2AD5340, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4A60;
    G3D::Matrix4::setRow(&stru_2AD5340, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = *(_OWORD *)&up.x;
    G3D::Matrix4::setRow(&stru_2AD5340, 2, (const G3D::Vector4 *)&v62);
    v54 = G3D::Matrix4::identity();
    v55 = *(_OWORD *)&v54->elt[0][0];
    v56 = *(_OWORD *)&v54->elt[1][0];
    v57 = *(_OWORD *)&v54->elt[2][0];
    *(_OWORD *)&stru_2AD5380.elt[3][0] = *(_OWORD *)&v54->elt[3][0];
    *(_OWORD *)&stru_2AD5380.elt[2][0] = v57;
    *(_OWORD *)&stru_2AD5380.elt[1][0] = v56;
    *(_OWORD *)&stru_2AD5380.elt[0][0] = v55;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0x3F800000u;
    G3D::Matrix4::setRow(&stru_2AD5380, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3EA080;
    G3D::Matrix4::setRow(&stru_2AD5380, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4A60;
    G3D::Matrix4::setRow(&stru_2AD5380, 2, (const G3D::Vector4 *)&v62);
    v58 = G3D::Matrix4::identity();
    v59 = *(_OWORD *)&v58->elt[0][0];
    v60 = *(_OWORD *)&v58->elt[1][0];
    v61 = *(_OWORD *)&v58->elt[2][0];
    *(_OWORD *)&stru_2AD53C0.elt[3][0] = *(_OWORD *)&v58->elt[3][0];
    *(_OWORD *)&stru_2AD53C0.elt[2][0] = v61;
    *(_OWORD *)&stru_2AD53C0.elt[1][0] = v60;
    *(_OWORD *)&stru_2AD53C0.elt[0][0] = v59;
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = 0xBF800000;
    G3D::Matrix4::setRow(&stru_2AD53C0, 0, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3EA080;
    G3D::Matrix4::setRow(&stru_2AD53C0, 1, (const G3D::Vector4 *)&v62);
    *(_OWORD *)&v62.ViewProjection.elt[0][0] = xmmword_3E4990;
    G3D::Matrix4::setRow(&stru_2AD53C0, 2, (const G3D::Vector4 *)&v62);
    __cxa_guard_release(&byte_2AD5400);
  }
  v5 = *((_QWORD *)this + 8);
  v6 = *(_QWORD *)(v5 + 1656);
  v7 = *(unsigned __int8 *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 8) + 128LL))(*(_QWORD *)(v5 + 8)) + 58);
  RBX::Graphics::RenderCamera::RenderCamera(&camera);
  RBX::Graphics::RenderCamera::setViewMatrix(&camera, &stru_2AD5100 + 6 * v7 + v4);
  RBX::Graphics::RenderCamera::setProjectionPerspective(&camera, 1.5707964, 1.0, 3000.0, 0.5, v8);
  memcpy(&v62, (const void *)(v6 + 108), sizeof(v62));
  RBX::Graphics::GlobalShaderData::setCamera(&v62, &camera);
  if ( *((_BYTE *)this + 588) )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      *((_QWORD *)this + 10),
      0,
      1,
      0,
      0);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      0,
      &v62,
      752);
    RBX::Graphics::SceneManager::renderSky(
      *(RBX::Graphics::SceneManager **)(*((_QWORD *)this + 8) + 1656LL),
      context,
      &camera,
      1,
      1);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    v9 = *((_QWORD *)this + 10);
    v10 = *((_QWORD *)this + 28);
    v11 = context->_vptr$DeviceContext;
    v12 = context;
    goto LABEL_6;
  }
  v13 = *((_QWORD *)this + 57);
  if ( v13 || (v13 = *((_QWORD *)this + 2 * v4 + 59)) != 0 )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      v13,
      0,
      1,
      0,
      0);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      0,
      &v62,
      752);
    RBX::Graphics::SceneManager::renderSky(
      *(RBX::Graphics::SceneManager **)(*((_QWORD *)this + 8) + 1656LL),
      context,
      &camera,
      1,
      0);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    if ( v13 != *((_QWORD *)this + 57) )
    {
      if ( (_DWORD)v4 )
        return;
      goto LABEL_12;
    }
    v10 = *((_QWORD *)this + 51);
    v11 = context->_vptr$DeviceContext;
    v12 = context;
    v9 = v13;
LABEL_6:
    ((void (__fastcall *)(RBX::Graphics::DeviceContext *, __int64, __int64, _QWORD, _QWORD))v11[3])(
      v12,
      v9,
      v10,
      0,
      (unsigned int)v4);
    if ( (_DWORD)v4 )
      return;
LABEL_12:
    *((_DWORD *)this + 146) = LODWORD(v62.Exposure.x);
  }
}


// Address: 0x20b7d20 | Name: _ZN3RBX8Graphics9EnvMapPBR16onDeviceRestoredEv
void __fastcall RBX::Graphics::EnvMapPBR::onDeviceRestored(RBX::Graphics::EnvMapPBR *this)
{
  char *v1; // rax
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v1 = (char *)this + 592;
  v2 = (char *)*((_QWORD *)this + 83);
  if ( v2 )
  {
    if ( v2 == v1 && !*((_DWORD *)this + 172) )
      goto LABEL_7;
    v3 = (char *)*((_QWORD *)this + 84);
    if ( v3 )
    {
      if ( v3 == v1 || *((_QWORD *)this + 85) )
      {
LABEL_7:
        *((_BYTE *)this + 700) = 1;
        return;
      }
      v4 = (char *)this + 680;
    }
    else
    {
      v4 = (char *)this + 672;
    }
  }
  else
  {
    v4 = (char *)this + 664;
  }
  *(_QWORD *)v4 = v1;
  *((_BYTE *)this + 700) = 1;
}


// Address: 0x20b7e00 | Name: _ZN3RBX8Graphics9EnvMapPBR26specularConvolutionOutdoorEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EnvMapPBR::specularConvolutionOutdoor(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context)
{
  int v2; // r9d
  unsigned int v3; // r12d
  boost::detail::sp_counted_base *v4; // r14
  boost::shared_ptr<RBX::Graphics::Texture>_0 v5; // rdx
  int v6; // eax
  __int64 v7; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+8h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 173);
  *((_DWORD *)this + 173) = v3 + 1;
  if ( byte_2AD50EC )
    FLog::FastLogFormatted(
      byte_2AD50EC,
      "EnvMapPBR: specularConvolutionOutdoor(%d, %u), step %u",
      v3,
      *((_DWORD *)this + 174),
      *((_DWORD *)this + 172));
  texture.px = (boost::shared_ptr<RBX::Graphics::Texture>::element_type *)*((_QWORD *)this + 28);
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 29);
  texture.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  v5.px = &texture;
  v5.pn.pi_ = (boost::detail::sp_counted_base *)v3;
  RBX::Graphics::EnvMapPBR::preFilterSpecularFaceMip(this, context, v5, *((_DWORD *)this + 174), v2);
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  if ( *((_DWORD *)this + 173) == 6 )
  {
    v6 = *((_DWORD *)this + 174) + 1;
    *((_DWORD *)this + 174) = v6;
    *((_DWORD *)this + 173) = 0;
    if ( v6 == *((_DWORD *)this + 18) )
    {
      v7 = *((_QWORD *)this + 30);
      if ( v7 )
      {
        if ( *(_DWORD *)(v7 + 16) == 1 )
          RBX::Graphics::TextureRef::updateAllRefsToLoaded(
            (RBX::Graphics::TextureRef *)this + 15,
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)this + 14);
      }
    }
  }
}


// Address: 0x20b7f60 | Name: _ZN3RBX8Graphics9EnvMapPBR16renderFaceIndoorEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EnvMapPBR::renderFaceIndoor(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Graphics::EnvMapPBR::CubeFaceId v2; // r15d

  v2 = *((_DWORD *)this + 173);
  *((_DWORD *)this + 173) = v2 + 1;
  if ( byte_2AD50EC )
    FLog::FastLogFormatted(byte_2AD50EC, "EnvMapPBR: renderFaceIndoor(%d), step %u", v2, *((_DWORD *)this + 172));
  RBX::Graphics::IndoorEnv::render(
    *((RBX::Graphics::IndoorEnv **)this + 36),
    context,
    (const boost::shared_ptr<RBX::Graphics::Framebuffer> *)this + 5,
    v2);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
   + 3))(
    context,
    *((_QWORD *)this + 10),
    *((_QWORD *)this + 32),
    0,
    (unsigned int)v2);
}


// Address: 0x20b7fe0 | Name: _ZN3RBX8Graphics9EnvMapPBR21generateMipmapsIndoorEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EnvMapPBR::generateMipmapsIndoor(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context)
{
  __int64 v2; // rax
  RBX::Graphics::IndoorEnv *v3; // r14

  *((_DWORD *)this + 173) = 0;
  v2 = *((_QWORD *)this + 34);
  if ( v2 && *(_DWORD *)(v2 + 16) == 1 )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD))context->_vptr$DeviceContext + 5))(
      context,
      *((_QWORD *)this + 32));
    v3 = (RBX::Graphics::IndoorEnv *)*((_QWORD *)this + 36);
    *((_QWORD *)this + 36) = 0;
    if ( v3 )
    {
      RBX::Graphics::IndoorEnv::~IndoorEnv(v3);
      operator delete(v3);
    }
  }
}


// Address: 0x20b8050 | Name: _ZN3RBX8Graphics9EnvMapPBR25specularConvolutionIndoorEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::EnvMapPBR::specularConvolutionIndoor(
        RBX::Graphics::EnvMapPBR *this,
        RBX::Graphics::DeviceContext *context)
{
  int v2; // r9d
  unsigned int v3; // r12d
  boost::detail::sp_counted_base *v4; // r14
  boost::shared_ptr<RBX::Graphics::Texture>_0 v5; // rdx
  int v6; // eax
  __int64 v7; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 texture; // [rsp+8h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 173);
  *((_DWORD *)this + 173) = v3 + 1;
  if ( byte_2AD50EC )
    FLog::FastLogFormatted(
      byte_2AD50EC,
      "EnvMapPBR: specularConvolutionIndoor(%d, %u), step %u",
      v3,
      *((_DWORD *)this + 174),
      *((_DWORD *)this + 172));
  texture.px = (boost::shared_ptr<RBX::Graphics::Texture>::element_type *)*((_QWORD *)this + 32);
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 33);
  texture.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  v5.px = &texture;
  v5.pn.pi_ = (boost::detail::sp_counted_base *)v3;
  RBX::Graphics::EnvMapPBR::preFilterSpecularFaceMip(this, context, v5, *((_DWORD *)this + 174), v2);
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  if ( *((_DWORD *)this + 173) == 6 )
  {
    v6 = *((_DWORD *)this + 174) + 1;
    *((_DWORD *)this + 174) = v6;
    *((_DWORD *)this + 173) = 0;
    if ( v6 == *((_DWORD *)this + 18) )
    {
      v7 = *((_QWORD *)this + 34);
      if ( v7 )
      {
        if ( *(_DWORD *)(v7 + 16) == 1 )
          RBX::Graphics::TextureRef::updateAllRefsToLoaded(
            (RBX::Graphics::TextureRef *)this + 17,
            (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)this + 16);
      }
    }
  }
}


// Address: 0x20b81b0 | Name: _ZN3RBX8Graphics9IndoorEnvC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::IndoorEnv::IndoorEnv(
        RBX::Graphics::IndoorEnv *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-B0h] BYREF
  void *v3; // [rsp+18h] [rbp-A0h]
  _BYTE v4[16]; // [rsp+20h] [rbp-98h] BYREF
  void *v5; // [rsp+30h] [rbp-88h]
  _BYTE v6[16]; // [rsp+38h] [rbp-80h] BYREF
  void *v7; // [rsp+48h] [rbp-70h]
  _BYTE v8[16]; // [rsp+50h] [rbp-68h] BYREF
  void *v9; // [rsp+60h] [rbp-58h]
  _BYTE v10[16]; // [rsp+68h] [rbp-50h] BYREF
  void *ptr; // [rsp+78h] [rbp-40h]
  _BYTE dn[16]; // [rsp+80h] [rbp-38h] BYREF
  void *v13; // [rsp+90h] [rbp-28h]

  this->visualEngine = visualEngine;
  this->texturesLoading[5] = 0;
  this->texturesLoading[4] = 0;
  this->texturesLoading[3] = 0;
  this->texturesLoading[2] = 0;
  this->texturesLoading[1] = 0;
  this->texturesLoading[0] = 0;
  this->textures[5] = 0;
  this->textures[4] = 0;
  this->textures[3] = 0;
  this->textures[2] = 0;
  this->textures[1] = 0;
  this->textures[0] = 0;
  this->readyState = 0;
  RBX::ContentId::fromAssets((RBX::ContentId *)v10, "textures/sky/indoor512_up.tex");
  RBX::ContentId::fromAssets((RBX::ContentId *)v8, "textures/sky/indoor512_lf.tex");
  RBX::ContentId::fromAssets((RBX::ContentId *)v6, "textures/sky/indoor512_rt.tex");
  RBX::ContentId::fromAssets((RBX::ContentId *)v4, "textures/sky/indoor512_bk.tex");
  RBX::ContentId::fromAssets((RBX::ContentId *)v2, "textures/sky/indoor512_ft.tex");
  RBX::ContentId::fromAssets((RBX::ContentId *)dn, "textures/sky/indoor512_dn.tex");
  RBX::Graphics::IndoorEnv::setFaces(
    this,
    (const RBX::ContentId *)v6,
    (const RBX::ContentId *)v8,
    (const RBX::ContentId *)v4,
    (const RBX::ContentId *)v2,
    (const RBX::ContentId *)v10,
    (const RBX::ContentId *)dn);
  if ( (dn[0] & 1) != 0 )
  {
    operator delete(v13);
    if ( (v2[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v4[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v2[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v3);
  if ( (v4[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v6[0] & 1) == 0 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(v5);
  if ( (v6[0] & 1) == 0 )
  {
LABEL_5:
    if ( (v8[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_12:
  operator delete(v7);
  if ( (v8[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v10[0] & 1) == 0 )
      return;
    goto LABEL_7;
  }
LABEL_13:
  operator delete(v9);
  if ( (v10[0] & 1) == 0 )
    return;
LABEL_7:
  operator delete(ptr);
}


// Address: 0x20b8660 | Name: _ZN3RBX8Graphics9IndoorEnv6updateEPNS0_9EnvMapPBRE
void __fastcall RBX::Graphics::IndoorEnv::update(RBX::Graphics::IndoorEnv *this, RBX::Graphics::EnvMapPBR *envMap)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v3; // rax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v4; // rax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v5; // rax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v6; // rax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v7; // rax
  __int64 v8; // r15
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v9; // rcx
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *pi; // r14

  px = this->texturesLoading[0].data.px;
  if ( px )
  {
    if ( px->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
    {
      v3 = this->texturesLoading[1].data.px;
      if ( v3 )
      {
        if ( v3->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
        {
          v4 = this->texturesLoading[2].data.px;
          if ( v4 )
          {
            if ( v4->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
            {
              v5 = this->texturesLoading[3].data.px;
              if ( v5 )
              {
                if ( v5->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
                {
                  v6 = this->texturesLoading[4].data.px;
                  if ( v6 )
                  {
                    if ( v6->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
                    {
                      v7 = this->texturesLoading[5].data.px;
                      if ( v7 )
                      {
                        if ( v7->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
                        {
                          v8 = 0xFFFFFFFFFFFFFFALL;
                          do
                          {
                            v9 = this->texturesLoading[v8 + 6].data.px;
                            v10 = *(boost::detail::sp_counted_base **)((char *)this + v8 * 16 + 208);
                            if ( v10 )
                              _InterlockedAdd(&v10->use_count_, 1u);
                            this->texturesLoading[v8].data.px = v9;
                            pi = this->texturesLoading[v8].data.pn.pi_;
                            this->texturesLoading[v8].data.pn.pi_ = v10;
                            if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
                            {
                              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::EnvMapPBR *))pi->_vptr$sp_counted_base
                               + 2))(
                                pi,
                                envMap);
                              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                            }
                            ++v8;
                          }
                          while ( v8 * 16 );
                          this->readyState = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x20b8760 | Name: _ZN3RBX8Graphics9IndoorEnv6renderEPNS0_13DeviceContextERKN5boost10shared_ptrINS0_11FramebufferEEENS0_9EnvMapPBR10CubeFaceIdE
void __fastcall RBX::Graphics::IndoorEnv::render(
        RBX::Graphics::IndoorEnv *this,
        RBX::Graphics::DeviceContext *context,
        const boost::shared_ptr<RBX::Graphics::Framebuffer> *framebuffer,
        RBX::Graphics::EnvMapPBR::CubeFaceId face)
{
  RBX::Profiler::Token v7; // r13
  uint64_t v8; // rdx
  __int64 v9; // rbp
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  uint64_t v11; // r14
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v12; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v13; // rdx
  RBX::Graphics::VisualEngine *visualEngine; // rsi
  uint64_t enterTimestamp; // [rsp+10h] [rbp-F8h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-F0h]
  RBX::Graphics::DepthState depthState; // [rsp+20h] [rbp-E8h] BYREF
  RBX::Graphics::BlendState blendState; // [rsp+30h] [rbp-D8h] BYREF
  RBX::Graphics::ScreenSpaceParams params; // [rsp+50h] [rbp-B8h] BYREF

  if ( !(_BYTE)byte_2AD5410 && __cxa_guard_acquire(&byte_2AD5410) )
  {
    qword_2AD5408 = RBX::Profiler::getToken("Render", "IndoorEnv", -1);
    __cxa_guard_release(&byte_2AD5410);
  }
  token = qword_2AD5408;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD5408);
  if ( !(_BYTE)byte_2AD5420 && __cxa_guard_acquire(&byte_2AD5420) )
  {
    qword_2AD5418 = RBX::Profiler::getToken("GPU", "IndoorEnv", -1);
    __cxa_guard_release(&byte_2AD5420);
  }
  v7 = qword_2AD5418;
  v8 = RBX::Profiler::enterRegion(qword_2AD5418);
  v9 = dword_58D830[face];
  px = this->textures[v9].data.px;
  if ( !px )
    px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)&xmmword_2AB8328;
  if ( px->texture.px )
  {
    v11 = v8;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      framebuffer->px,
      0,
      1,
      0,
      0);
    v12 = this->textures[v9].data.px;
    if ( !v12 )
      v12 = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)&xmmword_2AB8328;
    v13 = v12->texture.px;
    params.TextureSize = (RBX::Vector4)xmmword_3EB2F0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::ScreenSpaceParams *))context->_vptr$DeviceContext
     + 13))(
      context,
      0,
      v13,
      &params);
    RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, (RBX::Graphics::Framebuffer *)framebuffer->px);
    depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
    depthState.write = 0;
    depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    visualEngine = this->visualEngine;
    blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
    RBX::Graphics::ScreenSpaceEffect::render(
      context,
      visualEngine,
      "PassThroughVS",
      "SRGBToLinearFS",
      &params,
      &blendState,
      &depthState);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    v8 = v11;
  }
  RBX::Profiler::leaveRegion(v7, v8);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20b89e0 | Name: _ZN3RBX8Graphics9IndoorEnv8setFacesERKNS_9ContentIdES4_S4_S4_S4_S4_
void __fastcall RBX::Graphics::IndoorEnv::setFaces(
        RBX::Graphics::IndoorEnv *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *rt,
        const RBX::ContentId *lf,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *bk,
        const RBX::ContentId *ft,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *up,
        const RBX::ContentId *dn)
{
  const RBX::ContentId *v9; // r15
  RBX::Graphics::TextureRef v10; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v12; // rbp
  RBX::Graphics::TextureRef v13; // xmm0
  boost::detail::sp_counted_base *v14; // rbp
  volatile signed __int32 *v15; // rbp
  RBX::Graphics::TextureRef v16; // xmm0
  boost::detail::sp_counted_base *v17; // rbp
  volatile signed __int32 *v18; // rbp
  RBX::Graphics::TextureRef v19; // xmm0
  boost::detail::sp_counted_base *v20; // rbp
  volatile signed __int32 *v21; // rbp
  RBX::Graphics::TextureRef v22; // xmm0
  boost::detail::sp_counted_base *v23; // rbp
  volatile signed __int32 *v24; // rbp
  RBX::Graphics::TextureRef v25; // xmm0
  boost::detail::sp_counted_base *v26; // rbp
  volatile signed __int32 *v27; // rbx
  void *v28[4]; // [rsp+0h] [rbp-C8h] BYREF
  RBX::Graphics::TextureRef v29; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v30[16]; // [rsp+38h] [rbp-90h] BYREF
  void *v31; // [rsp+48h] [rbp-80h]
  char v32; // [rsp+50h] [rbp-78h]
  void *v33; // [rsp+60h] [rbp-68h]
  char v34; // [rsp+68h] [rbp-60h]
  void *v35; // [rsp+78h] [rbp-50h]
  RBX::Graphics::TextureManager::Fallback v36[2]; // [rsp+88h] [rbp-40h]
  RBX::Graphics::TextureManager::Fallback fallback[2]; // [rsp+90h] [rbp-38h]

  *(_QWORD *)v36 = ft;
  *(_QWORD *)fallback = lf;
  v9 = (const RBX::ContentId *)*((_QWORD *)this->visualEngine + 204);
  HIBYTE(v28[2]) = 0;
  strcpy((char *)v28, "*IndoorEnv.IndoorEnvRt");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v30, (const std::string *)v28);
  RBX::Graphics::TextureManager::load((RBX::Graphics::TextureManager *)&v29, v9, rt, 0, 55.0);
  v10 = v29;
  v29 = 0;
  pi = this->texturesLoading[0].data.pn.pi_;
  this->texturesLoading[0] = v10;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = (volatile signed __int32 *)v29.data.pn.pi_;
  if ( v29.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_11:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_12;
LABEL_82:
      operator delete(v31);
      if ( ((__int64)v28[0] & 1) == 0 )
        goto LABEL_14;
      goto LABEL_13;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v33);
  if ( (v30[0] & 1) != 0 )
    goto LABEL_82;
LABEL_12:
  if ( ((__int64)v28[0] & 1) != 0 )
LABEL_13:
    operator delete(v28[2]);
LABEL_14:
  HIBYTE(v28[2]) = 0;
  strcpy((char *)v28, "*IndoorEnv.IndoorEnvUp");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v30, (const std::string *)v28);
  RBX::Graphics::TextureManager::load((RBX::Graphics::TextureManager *)&v29, v9, up, 0, 55.0);
  v13 = v29;
  v29 = 0;
  v14 = this->texturesLoading[1].data.pn.pi_;
  this->texturesLoading[1] = v13;
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  v15 = (volatile signed __int32 *)v29.data.pn.pi_;
  if ( v29.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_24:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_25;
LABEL_86:
      operator delete(v31);
      if ( ((__int64)v28[0] & 1) == 0 )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_24;
  }
  operator delete(v33);
  if ( (v30[0] & 1) != 0 )
    goto LABEL_86;
LABEL_25:
  if ( ((__int64)v28[0] & 1) != 0 )
LABEL_26:
    operator delete(v28[2]);
LABEL_27:
  HIBYTE(v28[2]) = 0;
  strcpy((char *)v28, "*IndoorEnv.IndoorEnvBk");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v30, (const std::string *)v28);
  RBX::Graphics::TextureManager::load((RBX::Graphics::TextureManager *)&v29, v9, bk, 0, 55.0);
  v16 = v29;
  v29 = 0;
  v17 = this->texturesLoading[2].data.pn.pi_;
  this->texturesLoading[2] = v16;
  if ( v17 )
  {
    if ( !_InterlockedSub(&v17->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = (volatile signed __int32 *)v29.data.pn.pi_;
  if ( v29.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_37:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_38;
LABEL_90:
      operator delete(v31);
      if ( ((__int64)v28[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_39;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v33);
  if ( (v30[0] & 1) != 0 )
    goto LABEL_90;
LABEL_38:
  if ( ((__int64)v28[0] & 1) != 0 )
LABEL_39:
    operator delete(v28[2]);
LABEL_40:
  HIBYTE(v28[2]) = 0;
  strcpy((char *)v28, "*IndoorEnv.IndoorEnvLf");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v30, (const std::string *)v28);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v29,
    v9,
    *(const boost::shared_ptr<RBX::Graphics::Texture>_0 **)fallback,
    0,
    55.0);
  v19 = v29;
  v29 = 0;
  v20 = this->texturesLoading[3].data.pn.pi_;
  this->texturesLoading[3] = v19;
  if ( v20 )
  {
    if ( !_InterlockedSub(&v20->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = (volatile signed __int32 *)v29.data.pn.pi_;
  if ( v29.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_50:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_51;
LABEL_94:
      operator delete(v31);
      if ( ((__int64)v28[0] & 1) == 0 )
        goto LABEL_53;
      goto LABEL_52;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_50;
  }
  operator delete(v33);
  if ( (v30[0] & 1) != 0 )
    goto LABEL_94;
LABEL_51:
  if ( ((__int64)v28[0] & 1) != 0 )
LABEL_52:
    operator delete(v28[2]);
LABEL_53:
  HIBYTE(v28[2]) = 0;
  strcpy((char *)v28, "*IndoorEnv.IndoorEnvDn");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v30, (const std::string *)v28);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v29,
    v9,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)dn,
    0,
    55.0);
  v22 = v29;
  v29 = 0;
  v23 = this->texturesLoading[4].data.pn.pi_;
  this->texturesLoading[4] = v22;
  if ( v23 )
  {
    if ( !_InterlockedSub(&v23->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = (volatile signed __int32 *)v29.data.pn.pi_;
  if ( v29.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_63:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_64;
LABEL_98:
      operator delete(v31);
      if ( ((__int64)v28[0] & 1) == 0 )
        goto LABEL_66;
      goto LABEL_65;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_63;
  }
  operator delete(v33);
  if ( (v30[0] & 1) != 0 )
    goto LABEL_98;
LABEL_64:
  if ( ((__int64)v28[0] & 1) != 0 )
LABEL_65:
    operator delete(v28[2]);
LABEL_66:
  HIBYTE(v28[2]) = 0;
  strcpy((char *)v28, "*IndoorEnv.IndoorEnvFt");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v30, (const std::string *)v28);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v29,
    v9,
    *(const boost::shared_ptr<RBX::Graphics::Texture>_0 **)v36,
    0,
    55.0);
  v25 = v29;
  v29 = 0;
  v26 = this->texturesLoading[5].data.pn.pi_;
  this->texturesLoading[5] = v25;
  if ( v26 )
  {
    if ( !_InterlockedSub(&v26->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = (volatile signed __int32 *)v29.data.pn.pi_;
  if ( v29.data.pn.pi_ && !_InterlockedSub(&v29.data.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
    if ( !_InterlockedSub(v27 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
  }
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_76:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_77;
      goto LABEL_102;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_76;
  }
  operator delete(v33);
  if ( (v30[0] & 1) == 0 )
  {
LABEL_77:
    if ( ((__int64)v28[0] & 1) == 0 )
      return;
    goto LABEL_78;
  }
LABEL_102:
  operator delete(v31);
  if ( ((__int64)v28[0] & 1) == 0 )
    return;
LABEL_78:
  operator delete(v28[2]);
}


// Address: 0x20b92b0 | Name: _ZN3RBX8Graphics9IndoorEnvD2Ev
void __fastcall RBX::Graphics::IndoorEnv::~IndoorEnv(RBX::Graphics::IndoorEnv *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx

  pi = this->texturesLoading[5].data.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->texturesLoading[4].data.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->texturesLoading[3].data.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->texturesLoading[2].data.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->texturesLoading[1].data.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = this->texturesLoading[0].data.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = this->textures[5].data.pn.pi_;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = this->textures[4].data.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = this->textures[3].data.pn.pi_;
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = this->textures[2].data.pn.pi_;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = this->textures[1].data.pn.pi_;
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = this->textures[0].data.pn.pi_;
  if ( v12 && !_InterlockedSub(&v12->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
}


// Address: 0x20b98d0 | Name: _GLOBAL__sub_I_EnvMapPBR.cpp
void __cdecl GLOBAL__sub_I_EnvMapPBR_cpp()
{
  qword_2AD50B0 = (__int64)boost::system::generic_category();
  qword_2AD50B8 = (__int64)boost::system::generic_category();
  qword_2AD50C0 = (__int64)boost::system::system_category();
  xmmword_2AD50D0 = 0;
  qword_2AD50E0 = 0;
  qword_2AD50E0 = (__int64)operator new(0x30u);
  xmmword_2AD50D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD50E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD50D0, &dso_handle);
  dword_2AD50E8 = RBX::Memory::registerCategory("render/envmap", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2AD50F0 = FLog::RegisterLogGroup("RenderEnvMapPBR", &byte_2AD50EC, FastVarType::FASTVARTYPE_STATIC);
}


