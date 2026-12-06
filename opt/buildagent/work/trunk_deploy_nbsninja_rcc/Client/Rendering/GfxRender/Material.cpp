// Address: 0x2008ca0 | Name: _ZN3RBX8Graphics9TechniqueC2ERKN5boost10shared_ptrINS0_13ShaderProgramEEEjNS0_11RenderQueue4PassE
void __fastcall RBX::Graphics::Technique::Technique(
        RBX::Graphics::Technique *this,
        const boost::shared_ptr<RBX::Graphics::ShaderProgram> *program,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass)
{
  boost::detail::sp_counted_base *pi; // rax

  *(_DWORD *)this = lodIndex;
  *((_DWORD *)this + 1) = pass;
  *((_QWORD *)this + 1) = 1;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 2;
  *((_BYTE *)this + 24) = 1;
  *(_QWORD *)((char *)this + 44) = 0x100000000LL;
  *(_OWORD *)((char *)this + 28) = xmmword_3EAC90;
  *((_QWORD *)this + 7) = program->px;
  pi = program->pn.pi_;
  *((_QWORD *)this + 8) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 17) = 0;
}


// Address: 0x2008d10 | Name: _ZN3RBX8Graphics9Technique18setRasterizerStateERKNS0_15RasterizerStateE
void __fastcall RBX::Graphics::Technique::setRasterizerState(
        RBX::Graphics::Technique *this,
        const RBX::Graphics::RasterizerState *state)
{
  *(RBX::Graphics::RasterizerState *)((char *)this + 8) = *state;
}


// Address: 0x2008d20 | Name: _ZN3RBX8Graphics9Technique13setDepthStateERKNS0_10DepthStateE
void __fastcall RBX::Graphics::Technique::setDepthState(
        RBX::Graphics::Technique *this,
        const RBX::Graphics::DepthState *state)
{
  *(RBX::Graphics::DepthState *)((char *)this + 20) = *state;
}


// Address: 0x2008d30 | Name: _ZN3RBX8Graphics9Technique13setBlendStateERKNS0_10BlendStateE
void __fastcall RBX::Graphics::Technique::setBlendState(
        RBX::Graphics::Technique *this,
        const RBX::Graphics::BlendState *state)
{
  *(RBX::Graphics::BlendState *)((char *)this + 32) = *state;
}


