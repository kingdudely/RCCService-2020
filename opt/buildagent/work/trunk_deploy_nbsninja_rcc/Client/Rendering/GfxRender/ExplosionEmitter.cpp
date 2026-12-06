// Address: 0x2048e60 | Name: _ZN3RBX8Graphics16ExplosionEmitterC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::ExplosionEmitter::ExplosionEmitter(
        RBX::Graphics::ExplosionEmitter *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::RenderNode::RenderNode(
    this,
    visualEngine,
    RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash,
    0);
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *(_QWORD *)this = off_29A74C0;
  *((_QWORD *)this + 19) = off_29A7510;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 232) = 0x3F800000u;
  *(_OWORD *)((char *)this + 248) = 0x3F800000u;
  *((_DWORD *)this + 66) = 1065353216;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 43) = 0;
  *(_OWORD *)((char *)this + 284) = 0;
  *(_OWORD *)((char *)this + 268) = 0;
  *(_QWORD *)((char *)this + 298) = 0;
}


// Address: 0x2048f10 | Name: _ZN3RBX8Graphics16ExplosionEmitterD2Ev
void __fastcall RBX::Graphics::ExplosionEmitter::~ExplosionEmitter(RBX::Graphics::ExplosionEmitter *this)
{
  RBX::GfxBinding *v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx

  *(_QWORD *)this = off_29A74C0;
  v2 = (RBX::Graphics::ExplosionEmitter *)((char *)this + 152);
  *((_QWORD *)this + 19) = off_29A7510;
  RBX::Graphics::ExplosionEmitter::unbind(this);
  RBX::Graphics::SceneUpdater::notifyDestroyed(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::ExplosionEmitter *)((char *)this + 152));
  v3 = *((_QWORD *)this + 43);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *((_QWORD *)this + 42);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *((_QWORD *)this + 41);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *((_QWORD *)this + 40);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = *((_QWORD *)this + 39);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  RBX::GfxBinding::~GfxBinding(v2);
  RBX::Graphics::RenderNode::~RenderNode(this);
}


// Address: 0x20490d0 | Name: _ZThn152_N3RBX8Graphics16ExplosionEmitterD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::ExplosionEmitter::~ExplosionEmitter(
        RBX::Graphics::ExplosionEmitter *this)
{
  RBX::Graphics::ExplosionEmitter::~ExplosionEmitter((RBX::Graphics::ExplosionEmitter *)((char *)this - 152));
}


// Address: 0x20490e0 | Name: _ZN3RBX8Graphics16ExplosionEmitterD0Ev
void __fastcall RBX::Graphics::ExplosionEmitter::~ExplosionEmitter(RBX::Graphics::ExplosionEmitter *this)
{
  RBX::Graphics::ExplosionEmitter::~ExplosionEmitter(this);
  operator delete(this);
}


// Address: 0x2049100 | Name: _ZThn152_N3RBX8Graphics16ExplosionEmitterD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::ExplosionEmitter::~ExplosionEmitter(
        RBX::Graphics::ExplosionEmitter *this)
{
  RBX::Graphics::ExplosionEmitter::~ExplosionEmitter((RBX::Graphics::ExplosionEmitter *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x2049120 | Name: _ZN3RBX8Graphics16ExplosionEmitter19onSleepingChangedExEb
void __fastcall RBX::Graphics::ExplosionEmitter::onSleepingChangedEx(
        RBX::Graphics::ExplosionEmitter *this,
        bool sleeping)
{
  RBX::Graphics::SceneUpdater *v3; // rdi
  RBX::GfxPart *v4; // rax

  v3 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
  v4 = (RBX::Graphics::ExplosionEmitter *)((char *)this + 152);
  if ( sleeping )
    RBX::Graphics::SceneUpdater::notifySleeping(v3, v4);
  else
    RBX::Graphics::SceneUpdater::notifyAwake(v3, v4);
}


// Address: 0x2049150 | Name: _ZN3RBX8Graphics16ExplosionEmitter21updateCoordinateFrameEv
void __fastcall RBX::Graphics::ExplosionEmitter::updateCoordinateFrame(RBX::Graphics::ExplosionEmitter *this)
{
  const RBX::PartInstance *v2; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  __int64 v6; // rbx
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 *v9; // rbx
  __int128 v10; // xmm0
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int64 v16; // rcx
  __int128 v17; // xmm0
  __int64 v18; // rcx
  __int128 v19; // xmm0
  __int64 v20; // rcx
  __int128 v21; // xmm0
  G3D::CoordinateFrame v22; // [rsp+0h] [rbp-68h] BYREF
  RBX::Extents aabb; // [rsp+38h] [rbp-30h] BYREF

  v2 = (const RBX::PartInstance *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v2);
    v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v22.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v22.rotation.elt[1][1] = v4;
    *(_OWORD *)&v22.rotation.elt[2][2] = v5;
  }
  else
  {
    *(_OWORD *)&v22.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v22.rotation.elt[1][1] = 0x3F800000u;
    v22.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v22.translation.x, (__m128)0LL);
    v22.translation.z = 0.0;
  }
  v6 = *((_QWORD *)this + 27);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v22.rotation.elt[2][2] = 1.0;
      *(_OWORD *)&v22.rotation.elt[1][1] = xmmword_58DFA0;
      *(_OWORD *)&v22.rotation.elt[0][0] = xmmword_58DF90;
      v22.translation = *(G3D::Vector3 *)(v6 + 200);
    }
  }
  v9 = (__int128 *)((char *)this + 232);
  if ( *((_BYTE *)this + 304)
    || !G3D::CoordinateFrame::fuzzyEq((const G3D::CoordinateFrame *)((char *)this + 232), &v22) )
  {
    *((_DWORD *)this + 66) = LODWORD(v22.rotation.elt[2][2]);
    v10 = *(_OWORD *)&v22.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 248) = *(_OWORD *)&v22.rotation.elt[1][1];
    *v9 = v10;
    v11 = (_QWORD *)((char *)this + 268);
    *(G3D::Vector3 *)((char *)this + 268) = v22.translation;
    v12 = *((_QWORD *)this + 39);
    if ( v12 )
    {
      *(_DWORD *)(v12 + 72) = *((_DWORD *)this + 66);
      v13 = *v9;
      *(_OWORD *)(v12 + 56) = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)(v12 + 40) = v13;
      *(_QWORD *)(v12 + 76) = *v11;
      *(_DWORD *)(v12 + 84) = *((_DWORD *)this + 69);
    }
    v14 = *((_QWORD *)this + 40);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 72) = *((_DWORD *)this + 66);
      v15 = *v9;
      *(_OWORD *)(v14 + 56) = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)(v14 + 40) = v15;
      *(_QWORD *)(v14 + 76) = *v11;
      *(_DWORD *)(v14 + 84) = *((_DWORD *)this + 69);
    }
    v16 = *((_QWORD *)this + 41);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 72) = *((_DWORD *)this + 66);
      v17 = *v9;
      *(_OWORD *)(v16 + 56) = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)(v16 + 40) = v17;
      *(_QWORD *)(v16 + 76) = *v11;
      *(_DWORD *)(v16 + 84) = *((_DWORD *)this + 69);
    }
    v18 = *((_QWORD *)this + 42);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 72) = *((_DWORD *)this + 66);
      v19 = *v9;
      *(_OWORD *)(v18 + 56) = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)(v18 + 40) = v19;
      *(_QWORD *)(v18 + 76) = *v11;
      *(_DWORD *)(v18 + 84) = *((_DWORD *)this + 69);
    }
    v20 = *((_QWORD *)this + 43);
    if ( v20 )
    {
      *(_DWORD *)(v20 + 72) = *((_DWORD *)this + 66);
      v21 = *v9;
      *(_OWORD *)(v20 + 56) = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)(v20 + 40) = v21;
      *(_QWORD *)(v20 + 76) = *v11;
      *(_DWORD *)(v20 + 84) = *((_DWORD *)this + 69);
    }
    RBX::Extents::toWorldSpace(
      &aabb,
      (const RBX::Extents *)((char *)this + 280),
      (const RBX::CoordinateFrame *)((char *)this + 232));
    RBX::Graphics::CullableSceneNode::updateWorldBounds(
      (RBX::Graphics::CullableSceneNode *)this,
      &aabb,
      *((_DWORD *)this + 2));
  }
}


