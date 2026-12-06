// Address: 0x1497340 | Name: _ZN3RBX16BindableFunction6invokeEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS1_8functionIFvS6_EEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::BindableFunction::invoke(
        RBX::BindableFunction *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments,
        __int64 a3)
{
  boost::detail::sp_counted_base *v5; // rcx
  int (**v6)(void); // rcx
  boost::detail::sp_counted_base *v7; // rcx
  int (**v8)(void); // rcx
  boost::detail::function::vtable_base *v9; // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v11)(char *, char *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::function::vtable_base *v13; // rax
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer begin; // rsi
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer end; // rax
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  RBX::BindableFunction::Invocation *v18; // rdi
  boost::detail::function::vtable_base *v19; // [rsp+8h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+10h] [rbp-A8h] BYREF
  boost::function<void (std::string)>_0 a2; // [rsp+20h] [rbp-98h] BYREF
  __int64 v22; // [rsp+40h] [rbp-78h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v23; // [rsp+48h] [rbp-70h] BYREF
  RBX::BindableFunction::Invocation v24; // [rsp+58h] [rbp-60h] BYREF

  if ( this->onInvoke.vtable )
  {
    v23.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arguments.px;
    v5 = (boost::detail::sp_counted_base *)*((_QWORD *)arguments.px + 1);
    v23.pn.pi_ = v5;
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    a2.functor.obj_ptr = 0;
    v6 = arguments.pn.pi_->_vptr$sp_counted_base;
    if ( arguments.pn.pi_->_vptr$sp_counted_base )
    {
      a2.functor.obj_ptr = arguments.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v6 & 1) != 0 )
      {
        v22 = *(_QWORD *)&arguments.pn.pi_[1].use_count_;
        *(_OWORD *)(&a2.functor.data + 8) = *(_OWORD *)&arguments.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, bool *, _QWORD))((unsigned __int64)v6
                                                                                      & 0xFFFFFFFFFFFFFFFELL))(
          &arguments.pn.pi_->use_count_,
          &a2.functor.type.const_qualified,
          0);
      }
    }
    v19 = 0;
    v9 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v19 = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v9 & 1) != 0 )
      {
        a2.vtable = *(boost::detail::function::vtable_base **)(a3 + 24);
        v20 = *(_OWORD *)(a3 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v20,
          0);
      }
    }
    boost::function3<void,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
      &this->onInvoke,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(
                                                         (boost::function<void (std::string)>_0 *)&a2.functor,
                                                         &v23),
      (boost::function1<void,std::string >_0 *)&v19);
    if ( v19 )
    {
      if ( ((unsigned __int8)v19 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v20, &v20, 2);
      }
      v19 = 0;
    }
    if ( a2.functor.obj_ptr )
    {
      if ( (a2.functor.data & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a2.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(a2.functor.bound_memfunc_ptr.gap8, a2.functor.bound_memfunc_ptr.gap8, 2);
      }
      a2.functor.obj_ptr = 0;
    }
    pi = v23.pn.pi_;
    if ( v23.pn.pi_ && !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    v24.arguments.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arguments.px;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)arguments.px + 1);
    v24.arguments.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    v24.resumeFunction.vtable = 0;
    v8 = arguments.pn.pi_->_vptr$sp_counted_base;
    if ( arguments.pn.pi_->_vptr$sp_counted_base )
    {
      v24.resumeFunction.vtable = (boost::detail::function::vtable_base *)arguments.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v8 & 1) != 0 )
        v24.resumeFunction.functor = *(boost::detail::function::function_buffer *)&arguments.pn.pi_->use_count_;
      else
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFFELL))(
          &arguments.pn.pi_->use_count_,
          &v24.resumeFunction.functor,
          0);
    }
    v24.errorFunction.vtable = 0;
    v13 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v24.errorFunction.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v13 & 1) != 0 )
        v24.errorFunction.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v13
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v24.errorFunction.functor,
          0);
    }
    begin = this->queue.c.__map_.__begin_;
    end = this->queue.c.__map_.__end_;
    v16 = (char *)(51 * (end - begin) - 1);
    if ( end == begin )
      v16 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
    v17 = this->queue.c.__start_ + this->queue.c.__size_.__value_;
    if ( v16 == (char *)v17 )
    {
      std::deque<RBX::BindableFunction::Invocation>::__add_back_capacity(&this->queue.c);
      begin = this->queue.c.__map_.__begin_;
      end = this->queue.c.__map_.__end_;
      v17 = this->queue.c.__size_.__value_ + this->queue.c.__start_;
    }
    if ( end == begin )
      v18 = 0;
    else
      v18 = &begin[v17 / 0x33][v17 % 0x33];
    RBX::BindableFunction::Invocation::Invocation(v18, &v24);
    ++this->queue.c.__size_.__value_;
    RBX::BindableFunction::Invocation::~Invocation(&v24);
  }
}


