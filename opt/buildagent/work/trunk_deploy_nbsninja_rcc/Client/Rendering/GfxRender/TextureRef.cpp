// Address: 0x1f98f30 | Name: _ZN3RBX8Graphics10TextureRef6futureERKN5boost10shared_ptrINS0_7TextureEEE
boost::shared_ptr<RBX::Graphics::TextureRef::Data> *__fastcall RBX::Graphics::TextureRef::future(
        boost::shared_ptr<RBX::Graphics::TextureRef::Data> *a1,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *fallback)
{
  void *v2; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v5; // r15

  v2 = operator new(0x28u);
  *((_OWORD *)v2 + 1) = 0;
  *(_OWORD *)v2 = 0;
  *((_QWORD *)v2 + 4) = 0;
  *((_DWORD *)v2 + 4) = 1;
  px = fallback->px;
  pi = fallback->pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v5 = (volatile signed __int32 *)*((_QWORD *)v2 + 1);
    *(_QWORD *)v2 = px;
    *((_QWORD *)v2 + 1) = pi;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
  }
  else
  {
    *(_QWORD *)v2 = px;
    *((_QWORD *)v2 + 1) = 0;
  }
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::shared_ptr<RBX::Graphics::TextureRef::Data>(
    a1,
    (RBX::Graphics::TextureRef::Data *)v2);
  return a1;
}


// Address: 0x1f98fd0 | Name: _ZN3RBX8Graphics10TextureRefC2EPNS1_4DataE
// attributes: thunk
void __fastcall RBX::Graphics::TextureRef::TextureRef(
        RBX::Graphics::TextureRef *this,
        RBX::Graphics::TextureRef::Data *data)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::shared_ptr<RBX::Graphics::TextureRef::Data>(&this->data, data);
}


// Address: 0x1f98fe0 | Name: _ZN3RBX8Graphics10TextureRefC2ERKN5boost10shared_ptrINS0_7TextureEEENS1_6StatusE
void __fastcall RBX::Graphics::TextureRef::TextureRef(
        RBX::Graphics::TextureRef *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture,
        RBX::Graphics::TextureRef::Status status)
{
  RBX::Graphics::TextureRef::Data *v4; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rcx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v6; // rax
  boost::detail::sp_counted_base *pi; // rdx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v9; // rcx

  v4 = (RBX::Graphics::TextureRef::Data *)operator new(0x28u);
  *(_OWORD *)&v4->status = 0;
  v4->texture = 0;
  *(_QWORD *)&v4->info.alpha = 0;
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::shared_ptr<RBX::Graphics::TextureRef::Data>(&this->data, v4);
  px = texture->px;
  v6 = this->data.px;
  if ( texture->px )
  {
    v6->status = status;
    pi = texture->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6->texture.px = px;
    v8 = (volatile signed __int32 *)v6->texture.pn.pi_;
    v6->texture.pn.pi_ = pi;
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    v9 = this->data.px;
    *(_QWORD *)&v9->info.width = *((_QWORD *)texture->px + 8);
    v9->info.avgColor = 0;
    v9->info.alpha = 1;
  }
  else
  {
    v6->status = RBX::Graphics::TextureRef::Status::Status_Null;
  }
}


// Address: 0x1f99090 | Name: _ZNK3RBX8Graphics10TextureRef5cloneEv
boost::shared_ptr<RBX::Graphics::TextureRef::Data> *__fastcall RBX::Graphics::TextureRef::clone(
        boost::shared_ptr<RBX::Graphics::TextureRef::Data> *a1,
        const RBX::Graphics::TextureRef *this)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rbx
  RBX::Graphics::TextureRef::Data *v3; // rax
  boost::detail::sp_counted_base *pi; // rcx

  px = this->data.px;
  if ( this->data.px )
  {
    v3 = (RBX::Graphics::TextureRef::Data *)operator new(0x28u);
    v3->texture.px = px->texture.px;
    pi = px->texture.pn.pi_;
    v3->texture.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v3->info.alpha = px->info.alpha;
    *(_OWORD *)&v3->status = *(_OWORD *)&px->status;
    boost::shared_ptr<RBX::Graphics::TextureRef::Data>::shared_ptr<RBX::Graphics::TextureRef::Data>(a1, v3);
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}


