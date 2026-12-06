// Address: 0x2043520 | Name: _ZN3RBX8Graphics15ParticleEmitterC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::ParticleEmitter::ParticleEmitter(
        RBX::Graphics::ParticleEmitter *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::ParticleEmitterBase::ParticleEmitterBase(
    this,
    visualEngine,
    RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash,
    0);
  *(_QWORD *)this = off_29A7320;
  *((_QWORD *)this + 19) = off_29A7380;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 232) = 0x3F800000u;
  *(_OWORD *)((char *)this + 248) = 0x3F800000u;
  *((_DWORD *)this + 66) = 1065353216;
  *(_OWORD *)((char *)this + 284) = 0;
  *(_OWORD *)((char *)this + 268) = 0;
  *(_QWORD *)((char *)this + 298) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 360) = 0x3F800000u;
  *((_DWORD *)this + 94) = 1065353216;
  *(_OWORD *)((char *)this + 380) = xmmword_3EA480;
  _mm_storel_ps((double *)((char *)this + 396), (__m128)0LL);
  *(_OWORD *)((char *)this + 404) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 420) = *(_OWORD *)&up.x;
  *(_QWORD *)((char *)this + 436) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)((char *)this + 444), (__m128)0LL);
  *(_QWORD *)((char *)this + 452) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 460) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 476) = xmmword_3EA480;
  _mm_storel_ps((double *)((char *)this + 492), (__m128)0LL);
  *((_DWORD *)this + 125) = 0;
}


// Address: 0x2043630 | Name: _ZN3RBX8Graphics15ParticleEmitterD2Ev
void __fastcall RBX::Graphics::ParticleEmitter::~ParticleEmitter(RBX::Graphics::ParticleEmitter *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx

  *(_QWORD *)this = off_29A7320;
  *((_QWORD *)this + 19) = off_29A7380;
  RBX::Graphics::ParticleEmitter::unbind(this);
  RBX::Graphics::SceneUpdater::notifyDestroyed(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::ParticleEmitter *)((char *)this + 152));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::Graphics::ParticleEmitterBase::~ParticleEmitterBase(this);
}


// Address: 0x20437d0 | Name: _ZThn152_N3RBX8Graphics15ParticleEmitterD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitter::~ParticleEmitter(
        RBX::Graphics::ParticleEmitter *this)
{
  RBX::Graphics::ParticleEmitter::~ParticleEmitter((RBX::Graphics::ParticleEmitter *)((char *)this - 152));
}


// Address: 0x20437e0 | Name: _ZN3RBX8Graphics15ParticleEmitterD0Ev
void __fastcall RBX::Graphics::ParticleEmitter::~ParticleEmitter(RBX::Graphics::ParticleEmitter *this)
{
  RBX::Graphics::ParticleEmitter::~ParticleEmitter(this);
  operator delete(this);
}


// Address: 0x2043800 | Name: _ZThn152_N3RBX8Graphics15ParticleEmitterD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitter::~ParticleEmitter(
        RBX::Graphics::ParticleEmitter *this)
{
  RBX::Graphics::ParticleEmitter::~ParticleEmitter((RBX::Graphics::ParticleEmitter *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x2043820 | Name: _ZN3RBX8Graphics15ParticleEmitter19onSleepingChangedExEb
void __fastcall RBX::Graphics::ParticleEmitter::onSleepingChangedEx(
        RBX::Graphics::ParticleEmitter *this,
        bool sleeping)
{
  RBX::Graphics::SceneUpdater *v3; // rdi
  RBX::GfxPart *v4; // rax

  v3 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
  v4 = (RBX::Graphics::ParticleEmitter *)((char *)this + 152);
  if ( sleeping )
    RBX::Graphics::SceneUpdater::notifySleeping(v3, v4);
  else
    RBX::Graphics::SceneUpdater::notifyAwake(v3, v4);
}


// Address: 0x2043850 | Name: _ZN3RBX8Graphics15ParticleEmitter21updateCoordinateFrameEv
void __fastcall RBX::Graphics::ParticleEmitter::updateCoordinateFrame(RBX::Graphics::ParticleEmitter *this)
{
  const RBX::PartInstance *v2; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  __int64 v6; // rax
  const RBX::Attachment *v7; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v10; // r14
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  __m128 v16; // xmm0
  __m128 v17; // xmm4
  __m128 v18; // xmm3
  __int64 v19; // rax
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm0
  __m128 v23; // xmm4
  __m128 v24; // xmm3
  __int64 v25; // rax
  __m128 v26; // xmm1
  __m128 v27; // xmm2
  __m128 v28; // xmm0
  __m128 v29; // xmm4
  __m128 v30; // xmm3
  __int64 v31; // rax
  __int128 v32; // [rsp+0h] [rbp-A8h]
  __int128 v33; // [rsp+0h] [rbp-A8h]
  __int128 v34; // [rsp+0h] [rbp-A8h]
  __int128 v35; // [rsp+10h] [rbp-98h]
  __int128 v36; // [rsp+10h] [rbp-98h]
  __int128 v37; // [rsp+10h] [rbp-98h]
  G3D::CoordinateFrame other; // [rsp+30h] [rbp-78h] BYREF
  RBX::CoordinateFrame v39; // [rsp+60h] [rbp-48h] BYREF

  v2 = (const RBX::PartInstance *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v2);
    v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&other.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&other.rotation.elt[1][1] = v4;
    *(_OWORD *)&other.rotation.elt[2][2] = v5;
  }
  else
  {
    *(_OWORD *)&other.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&other.rotation.elt[1][1] = 0x3F800000u;
    other.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&other.translation.x, (__m128)0LL);
    other.translation.z = 0.0;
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
        RBX::Attachment::getFrameInWorld(&v39, v7);
        other = v39;
      }
    }
    v10 = *((_QWORD *)this + 27);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 24);
      v12 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                + 364) )
      {
        other.rotation.elt[2][2] = 1.0;
        *(_OWORD *)&other.rotation.elt[1][1] = xmmword_58DFA0;
        *(_OWORD *)&other.rotation.elt[0][0] = xmmword_58DF90;
        other.translation = *(G3D::Vector3 *)(v10 + 200);
      }
    }
  }
  if ( *((_BYTE *)this + 304)
    || !G3D::CoordinateFrame::fuzzyEq((const G3D::CoordinateFrame *)((char *)this + 232), &other) )
  {
    *((_DWORD *)this + 66) = LODWORD(other.rotation.elt[2][2]);
    v13 = *(_OWORD *)&other.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 248) = *(_OWORD *)&other.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 232) = v13;
    *(G3D::Vector3 *)((char *)this + 268) = other.translation;
    if ( *((_QWORD *)this + 39) )
    {
      G3D::Matrix3::operator*(
        &v39.rotation,
        (const G3D::Matrix3 *)((char *)this + 232),
        (const G3D::Matrix3 *)this + 10);
      v14 = (__m128)*((unsigned int *)this + 99);
      v15 = (__m128)*((unsigned int *)this + 100);
      v16 = (__m128)*((unsigned int *)this + 101);
      v17 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v16, v16, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 60), (__m128)*((unsigned int *)this + 63))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v15, v15, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 59), (__m128)*((unsigned int *)this + 62))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v14, v14, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 58), (__m128)*((unsigned int *)this + 61)))));
      v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] * *((float *)this + 66))
                              + (float)((float)(v15.m128_f32[0] * *((float *)this + 65))
                                      + (float)(v14.m128_f32[0] * *((float *)this + 64))))
                      + *((float *)this + 69);
      v18 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 268), v17);
      v35 = *(_OWORD *)&v39.rotation.elt[1][1];
      v32 = *(_OWORD *)&v39.rotation.elt[0][0];
      v19 = *((_QWORD *)this + 39);
      *(float *)(v19 + 72) = v39.rotation.elt[2][2];
      *(_OWORD *)(v19 + 56) = v35;
      *(_OWORD *)(v19 + 40) = v32;
      _mm_storel_ps((double *)(v19 + 76), v18);
      *(_DWORD *)(v19 + 84) = v16.m128_i32[0];
    }
    if ( *((_QWORD *)this + 41) )
    {
      G3D::Matrix3::operator*(
        &v39.rotation,
        (const G3D::Matrix3 *)((char *)this + 232),
        (const G3D::Matrix3 *)((char *)this + 408));
      v20 = (__m128)*((unsigned int *)this + 111);
      v21 = (__m128)*((unsigned int *)this + 112);
      v22 = (__m128)*((unsigned int *)this + 113);
      v23 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v22, v22, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 60), (__m128)*((unsigned int *)this + 63))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v21, v21, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 59), (__m128)*((unsigned int *)this + 62))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v20, v20, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 58), (__m128)*((unsigned int *)this + 61)))));
      v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] * *((float *)this + 66))
                              + (float)((float)(v21.m128_f32[0] * *((float *)this + 65))
                                      + (float)(v20.m128_f32[0] * *((float *)this + 64))))
                      + *((float *)this + 69);
      v24 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 268), v23);
      v36 = *(_OWORD *)&v39.rotation.elt[1][1];
      v33 = *(_OWORD *)&v39.rotation.elt[0][0];
      v25 = *((_QWORD *)this + 41);
      *(float *)(v25 + 72) = v39.rotation.elt[2][2];
      *(_OWORD *)(v25 + 56) = v36;
      *(_OWORD *)(v25 + 40) = v33;
      _mm_storel_ps((double *)(v25 + 76), v24);
      *(_DWORD *)(v25 + 84) = v22.m128_i32[0];
    }
    if ( *((_QWORD *)this + 43) )
    {
      G3D::Matrix3::operator*(
        &v39.rotation,
        (const G3D::Matrix3 *)((char *)this + 232),
        (const G3D::Matrix3 *)((char *)this + 456));
      v26 = (__m128)*((unsigned int *)this + 123);
      v27 = (__m128)*((unsigned int *)this + 124);
      v28 = (__m128)*((unsigned int *)this + 125);
      v29 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v28, v28, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 60), (__m128)*((unsigned int *)this + 63))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v27, v27, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 59), (__m128)*((unsigned int *)this + 62))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v26, v26, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 58), (__m128)*((unsigned int *)this + 61)))));
      v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] * *((float *)this + 66))
                              + (float)((float)(v27.m128_f32[0] * *((float *)this + 65))
                                      + (float)(v26.m128_f32[0] * *((float *)this + 64))))
                      + *((float *)this + 69);
      v30 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 268), v29);
      v37 = *(_OWORD *)&v39.rotation.elt[1][1];
      v34 = *(_OWORD *)&v39.rotation.elt[0][0];
      v31 = *((_QWORD *)this + 43);
      *(float *)(v31 + 72) = v39.rotation.elt[2][2];
      *(_OWORD *)(v31 + 56) = v37;
      *(_OWORD *)(v31 + 40) = v34;
      _mm_storel_ps((double *)(v31 + 76), v30);
      *(_DWORD *)(v31 + 84) = v28.m128_i32[0];
    }
    (*(void (__fastcall **)(RBX::Graphics::ParticleEmitter *))(*(_QWORD *)this + 32LL))(this);
  }
}


// Address: 0x2043d40 | Name: _ZThn152_N3RBX8Graphics15ParticleEmitter21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitter::updateCoordinateFrame(
        RBX::Graphics::ParticleEmitter *this)
{
  RBX::Graphics::ParticleEmitter::updateCoordinateFrame((RBX::Graphics::ParticleEmitter *)((char *)this - 152));
}


// Address: 0x2043d50 | Name: _ZN3RBX8Graphics15ParticleEmitter18onCombinedSignalExENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::ParticleEmitter::onCombinedSignalEx(
        RBX::Graphics::ParticleEmitter *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    RBX::Graphics::ParticleEmitter::onAncestorChangedEx(this);
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    (*(void (__fastcall **)(RBX::Graphics::ParticleEmitter *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 48LL))(
      this,
      type,
      data);
  }
}


// Address: 0x2043d70 | Name: _ZN3RBX8Graphics15ParticleEmitter19onPropertyChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::ParticleEmitter::onPropertyChangedEx(
        RBX::Graphics::ParticleEmitter *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  (*(void (__fastcall **)(RBX::Graphics::ParticleEmitter *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this + 48LL))(
    this,
    descriptor);
}


// Address: 0x2043d80 | Name: _ZN3RBX8Graphics15ParticleEmitter19onAncestorChangedExEv
void __fastcall RBX::Graphics::ParticleEmitter::onAncestorChangedEx(RBX::Graphics::ParticleEmitter *this)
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
    (*(void (__fastcall **)(RBX::Graphics::ParticleEmitter *))(*(_QWORD *)this + 64LL))(this);
    RBX::Graphics::ParticleEmitter::bindHelper(this, &instance);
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


// Address: 0x2043e60 | Name: _ZN3RBX8Graphics15ParticleEmitter10bindHelperERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::ParticleEmitter::bindHelper(
        RBX::Graphics::ParticleEmitter *this,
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
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::ParticleEmitter,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::ParticleEmitter *>,boost::arg<1> > > v17[3]; // [rsp+10h] [rbp-48h] BYREF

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
        v17[0].f_ = (boost::_mfi::mf1<void,RBX::Graphics::ParticleEmitter,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::Graphics::ParticleEmitter::onPropertyChangedEx;
        v17[0].l_.a1_.t_ = this;
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::ParticleEmitter,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::ParticleEmitter*>,boost::arg<1>>>>(
          &parent->propertyChangedSignal,
          v17);
        v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
        if ( (unsigned __int64)v13 >= *((_QWORD *)this + 24) )
        {
          std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
            (RBX::Graphics::ParticleEmitter *)((char *)this + 176),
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
  RBX::Graphics::ParticleEmitter::bind(this, (const boost::shared_ptr<RBX::PartInstance> *)v17, instance);
  v12 = (volatile signed __int32 *)*((_QWORD *)&v17[0].f_.f_ + 1);
  if ( *((_QWORD *)&v17[0].f_.f_ + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17[0].f_.f_ + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x2044080 | Name: _ZN3RBX8Graphics15ParticleEmitter4bindERKN5boost10shared_ptrINS_12PartInstanceEEERKNS3_INS_8InstanceEEE
void __fastcall RBX::Graphics::ParticleEmitter::bind(
        RBX::Graphics::ParticleEmitter *this,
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
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::ParticleEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::ParticleEmitter *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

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
  function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::ParticleEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::ParticleEmitter::onCombinedSignalEx;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::ParticleEmitter,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::ParticleEmitter*>,boost::arg<1>,boost::arg<2>>>>(
    p_combinedSignal,
    &function);
  v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 24) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::Graphics::ParticleEmitter *)((char *)this + 176),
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
    function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::ParticleEmitter,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::ParticleEmitter::onSleepingChangedEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::ParticleEmitter,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::ParticleEmitter*>,boost::arg<1>>>>(
      (rbx::signal<void (bool)> *)v16 + 27,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::ParticleEmitter,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::ParticleEmitter *>,boost::arg<1> > > *)&function);
    v17 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    if ( (unsigned __int64)v17 >= *((_QWORD *)this + 24) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::ParticleEmitter *)((char *)this + 176),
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
    v20 = (RBX::Graphics::ParticleEmitter *)((char *)this + 152);
    v21 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
    if ( LODWORD(part->px->iMovingManager) )
      RBX::Graphics::SceneUpdater::notifyAwake(v21, v20);
    else
      RBX::Graphics::SceneUpdater::notifySleeping(v21, v20);
  }
  (*(void (__fastcall **)(RBX::Graphics::ParticleEmitter *))(*(_QWORD *)this + 48LL))(this);
}