// Address: 0x2049390 | Name: _ZThn152_N3RBX8Graphics16ExplosionEmitter21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::ExplosionEmitter::updateCoordinateFrame(
        RBX::Graphics::ExplosionEmitter *this)
{
  RBX::Graphics::ExplosionEmitter::updateCoordinateFrame((RBX::Graphics::ExplosionEmitter *)((char *)this - 152));
}


// Address: 0x20493a0 | Name: _ZN3RBX8Graphics16ExplosionEmitter18onCombinedSignalExENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::ExplosionEmitter::onCombinedSignalEx(
        RBX::Graphics::ExplosionEmitter *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    RBX::Graphics::ExplosionEmitter::onAncestorChangedEx(this);
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    (*(void (__fastcall **)(RBX::Graphics::ExplosionEmitter *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 32LL))(
      this,
      type,
      data);
  }
}


// Address: 0x20493c0 | Name: _ZN3RBX8Graphics16ExplosionEmitter19onPropertyChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::ExplosionEmitter::onPropertyChangedEx(
        RBX::Graphics::ExplosionEmitter *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  (*(void (__fastcall **)(RBX::Graphics::ExplosionEmitter *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this + 32LL))(
    this,
    descriptor);
}


// Address: 0x20493d0 | Name: _ZN3RBX8Graphics16ExplosionEmitter19onAncestorChangedExEv
void __fastcall RBX::Graphics::ExplosionEmitter::onAncestorChangedEx(RBX::Graphics::ExplosionEmitter *this)
{
  RBX::Instance *v1; // rbx
  boost::detail::sp_counted_base *v2; // r15
  RBX::PartInstance *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+18h] [rbp-30h] BYREF

  v1 = (RBX::Instance *)*((_QWORD *)this + 27);
  instance.px = v1;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 28);
  instance.pn.pi_ = v2;
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  if ( !RBX::GfxBinding::isInWorkspace(v1) )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 19) + 16LL))((char *)this + 152);
    if ( !v2 )
      return;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(RBX::Graphics::ExplosionEmitter *))(*(_QWORD *)this + 48LL))(this);
  parent = (RBX::PartInstance *)v1->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      parent = 0;
  }
  else
  {
    parent = 0;
  }
  RBX::shared_from<RBX::PartInstance>(&part.px, parent);
  RBX::Graphics::ExplosionEmitter::bind(this, &part, &instance);
  pi = part.pn.pi_;
  if ( part.pn.pi_ )
  {
    if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
LABEL_9:
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
}


// Address: 0x2049580 | Name: _ZN3RBX8Graphics16ExplosionEmitter4bindERKN5boost10shared_ptrINS_12PartInstanceEEERKNS3_INS_8InstanceEEE
void __fastcall RBX::Graphics::ExplosionEmitter::bind(
        RBX::Graphics::ExplosionEmitter *this,
        const boost::shared_ptr<RBX::PartInstance> *part,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rcx
  boost::detail::sp_counted_base *v10; // rax
  volatile signed __int32 *v11; // rbx
  rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *p_combinedSignal; // rsi
  rbx::signals::slot_base **v13; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v15; // rdi
  RBX::OnDemandInstance *v16; // rax
  rbx::signals::slot_base **v17; // rax
  rbx::signals::slot_base *v18; // rcx
  rbx::signals::slot_base *v19; // rdi
  RBX::GfxPart *v20; // rsi
  RBX::Graphics::SceneUpdater *v21; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::ExplosionEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::ExplosionEmitter *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

  px = part->px;
  pi = part->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 25) = px;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = pi;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = instance->px;
  v10 = instance->pn.pi_;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  *((_QWORD *)this + 27) = v9;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = v10;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  p_combinedSignal = &instance->px->combinedSignal;
  function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::ExplosionEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::ExplosionEmitter::onCombinedSignalEx;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::ExplosionEmitter,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::ExplosionEmitter*>,boost::arg<1>,boost::arg<2>>>>(
    p_combinedSignal,
    &function);
  v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 24) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::Graphics::ExplosionEmitter *)((char *)this + 176),
      &__x);
  }
  else
  {
    *v13 = 0;
    p = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
    {
      *v13 = __x.weak_slot.p_;
      _InterlockedAdd(&p->weak.v, 1u);
      v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    }
    *((_QWORD *)this + 23) = v13 + 1;
  }
  v15 = __x.weak_slot.p_;
  if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
    operator delete(v15);
  if ( part->px )
  {
    v16 = RBX::Instance::onDemandWrite(part->px);
    function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::ExplosionEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::ExplosionEmitter::onSleepingChangedEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::ExplosionEmitter,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::ExplosionEmitter*>,boost::arg<1>>>>(
      (rbx::signal<void (bool)> *)v16 + 27,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::ExplosionEmitter,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::ExplosionEmitter *>,boost::arg<1> > > *)&function);
    v17 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    if ( (unsigned __int64)v17 >= *((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::ExplosionEmitter *)((char *)this + 176),
        &__x);
    }
    else
    {
      *v17 = 0;
      v18 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v17 = __x.weak_slot.p_;
        _InterlockedAdd(&v18->weak.v, 1u);
        v17 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = v17 + 1;
    }
    v19 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v19);
    v20 = (RBX::Graphics::ExplosionEmitter *)((char *)this + 152);
    v21 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
    if ( LODWORD(part->px->iMovingManager) )
      RBX::Graphics::SceneUpdater::notifyAwake(v21, v20);
    else
      RBX::Graphics::SceneUpdater::notifySleeping(v21, v20);
  }
  (*(void (__fastcall **)(RBX::Graphics::ExplosionEmitter *))(*(_QWORD *)this + 32LL))(this);
}


// Address: 0x20497e0 | Name: _ZN3RBX8Graphics16ExplosionEmitter6unbindEv
void __fastcall RBX::Graphics::ExplosionEmitter::unbind(RBX::Graphics::ExplosionEmitter *this)
{
  volatile signed __int32 *v1; // r14
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14

  RBX::GfxBinding::unbind((RBX::Graphics::ExplosionEmitter *)((char *)this + 152));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  v2 = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      v2 = 0;
      if ( !_InterlockedSub(v1 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v1 + 24LL))(v1, 0.0);
        v2 = 0;
      }
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(_OWORD *)((char *)this + 216) = v2;
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x2049880 | Name: _ZThn152_N3RBX8Graphics16ExplosionEmitter6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::ExplosionEmitter::unbind(RBX::Graphics::ExplosionEmitter *this)
{
  RBX::Graphics::ExplosionEmitter::unbind((RBX::Graphics::ExplosionEmitter *)((char *)this - 152));
}


