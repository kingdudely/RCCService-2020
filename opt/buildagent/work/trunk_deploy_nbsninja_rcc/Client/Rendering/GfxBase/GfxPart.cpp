// Address: 0x1fc72e0 | Name: _ZN3RBX10GfxBindingD0Ev
void __fastcall RBX::GfxBinding::~GfxBinding(RBX::GfxBinding *this)
{
  RBX::GfxBinding::~GfxBinding(this);
  operator delete(this);
}


// Address: 0x1fc7300 | Name: _ZN3RBX10GfxBinding14bindPropertiesERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::GfxBinding::bindProperties(
        RBX::GfxBinding *this,
        const boost::shared_ptr<RBX::PartInstance>_0 *part)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbx
  boost::shared_ptr<RBX::PartInstance>::element_type *v5; // rsi
  rbx::signals::slot_base **v6; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v8; // rdi
  const boost::shared_ptr<RBX::Instance>_0 **v9; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance>_0 *v11; // rbx
  const boost::shared_ptr<RBX::Instance>_0 *v12; // r12
  rbx::signals::connection __x; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GfxBinding,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::GfxBinding *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( part->px )
  {
    px = part->px;
    px->cookie = RBX::PartCookie::compute(part->px);
    v5 = part->px;
  }
  else
  {
    v5 = 0;
  }
  function.f_ = (boost::_mfi::mf2<void,RBX::GfxBinding,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::GfxBinding::onCombinedSignal;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GfxBinding,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::GfxBinding*>,boost::arg<1>,boost::arg<2>>>>(
    &v5->combinedSignal,
    &function);
  v6 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
  if ( (unsigned __int64)v6 >= *((_QWORD *)this + 5) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::GfxBinding *)((char *)this + 24),
      &__x);
  }
  else
  {
    *v6 = 0;
    p = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
    {
      *v6 = __x.weak_slot.p_;
      _InterlockedAdd(&p->weak.v, 1u);
      v6 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 4) = v6 + 1;
  }
  v8 = __x.weak_slot.p_;
  if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
    operator delete(v8);
  v9 = (const boost::shared_ptr<RBX::Instance>_0 **)part->px->children.object.px;
  if ( v9 )
  {
    pi = part->px->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v11 = *v9;
    v12 = v9[1];
    if ( *v9 != v12 )
    {
      do
        RBX::GfxBinding::onChildAdded(this, v11++);
      while ( v12 != v11 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1fc7490 | Name: _ZN3RBX10GfxBinding16onCombinedSignalENS_8Instance18CombinedSignalTypeEPKNS1_19ICombinedSignalDataE
void __fastcall RBX::GfxBinding::onCombinedSignal(
        RBX::GfxBinding *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  switch ( type )
  {
    case RBX::Instance::CombinedSignalType::CHILD_ADDED:
      RBX::GfxBinding::onChildAdded(this, (const boost::shared_ptr<RBX::Instance>_0 *)&data[1]);
      break;
    case RBX::Instance::CombinedSignalType::CHILD_REMOVED:
      RBX::GfxBinding::onChildRemoved(this, (const boost::shared_ptr<RBX::Instance>_0 *)&data[1]);
      break;
    case RBX::Instance::CombinedSignalType::PROPERTY_CHANGED:
      RBX::GfxBinding::onPropertyChanged(
        this,
        (const RBX::Reflection::PropertyDescriptor *)data[1]._vptr$ICombinedSignalData);
      break;
    case RBX::Instance::CombinedSignalType::OUTFIT_CHANGED:
      (*(void (__fastcall **)(RBX::GfxBinding *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 24LL))(
        this,
        type,
        data);
      break;
    case RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED:
      (*(void (__fastcall **)(RBX::GfxBinding *, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 112LL))(
        this,
        data + 1);
      break;
    case RBX::Instance::CombinedSignalType::HUMANOID_CHANGED:
      (*(void (__fastcall **)(RBX::GfxBinding *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 104LL))(
        this,
        type,
        data);
      break;
    default:
      return;
  }
}


// Address: 0x1fc74f0 | Name: _ZN3RBX10GfxBinding12onChildAddedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GfxBinding::onChildAdded(RBX::GfxBinding *this, const boost::shared_ptr<RBX::Instance>_0 *child)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r12
  RBX::Reflection::ClassDescriptor *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rbx
  const RBX::Reflection::ClassDescriptor *v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rbx
  const RBX::Reflection::ClassDescriptor *v13; // r15
  RBX::Reflection::ClassDescriptor *v14; // rax
  rbx::signals::slot_base **v15; // rax
  rbx::signals::slot_base *v16; // rcx
  rbx::signals::slot_base *p; // rdi
  __int64 v18; // rbx
  rbx::signals::slot_base **v19; // rax
  rbx::signals::slot_base *v20; // rcx
  rbx::signals::slot_base *v21; // rdi
  __int64 v22; // rbx
  rbx::signals::connection __x; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxBinding>,boost::_bi::list1<boost::_bi::value<RBX::GfxBinding *> > > function; // [rsp+10h] [rbp-38h] BYREF

  px = child->px;
  if ( !child->px )
    return;
  descriptor = px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    function.f_ = (boost::_mfi::mf0<void,RBX::GfxBinding>)(unsigned __int64)RBX::GfxBinding::onSpecialShapeChangedEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxBinding>,boost::_bi::list1<boost::_bi::value<RBX::GfxBinding*>>>>(
      &px->propertyChangedSignal,
      &function);
    v15 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
    if ( (unsigned __int64)v15 >= *((_QWORD *)this + 5) )
    {
LABEL_16:
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::GfxBinding *)((char *)this + 24),
        &__x);
LABEL_17:
      p = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      v18 = *((_QWORD *)this + 1);
      if ( v18 )
        *(_DWORD *)(v18 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 80LL))(this);
      return;
    }
LABEL_12:
    *v15 = 0;
    v16 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
    {
      *v15 = __x.weak_slot.p_;
      _InterlockedAdd(&v16->weak.v, 1u);
      v15 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 4) = v15 + 1;
    goto LABEL_17;
  }
  v6 = child->px;
  if ( !child->px )
    return;
  v7 = v6->descriptor;
  v8 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8 + 364) )
  {
    function.f_ = (boost::_mfi::mf0<void,RBX::GfxBinding>)(unsigned __int64)RBX::GfxBinding::onTexturePropertyChanged;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GfxBinding,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::GfxBinding*>,boost::arg<1>>>>(
      &v6->propertyChangedSignal,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GfxBinding,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::GfxBinding *>,boost::arg<1> > > *)&function);
    v19 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
    if ( (unsigned __int64)v19 < *((_QWORD *)this + 5) )
    {
LABEL_26:
      *v19 = 0;
      v20 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v19 = __x.weak_slot.p_;
        _InterlockedAdd(&v20->weak.v, 1u);
        v19 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
      }
      *((_QWORD *)this + 4) = v19 + 1;
      goto LABEL_30;
    }
  }
  else
  {
    v9 = child->px;
    if ( !child->px )
      return;
    v10 = v9->descriptor;
    v11 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11
                                                                                             + 364) )
    {
      v12 = child->px;
      if ( !child->px )
        return;
      v13 = v12->descriptor;
      v14 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14
                                                                                               + 364) )
        return;
      function.f_ = (boost::_mfi::mf0<void,RBX::GfxBinding>)(unsigned __int64)RBX::GfxBinding::onSpecialShapeChangedEx;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxBinding>,boost::_bi::list1<boost::_bi::value<RBX::GfxBinding*>>>>(
        &v12->propertyChangedSignal,
        &function);
      v15 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
      if ( (unsigned __int64)v15 >= *((_QWORD *)this + 5) )
        goto LABEL_16;
      goto LABEL_12;
    }
    function.f_ = (boost::_mfi::mf0<void,RBX::GfxBinding>)(unsigned __int64)RBX::GfxBinding::onDecalPropertyChanged;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GfxBinding,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::GfxBinding*>,boost::arg<1>>>>(
      &v9->propertyChangedSignal,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GfxBinding,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::GfxBinding *>,boost::arg<1> > > *)&function);
    v19 = (rbx::signals::slot_base **)*((_QWORD *)this + 4);
    if ( (unsigned __int64)v19 < *((_QWORD *)this + 5) )
      goto LABEL_26;
  }
  std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
    (RBX::GfxBinding *)((char *)this + 24),
    &__x);