// Address: 0x20442e0 | Name: _ZN3RBX8Graphics15ParticleEmitter6unbindEv
void __fastcall RBX::Graphics::ParticleEmitter::unbind(RBX::Graphics::ParticleEmitter *this)
{
  volatile signed __int32 *v1; // r14
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14

  RBX::GfxBinding::unbind((RBX::Graphics::ParticleEmitter *)((char *)this + 152));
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


// Address: 0x2044380 | Name: _ZThn152_N3RBX8Graphics15ParticleEmitter6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitter::unbind(RBX::Graphics::ParticleEmitter *this)
{
  RBX::Graphics::ParticleEmitter::unbind((RBX::Graphics::ParticleEmitter *)((char *)this - 152));
}


// Address: 0x2044390 | Name: _ZN3RBX8Graphics15ParticleEmitter16invalidateEntityEv
void __fastcall RBX::Graphics::ParticleEmitter::invalidateEntity(RBX::Graphics::ParticleEmitter *this)
{
  if ( !*((_BYTE *)this + 304) )
  {
    *((_BYTE *)this + 304) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::ParticleEmitter *)((char *)this + 152));
  }
}


// Address: 0x20443c0 | Name: _ZThn152_N3RBX8Graphics15ParticleEmitter16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitter::invalidateEntity(
        RBX::Graphics::ParticleEmitter *this)
{
  if ( !*((_BYTE *)this + 152) )
  {
    *((_BYTE *)this + 152) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
}


// Address: 0x2044400 | Name: _ZN3RBX8Graphics15ParticleEmitter12updateEntityEb
void __fastcall RBX::Graphics::ParticleEmitter::updateEntity(RBX::Graphics::ParticleEmitter *this, bool assetsUpdated)
{
  if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
  {
    RBX::Graphics::SceneUpdater::destroyAttachment(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::ParticleEmitter *)((char *)this + 152));
  }
  else
  {
    RBX::Graphics::ParticleEmitter::applySettings(this);
    (*(void (__fastcall **)(RBX::Graphics::ParticleEmitter *, bool))(*(_QWORD *)this + 72LL))(this, assetsUpdated);
    *((_BYTE *)this + 304) = 0;
  }
}


// Address: 0x2044450 | Name: _ZN3RBX8Graphics15ParticleEmitter13applySettingsEv
void __fastcall RBX::Graphics::ParticleEmitter::applySettings(RBX::Graphics::ParticleEmitter *this)
{
  __int64 v1; // rbx
  __m128i v3; // xmm0
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  char v9; // al
  RBX::Graphics::Emitter *v10; // r15
  RBX::Graphics::VisualEngine *v11; // rsi
  float ClampedOpacity; // xmm0_4
  __m128i v13; // xmm1
  float v14; // eax
  __m128i v15; // xmm0
  unsigned int v16; // eax
  RBX::Graphics::Emitter *v17; // rdi
  __m128 v18; // xmm1
  float v19; // xmm2_4
  __int64 v20; // rax
  __int64 v21; // rax
  float v22; // xmm2_4
  __int64 v23; // rdi
  float v24; // xmm1_4
  __int64 v25; // rbx
  volatile signed __int32 *v26; // rbx
  char v27; // al
  __m128i v28; // xmm0
  int v29; // r14d
  int v30; // ebx
  RBX::Graphics::Emitter *v31; // r14
  RBX::Graphics::VisualEngine *v32; // rsi
  int v33; // r13d
  int v34; // r15d
  RBX::Graphics::Emitter *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  _OWORD *v38; // rdi
  __int64 v39; // rbx
  _DWORD *v40; // rax
  int v41; // ebp
  RBX::Graphics::Emitter *v42; // r14
  RBX::Graphics::VisualEngine *v43; // rsi
  RBX::Graphics::Emitter *v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rax
  _OWORD *v47; // rdi
  __int64 v48; // rbx
  _DWORD *v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rbp
  RBX::Reflection::ClassDescriptor *v52; // rax
  __m128i v53; // xmm1
  __m128i v54; // xmm0
  float v55; // eax
  __m128i v56; // xmm0
  float v57; // eax
  __m128 v58; // xmm2
  __m128i v59; // xmm0
  __m128 v60; // xmm0
  __m128 v61; // xmm2
  RBX::Graphics::Emitter *v62; // r14
  RBX::Graphics::VisualEngine *v63; // rsi
  RBX::Graphics::Emitter *v64; // rdi
  __int64 v65; // rax
  __int64 v66; // rax
  float v67; // xmm3_4
  float v68; // xmm1_4
  __m128 v69; // xmm2
  float v70; // xmm4_4
  __int64 v71; // rdi
  __m128 v72; // xmm0
  float v73; // xmm1_4
  __int64 v74; // rdi
  RBX::Graphics::Emitter *v75; // r14
  RBX::Graphics::VisualEngine *v76; // rsi
  RBX::Graphics::Emitter *v77; // rdi
  __m128 v78; // xmm5
  __m128 v79; // xmm1
  __int64 v80; // rax
  __int64 v81; // rax
  float v82; // xmm3_4
  float v83; // xmm1_4
  __m128 v84; // xmm2
  float v85; // xmm4_4
  __int64 v86; // rdi
  float v87; // xmm4_4
  __int64 v88; // rdi
  __int64 v89; // rbx
  __int64 v90; // rbp
  RBX::Reflection::ClassDescriptor *v91; // rax
  char v92; // al
  _QWORD *v93; // r14
  volatile signed __int32 *v94; // rbx
  volatile signed __int32 *v95; // rbx
  volatile signed __int32 *v96; // rbx
  RBX::Graphics::Emitter *v97; // r15
  RBX::Graphics::VisualEngine *v98; // rsi
  RBX::Graphics::Emitter *v99; // rdi
  __int64 v100; // rax
  __int64 v101; // rax
  _OWORD *v102; // rdi
  __int64 v103; // rbx
  RBX::Graphics::Emitter *v104; // r14
  RBX::Graphics::VisualEngine *v105; // rsi
  RBX::Graphics::Emitter *v106; // rdi
  __int64 v107; // rax
  _OWORD *v108; // rdi
  __int64 v109; // rbx
  RBX::Graphics::Emitter *v110; // r14
  RBX::Graphics::VisualEngine *v111; // rsi
  RBX::Graphics::Emitter *v112; // rdi
  __int64 v113; // rax
  _OWORD *v114; // rdi
  __int64 v115; // rbx
  __int64 v116; // rax
  __int64 v117; // r13
  __int64 v118; // rbx
  RBX::Reflection::ClassDescriptor *v119; // rax
  RBX::Graphics::Emitter **v120; // r14
  RBX::Graphics::Emitter *v121; // r15
  RBX::Graphics::VisualEngine *v122; // rsi
  RBX::Graphics::Emitter *v123; // rdi
  RBX::Graphics::Emitter *v124; // rax
  RBX::Graphics::Emitter *v125; // rdi
  RBX::Graphics::Emitter *v126; // rbx
  RBX::Graphics::Emitter *v127; // rax
  RBX::Graphics::Emitter **v128; // r14
  RBX::Graphics::Emitter *v129; // r15
  RBX::Graphics::VisualEngine *v130; // rsi
  RBX::Graphics::Emitter *v131; // rdi
  RBX::Graphics::Emitter *v132; // rbx
  RBX::Graphics::Emitter *v133; // rax
  RBX::Graphics::Emitter *v134; // rdi
  RBX::Graphics::Emitter *v135; // rdi
  RBX::Graphics::Emitter *v136; // rax
  RBX::Graphics::Emitter *v137; // rsi
  float v138; // xmm2_4
  float v139; // xmm1_4
  float v140; // xmm2_4
  RBX::Graphics::Emitter *v141; // rsi
  float v142; // xmm2_4
  float v143; // xmm1_4
  float v144; // xmm2_4
  RBX::Graphics::Emitter *v145; // rsi
  float v146; // xmm2_4
  float v147; // xmm1_4
  float v148; // xmm2_4
  G3D::Box v149; // [rsp+0h] [rbp-798h] BYREF
  float v; // [rsp+ACh] [rbp-6ECh]
  G3D::Vector4 v151; // [rsp+B0h] [rbp-6E8h] BYREF
  void *v152[2]; // [rsp+C0h] [rbp-6D8h]
  void *v153[2]; // [rsp+D0h] [rbp-6C8h]
  __int128 v154; // [rsp+E0h] [rbp-6B8h]
  void *v155; // [rsp+F0h] [rbp-6A8h]
  float ClampedHeat; // [rsp+10Ch] [rbp-68Ch]
  __m128i v157; // [rsp+110h] [rbp-688h] BYREF
  G3D::Vector4 v158; // [rsp+120h] [rbp-678h] BYREF
  void *v159[2]; // [rsp+130h] [rbp-668h]
  G3D::Box min; // [rsp+140h] [rbp-658h] BYREF
  G3D::Vector4 max; // [rsp+1F0h] [rbp-5A8h] BYREF
  __m128 v162; // [rsp+200h] [rbp-598h]
  G3D::Vector4 v163; // [rsp+218h] [rbp-580h] BYREF
  G3D::Box v164; // [rsp+228h] [rbp-570h] BYREF
  G3D::Box v165; // [rsp+2D0h] [rbp-4C8h] BYREF
  G3D::Box v166; // [rsp+378h] [rbp-420h] BYREF
  G3D::Box v167; // [rsp+420h] [rbp-378h] BYREF
  G3D::Box v168; // [rsp+4C8h] [rbp-2D0h] BYREF
  G3D::Box src; // [rsp+570h] [rbp-228h] BYREF
  G3D::Box v170; // [rsp+618h] [rbp-180h] BYREF
  G3D::Box v171; // [rsp+6C0h] [rbp-D8h] BYREF

  v1 = *((_QWORD *)this + 27);
  if ( !v1 )
    return;
  *(_OWORD *)((char *)this + 360) = 0x3F800000u;
  *(_OWORD *)((char *)this + 376) = 0x3F800000u;
  *((_DWORD *)this + 98) = 1065353216;
  v3 = 0;
  _mm_storel_ps((double *)((char *)this + 396), (__m128)0LL);
  *(_OWORD *)((char *)this + 404) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 420) = *(_OWORD *)&up.x;
  *(_QWORD *)((char *)this + 436) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)((char *)this + 444), (__m128)0LL);
  *(_OWORD *)((char *)this + 452) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 468) = *(_OWORD *)&up.x;
  *(_QWORD *)((char *)this + 484) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)((char *)this + 492), (__m128)0LL);
  *((_DWORD *)this + 125) = 0;
  v4 = *(_QWORD *)(v1 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v27 = *(_BYTE *)(v1 + 136);
    *((_BYTE *)this + 305) = v27;
    v28 = _mm_loadl_epi64((const __m128i *)(v1 + 140));
    v29 = *(_DWORD *)(v1 + 148);
    if ( v27 && !*((_QWORD *)this + 39) )
    {
      v157 = v28;
      v30 = v29;
      v31 = (RBX::Graphics::Emitter *)operator new(0x760u);
      v32 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
      memset(&v149, 0, 72);
      RBX::Graphics::Emitter::Emitter(v31, v32, (const RBX::InstanceIdentifier *)&v149);
      boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
        (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 312),
        v31);
      if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
        operator delete(*(void **)&v149._corner[5].y);
      v29 = v30;
      if ( (LOBYTE(v149._corner[2].x) & 1) != 0 )
        operator delete(*(void **)&v149._corner[3].y);
      if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
        operator delete(*(void **)&v149._corner[1].y);
      v28 = _mm_load_si128(&v157);
    }
    v33 = _mm_cvtsi128_si32(v28);
    v34 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v28, 77));
    if ( !*((_QWORD *)this + 39) )
    {
LABEL_40:
      if ( *((_BYTE *)this + 305) && !*((_QWORD *)this + 41) )
      {
        v41 = v29;
        v42 = (RBX::Graphics::Emitter *)operator new(0x760u);
        v43 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
        memset(&v149, 0, 72);
        RBX::Graphics::Emitter::Emitter(v42, v43, (const RBX::InstanceIdentifier *)&v149);
        boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
          (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 328),
          v42);
        if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
          operator delete(*(void **)&v149._corner[5].y);
        v29 = v41;
        if ( (LOBYTE(v149._corner[2].x) & 1) != 0 )
          operator delete(*(void **)&v149._corner[3].y);
        if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
          operator delete(*(void **)&v149._corner[1].y);
      }
      if ( !*((_QWORD *)this + 41) )
      {
LABEL_55:
        v26 = (volatile signed __int32 *)*((_QWORD *)this + 44);
        *(_OWORD *)((char *)this + 344) = 0;
        if ( !v26 )
          goto LABEL_225;
        if ( _InterlockedSub(v26 + 2, 1u) )
          goto LABEL_225;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( _InterlockedSub(v26 + 3, 1u) )
          goto LABEL_225;
        goto LABEL_224;
      }
      memset(&min, 0, 32);
      std::string::assign(&min, "rbxasset://textures/particles/sparkles_main.dds");
      *(_QWORD *)&min._corner[2].x = 0x300000004LL;
      RBX::Graphics::Emitter::setColorCurve(
        *((RBX::Graphics::Emitter **)this + 41),
        (const RBX::ColorSequence *)&unk_2AD43E8);
      RBX::Graphics::Emitter::setAlphaCurve(
        *((RBX::Graphics::Emitter **)this + 41),
        (const RBX::NumberSequence *)&unk_2AD42E0,
        0);
      v44 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
      memset(&v149, 0, 72);
      RBX::Graphics::Emitter::setAppearance(
        v44,
        (const RBX::Graphics::Emitter::Appearance *)&min,
        (const RBX::InstanceIdentifier *)&v149);
      if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
      {
        operator delete(*(void **)&v149._corner[5].y);
        if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
        {
LABEL_51:
          if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
            goto LABEL_53;
          goto LABEL_52;
        }
      }
      else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
        goto LABEL_51;
      }
      operator delete(*(void **)&v149._corner[3].y);
      if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
      {
LABEL_53:
        v45 = *((_QWORD *)this + 41);
        *(_QWORD *)(v45 + 380) = 0;
        *(_QWORD *)(v45 + 388) = 0x4000000000000000LL;
        v46 = *((_QWORD *)this + 41);
        *(_QWORD *)(v46 + 428) = 0x3E4CCCCD3E4CCCCDLL;
        *(_QWORD *)(v46 + 368) = 0;
        *(_DWORD *)(v46 + 376) = 0;
        v47 = (_OWORD *)*((_QWORD *)this + 41);
        *(_OWORD *)((char *)v47 + 412) = xmmword_3E9720;
        *(_OWORD *)((char *)v47 + 396) = xmmword_3E7B70;
        v47[22] = xmmword_3E93D0;
        *(_OWORD *)((char *)this + 408) = 0x3F800000u;
        *(_OWORD *)((char *)this + 424) = 0x3F800000u;
        *(_OWORD *)((char *)this + 440) = xmmword_3E9730;
        RBX::Graphics::Emitter::setEmissionRate(
          (RBX::Graphics::Emitter *)v47,
          (float)(unsigned __int8)(5 * *((_BYTE *)this + 305)),
          0.0);
        v48 = *((_QWORD *)this + 41);
        *(_QWORD *)&v149._corner[0].x = 0xBE4CCCCDBE4CCCCDLL;
        v149._corner[0].z = -0.2;
        *(_QWORD *)&v151.x = 0x3E4CCCCD3E4CCCCDLL;
        v151.z = 0.2;
        G3D::Box::Box(&v170, v149._corner, (const G3D::Vector3 *)&v151);
        *(_DWORD *)(v48 + 180) = 0;
        memcpy((void *)(v48 + 188), &v170, 0xA4u);
        RBX::Graphics::Emitter::setLife(
          *((RBX::Graphics::Emitter **)this + 41),
          (__m128)_mm_load_si128((const __m128i *)&stru_3E7370));
        v49 = (_DWORD *)*((_QWORD *)this + 41);
        v49[461] = v33;
        v49[462] = v34;
        v49[463] = v29;
        v49[464] = 1063675494;
        *(_DWORD *)(*((_QWORD *)this + 41) + 1836LL) = 1058642330;
        if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
          operator delete(*(void **)&min._corner[1].y);
        goto LABEL_55;
      }