// Address: 0x2049890 | Name: _ZN3RBX8Graphics16ExplosionEmitter16invalidateEntityEv
void __fastcall RBX::Graphics::ExplosionEmitter::invalidateEntity(RBX::Graphics::ExplosionEmitter *this)
{
  if ( !*((_BYTE *)this + 304) )
  {
    *((_BYTE *)this + 304) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::ExplosionEmitter *)((char *)this + 152));
  }
}


// Address: 0x20498c0 | Name: _ZThn152_N3RBX8Graphics16ExplosionEmitter16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::ExplosionEmitter::invalidateEntity(
        RBX::Graphics::ExplosionEmitter *this)
{
  if ( !*((_BYTE *)this + 152) )
  {
    *((_BYTE *)this + 152) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
}


// Address: 0x2049900 | Name: _ZN3RBX8Graphics16ExplosionEmitter12updateEntityEb
void __fastcall RBX::Graphics::ExplosionEmitter::updateEntity(
        RBX::Graphics::ExplosionEmitter *this,
        bool assetsUpdated)
{
  if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::ExplosionEmitter *)((char *)this + 152));
  }
  else
  {
    RBX::Graphics::ExplosionEmitter::applySettings(this);
    (*(void (__fastcall **)(RBX::Graphics::ExplosionEmitter *, bool))(*(_QWORD *)this + 56LL))(this, assetsUpdated);
    *((_BYTE *)this + 304) = 0;
  }
}


// Address: 0x2049950 | Name: _ZN3RBX8Graphics16ExplosionEmitter13applySettingsEv
void __fastcall RBX::Graphics::ExplosionEmitter::applySettings(RBX::Graphics::ExplosionEmitter *this)
{
  float v1; // xmm1_4
  __int64 v2; // rax
  char v4; // al
  RBX::Graphics::Emitter *v5; // r14
  RBX::Graphics::VisualEngine *v6; // rsi
  __int64 v7; // rdi
  RBX::Graphics::Emitter *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _OWORD *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rax
  RBX::Graphics::Emitter *v15; // r14
  RBX::Graphics::VisualEngine *v16; // rsi
  __int64 v17; // rdi
  RBX::Graphics::Emitter *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  _OWORD *v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  RBX::Graphics::Emitter *v25; // r14
  RBX::Graphics::VisualEngine *v26; // rsi
  __int64 v27; // rdi
  RBX::Graphics::Emitter *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rax
  RBX::Graphics::Emitter *v34; // r14
  RBX::Graphics::VisualEngine *v35; // rsi
  __int64 v36; // rdi
  RBX::Graphics::Emitter *v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  _OWORD *v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rax
  RBX::Graphics::Emitter *v44; // r14
  RBX::Graphics::VisualEngine *v45; // rsi
  __int64 v46; // rdi
  RBX::Graphics::Emitter *v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  _OWORD *v51; // rdi
  __int64 v52; // rbx
  __int64 v53; // rax
  RBX::Graphics::Emitter *v54; // rsi
  float v55; // xmm2_4
  float v56; // xmm1_4
  float v57; // xmm2_4
  RBX::Graphics::Emitter *v58; // rsi
  float v59; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm2_4
  RBX::Graphics::Emitter *v62; // rsi
  float v63; // xmm2_4
  float v64; // xmm1_4
  float v65; // xmm2_4
  RBX::Graphics::Emitter *v66; // rsi
  float v67; // xmm2_4
  float v68; // xmm1_4
  float v69; // xmm2_4
  RBX::Graphics::Emitter *v70; // rsi
  float v71; // xmm2_4
  float v72; // xmm1_4
  float v73; // xmm2_4
  _BYTE v74[32]; // [rsp+0h] [rbp-3F8h] BYREF
  void *v75[2]; // [rsp+20h] [rbp-3D8h]
  __int128 v76; // [rsp+30h] [rbp-3C8h]
  void *ptr; // [rsp+40h] [rbp-3B8h]
  __int128 v78; // [rsp+50h] [rbp-3A8h] BYREF
  void *v79[2]; // [rsp+60h] [rbp-398h]
  __int64 v80; // [rsp+70h] [rbp-388h]
  int v81; // [rsp+78h] [rbp-380h]
  G3D::Box v82; // [rsp+80h] [rbp-378h] BYREF
  G3D::Box v83; // [rsp+128h] [rbp-2D0h] BYREF
  G3D::Box v84; // [rsp+1D0h] [rbp-228h] BYREF
  G3D::Box v85; // [rsp+278h] [rbp-180h] BYREF
  G3D::Box src; // [rsp+320h] [rbp-D8h] BYREF

  v2 = *((_QWORD *)this + 27);
  if ( !v2 )
    return;
  v81 = *(_DWORD *)(v2 + 208);
  v80 = *(_QWORD *)(v2 + 200);
  v4 = *(_BYTE *)(v2 + 224);
  *((_BYTE *)this + 305) = v4;
  if ( !v4 )
    goto LABEL_104;
  if ( !*((_QWORD *)this + 39) )
  {
    v5 = (RBX::Graphics::Emitter *)operator new(0x760u);
    v6 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    v76 = 0;
    *(_OWORD *)v75 = 0;
    memset(v74, 0, sizeof(v74));
    ptr = 0;
    RBX::Graphics::Emitter::Emitter(v5, v6, (const RBX::InstanceIdentifier *)v74);
    v7 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 39) = v5;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    if ( (v76 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v74[24] & 1) == 0 )
      {
LABEL_8:
        if ( (v74[0] & 1) == 0 )
          goto LABEL_9;
LABEL_13:
        operator delete(*(void **)&v74[16]);
        if ( !*((_BYTE *)this + 305) )
          goto LABEL_104;
        goto LABEL_14;
      }
    }
    else if ( (v74[24] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(v75[1]);
    if ( (v74[0] & 1) == 0 )
    {
LABEL_9:
      if ( !*((_BYTE *)this + 305) )
        goto LABEL_104;
      goto LABEL_14;
    }
    goto LABEL_13;
  }
LABEL_14:
  *(_OWORD *)v79 = 0;
  v78 = 0;
  std::string::assign(&v78, "rbxasset://textures/particles/explosion01_core_main.dds");
  v79[1] = (void *)0x200000004LL;
  RBX::Graphics::Emitter::setColorCurve(
    *((RBX::Graphics::Emitter **)this + 39),
    (const RBX::ColorSequence *)&unk_2AD4488);
  RBX::Graphics::Emitter::setAlphaCurve(
    *((RBX::Graphics::Emitter **)this + 39),
    (const RBX::NumberSequence *)&unk_2AD4428,
    0);
  v8 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::setAppearance(
    v8,
    (const RBX::Graphics::Emitter::Appearance *)&v78,
    (const RBX::InstanceIdentifier *)v74);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_16:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) != 0 )
