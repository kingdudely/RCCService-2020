// Address: 0x18f8c30 | Name: _ZNK3RBX13ModelInstance23getPrimaryPartSetByUserEv
RBX::PartInstance *__fastcall RBX::ModelInstance::getPrimaryPartSetByUser(const RBX::ModelInstance *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::PartInstance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::PartInstance *)*((_QWORD *)this + 27);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x18f8ca0 | Name: _ZN3RBX13ModelInstance23setPrimaryPartSetByUserEPNS_12PartInstanceE
void __fastcall RBX::ModelInstance::setPrimaryPartSetByUser(RBX::ModelInstance *this, RBX::PartInstance *set)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  RBX::PartInstance *v5; // r12
  signed __int32 v6; // ett
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  __int64 i; // rbx
  __int64 v10; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v12; // [rsp+8h] [rbp-30h] BYREF
  RBX::ModelInstance *v13; // [rsp+10h] [rbp-28h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v5 = 0;
    while ( v4 )
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v6 == v4 )
      {
        v5 = (RBX::PartInstance *)*((_QWORD *)this + 27);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        break;
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v5 != set )
  {
    RBX::shared_from<RBX::PartInstance>(&v12, set);
    *((_QWORD *)this + 27) = v12;
    v7 = (volatile signed __int32 *)v13;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    if ( v13 != (RBX::ModelInstance *)v8 )
    {
      if ( v13 )
      {
        _InterlockedAdd((volatile signed __int32 *)v13 + 3, 1u);
        v8 = (volatile signed __int32 *)*((_QWORD *)this + 28);
      }
      if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      *((_QWORD *)this + 28) = v7;
      v7 = (volatile signed __int32 *)v13;
    }
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        v8 = v7;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
        {
          v8 = v7;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
    }
    *((_BYTE *)this + 305) = 0;
    for ( i = *((_QWORD *)this + 11); i; i = *(_QWORD *)(i + 88) )
    {
      v10 = *(_QWORD *)(i + 24);
      DescriptorPtr = Class_getDescriptorPtr((RBX::ModelInstance *)v8);
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        *(_BYTE *)(i + 305) = 0;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5B548);
  }
}


// Address: 0x18f8e20 | Name: _ZN3RBX13ModelInstance11breakJointsEv
void __fastcall RBX::ModelInstance::breakJoints(RBX::ModelInstance *this)
{
  void (*v1)(boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-8h] BYREF

  v1 = RBX::breakJ;
  RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>((const RBX::Instance *)this, &v1);
}


// Address: 0x18f8e40 | Name: _ZN3RBX13ModelInstance10makeJointsEv
void __fastcall RBX::ModelInstance::makeJoints(RBX::ModelInstance *this)
{
  void (*v1)(boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-8h] BYREF

  v1 = RBX::makeJ;
  RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>((const RBX::Instance *)this, &v1);
}


// Address: 0x18f8e60 | Name: _ZN3RBX13ModelInstance18calculateModelSizeEv
RBX::Vector3 __fastcall RBX::ModelInstance::calculateModelSize(RBX::ModelInstance *this)
{
  __int128 v3; // [rsp+0h] [rbp-78h] BYREF
  __int64 v4; // [rsp+10h] [rbp-68h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,const G3D::CoordinateFrame &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<const G3D::CoordinateFrame> > > func; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v6[64]; // [rsp+38h] [rbp-40h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !*((_BYTE *)this + 305) )
  {
    (*(void (__fastcall **)(_BYTE *, RBX::ModelInstance *))(*(_QWORD *)this + 344LL))(v6, this);
    v4 = qword_29FC398;
    v3 = xmmword_29FC388;
    func.f_ = RBX::unionPartExtentsLocal;
    func.l_.a2_.t_ = (RBX::Extents *)&v3;
    func.l_.a3_.t_ = (const G3D::CoordinateFrame *)v6;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
      (const RBX::Instance *)this,
      &func);
    *((_QWORD *)this + 37) = v4;
    *(_OWORD *)((char *)this + 280) = v3;
    *((_BYTE *)this + 305) = 1;
  }
  *(_QWORD *)&result.x = _mm_sub_ps(
                           (__m128)*(unsigned __int64 *)((char *)this + 292),
                           (__m128)*((unsigned __int64 *)this + 35)).m128_u64[0];
  result.z = *((float *)this + 75) - *((float *)this + 72);
  return result;
}


// Address: 0x18f8f10 | Name: _ZN3RBX13ModelInstance11translateByEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ModelInstance::translateBy(const RBX::Instance *this, RBX::Vector3 offset)
{
  __int64 v2; // [rsp+8h] [rbp-20h] BYREF
  float z; // [rsp+10h] [rbp-18h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const G3D::Vector3 *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<G3D::Vector3 *> > > func; // [rsp+18h] [rbp-10h] BYREF

  _mm_storel_ps((double *)&v2, *(__m128 *)&offset.x);
  z = offset.z;
  func.f_ = RBX::Translate;
  func.l_.a2_.t_ = (G3D::Vector3 *)&v2;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::Vector3 const*),boost::_bi::list2<boost::arg<1>,boost::_bi::value<G3D::Vector3*>>>>(
    this,
    &func);
}


// Address: 0x18f8f50 | Name: _ZN3RBX13ModelInstance16getPrimaryCFrameEv
RBX::CoordinateFrame *__fastcall RBX::ModelInstance::getPrimaryCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::ModelInstance *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::PartInstance *v5; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  std::runtime_error *exception; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( !v2 )
    goto LABEL_10;
  v3 = *((_DWORD *)v2 + 2);
  do
  {
    if ( !v3 )
      goto LABEL_10;
    v4 = v3;
    v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
  }
  while ( v4 != v3 );
  v5 = (const RBX::PartInstance *)*((_QWORD *)this + 27);
  if ( !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
  if ( !v5 )
  {
LABEL_10:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "Model:GetPrimaryCFrame() failed because no PrimaryPart has been set, or the PrimaryPart no longer exists. Please s"
      "et Model.PrimaryPart before using this.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v5);
  v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v7;
  *(_OWORD *)&retstr->rotation.elt[2][2] = v8;
  return retstr;
}


// Address: 0x18f9030 | Name: _ZN3RBX13ModelInstance16setPrimaryCFrameEN3G3D15CoordinateFrameE
void __fastcall RBX::ModelInstance::setPrimaryCFrame(const RBX::Instance *this, RBX::CoordinateFrame newCFrame)
{
  volatile signed __int32 *v2; // rbp
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *v5; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  float v9; // xmm1_4
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  float v12; // xmm2_4
  volatile signed __int32 *v13; // rbx
  boost::shared_ptr<RBX::Instance> v14; // rdi
  const RBX::PartInstance *v15; // r9
  volatile signed __int32 *t; // rbx
  std::runtime_error *exception; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame &,const G3D::Vector3 &,const G3D::Vector3 &,const RBX::PartInstance *),boost::_bi::list5<boost::arg<1>,boost::reference_wrapper<const G3D::CoordinateFrame>,boost::reference_wrapper<G3D::Vector3>,boost::reference_wrapper<G3D::Vector3>,boost::_bi::value<RBX::PartInstance *> > > v18; // [rsp+0h] [rbp-108h] BYREF
  G3D::Matrix3 v19; // [rsp+30h] [rbp-D8h]
  _BYTE rotationCoord[60]; // [rsp+54h] [rbp-B4h] BYREF
  G3D::Matrix3 instance; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+B4h] [rbp-54h] BYREF
  int v23; // [rsp+BCh] [rbp-4Ch]
  boost::shared_ptr<RBX::Instance> si128; // [rsp+C0h] [rbp-48h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( !v2 )
    goto LABEL_25;
  v3 = *((_DWORD *)v2 + 2);
  do
  {
    if ( !v3 )
      goto LABEL_25;
    v4 = v3;
    v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
  }
  while ( v4 != v3 );
  v5 = (RBX::PartInstance *)*((_QWORD *)this + 27);
  if ( !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
  if ( !v5 )
  {
LABEL_25:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "Model:SetPrimaryCFrame() failed because no PrimaryPart has been set, or the PrimaryPart no longer exists. Please s"
      "et Model.PrimaryPart before using this.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v5);
  v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&rotationCoord[12] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&rotationCoord[28] = v7;
  *(_OWORD *)&rotationCoord[44] = v8;
  if ( !G3D::Matrix3::isOrthonormal(&newCFrame.rotation) )
    G3D::Matrix3::orthonormalize(&newCFrame.rotation);
  v9 = *(float *)&rotationCoord[48];
  x_low = (__m128)LODWORD(newCFrame.translation.x);
  if ( *(float *)&rotationCoord[48] == newCFrame.translation.x
    && *(float *)&rotationCoord[52] == newCFrame.translation.y
    && *(float *)&rotationCoord[56] == newCFrame.translation.z )
  {
    if ( G3D::Matrix3::operator==((const G3D::Matrix3 *)&rotationCoord[12], &newCFrame.rotation) )
      return;
    x_low = (__m128)LODWORD(newCFrame.translation.x);
    v9 = *(float *)&rotationCoord[48];
  }
  *(_OWORD *)&v19.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v19.elt[1][1] = 0x3F800000u;
  v19.elt[2][2] = 1.0;
  x_low.m128_f32[0] = x_low.m128_f32[0] - v9;
  y_low = (__m128)LODWORD(newCFrame.translation.y);
  y_low.m128_f32[0] = newCFrame.translation.y - *(float *)&rotationCoord[52];
  v12 = newCFrame.translation.z - *(float *)&rotationCoord[56];
  _mm_storel_ps((double *)rotationCoord, _mm_unpacklo_ps(x_low, y_low));
  *(float *)&rotationCoord[8] = v12;
  G3D::Matrix3::transpose((G3D::Matrix3 *)&v18, (const G3D::Matrix3 *)&rotationCoord[12]);
  G3D::Matrix3::operator*(&instance, &newCFrame.rotation, (const G3D::Matrix3 *)&v18);
  v19 = instance;
  _mm_storel_ps((double *)&v22, (__m128)0LL);
  v23 = 0;
  v18.f_ = RBX::setCFramePart;
  v18.l_.a2_.t_ = (const G3D::CoordinateFrame *)&instance;
  v18.l_.a3_.t_ = (G3D::Vector3 *)rotationCoord;
  v18.l_.a4_.t_ = &newCFrame.translation;
  v18.l_.a5_.t_ = v5;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,G3D::Vector3 const&,G3D::Vector3 const&,RBX::PartInstance const*),boost::_bi::list5<boost::arg<1>,boost::reference_wrapper<G3D::CoordinateFrame const>,boost::reference_wrapper<G3D::Vector3>,boost::reference_wrapper<G3D::Vector3>,boost::_bi::value<RBX::PartInstance*>>>>(
    this,
    &v18);
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v18, v5);
  si128 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&v18);
  *(_OWORD *)&v18.f_ = 0;
  v13 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)si128, 78).m128i_u64[0];
  v14.px = (boost::shared_ptr<RBX::Instance>::element_type *)&si128;
  v14.pn.pi_ = (boost::detail::sp_counted_base *)&instance;
  RBX::setCFramePart(v14, (const RBX::CoordinateFrame *)rotationCoord, &newCFrame.translation, 0, v15);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  t = (volatile signed __int32 *)v18.l_.a2_.t_;
  if ( v18.l_.a2_.t_ && !_InterlockedSub((volatile signed __int32 *)&v18.l_.a2_.t_->rotation.elt[0][2], 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 16LL))(t);
    if ( !_InterlockedSub(t + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 24LL))(t);
  }
}


