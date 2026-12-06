// Address: 0x1551a00 | Name: _ZN3RBX11CustomEvent14removeReceiverEPNS_19CustomEventReceiverE
void __fastcall RBX::CustomEvent::removeReceiver(RBX::CustomEvent *this, RBX::CustomEventReceiver *receiver)
{
  unsigned int v2; // r14d
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer next; // rbp
  __int64 v4; // rcx
  _QWORD *p_prev; // r12
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  signed __int32 v9; // ett
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v10; // rbx
  __int64 v11; // rax
  volatile signed __int32 *v12; // rdi
  boost::shared_ptr<RBX::CustomEventReceiver> v13; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v15; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-48h] BYREF
  RBX::CustomEvent *v17; // [rsp+20h] [rbp-38h]

  next = this->receivers.__end_.__next_;
  if ( &this->receivers != (RBX::CustomEvent::ReceiverList *)next )
  {
    v17 = this;
    v4 = 0;
    p_prev = 0;
    do
    {
      v6 = (volatile signed __int32 *)next[1].__next_;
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
            if ( (RBX::CustomEventReceiver *)next[1].__prev_ == receiver )
              p_prev = &next->__prev_;
            LOBYTE(v2) = 1;
            if ( (RBX::CustomEventReceiver *)next[1].__prev_ != receiver )
              v2 = v4;
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::CustomEventReceiver *, __int64, __int64))(*(_QWORD *)v6 + 16LL))(
                v6,
                receiver,
                v8,
                v4);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
            goto LABEL_17;
          }
        }
      }
      LOBYTE(v2) = 1;
      if ( receiver )
        v2 = v4;
      else
        p_prev = &next->__prev_;
LABEL_17:
      if ( (v2 & 1) != 0 )
        break;
      next = next->__next_;
      v4 = v2;
    }
    while ( &this->receivers != (RBX::CustomEvent::ReceiverList *)next );
    v10 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v17;
    if ( (v2 & 1) != 0 )
    {
      v11 = *p_prev;
      *(_QWORD *)(v11 + 8) = p_prev[1];
      *(_QWORD *)p_prev[1] = v11;
      --v10[18].head.px;
      v12 = (volatile signed __int32 *)p_prev[3];
      if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      operator delete(p_prev);
      v13 = RBX::shared_from<RBX::CustomEventReceiver>(receiver);
      args = v15;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        v10 + 21,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v13.pn.pi_, &args));
      pi = args.pn.pi_;
      if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1551c20 | Name: _ZN3RBX11CustomEvent11addReceiverEPNS_19CustomEventReceiverE
void __fastcall RBX::CustomEvent::addReceiver(RBX::CustomEvent *this, RBX::CustomEventReceiver *receiver)
{
  unsigned int v2; // ebp
  RBX::CustomEvent::ReceiverList *p_receivers; // r12
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer next; // r13
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  signed __int32 v9; // ett
  boost::shared_ptr<RBX::Instance> *v10; // rax
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer prev; // rcx
  boost::shared_ptr<RBX::CustomEventReceiver> v12; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v14; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-48h] BYREF

  p_receivers = &this->receivers;
  next = this->receivers.__end_.__next_;
  if ( &this->receivers == (RBX::CustomEvent::ReceiverList *)next )
    goto LABEL_17;
  v5 = 0;
  do
  {
    v6 = (volatile signed __int32 *)next[1].__next_;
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
          LOBYTE(v2) = 1;
          if ( (RBX::CustomEventReceiver *)next[1].__prev_ != receiver )
            v2 = v5;
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::CustomEventReceiver *, __int64, __int64))(*(_QWORD *)v6 + 16LL))(
              v6,
              receiver,
              v8,
              v5);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          goto LABEL_14;
        }
      }
    }
    LOBYTE(v2) = 1;
    if ( receiver )
      v2 = v5;