LABEL_17:
    operator delete(*(void **)&v74[16]);
LABEL_18:
  v9 = *((_QWORD *)this + 39);
  *(_DWORD *)(v9 + 1836) = 1045220557;
  *(RBX::Vector4 *)(v9 + 1844) = stru_3E5460;
  v10 = *((_QWORD *)this + 39);
  _mm_storel_ps((double *)(v10 + 380), (__m128)0LL);
  *(_QWORD *)(v10 + 388) = 0x4080000000000000LL;
  v11 = *((_QWORD *)this + 39);
  *(_QWORD *)(v11 + 428) = 0x4000000040000000LL;
  _mm_storel_ps((double *)(v11 + 368), (__m128)0LL);
  *(_DWORD *)(v11 + 376) = 0;
  v12 = (_OWORD *)*((_QWORD *)this + 39);
  *(_OWORD *)((char *)v12 + 412) = xmmword_3E9440;
  *(_OWORD *)((char *)v12 + 396) = xmmword_3E9120;
  v12[22] = xmmword_3E73F0;
  RBX::Graphics::Emitter::setEmissionRate((RBX::Graphics::Emitter *)v12, 0.0, v1);
  v13 = *((_QWORD *)this + 39);
  *(_QWORD *)v74 = 0xBF800000BF800000LL;
  *(_DWORD *)&v74[8] = -1082130432;
  G3D::Box::Box(&src, (const G3D::Vector3 *)v74, &stru_58B82C);
  *(_DWORD *)(v13 + 180) = 0;
  memcpy((void *)(v13 + 188), &src, 0xA4u);
  RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 39), *(__m128 *)&stru_3EA680.x);
  v14 = *((_QWORD *)this + 39);
  *(_OWORD *)(v14 + 40) = 0x3F800000u;
  *(_OWORD *)(v14 + 56) = 0x3F800000u;
  *(_DWORD *)(v14 + 72) = 1065353216;
  *(_DWORD *)(v14 + 84) = v81;
  *(_QWORD *)(v14 + 76) = v80;
  RBX::Graphics::Emitter::emit(*((RBX::Graphics::Emitter **)this + 39), 100);
  if ( (v78 & 1) != 0 )
    operator delete(v79[0]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
  if ( *((_QWORD *)this + 40) )
    goto LABEL_35;
  v15 = (RBX::Graphics::Emitter *)operator new(0x760u);
  v16 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::Emitter(v15, v16, (const RBX::InstanceIdentifier *)v74);
  v17 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = v15;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_26:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_27;
      goto LABEL_34;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) == 0 )
  {
LABEL_27:
    if ( !*((_BYTE *)this + 305) )
      goto LABEL_104;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(*(void **)&v74[16]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
LABEL_35:
  *(_OWORD *)v79 = 0;
  v78 = 0;
  std::string::assign(&v78, "rbxasset://textures/particles/explosion01_core_main.dds");
  v79[1] = (void *)0x200000004LL;
  RBX::Graphics::Emitter::setColorCurve(
    *((RBX::Graphics::Emitter **)this + 40),
    (const RBX::ColorSequence *)&unk_2AD4488);
  RBX::Graphics::Emitter::setAlphaCurve(
    *((RBX::Graphics::Emitter **)this + 40),
    (const RBX::NumberSequence *)&unk_2AD4428,
    0);
  v18 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 40);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::setAppearance(
    v18,
    (const RBX::Graphics::Emitter::Appearance *)&v78,
    (const RBX::InstanceIdentifier *)v74);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_37:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_39;
      goto LABEL_38;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) != 0 )
LABEL_38:
    operator delete(*(void **)&v74[16]);
LABEL_39:
  v19 = *((_QWORD *)this + 40);
  *(_DWORD *)(v19 + 1836) = 1041865114;
  *(RBX::Vector4 *)(v19 + 1844) = stru_3E5460;
  v20 = *((_QWORD *)this + 40);
  *(_DWORD *)(v20 + 1860) = 1008981770;
  _mm_storel_ps((double *)(v20 + 380), (__m128)0LL);
  *(_QWORD *)(v20 + 388) = 0x4000000000000000LL;
  v21 = *((_QWORD *)this + 40);
  *(_QWORD *)(v21 + 428) = 0xC0000000C0000000LL;
  *(_QWORD *)(v21 + 368) = 0x41B8000000000000LL;
  *(_DWORD *)(v21 + 376) = 0;
  v22 = (_OWORD *)*((_QWORD *)this + 40);
  *(_OWORD *)((char *)v22 + 412) = xmmword_3EB350;
  *(_OWORD *)((char *)v22 + 396) = xmmword_3EAF90;
  v22[22] = xmmword_3E9130;
  RBX::Graphics::Emitter::setEmissionRate((RBX::Graphics::Emitter *)v22, 0.0, v1);
  v23 = *((_QWORD *)this + 40);
  *(_QWORD *)v74 = 0xBF800000BF800000LL;
  *(_DWORD *)&v74[8] = -1082130432;
  G3D::Box::Box(&v85, (const G3D::Vector3 *)v74, &stru_58B82C);
  *(_DWORD *)(v23 + 180) = 0;
  memcpy((void *)(v23 + 188), &v85, 0xA4u);
  RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 40), *(__m128 *)&stru_3E5440.x);
  v24 = *((_QWORD *)this + 40);
  *(_OWORD *)(v24 + 40) = 0x3F800000u;
  *(_OWORD *)(v24 + 56) = 0x3F800000u;
  *(_DWORD *)(v24 + 72) = 1065353216;
  *(_DWORD *)(v24 + 84) = v81;
  *(_QWORD *)(v24 + 76) = v80;
  RBX::Graphics::Emitter::emit(*((RBX::Graphics::Emitter **)this + 40), 50);
  if ( (v78 & 1) != 0 )
    operator delete(v79[0]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
  if ( *((_QWORD *)this + 41) )
    goto LABEL_56;
  v25 = (RBX::Graphics::Emitter *)operator new(0x760u);
  v26 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::Emitter(v25, v26, (const RBX::InstanceIdentifier *)v74);
  v27 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = v25;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_47:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_48;
      goto LABEL_55;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_47;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) == 0 )
  {
LABEL_48:
    if ( !*((_BYTE *)this + 305) )
      goto LABEL_104;
    goto LABEL_56;
  }
LABEL_55:
  operator delete(*(void **)&v74[16]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
LABEL_56:
  *(_OWORD *)v79 = 0;
  v78 = 0;
  std::string::assign(&v78, "rbxasset://textures/particles/explosion01_shockwave_main.dds");
  v79[1] = &byte_5;
  RBX::Graphics::Emitter::setColorCurve(
    *((RBX::Graphics::Emitter **)this + 41),
    (const RBX::ColorSequence *)&unk_2AD44A0);
  RBX::Graphics::Emitter::setAlphaCurve(
    *((RBX::Graphics::Emitter **)this + 41),
    (const RBX::NumberSequence *)&unk_2AD4428,
    0);
  v28 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::setAppearance(
    v28,
    (const RBX::Graphics::Emitter::Appearance *)&v78,
    (const RBX::InstanceIdentifier *)v74);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_58:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_60;
      goto LABEL_59;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_58;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) != 0 )
LABEL_59:
    operator delete(*(void **)&v74[16]);