// Address: 0x18f93d0 | Name: _ZN3RBX13ModelInstance14getBoundingBoxEv
_OWORD *__fastcall RBX::ModelInstance::getBoundingBox(_OWORD *a1, RBX::ModelInstance *this)
{
  __m128i v2; // xmm1
  unsigned __int64 v3; // r13
  const rbx::implementation::type_holder *holder; // rax
  float v5; // xmm1_4
  unsigned __int64 v6; // rbx
  const rbx::implementation::type_holder *v7; // rax
  std::vector<RBX::Reflection::Variant> *v9[2]; // [rsp+10h] [rbp-138h]
  __m128i v10; // [rsp+20h] [rbp-128h] BYREF
  __int64 v11; // [rsp+30h] [rbp-118h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,const G3D::CoordinateFrame &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<const G3D::CoordinateFrame> > > func; // [rsp+38h] [rbp-110h] BYREF
  __m128 v13; // [rsp+50h] [rbp-F8h]
  __m128 v14; // [rsp+60h] [rbp-E8h]
  RBX::CoordinateFrame v15; // [rsp+78h] [rbp-D0h] BYREF
  RBX::Reflection::Variant __x; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned __int64 v17; // [rsp+118h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  RBX::ModelInstance::calculateModelCFrame(&v15, this);
  __x._type = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  __x.value.holder = 0;
  v2 = _mm_loadu_si128((const __m128i *)&v15.rotation.elt[1][1]);
  *(__m128i *)__x.value.data = _mm_loadu_si128((const __m128i *)&v15);
  *(__m128i *)&__x.value.data[16] = v2;
  *(_OWORD *)&__x.value.data[32] = *(_OWORD *)&v15.rotation.elt[2][2];
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2F0;
  v3 = *((_QWORD *)v9[0] + 1);
  if ( v3 >= *((_QWORD *)v9[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v9[0], &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v3 = __x._type;
    *(_QWORD *)(v3 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v3 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v3 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v9[0] + 1) += 112LL;
  }
  if ( !*((_BYTE *)this + 305) )
  {
    (*(void (__fastcall **)(RBX::CoordinateFrame *, RBX::ModelInstance *))(*(_QWORD *)this + 344LL))(&v15, this);
    v11 = qword_29FC398;
    v10 = _mm_loadu_si128((const __m128i *)&xmmword_29FC388);
    func.f_ = RBX::unionPartExtentsLocal;
    func.l_.a2_.t_ = (RBX::Extents *)&v10;
    func.l_.a3_.t_ = &v15;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
      (const RBX::Instance *)this,
      &func);
    *((_QWORD *)this + 37) = v11;
    *(__m128i *)((char *)this + 280) = _mm_load_si128(&v10);
    *((_BYTE *)this + 305) = 1;
  }
  v14 = (__m128)*(unsigned __int64 *)((char *)this + 292);
  v13 = (__m128)*((unsigned __int64 *)this + 35);
  v5 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(*((_DWORD *)this + 75)))) - *((float *)this + 72);
  __x._type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __x.value.holder = 0;
  _mm_storel_ps((double *)__x.value.data, _mm_sub_ps(v14, v13));
  *(float *)&__x.value.data[8] = v5;
  if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
  {
    xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
    __cxa_guard_release(&byte_29FE2A8);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
  v6 = *((_QWORD *)v9[0] + 1);
  if ( v6 >= *((_QWORD *)v9[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v9[0], &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v6 = __x._type;
    *(_QWORD *)(v6 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
      v7 = __x.value.holder;
    }
    else
    {
      v7 = 0;
    }
    *(_QWORD *)(v6 + 8) = v7;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v9[0] + 1) += 112LL;
  }
  *a1 = *(_OWORD *)v9;
  return a1;
}


// Address: 0x18f98e0 | Name: _ZN3RBX13ModelInstance20calculateModelCFrameEv
RBX::CoordinateFrame *__fastcall RBX::ModelInstance::calculateModelCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::ModelInstance *this)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm3
  __int128 v7; // [rsp+0h] [rbp-78h] BYREF
  __int64 v8; // [rsp+10h] [rbp-68h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,const G3D::CoordinateFrame &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<const G3D::CoordinateFrame> > > func; // [rsp+18h] [rbp-60h] BYREF
  _BYTE v10[72]; // [rsp+30h] [rbp-48h] BYREF

  if ( !*((_BYTE *)this + 305) )
  {
    (*(void (__fastcall **)(_BYTE *, RBX::ModelInstance *))(*(_QWORD *)this + 344LL))(v10, this);
    v8 = qword_29FC398;
    v7 = xmmword_29FC388;
    func.f_ = RBX::unionPartExtentsLocal;
    func.l_.a2_.t_ = (RBX::Extents *)&v7;
    func.l_.a3_.t_ = (const G3D::CoordinateFrame *)v10;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
      (const RBX::Instance *)this,
      &func);
    *((_QWORD *)this + 37) = v8;
    *(_OWORD *)((char *)this + 280) = v7;
    *((_BYTE *)this + 305) = 1;
  }
  (*(void (__fastcall **)(RBX::CoordinateFrame *, RBX::ModelInstance *))(*(_QWORD *)this + 344LL))(retstr, this);
  v2 = (__m128)*((unsigned int *)this + 70);
  v3 = (__m128)*((unsigned int *)this + 71);
  v4 = (__m128)*((unsigned int *)this + 72);
  v2.m128_f32[0] = (float)(v2.m128_f32[0] + *((float *)this + 73)) * 0.5;
  v3.m128_f32[0] = (float)(v3.m128_f32[0] + *((float *)this + 74)) * 0.5;
  v4.m128_f32[0] = (float)(v4.m128_f32[0] + *((float *)this + 75)) * 0.5;
  v5 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&retstr->translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v4, v4, 224),
             _mm_unpacklo_ps((__m128)LODWORD(retstr->rotation.elt[0][2]), (__m128)LODWORD(retstr->rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v3, v3, 224),
               _mm_unpacklo_ps((__m128)LODWORD(retstr->rotation.elt[0][1]), (__m128)LODWORD(retstr->rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(v2, v2, 224),
               _mm_unpacklo_ps((__m128)LODWORD(retstr->rotation.elt[0][0]), (__m128)LODWORD(retstr->rotation.elt[1][0]))))));
  v4.m128_f32[0] = (float)((float)(v4.m128_f32[0] * retstr->rotation.elt[2][2])
                         + (float)((float)(v3.m128_f32[0] * retstr->rotation.elt[2][1])
                                 + (float)(v2.m128_f32[0] * retstr->rotation.elt[2][0])))
                 + retstr->translation.z;
  _mm_storel_ps((double *)&retstr->translation.x, v5);
  LODWORD(retstr->translation.z) = v4.m128_i32[0];
  return retstr;
}


// Address: 0x18f9a50 | Name: _ZN3RBX13ModelInstance22setIdentityOrientationEv
void __fastcall RBX::ModelInstance::setIdentityOrientation(RBX::ModelInstance *this)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  signed __int32 v9; // ett
  __int64 v10; // r14
  volatile signed __int32 *v11; // r14
  signed __int32 v12; // eax
  const RBX::PartInstance *v13; // rdi
  signed __int32 v14; // ett
  const RBX::PartInstance *v15; // rdi
  const RBX::CoordinateFrame *v16; // rax
  __int128 v17; // xmm0
  float v18; // xmm0_4
  __int128 v19; // xmm0
  __int64 i; // rbx
  __int64 v21; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int128 v27; // xmm0
  __int64 z_low; // rcx
  __int128 v29; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+10h] [rbp-A8h]
  __int128 v31; // [rsp+20h] [rbp-98h] BYREF
  G3D::Matrix3 v32; // [rsp+38h] [rbp-80h] BYREF
  G3D::Matrix3 v33; // [rsp+60h] [rbp-58h] BYREF
  __int64 v34; // [rsp+84h] [rbp-34h] BYREF
  float v35; // [rsp+8Ch] [rbp-2Ch]

  (*(void (__fastcall **)(RBX::ModelInstance *))(*(_QWORD *)this + 312LL))(this);
  v29 = 0x3F800000u;
  v30 = 0x3F800000u;
  LODWORD(v31) = 1065353216;
  _mm_storel_ps((double *)((char *)&v31 + 4), (__m128)0LL);
  HIDWORD(v31) = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    while ( v7 )
    {
      v8 = (unsigned int)(v7 + 1);
      v9 = v7;
      v7 = _InterlockedCompareExchange(v6 + 2, v8, v7);
      if ( v9 == v7 )
      {
        v10 = *((_QWORD *)this + 27);
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v6 + 16LL))(
            v6,
            v1,
            v3,
            v8,
            v4,
            v5,
            v29,
            *((_QWORD *)&v29 + 1),
            v30,
            *((_QWORD *)&v30 + 1),
            v31);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
        if ( !v10 )
          break;
        v11 = (volatile signed __int32 *)*((_QWORD *)this + 28);
        if ( v11 )
        {
          v12 = *((_DWORD *)v11 + 2);
          v13 = 0;
          while ( v12 )
          {
            v14 = v12;
            v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
            if ( v14 == v12 )
            {
              v13 = (const RBX::PartInstance *)*((_QWORD *)this + 27);
              goto LABEL_24;
            }
          }
        }
        else
        {
          v13 = 0;
        }
        v11 = 0;
LABEL_24:
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v13);
        *(float *)&v31 = CoordinateFrame->rotation.elt[2][2];
        v27 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
        v30 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
        v29 = v27;
        z_low = LODWORD(CoordinateFrame->translation.z);
        *(G3D::Vector3 *)((char *)&v31 + 4) = CoordinateFrame->translation;
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 16LL))(
              v11,
              v1,
              v24,
              z_low,
              v25,
              v26,
              v29,
              *((_QWORD *)&v29 + 1),
              v30,
              *((_QWORD *)&v30 + 1),
              v31);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        goto LABEL_17;
      }
    }
  }
  v15 = (const RBX::PartInstance *)*((_QWORD *)this + 26);
  if ( v15 )
  {
    v16 = RBX::PartInstance::getCoordinateFrame(v15);
    *(float *)&v31 = v16->rotation.elt[2][2];
    v17 = *(_OWORD *)&v16->rotation.elt[0][0];
    v30 = *(_OWORD *)&v16->rotation.elt[1][1];
    v29 = v17;
    *(G3D::Vector3 *)((char *)&v31 + 4) = v16->translation;
  }
  else
  {
    v29 = 0x3F800000u;
    v30 = 0x3F800000u;
    LODWORD(v31) = 1065353216;
    _mm_storel_ps((double *)((char *)&v31 + 4), (__m128)0LL);
    HIDWORD(v31) = 0;
  }
LABEL_17:
  *(_OWORD *)&v33.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v33.elt[1][1] = 0x3F800000u;
  v33.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v34, (__m128)0LL);
  v35 = 0.0;
  G3D::Matrix3::transpose(&v32, (const G3D::Matrix3 *)&v29);
  v33 = v32;
  G3D::Matrix3::operator-(&v32, &v33);
  v18 = (float)(*((float *)&v31 + 3) * v32.elt[2][2])
      + (float)((float)(*((float *)&v31 + 2) * v32.elt[2][1]) + (float)(*((float *)&v31 + 1) * v32.elt[2][0]));
  _mm_storel_ps(
    (double *)&v34,
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)HIDWORD(v31), (__m128)HIDWORD(v31), 224),
        _mm_unpacklo_ps((__m128)LODWORD(v32.elt[0][2]), (__m128)LODWORD(v32.elt[1][2]))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)DWORD2(v31), (__m128)DWORD2(v31), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v32.elt[0][1]), (__m128)LODWORD(v32.elt[1][1]))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)DWORD1(v31), (__m128)DWORD1(v31), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v32.elt[0][0]), (__m128)LODWORD(v32.elt[1][0]))))));
  v35 = v18;
  *((_DWORD *)this + 66) = LODWORD(v33.elt[2][2]);
  v19 = *(_OWORD *)&v33.elt[0][0];
  *(_OWORD *)((char *)this + 248) = *(_OWORD *)&v33.elt[1][1];
  *(_OWORD *)((char *)this + 232) = v19;
  *((_BYTE *)this + 305) = 0;
  for ( i = *((_QWORD *)this + 11); i; i = *(_QWORD *)(i + 88) )
  {
    v21 = *(_QWORD *)(i + 24);
    DescriptorPtr = Class_getDescriptorPtr((RBX::ModelInstance *)&v32);
    if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      *(_BYTE *)(i + 305) = 0;
  }
}