LABEL_52:
      operator delete(*(void **)&v149._corner[1].y);
      goto LABEL_53;
    }
    memset(&min, 0, 32);
    std::string::assign(&min, "rbxasset://textures/particles/sparkles_main.dds");
    *(_QWORD *)&min._corner[2].x = 0x300000004LL;
    RBX::Graphics::Emitter::setColorCurve(
      *((RBX::Graphics::Emitter **)this + 39),
      (const RBX::ColorSequence *)&unk_2AD43E8);
    RBX::Graphics::Emitter::setAlphaCurve(
      *((RBX::Graphics::Emitter **)this + 39),
      (const RBX::NumberSequence *)&unk_2AD42E0,
      0);
    v35 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    memset(&v149, 0, 72);
    RBX::Graphics::Emitter::setAppearance(
      v35,
      (const RBX::Graphics::Emitter::Appearance *)&min,
      (const RBX::InstanceIdentifier *)&v149);
    if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
    {
      operator delete(*(void **)&v149._corner[5].y);
      if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
LABEL_36:
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
          goto LABEL_38;
        goto LABEL_37;
      }
    }
    else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(*(void **)&v149._corner[3].y);
    if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
    {
LABEL_38:
      v36 = *((_QWORD *)this + 39);
      *(_QWORD *)(v36 + 380) = 0;
      *(_QWORD *)(v36 + 388) = 0x3E4CCCCD00000000LL;
      v37 = *((_QWORD *)this + 39);
      *(_QWORD *)(v37 + 428) = 0x3F0000003F000000LL;
      *(_QWORD *)(v37 + 368) = 0x3F80000000000000LL;
      *(_DWORD *)(v37 + 376) = 0;
      v38 = (_OWORD *)*((_QWORD *)this + 39);
      *(_OWORD *)((char *)v38 + 412) = xmmword_3E9710;
      *(_OWORD *)((char *)v38 + 396) = xmmword_3EAF70;
      v38[22] = xmmword_3E82D0;
      RBX::Graphics::Emitter::setEmissionRate(
        (RBX::Graphics::Emitter *)v38,
        (float)(unsigned __int8)(30 * *((_BYTE *)this + 305)),
        0.0);
      v39 = *((_QWORD *)this + 39);
      *(_QWORD *)&v149._corner[0].x = 0xBE4CCCCDBE4CCCCDLL;
      v149._corner[0].z = -0.2;
      *(_QWORD *)&v151.x = 0x3E4CCCCD3E4CCCCDLL;
      v151.z = 0.2;
      G3D::Box::Box(&v171, v149._corner, (const G3D::Vector3 *)&v151);
      *(_DWORD *)(v39 + 180) = 0;
      memcpy((void *)(v39 + 188), &v171, 0xA4u);
      RBX::Graphics::Emitter::setLife(
        *((RBX::Graphics::Emitter **)this + 39),
        (__m128)_mm_load_si128((const __m128i *)&stru_3E82E0));
      v40 = (_DWORD *)*((_QWORD *)this + 39);
      v40[461] = v33;
      v40[462] = v34;
      v40[463] = v29;
      v40[464] = 1063675494;
      *(_DWORD *)(*((_QWORD *)this + 39) + 1836LL) = 1058642330;
      if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
        operator delete(*(void **)&min._corner[1].y);
      goto LABEL_40;
    }
LABEL_37:
    operator delete(*(void **)&v149._corner[1].y);
    goto LABEL_38;
  }
  v6 = *((_QWORD *)this + 27);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = Class_getDescriptorPtr(0);
  if ( v6
    && *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8 + 364) )
  {
    v9 = *(_BYTE *)(v6 + 136);
    *((_BYTE *)this + 305) = v9;
    if ( v9 && !*((_QWORD *)this + 39) )
    {
      v10 = (RBX::Graphics::Emitter *)operator new(0x760u);
      v11 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
      v3 = 0;
      memset(&v149, 0, 72);
      RBX::Graphics::Emitter::Emitter(v10, v11, (const RBX::InstanceIdentifier *)&v149);
      boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
        (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 312),
        v10);
      if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
      {
        operator delete(*(void **)&v149._corner[5].y);
        if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
        {
LABEL_9:
          if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
            goto LABEL_11;
          goto LABEL_10;
        }
      }
      else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
        goto LABEL_9;
      }
      operator delete(*(void **)&v149._corner[3].y);
      if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
LABEL_10:
        operator delete(*(void **)&v149._corner[1].y);
    }
LABEL_11:
    if ( *((_QWORD *)this + 39) )
    {
      *(float *)v3.m128i_i32 = RBX::Smoke::getClampedSize((const RBX::Smoke *)v6);
      v157 = v3;
      v = RBX::Smoke::getClampedRiseVelocity((const RBX::Smoke *)v6);
      ClampedOpacity = RBX::Smoke::getClampedOpacity((const RBX::Smoke *)v6);
      v13 = _mm_loadl_epi64((const __m128i *)(v6 + 140));
      v14 = *(float *)(v6 + 148);
      LODWORD(v149._corner[0].x) = _mm_cvtsi128_si32(v13);
      LODWORD(v149._corner[0].y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 77));
      v149._corner[0].z = v14;
      v149._corner[1].x = ClampedOpacity;
      G3D::Vector4::Vector4(&v151, (const G3D::Color4 *)&v149);
      v15 = _mm_loadl_epi64((const __m128i *)(v6 + 140));
      v16 = *(_DWORD *)(v6 + 148);
      LODWORD(v149._corner[0].x) = _mm_cvtsi128_si32(v15);
      LODWORD(v149._corner[0].y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v15, 77));
      *(_QWORD *)&v149._corner[0].z = v16;
      G3D::Vector4::Vector4(&v158, (const G3D::Color4 *)&v149);
      memset(&min, 0, 32);
      std::string::assign(&min, "rbxasset://textures/particles/smoke_main.dds");
      *(_QWORD *)&min._corner[2].x = 0x100000003LL;
      RBX::Graphics::Emitter::setColorCurve(
        *((RBX::Graphics::Emitter **)this + 39),
        (const RBX::ColorSequence *)&unk_2AD43D0);
      RBX::Graphics::Emitter::setAlphaCurve(
        *((RBX::Graphics::Emitter **)this + 39),
        (const RBX::NumberSequence *)&unk_2AD42E0,
        0);
      v17 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
      memset(&v149, 0, 72);
      RBX::Graphics::Emitter::setAppearance(
        v17,
        (const RBX::Graphics::Emitter::Appearance *)&min,
        (const RBX::InstanceIdentifier *)&v149);
      if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
        operator delete(*(void **)&v149._corner[5].y);
      if ( (LOBYTE(v149._corner[2].x) & 1) != 0 )
        operator delete(*(void **)&v149._corner[3].y);
      v18 = (__m128)v157;
      v19 = *(float *)v157.m128i_i32 + 10.0;
      if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
      {
        ClampedHeat = *(float *)v157.m128i_i32 + 10.0;
        operator delete(*(void **)&v149._corner[1].y);
        v19 = ClampedHeat;
        v18 = (__m128)v157;
      }
      v20 = *((_QWORD *)this + 39);
      *(_QWORD *)(v20 + 380) = 0;
      *(_QWORD *)(v20 + 388) = 0x3DCCCCCD3ECCCCCDLL;
      v21 = *((_QWORD *)this + 39);
      v22 = (float)(v19 - v18.m128_f32[0]) / 5.0;
      *(float *)(v21 + 428) = v22;
      *(float *)(v21 + 432) = v22;
      *(_QWORD *)(v21 + 368) = 0;
      *(_DWORD *)(v21 + 376) = 0;
      v23 = *((_QWORD *)this + 39);
      *(__m128 *)(v23 + 412) = _mm_shuffle_ps(v18, v18, 0);
      v24 = v;
      *(float *)(v23 + 352) = v * 0.89999998;
      *(float *)(v23 + 356) = v24;
      *(_OWORD *)(v23 + 396) = xmmword_3E93E0;
      *(_QWORD *)(v23 + 360) = 0x3F06080B3F06080BLL;
      RBX::Graphics::Emitter::setEmissionRate(
        (RBX::Graphics::Emitter *)v23,
        (float)(unsigned __int8)(7 * *((_BYTE *)this + 305)),
        v24);
      v25 = *((_QWORD *)this + 39);
      *(_QWORD *)&v149._corner[0].x = 0xBF800000BF800000LL;
      v149._corner[0].z = -1.0;
      *(_QWORD *)&max.x = 0x3F8000003F800000LL;
      max.z = 1.0;
      G3D::Box::Box(&src, v149._corner, (const G3D::Vector3 *)&max);
      *(_DWORD *)(v25 + 180) = 0;
      memcpy((void *)(v25 + 188), &src, 0xA4u);
      RBX::Graphics::Emitter::setLife(
        *((RBX::Graphics::Emitter **)this + 39),
        (__m128)_mm_load_si128((const __m128i *)&stru_3E4DC0));
      *(G3D::Vector4 *)(*((_QWORD *)this + 39) + 1844LL) = v151;
      *(_DWORD *)(*((_QWORD *)this + 39) + 1840LL) = 1065353216;
      if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
        operator delete(*(void **)&min._corner[1].y);
    }
    v26 = (volatile signed __int32 *)*((_QWORD *)this + 44);
    *(_OWORD *)((char *)this + 344) = 0;
    if ( !v26 )
      goto LABEL_225;
    if ( _InterlockedSub(v26 + 2, 1u) )
      goto LABEL_225;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
    if ( _InterlockedSub(v26 + 3, 1u) )
      goto LABEL_225;
    goto LABEL_224;
  }
  v50 = *((_QWORD *)this + 27);
  v51 = *(_QWORD *)(v50 + 24);
  v52 = Class_getDescriptorPtr(0);
  if ( v50
    && *(unsigned __int16 *)(v51 + 726) - (unsigned int)*((unsigned __int16 *)v52 + 363) <= *((unsigned __int16 *)v52
                                                                                            + 364) )
  {
    v53 = (__m128i)0x3E000000u;
    v = RBX::Fire::getClampedSize((const RBX::Fire *)v50) / 3.5;
    *(float *)v53.m128i_i32 = 0.125 * v;
    v157 = v53;
    ClampedHeat = RBX::Fire::getClampedHeat((const RBX::Fire *)v50);
    v54 = _mm_loadl_epi64((const __m128i *)(v50 + 140));
    v55 = *(float *)(v50 + 148);
    LODWORD(v149._corner[0].x) = _mm_cvtsi128_si32(v54);
    LODWORD(v149._corner[0].y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v54, 77));
    v149._corner[0].z = v55;
    v149._corner[1].x = 1.0;
    G3D::Vector4::Vector4(&max, (const G3D::Color4 *)&v149);
    v56 = _mm_loadl_epi64((const __m128i *)(v50 + 152));
    v57 = *(float *)(v50 + 160);
    LODWORD(v149._corner[0].x) = _mm_cvtsi128_si32(v56);
    LODWORD(v149._corner[0].y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v56, 77));
    v149._corner[0].z = v57;
    v149._corner[1].x = 1.0;
    G3D::Vector4::Vector4(&v163, (const G3D::Color4 *)&v149);
    *((_BYTE *)this + 305) = *(_BYTE *)(v50 + 136);
    v58 = (__m128)_mm_load_si128(&v157);
    v59 = _mm_xor_si128(_mm_load_si128((const __m128i *)&stru_3E4970), (__m128i)v58);
    *(_QWORD *)&min._corner[0].x = _mm_shuffle_epi32(v59, 80).m128i_u64[0];
    LODWORD(min._corner[0].z) = _mm_cvtsi128_si32(v59);
    _mm_storel_ps((double *)&v151.x, _mm_shuffle_ps(v58, v58, 224));
    LODWORD(v151.z) = v58.m128_i32[0];
    G3D::Box::Box(&v149, min._corner, (const G3D::Vector3 *)&v151);
    v60 = (__m128)0xC0000000;
    v61 = (__m128)v157;
    v60.m128_f32[0] = -2.0 * *(float *)v157.m128i_i32;
    _mm_storel_ps((double *)&v151.x, _mm_shuffle_ps(v60, v60, 224));
    LODWORD(v151.z) = v60.m128_i32[0];
    v61.m128_f32[0] = v61.m128_f32[0] + v61.m128_f32[0];
    _mm_storel_ps((double *)&v158.x, _mm_shuffle_ps(v61, v61, 224));
    LODWORD(v158.z) = v61.m128_i32[0];
    G3D::Box::Box(&min, (const G3D::Vector3 *)&v151, (const G3D::Vector3 *)&v158);
    if ( *((_BYTE *)this + 305) && !*((_QWORD *)this + 39) )
    {
      v62 = (RBX::Graphics::Emitter *)operator new(0x760u);
      v63 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
      v154 = 0;
      *(_OWORD *)v153 = 0;
      *(_OWORD *)v152 = 0;
      v151 = 0;
      v155 = 0;
      RBX::Graphics::Emitter::Emitter(v62, v63, (const RBX::InstanceIdentifier *)&v151);
      boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
        (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 312),
        v62);
      if ( (v154 & 1) != 0 )
      {
        operator delete(v155);
        if ( ((__int64)v152[1] & 1) == 0 )
        {
LABEL_65:
          if ( (LOBYTE(v151.x) & 1) == 0 )
            goto LABEL_67;
          goto LABEL_66;
        }
      }
      else if ( ((__int64)v152[1] & 1) == 0 )
      {
        goto LABEL_65;
      }
      operator delete(v153[1]);
      if ( (LOBYTE(v151.x) & 1) != 0 )