LABEL_30:
  v21 = __x.weak_slot.p_;
  if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
    operator delete(v21);
  v22 = *((_QWORD *)this + 1);
  if ( v22 )
    *(_DWORD *)(v22 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc7800 | Name: _ZN3RBX10GfxBinding7zombifyEv
void __fastcall RBX::GfxBinding::zombify(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 128LL))(this);
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc7820 | Name: _ZN3RBX10GfxBinding6unbindEv
void __fastcall RBX::GfxBinding::unbind(RBX::GfxBinding *this)
{
  __int64 v2; // rax
  __int64 v3; // r13
  __int64 v4; // r15
  __int64 v5; // r12
  unsigned __int64 v6; // rbx
  volatile signed __int32 *v7; // rdi

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    *(_QWORD *)(v2 + 240) = 0;
  v3 = *((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 4);
  if ( v4 != v3 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)(v5 + v3));
      ++v6;
      v3 = *((_QWORD *)this + 3);
      v4 = *((_QWORD *)this + 4);
      v5 += 8;
    }
    while ( v6 < (v4 - v3) >> 3 );
  }
  while ( v3 != v4 )
  {
    v7 = *(volatile signed __int32 **)(v4 - 8);
    v4 -= 8;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 1, 1u) )
        operator delete((void *)v7);
    }
  }
  *((_QWORD *)this + 4) = v3;
}


