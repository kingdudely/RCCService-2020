// Address: 0x200bd10 | Name: _ZN3RBX8Graphics13CustomEmitterC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::CustomEmitter::CustomEmitter(
        RBX::Graphics::CustomEmitter *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::ParticleEmitterBase::ParticleEmitterBase(
    this,
    visualEngine,
    RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash,
    0);
  *(_QWORD *)this = off_29A6640;
  *((_QWORD *)this + 19) = off_29A66A0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 232) = 0x3F800000u;
  *(_OWORD *)((char *)this + 248) = 0x3F800000u;
  *((_DWORD *)this + 66) = 1065353216;
  *((_DWORD *)this + 77) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_BYTE *)this + 320) = 0;
  *(_OWORD *)((char *)this + 284) = 0;
  *(_OWORD *)((char *)this + 268) = 0;
  *(_QWORD *)((char *)this + 297) = 0;
}


// Address: 0x200bda0 | Name: _ZN3RBX8Graphics13CustomEmitterD2Ev
void __fastcall RBX::Graphics::CustomEmitter::~CustomEmitter(RBX::Graphics::CustomEmitter *this)
{
  __int64 v2; // rdi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = off_29A6640;
  *((_QWORD *)this + 19) = off_29A66A0;
  RBX::Graphics::CustomEmitter::unbind(this);
  RBX::Graphics::SceneUpdater::notifyDestroyed(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::CustomEmitter *)((char *)this + 152));
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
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
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Graphics::ParticleEmitterBase::~ParticleEmitterBase(this);
}


// Address: 0x200bea0 | Name: _ZThn152_N3RBX8Graphics13CustomEmitterD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::CustomEmitter::~CustomEmitter(RBX::Graphics::CustomEmitter *this)
{
  RBX::Graphics::CustomEmitter::~CustomEmitter((RBX::Graphics::CustomEmitter *)((char *)this - 152));
}


// Address: 0x200beb0 | Name: _ZN3RBX8Graphics13CustomEmitterD0Ev
void __fastcall RBX::Graphics::CustomEmitter::~CustomEmitter(RBX::Graphics::CustomEmitter *this)
{
  RBX::Graphics::CustomEmitter::~CustomEmitter(this);
  operator delete(this);
}


// Address: 0x200bed0 | Name: _ZThn152_N3RBX8Graphics13CustomEmitterD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::CustomEmitter::~CustomEmitter(RBX::Graphics::CustomEmitter *this)
{
  RBX::Graphics::CustomEmitter::~CustomEmitter((RBX::Graphics::CustomEmitter *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x200bef0 | Name: _ZN3RBX8Graphics13CustomEmitter19onSleepingChangedExEb
void __fastcall RBX::Graphics::CustomEmitter::onSleepingChangedEx(RBX::Graphics::CustomEmitter *this, bool sleeping)
{
  RBX::Graphics::SceneUpdater *v3; // rdi
  RBX::GfxPart *v4; // rax

  v3 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
  v4 = (RBX::Graphics::CustomEmitter *)((char *)this + 152);
  if ( sleeping )
    RBX::Graphics::SceneUpdater::notifySleeping(v3, v4);
  else
    RBX::Graphics::SceneUpdater::notifyAwake(v3, v4);
}


// Address: 0x200bf20 | Name: _ZN3RBX8Graphics13CustomEmitter21updateCoordinateFrameEv
void __fastcall RBX::Graphics::CustomEmitter::updateCoordinateFrame(RBX::Graphics::CustomEmitter *this)
{
  const RBX::PartInstance *v2; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  __int64 v6; // rax
  const RBX::Attachment *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 *v10; // rbx
  __int128 v11; // xmm0
  __int64 v12; // r12
  const RBX::PartInstance *v13; // rdi
  __int64 v14; // rax
  __int128 v15; // xmm0
  G3D::CoordinateFrame v16; // [rsp+0h] [rbp-98h] BYREF
  RBX::Velocity v17; // [rsp+30h] [rbp-68h]
  RBX::CoordinateFrame v18; // [rsp+48h] [rbp-50h] BYREF

  v2 = (const RBX::PartInstance *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v2);
    v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v16.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v16.rotation.elt[1][1] = v4;
    *(_OWORD *)&v16.rotation.elt[2][2] = v5;
  }
  else
  {
    *(_OWORD *)&v16.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v16.rotation.elt[1][1] = 0x3F800000u;
    v16.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v16.translation.x, (__m128)0LL);
    v16.translation.z = 0.0;
  }
  v6 = *((_QWORD *)this + 27);
  if ( v6 )
  {
    v7 = *(const RBX::Attachment **)(v6 + 88);
    if ( v7 )
    {
      descriptor = v7->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::Attachment::getFrameInWorld(&v18, v7);
        v16 = v18;
      }
    }
  }
  v10 = (__int128 *)((char *)this + 232);
  if ( (*((_BYTE *)this + 308) & 2) != 0
    || !G3D::CoordinateFrame::fuzzyEq((const G3D::CoordinateFrame *)((char *)this + 232), &v16) )
  {
    *((_DWORD *)this + 66) = LODWORD(v16.rotation.elt[2][2]);
    v11 = *(_OWORD *)&v16.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 248) = *(_OWORD *)&v16.rotation.elt[1][1];
    *v10 = v11;
    *(G3D::Vector3 *)((char *)this + 268) = v16.translation;
    v12 = *((_QWORD *)this + 39);
    if ( v12 )
    {
      v13 = (const RBX::PartInstance *)*((_QWORD *)this + 25);
      if ( v13 )
      {
        v17 = *RBX::PartInstance::getVelocity(v13);
        *(RBX::Velocity *)(v12 + 436) = v17;
      }
      else
      {
        *(_OWORD *)(v12 + 436) = 0;
        *(_QWORD *)(v12 + 452) = 0;
      }
      v14 = *((_QWORD *)this + 39);
      *(_DWORD *)(v14 + 72) = *((_DWORD *)this + 66);
      v15 = *v10;
      *(_OWORD *)(v14 + 56) = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)(v14 + 40) = v15;
      *(_DWORD *)(v14 + 84) = *((_DWORD *)this + 69);
      *(_QWORD *)(v14 + 76) = *(_QWORD *)((char *)this + 268);
      if ( stru_2ABA458.value )
      {
        RBX::Graphics::EmitterShared::queueForLocalWorldBoundingUpdate(
          *(RBX::Graphics::EmitterShared **)(*((_QWORD *)this + 2) + 1672LL),
          this);
      }
      else
      {
        RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)&v18, *((RBX::Graphics::Emitter **)this + 39));
        *((_QWORD *)this + 37) = *(_QWORD *)&v18.rotation.elt[1][1];
        *(_OWORD *)((char *)this + 280) = *(_OWORD *)&v18.rotation.elt[0][0];
        (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 32LL))(this);
      }
    }
  }
}