LABEL_66:
        operator delete(v152[0]);
    }
LABEL_67:
    if ( !*((_QWORD *)this + 39) )
      goto LABEL_74;
    *(_OWORD *)v159 = 0;
    v158 = 0;
    std::string::assign(&v158, "rbxasset://textures/particles/fire_main.dds");
    v159[1] = (void *)0x200000004LL;
    RBX::Graphics::Emitter::setColorCurve(
      *((RBX::Graphics::Emitter **)this + 39),
      (const RBX::ColorSequence *)&unk_2AD4340);
    RBX::Graphics::Emitter::setAlphaCurve(
      *((RBX::Graphics::Emitter **)this + 39),
      (const RBX::NumberSequence *)&unk_2AD4328,
      0);
    v64 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    v154 = 0;
    *(_OWORD *)v153 = 0;
    *(_OWORD *)v152 = 0;
    v151 = 0;
    v155 = 0;
    RBX::Graphics::Emitter::setAppearance(
      v64,
      (const RBX::Graphics::Emitter::Appearance *)&v158,
      (const RBX::InstanceIdentifier *)&v151);
    if ( (v154 & 1) != 0 )
    {
      operator delete(v155);
      if ( ((__int64)v152[1] & 1) == 0 )
      {
LABEL_70:
        if ( (LOBYTE(v151.x) & 1) == 0 )
          goto LABEL_72;
        goto LABEL_71;
      }
    }
    else if ( ((__int64)v152[1] & 1) == 0 )
    {
      goto LABEL_70;
    }
    operator delete(v153[1]);
    if ( (LOBYTE(v151.x) & 1) == 0 )
    {
LABEL_72:
      v65 = *((_QWORD *)this + 39);
      _mm_storel_ps((double *)(v65 + 380), (__m128)0LL);
      *(_QWORD *)(v65 + 388) = 0x3ECCCCCD00000000LL;
      v66 = *((_QWORD *)this + 39);
      v67 = v;
      v68 = -0.80000001 * v;
      *(float *)(v66 + 428) = -0.80000001 * v;
      *(float *)(v66 + 432) = v68;
      v69 = (__m128)0x3F333333u;
      v70 = ClampedHeat;
      v69.m128_f32[0] = (float)((float)(0.69999999 * ClampedHeat) + (float)((float)(v67 * v67) * 0.25)) * 0.5;
      _mm_storel_ps((double *)(v66 + 368), _mm_shuffle_ps(_mm_shuffle_ps(v69, (__m128)0LL, 0), (__m128)0LL, 226));
      *(_DWORD *)(v66 + 376) = 0;
      v71 = *((_QWORD *)this + 39);
      v72 = (__m128)0x3F8CCCCDu;
      v72.m128_f32[0] = 1.1 * v67;
      *(__m128 *)(v71 + 412) = _mm_shuffle_ps(v72, v72, 0);
      v73 = (float)(v67 * 0.2) * v67;
      v72.m128_f32[0] = (float)((float)(0.2 * v70) + v73) * 0.40000001;
      *(_DWORD *)(v71 + 352) = v72.m128_i32[0];
      *(_DWORD *)(v71 + 356) = v72.m128_i32[0];
      *(_OWORD *)(v71 + 396) = xmmword_3E82F0;
      *(_QWORD *)(v71 + 360) = 0x3E32B5643E32B564LL;
      RBX::Graphics::Emitter::setEmissionRate(
        (RBX::Graphics::Emitter *)v71,
        (float)(unsigned __int8)(65 * *((_BYTE *)this + 305)),
        v73);
      v74 = *((_QWORD *)this + 39);
      *(_DWORD *)(v74 + 180) = 0;
      memcpy((void *)(v74 + 188), &v149, 0xA4u);
      RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 39), *(__m128 *)&stru_3E7D90.x);
      *(__m128 *)(*((_QWORD *)this + 39) + 1844LL) = _mm_movelh_ps(
                                                       _mm_mul_ps(
                                                         (__m128)*(unsigned __int64 *)&max.x,
                                                         (__m128)xmmword_3E5980),
                                                       _mm_mul_ps(
                                                         (__m128)*(unsigned __int64 *)&max.z,
                                                         (__m128)xmmword_3E5980));
      *(_QWORD *)(*((_QWORD *)this + 39) + 1832LL) = 0x3ECCCCCD00000000LL;
      if ( (LOBYTE(v158.x) & 1) != 0 )
        operator delete(v159[0]);
LABEL_74:
      if ( *((_BYTE *)this + 305) && !*((_QWORD *)this + 41) )
      {
        v75 = (RBX::Graphics::Emitter *)operator new(0x760u);
        v76 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
        v154 = 0;
        *(_OWORD *)v153 = 0;
        *(_OWORD *)v152 = 0;
        v151 = 0;
        v155 = 0;
        RBX::Graphics::Emitter::Emitter(v75, v76, (const RBX::InstanceIdentifier *)&v151);
        boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
          (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 328),
          v75);
        if ( (v154 & 1) != 0 )
        {
          operator delete(v155);
          if ( ((__int64)v152[1] & 1) == 0 )
          {
LABEL_78:
            if ( (LOBYTE(v151.x) & 1) == 0 )
              goto LABEL_80;
            goto LABEL_79;
          }
        }
        else if ( ((__int64)v152[1] & 1) == 0 )
        {
          goto LABEL_78;
        }
        operator delete(v153[1]);
        if ( (LOBYTE(v151.x) & 1) != 0 )
LABEL_79:
          operator delete(v152[0]);
      }
LABEL_80:
      if ( *((_QWORD *)this + 41) )
      {
        *(_OWORD *)v159 = 0;
        v158 = 0;
        std::string::assign(&v158, "rbxasset://textures/particles/fire_sparks_main.dds");
        v159[1] = &dword_0 + 1;
        RBX::Graphics::Emitter::setColorCurve(
          *((RBX::Graphics::Emitter **)this + 41),
          (const RBX::ColorSequence *)&unk_2AD4358);
        RBX::Graphics::Emitter::setAlphaCurve(
          *((RBX::Graphics::Emitter **)this + 41),
          (const RBX::NumberSequence *)&unk_2AD42E0,
          0);
        v77 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
        v154 = 0;
        *(_OWORD *)v153 = 0;
        *(_OWORD *)v152 = 0;
        v151 = 0;
        v155 = 0;
        RBX::Graphics::Emitter::setAppearance(
          v77,
          (const RBX::Graphics::Emitter::Appearance *)&v158,
          (const RBX::InstanceIdentifier *)&v151);
        if ( (v154 & 1) != 0 )
          operator delete(v155);
        v78 = (__m128)0x3E99999Au;
        v78.m128_f32[0] = 0.30000001 * v;
        v157 = (__m128i)v78;
        if ( ((__int64)v152[1] & 1) != 0 )
        {
          operator delete(v153[1]);
          v78 = (__m128)v157;
        }
        v79 = v78;
        v79.m128_f32[0] = v78.m128_f32[0] / -3.0;
        if ( (LOBYTE(v151.x) & 1) != 0 )
        {
          v162 = v79;
          operator delete(v152[0]);
          v79.m128_i32[0] = v162.m128_i32[0];
          v78 = (__m128)v157;
        }
        v80 = *((_QWORD *)this + 41);
        _mm_storel_ps((double *)(v80 + 380), (__m128)0LL);
        *(_QWORD *)(v80 + 388) = 0x3ECCCCCD00000000LL;
        v81 = *((_QWORD *)this + 41);
        *(_DWORD *)(v81 + 428) = v79.m128_i32[0];
        *(_DWORD *)(v81 + 432) = v79.m128_i32[0];
        v82 = v;
        v83 = (float)(v82 * v82) * 0.25;
        v84 = (__m128)0x3F333333u;
        v85 = ClampedHeat;
        v84.m128_f32[0] = (float)((float)(0.69999999 * ClampedHeat) + v83) * 0.5;
        _mm_storel_ps((double *)(v81 + 368), _mm_shuffle_ps(_mm_shuffle_ps(v84, (__m128)0LL, 0), (__m128)0LL, 226));
        *(_DWORD *)(v81 + 376) = 0;
        v86 = *((_QWORD *)this + 41);
        *(__m128 *)(v86 + 412) = _mm_shuffle_ps(v78, v78, 0);
        v87 = (float)((float)(v85 * 0.2) + (float)((float)(0.1 * v82) * v82)) * 0.40000001;
        *(float *)(v86 + 352) = v87;
        *(float *)(v86 + 356) = v87;
        *(_OWORD *)(v86 + 396) = xmmword_3E82F0;
        *(_QWORD *)(v86 + 360) = 0x3E32B5643E32B564LL;
        RBX::Graphics::Emitter::setEmissionRate(
          (RBX::Graphics::Emitter *)v86,
          (float)(unsigned __int8)(65 * *((_BYTE *)this + 305)),
          v83);
        v88 = *((_QWORD *)this + 41);
        *(_DWORD *)(v88 + 180) = 0;
        memcpy((void *)(v88 + 188), &min, 0xA4u);
        RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 41), *(__m128 *)&stru_3E59E0.x);
        *(_OWORD *)((char *)this + 408) = 0x3F800000u;
        *(_OWORD *)((char *)this + 424) = 0x3F800000u;
        *(_OWORD *)((char *)this + 440) = 0x3F800000u;
        *(G3D::Vector4 *)(*((_QWORD *)this + 41) + 1844LL) = v163;
        *(_DWORD *)(*((_QWORD *)this + 41) + 1832LL) = 1065353216;
        if ( (LOBYTE(v158.x) & 1) != 0 )
          operator delete(v159[0]);
      }
      v26 = (volatile signed __int32 *)*((_QWORD *)this + 44);
      *(_OWORD *)((char *)this + 344) = 0;
      if ( !v26 )
        goto LABEL_225;
      if ( _InterlockedSub(v26 + 2, 1u) )
        goto LABEL_225;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( _InterlockedSub(v26 + 3, 1u) )
        goto LABEL_225;
LABEL_224:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      goto LABEL_225;
    }