// Address: 0x18f9dc0 | Name: _ZN3RBX13ModelInstance26resetOrientationToIdentityEv
void __fastcall RBX::ModelInstance::resetOrientationToIdentity(RBX::ModelInstance *this)
{
  RBX::ModelInstance *v1; // rbx
  float v2; // xmm0_4
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  G3D::Matrix3 v5; // [rsp+8h] [rbp-E0h] BYREF
  G3D::Matrix3 v6; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+54h] [rbp-94h] BYREF
  float v8; // [rsp+5Ch] [rbp-8Ch]
  G3D::Vector3 translation; // [rsp+60h] [rbp-88h] BYREF
  G3D::Matrix3 v10; // [rsp+70h] [rbp-78h] BYREF
  __int64 v11; // [rsp+94h] [rbp-54h] BYREF
  int v12; // [rsp+9Ch] [rbp-4Ch]
  RBX::CoordinateFrame v13; // [rsp+A8h] [rbp-40h] BYREF

  v1 = this;
  RBX::ModelInstance::calculateModelCFrame(&v13, this);
  translation = v13.translation;
  *(_OWORD *)&v10.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v10.elt[1][1] = 0x3F800000u;
  v10.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v11, (__m128)0LL);
  v12 = 0;
  *(_OWORD *)&v6.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v6.elt[1][1] = 0x3F800000u;
  v6.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v7, (__m128)0LL);
  v8 = 0.0;
  G3D::Matrix3::transpose(&v5, &v13.rotation);
  v6 = v5;
  G3D::Matrix3::operator-(&v5, &v6);
  v2 = (float)(v13.translation.z * v5.elt[2][2])
     + (float)((float)(v13.translation.y * v5.elt[2][1]) + (float)(v13.translation.x * v5.elt[2][0]));
  _mm_storel_ps(
    (double *)&v7,
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)LODWORD(v13.translation.z), (__m128)LODWORD(v13.translation.z), 224),
        _mm_unpacklo_ps((__m128)LODWORD(v5.elt[0][2]), (__m128)LODWORD(v5.elt[1][2]))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v13.translation.y), (__m128)LODWORD(v13.translation.y), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v5.elt[0][1]), (__m128)LODWORD(v5.elt[1][1]))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v13.translation.x), (__m128)LODWORD(v13.translation.x), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v5.elt[0][0]), (__m128)LODWORD(v5.elt[1][0]))))));
  v8 = v2;
  v10 = v6;
  *(_QWORD *)&v6.elt[0][0] = RBX::rotateModelPart;
  *(_QWORD *)&v6.elt[0][2] = &v10;
  *(_QWORD *)&v6.elt[1][1] = &translation;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const*,G3D::Vector3 const*),boost::_bi::list3<boost::arg<1>,boost::_bi::value<G3D::CoordinateFrame*>,boost::_bi::value<G3D::Vector3*>>>>(
    (const RBX::Instance *)this,
    (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame *,const G3D::Vector3 *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<G3D::CoordinateFrame *>,boost::_bi::value<G3D::Vector3 *> > > *)&v6);
LABEL_2:
  *((_BYTE *)v1 + 305) = 0;
  while ( 1 )
  {
    v1 = (RBX::ModelInstance *)*((_QWORD *)v1 + 11);
    if ( !v1 )
      break;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(this);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_2;
  }
}


// Address: 0x18f9fc0 | Name: _ZN3RBX13ModelInstanceC2Ev
void __fastcall RBX::ModelInstance::ModelInstance(RBX::ModelInstance *this, void **vtt)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  struct __cppobj {RBX::ModelInstance *this;} v8; // [rsp+0h] [rbp-48h] BYREF
  void *v9; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::PVInstance::PVInstance((RBX::PVInstance *)this, vtt + 2, "Model");
  v3 = vtt[1];
  *(_QWORD *)this = v3;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[4];
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 16) = &off_28931C8;
  *((_QWORD *)this + 17) = -1;
  *((_DWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 152) = 0;
  v4 = vtt[5];
  *((_QWORD *)this + 21) = v4;
  *(_QWORD *)((char *)this + *(v4 - 5) + 168) = vtt[6];
  _InterlockedAdd(&dword_2A5C0AC, 1u);
  v5 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v5 - 3)) = vtt[7];
  *((_QWORD *)this + 16) = &off_2906CB8;
  *((_QWORD *)this + 21) = vtt[8];
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 232) = 0x3F800000u;
  *((_DWORD *)this + 62) = 1065353216;
  *(_OWORD *)((char *)this + 252) = xmmword_3EA480;
  _mm_storel_ps((double *)((char *)this + 268), (__m128)0LL);
  *((_DWORD *)this + 69) = 0;
  *((_QWORD *)this + 35) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 72) = 2139095039;
  *(_QWORD *)((char *)this + 292) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 75) = -8388609;
  *((_WORD *)this + 152) = 0;
  *(_OWORD *)((char *)this + 321) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  if ( !stru_2A5B490.value && stru_29FDC70.value )
  {
    v8.this = this;
    rbx::remote_signal<void ()(void)>::connect<RBX::ModelInstance::ModelInstance(void)::$_0>(
      (rbx::remote_signal<void ()> *)this + 11,
      &v8);
    v6 = ptr;
    if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v6);
    v8.this = this;
    rbx::remote_signal<void ()(void)>::connect<RBX::ModelInstance::ModelInstance(void)::$_1>(
      (rbx::remote_signal<void ()> *)this + 12,
      (const const struct __cppobj {RBX::ModelInstance *this;} *)&v8);
    v7 = v9;
    if ( v9 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v9 + 1, 1u) )
        operator delete(v7);
    }
  }
}


// Address: 0x18fa3e0 | Name: _ZN3RBX13ModelInstanceC1Ev
void __fastcall RBX::ModelInstance::ModelInstance(RBX::ModelInstance *this)
{
  void *v2; // rdi
  void *v3; // rdi
  $742E81D975F5EE4C8DF32A3CEBA06142 function; // [rsp+8h] [rbp-40h] BYREF
  void *v5; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h] BYREF

  *((_QWORD *)this + 21) = &off_2893238;
  RBX::PVInstance::PVInstance((RBX::PVInstance *)this, &off_2906D80, "Model");
  *(_QWORD *)this = off_2906DD8;
  *((_QWORD *)this + 21) = &off_2906F38;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 16) = &off_28931C8;
  *((_QWORD *)this + 17) = -1;
  *((_DWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = &off_2907108;
  _InterlockedAdd(&dword_2A5C0AC, 1u);
  *(_QWORD *)this = off_2906B28;
  *((_QWORD *)this + 16) = &off_2906CB8;
  *((_QWORD *)this + 21) = &off_2906D20;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 232) = 0x3F800000u;
  *(_OWORD *)((char *)this + 248) = 0x3F800000u;
  *((_DWORD *)this + 66) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 268), (__m128)0LL);
  *((_DWORD *)this + 69) = 0;
  *((_QWORD *)this + 35) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 72) = 2139095039;
  *(_QWORD *)((char *)this + 292) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 75) = -8388609;
  *((_WORD *)this + 152) = 0;
  *(_OWORD *)((char *)this + 321) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  if ( !stru_2A5B490.value && stru_29FDC70.value )
  {
    function.this = this;
    rbx::remote_signal<void ()(void)>::connect<RBX::ModelInstance::ModelInstance(void)::$_0>(
      &ptr,
      (rbx::remote_signal<void ()> *)this + 11,
      (const const struct __cppobj {RBX::ModelInstance *this;} *)&function);
    v2 = ptr;
    if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v2);
    function.this = this;
    rbx::remote_signal<void ()(void)>::connect<RBX::ModelInstance::ModelInstance(void)::$_1>(
      &v5,
      (rbx::remote_signal<void ()> *)this + 12,
      (const const struct __cppobj {RBX::ModelInstance *this;} *)&function);
    v3 = v5;
    if ( v5 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v5 + 1, 1u) )
        operator delete(v3);
    }
  }
}


// Address: 0x18fa670 | Name: _ZN3RBX13ModelInstanceD2Ev
void __fastcall RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this, void **vtt)
{
  _QWORD *v3; // rax
  void *v4; // rdi
  volatile signed __int32 *v5; // rdi

  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[7];
  *((_QWORD *)this + 16) = &off_2906CB8;
  *((_QWORD *)this + 21) = vtt[8];
  v4 = (void *)*((_QWORD *)this + 39);
  if ( v4 )
  {
    *((_QWORD *)this + 40) = v4;
    operator delete(v4);
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  _InterlockedSub(&dword_2A5C0AC, 1u);
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::PVInstance::~PVInstance((RBX::PVInstance *)this, vtt + 2);
}


// Address: 0x18fa750 | Name: _ZN3RBX13ModelInstanceD1Ev
void __fastcall RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this)
{
  RBX::ModelInstance::~ModelInstance(this, &off_2906D70);
}


// Address: 0x18fa760 | Name: _ZTv0_n32_N3RBX13ModelInstanceD1Ev
void __fastcall `virtual thunk to'RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this)
{
  RBX::ModelInstance::~ModelInstance(
    (RBX::ModelInstance *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL)),
    &off_2906D70);
}


// Address: 0x18fa780 | Name: _ZThn168_N3RBX13ModelInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this)
{
  RBX::ModelInstance::~ModelInstance((RBX::ModelInstance *)((char *)this - 168), &off_2906D70);
}


// Address: 0x18fa7a0 | Name: _ZN3RBX13ModelInstanceD0Ev
void __fastcall RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this)
{
  RBX::ModelInstance::~ModelInstance(this, &off_2906D70);
  operator delete(this);
}


// Address: 0x18fa7c0 | Name: _ZTv0_n32_N3RBX13ModelInstanceD0Ev
void __fastcall `virtual thunk to'RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this)
{
  RBX::ModelInstance *v1; // rbx

  v1 = (RBX::ModelInstance *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL));
  RBX::ModelInstance::~ModelInstance(v1, &off_2906D70);
  operator delete(v1);
}


// Address: 0x18fa7f0 | Name: _ZThn168_N3RBX13ModelInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::ModelInstance::~ModelInstance(RBX::ModelInstance *this)
{
  RBX::ModelInstance::~ModelInstance((RBX::ModelInstance *)((char *)this - 168), &off_2906D70);
  operator delete((char *)this - 168);
}


// Address: 0x18fa820 | Name: _ZN3RBX13ModelInstance7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ModelInstance::setName(RBX::ModelInstance *this, const std::string *value)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 304) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::WritePlayer) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::WritePlayer,
        "set a Character's name");
  }
  RBX::Instance::setName((RBX::Instance *)this, value);
}


// Address: 0x18fa880 | Name: _ZN3RBXL9TranslateEN5boost10shared_ptrINS_8InstanceEEEPKN3G3D7Vector3E
void __fastcall RBX::Translate(boost::shared_ptr<RBX::Instance> instance, const RBX::Vector3 *offset)
{
  const RBX::PartInstance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _OWORD v8[2]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v9; // [rsp+20h] [rbp-28h]

  v2 = (const RBX::PartInstance *)instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v2);
      v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      v8[1] = v7;
      v8[0] = v6;
      *((float *)&v9 + 1) = *(float *)&instance.pn.pi_->_vptr$sp_counted_base + *((float *)&v9 + 1);
      *((float *)&v9 + 2) = *((float *)&instance.pn.pi_->_vptr$sp_counted_base + 1) + *((float *)&v9 + 2);
      *((float *)&v9 + 3) = *(float *)&instance.pn.pi_->use_count_ + *((float *)&v9 + 3);
      (*((void (__fastcall **)(const RBX::PartInstance *, _OWORD *))v2->_vptr$EventSource + 62))(v2, v8);
    }
  }
}


