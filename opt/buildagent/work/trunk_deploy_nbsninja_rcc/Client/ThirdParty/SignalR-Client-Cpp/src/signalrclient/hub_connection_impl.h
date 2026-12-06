// Address: 0x2553ac0 | Name: _ZN7signalr19hub_connection_implD2Ev
void __fastcall signalr::hub_connection_impl::~hub_connection_impl(signalr::hub_connection_impl *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *v3; // r12
  volatile signed __int64 *v4; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> **value; // rdi
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v7; // rbx
  std::__shared_weak_count *v8; // rdi

  next = this->m_proxies.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    while ( 1 )
    {
      v3 = next->__next_;
      v4 = (volatile signed __int64 *)next[6].__next_;
      if ( v4 )
      {
        if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          break;
      }
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        goto LABEL_8;
LABEL_9:
      operator delete(next);
      next = v3;
      if ( !v3 )
        goto LABEL_10;
    }
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    if ( ((__int64)next[2].__next_ & 1) == 0 )
      goto LABEL_9;
LABEL_8:
    operator delete(next[4].__next_);
    goto LABEL_9;
  }
LABEL_10:
  value = this->m_proxies.__table_.__bucket_list_.__ptr_.__value_;
  this->m_proxies.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  signalr::callback_manager::~callback_manager(&this->m_callback_manager);
  cntrl = (volatile signed __int64 *)this->m_logger.m_log_writer.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v7 = (volatile signed __int64 *)this->m_connection.__cntrl_;
  if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  v8 = this->__weak_this_.__cntrl_;
  if ( v8 )
    std::__shared_weak_count::__release_weak(v8);
}