LABEL_71:
    operator delete(v152[0]);
    goto LABEL_72;
  }
  v89 = *((_QWORD *)this + 27);
  v90 = *(_QWORD *)(v89 + 24);
  v91 = Class_getDescriptorPtr(0);
  if ( !v89
    || *(unsigned __int16 *)(v90 + 726) - (unsigned int)*((unsigned __int16 *)v91 + 363) > *((unsigned __int16 *)v91
                                                                                           + 364) )
  {
    v117 = *((_QWORD *)this + 27);
    v118 = *(_QWORD *)(v117 + 24);
    v119 = Class_getDescriptorPtr(0);
    if ( !v117
      || *(unsigned __int16 *)(v118 + 726) - (unsigned int)*((unsigned __int16 *)v119 + 363) > *((unsigned __int16 *)v119
                                                                                               + 364) )
    {
      goto LABEL_225;
    }
    *((_BYTE *)this + 305) = 1;
    v120 = (RBX::Graphics::Emitter **)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
      goto LABEL_197;
    v121 = (RBX::Graphics::Emitter *)operator new(0x760u);
    v122 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    memset(&v149, 0, 72);
    RBX::Graphics::Emitter::Emitter(v121, v122, (const RBX::InstanceIdentifier *)&v149);
    boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
      (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 312),
      v121);
    if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
    {
      operator delete(*(void **)&v149._corner[5].y);
      if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
LABEL_161:
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
          goto LABEL_162;
        goto LABEL_196;
      }
    }
    else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
      goto LABEL_161;
    }
    operator delete(*(void **)&v149._corner[3].y);
    if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
    {
LABEL_162:
      if ( !*v120 )
        goto LABEL_203;
LABEL_197:
      memset(&min, 0, 32);
      std::string::assign(&min, "rbxasset://textures/particles/sparkles_main.dds");
      *(_QWORD *)&min._corner[2].x = 0x100000005LL;
      RBX::Graphics::Emitter::setColorCurve(*v120, (const RBX::ColorSequence *)&unk_2AD42F8);
      RBX::Graphics::Emitter::setAlphaCurve(*v120, (const RBX::NumberSequence *)&unk_2AD4310, 0);
      v123 = *v120;
      memset(&v149, 0, 72);
      RBX::Graphics::Emitter::setAppearance(
        v123,
        (const RBX::Graphics::Emitter::Appearance *)&min,
        (const RBX::InstanceIdentifier *)&v149);
      if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
      {
        operator delete(*(void **)&v149._corner[5].y);
        if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
        {
LABEL_199:
          if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
            goto LABEL_201;
          goto LABEL_200;
        }
      }
      else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
        goto LABEL_199;
      }
      operator delete(*(void **)&v149._corner[3].y);
      if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
      {
LABEL_201:
        RBX::Graphics::Emitter::setEmissionRate(*v120, 0.0, 0.0);
        v124 = *v120;
        *(_QWORD *)((char *)v124 + 380) = 0xC220000000000000LL;
        *((_DWORD *)v124 + 97) = 0;
        v125 = *v120;
        *((_DWORD *)v125 + 98) = 1045220557;
        *((_OWORD *)v125 + 22) = xmmword_3E6030;
        *(_OWORD *)((char *)v125 + 412) = xmmword_3E9740;
        RBX::Graphics::Emitter::setLife(v125, *(__m128 *)&stru_3E90B0.x);
        RBX::Graphics::Emitter::setEmissionRate(*v120, 0.0, 0.0);
        v126 = *v120;
        *(_QWORD *)&v149._corner[0].x = 0x8000000080000000LL;
        v149._corner[0].z = -0.0;
        _mm_storel_ps((double *)&v151.x, (__m128)0LL);
        v151.z = 0.0;
        G3D::Box::Box(&v165, v149._corner, (const G3D::Vector3 *)&v151);
        *((_DWORD *)v126 + 45) = 0;
        memcpy((char *)v126 + 188, &v165, 0xA4u);
        v149._corner[0] = *(G3D::Vector3 *)(v117 + 200);
        v127 = *v120;
        *(_OWORD *)((char *)v127 + 40) = 0x3F800000u;
        *(_OWORD *)((char *)v127 + 56) = 0x3F800000u;
        *((_DWORD *)v127 + 18) = 1065353216;
        *(G3D::Vector3 *)((char *)v127 + 76) = v149._corner[0];
        RBX::Graphics::Emitter::emit(*v120, 30);
        if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
          operator delete(*(void **)&min._corner[1].y);
LABEL_203:
        v128 = (RBX::Graphics::Emitter **)((char *)this + 328);
        if ( *((_QWORD *)this + 41) )
          goto LABEL_215;
        v129 = (RBX::Graphics::Emitter *)operator new(0x760u);
        v130 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
        memset(&v149, 0, 72);
        RBX::Graphics::Emitter::Emitter(v129, v130, (const RBX::InstanceIdentifier *)&v149);
        boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
          (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 328),
          v129);
        if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
        {
          operator delete(*(void **)&v149._corner[5].y);
          if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
          {
LABEL_206:
            if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
              goto LABEL_207;
            goto LABEL_214;
          }
        }
        else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
        {
          goto LABEL_206;
        }
        operator delete(*(void **)&v149._corner[3].y);
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
        {
LABEL_207:
          if ( !*v128 )
            goto LABEL_221;
          goto LABEL_215;
        }
LABEL_214:
        operator delete(*(void **)&v149._corner[1].y);
        if ( !*v128 )
          goto LABEL_221;
LABEL_215:
        memset(&min, 0, 32);
        std::string::assign(&min, "rbxasset://textures/explosion.png");
        *(_QWORD *)&min._corner[2].x = 0x100000003LL;
        RBX::Graphics::Emitter::setColorCurve(*v128, (const RBX::ColorSequence *)&unk_2AD42F8);
        RBX::Graphics::Emitter::setAlphaCurve(*v128, (const RBX::NumberSequence *)&unk_2AD4310, 0);
        v131 = *v128;
        memset(&v149, 0, 72);
        RBX::Graphics::Emitter::setAppearance(
          v131,
          (const RBX::Graphics::Emitter::Appearance *)&min,
          (const RBX::InstanceIdentifier *)&v149);
        if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
        {
          operator delete(*(void **)&v149._corner[5].y);
          if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
          {
LABEL_217:
            if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
              goto LABEL_219;
            goto LABEL_218;
          }
        }
        else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
        {
          goto LABEL_217;
        }
        operator delete(*(void **)&v149._corner[3].y);
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
        {
LABEL_219:
          v132 = *v128;
          *(_QWORD *)&v149._corner[0].x = 0x8000000080000000LL;
          v149._corner[0].z = -0.0;
          _mm_storel_ps((double *)&v151.x, (__m128)0LL);
          v151.z = 0.0;
          G3D::Box::Box(&v164, v149._corner, (const G3D::Vector3 *)&v151);
          *((_DWORD *)v132 + 45) = 0;
          memcpy((char *)v132 + 188, &v164, 0xA4u);
          RBX::Graphics::Emitter::setEmissionRate(*v128, 0.0, 0.0);
          v133 = *v128;
          _mm_storel_ps((double *)((char *)*v128 + 380), (__m128)0LL);
          *((_DWORD *)v133 + 97) = 0;
          v134 = *v128;
          *((_DWORD *)v134 + 98) = 1056964608;
          *((_OWORD *)v134 + 22) = xmmword_3E6BC0;
          *(_QWORD *)((char *)v134 + 404) = 0x3FC90C10BFC90C10LL;
          RBX::Graphics::Emitter::setLife(v134, *(__m128 *)&stru_3E7DB0.x);
          v135 = *v128;
          *(_OWORD *)((char *)v135 + 412) = xmmword_3E6F50;
          *(_QWORD *)((char *)v135 + 396) = 0x3F490C10BF490C10LL;
          *(_QWORD *)((char *)v135 + 428) = 0x3F8000003F800000LL;
          RBX::Graphics::Emitter::setEmissionRate(v135, 0.0, 0.0);
          *(_OWORD *)((char *)*v128 + 1844) = xmmword_3E7380;
          v149._corner[0] = *(G3D::Vector3 *)(v117 + 200);
          v136 = *v128;
          *(_OWORD *)((char *)v136 + 40) = 0x3F800000u;
          *(_OWORD *)((char *)v136 + 56) = 0x3F800000u;
          *((_DWORD *)v136 + 18) = 1065353216;
          *(G3D::Vector3 *)((char *)v136 + 76) = v149._corner[0];
          RBX::Graphics::Emitter::emit(*v128, 30);
          if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
            operator delete(*(void **)&min._corner[1].y);
LABEL_221:
          v26 = (volatile signed __int32 *)*((_QWORD *)this + 44);
          *(_OWORD *)((char *)this + 344) = 0;
          if ( !v26 )
            goto LABEL_225;
          if ( _InterlockedSub(v26 + 2, 1u) )
            goto LABEL_225;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( _InterlockedSub(v26 + 3, 1u) )
            goto LABEL_225;
          goto LABEL_224;
        }
LABEL_218:
        operator delete(*(void **)&v149._corner[1].y);
        goto LABEL_219;
      }
LABEL_200:
      operator delete(*(void **)&v149._corner[1].y);
      goto LABEL_201;
    }
LABEL_196:
    operator delete(*(void **)&v149._corner[1].y);
    if ( !*v120 )
      goto LABEL_203;
    goto LABEL_197;
  }
  v92 = *(_BYTE *)(v89 + 136);
  v93 = (_QWORD *)((char *)this + 312);
  *((_BYTE *)this + 305) = v92;
  if ( v92 )
    goto LABEL_237;
  if ( *v93 )
  {
    v94 = (volatile signed __int32 *)*((_QWORD *)this + 40);
    *(_OWORD *)((char *)this + 312) = 0;
    if ( v94 )
    {
      if ( !_InterlockedSub(v94 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 16LL))(v94);
        if ( !_InterlockedSub(v94 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 24LL))(v94);
      }
    }
  }
  if ( *((_QWORD *)this + 41) )
  {
    v95 = (volatile signed __int32 *)*((_QWORD *)this + 42);
    *(_OWORD *)((char *)this + 328) = 0;
    if ( v95 )
    {
      if ( !_InterlockedSub(v95 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 16LL))(v95);
        if ( !_InterlockedSub(v95 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 24LL))(v95);
      }
    }
  }
  if ( *((_QWORD *)this + 43) )
  {
    v96 = (volatile signed __int32 *)*((_QWORD *)this + 44);
    *(_OWORD *)((char *)this + 344) = 0;
    if ( v96 )
    {
      if ( !_InterlockedSub(v96 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 16LL))(v96);
        if ( !_InterlockedSub(v96 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 24LL))(v96);
      }
    }
  }
  if ( *((_BYTE *)this + 305) )
  {
LABEL_237:
    if ( !*v93 )
    {
      v97 = (RBX::Graphics::Emitter *)operator new(0x760u);
      v98 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
      memset(&v149, 0, 72);
      RBX::Graphics::Emitter::Emitter(v97, v98, (const RBX::InstanceIdentifier *)&v149);
      boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
        (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 312),
        v97);
      if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
      {
        operator delete(*(void **)&v149._corner[5].y);
        if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
        {
LABEL_121:
          if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
            goto LABEL_123;
          goto LABEL_122;
        }
      }
      else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
        goto LABEL_121;
      }
      operator delete(*(void **)&v149._corner[3].y);
      if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
LABEL_122:
        operator delete(*(void **)&v149._corner[1].y);
    }
  }
LABEL_123:
  if ( !*((_QWORD *)this + 39) )
    goto LABEL_130;
  memset(&min, 0, 32);
  std::string::assign(&min, "rbxasset://textures/particles/forcefield_vortex_main.dds");
  *(_QWORD *)&min._corner[2].x = 5;
  RBX::Graphics::Emitter::setColorCurve(
    *((RBX::Graphics::Emitter **)this + 39),
    (const RBX::ColorSequence *)&unk_2AD43B8);
  RBX::Graphics::Emitter::setAlphaCurve(
    *((RBX::Graphics::Emitter **)this + 39),
    (const RBX::NumberSequence *)&unk_2AD42E0,
    0);
  v99 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  memset(&v149, 0, 72);
  RBX::Graphics::Emitter::setAppearance(
    v99,
    (const RBX::Graphics::Emitter::Appearance *)&min,
    (const RBX::InstanceIdentifier *)&v149);
  if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
  {
    operator delete(*(void **)&v149._corner[5].y);
    if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
LABEL_126:
      if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
        goto LABEL_128;
      goto LABEL_127;
    }
  }
  else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
  {
    goto LABEL_126;
  }
  operator delete(*(void **)&v149._corner[3].y);
  if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
LABEL_127:
    operator delete(*(void **)&v149._corner[1].y);
LABEL_128:
  v100 = *((_QWORD *)this + 39);
  *(_QWORD *)(v100 + 380) = 0xC000000000000000LL;
  *(_QWORD *)(v100 + 388) = 0;
  v101 = *((_QWORD *)this + 39);
  *(_QWORD *)(v101 + 428) = 0x3FCCCCCD3FCCCCCDLL;
  *(_QWORD *)(v101 + 368) = 0x40A0000000000000LL;
  *(_DWORD *)(v101 + 376) = 0;
  v102 = (_OWORD *)*((_QWORD *)this + 39);
  *(_OWORD *)((char *)v102 + 412) = xmmword_3EA1F0;
  *(_OWORD *)((char *)v102 + 396) = xmmword_3E68B0;
  v102[22] = xmmword_3E9E00;
  RBX::Graphics::Emitter::setEmissionRate(
    (RBX::Graphics::Emitter *)v102,
    (float)(unsigned __int8)(40 * *((_BYTE *)this + 305)),
    0.0);
  v103 = *((_QWORD *)this + 39);
  *(_QWORD *)&v149._corner[0].x = 0xBF000000BF000000LL;
  v149._corner[0].z = -0.5;
  *(_QWORD *)&v151.x = 0x3F0000003F000000LL;
  v151.z = 0.5;
  G3D::Box::Box(&v168, v149._corner, (const G3D::Vector3 *)&v151);
  *(_DWORD *)(v103 + 180) = 0;
  memcpy((void *)(v103 + 188), &v168, 0xA4u);
  RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 39), *(__m128 *)&stru_3E5440.x);
  *(RBX::Vector4 *)(*((_QWORD *)this + 39) + 1844LL) = stru_3E5460;
  *(_OWORD *)((char *)this + 360) = 0x3F800000u;
  *(_OWORD *)((char *)this + 376) = 0x3F800000u;
  *(_OWORD *)((char *)this + 392) = xmmword_3E8300;
  *(_BYTE *)(*((_QWORD *)this + 39) + 460LL) = 1;
  if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
    operator delete(*(void **)&min._corner[1].y);
LABEL_130:
  if ( *((_BYTE *)this + 305) && !*((_QWORD *)this + 41) )
  {
    v104 = (RBX::Graphics::Emitter *)operator new(0x760u);
    v105 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    memset(&v149, 0, 72);
    RBX::Graphics::Emitter::Emitter(v104, v105, (const RBX::InstanceIdentifier *)&v149);
    boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
      (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 328),
      v104);
    if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
    {
      operator delete(*(void **)&v149._corner[5].y);
      if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
LABEL_134:
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
          goto LABEL_136;
        goto LABEL_135;
      }
    }
    else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
      goto LABEL_134;
    }
    operator delete(*(void **)&v149._corner[3].y);
    if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