// Address: 0x18fa930 | Name: _ZN3RBXL13setCFramePartEN5boost10shared_ptrINS_8InstanceEEERKN3G3D15CoordinateFrameERKNS4_7Vector3ESA_PKNS_12PartInstanceE
void __fastcall RBX::setCFramePart(
        boost::shared_ptr<RBX::Instance> instance,
        const RBX::CoordinateFrame *rotationCoord,
        const RBX::Vector3 *deltaPos,
        const RBX::PartInstance *centerPoint,
        const RBX::PartInstance *primaryPart)
{
  const RBX::PartInstance *v5; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  float v14; // xmm2_4
  float v15; // xmm4_4
  __int128 v16; // [rsp+0h] [rbp-88h] BYREF
  __int128 v17; // [rsp+10h] [rbp-78h]
  __int128 v18; // [rsp+20h] [rbp-68h]
  G3D::Matrix3 v19; // [rsp+30h] [rbp-58h] BYREF

  v5 = (const RBX::PartInstance *)instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    descriptor = v5->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = 0;
    if ( v5 && v5 != centerPoint )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v5);
      v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      v18 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      v17 = v13;
      v16 = v12;
      *(float *)&v13 = rotationCoord->rotation.elt[0][1];
      v14 = rotationCoord->rotation.elt[0][2];
      *((float *)&v18 + 1) = (float)(rotationCoord->rotation.elt[0][0] + *((float *)&v18 + 1)) - deltaPos->x;
      *((float *)&v18 + 2) = (float)(*(float *)&v13 + *((float *)&v18 + 2)) - deltaPos->y;
      *((float *)&v18 + 3) = (float)(v14 + *((float *)&v18 + 3)) - deltaPos->z;
      G3D::Matrix3::operator*(&v19, (const G3D::Matrix3 *)instance.pn.pi_, (const G3D::Matrix3 *)&v16);
      *(float *)&v13 = (float)((float)(*(float *)&instance.pn.pi_->use_count_ * *((float *)&v18 + 3))
                             + (float)((float)(*((float *)&instance.pn.pi_->_vptr$sp_counted_base + 1)
                                             * *((float *)&v18 + 2))
                                     + (float)(*(float *)&instance.pn.pi_->_vptr$sp_counted_base * *((float *)&v18 + 1))))
                     + *((float *)&instance.pn.pi_[2]._vptr$sp_counted_base + 1);
      v15 = (float)((float)(*((float *)&instance.pn.pi_[1]._vptr$sp_counted_base + 1) * *((float *)&v18 + 3))
                  + (float)((float)(*(float *)&instance.pn.pi_[1]._vptr$sp_counted_base * *((float *)&v18 + 2))
                          + (float)(*(float *)&instance.pn.pi_->weak_count_ * *((float *)&v18 + 1))))
          + *(float *)&instance.pn.pi_[2].use_count_;
      *(float *)&v12 = (float)((float)(*((float *)&v18 + 3) * *(float *)&instance.pn.pi_[2]._vptr$sp_counted_base)
                             + (float)((float)(*((float *)&v18 + 2) * *(float *)&instance.pn.pi_[1].weak_count_)
                                     + (float)(*((float *)&v18 + 1) * *(float *)&instance.pn.pi_[1].use_count_)))
                     + *(float *)&instance.pn.pi_[2].weak_count_;
      v16 = *(_OWORD *)&v19.elt[0][0];
      v17 = *(_OWORD *)&v19.elt[1][1];
      *(float *)&v18 = v19.elt[2][2];
      *((float *)&v18 + 1) = *(float *)&v13 + deltaPos->x;
      *((float *)&v18 + 2) = v15 + deltaPos->y;
      *((float *)&v18 + 3) = *(float *)&v12 + deltaPos->z;
      if ( !G3D::Matrix3::isOrthonormal((const G3D::Matrix3 *)&v16) )
        G3D::Matrix3::orthonormalize((G3D::Matrix3 *)&v16);
      (*((void (__fastcall **)(const RBX::PartInstance *, __int128 *))v5->_vptr$EventSource + 62))(v5, &v16);
    }
  }
}


// Address: 0x18fab00 | Name: _ZN3RBX13ModelInstance18setExtentsDirtyRecEv
void __fastcall RBX::ModelInstance::setExtentsDirtyRec(RBX::ModelInstance *this)
{
  __int64 i; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  *((_BYTE *)this + 305) = 0;
  for ( i = *((_QWORD *)this + 11); i; i = *(_QWORD *)(i + 88) )
  {
    v2 = *(_QWORD *)(i + 24);
    DescriptorPtr = Class_getDescriptorPtr(this);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      *(_BYTE *)(i + 305) = 0;
  }
}


// Address: 0x18fab60 | Name: _ZN3RBX13ModelInstance17setExtentsDirtyMeEv
void __fastcall RBX::ModelInstance::setExtentsDirtyMe(RBX::ModelInstance *this)
{
  *((_BYTE *)this + 305) = 0;
}


// Address: 0x18fab70 | Name: _ZN3RBX13ModelInstance12onChildAddedEPNS_8InstanceE
void __fastcall RBX::ModelInstance::onChildAdded(RBX::ModelInstance *this, RBX::Instance *child)
{
  RBX::ModelInstance *v2; // r14
  RBX::Instance **v3; // rax
  __int64 i; // rbx
  __int64 v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v7; // [rsp+0h] [rbp-18h] BYREF

  v2 = this;
  v7 = child;
  if ( child )
  {
    this = (RBX::ModelInstance *)child;
    if ( __dynamic_cast(
           child,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::IModelModifier,
           -2) )
    {
      v3 = (RBX::Instance **)*((_QWORD *)v2 + 40);
      if ( v3 == *((RBX::Instance ***)v2 + 41) )
      {
        this = (RBX::ModelInstance *)((char *)v2 + 312);
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance * const&>(
          (RBX::ModelInstance *)((char *)v2 + 312),
          &v7);
      }
      else
      {
        *v3 = child;
        *((_QWORD *)v2 + 40) += 8LL;
      }
    }
  }
  *((_BYTE *)v2 + 305) = 0;
  for ( i = *((_QWORD *)v2 + 11); i; i = *(_QWORD *)(i + 88) )
  {
    v5 = *(_QWORD *)(i + 24);
    DescriptorPtr = Class_getDescriptorPtr(this);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      *(_BYTE *)(i + 305) = 0;
  }
}


// Address: 0x18fac30 | Name: _ZN3RBX13ModelInstance15onChildRemovingEPNS_8InstanceE
void __fastcall RBX::ModelInstance::onChildRemoving(RBX::ModelInstance *this, RBX::Instance *child)
{
  RBX::ModelInstance *v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rdx
  signed __int64 v5; // rdx
  __int64 v6; // r15
  __int64 i; // rbx
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = this;
  if ( child )
  {
    this = (RBX::ModelInstance *)child;
    if ( __dynamic_cast(
           child,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::IModelModifier,
           -2) )
    {
      v3 = *((_QWORD *)v2 + 39);
      v4 = *((_QWORD *)v2 + 40);
      if ( v3 != v4 )
      {
        while ( *(RBX::Instance **)v3 != child )
        {
          v3 += 8;
          if ( v4 == v3 )
          {
            v3 = *((_QWORD *)v2 + 40);
            break;
          }
        }
      }
      v5 = v4 - (v3 + 8);
      v6 = v5 >> 3;
      if ( v5 )
      {
        this = (RBX::ModelInstance *)v3;
        memmove((void *)v3, (const void *)(v3 + 8), v5);
      }
      *((_QWORD *)v2 + 40) = v3 + 8 * v6;
    }
  }
  *((_BYTE *)v2 + 305) = 0;
  for ( i = *((_QWORD *)v2 + 11); i; i = *(_QWORD *)(i + 88) )
  {
    v8 = *(_QWORD *)(i + 24);
    DescriptorPtr = Class_getDescriptorPtr(this);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      *(_BYTE *)(i + 305) = 0;
  }
}


// Address: 0x18fad10 | Name: _ZN3RBX13ModelInstance14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ModelInstance::onChildChanged(
        RBX::ModelInstance *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  *((_BYTE *)this + 305) = 0;
  RBX::Instance::onChildChanged((RBX::Instance *)this, instance, desc);
}


// Address: 0x18fad70 | Name: _ZN3RBX13ModelInstance8dirtyAllEv
void __fastcall RBX::ModelInstance::dirtyAll(RBX::ModelInstance *this)
{
  *((_QWORD *)this + 26) = 0;
}


// Address: 0x18fad80 | Name: _ZNK3RBX13ModelInstance12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ModelInstance::askSetParent(const RBX::ModelInstance *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(this);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x18fadc0 | Name: _ZN3RBX13ModelInstance17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::ModelInstance::onDescendantAdded(RBX::ModelInstance *this, RBX::Instance *instance)
{
  RBX::Instance::onDescendantAdded((RBX::Instance *)this, instance);
  *((_QWORD *)this + 26) = 0;
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
}


// Address: 0x18fadf0 | Name: _ZN3RBX13ModelInstance20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ModelInstance::onDescendantRemoving(
        RBX::ModelInstance *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  boost::shared_ptr<RBX::Instance>::element_type *v5; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 27);
        px = instance->px;
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        if ( v5 != px )
          goto LABEL_12;
        goto LABEL_11;
      }
    }
  }
  if ( !instance->px )
  {
LABEL_11:
    RBX::ModelInstance::setPrimaryPartSetByUser(this, 0);
    *(_OWORD *)((char *)this + 232) = 0x3F800000u;
    *(_OWORD *)((char *)this + 248) = 0x3F800000u;
    *((_DWORD *)this + 66) = 1065353216;
    _mm_storel_ps((double *)((char *)this + 268), (__m128)0LL);
    *((_DWORD *)this + 69) = 0;
  }
LABEL_12:
  *((_QWORD *)this + 26) = 0;
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::onDescendantRemoving((RBX::Instance *)this, instance);
}


// Address: 0x18faed0 | Name: _ZN3RBX13ModelInstance14getPrimaryPartEv
RBX::PartInstance *__fastcall RBX::ModelInstance::getPrimaryPart(RBX::ModelInstance *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r14
  volatile signed __int32 *v6; // r14
  signed __int32 v7; // eax
  RBX::ModelInstance *v8; // rcx
  signed __int32 v9; // ett
  char v10; // bl
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rbx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // r14
  volatile signed __int32 *v16; // r14
  signed __int32 v17; // eax
  RBX::PartInstance *v18; // rbx
  signed __int32 v19; // ett
  int v21; // [rsp+4h] [rbp-34h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *> > > func; // [rsp+8h] [rbp-30h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 27);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        if ( v5 )
        {
          v6 = (volatile signed __int32 *)*((_QWORD *)this + 28);
          if ( v6 )
          {
            v7 = *((_DWORD *)v6 + 2);
            v8 = 0;
            while ( v7 )
            {
              v9 = v7;
              v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
              if ( v9 == v7 )
              {
                v8 = (RBX::ModelInstance *)*((_QWORD *)this + 27);
                goto LABEL_16;
              }
            }
            v6 = 0;
          }
          else
          {
            v6 = 0;
            v8 = 0;
          }
LABEL_16:
          while ( 1 )
          {
            v8 = (RBX::ModelInstance *)*((_QWORD *)v8 + 11);
            if ( v8 == this )
              break;
            if ( !v8 )
            {
              v10 = 0;
              if ( !v6 )
                goto LABEL_23;
              goto LABEL_19;
            }
          }
          v10 = 1;
          if ( !v6 )
            goto LABEL_23;
LABEL_19:
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
LABEL_23:
          if ( !v10 )
          {
            v11 = (volatile signed __int32 *)*((_QWORD *)this + 28);
            *(_OWORD *)((char *)this + 216) = 0;
            if ( v11 )
            {
              if ( !_InterlockedSub(v11 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
            }
          }
        }
        break;
      }
    }
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    if ( v12 )
    {
      v13 = *((_DWORD *)v12 + 2);
      while ( v13 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v12 + 2, v13 + 1, v13);
        if ( v14 == v13 )
        {
          v15 = *((_QWORD *)this + 27);
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
          if ( !v15 )
            break;
          *((_QWORD *)this + 26) = 0;
          v16 = (volatile signed __int32 *)*((_QWORD *)this + 28);
          if ( !v16 )
            return 0;
          v17 = *((_DWORD *)v16 + 2);
          v18 = 0;
          while ( v17 )
          {
            v19 = v17;
            v17 = _InterlockedCompareExchange(v16 + 2, v17 + 1, v17);
            if ( v19 == v17 )
            {
              v18 = (RBX::PartInstance *)*((_QWORD *)this + 27);
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
              return v18;
            }
          }
          return v18;
        }
      }
    }
  }
  v18 = (RBX::PartInstance *)*((_QWORD *)this + 26);
  if ( !v18 )
  {
    *((_QWORD *)this + 26) = 0;
    v21 = -1082130432;
    func.f_ = RBX::visitModelDescendants;
    func.l_.a2_.t_ = (RBX::PartInstance **)((char *)this + 208);
    func.l_.a3_.t_ = (float *)&v21;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *>>>>(
      (const RBX::Instance *)this,
      &func);
    return (RBX::PartInstance *)*((_QWORD *)this + 26);
  }
  return v18;
}