// Address: 0x200c170 | Name: _ZThn152_N3RBX8Graphics13CustomEmitter21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::CustomEmitter::updateCoordinateFrame(
        RBX::Graphics::CustomEmitter *this)
{
  RBX::Graphics::CustomEmitter::updateCoordinateFrame((RBX::Graphics::CustomEmitter *)((char *)this - 152));
}


// Address: 0x200c180 | Name: _ZN3RBX8Graphics13CustomEmitter18onCombinedSignalExENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::CustomEmitter::onCombinedSignalEx(
        RBX::Graphics::CustomEmitter *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  int (**v3)(void); // rax
  int v4; // ecx
  int v5; // ecx

  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    RBX::Graphics::CustomEmitter::onAncestorChangedEx(this);
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    v3 = data[1]._vptr$ICombinedSignalData;
    if ( v3 == (int (**)(void))&stru_2A2B950 )
    {
      *((_BYTE *)this + 308) |= 8u;
      (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
    }
    else if ( v3 == (int (**)(void))&stru_2A2B9A8 || v3 == (int (**)(void))&stru_2A2BA00 )
    {
      *((_BYTE *)this + 308) |= 0x10u;
      (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
    }
    else
    {
      v4 = *((_DWORD *)this + 77);
      if ( v3 == (int (**)(void))&stru_2A2BA58 )
        v5 = v4 | 0x10;
      else
        v5 = v4 | 4;
      *((_DWORD *)this + 77) = v5;
      (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
    }
  }
}


// Address: 0x200c1f0 | Name: _ZN3RBX8Graphics13CustomEmitter19onPropertyChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::CustomEmitter::onPropertyChangedEx(
        RBX::Graphics::CustomEmitter *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  int v2; // eax
  int v3; // eax

  if ( p == &stru_2A2B950 )
  {
    *((_BYTE *)this + 308) |= 8u;
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
  }
  else if ( p == &stru_2A2B9A8 || p == &stru_2A2BA00 )
  {
    *((_BYTE *)this + 308) |= 0x10u;
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
  }
  else
  {
    v2 = *((_DWORD *)this + 77);
    if ( p == &stru_2A2BA58 )
      v3 = v2 | 0x10;
    else
      v3 = v2 | 4;
    *((_DWORD *)this + 77) = v3;
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
  }
}