// Address: 0x14977b0 | Name: _ZN3RBX16BindableFunction12processQueueERKN5boost8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEENS2_IFvS7_EEENS2_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEEEEE
void __fastcall RBX::BindableFunction::processQueue(
        RBX::BindableFunction *this,
        const RBX::BindableFunction::OnInvokeCallback *oldValue)
{
  __m128i v2; // xmm0
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v4)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::function::vtable_base *a0; // [rsp+8h] [rbp-D0h] BYREF
  __m128i v7; // [rsp+10h] [rbp-C8h] BYREF
  void *obj_ptr; // [rsp+20h] [rbp-B8h]
  boost::shared_ptr<const RBX::Reflection::Tuple> arguments; // [rsp+28h] [rbp-B0h] BYREF
  boost::function1<void,std::string >_0 v10; // [rsp+38h] [rbp-A0h] BYREF
  RBX::BindableFunction::Invocation v11; // [rsp+58h] [rbp-80h] BYREF

  if ( this->onInvoke.vtable && this->queue.c.__size_.__value_ )
  {
    do
    {
      RBX::BindableFunction::Invocation::Invocation(
        &v11,
        &this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x33][this->queue.c.__start_ % 0x33]);
      RBX::BindableFunction::Invocation::~Invocation(&this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x33][this->queue.c.__start_ % 0x33]);
      v2 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->queue.c.__start_), (__m128i)xmmword_3E67C0);
      *(__m128i *)&this->queue.c.__start_ = v2;
      if ( v2.m128i_i64[0] >= 0x66uLL )
      {
        operator delete(*(void **)this->queue.c.__map_.__begin_);
        ++this->queue.c.__map_.__begin_;
        this->queue.c.__start_ -= 51LL;
      }
      arguments = v11.arguments;
      if ( v11.arguments.pn.pi_ )
        _InterlockedAdd(&v11.arguments.pn.pi_->use_count_, 1u);
      a0 = 0;
      if ( v11.resumeFunction.vtable )
      {
        a0 = v11.resumeFunction.vtable;
        if ( ((__int64)v11.resumeFunction.vtable & 1) != 0 )
        {
          obj_ptr = v11.resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
          v7 = _mm_loadu_si128((const __m128i *)&v11.resumeFunction.functor);
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, __m128i *, _QWORD))((unsigned __int64)v11.resumeFunction.vtable
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
            &v11.resumeFunction.functor,
            &v7,
            0);
        }
      }
      v10.vtable = 0;
      if ( v11.errorFunction.vtable )
      {
        v10.vtable = v11.errorFunction.vtable;
        if ( ((__int64)v11.errorFunction.vtable & 1) != 0 )
        {
          v10.functor.bound_memfunc_ptr.obj_ptr = v11.errorFunction.functor.bound_memfunc_ptr.obj_ptr;
          *(__m128i *)&v10.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&v11.errorFunction.functor);
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v11.errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL))(
            &v11.errorFunction.functor,
            &v10.functor,
            0);
        }
      }
      boost::function3<void,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
        &this->onInvoke,
        (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&a0, &arguments),
        &v10);
      if ( v10.vtable )
      {
        if ( ((__int64)v10.vtable & 1) == 0 )
        {
          v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v3 )
            v3(&v10.functor, &v10.functor, 2);
        }
        v10.vtable = 0;
      }
      if ( a0 )
      {
        if ( ((unsigned __int8)a0 & 1) == 0 )
        {
          v4 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)a0 & 0xFFFFFFFFFFFFFFFELL);
          if ( v4 )
            v4(&v7, &v7, 2);
        }
        a0 = 0;
      }
      pi = arguments.pn.pi_;
      if ( arguments.pn.pi_ && !_InterlockedSub(&arguments.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      RBX::BindableFunction::Invocation::~Invocation(&v11);
    }
    while ( this->queue.c.__size_.__value_ );
  }
}