// Address: 0x2008d40 | Name: _ZN3RBX8Graphics9Technique10setTextureEjRKNS0_10TextureRefERKNS0_12SamplerStateE
void __fastcall RBX::Graphics::Technique::setTexture(
        RBX::Graphics::Technique *this,
        unsigned int slot,
        const RBX::Graphics::TextureRef *texture,
        const RBX::Graphics::SamplerState *state)
{
  std::vector<RBX::Graphics::Technique::TextureUnit> *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 i; // r14
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  boost::detail::sp_counted_base *v16; // r12
  __int64 v17; // r14
  __int64 v18; // rbp
  volatile signed __int32 *v19; // rbx
  __int64 v20; // [rsp+8h] [rbp-60h]
  std::__vector_base<RBX::Graphics::Technique::TextureUnit>::value_type __x; // [rsp+10h] [rbp-58h] BYREF
  std::vector<RBX::Graphics::Technique::TextureUnit> *v22; // [rsp+30h] [rbp-38h]

  v7 = (RBX::Graphics::Technique *)((char *)this + 72);
  v8 = *((_QWORD *)this + 9);
  v9 = *((_QWORD *)this + 10);
  v10 = (v9 - v8) >> 5;
  v20 = slot;
  if ( v10 <= slot )
  {
    v11 = slot + 1;
    memset(&__x, 0, sizeof(__x));
    v22 = v7;
    if ( v10 >= v11 )
    {
      if ( v10 > v11 )
      {
        for ( i = 32 * v11 + v8; i != v9; v9 -= 32 )
        {
          v13 = *(volatile signed __int32 **)(v9 - 24);
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
        }
        *((_QWORD *)this + 10) = i;
      }
    }
    else
    {
      std::vector<RBX::Graphics::Technique::TextureUnit>::__append(v7, v11 - v10, &__x);
    }
    pi = __x.texture.data.pn.pi_;
    if ( __x.texture.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.texture.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v7 = v22;
  }
  px = texture->data.px;
  v16 = texture->data.pn.pi_;
  if ( v16 )
  {
    _InterlockedAdd(&v16->use_count_, 1u);
    __x.texture = (RBX::Graphics::TextureRef)*state;
    v17 = *(_QWORD *)v7;
    _InterlockedAdd(&v16->use_count_, 1u);
  }
  else
  {
    __x.texture = (RBX::Graphics::TextureRef)*state;
    v17 = *(_QWORD *)v7;
  }
  v18 = 32 * v20;
  *(_QWORD *)(v17 + v18) = px;
  v19 = *(volatile signed __int32 **)(v17 + 32 * v20 + 8);
  *(_QWORD *)(v17 + v18 + 8) = v16;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  *(RBX::Graphics::TextureRef *)(v17 + v18 + 16) = __x.texture;
  if ( v16 && !_InterlockedSub(&v16->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
    if ( !_InterlockedSub(&v16->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
  }
}


// Address: 0x2008f40 | Name: _ZN3RBX8Graphics9Technique9setBufferEjRKN5boost10shared_ptrINS0_6BufferEEE
void __fastcall RBX::Graphics::Technique::setBuffer(
        RBX::Graphics::Technique *this,
        unsigned int slot,
        const boost::shared_ptr<RBX::Graphics::Buffer>_0 *buffer)
{
  __int64 v4; // r13
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  __int64 i; // r14
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rdx
  boost::shared_ptr<RBX::Graphics::Buffer>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // rsi
  volatile signed __int32 *v16; // rbx

  v4 = slot;
  v5 = (__int64 *)((char *)this + 96);
  v6 = *((_QWORD *)this + 12);
  v7 = *((_QWORD *)this + 13);
  v8 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v6) >> 3);
  if ( v8 <= slot )
  {
    v9 = slot + 1;
    if ( v8 >= v9 )
    {
      if ( v8 > v9 )
      {
        for ( i = v6 + 24 * v9; i != v7; v7 -= 24 )
        {
          v11 = *(volatile signed __int32 **)(v7 - 8);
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
        *((_QWORD *)this + 13) = i;
        v5 = (__int64 *)((char *)this + 96);
      }
    }
    else
    {
      std::vector<RBX::Graphics::Technique::BufferSlot>::__append(
        (RBX::Graphics::Technique *)((char *)this + 96),
        v9 - v8);
    }
  }
  v12 = *v5;
  v13 = (_QWORD *)(*v5 + 24 * v4 + 8);
  px = buffer->px;
  pi = buffer->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *v13 = px;
  v16 = *(volatile signed __int32 **)(v12 + 24 * v4 + 16);
  *(_QWORD *)(v12 + 24 * v4 + 16) = pi;
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x2009070 | Name: _ZN3RBX8Graphics9Technique12setConstantsEjPKvj
void __fastcall RBX::Graphics::Technique::setConstants(
        RBX::Graphics::Technique *this,
        unsigned int slot,
        const void *data,
        unsigned int size)
{
  size_t v4; // rbp
  const void *v5; // r15
  __int64 v6; // r13
  _QWORD *v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 i; // r15
  volatile signed __int32 *v13; // rbp
  unsigned int *v14; // r14
  _DWORD *v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  int v19; // [rsp+Ch] [rbp-3Ch]

  LODWORD(v4) = size;
  v5 = data;
  v6 = slot;
  v7 = (_QWORD *)((char *)this + 96);
  v8 = *((_QWORD *)this + 12);
  v9 = *((_QWORD *)this + 13);
  v10 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3);
  if ( v10 <= slot )
  {
    v11 = slot + 1;
    if ( v10 >= v11 )
    {
      if ( v10 > v11 )
      {
        v19 = v4;
        for ( i = v8 + 24 * v11; i != v9; v9 -= 24 )
        {
          v13 = *(volatile signed __int32 **)(v9 - 8);
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
        }
        *((_QWORD *)this + 13) = i;
        v5 = data;
        LODWORD(v4) = v19;
      }
    }
    else
    {
      std::vector<RBX::Graphics::Technique::BufferSlot>::__append(
        (RBX::Graphics::Technique *)((char *)this + 96),
        v11 - v10);
    }
  }
  v14 = (unsigned int *)(*v7 + 24 * v6);
  if ( v14[1] )
  {
    v4 = (unsigned int)v4;
  }
  else
  {
    v15 = (_DWORD *)(*v7 + 24 * v6 + 4);
    v16 = *((_QWORD *)this + 15);
    v17 = *((_QWORD *)this + 16) - v16;
    *v14 = v17;
    *v15 = v4;
    v4 = (unsigned int)v4;
    v18 = v17 + (unsigned int)v4;
    if ( v17 >= v18 )
    {
      if ( v17 > v18 )
        *((_QWORD *)this + 16) = v18 + v16;
    }
    else
    {
      std::vector<char>::__append((RBX::Graphics::Technique *)((char *)this + 120), (unsigned int)v4);
    }
  }
  memcpy((void *)(*((_QWORD *)this + 15) + *v14), v5, v4);
}


// Address: 0x20091c0 | Name: _ZNK3RBX8Graphics9Technique5applyEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::Technique::apply(
        const RBX::Graphics::Technique *this,
        RBX::Graphics::DeviceContext *context)
{
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, char *, char *, char *))context->_vptr$DeviceContext + 15))(
    context,
    (char *)this + 8,
    (char *)this + 32,
    (char *)this + 20);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD))context->_vptr$DeviceContext + 9))(
    context,
    *((_QWORD *)this + 7));
  RBX::Graphics::Technique::bindResources(this, context);
}