// Address: 0x200c250 | Name: _ZN3RBX8Graphics13CustomEmitter19onAncestorChangedExEv
void __fastcall RBX::Graphics::CustomEmitter::onAncestorChangedEx(RBX::Graphics::CustomEmitter *this)
{
  RBX::Instance *v2; // rdi
  boost::detail::sp_counted_base *v3; // r14
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::Instance *)*((_QWORD *)this + 27);
  instance.px = v2;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 28);
  instance.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  if ( RBX::GfxBinding::isInWorkspace(v2) )
  {
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 64LL))(this);
    RBX::Graphics::CustomEmitter::bindHelper(this, &instance);
  }
  else
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 19) + 16LL))((char *)this + 152);
  }
  if ( v3 && !_InterlockedSub(&v3->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
    if ( !_InterlockedSub(&v3->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  }
}


// Address: 0x200c330 | Name: _ZN3RBX8Graphics13CustomEmitter10bindHelperERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::CustomEmitter::bindHelper(
        RBX::Graphics::CustomEmitter *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  RBX::PartInstance *v7; // r12
  const RBX::Reflection::ClassDescriptor *v8; // r13
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // r13
  RBX::Reflection::ClassDescriptor *v11; // rax
  volatile signed __int32 *v12; // rbx
  rbx::signals::slot_base **v13; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v15; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter *>,boost::arg<1> > > v17[3]; // [rsp+10h] [rbp-48h] BYREF

  parent = instance->px->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v6 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v7 = (RBX::PartInstance *)parent;
    if ( v6 > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = parent->descriptor;
      v7 = 0;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
      {
        v7 = (RBX::PartInstance *)parent->parent;
        if ( v7 )
        {
          v10 = v7->descriptor;
          v11 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11 + 364) )
            v7 = 0;
        }
        else
        {
          v7 = 0;
        }
        v17[0].f_ = (boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::Graphics::CustomEmitter::onPropertyChangedEx;
        v17[0].l_.a1_.t_ = this;
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter*>,boost::arg<1>>>>(
          &parent->propertyChangedSignal,
          v17);
        v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
        if ( (unsigned __int64)v13 >= *((_QWORD *)this + 24) )
        {
          std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
            (RBX::Graphics::CustomEmitter *)((char *)this + 176),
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
      }
    }
  }
  else
  {
    v7 = 0;
  }
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v17, v7);
  RBX::Graphics::CustomEmitter::bind(this, (const boost::shared_ptr<RBX::PartInstance> *)v17, instance);
  v12 = (volatile signed __int32 *)*((_QWORD *)&v17[0].f_.f_ + 1);
  if ( *((_QWORD *)&v17[0].f_.f_ + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17[0].f_.f_ + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x200c550 | Name: _ZN3RBX8Graphics13CustomEmitter4bindERKN5boost10shared_ptrINS_12PartInstanceEEERKNS3_INS_8InstanceEEE
void __fastcall RBX::Graphics::CustomEmitter::bind(
        RBX::Graphics::CustomEmitter *this,
        const boost::shared_ptr<RBX::PartInstance> *part,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GfxPart *p_x; // rsi
  boost::shared_ptr<RBX::CustomParticleEmitter> v13; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  RBX::OnDemandInstance *v17; // rax
  rbx::signals::slot_base **v18; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v20; // rdi
  RBX::Graphics::SceneUpdater *v21; // rdi
  __int64 v22; // rdi
  rbx::signals::slot_base **v23; // rax
  rbx::signals::slot_base *v24; // rcx
  rbx::signals::slot_base *v25; // rdi
  rbx::signal<void ()> *v26; // rdi
  rbx::signals::slot_base **v27; // rax
  rbx::signals::slot_base *v28; // rcx
  rbx::signals::slot_base *v29; // rdi
  rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *p_combinedSignal; // rsi
  rbx::signals::slot_base *v31; // rcx
  rbx::signals::slot_base *v32; // rdi
  rbx::signals::slot_base *v33; // rcx
  rbx::signals::slot_base *v34; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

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
  descriptor = instance->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v9 = 0;
  p_x = (RBX::GfxPart *)v9;
  v13 = RBX::shared_from<RBX::CustomParticleEmitter>((RBX::CustomParticleEmitter *)v9);
  si128 = _mm_load_si128((const __m128i *)&function);
  function.f_ = 0;
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(__m128i *)((char *)this + 216) = si128;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::GfxPart *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        p_x,
        v13.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
  if ( *((_QWORD *)&function.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::GfxPart *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        p_x,
        v13.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( part->px )
  {
    v17 = RBX::Instance::onDemandWrite(part->px);
    function.f_ = (boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>)(unsigned __int64)RBX::Graphics::CustomEmitter::onSleepingChangedEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter*>,boost::arg<1>>>>(
      (rbx::signal<void (bool)> *)v17 + 27,
      &function);
    v18 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    if ( (unsigned __int64)v18 >= *((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::CustomEmitter *)((char *)this + 176),
        &__x);
    }
    else
    {
      *v18 = 0;
      p = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v18 = __x.weak_slot.p_;
        _InterlockedAdd(&p->weak.v, 1u);
        v18 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = v18 + 1;
    }
    v20 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v20);
    p_x = (RBX::Graphics::CustomEmitter *)((char *)this + 152);
    v21 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
    if ( LODWORD(part->px->iMovingManager) )
      RBX::Graphics::SceneUpdater::notifyAwake(v21, p_x);
    else
      RBX::Graphics::SceneUpdater::notifySleeping(v21, p_x);
  }
  v22 = *((_QWORD *)this + 27);
  if ( v22 )
  {
    function.f_ = (boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>)(unsigned __int64)RBX::Graphics::CustomEmitter::requestEmit;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(v22 + 144));
    rbx::signal<void ()(int)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,int>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter*>,boost::arg<1>>>>(
      (rbx::signal<void (int)> *)(v22 + 136),
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,int>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter *>,boost::arg<1> > > *)&function);
    v23 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    if ( (unsigned __int64)v23 >= *((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::CustomEmitter *)((char *)this + 176),
        &__x);
    }
    else
    {
      *v23 = 0;
      v24 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v23 = __x.weak_slot.p_;
        _InterlockedAdd(&v24->weak.v, 1u);
        v23 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = v23 + 1;
    }
    v25 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v25);
    v26 = (rbx::signal<void ()> *)*((_QWORD *)this + 27);
    function.f_ = (boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>)(unsigned __int64)RBX::Graphics::CustomEmitter::requestClear;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()(v26 + 20);
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::CustomEmitter>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::CustomEmitter*>>>>(
      v26 + 19,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::CustomEmitter>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::CustomEmitter *> > > *)&function);
    v27 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    if ( (unsigned __int64)v27 >= *((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::CustomEmitter *)((char *)this + 176),
        &__x);
    }
    else
    {
      *v27 = 0;
      v28 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v27 = __x.weak_slot.p_;
        _InterlockedAdd(&v28->weak.v, 1u);
        v27 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = v27 + 1;
    }
    v29 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v29);
    p_combinedSignal = &instance->px->combinedSignal;
    function.f_ = (boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>)(unsigned __int64)RBX::Graphics::CustomEmitter::onCombinedSignalEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::CustomEmitter,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::CustomEmitter*>,boost::arg<1>,boost::arg<2>>>>(
      p_combinedSignal,
      (const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::CustomEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::CustomEmitter *>,boost::arg<1>,boost::arg<2> > > *)&function);
    v13.px = (boost::shared_ptr<RBX::CustomParticleEmitter>::element_type *)*((_QWORD *)this + 23);
    if ( v13.px >= (boost::shared_ptr<RBX::CustomParticleEmitter>::element_type *)*((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::CustomEmitter *)((char *)this + 176),
        &__x);
    }
    else
    {
      *(_QWORD *)v13.px = 0;
      v31 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *(_QWORD *)v13.px = __x.weak_slot.p_;
        _InterlockedAdd(&v31->weak.v, 1u);
        v13.px = (boost::shared_ptr<RBX::CustomParticleEmitter>::element_type *)*((_QWORD *)this + 23);
      }
      *((_QWORD *)this + 23) = (char *)v13.px + 8;
    }
    v32 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v32);
    p_x = (RBX::GfxPart *)part->px;
    if ( part->px )
    {
      p_x = (RBX::GfxPart *)((char *)p_x + 112);
      function.f_ = (boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,bool>)(unsigned __int64)RBX::Graphics::CustomEmitter::onParentSize;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter*>,boost::arg<1>>>>(
        (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)p_x,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::CustomEmitter,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::CustomEmitter *>,boost::arg<1> > > *)&function);
      v13.px = (boost::shared_ptr<RBX::CustomParticleEmitter>::element_type *)*((_QWORD *)this + 23);
      if ( v13.px >= (boost::shared_ptr<RBX::CustomParticleEmitter>::element_type *)*((_QWORD *)this + 24) )
      {
        p_x = (RBX::GfxPart *)&__x;
        std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
          (RBX::Graphics::CustomEmitter *)((char *)this + 176),
          &__x);
      }
      else
      {
        *(_QWORD *)v13.px = 0;
        v33 = __x.weak_slot.p_;
        if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
        {
          *(_QWORD *)v13.px = __x.weak_slot.p_;
          _InterlockedAdd(&v33->weak.v, 1u);
          v13.px = (boost::shared_ptr<RBX::CustomParticleEmitter>::element_type *)*((_QWORD *)this + 23);
        }
        *((_QWORD *)this + 23) = (char *)v13.px + 8;
      }
      v34 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
        operator delete(v34);
    }
  }
  *((_DWORD *)this + 77) = -2;
  (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *, RBX::GfxPart *, boost::detail::sp_counted_base *))(*(_QWORD *)this + 48LL))(
    this,
    p_x,
    v13.pn.pi_);
}