// Address: 0x18fb130 | Name: _ZN3RBX13ModelInstance18computePrimaryPartEv
void __fastcall RBX::ModelInstance::computePrimaryPart(RBX::ModelInstance *this)
{
  int v1; // [rsp+Ch] [rbp-1Ch] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *> > > func; // [rsp+10h] [rbp-18h] BYREF

  *((_QWORD *)this + 26) = 0;
  v1 = -1082130432;
  func.f_ = RBX::visitModelDescendants;
  func.l_.a2_.t_ = (RBX::PartInstance **)((char *)this + 208);
  func.l_.a3_.t_ = (float *)&v1;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *>>>>(
    (const RBX::Instance *)this,
    &func);
}


// Address: 0x18fb180 | Name: _ZN3RBXL21visitModelDescendantsEN5boost10shared_ptrINS_8InstanceEEEPPNS_12PartInstanceEPf
void __fastcall RBX::visitModelDescendants(
        boost::shared_ptr<RBX::Instance> instance,
        RBX::PartInstance **biggestPart,
        float *biggestSize)
{
  int (**v3)(void); // r12
  int (*v5)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Primitive *v7; // rdi
  __int64 v8; // rax
  __m128 v9; // xmm0
  float v10; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v12; // xmm0_4
  RBX::Extents v13; // [rsp+8h] [rbp-50h] BYREF
  RBX::Extents v14; // [rsp+20h] [rbp-38h] BYREF

  v3 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v5 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = (const RBX::Primitive *)v3[29];
      v8 = *((_QWORD *)v7 + 18);
      v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v8 + 8), *(__m128 *)&stru_3EB1B0.x);
      v10 = *(float *)(v8 + 16) * 0.5;
      _mm_storel_ps((double *)&v14.low.x, _mm_xor_ps(v9, *(__m128 *)&stru_3E4970.x));
      v14.low.z = -v10;
      _mm_storel_ps((double *)&v14.high.x, v9);
      v14.high.z = v10;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v7);
      RBX::Extents::toWorldSpace(&v13, &v14, CoordinateFrame);
      v12 = (float)(v13.high.z - v13.low.z) * (float)(v13.high.x - v13.low.x);
      if ( v12 > *(float *)biggestPart )
      {
        instance.pn.pi_->_vptr$sp_counted_base = v3;
        *(float *)biggestPart = v12;
      }
    }
  }
}


// Address: 0x18fb270 | Name: _ZN3RBXL5makeJEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::makeJ(boost::shared_ptr<RBX::Instance> instance)
{
  int (**v1)(void); // rbx
  int (*v2)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v6; // rax
  void (*func)(boost::shared_ptr<RBX::Instance>); // [rsp+8h] [rbp-20h] BYREF

  v1 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v2 = v1[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      (*((void (__fastcall **)(int (**)(void), __int64))*v1 + 71))(v1, 1);
    }
    else
    {
      v4 = (const RBX::Instance *)instance.px->_vptr$EventSource;
      if ( instance.px->_vptr$EventSource )
      {
        descriptor = v4->descriptor;
        v6 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6 + 364) )
        {
          func = RBX::makeJ;
          RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(v4, &func);
        }
      }
    }
  }
}


// Address: 0x18fb320 | Name: _ZN3RBXL6breakJEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::breakJ(boost::shared_ptr<RBX::Instance> instance)
{
  int (**v1)(void); // rbx
  int (*v2)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v6; // rax
  void (*func)(boost::shared_ptr<RBX::Instance>); // [rsp+8h] [rbp-20h] BYREF

  v1 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v2 = v1[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      (*((void (__fastcall **)(int (**)(void), boost::detail::sp_counted_base *))*v1 + 73))(v1, instance.pn.pi_);
    }
    else
    {
      v4 = (const RBX::Instance *)instance.px->_vptr$EventSource;
      if ( instance.px->_vptr$EventSource )
      {
        descriptor = v4->descriptor;
        v6 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6 + 364) )
        {
          func = RBX::breakJ;
          RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(v4, &func);
        }
      }
    }
  }
}


// Address: 0x18fb3c0 | Name: _ZN3RBX13ModelInstance5groupENSt3__111__wrap_iterIPKN5boost10shared_ptrINS_8InstanceEEEEES9_
RBX::Instance **__fastcall RBX::ModelInstance::group(
        RBX::Instance **this,
        std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator _First,
        std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator _Last,
        const boost::shared_ptr<RBX::Instance> *a4)
{
  const RBX::Instance *v8; // rbx
  std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type i; // rbp
  RBX::Instance *parent; // rsi
  std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type v11; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  RBX::Instance *v13; // rdx
  RBX::Instance *v14; // rdx
  RBX::Instance **v15; // rbx
  RBX::Instance **v16; // r12
  volatile signed __int32 *v17; // r15
  void *v18; // rdi
  std::runtime_error *exception; // rbx
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  RBX::Instance **v22; // [rsp+8h] [rbp-40h]

  RBX::Creatable<RBX::Instance>::create<RBX::ModelInstance>();
  if ( _Last.__i == a4 )
    goto LABEL_28;
  v8 = *this;
  i = _Last.__i;
  do
  {
    if ( !i->px || !RBX::Instance::canAddChild(v8, i->px, 1) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "The requested items cannot be grouped together");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    ++i;
  }
  while ( a4 != i );
  if ( _Last.__i == a4 )
    goto LABEL_28;
  parent = _Last.__i->px->parent;
  v11 = _Last.__i + 1;
  if ( _Last.__i + 1 != a4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        px = v11->px;
LABEL_10:
        px = px->parent;
        if ( parent != px )
          break;
LABEL_21:
        if ( ++v11 == a4 )
          goto LABEL_26;
      }
      if ( parent )
      {
        v13 = px;
        while ( v13 )
        {
          v13 = v13->parent;
          if ( v13 == parent )
            goto LABEL_21;
        }
        if ( px )
        {
          v14 = parent;
          do
          {
            if ( !v14 )
            {
              parent = parent->parent;
              goto LABEL_10;
            }
            v14 = v14->parent;
          }
          while ( v14 != px );
          parent = px;
          goto LABEL_21;
        }
        parent = 0;
        if ( ++v11 == a4 )
          break;
      }
      else
      {
        parent = 0;
        if ( ++v11 == a4 )
          break;
      }
    }
  }
LABEL_26:
  if ( !parent || !parent->parent )
LABEL_28:
    parent = (RBX::Instance *)_First.__i;
  RBX::Instance::setParentInternal(*this, parent, 0);
  RBX::Instance::findAncestorsInSet((std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator)&ptr, _Last);
  v15 = (RBX::Instance **)ptr;
  if ( ptr == v22 )
  {
    v16 = (RBX::Instance **)ptr;
    if ( !ptr )
      return this;
  }
  else
  {
    do
    {
      RBX::Instance::setParentInternal(*v15, *this, 0);
      v15 += 2;
    }
    while ( v15 != v22 );
    v16 = (RBX::Instance **)ptr;
    if ( !ptr )
      return this;
  }
  if ( v15 == v16 )
  {
    v18 = v16;
  }
  else
  {
    do
    {
      v17 = (volatile signed __int32 *)*(v15 - 1);
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v15 -= 2;
    }
    while ( v16 != v15 );
    v18 = ptr;
  }
  v22 = v16;
  operator delete(v18);
  return this;
}


// Address: 0x18fb6c0 | Name: _ZN3RBX13ModelInstance11getLocationEv
RBX::CoordinateFrame *__fastcall RBX::ModelInstance::getLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::ModelInstance *this)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // r15
  volatile signed __int32 *v7; // r15
  signed __int32 v8; // eax
  const RBX::PartInstance *v9; // rdi
  signed __int32 v10; // ett
  const RBX::PartInstance *v11; // rdi
  const RBX::CoordinateFrame *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v24; // [rsp+0h] [rbp-78h] BYREF
  __int128 v25; // [rsp+10h] [rbp-68h]
  __int128 v26; // [rsp+20h] [rbp-58h]
  G3D::Matrix3 v27; // [rsp+30h] [rbp-48h] BYREF

  (*(void (__fastcall **)(RBX::ModelInstance *))(*(_QWORD *)this + 312LL))(this);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *((_QWORD *)this + 27);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( !v6 )
          break;
        v7 = (volatile signed __int32 *)*((_QWORD *)this + 28);
        if ( v7 )
        {
          v8 = *((_DWORD *)v7 + 2);
          v9 = 0;
          while ( v8 )
          {
            v10 = v8;
            v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
            if ( v10 == v8 )
            {
              v9 = (const RBX::PartInstance *)*((_QWORD *)this + 27);
              goto LABEL_19;
            }
          }
          v7 = 0;
        }
        else
        {
          v7 = 0;
          v9 = 0;
        }
LABEL_19:
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v9);
        v20 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
        v21 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
        v26 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
        v25 = v21;
        v24 = v20;
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::ModelInstance *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 16LL))(
              v7,
              this,
              v16,
              v17,
              v18,
              v19,
              v24,
              *((_QWORD *)&v24 + 1),
              v25,
              *((_QWORD *)&v25 + 1),
              v26);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        G3D::Matrix3::operator*(&v27, (const G3D::Matrix3 *)&v24, (const G3D::Matrix3 *)((char *)this + 232));
        retstr->rotation.elt[2][2] = v27.elt[2][2];
        v22 = *(_OWORD *)&v27.elt[0][0];
        *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v27.elt[1][1];
        *(_OWORD *)&retstr->rotation.elt[0][0] = v22;
        *(_QWORD *)&retstr->translation.x = *(_QWORD *)((char *)&v26 + 4);
        retstr->translation.z = *((float *)&v26 + 3);
        return retstr;
      }
    }
  }
  v11 = (const RBX::PartInstance *)*((_QWORD *)this + 26);
  if ( v11 )
  {
    v12 = RBX::PartInstance::getCoordinateFrame(v11);
    v13 = *(_OWORD *)&v12->rotation.elt[1][1];
    v14 = *(_OWORD *)&v12->rotation.elt[2][2];
    *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&v12->rotation.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = v13;
    *(_OWORD *)&retstr->rotation.elt[2][2] = v14;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x18fb8b0 | Name: _ZTv0_n24_N3RBX13ModelInstance11getLocationEv
void __fastcall `virtual thunk to'RBX::ModelInstance::getLocation(RBX::CoordinateFrame *a1, RBX::ModelInstance *this)
{
  RBX::ModelInstance::getLocation(a1, (RBX::ModelInstance *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 24LL)));
}


// Address: 0x18fb8d0 | Name: _ZN3RBX13ModelInstance14isSelectable3dEv
bool __fastcall RBX::ModelInstance::isSelectable3d(RBX::ModelInstance *this)
{
  return (*(__int64 (__fastcall **)(RBX::ModelInstance *))(*(_QWORD *)this + 312LL))(this) != 0;
}


// Address: 0x18fb8f0 | Name: _ZThn128_N3RBX13ModelInstance14isSelectable3dEv
void __fastcall `non-virtual thunk to'RBX::ModelInstance::isSelectable3d(RBX::ModelInstance *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 16) + 312LL))((char *)this - 128);
}


// Address: 0x18fb910 | Name: _ZNK3RBX13ModelInstance19shouldRender3dAdornEv
bool __fastcall RBX::ModelInstance::shouldRender3dAdorn(const RBX::ModelInstance *this)
{
  _QWORD *v1; // r14
  bool v2; // bp
  _QWORD *v3; // rax
  _QWORD *v4; // rbp
  const void *v5; // rdi

  if ( !byte_2A5B4C0 )
    return 0;
  v1 = (_QWORD *)*((_QWORD *)this + 11);
  v2 = 1;
  if ( v1 )
  {
    v3 = __dynamic_cast(
           *((const void **)this + 11),
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
           0);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v5 = (const void *)v3[11];
        if ( !v5 )
          break;
        v3 = __dynamic_cast(
               v5,
               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
               (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
               0);
      }
      while ( v3 );
      return v4 == v1;
    }
  }
  return v2;
}