LABEL_14:
    if ( (v2 & 1) != 0 )
      break;
    next = next->__next_;
    v5 = v2;
  }
  while ( p_receivers != (RBX::CustomEvent::ReceiverList *)next );
  if ( (v2 & 1) == 0 )
  {
LABEL_17:
    RBX::shared_from<RBX::CustomEventReceiver>(receiver);
    if ( v14.pn.pi_ )
      _InterlockedAdd(&v14.pn.pi_->weak_count_, 1u);
    v10 = (boost::shared_ptr<RBX::Instance> *)operator new(0x20u);
    v10[1] = v14;
    v10->pn.pi_ = (boost::detail::sp_counted_base *)p_receivers;
    prev = this->receivers.__end_.__prev_;
    v10->px = (boost::shared_ptr<RBX::Instance>::element_type *)prev;
    prev->__next_ = (std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer)v10;
    this->receivers.__end_.__prev_ = (std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer)v10;
    ++this->receivers.__size_alloc_.__value_;
    if ( v14.pn.pi_ )
    {
      if ( !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)())v14.pn.pi_->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&v14.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)())v14.pn.pi_->_vptr$sp_counted_base + 3))();
      }
    }
    v12 = RBX::shared_from<RBX::CustomEventReceiver>(receiver);
    args = v14;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      &this->receiverConnected,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v12.pn.pi_, &args));
    pi = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1553690 | Name: _ZNK3RBX11CustomEvent24getPersistedCurrentValueEv
float __fastcall RBX::CustomEvent::getPersistedCurrentValue(const RBX::CustomEvent *this)
{
  return this->currentValue;
}


// Address: 0x15536a0 | Name: _ZN3RBX11CustomEvent24setPersistedCurrentValueEf
void __fastcall RBX::CustomEvent::setPersistedCurrentValue(RBX::CustomEvent *this, float a2, float newValue)
{
  this->currentValue = fminf(1.0, fmaxf(0.0, a2));
}


// Address: 0x15536c0 | Name: _ZN3RBX11CustomEvent15setCurrentValueEf
void __fastcall RBX::CustomEvent::setCurrentValue(RBX::CustomEvent *this, float a2, float newValue)
{
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *i; // r12
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer v5; // rax
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *next; // r14
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer v7; // rdx
  volatile signed __int32 *prev; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  unsigned __int64 value; // rdi
  double v12; // xmm1_8
  float currentValue; // xmm0_4
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *v14; // rbx
  volatile signed __int32 *v15; // rdi
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> v16[2]; // [rsp+0h] [rbp-38h] BYREF

  this->currentValue = fminf(1.0, fmaxf(0.0, a2));
  RBX::Instance::raisePropertyChanged(this, &stru_2A2B488);
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>>::list(v16, &this->receivers);
  for ( i = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)v16[0].__end_.__next_;
        v16 != i;
        i = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)i->__end_.__next_ )
  {
    prev = (volatile signed __int32 *)i[1].__end_.__prev_;
    if ( prev )
    {
      v9 = *((_DWORD *)prev + 2);
      while ( v9 )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(prev + 2, v9 + 1, v9);
        if ( v10 == v9 )
        {
          value = i->__size_alloc_.__value_;
          if ( value )
          {
            *(_QWORD *)&v12 = *(unsigned int *)(value + 152);
            currentValue = this->currentValue;
            if ( *(float *)&v12 != currentValue )
              rbx::signal<void ()(float)>::operator()((rbx::signal<void (float)> *)(value + 160), currentValue, v12);
          }
          if ( !_InterlockedSub(prev + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)prev + 16LL))(prev);
            if ( !_InterlockedSub(prev + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)prev + 24LL))(prev);
          }
          break;
        }
      }
    }
  }
  if ( v16[0].__size_alloc_.__value_ )
  {
    v5 = v16[0].__end_.__prev_;
    next = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)v16[0].__end_.__next_;
    v7 = v16[0].__end_.__next_->__prev_;
    v7->__next_ = v16[0].__end_.__prev_->__next_;
    v5->__next_->__prev_ = v7;
    v16[0].__size_alloc_.__value_ = 0;
    while ( next != v16 )
    {
      v14 = next;
      next = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)next->__end_.__next_;
      v15 = (volatile signed __int32 *)v14[1].__end_.__prev_;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
      operator delete(v14);
    }
  }
}