// Address: 0x200ca20 | Name: _ZN3RBX8Graphics13CustomEmitter11requestEmitEi
void __fastcall RBX::Graphics::CustomEmitter::requestEmit(RBX::Graphics::CustomEmitter *this, int particleCount)
{
  *((_BYTE *)this + 308) |= 4u;
  (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *, int))(*(_QWORD *)this + 48LL))(this, particleCount);
}


// Address: 0x200ca30 | Name: _ZN3RBX8Graphics13CustomEmitter12requestClearEv
void __fastcall RBX::Graphics::CustomEmitter::requestClear(RBX::Graphics::CustomEmitter *this)
{
  *((_BYTE *)this + 320) = 1;
  *((_BYTE *)this + 308) |= 4u;
  (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
}


// Address: 0x200ca50 | Name: _ZN3RBX8Graphics13CustomEmitter12onParentSizeEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::CustomEmitter::onParentSize(
        RBX::Graphics::CustomEmitter *this,
        RBX::Graphics::CustomEmitter::pd p)
{
  if ( p == &stru_2A5E640 )
  {
    *((_BYTE *)this + 308) |= 4u;
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 48LL))(this);
  }
}


// Address: 0x200ca70 | Name: _ZN3RBX8Graphics13CustomEmitter6unbindEv
void __fastcall RBX::Graphics::CustomEmitter::unbind(RBX::Graphics::CustomEmitter *this)
{
  volatile signed __int32 *v1; // r14
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14

  RBX::GfxBinding::unbind((RBX::Graphics::CustomEmitter *)((char *)this + 152));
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


// Address: 0x200cb10 | Name: _ZThn152_N3RBX8Graphics13CustomEmitter6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::CustomEmitter::unbind(RBX::Graphics::CustomEmitter *this)
{
  RBX::Graphics::CustomEmitter::unbind((RBX::Graphics::CustomEmitter *)((char *)this - 152));
}


// Address: 0x200cb20 | Name: _ZN3RBX8Graphics13CustomEmitter16invalidateEntityEv
void __fastcall RBX::Graphics::CustomEmitter::invalidateEntity(RBX::Graphics::CustomEmitter *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 77);
  if ( (v1 & 1) == 0 )
  {
    *((_DWORD *)this + 77) = v1 | 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::CustomEmitter *)((char *)this + 152));
  }
}


