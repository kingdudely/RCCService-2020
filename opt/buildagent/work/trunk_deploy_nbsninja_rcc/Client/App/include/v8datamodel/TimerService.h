// Address: 0x1bd8f50 | Name: _ZN3RBX12TimerServiceD2Ev
void __fastcall RBX::TimerService::~TimerService(RBX::TimerService *this)
{
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer prev; // rax
  RBX::TimerService *next; // r12
  std::__list_node_base<RBX::TimerService::Item,void *> *v3; // rdx
  RBX::TimerService *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  void (__fastcall *v6)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64); // rax

  this->_vptr$EventSource = (int (**)(void))off_295F6D0;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_295F818;
  if ( this->items.__size_alloc_.__value_ )
  {
    prev = this->items.__end_.__prev_;
    next = (RBX::TimerService *)this->items.__end_.__next_;
    v3 = (std::__list_node_base<RBX::TimerService::Item,void *> *)next->_vptr$EventSource;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->items.__size_alloc_.__value_ = 0;
    while ( next != (RBX::TimerService *)&this->items )
    {
      v4 = next;
      next = (RBX::TimerService *)next->weak_this_.px;
      descriptor = v4->descriptor;
      if ( descriptor )
      {
        if ( ((unsigned __int8)descriptor & 1) == 0 )
        {
          v6 = *(void (__fastcall **)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64))((unsigned __int64)descriptor & 0xFFFFFFFFFFFFFFFELL);
          if ( v6 )
            v6(&v4->xmlId, &v4->xmlId, 2);
        }
      }
      operator delete(v4);
    }
  }
  RBX::HeartbeatInstance::~HeartbeatInstance(&this->RBX::HeartbeatInstance);
  RBX::Instance::~Instance(this);
}


// Address: 0x1bd9030 | Name: _ZN3RBX12TimerServiceD0Ev
void __fastcall RBX::TimerService::~TimerService(RBX::TimerService *this)
{
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer prev; // rax
  RBX::TimerService *next; // r12
  std::__list_node_base<RBX::TimerService::Item,void *> *v3; // rdx
  RBX::TimerService *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  void (__fastcall *v6)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64); // rax

  this->_vptr$EventSource = (int (**)(void))off_295F6D0;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_295F818;
  if ( this->items.__size_alloc_.__value_ )
  {
    prev = this->items.__end_.__prev_;
    next = (RBX::TimerService *)this->items.__end_.__next_;
    v3 = (std::__list_node_base<RBX::TimerService::Item,void *> *)next->_vptr$EventSource;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->items.__size_alloc_.__value_ = 0;
    while ( next != (RBX::TimerService *)&this->items )
    {
      v4 = next;
      next = (RBX::TimerService *)next->weak_this_.px;
      descriptor = v4->descriptor;
      if ( descriptor )
      {
        if ( ((unsigned __int8)descriptor & 1) == 0 )
        {
          v6 = *(void (__fastcall **)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64))((unsigned __int64)descriptor & 0xFFFFFFFFFFFFFFFELL);
          if ( v6 )
            v6(&v4->xmlId, &v4->xmlId, 2);
        }
      }
      operator delete(v4);
    }
  }
  RBX::HeartbeatInstance::~HeartbeatInstance(&this->RBX::HeartbeatInstance);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1bd9150 | Name: _ZN3RBX12TimerService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::TimerService::onServiceProvider(
        RBX::TimerService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(&this->RBX::HeartbeatInstance, oldProvider, newProvider);
}


// Address: 0x1bd9180 | Name: _ZThn136_N3RBX12TimerServiceD1Ev
void __fastcall `non-virtual thunk to'RBX::TimerService::~TimerService(RBX::TimerService *this)
{
  char *v1; // r14
  __int64 v2; // rax
  RBX::TimerService *px; // r13
  int (**v4)(void); // rdx
  RBX::TimerService *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  void (__fastcall *v7)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64); // rax

  v1 = (char *)this - 136;
  *((_QWORD *)this - 17) = off_295F6D0;
  this->_vptr$EventSource = (int (**)(void))&off_295F818;
  if ( this->registry.px )
  {
    v2 = *((_QWORD *)v1 + 20);
    px = (RBX::TimerService *)*((_QWORD *)v1 + 21);
    v4 = px->_vptr$EventSource;
    v4[1] = *(int (**)(void))(v2 + 8);
    **(_QWORD **)(v2 + 8) = v4;
    *((_QWORD *)v1 + 22) = 0;
    while ( px != (RBX::TimerService *)&this->descriptor )
    {
      v5 = px;
      px = (RBX::TimerService *)px->weak_this_.px;
      descriptor = v5->descriptor;
      if ( descriptor )
      {
        if ( ((unsigned __int8)descriptor & 1) == 0 )
        {
          v7 = *(void (__fastcall **)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64))((unsigned __int64)descriptor & 0xFFFFFFFFFFFFFFFELL);
          if ( v7 )
            v7(&v5->xmlId, &v5->xmlId, 2);
        }
      }
      operator delete(v5);
    }
  }
  RBX::HeartbeatInstance::~HeartbeatInstance((RBX::HeartbeatInstance *)this);
  RBX::Instance::~Instance((RBX::Instance *)v1);
}


// Address: 0x1bd9260 | Name: _ZThn136_N3RBX12TimerServiceD0Ev
void __fastcall `non-virtual thunk to'RBX::TimerService::~TimerService(RBX::TimerService *this)
{
  char *v1; // r14
  __int64 v2; // rax
  RBX::TimerService *px; // r13
  int (**v4)(void); // rdx
  RBX::TimerService *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  void (__fastcall *v7)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64); // rax

  v1 = (char *)this - 136;
  *((_QWORD *)this - 17) = off_295F6D0;
  this->_vptr$EventSource = (int (**)(void))&off_295F818;
  if ( this->registry.px )
  {
    v2 = *((_QWORD *)v1 + 20);
    px = (RBX::TimerService *)*((_QWORD *)v1 + 21);
    v4 = px->_vptr$EventSource;
    v4[1] = *(int (**)(void))(v2 + 8);
    **(_QWORD **)(v2 + 8) = v4;
    *((_QWORD *)v1 + 22) = 0;
    while ( px != (RBX::TimerService *)&this->descriptor )
    {
      v5 = px;
      px = (RBX::TimerService *)px->weak_this_.px;
      descriptor = v5->descriptor;
      if ( descriptor )
      {
        if ( ((unsigned __int8)descriptor & 1) == 0 )
        {
          v7 = *(void (__fastcall **)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64))((unsigned __int64)descriptor & 0xFFFFFFFFFFFFFFFELL);
          if ( v7 )
            v7(&v5->xmlId, &v5->xmlId, 2);
        }
      }
      operator delete(v5);
    }
  }
  RBX::HeartbeatInstance::~HeartbeatInstance((RBX::HeartbeatInstance *)this);
  RBX::Instance::~Instance((RBX::Instance *)v1);
  operator delete(v1);
}