// Address: 0x15538f0 | Name: _ZN3RBX11CustomEvent20getAttachedReceiversEv
_OWORD *__fastcall RBX::CustomEvent::getAttachedReceivers(_OWORD *a1, RBX::CustomEvent *this)
{
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v3; // rax
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer next; // rbp
  RBX::CustomEvent::ReceiverList *i; // r15
  boost::detail::sp_counted_base *v6; // rbx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer prev; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *v10; // rdi
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer *v11; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v13; // r13
  boost::shared_ptr<RBX::Instance> v15; // [rsp+0h] [rbp-58h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>> *v16[2]; // [rsp+10h] [rbp-48h]

  v3 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  next = this->receivers.__end_.__next_;
  for ( i = &this->receivers; i != (RBX::CustomEvent::ReceiverList *)next; next = next->__next_ )
  {
    v6 = (boost::detail::sp_counted_base *)next[1].__next_;
    if ( v6 )
    {
      use_count = v6->use_count_;
      while ( use_count )
      {
        v8 = use_count;
        use_count = _InterlockedCompareExchange(&v6->use_count_, use_count + 1, use_count);
        if ( v8 == use_count )
        {
          prev = next[1].__prev_;
          if ( prev )
          {
            v10 = v16[0];
            v15.px = (boost::shared_ptr<RBX::Instance>::element_type *)next[1].__prev_;
            v15.pn.pi_ = v6;
            _InterlockedAdd(&v6->use_count_, 1u);
            v11 = (std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer *)*((_QWORD *)v10 + 1);
            if ( (unsigned __int64)v11 >= *((_QWORD *)v10 + 2) )
            {
              this = (RBX::CustomEvent *)&v15;
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                v10,
                &v15);
            }
            else
            {
              *v11 = prev;
              v11[1] = 0;
              pi = v15.pn.pi_;
              v15.pn.pi_ = 0;
              v11[1] = (std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer)pi;
              v15.px = 0;
              *((_QWORD *)v10 + 1) = v11 + 2;
            }
            v13 = v15.pn.pi_;
            if ( v15.pn.pi_ )
            {
              if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::CustomEvent *, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
                 + 2))(
                  v13,
                  this,
                  v3.pn.pi_);
                if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
              }
            }
          }
          if ( !_InterlockedSub(&v6->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::CustomEvent *, boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base
             + 2))(
              v6,
              this,
              v3.pn.pi_);
            if ( !_InterlockedSub(&v6->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
          }
          break;
        }
      }
    }
  }
  *a1 = *(_OWORD *)v16;
  return a1;
}