LABEL_60:
  v29 = *((_QWORD *)this + 41);
  *(_DWORD *)(v29 + 1836) = 0;
  *(RBX::Vector4 *)(v29 + 1844) = stru_3E5460;
  *(_OWORD *)(*((_QWORD *)this + 41) + 380LL) = 0;
  v30 = *((_QWORD *)this + 41);
  *(_QWORD *)(v30 + 428) = 0x4348000043480000LL;
  _mm_storel_ps((double *)(v30 + 368), (__m128)0LL);
  *(_DWORD *)(v30 + 376) = 0;
  v31 = *((_QWORD *)this + 41);
  *(_QWORD *)(v31 + 396) = 0xBFDF62BD3FDF62BDLL;
  *(_OWORD *)(v31 + 352) = 0;
  *(_OWORD *)(v31 + 404) = 0;
  *(_QWORD *)(v31 + 420) = 0;
  RBX::Graphics::Emitter::setEmissionRate((RBX::Graphics::Emitter *)v31, 0.0, v1);
  v32 = *((_QWORD *)this + 41);
  *(_QWORD *)v74 = 0x8000000080000000LL;
  *(_DWORD *)&v74[8] = 0x80000000;
  G3D::Box::Box(&v84, (const G3D::Vector3 *)v74, &stru_58B820);
  *(_DWORD *)(v32 + 180) = 0;
  memcpy((void *)(v32 + 188), &v84, 0xA4u);
  RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 41), *(__m128 *)&stru_3EA680.x);
  v33 = *((_QWORD *)this + 41);
  *(_OWORD *)(v33 + 40) = 0x3F800000u;
  *(_OWORD *)(v33 + 56) = 0x3F800000u;
  *(_DWORD *)(v33 + 72) = 1065353216;
  *(_DWORD *)(v33 + 84) = v81;
  *(_QWORD *)(v33 + 76) = v80;
  RBX::Graphics::Emitter::emit(*((RBX::Graphics::Emitter **)this + 41), 3);
  if ( (v78 & 1) != 0 )
    operator delete(v79[0]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
  if ( *((_QWORD *)this + 42) )
    goto LABEL_77;
  v34 = (RBX::Graphics::Emitter *)operator new(0x760u);
  v35 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::Emitter(v34, v35, (const RBX::InstanceIdentifier *)v74);
  v36 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = v34;
  if ( v36 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_68:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_69;
      goto LABEL_76;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_68;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) == 0 )
  {
LABEL_69:
    if ( !*((_BYTE *)this + 305) )
      goto LABEL_104;
    goto LABEL_77;
  }
LABEL_76:
  operator delete(*(void **)&v74[16]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
LABEL_77:
  *(_OWORD *)v79 = 0;
  v78 = 0;
  std::string::assign(&v78, "rbxasset://textures/particles/explosion01_core_main.dds");
  v79[1] = (void *)0x100000003LL;
  RBX::Graphics::Emitter::setColorCurve(
    *((RBX::Graphics::Emitter **)this + 42),
    (const RBX::ColorSequence *)&unk_2AD4470);
  RBX::Graphics::Emitter::setAlphaCurve(
    *((RBX::Graphics::Emitter **)this + 42),
    (const RBX::NumberSequence *)&unk_2AD4458,
    0);
  v37 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 42);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::setAppearance(
    v37,
    (const RBX::Graphics::Emitter::Appearance *)&v78,
    (const RBX::InstanceIdentifier *)v74);
  if ( (v76 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v74[24] & 1) == 0 )
    {
LABEL_79:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_81;
      goto LABEL_80;
    }
  }
  else if ( (v74[24] & 1) == 0 )
  {
    goto LABEL_79;
  }
  operator delete(v75[1]);
  if ( (v74[0] & 1) != 0 )
LABEL_80:
    operator delete(*(void **)&v74[16]);
LABEL_81:
  v38 = *((_QWORD *)this + 42);
  *(_DWORD *)(v38 + 1836) = 0;
  *(RBX::Vector4 *)(v38 + 1844) = stru_3E5460;
  v39 = *((_QWORD *)this + 42);
  *(_DWORD *)(v39 + 1860) = 1017370378;
  _mm_storel_ps((double *)(v39 + 380), (__m128)0LL);
  *(_QWORD *)(v39 + 388) = 0x4000000000000000LL;
  v40 = *((_QWORD *)this + 42);
  *(_QWORD *)(v40 + 428) = 0x3F8000003F800000LL;
  *(_QWORD *)(v40 + 368) = 0x4120000000000000LL;
  *(_DWORD *)(v40 + 376) = 0;
  v41 = (_OWORD *)*((_QWORD *)this + 42);
  *(_OWORD *)((char *)v41 + 412) = xmmword_3E8DF0;
  *(_OWORD *)((char *)v41 + 396) = xmmword_3EA690;
  v41[22] = xmmword_3E9A70;
  RBX::Graphics::Emitter::setEmissionRate((RBX::Graphics::Emitter *)v41, 0.0, v1);
  v42 = *((_QWORD *)this + 42);
  *(_QWORD *)v74 = 0x8000000080000000LL;
  *(_DWORD *)&v74[8] = 0x80000000;
  G3D::Box::Box(&v83, (const G3D::Vector3 *)v74, &stru_58B820);
  *(_DWORD *)(v42 + 180) = 0;
  memcpy((void *)(v42 + 188), &v83, 0xA4u);
  RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 42), *(__m128 *)&stru_3E7D90.x);
  v43 = *((_QWORD *)this + 42);
  *(_OWORD *)(v43 + 40) = 0x3F800000u;
  *(_OWORD *)(v43 + 56) = 0x3F800000u;
  *(_DWORD *)(v43 + 72) = 1065353216;
  *(_DWORD *)(v43 + 84) = v81;
  *(_QWORD *)(v43 + 76) = v80;
  RBX::Graphics::Emitter::emit(*((RBX::Graphics::Emitter **)this + 42), 60);
  if ( (v78 & 1) != 0 )
    operator delete(v79[0]);
  if ( !*((_BYTE *)this + 305) )
    goto LABEL_104;
  if ( *((_QWORD *)this + 43) )
    goto LABEL_98;
  v44 = (RBX::Graphics::Emitter *)operator new(0x760u);
  v45 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
  v76 = 0;
  *(_OWORD *)v75 = 0;
  memset(v74, 0, sizeof(v74));
  ptr = 0;
  RBX::Graphics::Emitter::Emitter(v44, v45, (const RBX::InstanceIdentifier *)v74);
  v46 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = v44;
  if ( v46 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
  if ( (v76 & 1) == 0 )
  {
    if ( (v74[24] & 1) == 0 )
      goto LABEL_89;
LABEL_96:
    operator delete(v75[1]);
    if ( (v74[0] & 1) == 0 )
    {
LABEL_90:
      if ( !*((_BYTE *)this + 305) )
        goto LABEL_104;
LABEL_98:
      *(_OWORD *)v79 = 0;
      v78 = 0;
      std::string::assign(&v78, "rbxasset://textures/particles/explosion01_implosion_main.dds");
      v79[1] = &dword_0 + 1;
      RBX::Graphics::Emitter::setColorCurve(
        *((RBX::Graphics::Emitter **)this + 43),
        (const RBX::ColorSequence *)&unk_2AD4440);
      RBX::Graphics::Emitter::setAlphaCurve(
        *((RBX::Graphics::Emitter **)this + 43),
        (const RBX::NumberSequence *)&unk_2AD4428,
        0);
      v47 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
      v76 = 0;
      *(_OWORD *)v75 = 0;
      memset(v74, 0, sizeof(v74));
      ptr = 0;
      RBX::Graphics::Emitter::setAppearance(
        v47,
        (const RBX::Graphics::Emitter::Appearance *)&v78,
        (const RBX::InstanceIdentifier *)v74);
      if ( (v76 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v74[24] & 1) == 0 )
        {
LABEL_100:
          if ( (v74[0] & 1) == 0 )
            goto LABEL_102;
          goto LABEL_101;
        }
      }
      else if ( (v74[24] & 1) == 0 )
      {
        goto LABEL_100;
      }
      operator delete(v75[1]);
      if ( (v74[0] & 1) == 0 )
      {
LABEL_102:
        v48 = *((_QWORD *)this + 43);
        *(_DWORD *)(v48 + 1836) = 0;
        *(RBX::Vector4 *)(v48 + 1844) = stru_3E5460;
        v49 = *((_QWORD *)this + 43);
        *(_DWORD *)(v49 + 1860) = -1130113270;
        *(_OWORD *)(v49 + 380) = 0;
        v50 = *((_QWORD *)this + 43);
        *(_QWORD *)(v50 + 428) = 0x4160000041600000LL;
        _mm_storel_ps((double *)(v50 + 368), (__m128)0LL);
        *(_DWORD *)(v50 + 376) = 0;
        v51 = (_OWORD *)*((_QWORD *)this + 43);
        *(_OWORD *)((char *)v51 + 412) = xmmword_3E5A20;
        *(_OWORD *)((char *)v51 + 396) = xmmword_3E9A80;
        v51[22] = xmmword_3E5EC0;
        RBX::Graphics::Emitter::setEmissionRate((RBX::Graphics::Emitter *)v51, 0.0, v1);
        v52 = *((_QWORD *)this + 43);
        *(_QWORD *)v74 = 0x8000000080000000LL;
        *(_DWORD *)&v74[8] = 0x80000000;
        G3D::Box::Box(&v82, (const G3D::Vector3 *)v74, &stru_58B820);
        *(_DWORD *)(v52 + 180) = 0;
        memcpy((void *)(v52 + 188), &v82, 0xA4u);
        RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 43), *(__m128 *)&stru_3E6FF0.x);
        v53 = *((_QWORD *)this + 43);
        *(_OWORD *)(v53 + 40) = 0x3F800000u;
        *(_OWORD *)(v53 + 56) = 0x3F800000u;
        *(_DWORD *)(v53 + 72) = 1065353216;
        *(_DWORD *)(v53 + 84) = v81;
        *(_QWORD *)(v53 + 76) = v80;
        RBX::Graphics::Emitter::emit(*((RBX::Graphics::Emitter **)this + 43), 2);
        if ( (v78 & 1) != 0 )
          operator delete(v79[0]);
        goto LABEL_104;
      }