// Address: 0x1497b40 | Name: _ZN3RBX13BindableEvent4fireEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::BindableEvent::fire(
        RBX::BindableEvent *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  rbx::signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *p_event; // rdi
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+8h] [rbp-20h] BYREF

  p_event = &this->event;
  args.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arguments.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)arguments.px + 1);
  args.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()(
    p_event,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__((unsigned __int64)arguments.pn.pi_, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1497bf0 | Name: _ZNK3RBX16BindableFunction12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::BindableFunction::askSetParent(const RBX::BindableFunction *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1497c00 | Name: _ZNK3RBX13BindableEvent12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::BindableEvent::askSetParent(const RBX::BindableEvent *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1497c10 | Name: _Z22Class_getDescriptorPtrPN3RBX13BindableEventE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BindableEvent *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A22788;
  if ( !qword_2A22788 )
  {
    if ( !(_BYTE)byte_2A22AD0 )
    {
      if ( __cxa_guard_acquire(&byte_2A22AD0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A22790,
          v2,
          "BindableEvent",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A22AC8._vptr$ICreator = (int (**)(void))&off_28B90C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A22798, &stru_2A22AC8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BindableEvent,true>::~ClassRegistrar,
          &unk_2A22790,
          &dso_handle);
        __cxa_guard_release(&byte_2A22AD0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A22790;
    qword_2A22788 = (RBX::Reflection::ClassDescriptor *)&unk_2A22790;
  }
  return result;
}


// Address: 0x1497d60 | Name: _Z16Class_getNamePtrPN3RBX13BindableEventE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BindableEvent *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A22AD8;
  if ( !qword_2A22AD8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A22AD8 = (RBX::BindableEvent *)result;
  }
  return result;
}


// Address: 0x1497d90 | Name: _Z22Class_getDescriptorPtrPN3RBX16BindableFunctionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BindableFunction *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A22AE8;
  if ( !qword_2A22AE8 )
  {
    if ( !(_BYTE)byte_2A22E30 )
    {
      if ( __cxa_guard_acquire(&byte_2A22E30) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A22AF0,
          v2,
          "BindableFunction",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A22E28._vptr$ICreator = (int (**)(void))&off_28B9298;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A22AF8, &stru_2A22E28);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BindableFunction,true>::~ClassRegistrar,
          &unk_2A22AF0,
          &dso_handle);
        __cxa_guard_release(&byte_2A22E30);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A22AF0;
    qword_2A22AE8 = (RBX::Reflection::ClassDescriptor *)&unk_2A22AF0;
  }
  return result;
}


// Address: 0x1497ee0 | Name: _Z16Class_getNamePtrPN3RBX16BindableFunctionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BindableFunction *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A22E38;
  if ( !qword_2A22E38 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A22E38 = (RBX::BindableFunction *)result;
  }
  return result;
}


// Address: 0x149d2d0 | Name: _GLOBAL__sub_I_Bindable.cpp
void __cdecl GLOBAL__sub_I_Bindable_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Name *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  __int64 v3; // r9
  unsigned __int64 v4; // [rsp+10h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v5; // 0:cl.1,8:r8.8

  qword_2A22678 = (__int64)boost::system::generic_category();
  qword_2A22680 = (__int64)boost::system::generic_category();
  qword_2A22688 = (__int64)boost::system::system_category();
  LOBYTE(v4) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BindableFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *)&unk_2A22690,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BindableFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1>::YieldFunctionPtr)RBX::BindableFunction::invoke,
    0,
    "Invoke",
    (RBX::Security::Permissions)"arguments",
    (RBX::Reflection::Descriptor::Attributes)v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundYieldFuncDesc,
    &unk_2A22690,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::BindableFunction *)RBX::Reflection::BoundYieldFuncDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundYieldFuncDesc);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
    (RBX::Reflection::AsyncCallbackDescriptor *)&qword_285C540,
    DescriptorPtr,
    "OnInvoke",
    v5,
    RBX::Security::Permissions::None);
  qword_285C540 = &off_28B9468;
  xmmword_285C5A8 = (__int128)_mm_unpacklo_epi64(
                                _mm_load_si128((const __m128i *)&xmmword_3E7A60),
                                (__m128i)(unsigned __int64)RBX::BindableFunction::processQueue);
  qword_285C5B8 = 0;
  qword_285C580[0] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  v1 = RBX::Name::declare("arguments");
  v2 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)qword_285C580, v1, v2);
  __cxa_atexit((void (*)(void *))RBX::Reflection::CallbackDescriptor::~CallbackDescriptor, &qword_285C540, &dso_handle);
  LOBYTE(v4) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::BindableEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BindableEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *)&unk_2A22708,
    RBX::BindableEvent::fire,
    0,
    "Fire",
    (RBX::Security::Permissions)"arguments",
    (RBX::Reflection::Descriptor::Attributes)v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BindableEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundFuncDesc,
    &unk_2A22708,
    &dso_handle);
  LOBYTE(v4) = 0;
  RBX::Reflection::EventDesc<RBX::BindableEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::BindableEvent::*>::EventDesc(
    (RBX::BindableEvent *)&unk_285C5C0,
    (rbx::signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&inputbuff.encodingTable[5].bitLength,
    "Event",
    "arguments",
    RBX::Security::Permissions::None,
    v3,
    (RBX::Reflection::Descriptor::Attributes)v4);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285C5C0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


