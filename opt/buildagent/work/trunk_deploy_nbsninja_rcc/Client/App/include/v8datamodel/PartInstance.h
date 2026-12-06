// Address: 0x10addf0 | Name: _ZN3RBX12PartInstance13TouchedSignal7connectIN5boost3_bi6bind_tIvNS3_4_mfi3mf2IvNS_8HumanoidENS3_10shared_ptrINS_8InstanceEEESB_EENS4_5list3INS4_5valueIPS8_EENS3_3argILi1EEENSE_INS9_IS0_EEEEEEEEEEN3rbx7signals10connectionET_
rbx::signals::connection __fastcall RBX::PartInstance::TouchedSignal::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Humanoid,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Humanoid*>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::PartInstance>>>>>(
        RBX::PartInstance::TouchedSignal *this,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // rax
  void (__fastcall *v4)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v5; // rbx
  _BYTE v7[48]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h]
  volatile signed __int32 *v9; // [rsp+40h] [rbp-48h]
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+48h] [rbp-40h] BYREF

  *(_OWORD *)&v7[32] = *(_OWORD *)a3;
  v8 = *(_OWORD *)(a3 + 16);
  v3 = *(volatile signed __int32 **)(a3 + 32);
  v9 = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  boost::function<void ()(boost::shared_ptr<RBX::Instance>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Humanoid,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Humanoid*>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::PartInstance>>>>>(
    (boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v7,
    *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Humanoid,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Humanoid *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::PartInstance> > > > *)v7,
    (boost::enable_if_c<true,int>::type)&v7[32]);
  RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(
    &function,
    (const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v7,
    *(RBX::PartInstance **)(a2 + 8));
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)a2,
    &function);
  RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
  if ( *(_QWORD *)v7 )
  {
    if ( (v7[0] & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&v7[8], &v7[8], 2);
    }
    *(_QWORD *)v7 = 0;
  }
  v5 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  return (rbx::signals::connection)this;
}


// Address: 0x10c76e0 | Name: _ZN3RBX12PartInstance13TouchedSignal11TouchedSlotC2ERKN5boost8functionIFvNS3_10shared_ptrINS_8InstanceEEEEEEPS0_
void __fastcall RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(
        RBX::PartInstance::TouchedSignal::TouchedSlot *this,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *inner,
        RBX::PartInstance *source)
{
  boost::detail::function::vtable_base *vtable; // rcx
  boost::detail::sp_counted_base *v5; // rax
  volatile signed __int32 *v6; // rbx
  boost::weak_ptr<RBX::PartInstance>::element_type *v7; // [rsp+0h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v8; // [rsp+8h] [rbp-20h]

  this->inner.vtable = 0;
  vtable = inner->vtable;
  if ( inner->vtable )
  {
    this->inner.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      this->inner.functor = inner->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &inner->functor,
        &this->inner.functor,
        0);
  }
  RBX::shared_from<RBX::PartInstance>(&v7, source);
  this->source.px = v7;
  v5 = v8;
  this->source.pn.pi_ = v8;
  if ( v5 )
  {
    _InterlockedAdd(&v5->weak_count_, 1u);
    v6 = (volatile signed __int32 *)v8;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  RBX::PartInstance::incrementTouchedSlotCount(source);
}


// Address: 0x10c7800 | Name: _ZN3RBX12PartInstance13TouchedSignal11TouchedSlotD2Ev
void __fastcall RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(
        RBX::PartInstance::TouchedSignal::TouchedSlot *this)
{
  boost::detail::sp_counted_base *pi; // rcx
  const boost::weak_ptr<RBX::PartInstance> *p_source; // r14
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rdi
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v9; // [rsp+8h] [rbp-20h]

  pi = this->source.pn.pi_;
  v9 = (volatile signed __int32 *)pi;
  if ( pi )
  {
    p_source = &this->source;
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( p_source->px )
          RBX::PartInstance::decrementTouchedSlotCount(p_source->px);
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        break;
      }
    }
    v6 = this->source.pn.pi_;
    if ( v6 && !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
  vtable = this->inner.vtable;
  if ( this->inner.vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&this->inner.functor, &this->inner.functor, 2);
    }
    this->inner.vtable = 0;
  }
}