LABEL_135:
      operator delete(*(void **)&v149._corner[1].y);
  }
LABEL_136:
  if ( !*((_QWORD *)this + 41) )
    goto LABEL_143;
  memset(&min, 0, 32);
  std::string::assign(&min, "rbxasset://textures/sparkle.png");
  *(_QWORD *)&min._corner[2].x = 5;
  RBX::Graphics::Emitter::setColorCurve(
    *((RBX::Graphics::Emitter **)this + 41),
    (const RBX::ColorSequence *)&unk_2AD43B8);
  RBX::Graphics::Emitter::setAlphaCurve(
    *((RBX::Graphics::Emitter **)this + 41),
    (const RBX::NumberSequence *)&unk_2AD42E0,
    0);
  v106 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
  memset(&v149, 0, 72);
  RBX::Graphics::Emitter::setAppearance(
    v106,
    (const RBX::Graphics::Emitter::Appearance *)&min,
    (const RBX::InstanceIdentifier *)&v149);
  if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
  {
    operator delete(*(void **)&v149._corner[5].y);
    if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
LABEL_139:
      if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
        goto LABEL_141;
      goto LABEL_140;
    }
  }
  else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
  {
    goto LABEL_139;
  }
  operator delete(*(void **)&v149._corner[3].y);
  if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
LABEL_140:
    operator delete(*(void **)&v149._corner[1].y);
LABEL_141:
  *(_OWORD *)(*((_QWORD *)this + 41) + 380LL) = 0;
  v107 = *((_QWORD *)this + 41);
  *(_QWORD *)(v107 + 428) = 0x3E0F5C293E0F5C29LL;
  *(_QWORD *)(v107 + 368) = 0x4000000000000000LL;
  *(_DWORD *)(v107 + 376) = 0;
  v108 = (_OWORD *)*((_QWORD *)this + 41);
  *(_OWORD *)((char *)v108 + 412) = xmmword_3EACA0;
  *(_OWORD *)((char *)v108 + 396) = xmmword_3EA970;
  v108[22] = xmmword_3E8310;
  RBX::Graphics::Emitter::setEmissionRate(
    (RBX::Graphics::Emitter *)v108,
    (float)(unsigned __int8)(12 * *((_BYTE *)this + 305)),
    0.0);
  v109 = *((_QWORD *)this + 41);
  *(_QWORD *)&v149._corner[0].x = 0xBF4CCCCDBF4CCCCDLL;
  v149._corner[0].z = -0.80000001;
  *(_QWORD *)&v151.x = 0x3F4CCCCD3F4CCCCDLL;
  v151.z = 0.80000001;
  G3D::Box::Box(&v167, v149._corner, (const G3D::Vector3 *)&v151);
  *(_DWORD *)(v109 + 180) = 0;
  memcpy((void *)(v109 + 188), &v167, 0xA4u);
  RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 41), *(__m128 *)&stru_3E82E0.x);
  *(RBX::Vector4 *)(*((_QWORD *)this + 41) + 1844LL) = stru_3E5460;
  *(_BYTE *)(*((_QWORD *)this + 41) + 460LL) = 1;
  *(_OWORD *)((char *)this + 408) = 0x3F800000u;
  *(_OWORD *)((char *)this + 424) = 0x3F800000u;
  *((_DWORD *)this + 110) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 444), (__m128)0LL);
  *((_DWORD *)this + 113) = 0;
  if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
    operator delete(*(void **)&min._corner[1].y);
LABEL_143:
  if ( *((_BYTE *)this + 305) && !*((_QWORD *)this + 43) )
  {
    v110 = (RBX::Graphics::Emitter *)operator new(0x760u);
    v111 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    memset(&v149, 0, 72);
    RBX::Graphics::Emitter::Emitter(v110, v111, (const RBX::InstanceIdentifier *)&v149);
    boost::shared_ptr<RBX::Graphics::Emitter>::reset<RBX::Graphics::Emitter>(
      (boost::shared_ptr<RBX::Graphics::Emitter> *)((char *)this + 344),
      v110);
    if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
    {
      operator delete(*(void **)&v149._corner[5].y);
      if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
LABEL_147:
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
          goto LABEL_149;
        goto LABEL_148;
      }
    }
    else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
      goto LABEL_147;
    }
    operator delete(*(void **)&v149._corner[3].y);
    if ( (LOBYTE(v149._corner[0].x) & 1) != 0 )
LABEL_148:
      operator delete(*(void **)&v149._corner[1].y);
  }
LABEL_149:
  if ( *((_QWORD *)this + 43) )
  {
    memset(&min, 0, 32);
    std::string::assign(&min, "rbxasset://textures/particles/forcefield_glow_main.dds");
    *(_QWORD *)&min._corner[2].x = 0x200000004LL;
    RBX::Graphics::Emitter::setColorCurve(
      *((RBX::Graphics::Emitter **)this + 43),
      (const RBX::ColorSequence *)&unk_2AD43A0);
    RBX::Graphics::Emitter::setAlphaCurve(
      *((RBX::Graphics::Emitter **)this + 43),
      (const RBX::NumberSequence *)&unk_2AD4388,
      0);
    v112 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
    memset(&v149, 0, 72);
    RBX::Graphics::Emitter::setAppearance(
      v112,
      (const RBX::Graphics::Emitter::Appearance *)&min,
      (const RBX::InstanceIdentifier *)&v149);
    if ( (LOBYTE(v149._corner[4].x) & 1) != 0 )
    {
      operator delete(*(void **)&v149._corner[5].y);
      if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
      {
LABEL_152:
        if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
          goto LABEL_154;
        goto LABEL_153;
      }
    }
    else if ( (LOBYTE(v149._corner[2].x) & 1) == 0 )
    {
      goto LABEL_152;
    }
    operator delete(*(void **)&v149._corner[3].y);
    if ( (LOBYTE(v149._corner[0].x) & 1) == 0 )
    {
LABEL_154:
      *(_OWORD *)(*((_QWORD *)this + 43) + 380LL) = 0;
      v113 = *((_QWORD *)this + 43);
      *(_QWORD *)(v113 + 428) = 0x3F0000003F000000LL;
      _mm_storel_ps((double *)(v113 + 368), (__m128)0LL);
      *(_DWORD *)(v113 + 376) = 0;
      v114 = (_OWORD *)*((_QWORD *)this + 43);
      *(_OWORD *)((char *)v114 + 412) = xmmword_3EA650;
      *(_OWORD *)((char *)v114 + 396) = xmmword_3E6350;
      v114[22] = xmmword_3E90A0;
      RBX::Graphics::Emitter::setEmissionRate(
        (RBX::Graphics::Emitter *)v114,
        (float)(unsigned __int8)(15 * *((_BYTE *)this + 305)),
        0.0);
      v115 = *((_QWORD *)this + 43);
      *(_QWORD *)&v149._corner[0].x = 0;
      v149._corner[0].z = 0.0;
      *(_QWORD *)&v151.x = 0;
      v151.z = 0.0;
      G3D::Box::Box(&v166, v149._corner, (const G3D::Vector3 *)&v151);
      *(_DWORD *)(v115 + 180) = 0;
      memcpy((void *)(v115 + 188), &v166, 0xA4u);
      RBX::Graphics::Emitter::setLife(*((RBX::Graphics::Emitter **)this + 43), *(__m128 *)&stru_3E5EE0.x);
      *(RBX::Vector4 *)(*((_QWORD *)this + 43) + 1844LL) = stru_3E5460;
      *(_OWORD *)((char *)this + 456) = 0x3F800000u;
      *(_OWORD *)((char *)this + 472) = 0x3F800000u;
      *(__m128i *)((char *)this + 488) = _mm_load_si128((const __m128i *)&xmmword_3E77B0);
      v116 = *((_QWORD *)this + 43);
      *(_DWORD *)(v116 + 1860) = 1075838976;
      *(_QWORD *)(v116 + 1832) = 0x3E19999A3F800000LL;
      *(_BYTE *)(v116 + 460) = 1;
      if ( (LOBYTE(min._corner[0].x) & 1) != 0 )
        operator delete(*(void **)&min._corner[1].y);
      goto LABEL_225;
    }
LABEL_153:
    operator delete(*(void **)&v149._corner[1].y);
    goto LABEL_154;
  }
LABEL_225:
  *((_QWORD *)this + 35) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 72) = 2139095039;
  *(_QWORD *)((char *)this + 292) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 75) = -8388609;
  v137 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
  if ( v137 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)&v149, v137);
    v138 = *((float *)this + 75);
    v139 = fminf(*((float *)this + 72), v149._corner[0].z);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)&v149._corner[0].x));
    *((float *)this + 72) = v139;
    v140 = fmaxf(v138, v149._corner[1].z);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v149._corner[1].x));
    *((float *)this + 75) = v140;
  }
  v141 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
  if ( v141 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)&v149, v141);
    v142 = *((float *)this + 75);
    v143 = fminf(*((float *)this + 72), v149._corner[0].z);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)&v149._corner[0].x));
    *((float *)this + 72) = v143;
    v144 = fmaxf(v142, v149._corner[1].z);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v149._corner[1].x));
    *((float *)this + 75) = v144;
  }
  v145 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
  if ( v145 )
  {
    RBX::Graphics::Emitter::estimateLocalBoundingBox((RBX::Extents *)&v149, v145);
    v146 = *((float *)this + 75);
    v147 = fminf(*((float *)this + 72), v149._corner[0].z);
    _mm_storel_ps(
      (double *)this + 35,
      _mm_min_ps((__m128)*((unsigned __int64 *)this + 35), (__m128)*(unsigned __int64 *)&v149._corner[0].x));
    *((float *)this + 72) = v147;
    v148 = fmaxf(v146, v149._corner[1].z);
    _mm_storel_ps(
      (double *)((char *)this + 292),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*(unsigned __int64 *)&v149._corner[1].x));
    *((float *)this + 75) = v148;
  }
}


// Address: 0x20470d0 | Name: _ZThn152_N3RBX8Graphics15ParticleEmitter12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitter::updateEntity(
        RBX::Graphics::ParticleEmitter *this,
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
    RBX::Graphics::ParticleEmitter::applySettings((RBX::Graphics::ParticleEmitter *)((char *)this - 152));
    (*(void (__fastcall **)(char *, bool))(*(_QWORD *)v2 + 72LL))(v2, assetsUpdated);
    v2[304] = 0;
  }
}


// Address: 0x2047120 | Name: _ZN3RBX8Graphics15ParticleEmitter17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::ParticleEmitter::updateRenderQueue(
        RBX::Graphics::ParticleEmitter *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  const RBX::Graphics::Emitter *v5; // rdi
  const RBX::Graphics::Emitter *v6; // rdi
  __int64 v7; // rax
  RBX::Graphics::Emitter *v8; // rsi
  RBX::Graphics::EmitterShared *v9; // r14
  RBX::Graphics::Emitter *v10; // rsi
  RBX::Graphics::Emitter *v11; // rsi
  RBX::Graphics::VisualEngine *v12; // rdi
  volatile signed __int32 *v13; // r14
  const RBX::Graphics::Emitter *v14; // rdi
  volatile signed __int32 *v15; // r14
  volatile signed __int32 *v16; // r14

  if ( !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM((RBX::Graphics::CullableSceneNode *)this) )
  {
    if ( !*((_BYTE *)this + 305) )
    {
      v5 = (const RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
      if ( v5 )
      {
        if ( !RBX::Graphics::Emitter::pcount(v5) )
        {
          v13 = (volatile signed __int32 *)*((_QWORD *)this + 40);
          *(_OWORD *)((char *)this + 312) = 0;
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::RenderQueue *))(*(_QWORD *)v13 + 16LL))(
                v13,
                queue);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
        }
      }
      if ( !*((_BYTE *)this + 305) )
      {
        v6 = (const RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
        if ( v6 )
        {
          if ( !RBX::Graphics::Emitter::pcount(v6) )
          {
            v16 = (volatile signed __int32 *)*((_QWORD *)this + 42);
            *(_OWORD *)((char *)this + 328) = 0;
            if ( v16 )
            {
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::RenderQueue *))(*(_QWORD *)v16 + 16LL))(
                  v16,
                  queue);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
            }
          }
        }
        if ( !*((_BYTE *)this + 305) )
        {
          v14 = (const RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
          if ( v14 )
          {
            if ( !RBX::Graphics::Emitter::pcount(v14) )
            {
              v15 = (volatile signed __int32 *)*((_QWORD *)this + 42);
              *(_OWORD *)((char *)this + 328) = 0;
              if ( v15 )
              {
                if ( !_InterlockedSub(v15 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::RenderQueue *))(*(_QWORD *)v15 + 16LL))(
                    v15,
                    queue);
                  if ( !_InterlockedSub(v15 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                }
              }
            }
          }
        }
      }
    }
    v7 = *((_QWORD *)this + 2);
    v8 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 39);
    v9 = *(RBX::Graphics::EmitterShared **)(v7 + 1672);
    if ( v8 )
      RBX::Graphics::EmitterShared::queueForUpdate(*(RBX::Graphics::EmitterShared **)(v7 + 1672), v8);
    v10 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 41);
    if ( v10 )
      RBX::Graphics::EmitterShared::queueForUpdate(v9, v10);
    v11 = (RBX::Graphics::Emitter *)*((_QWORD *)this + 43);
    if ( v11 )
      RBX::Graphics::EmitterShared::queueForUpdate(v9, v11);
    if ( *((_QWORD *)this + 39) || *((_QWORD *)this + 41) || *((_QWORD *)this + 43) )
      RBX::Graphics::EmitterShared::queueForBoundingUpdate(v9, this);
    v12 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    if ( *(_BYTE *)(*((_QWORD *)v12 + 213) + 32LL)
      && (*((_QWORD *)this + 39) || *((_QWORD *)this + 41) || *((_QWORD *)this + 43)) )
    {
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v12, (const RBX::Extents *)((char *)this + 40));
    }
  }
}