// Address: 0x200cb60 | Name: _ZThn152_N3RBX8Graphics13CustomEmitter16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::CustomEmitter::invalidateEntity(
        RBX::Graphics::CustomEmitter *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 39);
  if ( (v1 & 1) == 0 )
  {
    *((_DWORD *)this + 39) = v1 | 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
}


// Address: 0x200cba0 | Name: _ZN3RBX8Graphics13CustomEmitter12updateEntityEb
void __fastcall RBX::Graphics::CustomEmitter::updateEntity(RBX::Graphics::CustomEmitter *this, bool assetsUpdated)
{
  if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::CustomEmitter *)((char *)this + 152));
  }
  else
  {
    RBX::Graphics::CustomEmitter::applyAllSettings(this);
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *, bool))(*(_QWORD *)this + 72LL))(this, assetsUpdated);
    *((_DWORD *)this + 77) = 0;
  }
}


// Address: 0x200cbf0 | Name: _ZN3RBX8Graphics13CustomEmitter16applyAllSettingsEv
void __fastcall RBX::Graphics::CustomEmitter::applyAllSettings(RBX::Graphics::CustomEmitter *this)
{
  __m128 v1; // xmm0
  const RBX::Instance *v2; // rbx
  int v4; // eax
  char v5; // bp
  RBX::Graphics::Emitter *v6; // r14
  RBX::Graphics::VisualEngine *v7; // r12
  __int64 v8; // rdi
  int *v9; // r12
  const RBX::PartInstance *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  float v16; // xmm1_4
  __int64 v17; // rax
  __int64 v18; // rbx
  __m128 v19; // xmm0
  float v20; // xmm1_4
  __int64 v21; // rbx
  __m128 v22; // xmm0
  float v23; // xmm1_4
  __int64 v24; // rbx
  __m128 v25; // xmm0
  __int64 v26; // rax
  RBX::Graphics::Emitter *v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rbx
  __m128i si128; // xmm1
  __int64 v33; // rax
  __int64 v34; // rcx
  __m128i v35; // xmm0
  __int64 v36; // rdx
  RBX::Graphics::Emitter *v37; // rbx
  const RBX::ColorSequence *Color; // rax
  RBX::Graphics::Emitter *v39; // rbx
  const RBX::NumberSequence *Transparency; // rax
  RBX::Graphics::Emitter *v41; // rbx
  const RBX::NumberSequence *Size; // rsi
  const RBX::TextureId *Texture; // rax
  char *v44; // rax
  RBX::Graphics::Emitter *v45; // rbx
  const RBX::Instance *v46; // rsi
  __int128 v47; // [rsp+0h] [rbp-158h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-148h]
  RBX::Extents max; // [rsp+20h] [rbp-138h] BYREF
  char v50; // [rsp+38h] [rbp-120h]
  void *v51; // [rsp+48h] [rbp-110h]
  char v52; // [rsp+50h] [rbp-108h]
  void *v53; // [rsp+60h] [rbp-F8h]
  __int128 v54; // [rsp+70h] [rbp-E8h] BYREF
  void *v55; // [rsp+80h] [rbp-D8h]
  G3D::Box src; // [rsp+88h] [rbp-D0h] BYREF
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  v2 = (const RBX::Instance *)*((_QWORD *)this + 27);
  if ( !v2 )
    return;
  if ( !*((_QWORD *)this + 39) )
  {
    v6 = (RBX::Graphics::Emitter *)operator new(0x760u);
    v7 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    v1 = 0;
    *((_QWORD *)&v47 + 1) = 0;
    ptr[0] = 0;
    LOBYTE(v47) = 14;
    *(_QWORD *)((char *)&v47 + 1) = 0x65727574786554LL;
    RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)&max, v2, (const std::string *)&v47);
    RBX::Graphics::Emitter::Emitter(v6, v7, (const RBX::InstanceIdentifier *)&max);
    v8 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 39) = v6;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( (v52 & 1) != 0 )
    {
      operator delete(v53);
      if ( (v50 & 1) == 0 )
      {
LABEL_10:
        if ( (LOBYTE(max.low.x) & 1) == 0 )
          goto LABEL_11;
        goto LABEL_23;
      }
    }
    else if ( (v50 & 1) == 0 )
    {
      goto LABEL_10;
    }
    operator delete(v51);
    if ( (LOBYTE(max.low.x) & 1) == 0 )
    {
LABEL_11:
      if ( (v47 & 1) == 0 )
      {
LABEL_13:
        v9 = (int *)((char *)this + 308);
        *((_DWORD *)this + 77) = -2;
        goto LABEL_15;
      }
LABEL_12:
      operator delete(ptr[0]);
      goto LABEL_13;
    }
