// Address: 0x1614010 | Name: _ZN3RBX13DebrisService11setMaxItemsEi
void __fastcall RBX::DebrisService::setMaxItems(RBX::DebrisService *this, int value)
{
  std::runtime_error *exception; // rbx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !this->legacyMaxItems )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::LocalUser) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::LocalUser,
        "DebrisService MaxItems is restricted");
  }
  if ( this->maxItems != value )
  {
    if ( value < 0 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "DebrisService MaxItems must be greater than 0");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    this->maxItems = value;
    RBX::Instance::raisePropertyChanged(this, &prop_MaxItems);
    RBX::DebrisService::cleanup(this);
  }
}


// Address: 0x16140d0 | Name: _ZN3RBX13DebrisService7addItemEN5boost10shared_ptrINS_8InstanceEEEd
void __fastcall RBX::DebrisService::addItem(
        RBX::DebrisService *this,
        boost::shared_ptr<RBX::Instance> item,
        double lifetime)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Instance *v5; // rdi
  RBX::TimerService *v6; // r12
  int (**v7)(void); // rax
  volatile signed __int32 *v8; // rbx
  boost::detail::function::vtable_base *vtable; // xmm0_8
  boost::detail::function::function_buffer *p_functor; // rsi
  void (__fastcall *v11)(char *, char *, __int64); // rax
  int (**v12)(void); // r12
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v13; // rbx
  boost::weak_ptr<RBX::Instance> **begin; // rax
  char *v15; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v17; // rdx
  boost::weak_ptr<RBX::Instance> *v18; // rax
  __int64 v19; // rdx
  boost::function0<void>_0 seconds; // [rsp+0h] [rbp-58h] BYREF
  RBX::Security::Context context; // [rsp+28h] [rbp-30h] BYREF

  if ( item.px->_vptr$EventSource )
  {
    px = item.px;
    *(double *)&seconds.vtable = lifetime;
    context = RBX::Security::Context::current();
    v5 = (const RBX::Instance *)item.px->_vptr$EventSource;
    if ( *(_DWORD *)(*((_QWORD *)item.px->_vptr$EventSource + 3) + 720LL) || v5->ancestorPermissionMask )
      RBX::Instance::securityCheckMask(v5, &context);
    v6 = this->timer.px;
    if ( v6 )
    {
      v7 = item.px->_vptr$EventSource;
      v8 = (volatile signed __int32 *)item.px->weak_this_.px;
      if ( v8 )
      {
        _InterlockedAdd(v8 + 3, 1u);
        seconds.functor.obj_ptr = 0;
        _InterlockedAdd(v8 + 3, 1u);
        _InterlockedAdd(v8 + 3, 1u);
        _InterlockedAdd(v8 + 3, 1u);
        _InterlockedAdd(v8 + 3, 1u);
        *((_QWORD *)&seconds.functor.data + 1) = v7;
        seconds.functor.bound_memfunc_ptr.obj_ptr = (void *)v8;
        _InterlockedAdd(v8 + 3, 1u);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        seconds.functor.obj_ptr = off_28CB6E8;
        vtable = seconds.vtable;
        if ( !_InterlockedSub(v8 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v8 + 24LL))(
            v8,
            *(double *)&seconds.vtable);
          vtable = seconds.vtable;
        }
      }
      else
      {
        *(_OWORD *)(&seconds.functor.data + 8) = (unsigned __int64)item.px->_vptr$EventSource;
        seconds.functor.obj_ptr = off_28CB6E8;
        vtable = seconds.vtable;
      }
      p_functor = &seconds.functor;
      RBX::TimerService::delay(v6, seconds, *(double *)&vtable);
      if ( seconds.functor.obj_ptr )
      {
        if ( (seconds.functor.data & 1) == 0 )
        {
          v11 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)seconds.functor.obj_ptr
                                                               & 0xFFFFFFFFFFFFFFFELL);
          if ( v11 )
          {
            p_functor = (boost::detail::function::function_buffer *)(&seconds.functor.data + 8);
            v11(seconds.functor.bound_memfunc_ptr.gap8, seconds.functor.bound_memfunc_ptr.gap8, 2);
          }
        }
        seconds.functor.obj_ptr = 0;
      }
      if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::function::function_buffer *))(*(_QWORD *)v8 + 24LL))(
          v8,
          p_functor);
    }
    v12 = px->_vptr$EventSource;
    v13 = px->weak_this_.px;
    if ( v13 )
      _InterlockedAdd((volatile signed __int32 *)&v13->weak_this_.px + 1, 1u);
    begin = this->queue.c.__map_.__begin_;
    v15 = (char *)(32 * ((char *)this->queue.c.__map_.__end_ - (char *)begin) - 1);
    if ( this->queue.c.__map_.__end_ == begin )
      v15 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
    value = this->queue.c.__size_.__value_;
    v17 = value + this->queue.c.__start_;
    if ( v15 == (char *)v17 )
    {
      std::deque<boost::weak_ptr<RBX::Instance>>::__add_back_capacity(&this->queue.c);
      begin = this->queue.c.__map_.__begin_;
      value = this->queue.c.__size_.__value_;
      v17 = value + this->queue.c.__start_;
    }
    v18 = begin[v17 >> 8];
    v19 = (unsigned __int8)v17;
    v18[v19].px = (boost::weak_ptr<RBX::Instance>::element_type *)v12;
    v18[v19].pn.pi_ = (boost::detail::sp_counted_base *)v13;
    this->queue.c.__size_.__value_ = value + 1;
    RBX::DebrisService::cleanup(this);
  }
}