// Address: 0x1fc78d0 | Name: _ZN3RBX10GfxBinding23onSpecialShapeChangedExEv
void __fastcall RBX::GfxBinding::onSpecialShapeChangedEx(RBX::GfxBinding *this)
{
  __int64 v1; // r14

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 80LL))(this);
}


// Address: 0x1fc7900 | Name: _ZN3RBX10GfxBinding24onTexturePropertyChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GfxBinding::onTexturePropertyChanged(
        RBX::GfxBinding *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *); // rax
  const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *v4; // rsi

  if ( descriptor == &RBX::FaceInstance::prop_Face || descriptor == &RBX::Decal::prop_Texture )
  {
    v2 = *((_QWORD *)this + 1);
    if ( v2 )
      *(_DWORD *)(v2 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
    goto LABEL_13;
  }
  if ( descriptor == &RBX::DecalTexture::prop_StudsPerTileU )
  {
    v3 = *(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *))(*(_QWORD *)this + 120LL);
    v4 = &RBX::DecalTexture::prop_StudsPerTileU;
LABEL_19:
    v3(this, v4);
    return;
  }
  if ( descriptor == &RBX::DecalTexture::prop_StudsPerTileV )
  {
    v3 = *(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *))(*(_QWORD *)this + 120LL);
    v4 = &RBX::DecalTexture::prop_StudsPerTileV;
    goto LABEL_19;
  }
  if ( descriptor == &RBX::DecalTexture::prop_OffsetStudsU )
  {
    v3 = *(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *))(*(_QWORD *)this + 120LL);
    v4 = &RBX::DecalTexture::prop_OffsetStudsU;
    goto LABEL_19;
  }
  if ( descriptor == &RBX::DecalTexture::prop_OffsetStudsV )
  {
    v3 = *(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *))(*(_QWORD *)this + 120LL);
    v4 = &RBX::DecalTexture::prop_OffsetStudsV;
    goto LABEL_19;
  }
  if ( descriptor == &RBX::Decal::prop_Transparency || descriptor == &RBX::Decal::prop_LocalTransparencyModifier )
  {
LABEL_13:
    (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
    return;
  }
  if ( descriptor == &RBX::Decal::prop_Color3 )
  {
    v3 = *(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *))(*(_QWORD *)this + 120LL);
    v4 = (const RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *)&RBX::Decal::prop_Color3;
    goto LABEL_19;
  }
}


// Address: 0x1fc79f0 | Name: _ZN3RBX10GfxBinding22onDecalPropertyChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GfxBinding::onDecalPropertyChanged(
        RBX::GfxBinding *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  __int64 v2; // r14

  if ( descriptor == &RBX::FaceInstance::prop_Face || descriptor == &RBX::Decal::prop_Texture )
  {
    v2 = *((_QWORD *)this + 1);
    if ( v2 )
      *(_DWORD *)(v2 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
    goto LABEL_9;
  }
  if ( descriptor == &RBX::Decal::prop_Transparency || descriptor == &RBX::Decal::prop_LocalTransparencyModifier )
  {
LABEL_9:
    (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
    return;
  }
  if ( descriptor == &RBX::Decal::prop_Color3 )
    (*(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropDescriptor<RBX::Decal,G3D::Color3> *))(*(_QWORD *)this + 120LL))(
      this,
      &RBX::Decal::prop_Color3);
}


