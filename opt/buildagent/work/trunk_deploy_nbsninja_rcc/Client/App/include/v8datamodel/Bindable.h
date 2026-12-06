// Address: 0x1498360 | Name: _ZN3RBX16BindableFunction10InvocationC2ERKS1_
void __fastcall RBX::BindableFunction::Invocation::Invocation(
        RBX::BindableFunction::Invocation *this,
        const RBX::BindableFunction::Invocation *a2)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v4; // rax

  this->arguments.px = a2->arguments.px;
  pi = a2->arguments.pn.pi_;
  this->arguments.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->resumeFunction.vtable = 0;
  vtable = a2->resumeFunction.vtable;
  if ( vtable )
  {
    this->resumeFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      this->resumeFunction.functor = a2->resumeFunction.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &a2->resumeFunction.functor,
        &this->resumeFunction.functor,
        0);
  }
  this->errorFunction.vtable = 0;
  v4 = a2->errorFunction.vtable;
  if ( v4 )
  {
    this->errorFunction.vtable = v4;
    if ( ((unsigned __int8)v4 & 1) != 0 )
      this->errorFunction.functor = a2->errorFunction.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFELL))(
        &a2->errorFunction.functor,
        &this->errorFunction.functor,
        0);
  }
}


// Address: 0x1498480 | Name: _ZN3RBX16BindableFunction10InvocationD2Ev
void __fastcall RBX::BindableFunction::Invocation::~Invocation(RBX::BindableFunction::Invocation *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v3; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx

  vtable = this->errorFunction.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&this->errorFunction.functor, &this->errorFunction.functor, 2);
    }
    this->errorFunction.vtable = 0;
  }
  v3 = this->resumeFunction.vtable;
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&this->resumeFunction.functor, &this->resumeFunction.functor, 2);
    }
    this->resumeFunction.vtable = 0;
  }
  pi = this->arguments.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14987c0 | Name: _ZN3RBX16BindableFunctionD2Ev
void __fastcall RBX::BindableFunction::~BindableFunction(RBX::BindableFunction *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::BindableFunction::Queue *p_queue; // r14
  void **begin; // rbx
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer end; // r12
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer v6; // rcx
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer v7; // rax

  this->_vptr$EventSource = (int (**)(void))off_28B8D00;
  vtable = this->onInvoke.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&this->onInvoke.functor, &this->onInvoke.functor, 2);
    }
    this->onInvoke.vtable = 0;
  }
  p_queue = &this->queue;
  std::__deque_base<RBX::BindableFunction::Invocation>::clear(&this->queue.c);
  begin = (void **)this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer)begin );
    v6 = this->queue.c.__map_.__begin_;
    v7 = this->queue.c.__map_.__end_;
    if ( v7 != v6 )
      this->queue.c.__map_.__end_ = (std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer)((char *)v7 + (~((char *)(v7 - 1) - (char *)v6) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_queue->c.__map_.__first_ )
    operator delete(p_queue->c.__map_.__first_);
  RBX::Instance::~Instance(this);
}


// Address: 0x14988a0 | Name: _ZN3RBX16BindableFunctionD0Ev
void __fastcall RBX::BindableFunction::~BindableFunction(RBX::BindableFunction *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::BindableFunction::Queue *p_queue; // r14
  void **begin; // rbx
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer end; // r12
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer v6; // rcx
  std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer v7; // rax

  this->_vptr$EventSource = (int (**)(void))off_28B8D00;
  vtable = this->onInvoke.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&this->onInvoke.functor, &this->onInvoke.functor, 2);
    }
    this->onInvoke.vtable = 0;
  }
  p_queue = &this->queue;
  std::__deque_base<RBX::BindableFunction::Invocation>::clear(&this->queue.c);
  begin = (void **)this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer)begin );
    v6 = this->queue.c.__map_.__begin_;
    v7 = this->queue.c.__map_.__end_;
    if ( v7 != v6 )
      this->queue.c.__map_.__end_ = (std::__split_buffer<RBX::BindableFunction::Invocation *>::pointer)((char *)v7 + (~((char *)(v7 - 1) - (char *)v6) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_queue->c.__map_.__first_ )
    operator delete(p_queue->c.__map_.__first_);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x14989b0 | Name: _ZN3RBX13BindableEventD2Ev
void __fastcall RBX::BindableEvent::~BindableEvent(RBX::BindableEvent *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28B8E58;
  rbx::signals::signal_base::~signal_base(&this->event);
  RBX::Instance::~Instance(this);
}


// Address: 0x14989d0 | Name: _ZN3RBX13BindableEventD0Ev
void __fastcall RBX::BindableEvent::~BindableEvent(RBX::BindableEvent *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28B8E58;
  rbx::signals::signal_base::~signal_base(&this->event);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