// Address: 0x16143a0 | Name: _ZN3RBX13DebrisService17setLegacyMaxItemsEb
void __fastcall RBX::DebrisService::setLegacyMaxItems(RBX::DebrisService *this, bool value)
{
  this->legacyMaxItems = value;
}


// Address: 0x16143b0 | Name: _ZN3RBX13DebrisServiceC2Ev
void __fastcall RBX::DebrisService::DebrisService(RBX::DebrisService *this)
{
  RBX::Instance::Instance(this, "Debris");
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28CB918;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28CB5A0;
  *(_OWORD *)&this->queue.c.__start_ = 0;
  *(_OWORD *)&this->queue.c.__map_.__end_ = 0;
  *(_OWORD *)&this->queue.c.__map_.__first_ = 0;
  this->maxItems = 1000;
  this->legacyMaxItems = 0;
  this->timer = 0;
}


// Address: 0x1614440 | Name: _ZN3RBX13DebrisService7cleanupEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DebrisService::cleanup(RBX::DebrisService *this)
{
  std::__deque_base<boost::weak_ptr<RBX::Instance>>::size_type start; // rcx
  boost::weak_ptr<RBX::Instance> *v3; // rax
  __int64 v4; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::Instance> v6; // rdi
  boost::detail::sp_counted_base *v7; // rdi
  __m128i v8; // xmm0
  boost::weak_ptr<RBX::Instance> item; // [rsp+8h] [rbp-30h] BYREF

  if ( this->maxItems < SLODWORD(this->queue.c.__size_.__value_) )
  {
    start = this->queue.c.__start_;
    do
    {
      while ( 1 )
      {
        v3 = this->queue.c.__map_.__begin_[start >> 8];
        v4 = (unsigned __int8)start;
        item.px = v3[v4].px;
        pi = v3[v4].pn.pi_;
        item.pn.pi_ = pi;
        if ( pi )
          _InterlockedAdd(&pi->weak_count_, 1u);
        v6.px = (boost::weak_ptr<RBX::Instance>::element_type *)&item;
        cleanup(v6);
        if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        v7 = this->queue.c.__map_.__begin_[this->queue.c.__start_ >> 8][(unsigned __int8)this->queue.c.__start_].pn.pi_;
        if ( v7 )
        {
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
        v8 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->queue.c.__start_), (__m128i)xmmword_3E67C0);
        *(__m128i *)&this->queue.c.__start_ = v8;
        start = v8.m128i_i64[0];
        if ( v8.m128i_i64[0] < 0x200uLL )
          break;
        operator delete(*(void **)this->queue.c.__map_.__begin_);
        ++this->queue.c.__map_.__begin_;
        start = this->queue.c.__start_ - 256;
        this->queue.c.__start_ = start;
        if ( this->maxItems >= (int)this->queue.c.__size_.__value_ )
          return;
      }
    }
    while ( this->maxItems < _mm_shuffle_epi32(v8, 78).m128i_i32[0] );
  }
}