// Address: 0x1f990f0 | Name: _ZN3RBX8Graphics10TextureRef13updateAllRefsERKN5boost10shared_ptrINS0_7TextureEEE
void __fastcall RBX::Graphics::TextureRef::updateAllRefs(
        RBX::Graphics::TextureRef *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v3; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v5; // rbx
  _DWORD *v6; // rax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  char v9; // al
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v10; // rsi

  px = this->data.px;
  v3 = texture->px;
  pi = texture->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  px->texture.px = v3;
  v5 = (volatile signed __int32 *)px->texture.pn.pi_;
  px->texture.pn.pi_ = pi;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = texture->px;
  if ( texture->px )
  {
    v7 = v6[16];
    v8 = v6[17];
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = 0;
    v7 = 0;
  }
  v10 = this->data.px;
  v10->info.width = v7;
  v10->info.height = v8;
  v10->info.avgColor = 0;
  v10->info.alpha = v9;
}


// Address: 0x1f99180 | Name: _ZN3RBX8Graphics10TextureRef21updateAllRefsToLoadedERKN5boost10shared_ptrINS0_7TextureEEE
void __fastcall RBX::Graphics::TextureRef::updateAllRefsToLoaded(
        RBX::Graphics::TextureRef *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v3; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v6; // rcx

  px = this->data.px;
  this->data.px->status = RBX::Graphics::TextureRef::Status::Status_Loaded;
  v3 = texture->px;
  pi = texture->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  px->texture.px = v3;
  v5 = (volatile signed __int32 *)px->texture.pn.pi_;
  px->texture.pn.pi_ = pi;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = this->data.px;
  *(_QWORD *)&v6->info.width = *((_QWORD *)texture->px + 8);
  v6->info.avgColor = 0;
  v6->info.alpha = 1;
}


// Address: 0x1f99200 | Name: _ZN3RBX8Graphics10TextureRef21updateAllRefsToLoadedERKN5boost10shared_ptrINS0_7TextureEEERKNS0_9ImageInfoE
void __fastcall RBX::Graphics::TextureRef::updateAllRefsToLoaded(
        RBX::Graphics::TextureRef *this,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture,
        const RBX::Graphics::ImageInfo *info)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v5; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v8; // rax
  __int64 v9; // rcx

  px = this->data.px;
  this->data.px->status = RBX::Graphics::TextureRef::Status::Status_Loaded;
  v5 = texture->px;
  pi = texture->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  px->texture.px = v5;
  v7 = (volatile signed __int32 *)px->texture.pn.pi_;
  px->texture.pn.pi_ = pi;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = this->data.px;
  v9 = *(_QWORD *)&info->width;
  *(_QWORD *)((char *)&v8->info.height + 1) = *(_QWORD *)((char *)&info->height + 1);
  *(_QWORD *)&v8->info.width = v9;
}


// Address: 0x1f99480 | Name: _GLOBAL__sub_I_TextureRef.cpp
void __cdecl GLOBAL__sub_I_TextureRef_cpp()
{
  qword_2AB8310 = (__int64)boost::system::generic_category();
  qword_2AB8318 = (__int64)boost::system::generic_category();
  qword_2AB8320 = (__int64)boost::system::system_category();
  xmmword_2AB8328 = 0;
  __cxa_atexit((void (*)(void *))boost::shared_ptr<RBX::Graphics::Texture>::~shared_ptr, &xmmword_2AB8328, &dso_handle);
  *(__int64 *)((char *)&qword_2AB8338 + 5) = 0;
  qword_2AB8338 = 0;
}