// Address: 0x2047350 | Name: _ZN3RBX8Graphics15ParticleEmitter14updateBoundingEv
void __fastcall RBX::Graphics::ParticleEmitter::updateBounding(RBX::Graphics::ParticleEmitter *this)
{
  __int64 v1; // rax
  float z; // xmm2_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  __int64 v5; // rax
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  __int64 v9; // rax
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm2_4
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
  v5 = *((_QWORD *)this + 41);
  if ( v5 )
  {
    v6 = aabb.high.z;
    v7 = fminf(aabb.low.z, *(float *)(v5 + 1872));
    _mm_storel_ps(
      (double *)&aabb.low.x,
      _mm_min_ps((__m128)*(unsigned __int64 *)&aabb.low.x, (__m128)*(unsigned __int64 *)(v5 + 1864)));
    aabb.low.z = v7;
    v8 = fmaxf(v6, *(float *)(v5 + 1884));
    _mm_storel_ps(
      (double *)&aabb.high.x,
      _mm_max_ps((__m128)*(unsigned __int64 *)&aabb.high.x, (__m128)*(unsigned __int64 *)(v5 + 1876)));
    aabb.high.z = v8;
  }
  v9 = *((_QWORD *)this + 43);
  if ( v9 )
  {
    v10 = aabb.high.z;
    v11 = fminf(aabb.low.z, *(float *)(v9 + 1872));
    _mm_storel_ps(
      (double *)&aabb.low.x,
      _mm_min_ps((__m128)*(unsigned __int64 *)&aabb.low.x, (__m128)*(unsigned __int64 *)(v9 + 1864)));
    aabb.low.z = v11;
    v12 = fmaxf(v10, *(float *)(v9 + 1884));
    _mm_storel_ps(
      (double *)&aabb.high.x,
      _mm_max_ps((__m128)*(unsigned __int64 *)&aabb.high.x, (__m128)*(unsigned __int64 *)(v9 + 1876)));
    aabb.high.z = v12;
  }
  RBX::Graphics::CullableSceneNode::updateWorldBounds(
    (RBX::Graphics::CullableSceneNode *)this,
    &aabb,
    *((_DWORD *)this + 2));
}