// Address: 0x1fc7a70 | Name: _ZN3RBX10GfxBinding14onChildRemovedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GfxBinding::onChildRemoved(RBX::GfxBinding *this, const boost::shared_ptr<RBX::Instance>_0 *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbx
  RBX::Reflection::ClassDescriptor *v5; // rax
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx

  if ( child->px )
  {
    descriptor = child->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = *((_QWORD *)this + 1);
      if ( v8 )
        *(_DWORD *)(v8 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 80LL))(this);
    }
    else if ( child->px )
    {
      v4 = child->px->descriptor;
      v5 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                              + 364)
        || child->px
        && (v6 = child->px->descriptor,
            v7 = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                               + 364)) )
      {
        v9 = *((_QWORD *)this + 1);
        if ( v9 )
          *(_DWORD *)(v9 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
        (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
      }
    }
  }
}


// Address: 0x1fc7b60 | Name: _ZN3RBX10GfxBinding13isInWorkspaceEPNS_8InstanceE
bool __fastcall RBX::GfxBinding::isInWorkspace(RBX::Instance *part)
{
  RBX::Instance *v1; // r14
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax
  RBX::Instance *i; // r15
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  v1 = part;
  v2 = part;
  while ( 1 )
  {
    v2 = v2->parent;
    if ( !v2 )
      break;
    descriptor = v2->descriptor;
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return v4;
  }
  if ( !part )
    return 0;
  parent = part->parent;
  for ( i = part; parent; parent = parent->parent )
    i = parent;
  v8 = i->descriptor;
  v4 = 0;
  v9 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
    return v4;
  px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)i)->px;
  if ( !px )
    return 0;
  while ( 1 )
  {
    v1 = v1->parent;
    if ( v1 == px )
      break;
    if ( !v1 )
      return 0;
  }
  return 1;
}


// Address: 0x1fc7c40 | Name: _ZN3RBX10GfxBinding17onAncestorChangedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GfxBinding::onAncestorChanged(
        RBX::GfxBinding *this,
        const boost::shared_ptr<RBX::Instance>_0 *ancestor)
{
  RBX::Instance *v3; // rdi
  __int64 v4; // r14

  v3 = (RBX::Instance *)*((_QWORD *)this + 1);
  if ( !v3 )
    goto LABEL_5;
  if ( RBX::GfxBinding::isInWorkspace(v3) )
  {
    v4 = *((_QWORD *)this + 1);
    if ( v4 )
      *(_DWORD *)(v4 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
LABEL_5:
    (*(void (__fastcall **)(RBX::GfxBinding *, const boost::shared_ptr<RBX::Instance>_0 *))(*(_QWORD *)this + 24LL))(
      this,
      ancestor);
    return;
  }
  (*(void (__fastcall **)(RBX::GfxBinding *, const boost::shared_ptr<RBX::Instance>_0 *))(*(_QWORD *)this + 16LL))(
    this,
    ancestor);
}


// Address: 0x1fc7ca0 | Name: _ZN3RBX10GfxBinding17onPropertyChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GfxBinding::onPropertyChanged(
        RBX::GfxBinding *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  if ( descriptor == &stru_2A5DB78 )
  {
    (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 48LL))(this);
    return;
  }
  if ( descriptor != &stru_2A5EC38 )
  {
    if ( descriptor == &stru_2A5E640 )
    {
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 56LL))(this);
      return;
    }
    if ( descriptor == &stru_2A5EA70 || descriptor == &stru_2A5EB30 )
    {
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 64LL))(this);
      return;
    }
    if ( descriptor == &stru_2A5EA08 || descriptor == &stru_2A5EB88 )
      goto LABEL_12;
    if ( descriptor == &stru_2A5E850 )
    {
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 72LL))(this);
      return;
    }
    if ( descriptor == &stru_2A62868 || descriptor == &stru_2A43CC8 || RBX::Surface::isSurfaceDescriptor(descriptor) )
      goto LABEL_12;
    if ( descriptor == &stru_2A5E8A8 )
    {
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 88LL))(this);
      return;
    }
    if ( descriptor == &stru_2A5FEC8 )
      goto LABEL_12;
    if ( descriptor == &stru_2A5FFD0 )
    {
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 96LL))(this);
      return;
    }
    if ( descriptor == &stru_2A60028
      || descriptor == &stru_2A5A6B0
      || descriptor == &stru_2A5A708
      || descriptor == &stru_2A5A868
      || descriptor == &stru_2A600E8 )
    {
LABEL_12:
      (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
    }
  }
}