// Address: 0x2009200 | Name: _ZNK3RBX8Graphics9Technique13bindResourcesEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::Technique::bindResources(
        const RBX::Graphics::Technique *this,
        RBX::Graphics::DeviceContext *context)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  int v4; // r12d
  unsigned __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r12d
  unsigned __int64 v10; // rbx
  __int64 v11; // rbp
  __int128 *v12; // rdx
  __int64 v13; // rdx

  v2 = *((_QWORD *)this + 7);
  v3 = *((_QWORD *)this + 12);
  if ( *((_QWORD *)this + 13) != v3 )
  {
    v4 = *(_DWORD *)(v2 + 104);
    v5 = 0;
    v6 = 8;
    do
    {
      if ( _bittest(&v4, v5) )
      {
        if ( *(_DWORD *)(v3 + v6 - 4) )
        {
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD))context->_vptr$DeviceContext + 12))(
            context,
            (unsigned int)v5,
            *((_QWORD *)this + 15) + *(unsigned int *)(v3 + v6 - 8));
        }
        else if ( *(_QWORD *)(v3 + v6) )
        {
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD))context->_vptr$DeviceContext + 10))(
            context,
            (unsigned int)v5);
        }
      }
      ++v5;
      v3 = *((_QWORD *)this + 12);
      v6 += 24;
    }
    while ( v5 < 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 13) - v3) >> 3) );
    v2 = *((_QWORD *)this + 7);
  }
  v7 = *((_QWORD *)this + 9);
  v8 = *((_QWORD *)this + 10);
  if ( v8 != v7 )
  {
    v9 = *(_DWORD *)(v2 + 108);
    v10 = 0;
    v11 = 16;
    do
    {
      v12 = *(__int128 **)(v7 + v11 - 16);
      if ( !v12 )
        v12 = &xmmword_2AB8328;
      v13 = *(_QWORD *)v12;
      if ( v13 )
      {
        if ( _bittest(&v9, v10) )
        {
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, __int64))context->_vptr$DeviceContext
           + 13))(
            context,
            (unsigned int)v10,
            v13,
            v11 + v7);
          v7 = *((_QWORD *)this + 9);
          v8 = *((_QWORD *)this + 10);
        }
      }
      ++v10;
      v11 += 32;
    }
    while ( v10 < (v8 - v7) >> 5 );
  }
}