LABEL_23:
    operator delete(*(void **)&max.high.y);
    if ( (v47 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v4 = *((_DWORD *)this + 77);
  if ( (v4 & 4) == 0 )
  {
    v5 = 0;
    if ( (v4 & 0x10) == 0 )
      goto LABEL_37;
LABEL_36:
    v37 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    Color = RBX::CustomParticleEmitter::getColor(*((const RBX::CustomParticleEmitter **)this + 27));
    RBX::Graphics::Emitter::setColorCurve(v37, Color);
    v39 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    Transparency = RBX::CustomParticleEmitter::getTransparency(*((const RBX::CustomParticleEmitter **)this + 27));
    RBX::Graphics::Emitter::setAlphaCurve(v39, Transparency, 1);
    v41 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    Size = RBX::CustomParticleEmitter::getSize(*((const RBX::CustomParticleEmitter **)this + 27));
    RBX::Graphics::Emitter::setSizeCurve(v41, Size);
    v4 = *((_DWORD *)this + 77);
    v5 = 1;
    goto LABEL_37;
  }
  v9 = (int *)((char *)this + 308);
LABEL_15:
  *(_QWORD *)&max.low.x = 0x3F8000003F800000LL;
  max.low.z = 1.0;
  v10 = (const RBX::PartInstance *)*((_QWORD *)this + 25);
  if ( v10 )
  {
    PartSizeUi = RBX::PartInstance::getPartSizeUi(v10);
    v1.m128_i32[0] = LODWORD(PartSizeUi.x);
    v1.m128_i32[1] = LODWORD(PartSizeUi.y);
    _mm_storel_ps((double *)&max.low.x, _mm_mul_ps(v1, *(__m128 *)&stru_3EB1B0.x));
    max.low.z = PartSizeUi.z * 0.5;
    v11 = *(_QWORD *)(*((_QWORD *)this + 27) + 88LL);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        max.low.x = max.low.x * 0.0;
        max.low.y = max.low.y * 0.0;
        max.low.z = 0.0 * max.low.z;
      }
    }
  }
  v14 = *((_QWORD *)this + 27);
  v15 = *((_QWORD *)this + 39);
  *((_BYTE *)this + 304) = *(_BYTE *)(v14 + 264);
  v16 = 1.0 - *(float *)(v14 + 268);
  *(float *)(v15 + 1836) = v16;
  *(_DWORD *)(v15 + 1840) = *(_DWORD *)(v14 + 272);
  RBX::Graphics::Emitter::setEmissionRate((RBX::Graphics::Emitter *)v15, v16);
  v17 = *((_QWORD *)this + 27);
  v18 = *((_QWORD *)this + 39);
  *(_QWORD *)(v18 + 352) = *(_QWORD *)(v17 + 280);
  *(_QWORD *)&v47 = *(_QWORD *)(v17 + 288);
  v19 = (__m128)0x43340000u;
  *(G3D::Vector2 *)v19.m128_f32 = G3D::Vector2::operator/((const G3D::Vector2 *)&v47, v16);
  v20 = v19.m128_f32[0] * 3.1415927;
  *(float *)(v18 + 360) = v19.m128_f32[0] * 3.1415927;
  *(float *)(v18 + 364) = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] * 3.1415927;
  v21 = *((_QWORD *)this + 39);
  *(_QWORD *)&v47 = *(_QWORD *)(*((_QWORD *)this + 27) + 296LL);
  v22 = (__m128)0x43340000u;
  *(G3D::Vector2 *)v22.m128_f32 = G3D::Vector2::operator/((const G3D::Vector2 *)&v47, v20);
  v23 = v22.m128_f32[0] * 3.1415927;
  *(float *)(v21 + 396) = v22.m128_f32[0] * 3.1415927;
  *(float *)(v21 + 400) = _mm_shuffle_ps(v22, v22, 229).m128_f32[0] * 3.1415927;
  v24 = *((_QWORD *)this + 39);
  *(_QWORD *)&v47 = *(_QWORD *)(*((_QWORD *)this + 27) + 304LL);
  v25 = (__m128)0x43340000u;
  *(G3D::Vector2 *)v25.m128_f32 = G3D::Vector2::operator/((const G3D::Vector2 *)&v47, v23);
  *(float *)(v24 + 404) = v25.m128_f32[0] * 3.1415927;
  *(float *)(v24 + 408) = _mm_shuffle_ps(v25, v25, 229).m128_f32[0] * 3.1415927;
  v26 = *((_QWORD *)this + 27);
  v27 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  *((_DWORD *)v27 + 465) = *(_DWORD *)(v26 + 332);
  RBX::Graphics::Emitter::setLife(v27, *(RBX::Vector2 *)(v26 + 312));
  v28 = *((_QWORD *)this + 27);
  v29 = *((_QWORD *)this + 39);
  v30 = *(_QWORD *)(v28 + 320);
  LODWORD(v28) = *(_DWORD *)(v28 + 328);
  *(_QWORD *)(v29 + 380) = v30;
  *(_DWORD *)(v29 + 388) = v28;
  v31 = *((_QWORD *)this + 39);
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  *(_QWORD *)&v47 = _mm_xor_si128(_mm_loadl_epi64((const __m128i *)&max), si128).m128i_u64[0];
  DWORD2(v47) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(max.low.z)), si128));
  G3D::Box::Box(&src, (const G3D::Vector3 *)&v47, &max.low);
  *(_DWORD *)(v31 + 180) = 0;
  memcpy((void *)(v31 + 188), &src, 0xA4u);
  v33 = *((_QWORD *)this + 27);
  v34 = *((_QWORD *)this + 39);
  *(_DWORD *)(v34 + 392) = *(_DWORD *)(v33 + 340);
  *(_BYTE *)(v34 + 460) = *(_BYTE *)(v33 + 344);
  *(_DWORD *)(v34 + 464) = *(_DWORD *)(v33 + 336);
  switch ( *(_DWORD *)(v33 + 348) )
  {
    case 1:
      v35 = _mm_load_si128((const __m128i *)&xmmword_3E9A40);
      break;
    case 2:
      v36 = 3217625051LL;
      goto LABEL_30;
    case 3:
      v36 = 1078530011;
      goto LABEL_30;
    case 4:
      v35 = _mm_load_si128((const __m128i *)&xmmword_3E7360);
      break;
    case 5:
      v36 = 1070141403;
LABEL_30:
      v35 = _mm_slli_si128((__m128i)(unsigned __int64)v36, 8);
      break;
    default:
      v35 = 0;
      break;
  }
  *(_DWORD *)(v34 + 468) = _mm_cvtsi128_si32(v35);
  *(_DWORD *)(v34 + 472) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v35, 78));
  if ( *(int *)(v33 + 352) > 0 )
  {
    (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 72LL))(this);
    RBX::Graphics::Emitter::emit(*((RBX::Graphics::Emitter **)this + 39), *(_DWORD *)(*((_QWORD *)this + 27) + 352LL));
    *(_DWORD *)(*((_QWORD *)this + 27) + 352LL) = 0;
  }
  if ( *((_BYTE *)this + 320) )
  {
    RBX::Graphics::Emitter::killAll(*((RBX::Graphics::Emitter **)this + 39));
    *((_BYTE *)this + 320) = 0;
  }
  v4 = *v9;
  v5 = 1;
  if ( (*v9 & 0x10) != 0 )
    goto LABEL_36;