// Address: 0x10c7ad0 | Name: _ZN3RBX12PartInstance13TouchedSignal11TouchedSlotC2ERKS2_
void __fastcall RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(
        RBX::PartInstance::TouchedSignal::TouchedSlot *this,
        const RBX::PartInstance::TouchedSignal::TouchedSlot *other)
{
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  RBX::PartInstance *px; // rdi

  this->inner.vtable = 0;
  vtable = other->inner.vtable;
  if ( other->inner.vtable )
  {
    this->inner.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      this->inner.functor = other->inner.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &other->inner.functor,
        &this->inner.functor,
        0);
  }
  this->source.px = other->source.px;
  pi = other->source.pn.pi_;
  this->source.pn.pi_ = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->weak_count_, 1u);
    v4 = this->source.pn.pi_;
    if ( v4 )
    {
      use_count = v4->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          px = this->source.px;
          if ( px )
            RBX::PartInstance::incrementTouchedSlotCount(px);
          if ( !_InterlockedSub(&v4->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
            if ( !_InterlockedSub(&v4->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x10c7c10 | Name: _ZN3RBX12PartInstance13TouchedSignal11TouchedSlotclEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PartInstance::TouchedSignal::TouchedSlot::operator()(
        RBX::PartInstance::TouchedSignal::TouchedSlot *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> a0; // [rsp+8h] [rbp-20h] BYREF

  a0.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  a0.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    &this->inner,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ && !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x17bcac0 | Name: _ZNK3RBX12PartInstance21getPersistentDataCostEv
int __fastcall RBX::PartInstance::getPersistentDataCost(const RBX::PartInstance *this)
{
  return RBX::Instance::getPersistentDataCost(this) + 16;
}


// Address: 0x17bcad0 | Name: _ZN3RBX12PartInstance14getPrimaryPartEv
RBX::PartInstance *__fastcall RBX::PartInstance::getPrimaryPart(RBX::PartInstance *this)
{
  return this;
}


// Address: 0x17bcae0 | Name: _ZN3RBX12PartInstance23hasThreeDimensionalSizeEv
bool __fastcall RBX::PartInstance::hasThreeDimensionalSize(RBX::PartInstance *this)
{
  return 1;
}


// Address: 0x17bcaf0 | Name: _ZNK3RBX12PartInstance11getPartTypeEv
RBX::PartType __fastcall RBX::PartInstance::getPartType(const RBX::PartInstance *this)
{
  return RBX::PartType::BLOCK_PART;
}


// Address: 0x17bcb00 | Name: _ZNK3RBX12PartInstance16getMinimumUiSizeEv
const RBX::Vector3 *__fastcall RBX::PartInstance::getMinimumUiSize(const RBX::PartInstance *this)
{
  return &stru_285FD20;
}


// Address: 0x17bcb10 | Name: _ZNK3RBX12PartInstance22getMinimumUiSizeCustomEv
const RBX::Vector3 *__fastcall RBX::PartInstance::getMinimumUiSizeCustom(const RBX::PartInstance *this)
{
  if ( !(_BYTE)byte_2A44108 && __cxa_guard_acquire(&byte_2A44108) )
  {
    stru_2A440FC.x = (float)dword_28628F0 / 1000.0;
    stru_2A440FC.y = (float)dword_28628F0 / 1000.0;
    stru_2A440FC.z = (float)dword_28628F0 / 1000.0;
    __cxa_guard_release(&byte_2A44108);
  }
  return &stru_2A440FC;
}


// Address: 0x17bcb70 | Name: _ZNK3RBX12PartInstance19getResizeHandleMaskEv
RBX::Faces __fastcall RBX::PartInstance::getResizeHandleMask(const RBX::PartInstance *this)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v1;
  RBX::Faces::Faces((RBX::Faces *)&v3, 63);
  return (RBX::Faces)v3;
}


// Address: 0x17bcb90 | Name: _ZNK3RBX12PartInstance23getDragUtilitiesSupportEv
bool __fastcall RBX::PartInstance::getDragUtilitiesSupport(const RBX::PartInstance *this)
{
  return 1;
}


// Address: 0x17bcba0 | Name: _ZNK3RBX12PartInstance18getResizeIncrementEv
int __fastcall RBX::PartInstance::getResizeIncrement(const RBX::PartInstance *this)
{
  return 1;
}


// Address: 0x17bcbb0 | Name: _ZNK3RBX12PartInstance25getMinimumResizeIncrementEv
float __fastcall RBX::PartInstance::getMinimumResizeIncrement(const RBX::PartInstance *this)
{
  return 0.0099999998;
}


// Address: 0x17bcbc0 | Name: _ZNK3RBX12PartInstance13getFormFactorEv
RBX::PartInstance::FormFactor __fastcall RBX::PartInstance::getFormFactor(const RBX::PartInstance *this)
{
  return RBX::PartInstance::FormFactor::CUSTOM;
}


// Address: 0x17bcbd0 | Name: _ZN3RBX12PartInstance14setPhysicsDataERKNS_12BinaryStringE
void __fastcall RBX::PartInstance::setPhysicsData(RBX::PartInstance *this, const RBX::BinaryString *pd)
{
  ;
}


// Address: 0x17bcbe0 | Name: _ZN3RBX12PartInstance21setPhysicalConfigDataERKNS_12SharedStringE
void __fastcall RBX::PartInstance::setPhysicalConfigData(RBX::PartInstance *this, const RBX::SharedString *pd)
{
  ;
}


// Address: 0x17bcbf0 | Name: _ZN3RBX12PartInstance20setPhysicsDataForR15ERKNS_12BinaryStringE
void __fastcall RBX::PartInstance::setPhysicsDataForR15(RBX::PartInstance *this, const RBX::BinaryString *mData)
{
  ;
}


// Address: 0x17bcc00 | Name: _ZN3RBX12PartInstance11getLocationEv
RBX::CoordinateFrame *__fastcall RBX::PartInstance::getLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(this);
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[2][2] = v4;
  return retstr;
}


// Address: 0x17bcc30 | Name: _ZN3RBX12PartInstance17getRenderLocationEv
RBX::CoordinateFrame *__fastcall RBX::PartInstance::getRenderLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(this);
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[2][2] = v4;
  return retstr;
}


// Address: 0x17bcc60 | Name: _ZN3RBX12PartInstance25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::PartInstance::getCameraIgnorePrimitives(
        RBX::PartInstance *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  const RBX::Primitive *v2; // rax
  RBX::Primitive *px; // rax
  RBX::Primitive **v4; // rcx
  const RBX::Primitive *v5; // [rsp+0h] [rbp-8h] BYREF

  v5 = v2;
  px = this->primitive.px;
  v5 = px;
  v4 = (RBX::Primitive **)*((_QWORD *)primitives + 1);
  if ( (unsigned __int64)v4 >= *((_QWORD *)primitives + 2) )
  {
    std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(primitives, &v5);
  }
  else
  {
    *v4 = px;
    *((_QWORD *)primitives + 1) += 8LL;
  }
}


// Address: 0x17bcc90 | Name: _ZTv0_n24_N3RBX12PartInstance11getLocationEv
void __fastcall `virtual thunk to'RBX::PartInstance::getLocation(_OWORD *a1, RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame((RBX::PartInstance *)((char *)this
                                                                              + *((_QWORD *)this->_vptr$EventSource - 3)));
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *a1 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  a1[1] = v3;
  a1[2] = v4;
}


// Address: 0x17bcd10 | Name: _ZThn200_N3RBX12PartInstance17getRenderLocationEv
void __fastcall `non-virtual thunk to'RBX::PartInstance::getRenderLocation(_OWORD *a1, RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame((RBX::PartInstance *)((char *)this - 200));
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *a1 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  a1[1] = v3;
  a1[2] = v4;
}


// Address: 0x17bcd40 | Name: _ZThn200_N3RBX12PartInstance25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall `non-virtual thunk to'RBX::PartInstance::getCameraIgnorePrimitives(
        RBX::PartInstance *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  const RBX::Primitive *v2; // rax
  std::string *px; // rax
  std::string **v4; // rcx
  const RBX::Primitive *v5; // [rsp+0h] [rbp-8h] BYREF

  v5 = v2;
  px = this->xmlId.px;
  v5 = px;
  v4 = (std::string **)*((_QWORD *)primitives + 1);
  if ( (unsigned __int64)v4 >= *((_QWORD *)primitives + 2) )
  {
    std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(primitives, &v5);
  }
  else
  {
    *v4 = px;
    *((_QWORD *)primitives + 1) += 8LL;
  }
}