LABEL_101:
      operator delete(*(void **)&v74[16]);
      goto LABEL_102;
    }
    goto LABEL_97;
  }
  operator delete(ptr);
  if ( (v74[24] & 1) != 0 )
    goto LABEL_96;
LABEL_89:
  if ( (v74[0] & 1) == 0 )
    goto LABEL_90;
LABEL_97:
  operator delete(*(void **)&v74[16]);
  if ( *((_BYTE *)this + 305) )
    goto LABEL_98;
LABEL_104:
  *((_QWORD *)this + 35) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 72) = 2139095039;
  *(_QWORD *)((char *)this + 292) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 75) = -8388609;
  v54 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  if ( v54 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)v74, v54);
    v55 = *((float *)this + 75);
    v56 = fminf(*((float *)this + 72), *(float *)&v74[8]);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)v74));
    *((float *)this + 72) = v56;
    v57 = fmaxf(v55, *(float *)&v74[20]);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v74[12]));
    *((float *)this + 75) = v57;
  }
  v58 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 40);
  if ( v58 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)v74, v58);
    v59 = *((float *)this + 75);
    v60 = fminf(*((float *)this + 72), *(float *)&v74[8]);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)v74));
    *((float *)this + 72) = v60;
    v61 = fmaxf(v59, *(float *)&v74[20]);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v74[12]));
    *((float *)this + 75) = v61;
  }
  v62 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
  if ( v62 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)v74, v62);
    v63 = *((float *)this + 75);
    v64 = fminf(*((float *)this + 72), *(float *)&v74[8]);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)v74));
    *((float *)this + 72) = v64;
    v65 = fmaxf(v63, *(float *)&v74[20]);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v74[12]));
    *((float *)this + 75) = v65;
  }
  v66 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 42);
  if ( v66 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)v74, v66);
    v67 = *((float *)this + 75);
    v68 = fminf(*((float *)this + 72), *(float *)&v74[8]);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)v74));
    *((float *)this + 72) = v68;
    v69 = fmaxf(v67, *(float *)&v74[20]);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v74[12]));
    *((float *)this + 75) = v69;
  }
  v70 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
  if ( v70 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)v74, v70);
    v71 = *((float *)this + 75);
    v72 = fminf(*((float *)this + 72), *(float *)&v74[8]);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)v74));
    *((float *)this + 72) = v72;
    v73 = fmaxf(v71, *(float *)&v74[20]);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v74[12]));
    *((float *)this + 75) = v73;
  }
}


// Address: 0x204ac10 | Name: _ZThn152_N3RBX8Graphics16ExplosionEmitter12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::ExplosionEmitter::updateEntity(
        RBX::Graphics::ExplosionEmitter *this,
        bool assetsUpdated)
{
  char *v2; // rbx

  v2 = (char *)this - 152;
  if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v2 + 2) + 1616LL),
      this);
  }
  else
  {
    RBX::Graphics::ExplosionEmitter::applySettings((RBX::Graphics::ExplosionEmitter *)((char *)this - 152));
    (*(void (__fastcall **)(char *, bool))(*(_QWORD *)v2 + 56LL))(v2, assetsUpdated);
    v2[304] = 0;
  }
}


// Address: 0x204ac60 | Name: _ZN3RBX8Graphics16ExplosionEmitter17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::ExplosionEmitter::updateRenderQueue(
        RBX::Graphics::ExplosionEmitter *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  __int64 v5; // rax
  RBX::Graphics::Emitter *v6; // rsi
  RBX::Graphics::EmitterShared *v7; // r14
  RBX::Graphics::Emitter *v8; // rsi
  RBX::Graphics::Emitter *v9; // rsi
  RBX::Graphics::Emitter *v10; // rsi
  RBX::Graphics::Emitter *v11; // rsi
  RBX::Graphics::VisualEngine *v12; // rdi

  if ( !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM((RBX::Graphics::CullableSceneNode *)this) )
  {
    v5 = *((_QWORD *)this + 2);
    v6 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    v7 = *(RBX::Graphics::EmitterShared **)(v5 + 1672);
    if ( v6 )
      RBX::Graphics::EmitterShared::queueForUpdate(*(RBX::Graphics::EmitterShared **)(v5 + 1672), v6);
    v8 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 40);
    if ( v8 )
      RBX::Graphics::EmitterShared::queueForUpdate(v7, v8);
    v9 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
    if ( v9 )
      RBX::Graphics::EmitterShared::queueForUpdate(v7, v9);
    v10 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 42);
    if ( v10 )
      RBX::Graphics::EmitterShared::queueForUpdate(v7, v10);
    v11 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
    if ( v11 )
      RBX::Graphics::EmitterShared::queueForUpdate(v7, v11);
    v12 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    if ( *(_BYTE *)(*((_QWORD *)v12 + 213) + 32LL) )
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v12, (const RBX::Extents *)((char *)this + 40));
  }
}