// Address: 0x1fc7de0 | Name: _ZN3RBX10GfxBinding15onOutfitChangedEv
void __fastcall RBX::GfxBinding::onOutfitChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc7df0 | Name: _ZN3RBX10GfxBinding17onHumanoidChangedEv
void __fastcall RBX::GfxBinding::onHumanoidChanged(RBX::GfxBinding *this)
{
  __int64 v1; // r14

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 248) = RBX::PartCookie::compute(*((RBX::PartInstance **)this + 1));
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc7e20 | Name: _ZN3RBX10GfxBinding23cleanupStaleConnectionsEv
void __fastcall RBX::GfxBinding::cleanupStaleConnections(RBX::GfxBinding *this)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 i; // rbx
  __int64 v5; // r12
  __int64 v6; // rax
  rbx::signals::connection *v7; // r13
  const rbx::signals::connection *v8; // r15
  const rbx::signals::connection *v9; // rbx
  rbx::signals::connection *v10; // rbx
  volatile signed __int32 *v11; // rdi

  v1 = *((_QWORD *)this + 3);
  v2 = *((_QWORD *)this + 4) - v1;
  if ( v2 )
  {
    for ( i = v2 >> 3; ; i = v5 )
    {
      v5 = i - 1;
      if ( !rbx::signals::connection::connected((const rbx::signals::connection *)(v1 + 8 * i - 8)) )
      {
        v6 = *((_QWORD *)this + 3);
        v7 = (rbx::signals::connection *)*((_QWORD *)this + 4);
        v8 = (const rbx::signals::connection *)(v6 + 8 * v5);
        v9 = (const rbx::signals::connection *)(v6 + 8 * i);
        if ( v9 == v7 )
          goto LABEL_11;
        do
        {
          v10 = (rbx::signals::connection *)v8++;
          rbx::signals::connection::operator=(v10, v8);
        }
        while ( &v10[2] != v7 );
        v9 = (const rbx::signals::connection *)*((_QWORD *)this + 4);
        if ( v9 != v8 )
        {
LABEL_11:
          do
          {
            v11 = (volatile signed __int32 *)&v9[-1].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
            --v9;
            if ( v11 )
            {
              if ( !_InterlockedSub(v11 + 1, 1u) )
                operator delete((void *)v11);
            }
          }
          while ( v8 != v9 );
        }
        *((_QWORD *)this + 4) = v8;
      }
      if ( !v5 )
        break;
      v1 = *((_QWORD *)this + 3);
    }
  }
}


// Address: 0x1fc7f00 | Name: _ZN3RBX13GfxAttachment6unbindEv
void __fastcall RBX::GfxAttachment::unbind(RBX::GfxAttachment *this)
{
  __int64 v2; // r13
  __int64 v3; // r15
  __int64 v4; // r12
  unsigned __int64 v5; // rbx
  volatile signed __int32 *v6; // rdi

  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)(v4 + v2));
      ++v5;
      v2 = *((_QWORD *)this + 3);
      v3 = *((_QWORD *)this + 4);
      v4 += 8;
    }
    while ( v5 < (v3 - v2) >> 3 );
  }
  while ( v2 != v3 )
  {
    v6 = *(volatile signed __int32 **)(v3 - 8);
    v3 -= 8;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 1, 1u) )
        operator delete((void *)v6);
    }
  }
  *((_QWORD *)this + 4) = v2;
}


// Address: 0x1fc7f80 | Name: _ZN3RBX10GfxBindingD2Ev
void __fastcall RBX::GfxBinding::~GfxBinding(RBX::GfxBinding *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx

  *(_QWORD *)this = off_29A5DF0;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        v3 -= 8;
        if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
          operator delete((void *)v4);
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1fc8310 | Name: _GLOBAL__sub_I_GfxPart.cpp
void __cdecl GLOBAL__sub_I_GfxPart_cpp()
{
  qword_2AB8DD8 = (__int64)boost::system::generic_category();
  qword_2AB8DE0 = (__int64)boost::system::generic_category();
  qword_2AB8DE8 = (__int64)boost::system::system_category();
}