// Address: 0x18fb9a0 | Name: _ZThn128_NK3RBX13ModelInstance19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::ModelInstance::shouldRender3dAdorn(const RBX::ModelInstance *this)
{
  _QWORD *i; // rax
  const void *v2; // rdi

  if ( byte_2A5B4C0 )
  {
    if ( *((_QWORD *)this - 5) )
    {
      for ( i = __dynamic_cast(
                  *((const void **)this - 5),
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
                  0);
            i;
            i = __dynamic_cast(
                  v2,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
                  0) )
      {
        v2 = (const void *)i[11];
        if ( !v2 )
          break;
      }
    }
  }
}


// Address: 0x18fba30 | Name: _ZN3RBX13ModelInstance13render3dAdornEPNS_5AdornE
void __fastcall RBX::ModelInstance::render3dAdorn(RBX::ModelInstance *this, RBX::Adorn *adorn)
{
  _QWORD *v3; // r15
  _QWORD *v4; // rax
  _QWORD *v5; // rbp
  const void *v6; // rdi

  if ( byte_2A5B4C0 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 11);
    if ( !v3 )
      goto LABEL_8;
    v4 = __dynamic_cast(
           *((const void **)this + 11),
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
           0);
    if ( !v4 )
      goto LABEL_8;
    do
    {
      v5 = v4;
      v6 = (const void *)v4[11];
      if ( !v6 )
        break;
      v4 = __dynamic_cast(
             v6,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
             0);
    }
    while ( v4 );
    if ( v5 == v3 )
LABEL_8:
      RBX::PVInstance::renderCoordinateFrame((RBX::PVInstance *)this, adorn);
  }
}


// Address: 0x18fbad0 | Name: _ZThn128_N3RBX13ModelInstance13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ModelInstance::render3dAdorn(RBX::ModelInstance *this, RBX::Adorn *adorn)
{
  RBX::PVInstance *v2; // r12
  _QWORD *v3; // r15
  _QWORD *v4; // rax
  _QWORD *v5; // rbp
  const void *v6; // rdi

  if ( byte_2A5B4C0 )
  {
    v2 = (RBX::PVInstance *)((char *)this - 128);
    v3 = (_QWORD *)*((_QWORD *)this - 5);
    if ( !v3 )
      goto LABEL_8;
    v4 = __dynamic_cast(
           *((const void **)this - 5),
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
           0);
    if ( !v4 )
      goto LABEL_8;
    do
    {
      v5 = v4;
      v6 = (const void *)v4[11];
      if ( !v6 )
        break;
      v4 = __dynamic_cast(
             v6,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
             0);
    }
    while ( v4 );
    if ( v5 == v3 )
LABEL_8:
      RBX::PVInstance::renderCoordinateFrame(v2, adorn);
  }
}


// Address: 0x18fbb80 | Name: _ZNK3RBX13ModelInstance26getDescendantPartInstancesEv
RBX::ModelInstance *__fastcall RBX::ModelInstance::getDescendantPartInstances(
        RBX::ModelInstance *this,
        const RBX::Instance *a2)
{
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *> > > > func; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  func.f_ = RBX::getInstances;
  func.l_.a2_.t_ = this;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *>>>>>(
    a2,
    &func);
  return this;
}


// Address: 0x18fbbe0 | Name: _ZN3RBXL12getInstancesEN5boost10shared_ptrINS_8InstanceEEERNSt3__16vectorIPNS_12PartInstanceENS4_9allocatorIS7_EEEE
void __fastcall RBX::getInstances(
        boost::shared_ptr<RBX::Instance> descendant,
        std::vector<RBX::PartInstance *> *partInstances)
{
  RBX::PartInstance *v2; // rax
  RBX::PartInstance *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v6)(void); // rax
  RBX::PartInstance ***v7; // rax
  RBX::PartInstance **v8; // rbx
  RBX::PartInstance **v9; // r12
  RBX::PartInstance *v10; // r13
  const RBX::Reflection::ClassDescriptor *v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  int (**v13)(void); // rax
  RBX::PartInstance *v14[7]; // [rsp+0h] [rbp-38h] BYREF

  v14[0] = v2;
  v3 = (RBX::PartInstance *)descendant.px->_vptr$EventSource;
  if ( descendant.px->_vptr$EventSource
    && (descriptor = v3->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v14[0] = v3;
    v6 = *(int (***)(void))&descendant.pn.pi_->use_count_;
    if ( v6 == descendant.pn.pi_[1]._vptr$sp_counted_base )
    {
      std::vector<RBX::PartInstance *>::__push_back_slow_path<RBX::PartInstance * const&>(
        (std::vector<RBX::PartInstance *> *)descendant.pn.pi_,
        v14);
    }
    else
    {
      *v6 = (int (*)(void))v3;
      *(_QWORD *)&descendant.pn.pi_->use_count_ += 8LL;
    }
  }
  else
  {
    v14[0] = 0;
  }
  v7 = (RBX::PartInstance ***)*((_QWORD *)descendant.px->_vptr$EventSource + 9);
  if ( v7 )
  {
    v8 = *v7;
    v9 = v7[1];
    if ( *v7 != v9 )
    {
      do
      {
        v10 = *v8;
        if ( *v8
          && (v11 = v10->descriptor,
              v12 = Class_getDescriptorPtr(0),
              *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12 + 364)) )
        {
          v14[0] = v10;
          v13 = *(int (***)(void))&descendant.pn.pi_->use_count_;
          if ( v13 == descendant.pn.pi_[1]._vptr$sp_counted_base )
          {
            std::vector<RBX::PartInstance *>::__push_back_slow_path<RBX::PartInstance * const&>(
              (std::vector<RBX::PartInstance *> *)descendant.pn.pi_,
              v14);
          }
          else
          {
            *v13 = (int (*)(void))v10;
            *(_QWORD *)&descendant.pn.pi_->use_count_ += 8LL;
          }
        }
        else
        {
          v14[0] = 0;
        }
        v8 += 2;
      }
      while ( v9 != v8 );
    }
  }
}


// Address: 0x18fbd10 | Name: _ZNK3RBX13ModelInstance19computeExtentsWorldEv
RBX::Extents *__fastcall RBX::ModelInstance::computeExtentsWorld(
        RBX::Extents *__return_ptr retstr,
        const RBX::ModelInstance *this)
{
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<RBX::Extents> > > func; // [rsp+8h] [rbp-20h] BYREF

  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  *retstr = *(RBX::Extents *)byte_2A1EF20;
  func.f_ = RBX::unionPartExtentsWorld;
  func.l_.a2_.t_ = retstr;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<RBX::Extents>>>>(
    (const RBX::Instance *)this,
    &func);
  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  if ( retstr->low.x == *(float *)byte_2A1EF20
    && retstr->low.y == *(float *)&byte_2A1EF20[4]
    && retstr->low.z == *(float *)&byte_2A1EF20[8]
    && retstr->high.x == *(float *)&byte_2A1EF20[12]
    && retstr->high.y == *(float *)&byte_2A1EF20[16]
    && retstr->high.z == *(float *)&byte_2A1EF20[20] )
  {
    *retstr = *(RBX::Extents *)byte_29FC388;
  }
  return retstr;
}


// Address: 0x18fbea0 | Name: _ZN3RBXL21unionPartExtentsWorldEN5boost10shared_ptrINS_8InstanceEEERNS_7ExtentsE
void __fastcall RBX::unionPartExtentsWorld(boost::shared_ptr<RBX::Instance> descendant, RBX::Extents *answer)
{
  int (**v2)(void); // rbx
  int (*v3)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v5; // xmm2_4
  boost::detail::atomic_int_least32_t v6; // xmm1_4
  float v7; // xmm2_4
  unsigned __int64 v8; // [rsp+8h] [rbp-30h] BYREF
  float v9; // [rsp+10h] [rbp-28h]
  unsigned __int64 v10; // [rsp+14h] [rbp-24h]
  float v11; // [rsp+1Ch] [rbp-1Ch]

  v2 = descendant.px->_vptr$EventSource;
  if ( descendant.px->_vptr$EventSource )
  {
    v3 = v2[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      (*((void (__fastcall **)(unsigned __int64 *, int (**)(void)))*v2 + 38))(&v8, v2);
      v5 = *((float *)&descendant.pn.pi_[1]._vptr$sp_counted_base + 1);
      *(float *)&v6 = fminf(*(float *)&descendant.pn.pi_->use_count_, v9);
      _mm_storel_ps(
        (double *)descendant.pn.pi_,
        _mm_min_ps((__m128)(unsigned __int64)descendant.pn.pi_->_vptr$sp_counted_base, (__m128)v8));
      descendant.pn.pi_->use_count_ = v6;
      v7 = fmaxf(v5, v11);
      _mm_storel_ps(
        (double *)&descendant.pn.pi_->weak_count_,
        _mm_max_ps((__m128)*(unsigned __int64 *)&descendant.pn.pi_->weak_count_, (__m128)v10));
      *((float *)&descendant.pn.pi_[1]._vptr$sp_counted_base + 1) = v7;
    }
  }
}


// Address: 0x18fbf50 | Name: _ZN3RBX13ModelInstance19computeExtentsLocalERKN3G3D15CoordinateFrameE
RBX::Extents *__fastcall RBX::ModelInstance::computeExtentsLocal(
        RBX::Extents *__return_ptr retstr,
        RBX::ModelInstance *this,
        const RBX::CoordinateFrame *modelLocation)
{
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,const G3D::CoordinateFrame &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<const G3D::CoordinateFrame> > > func; // [rsp+8h] [rbp-20h] BYREF

  *retstr = *(RBX::Extents *)byte_29FC388;
  func.f_ = RBX::unionPartExtentsLocal;
  func.l_.a2_.t_ = retstr;
  func.l_.a3_.t_ = modelLocation;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
    (const RBX::Instance *)this,
    &func);
  return retstr;
}


// Address: 0x18fbfa0 | Name: _ZN3RBXL21unionPartExtentsLocalEN5boost10shared_ptrINS_8InstanceEEERNS_7ExtentsERKN3G3D15CoordinateFrameE
void __fastcall RBX::unionPartExtentsLocal(
        boost::shared_ptr<RBX::Instance> descendant,
        const RBX::CoordinateFrame *answer,
        const RBX::CoordinateFrame *modelLocation)
{
  int (**v3)(void); // rbx
  int (*v5)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128 v8; // xmm0
  float v9; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v11; // xmm2_4
  boost::detail::atomic_int_least32_t v12; // xmm1_4
  float v13; // xmm2_4
  RBX::Extents v14; // [rsp+8h] [rbp-50h] BYREF
  RBX::Extents v15; // [rsp+20h] [rbp-38h] BYREF

  v3 = descendant.px->_vptr$EventSource;
  if ( descendant.px->_vptr$EventSource )
  {
    v5 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      descendant.px = (boost::shared_ptr<RBX::Instance>::element_type *)v3[29];
      pi = descendant.px[1].weak_this_.pn.pi_;
      v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&pi->use_count_, *(__m128 *)&stru_3EB1B0.x);
      v9 = *(float *)&pi[1]._vptr$sp_counted_base * 0.5;
      _mm_storel_ps((double *)&v14.low.x, _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x));
      v14.low.z = -v9;
      _mm_storel_ps((double *)&v14.high.x, v8);
      v14.high.z = v9;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame((const RBX::Primitive *)descendant.px);
      RBX::Extents::express(&v15, &v14, CoordinateFrame, answer);
      v11 = *((float *)&descendant.pn.pi_[1]._vptr$sp_counted_base + 1);
      *(float *)&v12 = fminf(*(float *)&descendant.pn.pi_->use_count_, v15.low.z);
      _mm_storel_ps(
        (double *)descendant.pn.pi_,
        _mm_min_ps(
          (__m128)(unsigned __int64)descendant.pn.pi_->_vptr$sp_counted_base,
          (__m128)*(unsigned __int64 *)&v15.low.x));
      descendant.pn.pi_->use_count_ = v12;
      v13 = fmaxf(v11, v15.high.z);
      _mm_storel_ps(
        (double *)&descendant.pn.pi_->weak_count_,
        _mm_max_ps(
          (__m128)*(unsigned __int64 *)&descendant.pn.pi_->weak_count_,
          (__m128)*(unsigned __int64 *)&v15.high.x));
      *((float *)&descendant.pn.pi_[1]._vptr$sp_counted_base + 1) = v13;
    }
  }
}