// Address: 0x204af00 | Name: _GLOBAL__sub_I_ExplosionEmitter.cpp
void __cdecl GLOBAL__sub_I_ExplosionEmitter_cpp()
{
  _OWORD *v0; // rax
  _DWORD *v1; // rax
  _OWORD *v2; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  void *ptr; // [rsp+8h] [rbp-20h] BYREF
  void *v7; // [rsp+10h] [rbp-18h]
  _DWORD *v8; // [rsp+18h] [rbp-10h]

  qword_2AD4400 = (__int64)boost::system::generic_category();
  qword_2AD4408 = (__int64)boost::system::generic_category();
  qword_2AD4410 = (__int64)boost::system::system_category();
  qword_2AD4418 = 0x1000000020LL;
  dword_2AD4420 = 32;
  v0 = operator new(0xC0u);
  ptr = v0;
  v8 = v0 + 12;
  *v0 = xmmword_3E6BF0;
  v0[1] = xmmword_3E63D0;
  v0[2] = xmmword_3EAFA0;
  v0[3] = xmmword_3E8A90;
  v0[4] = xmmword_3E4EC0;
  v0[5] = xmmword_3E7DE0;
  v0[6] = xmmword_3E68E0;
  v0[7] = xmmword_3EA6A0;
  v0[8] = xmmword_3E68F0;
  v0[9] = xmmword_3E6900;
  v0[10] = xmmword_3EA9B0;
  v0[11] = xmmword_3EA230;
  v7 = v0 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD4428,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v7 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD4428, &dso_handle);
  v7 = 0;
  v1 = operator new(0x140u);
  ptr = v1;
  v8 = v1 + 80;
  *v1 = 0;
  *(_QWORD *)(v1 + 1) = 0x3F30302B3EB7B7C8LL;
  *(_QWORD *)(v1 + 3) = 1062688608;
  v1[5] = 1032358069;
  *((_QWORD *)v1 + 3) = 0x3F1F1F253E949492LL;
  *((_QWORD *)v1 + 4) = 1061570122;
  v1[10] = 1040746610;
  *(_QWORD *)(v1 + 11) = 0x3F0E8E933E64E4C9LL;
  *(_QWORD *)(v1 + 13) = 1060451635;
  v1[15] = 1045220557;
  *((_QWORD *)v1 + 8) = 0x3EFDFDF03E26A6A0LL;
  *((_QWORD *)v1 + 9) = 1059431849;
  v1[20] = 1049135252;
  *(_QWORD *)(v1 + 21) = 0x3EE5E5F33DF0F0E9LL;
  *(_QWORD *)(v1 + 23) = 1058642330;
  v1[25] = 1051372191;
  *((_QWORD *)v1 + 13) = 0x3ED7D7E43DB8B8AELL;
  *((_QWORD *)v1 + 14) = 1058181778;
  v1[30] = 1053609165;
  *(_QWORD *)(v1 + 31) = 0x3ED0D0CC3D9C9CD4LL;
  *(_QWORD *)(v1 + 33) = 1057951511;
  v1[35] = 1055846138;
  *((_QWORD *)v1 + 18) = 0x3ECECEDD3D949492LL;
  *((_QWORD *)v1 + 19) = 1057885711;
  v1[40] = 1057523843;
  *(_QWORD *)(v1 + 41) = 0x3ECDCDD53D909071LL;
  *(_QWORD *)(v1 + 43) = 1057852811;
  v1[45] = 1058642330;
  *((_QWORD *)v1 + 23) = 0x3ECDCDD53D909071LL;
  *((_QWORD *)v1 + 24) = 1057819910;
  v1[50] = 1059760816;
  *(_QWORD *)(v1 + 51) = 0x3ECDCDD53D909071LL;
  *(_QWORD *)(v1 + 53) = 1057852811;
  v1[55] = 1060879286;
  *((_QWORD *)v1 + 28) = 0x3ECDCDD53D909071LL;
  *((_QWORD *)v1 + 29) = 1057852811;
  v1[60] = 1061997773;
  *(_QWORD *)(v1 + 61) = 0x3ECDCDD53D909071LL;
  *(_QWORD *)(v1 + 63) = 1057852811;
  v1[65] = 1063116259;
  *((_QWORD *)v1 + 33) = 0x3ECDCDD53D909071LL;
  *((_QWORD *)v1 + 34) = 1057852811;
  v1[70] = 1064234729;
  *(_QWORD *)(v1 + 71) = 0x3ECDCDD53D909071LL;
  *(_QWORD *)(v1 + 73) = 1057819910;
  v1[75] = 1065353216;
  *((_QWORD *)v1 + 38) = 0x3ECDCDD53D909071LL;
  *((_QWORD *)v1 + 39) = 1057852811;
  v7 = v1 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD4440,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v7 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD4440, &dso_handle);
  v7 = 0;
  v2 = operator new(0xC0u);
  ptr = v2;
  v8 = v2 + 12;
  *v2 = xmmword_3E6C00;
  v2[1] = xmmword_3E7000;
  v2[2] = xmmword_3EAFB0;
  v2[3] = xmmword_3EAFC0;
  v2[4] = xmmword_3E8330;
  v2[5] = xmmword_3EA6B0;
  v2[6] = xmmword_3E7010;
  v2[7] = xmmword_3E97A0;
  v2[8] = xmmword_3E9AA0;
  v2[9] = xmmword_3E8340;
  v2[10] = xmmword_3E9110;
  v2[11] = *(_OWORD *)&up.x;
  v7 = v2 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD4458,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v7 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD4458, &dso_handle);
  v7 = 0;
  v3 = operator new(0x140u);
  ptr = v3;
  v8 = v3 + 80;
  *v3 = 0;
  *(_QWORD *)(v3 + 1) = 0x3F8000003F800000LL;
  *(_QWORD *)(v3 + 3) = 1065353216;
  v3[5] = 1032358069;
  *((_QWORD *)v3 + 3) = 0x3F7E7E843F7E7E84LL;
  *((_QWORD *)v3 + 4) = 1065254532;
  v3[10] = 1040746610;
  *(_QWORD *)(v3 + 11) = 0x3F61E1E33F63635ELL;
  *(_QWORD *)(v3 + 13) = 1063478110;
  v3[15] = 1045220557;
  *((_QWORD *)v3 + 8) = 0x3F45C5C53F46C6CELL;
  *((_QWORD *)v3 + 9) = 1061603022;
  v3[20] = 1049135252;
  *(_QWORD *)(v3 + 21) = 0x3F28A8B13F28282CLL;
  *(_QWORD *)(v3 + 23) = 1059596332;
  v3[25] = 1051372191;
  *((_QWORD *)v3 + 13) = 0x3F0C8C933F0B0B07LL;
  *((_QWORD *)v3 + 14) = 1057688327;
  v3[30] = 1053609165;
  *(_QWORD *)(v3 + 31) = 0x3EDADADC3EDBDBE4LL;
  *(_QWORD *)(v3 + 33) = 1054596068;
  v3[35] = 1055846138;
  *((_QWORD *)v3 + 18) = 0x3E9E9EA13E9C9C91LL;
  *((_QWORD *)v3 + 19) = 1050451089;
  v3[40] = 1057523843;
  *(_QWORD *)(v3 + 41) = 0x3E48C8AC3E44C4CELL;
  *(_QWORD *)(v3 + 43) = 1044694222;
  v3[45] = 1058642330;
  *((_QWORD *)v3 + 23) = 0x3DB0B0F23DA0A06FLL;
  *((_QWORD *)v3 + 24) = 1033937007;
  v3[50] = 1059760816;
  *(_OWORD *)(v3 + 51) = 0;
  v3[55] = 1060879286;
  *((_OWORD *)v3 + 14) = 0;
  v3[60] = 1061997773;
  *(_OWORD *)(v3 + 61) = 0;
  v3[65] = 1063116259;
  *(_OWORD *)(v3 + 66) = 0;
  v3[70] = 1064234729;
  *(_OWORD *)(v3 + 71) = 0;
  v3[75] = 1065353216;
  *((_OWORD *)v3 + 19) = 0;
  v7 = v3 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD4470,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v7 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD4470, &dso_handle);
  v7 = 0;
  v4 = operator new(0x140u);
  ptr = v4;
  v8 = v4 + 80;
  *v4 = 0;
  *(_QWORD *)(v4 + 1) = 0x3F47C7C53EEBEBE1LL;
  *(_QWORD *)(v4 + 3) = 1063741295;
  v4[5] = 1032358069;
  *((_QWORD *)v4 + 3) = 0x3F3333333EBFBFC6LL;
  *((_QWORD *)v4 + 4) = 1063478110;
  v4[10] = 1040746610;
  *(_QWORD *)(v4 + 11) = 0x3F1E9EA13E8E8E82LL;
  *(_QWORD *)(v4 + 13) = 1062918876;
  v4[15] = 1045220557;
  *((_QWORD *)v4 + 8) = 0x3F0808103E38B8AELL;
  *((_QWORD *)v4 + 9) = 1061471421;
  v4[20] = 1049135252;
  *(_QWORD *)(v4 + 21) = 0x3EE7E7E23DB4B48DLL;
  *(_QWORD *)(v4 + 23) = 1060122667;
  v4[25] = 1051372191;
  *((_QWORD *)v4 + 13) = 0x3EBEBEBE3DA0A06FLL;
  *((_QWORD *)v4 + 14) = 1059102881;
  v4[30] = 1053609165;
  *(_QWORD *)(v4 + 31) = 0x3E9696A23DACACD2LL;
  *(_QWORD *)(v4 + 33) = 1057951511;
  v4[35] = 1055846138;
  *((_QWORD *)v4 + 18) = 0x3E6AEAFB3DC4C48BLL;
  *((_QWORD *)v4 + 19) = 1057161992;
  v4[40] = 1057523843;
  *(_QWORD *)(v4 + 41) = 0x3E56D6DC3DC4C48BLL;
  *(_QWORD *)(v4 + 43) = 1056372473;
  v4[45] = 1058642330;
  *((_QWORD *)v4 + 23) = 0x3E4ACABC3DC4C48BLL;
  *((_QWORD *)v4 + 24) = 1055846138;
  v4[50] = 1059760816;
  *(_QWORD *)(v4 + 51) = 0x3E1898B33DC4C48BLL;
  *(_QWORD *)(v4 + 53) = 1053148630;
  v4[55] = 1060879286;
  *((_QWORD *)v4 + 28) = 0x3DD8D8A93DA0A06FLL;
  *((_QWORD *)v4 + 29) = 1050056354;
  v4[60] = 1061997773;
  *(_QWORD *)(v4 + 61) = 0x3D8C8C503D60E0EBLL;
  *(_QWORD *)(v4 + 63) = 1045746892;
  v4[65] = 1063116259;
  *((_QWORD *)v4 + 33) = 0x3D1090713D109071LL;
  *((_QWORD *)v4 + 34) = 1039726891;
  v4[70] = 1064234729;
  *(_QWORD *)(v4 + 71) = 0x3C40C1FD3CA0A0F5LL;
  *(_QWORD *)(v4 + 73) = 1029759211;
  v4[75] = 1065353216;
  *((_OWORD *)v4 + 19) = 0;
  v7 = v4 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD4488,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v7 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD4488, &dso_handle);
  v7 = 0;
  v5 = operator new(0x140u);
  ptr = v5;
  v8 = v5 + 80;
  *v5 = 0;
  *(_QWORD *)(v5 + 1) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v5 + 3) = 1065287416;
  v5[5] = 1032358069;
  *((_QWORD *)v5 + 3) = 0x3F7F7F7C3F7F7F7CLL;
  *((_QWORD *)v5 + 4) = 1065320316;
  v5[10] = 1040746610;
  *(_QWORD *)(v5 + 11) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v5 + 13) = 1065287416;
  v5[15] = 1045220557;
  *((_QWORD *)v5 + 8) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v5 + 9) = 1065287416;
  v5[20] = 1049135252;
  *(_QWORD *)(v5 + 21) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v5 + 23) = 1065287416;
  v5[25] = 1051372191;
  *((_QWORD *)v5 + 13) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v5 + 14) = 1065287416;
  v5[30] = 1053609165;
  *(_QWORD *)(v5 + 31) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v5 + 33) = 1065287416;
  v5[35] = 1055846138;
  *((_QWORD *)v5 + 18) = 0x3F8000003F800000LL;
  *((_QWORD *)v5 + 19) = 1065353216;
  v5[40] = 1057523843;
  *(_QWORD *)(v5 + 41) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v5 + 43) = 1065287416;
  v5[45] = 1058642330;
  *((_QWORD *)v5 + 23) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v5 + 24) = 1065287416;
  v5[50] = 1059760816;
  *(_QWORD *)(v5 + 51) = 0x3F8000003F800000LL;
  *(_QWORD *)(v5 + 53) = 1065353216;
  v5[55] = 1060879286;
  *((_QWORD *)v5 + 28) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v5 + 29) = 1065287416;
  v5[60] = 1061997773;
  *(_QWORD *)(v5 + 61) = 0x3F8000003F800000LL;
  *(_QWORD *)(v5 + 63) = 1065353216;
  v5[65] = 1063116259;
  *((_QWORD *)v5 + 33) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v5 + 34) = 1065287416;
  v5[70] = 1064234729;
  *(_QWORD *)(v5 + 71) = 0x3F8000003F800000LL;
  *(_QWORD *)(v5 + 73) = 1065353216;
  v5[75] = 1065353216;
  *((_QWORD *)v5 + 38) = 0x3F8000003F800000LL;
  *((_QWORD *)v5 + 39) = 1065353216;
  v7 = v5 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD44A0,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v7 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD44A0, &dso_handle);
}