// Address: 0x1553b50 | Name: _ZN3RBX11CustomEventD2Ev
void __fastcall RBX::CustomEvent::~CustomEvent(RBX::CustomEvent *this)
{
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer prev; // rax
  RBX::CustomEvent *next; // r12
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *> *v4; // rdx
  RBX::CustomEvent *v5; // rbx
  volatile signed __int32 *descriptor; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28C2470;
  rbx::signals::signal_base::~signal_base(&this->receiverDisconnected);
  rbx::signals::signal_base::~signal_base(&this->receiverConnected);
  if ( this->receivers.__size_alloc_.__value_ )
  {
    prev = this->receivers.__end_.__prev_;
    next = (RBX::CustomEvent *)this->receivers.__end_.__next_;
    v4 = (std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *> *)next->_vptr$EventSource;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->receivers.__size_alloc_.__value_ = 0;
    while ( next != (RBX::CustomEvent *)&this->receivers )
    {
      v5 = next;
      next = (RBX::CustomEvent *)next->weak_this_.px;
      descriptor = (volatile signed __int32 *)v5->descriptor;
      if ( descriptor && !_InterlockedSub(descriptor + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)descriptor + 24LL))(descriptor);
      operator delete(v5);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1553c20 | Name: _ZN3RBX11CustomEventD0Ev
void __fastcall RBX::CustomEvent::~CustomEvent(RBX::CustomEvent *this)
{
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer prev; // rax
  RBX::CustomEvent *next; // r12
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *> *v4; // rdx
  RBX::CustomEvent *v5; // rbx
  volatile signed __int32 *descriptor; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28C2470;
  rbx::signals::signal_base::~signal_base(&this->receiverDisconnected);
  rbx::signals::signal_base::~signal_base(&this->receiverConnected);
  if ( this->receivers.__size_alloc_.__value_ )
  {
    prev = this->receivers.__end_.__prev_;
    next = (RBX::CustomEvent *)this->receivers.__end_.__next_;
    v4 = (std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *> *)next->_vptr$EventSource;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->receivers.__size_alloc_.__value_ = 0;
    while ( next != (RBX::CustomEvent *)&this->receivers )
    {
      v5 = next;
      next = (RBX::CustomEvent *)next->weak_this_.px;
      descriptor = (volatile signed __int32 *)v5->descriptor;
      if ( descriptor && !_InterlockedSub(descriptor + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)descriptor + 24LL))(descriptor);
      operator delete(v5);
    }
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1553d20 | Name: _ZN3RBX11CustomEvent17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::CustomEvent::onServiceProvider(
        RBX::CustomEvent *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CollectionService *v4; // rbx
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *next; // rbx
  RBX::CollectionService *v8; // rbx
  unsigned __int64 v9; // rdx
  boost::detail::sp_counted_base *v10; // rbx
  volatile signed __int32 *v11; // rbx
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *i; // r14
  volatile signed __int32 *prev; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  RBX::CustomEventReceiver *value; // rdi
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer v17; // rax
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *v18; // r14
  std::__list_node_base<boost::weak_ptr<RBX::CustomEventReceiver>,void *>::__link_pointer v19; // rdx
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *v20; // rbx
  volatile signed __int32 *v21; // rdi
  std::list<boost::weak_ptr<RBX::CustomEventReceiver>> ptr; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> end; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+30h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::CollectionService>(oldProvider);
    RBX::shared_from<RBX::CustomEvent>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&ptr, this);
    instance = (boost::shared_ptr<RBX::Instance>)ptr.__end_;
    ptr.__end_ = 0;
    RBX::CollectionService::removeInstance(v4, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &instance));
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    next = (volatile signed __int32 *)ptr.__end_.__next_;
    if ( ptr.__end_.__next_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&ptr.__end_.__next_->__next_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)next + 16LL))(next);
        if ( !_InterlockedSub(next + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)next + 24LL))(next);
      }
    }
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v8 = RBX::ServiceProvider::create<RBX::CollectionService>(newProvider);
    RBX::shared_from<RBX::CustomEvent>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&ptr, this);
    end = (boost::shared_ptr<RBX::Instance>)ptr.__end_;
    ptr.__end_ = 0;
    RBX::CollectionService::addInstance(v8, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v9, &end));
    v10 = end.pn.pi_;
    if ( end.pn.pi_ )
    {
      if ( !_InterlockedSub(&end.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    v11 = (volatile signed __int32 *)ptr.__end_.__next_;
    if ( ptr.__end_.__next_ && !_InterlockedSub((volatile signed __int32 *)&ptr.__end_.__next_->__next_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  else
  {
    std::list<boost::weak_ptr<RBX::CustomEventReceiver>>::list(&ptr, &this->receivers);
    for ( i = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)ptr.__end_.__next_;
          &ptr != i;
          i = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)i->__end_.__next_ )
    {
      prev = (volatile signed __int32 *)i[1].__end_.__prev_;
      if ( prev )
      {
        v14 = *((_DWORD *)prev + 2);
        while ( v14 )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange(prev + 2, v14 + 1, v14);
          if ( v15 == v14 )
          {
            value = (RBX::CustomEventReceiver *)i->__size_alloc_.__value_;
            if ( value )
              RBX::CustomEventReceiver::setSource(value, 0);
            if ( !_InterlockedSub(prev + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)prev + 16LL))(prev);
              if ( !_InterlockedSub(prev + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)prev + 24LL))(prev);
            }
            break;
          }
        }
      }
    }
    if ( ptr.__size_alloc_.__value_ )
    {
      v17 = ptr.__end_.__prev_;
      v18 = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)ptr.__end_.__next_;
      v19 = ptr.__end_.__next_->__prev_;
      v19->__next_ = ptr.__end_.__prev_->__next_;
      v17->__next_->__prev_ = v19;
      ptr.__size_alloc_.__value_ = 0;
      while ( v18 != &ptr )
      {
        v20 = v18;
        v18 = (std::list<boost::weak_ptr<RBX::CustomEventReceiver>> *)v18->__end_.__next_;
        v21 = (volatile signed __int32 *)v20[1].__end_.__prev_;
        if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        operator delete(v20);
      }
    }
  }
}


// Address: 0x1554120 | Name: _ZNK3RBX11CustomEvent14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::CustomEvent::askForbidChild(const RBX::CustomEvent *this, const RBX::Instance *instance)
{
  return 1;
}