// Address: 0x20479a0 | Name: _GLOBAL__sub_I_ParticleEmitter.cpp
void __cdecl GLOBAL__sub_I_ParticleEmitter_cpp()
{
  _OWORD *v0; // rax
  _DWORD *v1; // rax
  _OWORD *v2; // rax
  _OWORD *v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rax
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  void *v13; // [rsp+8h] [rbp-40h]
  _DWORD *v14; // [rsp+10h] [rbp-38h]

  qword_2AD42B8 = (__int64)boost::system::generic_category();
  qword_2AD42C0 = (__int64)boost::system::generic_category();
  qword_2AD42C8 = (__int64)boost::system::system_category();
  qword_2AD42D0 = 0x1000000020LL;
  dword_2AD42D8 = 32;
  v0 = operator new(0xC0u);
  ptr = v0;
  v14 = v0 + 12;
  *v0 = xmmword_3E77C0;
  v0[1] = xmmword_3E6F80;
  v0[2] = xmmword_3E6360;
  v0[3] = xmmword_3E5630;
  v0[4] = xmmword_3E5C60;
  v0[5] = xmmword_3E6370;
  v0[6] = xmmword_3E4AD0;
  v0[7] = xmmword_3E8DC0;
  v0[8] = xmmword_3E4EA0;
  v0[9] = xmmword_3E5640;
  v0[10] = xmmword_3E6380;
  v0[11] = xmmword_3EB330;
  v13 = v0 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD42E0,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD42E0, &dso_handle);
  v13 = 0;
  v1 = operator new(0x140u);
  ptr = v1;
  v14 = v1 + 80;
  *v1 = 0;
  *(_QWORD *)(v1 + 1) = 0x3F47C7C53EEBEBE1LL;
  *(_QWORD *)(v1 + 3) = 1063741295;
  v1[5] = 1032358069;
  *((_QWORD *)v1 + 3) = 0x3F3333333EBFBFC6LL;
  *((_QWORD *)v1 + 4) = 1063478110;
  v1[10] = 1040746610;
  *(_QWORD *)(v1 + 11) = 0x3F1E9EA13E8E8E82LL;
  *(_QWORD *)(v1 + 13) = 1062918876;
  v1[15] = 1045220557;
  *((_QWORD *)v1 + 8) = 0x3F0808103E38B8AELL;
  *((_QWORD *)v1 + 9) = 1061471421;
  v1[20] = 1049135252;
  *(_QWORD *)(v1 + 21) = 0x3EE7E7E23DB4B48DLL;
  *(_QWORD *)(v1 + 23) = 1060122667;
  v1[25] = 1051372191;
  *((_QWORD *)v1 + 13) = 0x3EBEBEBE3DA0A06FLL;
  *((_QWORD *)v1 + 14) = 1059102881;
  v1[30] = 1053609165;
  *(_QWORD *)(v1 + 31) = 0x3E9696A23DACACD2LL;
  *(_QWORD *)(v1 + 33) = 1057951511;
  v1[35] = 1055846138;
  *((_QWORD *)v1 + 18) = 0x3E6AEAFB3DC4C48BLL;
  *((_QWORD *)v1 + 19) = 1057161992;
  v1[40] = 1057523843;
  *(_QWORD *)(v1 + 41) = 0x3E56D6DC3DC4C48BLL;
  *(_QWORD *)(v1 + 43) = 1056372473;
  v1[45] = 1058642330;
  *((_QWORD *)v1 + 23) = 0x3E4ACABC3DC4C48BLL;
  *((_QWORD *)v1 + 24) = 1055846138;
  v1[50] = 1059760816;
  *(_QWORD *)(v1 + 51) = 0x3E1898B33DC4C48BLL;
  *(_QWORD *)(v1 + 53) = 1053148630;
  v1[55] = 1060879286;
  *((_QWORD *)v1 + 28) = 0x3DD8D8A93DA0A06FLL;
  *((_QWORD *)v1 + 29) = 1050056354;
  v1[60] = 1061997773;
  *(_QWORD *)(v1 + 61) = 0x3D8C8C503D60E0EBLL;
  *(_QWORD *)(v1 + 63) = 1045746892;
  v1[65] = 1063116259;
  *((_QWORD *)v1 + 33) = 0x3D1090713D109071LL;
  *((_QWORD *)v1 + 34) = 1039726891;
  v1[70] = 1064234729;
  *(_QWORD *)(v1 + 71) = 0x3C40C1FD3CA0A0F5LL;
  *(_QWORD *)(v1 + 73) = 1029759211;
  v1[75] = 1065353216;
  *((_OWORD *)v1 + 19) = 0;
  v13 = v1 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD42F8,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD42F8, &dso_handle);
  v13 = 0;
  v2 = operator new(0xC0u);
  ptr = v2;
  v14 = v2 + 12;
  *v2 = xmmword_3E6390;
  v2[1] = xmmword_3EA210;
  v2[2] = xmmword_3E6360;
  v2[3] = xmmword_3E5630;
  v2[4] = xmmword_3E90D0;
  v2[5] = xmmword_3EA660;
  v2[6] = xmmword_3E9750;
  v2[7] = xmmword_3E6F90;
  v2[8] = xmmword_3E5A00;
  v2[9] = xmmword_3E80C0;
  v2[10] = xmmword_3EACB0;
  v2[11] = xmmword_3E6FA0;
  v13 = v2 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD4310,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD4310, &dso_handle);
  v13 = 0;
  v3 = operator new(0xC0u);
  ptr = v3;
  v14 = v3 + 12;
  *v3 = xmmword_3E5210;
  v3[1] = xmmword_3EB340;
  v3[2] = xmmword_3E6360;
  v3[3] = xmmword_3E5630;
  v3[4] = xmmword_3E5C60;
  v3[5] = xmmword_3E6370;
  v3[6] = xmmword_3E4AD0;
  v3[7] = xmmword_3E8DC0;
  v3[8] = xmmword_3E73A0;
  v3[9] = xmmword_3E7B80;
  v3[10] = xmmword_3E6050;
  v3[11] = xmmword_3EA670;
  v13 = v3 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD4328,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD4328, &dso_handle);
  v13 = 0;
  v4 = operator new(0x140u);
  ptr = v4;
  v14 = v4 + 80;
  *v4 = 0;
  strcpy((char *)v4 + 4, "WZZ?WZZ?WZZ?");
  *((_BYTE *)v4 + 17) = 0;
  *((_WORD *)v4 + 9) = 0;
  v4[5] = 1032358069;
  *((_QWORD *)v4 + 3) = 0x3EE9E9F23EE6E6DALL;
  *((_QWORD *)v4 + 4) = 1055319770;
  v4[10] = 1040746610;
  *(_QWORD *)(v4 + 11) = 0x3EA6A6A03EA6A6A0LL;
  *(_QWORD *)(v4 + 13) = 1051109024;
  v4[15] = 1045220557;
  *((_QWORD *)v4 + 8) = 0x3E9494923E9696A2LL;
  *((_QWORD *)v4 + 9) = 1050056354;
  v4[20] = 1049135252;
  *(_QWORD *)(v4 + 21) = 0x3E72F2FA3E6EEED9LL;
  *(_QWORD *)(v4 + 23) = 1047457497;
  v4[25] = 1051372191;
  *((_QWORD *)v4 + 13) = 0x3E42C2BD3E44C4CELL;
  *((_QWORD *)v4 + 14) = 1044694222;
  v4[30] = 1053609165;
  *(_QWORD *)(v4 + 31) = 0x3E0C8C933E0C8C93LL;
  *(_QWORD *)(v4 + 33) = 1041009811;
  v4[35] = 1055846138;
  *((_QWORD *)v4 + 18) = 0x3DA8A8B13DA4A490LL;
  *((_QWORD *)v4 + 19) = 1034200208;
  v4[40] = 1057523843;
  *(_QWORD *)(v4 + 41) = 0x3D20A0F53D20A0F5LL;
  *(_QWORD *)(v4 + 43) = 1025548533;
  v4[45] = 1058642330;
  *((_QWORD *)v4 + 23) = 0x3C60DED33CA0A0F5LL;
  *((_QWORD *)v4 + 24) = 1017159925;
  v4[50] = 1059760816;
  *(_QWORD *)(v4 + 51) = 0x3B80841F3B80841FLL;
  *(_QWORD *)(v4 + 53) = 998278175;
  v4[55] = 1060879286;
  *((_QWORD *)v4 + 28) = 0x3E2CAC8E3E2CAC8ELL;
  *((_QWORD *)v4 + 29) = 1043115150;
  v4[60] = 1061997773;
  *(_QWORD *)(v4 + 61) = 0x3EAEAE9F3EAEAE9FLL;
  *(_QWORD *)(v4 + 63) = 1051635359;
  v4[65] = 1063116259;
  *((_QWORD *)v4 + 33) = 0x3F0888833F088883LL;
  *((_QWORD *)v4 + 34) = 1057523843;
  v4[70] = 1064234729;
  *(_QWORD *)(v4 + 71) = 0x3F31B1B83F31B1B8LL;
  *(_QWORD *)(v4 + 73) = 1060221368;
  v4[75] = 1065353216;
  *((_QWORD *)v4 + 38) = 0x3F63E3E33F63E3E3LL;
  *((_QWORD *)v4 + 39) = 1063511011;
  v13 = v4 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD4340,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD4340, &dso_handle);
  v13 = 0;
  v5 = operator new(0x140u);
  ptr = v5;
  v14 = v5 + 80;
  *v5 = 0;
  *(_QWORD *)(v5 + 1) = 0x3F8000003F800000LL;
  *(_QWORD *)(v5 + 3) = 1065353216;
  v5[5] = 1032358069;
  *((_QWORD *)v5 + 3) = 0x3F8000003F7E7E84LL;
  *((_QWORD *)v5 + 4) = 1065353216;
  v5[10] = 1040746610;
  *(_QWORD *)(v5 + 11) = 0x3F7F7F7C3F7A7A74LL;
  *(_QWORD *)(v5 + 13) = 1065320316;
  v5[15] = 1045220557;
  *((_QWORD *)v5 + 8) = 0x3F7EFEF83F6D6D6ELL;
  *((_QWORD *)v5 + 9) = 1065287416;
  v5[20] = 1049135252;
  *(_QWORD *)(v5 + 21) = 0x3F7B7B7C3F63E3E3LL;
  *(_QWORD *)(v5 + 23) = 1065287416;
  v5[25] = 1051372191;
  *((_QWORD *)v5 + 13) = 0x3F70F0E93F55D5D4LL;
  *((_QWORD *)v5 + 14) = 1065320316;
  v5[30] = 1053609165;
  *(_QWORD *)(v5 + 31) = 0x3F61E1E33F4ACACDLL;
  *(_QWORD *)(v5 + 33) = 1065287416;
  v5[35] = 1055846138;
  *((_QWORD *)v5 + 18) = 0x3F5252593F42424ALL;
  *((_QWORD *)v5 + 19) = 1065287416;
  v5[40] = 1057523843;
  *(_QWORD *)(v5 + 41) = 0x3F4141423F33B3B7LL;
  *(_QWORD *)(v5 + 43) = 1065287416;
  v5[45] = 1058642330;
  *((_QWORD *)v5 + 23) = 0x3F4343423F3BBBB6LL;
  *((_QWORD *)v5 + 24) = 1065287416;
  v5[50] = 1059760816;
  *(_QWORD *)(v5 + 51) = 0x3F40403A3F3BBBB6LL;
  *(_QWORD *)(v5 + 53) = 1065090049;
  v5[55] = 1060879286;
  *((_QWORD *)v5 + 28) = 0x3F27A7A83F24241CLL;
  *((_QWORD *)v5 + 29) = 1062951776;
  v5[60] = 1061997773;
  *(_QWORD *)(v5 + 61) = 0x3F2D2D343F2AAAB0LL;
  *(_QWORD *)(v5 + 63) = 1061899089;
  v5[65] = 1063116259;
  *((_QWORD *)v5 + 33) = 0x3F3E3E3A3F3CBCBELL;
  *((_QWORD *)v5 + 34) = 1062030673;
  v5[70] = 1064234729;
  *(_QWORD *)(v5 + 71) = 0x3F2CACB03F2AAAB0LL;
  *(_QWORD *)(v5 + 73) = 1060550335;
  v5[75] = 1065353216;
  *((_QWORD *)v5 + 38) = 0x3F5E5E573F5DDDE3LL;
  *((_QWORD *)v5 + 39) = 1063280743;
  v13 = v5 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD4358,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD4358, &dso_handle);
  v13 = 0;
  v6 = operator new(0xC0u);
  ptr = v6;
  v14 = v6 + 12;
  *v6 = xmmword_3E6390;
  v6[1] = xmmword_3EA210;
  v6[2] = xmmword_3E6360;
  v6[3] = xmmword_3E5630;
  v6[4] = xmmword_3E5C60;
  v6[5] = xmmword_3E6370;
  v6[6] = xmmword_3E4AD0;
  v6[7] = xmmword_3E8DC0;
  v6[8] = xmmword_3E80E0;
  v6[9] = xmmword_3E7BA0;
  v6[10] = xmmword_3E9110;
  v6[11] = *(_OWORD *)&up.x;
  v13 = v6 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD4370,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD4370, &dso_handle);
  v13 = 0;
  v7 = operator new(0xC0u);
  ptr = v7;
  v14 = v7 + 12;
  *v7 = xmmword_3E9420;
  v7[1] = xmmword_3E8DE0;
  v7[2] = xmmword_3E6360;
  v7[3] = xmmword_3E5630;
  v7[4] = xmmword_3E5C60;
  v7[5] = xmmword_3E6370;
  v7[6] = xmmword_3E4AD0;
  v7[7] = xmmword_3E8DC0;
  v7[8] = xmmword_3E80E0;
  v7[9] = xmmword_3E7BA0;
  v7[10] = xmmword_3E9110;
  v7[11] = *(_OWORD *)&up.x;
  v13 = v7 + 12;
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&unk_2AD4388,
    (const std::vector<RBX::NumberSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::NumberSequence::~NumberSequence, &unk_2AD4388, &dso_handle);
  v13 = 0;
  v8 = operator new(0x140u);
  ptr = v8;
  v14 = v8 + 80;
  *v8 = 0;
  _mm_storel_ps((double *)(v8 + 1), (__m128)0x3F800000u);
  *(_QWORD *)(v8 + 3) = 0;
  v8[5] = 1032358069;
  _mm_storel_ps((double *)v8 + 3, (__m128)0x3F800000u);
  *((_QWORD *)v8 + 4) = 0;
  v8[10] = 1040746610;
  _mm_storel_ps((double *)(v8 + 11), (__m128)0x3F800000u);
  *(_QWORD *)(v8 + 13) = 0;
  v8[15] = 1045220557;
  _mm_storel_ps((double *)v8 + 8, (__m128)0x3F800000u);
  *((_QWORD *)v8 + 9) = 0;
  v8[20] = 1049135252;
  _mm_storel_ps((double *)(v8 + 21), (__m128)0x3F800000u);
  *(_QWORD *)(v8 + 23) = 0;
  v8[25] = 1051372191;
  *((_QWORD *)v8 + 13) = 0x3E2AAAC13F7F7F7CLL;
  *((_QWORD *)v8 + 14) = 1042983617;
  v8[30] = 1053609165;
  *(_QWORD *)(v8 + 31) = 0x3E99999A3F7F7F7CLL;
  *(_QWORD *)(v8 + 33) = 1050253722;
  v8[35] = 1055846138;
  *((_QWORD *)v8 + 18) = 0x3EBBBBC73F7F7F7CLL;
  *((_QWORD *)v8 + 19) = 1052490695;
  v8[40] = 1057523843;
  *(_QWORD *)(v8 + 41) = 0x3EDDDDD33F7F7F7CLL;
  *(_QWORD *)(v8 + 43) = 1054727635;
  v8[45] = 1058642330;
  *((_QWORD *)v8 + 23) = 0x3F22221D3F800000LL;
  *((_QWORD *)v8 + 24) = 1059201565;
  v8[50] = 1059760816;
  *(_QWORD *)(v8 + 51) = 0x3F5555503F800000LL;
  *(_QWORD *)(v8 + 53) = 1062557008;
  v8[55] = 1060879286;
  *((_QWORD *)v8 + 28) = 0x3F6EEEE93F800000LL;
  *((_QWORD *)v8 + 29) = 1064234729;
  v8[60] = 1061997773;
  *(_QWORD *)(v8 + 61) = 0x3F77777D3F800000LL;
  *(_QWORD *)(v8 + 63) = 1064793981;
  v8[65] = 1063116259;
  *((_QWORD *)v8 + 33) = 0x3F8000003F800000LL;
  *((_QWORD *)v8 + 34) = 1065353216;
  v8[70] = 1064234729;
  *(_QWORD *)(v8 + 71) = 0x3F8000003F800000LL;
  *(_QWORD *)(v8 + 73) = 1065353216;
  v8[75] = 1065353216;
  *((_QWORD *)v8 + 38) = 0x3F8000003F800000LL;
  *((_QWORD *)v8 + 39) = 1065353216;
  v13 = v8 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD43A0,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD43A0, &dso_handle);
  v13 = 0;
  v9 = operator new(0x140u);
  ptr = v9;
  v14 = v9 + 80;
  *v9 = 0;
  *(_QWORD *)(v9 + 1) = 0x3C007FED3F800000LL;
  *(_QWORD *)(v9 + 3) = 0;
  v9[5] = 1032358069;
  *((_QWORD *)v9 + 3) = 0x3C007FED3F800000LL;
  *((_QWORD *)v9 + 4) = 0;
  v9[10] = 1040746610;
  *(_QWORD *)(v9 + 11) = 0x3C007FED3F800000LL;
  *(_QWORD *)(v9 + 13) = 0;
  v9[15] = 1045220557;
  *((_QWORD *)v9 + 8) = 0x3C007FED3F800000LL;
  *((_QWORD *)v9 + 9) = 0;
  v9[20] = 1049135252;
  *(_QWORD *)(v9 + 21) = 0x3C007FED3F800000LL;
  *(_QWORD *)(v9 + 23) = 0;
  v9[25] = 1051372191;
  *((_QWORD *)v9 + 13) = 0x3E2EAE9F3F7F7F7CLL;
  *((_QWORD *)v9 + 14) = 1042983617;
  v9[30] = 1053609165;
  *(_QWORD *)(v9 + 31) = 0x3E99999A3F7F7F7CLL;
  *(_QWORD *)(v9 + 33) = 1050253722;
  v9[35] = 1055846138;
  *((_QWORD *)v9 + 18) = 0x3EBBBBC73F7F7F7CLL;
  *((_QWORD *)v9 + 19) = 1052490695;
  v9[40] = 1057523843;
  *(_QWORD *)(v9 + 41) = 0x3EDDDDD33F7F7F7CLL;
  *(_QWORD *)(v9 + 43) = 1054727635;
  v9[45] = 1058642330;
  *((_QWORD *)v9 + 23) = 0x3F22A2A13F800000LL;
  *((_QWORD *)v9 + 24) = 1059201565;
  v9[50] = 1059760816;
  *(_QWORD *)(v9 + 51) = 0x3F5555503F800000LL;
  *(_QWORD *)(v9 + 53) = 1062557008;
  v9[55] = 1060879286;
  *((_QWORD *)v9 + 28) = 0x3F6EEEE93F800000LL;
  *((_QWORD *)v9 + 29) = 1064234729;
  v9[60] = 1061997773;
  *(_QWORD *)(v9 + 61) = 0x3F77777D3F800000LL;
  *(_QWORD *)(v9 + 63) = 1064793981;
  v9[65] = 1063116259;
  *((_QWORD *)v9 + 33) = 0x3F8000003F800000LL;
  *((_QWORD *)v9 + 34) = 1065353216;
  v9[70] = 1064234729;
  *(_QWORD *)(v9 + 71) = 0x3F8000003F800000LL;
  *(_QWORD *)(v9 + 73) = 1065353216;
  v9[75] = 1065353216;
  *((_QWORD *)v9 + 38) = 0x3F8000003F800000LL;
  *((_QWORD *)v9 + 39) = 1065353216;
  v13 = v9 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD43B8,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD43B8, &dso_handle);
  v13 = 0;
  v10 = operator new(0x140u);
  ptr = v10;
  v14 = v10 + 80;
  *v10 = 0;
  *(_QWORD *)(v10 + 1) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v10 + 3) = 1065287416;
  v10[5] = 1032358069;
  *((_QWORD *)v10 + 3) = 0x3F7F7F7C3F7F7F7CLL;
  *((_QWORD *)v10 + 4) = 1065320316;
  v10[10] = 1040746610;
  *(_QWORD *)(v10 + 11) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v10 + 13) = 1065287416;
  v10[15] = 1045220557;
  *((_QWORD *)v10 + 8) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v10 + 9) = 1065287416;
  v10[20] = 1049135252;
  *(_QWORD *)(v10 + 21) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v10 + 23) = 1065287416;
  v10[25] = 1051372191;
  *((_QWORD *)v10 + 13) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v10 + 14) = 1065287416;
  v10[30] = 1053609165;
  *(_QWORD *)(v10 + 31) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v10 + 33) = 1065287416;
  v10[35] = 1055846138;
  *((_QWORD *)v10 + 18) = 0x3F8000003F800000LL;
  *((_QWORD *)v10 + 19) = 1065353216;
  v10[40] = 1057523843;
  *(_QWORD *)(v10 + 41) = 0x3F7EFEF83F7EFEF8LL;
  *(_QWORD *)(v10 + 43) = 1065287416;
  v10[45] = 1058642330;
  *((_QWORD *)v10 + 23) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v10 + 24) = 1065287416;
  v10[50] = 1059760816;
  *(_QWORD *)(v10 + 51) = 0x3F8000003F800000LL;
  *(_QWORD *)(v10 + 53) = 1065353216;
  v10[55] = 1060879286;
  *((_QWORD *)v10 + 28) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v10 + 29) = 1065287416;
  v10[60] = 1061997773;
  *(_QWORD *)(v10 + 61) = 0x3F8000003F800000LL;
  *(_QWORD *)(v10 + 63) = 1065353216;
  v10[65] = 1063116259;
  *((_QWORD *)v10 + 33) = 0x3F7EFEF83F7EFEF8LL;
  *((_QWORD *)v10 + 34) = 1065287416;
  v10[70] = 1064234729;
  *(_QWORD *)(v10 + 71) = 0x3F8000003F800000LL;
  *(_QWORD *)(v10 + 73) = 1065353216;
  v10[75] = 1065353216;
  *((_QWORD *)v10 + 38) = 0x3F8000003F800000LL;
  *((_QWORD *)v10 + 39) = 1065353216;
  v13 = v10 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD43D0,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD43D0, &dso_handle);
  v13 = 0;
  v11 = operator new(0x140u);
  ptr = v11;
  v14 = v11 + 80;
  *v11 = 0;
  *(_QWORD *)(v11 + 1) = 0x3F8000003F800000LL;
  *(_QWORD *)(v11 + 3) = 1065353216;
  v11[5] = 1032358069;
  *((_QWORD *)v11 + 3) = 0x3F8000003F800000LL;
  *((_QWORD *)v11 + 4) = 1065353216;
  v11[10] = 1040746610;
  *(_QWORD *)(v11 + 11) = 0x3F8000003F800000LL;
  *(_QWORD *)(v11 + 13) = 1065353216;
  v11[15] = 1045220557;
  *((_QWORD *)v11 + 8) = 0x3F60E0DB3F66E6EBLL;
  *((_QWORD *)v11 + 9) = 1063313627;
  v11[20] = 1049135252;
  *(_QWORD *)(v11 + 21) = 0x3F2AAAB03F46C6CELL;
  *(_QWORD *)(v11 + 23) = 1059760816;
  v11[25] = 1051372191;
  *((_QWORD *)v11 + 13) = 0x3F1C9CA23F41C1C6LL;
  *((_QWORD *)v11 + 14) = 1058708130;
  v11[30] = 1053609165;
  *(_QWORD *)(v11 + 31) = 0x3EDCDCEC3EDCDCECLL;
  *(_QWORD *)(v11 + 33) = 1056109306;
  v11[35] = 1055846138;
  *((_QWORD *)v11 + 18) = 0x3ED6D6DC3F03838CLL;
  *((_QWORD *)v11 + 19) = 1053609165;
  v11[40] = 1057523843;
  *(_QWORD *)(v11 + 41) = 0x3EF4F4E83EF0F0E9LL;
  *(_QWORD *)(v11 + 43) = 1057194892;
  v11[45] = 1058642330;
  *((_QWORD *)v11 + 23) = 0x3F17979A3EFCFD09LL;
  *((_QWORD *)v11 + 24) = 1054661868;
  v11[50] = 1059760816;
  *(_QWORD *)(v11 + 51) = 0x3F0A8A833F2FAFB8LL;
  *(_QWORD *)(v11 + 53) = 1057458059;
  v11[55] = 1060879286;
  *((_QWORD *)v11 + 28) = 0x3F1494923F1B9B99LL;
  *((_QWORD *)v11 + 29) = 1057194892;
  v11[60] = 1061997773;
  *(_QWORD *)(v11 + 61) = 0x3F1696923F1E9EA1LL;
  *(_QWORD *)(v11 + 63) = 1057655427;
  v11[65] = 1063116259;
  *((_QWORD *)v11 + 33) = 0x3F1C9CA23F2AAAB0LL;
  *((_QWORD *)v11 + 34) = 1058576529;
  v11[70] = 1064234729;
  *(_QWORD *)(v11 + 71) = 0x3F3ABABF3F41C1C6LL;
  *(_QWORD *)(v11 + 73) = 1060813503;
  v11[75] = 1065353216;
  *((_QWORD *)v11 + 38) = 0x3F62E2EB3F67E7E2LL;
  *((_QWORD *)v11 + 39) = 1063445227;
  v13 = v11 + 80;
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&unk_2AD43E8,
    (const std::vector<RBX::ColorSequenceKeypoint> *)&ptr,
    0);
  if ( ptr )
  {
    v13 = ptr;
    operator delete(ptr);
  }
  __cxa_atexit((void (*)(void *))RBX::ColorSequence::~ColorSequence, &unk_2AD43E8, &dso_handle);
}