// Address: 0x191da20 | Name: _ZNK3RBX12PartInstance20getMinimumYDimensionEv
float __fastcall RBX::PartInstance::getMinimumYDimension(const RBX::PartInstance *this)
{
  return (float)dword_28628F0 / 1000.0;
}


// Address: 0x191da40 | Name: _ZNK3RBX12PartInstance23getMinimumXOrZDimensionEv
float __fastcall RBX::PartInstance::getMinimumXOrZDimension(const RBX::PartInstance *this)
{
  return (float)dword_28628F0 / 1000.0;
}


// Address: 0x1921e60 | Name: _ZN3RBX12PartInstance34getRenderCoordinateFrameDeprecatedEv
RBX::CoordinateFrame *__fastcall RBX::PartInstance::getRenderCoordinateFrameDeprecated(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[2][2] = v4;
  return retstr;
}


// Address: 0x19225c0 | Name: _ZNK3RBX12PartInstance18getTransparencyXmlEv
float __fastcall RBX::PartInstance::getTransparencyXml(const RBX::PartInstance *this)
{
  return this->transparency;
}


// Address: 0x1922730 | Name: _ZNK3RBX12PartInstance28getLocalTransparencyModifierEv
float __fastcall RBX::PartInstance::getLocalTransparencyModifier(const RBX::PartInstance *this)
{
  return this->localTransparencyModifier;
}


