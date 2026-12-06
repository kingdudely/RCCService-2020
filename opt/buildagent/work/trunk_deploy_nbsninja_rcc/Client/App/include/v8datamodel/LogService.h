// Address: 0x1878ee0 | Name: _ZN3RBX10LogServiceD2Ev
void __fastcall RBX::LogService::~LogService(RBX::LogService *this)
{
  std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer next; // rdi
  std::__hash_node_base<std::__hash_node<long,void *> *> *v3; // rbx
  std::__hash_node_base<std::__hash_node<long,void *> *> **value; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v6; // rdi
  rbx::signals::slot_base *v7; // rdi
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer prev; // rax
  RBX::LogService *px; // r12
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *v10; // rdx
  RBX::LogService *v11; // rbx
  volatile signed __int32 *descriptor; // rdi
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::pointer m_first; // rax
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::size_type v14; // r15
  volatile signed __int32 *pi; // rbx
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::pointer m_buff; // rdi
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer v17; // rax
  RBX::LogService *v18; // r12
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *v19; // rdx
  RBX::LogService *v20; // rbx
  volatile signed __int32 *v21; // rdi
  boost::detail::sp_counted_base *v22; // rdi
  rbx::signals::slot_base *v23; // rdi
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::pointer v24; // rbx
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::size_type v25; // r15
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::pointer v26; // rdi
  rbx::signals::slot_base *v27; // rdi
  rbx::signals::slot_base *v28; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28FD560;
  next = this->httpResultApprovedUsers.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v3 = next->__next_;
      operator delete(next);
      next = v3;
    }
    while ( v3 );
  }
  value = this->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_;
  this->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  rbx::signals::connection::disconnect(&this->listenForOnHttpResultApproved.con);
  p = this->listenForOnHttpResultApproved.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->listenForRequestHttpResultApprovedConnection.con);
  v6 = this->listenForRequestHttpResultApprovedConnection.con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  rbx::signals::connection::disconnect(&this->listenForServerHttpResultConnection.con);
  v7 = this->listenForServerHttpResultConnection.con.weak_slot.p_;
  if ( v7 && !_InterlockedSub(&v7->weak.v, 1u) )
    operator delete(v7);
  if ( this->playersReceivingServerHttpResult.__size_alloc_.__value_ )
  {
    prev = this->playersReceivingServerHttpResult.__end_.__prev_;
    px = (RBX::LogService *)this->playersReceivingServerHttpResult.__end_.__next_;
    v10 = (std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *)px->_vptr$EventSource;
    v10->__next_ = prev->__next_;
    prev->__next_->__prev_ = v10;
    this->playersReceivingServerHttpResult.__size_alloc_.__value_ = 0;
    while ( px != (RBX::LogService *)&this->playersReceivingServerHttpResult )
    {
      v11 = px;
      px = (RBX::LogService *)px->weak_this_.px;
      descriptor = (volatile signed __int32 *)v11->descriptor;
      if ( descriptor && !_InterlockedSub(descriptor + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)descriptor + 24LL))(descriptor);
      operator delete(v11);
    }
  }
  if ( this->httpResultHistory.m_size )
  {
    m_first = this->httpResultHistory.m_first;
    v14 = 0;
    do
    {
      while ( 1 )
      {
        pi = (volatile signed __int32 *)m_first->pn.pi_;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
        ++v14;
        m_first = this->httpResultHistory.m_first + 1;
        this->httpResultHistory.m_first = m_first;
        if ( m_first == this->httpResultHistory.m_end )
          break;
        if ( v14 >= this->httpResultHistory.m_size )
          goto LABEL_31;
      }
      m_first = this->httpResultHistory.m_buff;
      this->httpResultHistory.m_first = m_first;
    }
    while ( v14 < this->httpResultHistory.m_size );
  }