// Address: 0x18fc0b0 | Name: _ZN3RBXL15rotateModelPartEN5boost10shared_ptrINS_8InstanceEEEPKN3G3D15CoordinateFrameEPKNS4_7Vector3E
void __fastcall RBX::rotateModelPart(
        boost::shared_ptr<RBX::Instance> instance,
        const RBX::CoordinateFrame *rotCF,
        const RBX::Vector3 *offsetFromOrigin)
{
  const RBX::PartInstance *v3; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  float v10; // xmm4_4
  __int128 v11; // [rsp+0h] [rbp-78h] BYREF
  __int128 v12; // [rsp+10h] [rbp-68h]
  __int128 v13; // [rsp+20h] [rbp-58h]
  G3D::Matrix3 v14; // [rsp+30h] [rbp-48h] BYREF

  v3 = (const RBX::PartInstance *)instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v3);
      v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      v12 = v9;
      v11 = v8;
      *((float *)&v13 + 1) = *((float *)&v13 + 1) - rotCF->rotation.elt[0][0];
      *((float *)&v13 + 2) = *((float *)&v13 + 2) - rotCF->rotation.elt[0][1];
      *((float *)&v13 + 3) = *((float *)&v13 + 3) - rotCF->rotation.elt[0][2];
      G3D::Matrix3::operator*(&v14, (const G3D::Matrix3 *)instance.pn.pi_, (const G3D::Matrix3 *)&v11);
      *(float *)&v9 = (float)((float)(*(float *)&instance.pn.pi_->use_count_ * *((float *)&v13 + 3))
                            + (float)((float)(*((float *)&instance.pn.pi_->_vptr$sp_counted_base + 1)
                                            * *((float *)&v13 + 2))
                                    + (float)(*(float *)&instance.pn.pi_->_vptr$sp_counted_base * *((float *)&v13 + 1))))
                    + *((float *)&instance.pn.pi_[2]._vptr$sp_counted_base + 1);
      v10 = (float)((float)(*((float *)&instance.pn.pi_[1]._vptr$sp_counted_base + 1) * *((float *)&v13 + 3))
                  + (float)((float)(*(float *)&instance.pn.pi_[1]._vptr$sp_counted_base * *((float *)&v13 + 2))
                          + (float)(*(float *)&instance.pn.pi_->weak_count_ * *((float *)&v13 + 1))))
          + *(float *)&instance.pn.pi_[2].use_count_;
      *(float *)&v8 = (float)((float)(*((float *)&v13 + 3) * *(float *)&instance.pn.pi_[2]._vptr$sp_counted_base)
                            + (float)((float)(*((float *)&v13 + 2) * *(float *)&instance.pn.pi_[1].weak_count_)
                                    + (float)(*((float *)&v13 + 1) * *(float *)&instance.pn.pi_[1].use_count_)))
                    + *(float *)&instance.pn.pi_[2].weak_count_;
      v11 = *(_OWORD *)&v14.elt[0][0];
      v12 = *(_OWORD *)&v14.elt[1][1];
      *(float *)&v13 = v14.elt[2][2];
      *((float *)&v13 + 1) = *(float *)&v9 + rotCF->rotation.elt[0][0];
      *((float *)&v13 + 2) = v10 + rotCF->rotation.elt[0][1];
      *((float *)&v13 + 3) = *(float *)&v8 + rotCF->rotation.elt[0][2];
      (*((void (__fastcall **)(const RBX::PartInstance *, __int128 *))v3->_vptr$EventSource + 62))(v3, &v11);
    }
  }
}


// Address: 0x18fc240 | Name: _ZN3RBX13ModelInstance11computePartEv
RBX::Part *__fastcall RBX::ModelInstance::computePart(RBX::Part *__return_ptr retstr, RBX::ModelInstance *this)
{
  _QWORD *v2; // rax
  const G3D::Color3 *v3; // rax
  __int64 v4; // r15
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  const G3D::Color3 *v7; // rax
  __int64 v8; // r15
  __m128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  float v13; // [rsp+Ch] [rbp-9Ch]
  __m128 v14; // [rsp+10h] [rbp-98h]
  __int128 v15; // [rsp+20h] [rbp-88h] BYREF
  __int64 v16; // [rsp+30h] [rbp-78h]
  RBX::CoordinateFrame v17; // [rsp+38h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,const G3D::CoordinateFrame &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<const G3D::CoordinateFrame> > > func; // [rsp+68h] [rbp-40h] BYREF
  __m128 v19; // [rsp+80h] [rbp-28h]

  v2 = (_QWORD *)*((_QWORD *)this + 9);
  if ( v2 && v2[1] != *v2 )
  {
    if ( !*((_BYTE *)this + 305) )
    {
      (*(void (__fastcall **)(RBX::CoordinateFrame *, RBX::ModelInstance *))(*(_QWORD *)this + 344LL))(&v17, this);
      v16 = *(_QWORD *)&byte_29FC388[16];
      v15 = *(_OWORD *)byte_29FC388;
      func.f_ = (void (*)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *))RBX::unionPartExtentsLocal;
      func.l_.a2_.t_ = (RBX::Extents *)&v15;
      func.l_.a3_.t_ = &v17;
      RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
        (const RBX::Instance *)this,
        &func);
      *((_QWORD *)this + 37) = v16;
      *(_OWORD *)((char *)this + 280) = v15;
      *((_BYTE *)this + 305) = 1;
    }
    v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)this + 292), (__m128)*((unsigned __int64 *)this + 35));
    v13 = *((float *)this + 75) - *((float *)this + 72);
    v7 = G3D::Color3::white();
    v8 = *(_QWORD *)&v7->r;
    v9 = *(__m128 *)&up.x;
    v9.m128_f32[0] = v7->b;
    v19 = v9;
    RBX::ModelInstance::calculateModelCFrame(&v17, this);
    retstr->type = RBX::PartType::BLOCK_PART;
    _mm_storel_ps((double *)&retstr->gridSize.x, v14);
    retstr->gridSize.z = v13;
    *(_QWORD *)&retstr->color.r = v8;
    v6 = v19;
  }
  else
  {
    v3 = G3D::Color3::white();
    v4 = *(_QWORD *)&v3->r;
    v5 = *(__m128 *)&up.x;
    v5.m128_f32[0] = v3->b;
    (*(void (__fastcall **)(RBX::CoordinateFrame *, RBX::ModelInstance *))(*(_QWORD *)this + 344LL))(&v17, this);
    retstr->type = RBX::PartType::BLOCK_PART;
    *(_QWORD *)&retstr->gridSize.x = 0;
    retstr->gridSize.z = 0.0;
    *(_QWORD *)&retstr->color.r = v4;
    v6 = v5;
  }
  _mm_storel_ps((double *)&retstr->color.b, v6);
  *(_OWORD *)retstr->surfaceType.data = 0;
  *(_QWORD *)&retstr->surfaceType.data[4] = 0;
  v10 = *(_OWORD *)&v17.rotation.elt[0][0];
  v11 = *(_OWORD *)&v17.rotation.elt[1][1];
  *(_OWORD *)&retstr->coordinateFrame.rotation.elt[2][2] = *(_OWORD *)&v17.rotation.elt[2][2];
  *(_OWORD *)&retstr->coordinateFrame.rotation.elt[1][1] = v11;
  *(_OWORD *)&retstr->coordinateFrame.rotation.elt[0][0] = v10;
  return retstr;
}


// Address: 0x18fc400 | Name: _ZN3RBX13ModelInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::ModelInstance::render3dSelect(
        RBX::ModelInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  volatile signed __int32 *v4; // rbp
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // r15
  volatile signed __int32 *v8; // rbp
  signed __int32 v9; // eax
  RBX::PartInstance *v10; // r15
  signed __int32 v11; // ett
  RBX::Part v12; // [rsp+0h] [rbp-F8h] BYREF
  RBX::Part part; // [rsp+68h] [rbp-90h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(RBX::ModelInstance *))(*(_QWORD *)this + 376LL))(this) )
  {
    RBX::ModelInstance::computePart(&v12, this);
    if ( selectState == RBX::SelectState::SELECT_NORMAL )
    {
      v4 = (volatile signed __int32 *)*((_QWORD *)this + 28);
      if ( v4 )
      {
        v5 = *((_DWORD *)v4 + 2);
        while ( v5 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
          if ( v6 == v5 )
          {
            v7 = *((_QWORD *)this + 27);
            if ( !_InterlockedSub(v4 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
              if ( !_InterlockedSub(v4 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
            }
            if ( v7 )
            {
              v8 = (volatile signed __int32 *)*((_QWORD *)this + 28);
              if ( v8 )
              {
                v9 = *((_DWORD *)v8 + 2);
                v10 = 0;
                while ( v9 )
                {
                  v11 = v9;
                  v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
                  if ( v11 == v9 )
                  {
                    v10 = (RBX::PartInstance *)*((_QWORD *)this + 27);
                    if ( !_InterlockedSub(v8 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
                      if ( !_InterlockedSub(v8 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
                    }
                    break;
                  }
                }
              }
              else
              {
                v10 = 0;
              }
              RBX::PartInstance::getPart(&part, v10);
              RBX::Draw::selectionBox(&part, adorn, &selectColor, flt_2862268);
            }
            break;
          }
        }
      }
    }
    RBX::Draw::selectionBox(&v12, adorn, selectState, 0.050000001);
  }
}


// Address: 0x18fc540 | Name: _ZThn128_N3RBX13ModelInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::ModelInstance::render3dSelect(
        RBX::ModelInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  RBX::ModelInstance::render3dSelect((RBX::ModelInstance *)((char *)this - 128), adorn, selectState);
}


// Address: 0x18fc550 | Name: _ZN3RBX13ModelInstance12onCameraNearEf
void __fastcall RBX::ModelInstance::onCameraNear(RBX::ModelInstance *this, float a2, double distance)
{
  __int64 v4; // rbx
  unsigned __int64 i; // rbp
  _QWORD *v6; // rax
  const void *v7; // rdi
  void *v8; // rax

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 9);
    if ( !v6 || i >= (__int64)(v6[1] - *v6) >> 4 )
      break;
    v7 = *(const void **)(*v6 + (v4 >> 28));
    if ( v7 )
    {
      v8 = __dynamic_cast(
             v7,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
             -2);
      if ( v8 )
        (*(void (__fastcall **)(void *, float, double))(*(_QWORD *)v8 + 40LL))(v8, a2, distance);
    }
    v4 += 0x100000000LL;
  }
}


// Address: 0x18fc620 | Name: _ZThn168_N3RBX13ModelInstance12onCameraNearEf
void __fastcall `non-virtual thunk to'RBX::ModelInstance::onCameraNear(
        RBX::ModelInstance *this,
        float a2,
        double distance)
{
  __int64 v4; // rbx
  unsigned __int64 i; // rbp
  _QWORD *v6; // rax
  const void *v7; // rdi
  void *v8; // rax

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = (_QWORD *)*((_QWORD *)this - 12);
    if ( !v6 || i >= (__int64)(v6[1] - *v6) >> 4 )
      break;
    v7 = *(const void **)(*v6 + (v4 >> 28));
    if ( v7 )
    {
      v8 = __dynamic_cast(
             v7,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
             -2);
      if ( v8 )
        (*(void (__fastcall **)(void *, float, double))(*(_QWORD *)v8 + 40LL))(v8, a2, distance);
    }
    v4 += 0x100000000LL;
  }
}


// Address: 0x18fc6f0 | Name: _ZN3RBX13ModelInstance25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::ModelInstance::getCameraIgnorePrimitives(
        RBX::ModelInstance *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  RBX::Humanoid *v2; // rax

  RBX::DragUtilities::getPrimitivesConst((const RBX::Instance *)this, primitives);
  v2 = RBX::Humanoid::modelIsCharacter((RBX::Instance *)this);
  if ( v2 )
    (*(void (__fastcall **)(RBX::Humanoid *, std::vector<const RBX::Primitive *> *))(*(_QWORD *)v2 + 408LL))(
      v2,
      primitives);
}


// Address: 0x18fc730 | Name: _ZThn168_N3RBX13ModelInstance25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall `non-virtual thunk to'RBX::ModelInstance::getCameraIgnorePrimitives(
        RBX::ModelInstance *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  RBX::Humanoid *v2; // rax

  RBX::DragUtilities::getPrimitivesConst((const RBX::Instance *)((char *)this - 168), primitives);
  v2 = RBX::Humanoid::modelIsCharacter((RBX::Instance *)((char *)this - 168));
  if ( v2 )
    (*(void (__fastcall **)(RBX::Humanoid *, std::vector<const RBX::Primitive *> *))(*(_QWORD *)v2 + 408LL))(
      v2,
      primitives);
}


// Address: 0x18fc780 | Name: _ZN3RBX13ModelInstance26onModelComplete_deprecatedEv
void __fastcall RBX::ModelInstance::onModelComplete_deprecated(RBX::ModelInstance *this)
{
  *((_BYTE *)this + 336) = 1;
}


// Address: 0x18fc790 | Name: _ZN3RBX13ModelInstance28onModelIncomplete_deprecatedEv
void __fastcall RBX::ModelInstance::onModelIncomplete_deprecated(RBX::ModelInstance *this)
{
  *((_BYTE *)this + 336) = 0;
}


// Address: 0x18fc7a0 | Name: _Z22Class_getDescriptorPtrPN3RBX13ModelInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ModelInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A5BD50;
  if ( !qword_2A5BD50 )
  {
    if ( !(_BYTE)byte_2A5C098 )
    {
      if ( __cxa_guard_acquire(&byte_2A5C098) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A5BD58,
          DescriptorPtr,
          "Model",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A5B4BC);
        stru_2A5C090._vptr$ICreator = (int (**)(void))&off_2907398;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A5BD60, &stru_2A5C090);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ModelInstance,true>::~ClassRegistrar,
          &unk_2A5BD58,
          &dso_handle);
        __cxa_guard_release(&byte_2A5C098);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5BD58;
    qword_2A5BD50 = (RBX::Reflection::ClassDescriptor *)&unk_2A5BD58;
  }
  return result;
}