// Address: 0x2009370 | Name: _ZNK3RBX8Graphics9Technique10getTextureEj
const RBX::Graphics::TextureRef *__fastcall RBX::Graphics::Technique::getTexture(
        const RBX::Graphics::Technique *this,
        unsigned int slot)
{
  __int64 v2; // rbx
  const RBX::Graphics::TextureRef *v3; // rbx

  v2 = *((_QWORD *)this + 9);
  if ( (*((_QWORD *)this + 10) - v2) >> 5 > (unsigned __int64)slot )
    return (const RBX::Graphics::TextureRef *)(32LL * slot + v2);
  v3 = &stru_2ABA230;
  if ( !(_BYTE)byte_2ABA240 && __cxa_guard_acquire(&byte_2ABA240) )
  {
    stru_2ABA230 = 0;
    v3 = &stru_2ABA230;
    __cxa_atexit((void (*)(void *))RBX::Graphics::TextureRef::~TextureRef, (void *)&stru_2ABA230, &dso_handle);
    __cxa_guard_release(&byte_2ABA240);
  }
  return v3;
}


// Address: 0x20093f0 | Name: _ZN3RBX8Graphics9Technique13selectVariantENS_18LightingTechnologyE
RBX::Graphics::RenderMaterialVariantType __fastcall RBX::Graphics::Technique::selectVariant(
        RBX::LightingTechnology_0 tech)
{
  return RBX::Lighting::isShadowmap(tech);
}


// Address: 0x2009400 | Name: _ZN3RBX8Graphics8MaterialC2Ev
void __fastcall RBX::Graphics::Material::Material(RBX::Graphics::Material *this)
{
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 12) = 0;
}


// Address: 0x2009420 | Name: _ZN3RBX8Graphics8Material12addTechniqueERKNS0_9TechniqueENS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::Material::addTechnique(
        RBX::Graphics::Material *this,
        const RBX::Graphics::Technique *technique,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  RBX::Graphics::Technique **v3; // rbx

  if ( *((_QWORD *)this + 3 * (unsigned int)variant + 1) == *((_QWORD *)this + 3 * (unsigned int)variant + 2) )
  {
    std::vector<RBX::Graphics::Technique>::__push_back_slow_path<RBX::Graphics::Technique const&>(
      (RBX::Graphics::Material *)((char *)this + 24 * (unsigned int)variant),
      technique);
  }
  else
  {
    v3 = (RBX::Graphics::Technique **)((char *)this + 24 * (unsigned int)variant + 8);
    RBX::Graphics::Technique::Technique(*v3, technique);
    *v3 = (RBX::Graphics::Technique *)((char *)*v3 + 144);
  }
}


// Address: 0x2009460 | Name: _ZN3RBX8Graphics8Material19removeAllTechniquesEv
void __fastcall RBX::Graphics::Material::removeAllTechniques(RBX::Graphics::Material *this)
{
  RBX::Graphics::Technique *v1; // r15
  RBX::Graphics::Technique *v2; // rbx
  RBX::Graphics::Technique *v3; // r15
  RBX::Graphics::Technique *i; // rbx

  v1 = *(RBX::Graphics::Technique **)this;
  v2 = (RBX::Graphics::Technique *)*((_QWORD *)this + 1);
  if ( v2 != *(RBX::Graphics::Technique **)this )
  {
    do
    {
      v2 = (RBX::Graphics::Technique *)((char *)v2 - 144);
      RBX::Graphics::Technique::~Technique(v2);
    }
    while ( v1 != v2 );
  }
  *((_QWORD *)this + 1) = v1;
  v3 = (RBX::Graphics::Technique *)*((_QWORD *)this + 3);
  for ( i = (RBX::Graphics::Technique *)*((_QWORD *)this + 4); v3 != i; RBX::Graphics::Technique::~Technique(i) )
    i = (RBX::Graphics::Technique *)((char *)i - 144);
  *((_QWORD *)this + 4) = v3;
}