LABEL_37:
  if ( (v4 & 8) == 0 )
    goto LABEL_47;
  *(_OWORD *)ptr = 0;
  v47 = 0;
  Texture = RBX::CustomParticleEmitter::getTexture(*((const RBX::CustomParticleEmitter **)this + 27));
  if ( (*(_BYTE *)Texture & 1) != 0 )
    v44 = (char *)*((_QWORD *)Texture + 2);
  else
    v44 = (char *)Texture + 1;
  std::string::assign(&v47, v44);
  ptr[1] = (void *)0x400000004LL;
  v45 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  v46 = (const RBX::Instance *)*((_QWORD *)this + 27);
  *((_QWORD *)&v54 + 1) = 0;
  v55 = 0;
  LOBYTE(v54) = 14;
  strcpy((char *)&v54 + 1, "Texture");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)&max, v46, (const std::string *)&v54);
  RBX::Graphics::Emitter::setAppearance(
    v45,
    (const RBX::Graphics::Emitter::Appearance *)&v47,
    (const RBX::InstanceIdentifier *)&max);
  if ( (v52 & 1) != 0 )
  {
    operator delete(v53);
    if ( (v50 & 1) == 0 )
    {
LABEL_43:
      if ( (LOBYTE(max.low.x) & 1) == 0 )
        goto LABEL_44;
      goto LABEL_52;
    }
  }
  else if ( (v50 & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(v51);
  if ( (LOBYTE(max.low.x) & 1) == 0 )
  {
LABEL_44:
    if ( (v54 & 1) == 0 )
      goto LABEL_45;
    goto LABEL_53;
  }
LABEL_52:
  operator delete(*(void **)&max.high.y);
  if ( (v54 & 1) == 0 )
  {
LABEL_45:
    if ( (v47 & 1) == 0 )
      goto LABEL_47;
    goto LABEL_46;
  }
LABEL_53:
  operator delete(v55);
  if ( (v47 & 1) != 0 )
LABEL_46:
    operator delete(ptr[0]);
LABEL_47:
  if ( v5 )
  {
    if ( stru_2ABA458.value )
    {
      (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 40LL))(this);
    }
    else
    {
      RBX::Graphics::Emitter::estimateLocalBoundingBox(&max, *((RBX::Graphics::Emitter **)this + 39));
      *((_QWORD *)this + 37) = *(_QWORD *)&max.high.y;
      *(__m128i *)((char *)this + 280) = _mm_loadu_si128((const __m128i *)&max);
      (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 32LL))(this);
    }
  }
}