// Address: 0x1922740 | Name: _ZNK3RBX12PartInstance14getReflectanceEv
float __fastcall RBX::PartInstance::getReflectance(const RBX::PartInstance *this)
{
  return this->reflectance;
}


// Address: 0x1922750 | Name: _ZNK3RBX12PartInstance13getPartLockedEv
bool __fastcall RBX::PartInstance::getPartLocked(const RBX::PartInstance *this)
{
  return this->locked;
}


// Address: 0x1922760 | Name: _ZNK3RBX12PartInstance11getMasslessEv
bool __fastcall RBX::PartInstance::getMassless(const RBX::PartInstance *this)
{
  return this->isMasslessProperty;
}


// Address: 0x19227e0 | Name: _ZN3RBX12PartInstance39getOrCreateLocalSimulationTouchedSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::PartInstance::getOrCreateLocalSimulationTouchedSignal(
        RBX::PartInstance *this,
        bool create)
{
  if ( RBX::Instance::onDemandRead(this) || create )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)RBX::Instance::onDemandWrite(this) + 312);
  else
    return 0;
}


// Address: 0x1922810 | Name: _ZN3RBX12PartInstance24getOrCreateTouchedSignalEb
RBX::PartInstance::TouchedSignal *__fastcall RBX::PartInstance::getOrCreateTouchedSignal(
        RBX::PartInstance *this,
        bool create)
{
  if ( RBX::Instance::onDemandRead(this) || create )
    return (RBX::PartInstance::TouchedSignal *)((char *)RBX::Instance::onDemandWrite(this) + 264);
  else
    return 0;
}


// Address: 0x1922840 | Name: _ZN3RBX12PartInstance29getOrCreateTouchedEndedSignalEb
RBX::PartInstance::TouchedSignal *__fastcall RBX::PartInstance::getOrCreateTouchedEndedSignal(
        RBX::PartInstance *this,
        bool create)
{
  if ( RBX::Instance::onDemandRead(this) || create )
    return (RBX::PartInstance::TouchedSignal *)((char *)RBX::Instance::onDemandWrite(this) + 280);
  else
    return 0;
}


// Address: 0x1922870 | Name: _ZN3RBX12PartInstance42getOrCreateDeprecatedStoppedTouchingSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::PartInstance::getOrCreateDeprecatedStoppedTouchingSignal(
        RBX::PartInstance *this,
        bool create)
{
  if ( RBX::Instance::onDemandRead(this) || create )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)RBX::Instance::onDemandWrite(this) + 296);
  else
    return 0;
}