LABEL_31:
  m_buff = this->httpResultHistory.m_buff;
  if ( m_buff )
    operator delete(m_buff);
  if ( this->playersReceivingServerLogs.__size_alloc_.__value_ )
  {
    v17 = this->playersReceivingServerLogs.__end_.__prev_;
    v18 = (RBX::LogService *)this->playersReceivingServerLogs.__end_.__next_;
    v19 = (std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *)v18->_vptr$EventSource;
    v19->__next_ = v17->__next_;
    v17->__next_->__prev_ = v19;
    this->playersReceivingServerLogs.__size_alloc_.__value_ = 0;
    while ( v18 != (RBX::LogService *)&this->playersReceivingServerLogs )
    {
      v20 = v18;
      v18 = (RBX::LogService *)v18->weak_this_.px;
      v21 = (volatile signed __int32 *)v20->descriptor;
      if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      operator delete(v20);
    }
  }
  v22 = this->playerReceivingServerLogs.pn.pi_;
  if ( v22 && !_InterlockedSub(&v22->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
  rbx::signals::connection::disconnect(&this->listenForServerLogRequestConnection.con);
  v23 = this->listenForServerLogRequestConnection.con.weak_slot.p_;
  if ( v23 && !_InterlockedSub(&v23->weak.v, 1u) )
    operator delete(v23);
  if ( this->logHistory.m_size )
  {
    v24 = this->logHistory.m_first;
    v25 = 0;
    do
    {
      while ( 1 )
      {
        if ( (*((_BYTE *)v24 + 32) & 1) != 0 )
          operator delete(*((void **)v24 + 6));
        if ( (*((_BYTE *)v24 + 8) & 1) != 0 )
          operator delete(*((void **)v24 + 3));
        ++v25;
        v24 = (boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::pointer)((char *)this->logHistory.m_first + 64);
        this->logHistory.m_first = v24;
        if ( v24 == this->logHistory.m_end )
          break;
        if ( v25 >= this->logHistory.m_size )
          goto LABEL_56;
      }
      v24 = this->logHistory.m_buff;
      this->logHistory.m_first = v24;
    }
    while ( v25 < this->logHistory.m_size );
  }
LABEL_56:
  v26 = this->logHistory.m_buff;
  if ( v26 )
    operator delete(v26);
  rbx::signals::connection::disconnect(&this->httpResultConnection.con);
  v27 = this->httpResultConnection.con.weak_slot.p_;
  if ( v27 && !_InterlockedSub(&v27->weak.v, 1u) )
    operator delete(v27);
  rbx::signals::connection::disconnect(&this->messageOutConnection.con);
  v28 = this->messageOutConnection.con.weak_slot.p_;
  if ( v28 && !_InterlockedSub(&v28->weak.v, 1u) )
    operator delete(v28);
  rbx::signals::signal_base::~signal_base(&this->httpResultApprovedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->httpResultApprovedSignal);
  rbx::signals::signal_base::~signal_base(&this->requestHttpResultApprovedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->requestHttpResultApprovedSignal);
  rbx::signals::signal_base::~signal_base(&this->serverHttpResultSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->serverHttpResultSignal);
  rbx::signals::signal_base::~signal_base(&this->requestServerHttpResultSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->requestServerHttpResultSignal);
  rbx::signals::signal_base::~signal_base(&this->requestScriptExecutionSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->requestScriptExecutionSignal);
  rbx::signals::signal_base::~signal_base(&this->serverOutputMessageSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->serverOutputMessageSignal);
  rbx::signals::signal_base::~signal_base(&this->requestServerOutputSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->requestServerOutputSignal);
  rbx::signals::signal_base::~signal_base(&this->outputHttpResultSignal);
  rbx::signals::signal_base::~signal_base(&this->outputMessageSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1879380 | Name: _ZN3RBX10LogServiceD0Ev
void __fastcall RBX::LogService::~LogService(RBX::LogService *this)
{
  RBX::LogService::~LogService(this);
  operator delete(this);
}