// Address: 0x16145d0 | Name: _ZL7cleanupN5boost8weak_ptrIN3RBX8InstanceEEE
void __fastcall cleanup(boost::weak_ptr<RBX::Instance> item)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int (**v4)(void); // rbp

  px = (volatile signed __int32 *)item.px->weak_this_.px;
  if ( px )
  {
    v2 = *((_DWORD *)px + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(px + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = item.px->_vptr$EventSource;
        if ( item.px->_vptr$EventSource )
        {
          RBX::DataModel::getStudioGameStateType((const RBX::Instance *)item.px->_vptr$EventSource);
          (*((void (__fastcall **)(int (**)(void), boost::detail::sp_counted_base *))*v4 + 11))(v4, item.pn.pi_);
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
            px,
            item.pn.pi_);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x16146c0 | Name: _ZN3RBX13DebrisService17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DebrisService::onServiceProvider(
        RBX::DebrisService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  std::__deque_base<boost::weak_ptr<RBX::Instance>>::size_type start; // rcx
  boost::weak_ptr<RBX::Instance> *v6; // rax
  __int64 v7; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::Instance> v9; // rdi
  boost::detail::sp_counted_base *v10; // rdi
  __m128i v11; // xmm0
  RBX::ServiceProvider *v12; // rsi
  RBX::TimerService *v13; // rsi
  boost::shared_ptr<RBX::TimerService> v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::shared_ptr<RBX::TimerService> v16; // [rsp+0h] [rbp-58h]
  boost::weak_ptr<RBX::Instance> item; // [rsp+18h] [rbp-40h] BYREF

  if ( SLODWORD(this->queue.c.__size_.__value_) > 0 )
  {
    start = this->queue.c.__start_;
    do
    {
      while ( 1 )
      {
        v6 = this->queue.c.__map_.__begin_[start >> 8];
        v7 = (unsigned __int8)start;
        item.px = v6[v7].px;
        pi = v6[v7].pn.pi_;
        item.pn.pi_ = pi;
        if ( pi )
          _InterlockedAdd(&pi->weak_count_, 1u);
        v9.px = (boost::weak_ptr<RBX::Instance>::element_type *)&item;
        cleanup(v9);
        if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        v10 = this->queue.c.__map_.__begin_[this->queue.c.__start_ >> 8][(unsigned __int8)this->queue.c.__start_].pn.pi_;
        if ( v10 && !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        v11 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->queue.c.__start_), (__m128i)xmmword_3E67C0);
        *(__m128i *)&this->queue.c.__start_ = v11;
        start = v11.m128i_i64[0];
        if ( v11.m128i_i64[0] < 0x200uLL )
          break;
        operator delete(*(void **)this->queue.c.__map_.__begin_);
        ++this->queue.c.__map_.__begin_;
        start = this->queue.c.__start_ - 256;
        this->queue.c.__start_ = start;
        if ( (int)this->queue.c.__size_.__value_ <= 0 )
          goto LABEL_15;
      }
    }
    while ( _mm_shuffle_epi32(v11, 78).m128i_i32[0] > 0 );
  }
LABEL_15:
  RBX::Instance::onServiceProvider(this, v12, newProvider);
  if ( newProvider )
    v13 = RBX::ServiceProvider::create<RBX::TimerService>(newProvider);
  else
    v13 = 0;
  v14 = RBX::shared_from<RBX::TimerService>(v13);
  v15 = this->timer.pn.pi_;
  this->timer = v16;
  if ( v15 && !_InterlockedSub(&v15->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TimerService *, boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base
     + 2))(
      v15,
      v13,
      v14.pn.pi_);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x16148f0 | Name: _Z22Class_getDescriptorPtrPN3RBX13DebrisServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DebrisService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A329E0;
  if ( !qword_2A329E0 )
  {
    if ( !(_BYTE)byte_2A32D20 )
    {
      if ( __cxa_guard_acquire(&byte_2A32D20) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A329E8,
          v2,
          "Debris",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A329E8, &dso_handle);
        __cxa_guard_release(&byte_2A32D20);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A329E8;
    qword_2A329E0 = (RBX::Reflection::ClassDescriptor *)&unk_2A329E8;
  }
  return result;
}


// Address: 0x16149e0 | Name: _Z16Class_getNamePtrPN3RBX13DebrisServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DebrisService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A32D28;
  if ( !qword_2A32D28 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A32D28 = result;
  }
  return result;
}


// Address: 0x1616f30 | Name: _GLOBAL__sub_I_DebrisService.cpp
void __cdecl GLOBAL__sub_I_DebrisService_cpp()
{
  RBX::DebrisService *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+30h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8

  qword_2A327E0 = (__int64)boost::system::generic_category();
  qword_2A327E8 = (__int64)boost::system::generic_category();
  qword_2A327F0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28CB8B8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::DebrisService::getMaxItems;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::DebrisService::setMaxItems;
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v8.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v8);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_MaxItems,
    DescriptorPtr,
    v3,
    "MaxItems",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  prop_MaxItems._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_MaxItems.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_MaxItems.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::DebrisService,int> *))prop_MaxItems._vptr$Descriptor
        + 3))(&prop_MaxItems) )
    *((_BYTE *)&prop_MaxItems.security + 4) &= 0xF3u;
  prop_MaxItems._vptr$Descriptor = (int (**)(void))&off_28CB7F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_MaxItems,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v8.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(boost::shared_ptr<RBX::Instance>,double),2>::BoundFuncDesc(
    (RBX::DebrisService *)&func_AddItem,
    (rbx::signals::slot_base *)RBX::DebrisService::addItem,
    0,
    "AddItem",
    "item",
    (std::tuple<double>)0x4024000000000000LL,
    "lifetime",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(boost::shared_ptr<RBX::Instance>,double),2>::~BoundFuncDesc,
    &func_AddItem,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  attributesb.preferred = *(const RBX::Reflection::Descriptor **)&v8.isDeprecated;
  *(_DWORD *)&attributesb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(boost::shared_ptr<RBX::Instance>,double),2>::BoundFuncDesc(
    (RBX::DebrisService *)&func_AddItem_deprecated,
    (rbx::signals::slot_base *)RBX::DebrisService::addItem,
    0,
    "addItem",
    "item",
    (std::tuple<double>)0x4024000000000000LL,
    "lifetime",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(boost::shared_ptr<RBX::Instance>,double),2>::~BoundFuncDesc,
    &func_AddItem_deprecated,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::DebrisService *)RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(boost::shared_ptr<RBX::Instance>,double),2>::~BoundFuncDesc);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_LegacyMaxItems,
    v4,
    "SetLegacyMaxItems",
    RBX::Security::Permissions::LocalUser,
    v9);
  func_LegacyMaxItems[0] = &off_28CB7A8;
  qword_2A329C8 = (__int64)RBX::DebrisService::setLegacyMaxItems;
  xmmword_2A329D0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void (bool),1> *)func_LegacyMaxItems,
    "enabled");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DebrisService,void ()(bool),1>::~BoundFuncDesc,
    func_LegacyMaxItems,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