// Address: 0x19228a0 | Name: _ZN3RBX12PartInstance30getOrCreateOutfitChangedSignalEb
rbx::signal<void ()> *__fastcall RBX::PartInstance::getOrCreateOutfitChangedSignal(
        RBX::PartInstance *this,
        bool create)
{
  if ( RBX::Instance::onDemandRead(this) || create )
    return (rbx::signal<void ()> *)((char *)RBX::Instance::onDemandWrite(this) + 304);
  else
    return 0;
}


// Address: 0x1923310 | Name: _ZN3RBX12PartInstance13TouchedSignalclEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PartInstance::TouchedSignal::operator()(
        RBX::PartInstance::TouchedSignal *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    this,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1924120 | Name: _ZN3RBX12PartInstance20OnDemandPartInstanceD2Ev
void __fastcall RBX::PartInstance::OnDemandPartInstance::~OnDemandPartInstance(
        RBX::PartInstance::OnDemandPartInstance *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  volatile signed __int32 *v6; // rdi

  *(_QWORD *)this = off_290A3E8;
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 43);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 42);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 42);
    }
    *((_QWORD *)this + 43) = v2;
    operator delete(v5);
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 40);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 39);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 38);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 37);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 33);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 29);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  RBX::OnDemandInstance::~OnDemandInstance(this);
}


// Address: 0x1924230 | Name: _ZN3RBX12PartInstance20OnDemandPartInstanceD0Ev
void __fastcall RBX::PartInstance::OnDemandPartInstance::~OnDemandPartInstance(
        RBX::PartInstance::OnDemandPartInstance *this)
{
  RBX::PartInstance::OnDemandPartInstance::~OnDemandPartInstance(this);
  operator delete(this);
}


// Address: 0x1929b40 | Name: _ZN3RBX12PartInstance13TouchedSignal7connectINS_10Reflection20ConnectGenericHelperIS1_EEEEN3rbx7signals10connectionET_
rbx::signals::connection __fastcall RBX::PartInstance::TouchedSignal::connect<RBX::Reflection::ConnectGenericHelper<RBX::PartInstance::TouchedSignal>>(
        RBX::PartInstance::TouchedSignal *this,
        RBX::Reflection::ConnectGenericHelper<RBX::PartInstance::TouchedSignal> slot,
        boost::enable_if_c<true,int>::type a3)
{
  boost::detail::sp_counted_base *v3; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Reflection::ConnectGenericHelper<RBX::PartInstance::TouchedSignal> f; // [rsp+8h] [rbp-70h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 inner; // [rsp+18h] [rbp-60h] BYREF
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+38h] [rbp-40h] BYREF

  f.wrapper.px = (boost::shared_ptr<RBX::Reflection::GenericSlotWrapper>::element_type *)slot.wrapper.pn.pi_->_vptr$sp_counted_base;
  v3 = *(boost::detail::sp_counted_base **)&slot.wrapper.pn.pi_->use_count_;
  f.wrapper.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  boost::function<void ()(boost::shared_ptr<RBX::Instance>)>::function<RBX::Reflection::ConnectGenericHelper<RBX::PartInstance::TouchedSignal>>(
    &inner,
    (RBX::Reflection::ConnectGenericHelper<RBX::PartInstance::TouchedSignal>)(unsigned __int64)&f,
    a3);
  RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(
    &function,
    &inner,
    (RBX::PartInstance *)slot.wrapper.px[1]._vptr$GenericSlotWrapper);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
    (rbx::signals::slot_with_functor<RBX::PartInstance::TouchedSignal::TouchedSlot,boost::shared_ptr<RBX::Instance> > **)this,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)slot.wrapper.px,
    &function);
  RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
  if ( inner.vtable )
  {
    if ( ((__int64)inner.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)inner.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&inner.functor, &inner.functor, 2);
    }
    inner.vtable = 0;
  }
  pi = f.wrapper.pn.pi_;
  if ( f.wrapper.pn.pi_ )
  {
    if ( !_InterlockedSub(&f.wrapper.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (rbx::signals::connection)this;
}