// Address: 0x18fc900 | Name: _Z16Class_getNamePtrPN3RBX13ModelInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ModelInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5C0A0;
  if ( !qword_2A5C0A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5C0A0 = result;
  }
  return result;
}


// Address: 0x18fe580 | Name: _GLOBAL__sub_I_ModelInstance.cpp
void __cdecl GLOBAL__sub_I_ModelInstance_cpp()
{
  const G3D::Color3 *v0; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  char *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v24; // [rsp+28h] [rbp-70h] BYREF
  __int128 v25; // [rsp+40h] [rbp-58h]
  __int128 v26; // [rsp+50h] [rbp-48h]
  __int128 v27; // [rsp+60h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v31; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v32; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v39; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v40; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v41; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v44; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v45; // 0:r8.1,8:r9.8

  qword_2A5B478 = (__int64)boost::system::generic_category();
  qword_2A5B480 = (__int64)boost::system::generic_category();
  qword_2A5B488 = (__int64)boost::system::system_category();
  stru_2A5B490.value = 0;
  stru_2A5B490.name = "ModelInstanceCompletenessRefactor";
  dword_2A5B4A0 = FLog::RegisterFlag(
                    "ModelInstanceCompletenessRefactor",
                    &stru_2A5B490,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A5B4A8.value = 0;
  stru_2A5B4A8.name = "NoJoinForMoveTo";
  dword_2A5B4B8 = FLog::RegisterFlag("NoJoinForMoveTo", &stru_2A5B4A8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A5B4BC = RBX::Memory::registerCategory("instance/mesh", RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts);
  v0 = G3D::Color3::gray();
  selectColor.r = v0->r;
  selectColor.g = v0->g;
  selectColor.b = v0->b;
  selectColor.a = 1.0;
  *(G3D::Color3 *)byte_2A5B4D4 = *G3D::Color3::gray();
  dword_2A5B4E0 = 1065353216;
  qword_2A5B4E8 = (__int64)RBX::Name::declare("Model");
  DescriptorPtr = Class_getDescriptorPtr((RBX::ModelInstance *)"Model");
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2907488;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::ModelInstance::getModelInPrimary;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::ModelInstance::setModelInPrimary;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v3 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v24.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5B4F0,
    DescriptorPtr,
    v3,
    "ModelInPrimary",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A5B4F0._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A5B540 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A5B4F0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5B4F0._vptr$Descriptor + 3))(&stru_2A5B4F0) )
    *((_BYTE *)&stru_2A5B4F0.security + 4) &= 0xF3u;
  stru_2A5B4F0._vptr$Descriptor = (int (**)(void))&off_29073C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A5B4F0,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  v5 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5B548,
    v4,
    v5,
    "PrimaryPart",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    v24,
    RBX::Security::Permissions::None,
    0);
  stru_2A5B548._vptr$Descriptor = (int (**)(void))&off_29071C8;
  qword_2A5B598 = (__int64)&off_2907288;
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_29074E8;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::ModelInstance::getPrimaryPartSetByUser;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::ModelInstance::setPrimaryPartSetByUser;
  qword_2A5B5A0 = (__int64)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::ModelInstance,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A5B548,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::RefPropDescriptor<RBX::ModelInstance,RBX::PartInstance>::~RefPropDescriptor);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B5A8,
    v7,
    "BreakJoints",
    RBX::Security::Permissions::None,
    v28);
  qword_2A5B5A8[0] = &off_2907548;
  v26 = (unsigned __int64)RBX::ModelInstance::breakJoints;
  xmmword_2A5B610 = (unsigned __int64)RBX::ModelInstance::breakJoints;
  qword_2A5B5E8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5B5A8, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B620,
    v8,
    "MakeJoints",
    RBX::Security::Permissions::None,
    v29);
  qword_2A5B620[0] = &off_2907548;
  v25 = (unsigned __int64)RBX::ModelInstance::makeJoints;
  xmmword_2A5B688 = (unsigned __int64)RBX::ModelInstance::makeJoints;
  qword_2A5B660 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5B620, &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B698,
    v9,
    "GetExtentsSize",
    RBX::Security::Permissions::None,
    v30);
  qword_2A5B698[0] = &off_2907598;
  v27 = (unsigned __int64)RBX::ModelInstance::calculateModelSize;
  xmmword_2A5B700 = (unsigned __int64)RBX::ModelInstance::calculateModelSize;
  qword_2A5B6D8 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5B698, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B710,
    v10,
    "TranslateBy",
    RBX::Security::Permissions::None,
    v31);
  qword_2A5B710[0] = &off_29072D8;
  qword_2A5B778 = (__int64)RBX::ModelInstance::translateBy;
  xmmword_2A5B780 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void (G3D::Vector3),1> *)qword_2A5B710,
    (const char *)&stru_43C425.children.object.px + 4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A5B710,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B790,
    v11,
    "GetPrimaryPartCFrame",
    RBX::Security::Permissions::None,
    v32);
  qword_2A5B790[0] = &off_29075E8;
  xmmword_2A5B7F8 = (unsigned __int64)RBX::ModelInstance::getPrimaryCFrame;
  qword_2A5B7D0 = (__int64)RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5B790, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B808,
    v12,
    "SetPrimaryPartCFrame",
    RBX::Security::Permissions::None,
    v33);
  qword_2A5B808[0] = &off_2907348;
  qword_2A5B870 = (__int64)RBX::ModelInstance::setPrimaryCFrame;
  xmmword_2A5B878 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::CoordinateFrame),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void (G3D::CoordinateFrame),1> *)qword_2A5B808,
    "cframe");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::CoordinateFrame),1>::~BoundFuncDesc,
    qword_2A5B808,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::CoordinateFrame),1>::~BoundFuncDesc);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B888,
    v13,
    "MoveTo",
    RBX::Security::Permissions::None,
    v34);
  qword_2A5B888[0] = &off_29072D8;
  qword_2A5B8F0 = (__int64)RBX::ModelInstance::moveToPoint;
  xmmword_2A5B8F8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void (G3D::Vector3),1> *)qword_2A5B888,
    "position");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A5B888,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B908,
    v14,
    "GetBoundingBox",
    RBX::Security::Permissions::None,
    v35);
  qword_2A5B908[0] = &off_2907638;
  xmmword_2A5B970 = (unsigned __int64)RBX::ModelInstance::getBoundingBox;
  qword_2A5B948 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5B908, &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v36.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B698;
  v36.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A5B980,
    v15,
    "GetModelSize",
    RBX::Security::Permissions::None,
    v36);
  qword_2A5B980 = &off_2907598;
  xmmword_2A5B9E8 = v27;
  qword_2A5B9C0 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A5B980, &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v37.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B790;
  v37.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5B9F8,
    v16,
    "GetModelCFrame",
    RBX::Security::Permissions::None,
    v37);
  qword_2A5B9F8[0] = &off_29075E8;
  xmmword_2A5BA60 = (unsigned __int64)RBX::ModelInstance::calculateModelCFrame;
  qword_2A5BA38 = (__int64)RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5B9F8, &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v38.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B620;
  v38.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5BA70,
    v17,
    "makeJoints",
    RBX::Security::Permissions::None,
    v38);
  qword_2A5BA70[0] = &off_2907548;
  xmmword_2A5BAD8 = v25;
  qword_2A5BAB0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5BA70, &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v39.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B5A8;
  v39.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5BAE8,
    v18,
    "breakJoints",
    RBX::Security::Permissions::None,
    v39);
  qword_2A5BAE8[0] = &off_2907548;
  xmmword_2A5BB50 = v26;
  qword_2A5BB28 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5BAE8, &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v40.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B888;
  v40.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5BB60,
    v19,
    "moveTo",
    RBX::Security::Permissions::None,
    v40);
  qword_2A5BB60[0] = &off_29072D8;
  qword_2A5BBC8 = (__int64)RBX::PVInstance::moveToPointAndJoin;
  xmmword_2A5BBD0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void (G3D::Vector3),1> *)qword_2A5BB60,
    "location");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A5BB60,
    &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc);
  v41.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B888;
  v41.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5BBE0,
    v20,
    "move",
    RBX::Security::Permissions::None,
    v41);
  qword_2A5BBE0[0] = &off_29072D8;
  qword_2A5BC48 = (__int64)RBX::PVInstance::moveToPointAndJoin;
  xmmword_2A5BC50 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void (G3D::Vector3),1> *)qword_2A5BBE0,
    "location");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A5BBE0,
    &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::BoundFuncDesc<RBX::ModelInstance,void ()(G3D::Vector3),1>::~BoundFuncDesc);
  v42.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B808;
  v42.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5BC60,
    v21,
    "SetIdentityOrientation",
    RBX::Security::Permissions::None,
    v42);
  qword_2A5BC60[0] = &off_2907548;
  xmmword_2A5BCC8 = (unsigned __int64)RBX::ModelInstance::setIdentityOrientation;
  qword_2A5BCA0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5BC60, &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::ModelInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v43.preferred = (const RBX::Reflection::Descriptor *)qword_2A5B808;
  v43.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5BCD8,
    v22,
    "ResetOrientationToIdentity",
    RBX::Security::Permissions::None,
    v43);
  qword_2A5BCD8[0] = &off_2907548;
  xmmword_2A5BD40 = (unsigned __int64)RBX::ModelInstance::resetOrientationToIdentity;
  qword_2A5BD18 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5BCD8, &dso_handle);
  v44.isDeprecated = 0;
  v44.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ModelInstance,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::ModelInstance::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ModelInstance,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::ModelInstance::*> *)qword_2862270,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[8].bitLength,
    "ModelComplete",
    RBX::Security::Permissions::RobloxEngine,
    v44);
  qword_2862270[0] = (__int64)&off_2907688;
  qword_28622D8 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2862270, &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ModelInstance,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::ModelInstance::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ModelInstance,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::ModelInstance::*> *)qword_28622E0,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[9].bitLength,
    "ModelIncomplete",
    RBX::Security::Permissions::RobloxEngine,
    v45);
  qword_28622E0[0] = (__int64)&off_2907688;
  qword_2862348 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28622E0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