// Address: 0x20094d0 | Name: _ZNK3RBX8Graphics8Material16getBestTechniqueEjNS0_11RenderQueue4PassENS0_25RenderMaterialVariantTypeE
const RBX::Graphics::Technique *__fastcall RBX::Graphics::Material::getBestTechnique(
        const RBX::Graphics::Material *this,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  unsigned int *v4; // r8
  __int64 v5; // rax
  const RBX::Graphics::Technique *result; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  unsigned int *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdi

  v4 = (unsigned int *)*((_QWORD *)this + 3 * (unsigned int)variant);
  v5 = *((_QWORD *)this + 3 * (unsigned int)variant + 1) - (_QWORD)v4;
  if ( v5 )
  {
    v7 = 0x8E38E38E38E38E39LL * (v5 >> 4);
    v8 = 0;
    result = 0;
    do
    {
      if ( v4[1] == pass )
      {
        if ( *v4 >= lodIndex )
          return (const RBX::Graphics::Technique *)v4;
        if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_BASE )
          result = (const RBX::Graphics::Technique *)v4;
      }
      ++v8;
      v4 += 36;
    }
    while ( v8 < v7 );
    if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_BASE )
      return result;
  }
  else
  {
    result = 0;
    if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_BASE )
      return result;
  }
  if ( !result )
  {
    v9 = *(unsigned int **)this;
    v10 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( v10 )
    {
      v11 = 0x8E38E38E38E38E39LL * (v10 >> 4);
      v12 = 0;
      result = 0;
      while ( 1 )
      {
        if ( v9[1] == pass )
        {
          result = (const RBX::Graphics::Technique *)v9;
          if ( *v9 >= lodIndex )
            break;
        }
        ++v12;
        v9 += 36;
        if ( v12 >= v11 )
          return result;
      }
      return (const RBX::Graphics::Technique *)v9;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x2009590 | Name: _ZNK3RBX8Graphics8Material24getBestTechniqueInternalEjNS0_11RenderQueue4PassENS0_25RenderMaterialVariantTypeE
const RBX::Graphics::Technique *__fastcall RBX::Graphics::Material::getBestTechniqueInternal(
        const RBX::Graphics::Material *this,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  unsigned int *v4; // r8
  __int64 v5; // rax
  const RBX::Graphics::Technique *result; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rdi

  v4 = (unsigned int *)*((_QWORD *)this + 3 * (unsigned int)variant);
  v5 = *((_QWORD *)this + 3 * (unsigned int)variant + 1) - (_QWORD)v4;
  if ( !v5 )
    return 0;
  v7 = 0x8E38E38E38E38E39LL * (v5 >> 4);
  v8 = 0;
  result = 0;
  while ( v4[1] != pass )
  {
LABEL_8:
    ++v8;
    v4 += 36;
    if ( v8 >= v7 )
      return result;
  }
  if ( *v4 < lodIndex )
  {
    if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_BASE )
      result = (const RBX::Graphics::Technique *)v4;
    goto LABEL_8;
  }
  return (const RBX::Graphics::Technique *)v4;
}


// Address: 0x200a4f0 | Name: _GLOBAL__sub_I_Material.cpp
void __cdecl GLOBAL__sub_I_Material_cpp()
{
  qword_2ABA218 = (__int64)boost::system::generic_category();
  qword_2ABA220 = (__int64)boost::system::generic_category();
  qword_2ABA228 = (__int64)boost::system::system_category();
}