// Address: 0x200d3e0 | Name: _ZThn152_N3RBX8Graphics13CustomEmitter12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::CustomEmitter::updateEntity(
        RBX::Graphics::CustomEmitter *this,
        bool assetsUpdated)
{
  _DWORD *v2; // rbx

  v2 = (_DWORD *)((char *)this - 152);
  if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
  else
  {
    RBX::Graphics::CustomEmitter::applyAllSettings((RBX::Graphics::CustomEmitter *)((char *)this - 152));
    (*(void (__fastcall **)(_DWORD *, bool))(*(_QWORD *)v2 + 72LL))(v2, assetsUpdated);
    v2[77] = 0;
  }
}


// Address: 0x200d430 | Name: _ZN3RBX8Graphics13CustomEmitter17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::CustomEmitter::updateRenderQueue(
        RBX::Graphics::CustomEmitter *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  RBX::Graphics::Emitter *v5; // rsi
  RBX::Graphics::EmitterShared *v6; // r14
  RBX::Graphics::VisualEngine *v7; // rdi
  const RBX::Graphics::Emitter *v8; // rdi
  __int64 v9; // rdi

  if ( !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM((RBX::Graphics::CullableSceneNode *)this) )
  {
    if ( !*((_BYTE *)this + 304) )
    {
      v8 = (const RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
      if ( v8 )
      {
        if ( !RBX::Graphics::Emitter::pcount(v8) )
        {
          v9 = *((_QWORD *)this + 39);
          *((_QWORD *)this + 39) = 0;
          if ( v9 )
            (*(void (__fastcall **)(__int64, RBX::Graphics::RenderQueue *))(*(_QWORD *)v9 + 8LL))(v9, queue);
        }
      }
    }
    v5 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    if ( v5 )
    {
      v6 = *(RBX::Graphics::EmitterShared **)(*((_QWORD *)this + 2) + 1672LL);
      RBX::Graphics::EmitterShared::queueForUpdate(v6, v5);
      RBX::Graphics::EmitterShared::queueForBoundingUpdate(v6, this);
    }
    v7 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    if ( *(_BYTE *)(*((_QWORD *)v7 + 213) + 32LL) )
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v7, (const RBX::Extents *)((char *)this + 40));
  }
}


// Address: 0x200d4e0 | Name: _ZN3RBX8Graphics13CustomEmitter14updateBoundingEv
void __fastcall RBX::Graphics::CustomEmitter::updateBounding(RBX::Graphics::CustomEmitter *this)
{
  __int64 v1; // rax
  float z; // xmm2_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  RBX::Extents aabb; // [rsp+8h] [rbp-20h] BYREF

  RBX::Extents::toWorldSpace(
    &aabb,
    (const RBX::Extents *)((char *)this + 280),
    (const RBX::CoordinateFrame *)((char *)this + 232));
  v1 = *((_QWORD *)this + 39);
  if ( v1 )
  {
    z = aabb.high.z;
    v3 = fminf(aabb.low.z, *(float *)(v1 + 1872));
    _mm_storel_ps(
      (double *)&aabb.low.x,
      _mm_min_ps((__m128)*(unsigned __int64 *)&aabb.low.x, (__m128)*(unsigned __int64 *)(v1 + 1864)));
    aabb.low.z = v3;
    v4 = fmaxf(z, *(float *)(v1 + 1884));
    _mm_storel_ps(
      (double *)&aabb.high.x,
      _mm_max_ps((__m128)*(unsigned __int64 *)&aabb.high.x, (__m128)*(unsigned __int64 *)(v1 + 1876)));
    aabb.high.z = v4;
  }
  RBX::Graphics::CullableSceneNode::updateWorldBounds(
    (RBX::Graphics::CullableSceneNode *)this,
    &aabb,
    *((_DWORD *)this + 2));
}


// Address: 0x200d580 | Name: _ZN3RBX8Graphics13CustomEmitter25updateLocalWorldBoundingsEv
void __fastcall RBX::Graphics::CustomEmitter::updateLocalWorldBoundings(RBX::Graphics::CustomEmitter *this)
{
  RBX::Graphics::Emitter *v1; // rsi
  RBX::Extents v2; // [rsp+8h] [rbp-20h] BYREF

  v1 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  if ( v1 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox(&v2, v1);
    *(RBX::Extents *)((char *)this + 280) = v2;
  }
  (*(void (__fastcall **)(RBX::Graphics::CustomEmitter *))(*(_QWORD *)this + 32LL))(this);
}


// Address: 0x200db90 | Name: _GLOBAL__sub_I_CustomEmitter.cpp
void __cdecl GLOBAL__sub_I_CustomEmitter_cpp()
{
  qword_2ABA430 = (__int64)boost::system::generic_category();
  qword_2ABA438 = (__int64)boost::system::generic_category();
  qword_2ABA440 = (__int64)boost::system::system_category();
  qword_2ABA448 = 0x1000000020LL;
  dword_2ABA450 = 32;
  stru_2ABA458.value = 0;
  stru_2ABA458.name = "RenderEmitterRecomputeOnChange";
  dword_2ABA468 = FLog::RegisterFlag("RenderEmitterRecomputeOnChange", &stru_2ABA458, FastVarType::FASTVARTYPE_STATIC);
}


