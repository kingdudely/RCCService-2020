// Address: 0x1a83240 | Name: _ZN3RBX18RequestDataInQueueC2Ej
void __fastcall RBX::RequestDataInQueue::RequestDataInQueue(RBX::RequestDataInQueue *this, unsigned int sizeOfQueues)
{
  RBX::CEvent *v2; // rbp

  *((_OWORD *)&this->mx.__m_.__align + 1) = 0;
  *(_OWORD *)&this->mx.__m_.__data.__lock = 0;
  this->boost::enable_shared_from_this<RBX::RequestDataInQueue> = 0;
  this->mx.__m_.__data.__list.__next = 0;
  v2 = (RBX::CEvent *)operator new(0x88u);
  RBX::CEvent::CEvent(v2, 0);
  boost::shared_ptr<RBX::CEvent>::shared_ptr<RBX::CEvent>(&this->waitEvent, v2);
  this->outstandingRequestCount = sizeOfQueues;
  this->timeUp = 0;
  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, "RequestDataInQueue constructor size: %i, ", (const void *)(int)sizeOfQueues);
}


// Address: 0x1a83330 | Name: _ZN3RBX18RequestDataInQueueD2Ev
void __fastcall RBX::RequestDataInQueue::~RequestDataInQueue(RBX::RequestDataInQueue *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rdi

  pi = this->waitEvent.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::mutex::~mutex(&this->mx);
  v2 = this->weak_this_.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x1a833a0 | Name: _ZN3RBX18RequestDataInQueue28forceExcuseThrottledRequestsERNSt3__14listINS_16DataStoreService11HttpRequestENS1_9allocatorIS4_EEEEPS3_
void __fastcall RBX::RequestDataInQueue::forceExcuseThrottledRequests(
        RBX::RequestDataInQueue *this,
        std::list<RBX::DataStoreService::HttpRequest> *queue,
        RBX::DataStoreService *dataStoreService)
{
  const void *value; // rdx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer next; // r14
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer p_end; // r15
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer prev; // rax
  boost::detail::sp_counted_base *pi; // rcx
  signed __int32 use_count; // eax
  signed __int32 v10; // ett
  boost::shared_ptr<RBX::RequestDataInQueue> v11; // rdx
  void *p_functor; // rsi
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v14; // rbp
  void (__fastcall *v15)(char *, char *, __int64); // rax
  volatile signed __int32 *v16; // rbp
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v17; // rax
  std::list<RBX::DataStoreService::HttpRequest> *v18; // rbp
  void (__fastcall *v19)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::RequestDataInQueue,std::string *,std::exception *,boost::function<void (std::string *,std::exception *)>,RBX::DataStoreService::HttpRequest::RequestType>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > > v20; // [rsp+0h] [rbp-E8h] BYREF
  boost::detail::function::vtable_base *vtable; // [rsp+48h] [rbp-A0h]
  boost::weak_ptr<RBX::RequestDataInQueue>::element_type *a1; // [rsp+50h] [rbp-98h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-90h]
  RBX::DataStoreService *v24; // [rsp+60h] [rbp-88h]
  RBX::DataStoreService::HttpRequest *v25; // [rsp+68h] [rbp-80h]
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::RequestDataInQueue,std::string *,std::exception *,boost::function<void (std::string *,std::exception *)>,RBX::DataStoreService::HttpRequest::RequestType>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > > v26; // [rsp+70h] [rbp-78h] BYREF

  v24 = dataStoreService;
  value = (const void *)queue->__size_alloc_.__value_;
  if ( value && byte_2A31998 )
    FLog::FastLog(byte_2A31998, "RequestDataInQueue::forceExcuseThrottledRequests, size: %i, ", value);
  next = queue->__end_.__next_;
  if ( queue != (std::list<RBX::DataStoreService::HttpRequest> *)next )
  {
    p_end = queue->__end_.__next_;
    do
    {
      *((_QWORD *)&v20.f_.f_ + 1) = 0;
      prev = next[6].__prev_;
      if ( prev )
      {
        *((_QWORD *)&v20.f_.f_ + 1) = next[6].__prev_;
        if ( ((unsigned __int8)prev & 1) != 0 )
        {
          v20.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)next[7].__next_;
          v20.l_.boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2> > = *(boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2> > *)((char *)next + 104);
        }
        else
        {
          (*(void (__fastcall **)(std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > *, _QWORD))((unsigned __int64)prev & 0xFFFFFFFFFFFFFFFELL))(
            &next[6].__next_,
            &v20.l_,
            0);
        }
      }
      pi = this->weak_this_.pn.pi_;
      v23 = (volatile signed __int32 *)pi;
      if ( !pi )
      {
LABEL_43:
        v20.l_.a4_.t_.functor.obj_ptr = off_2875D28;
        boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v20.l_.a4_.t_.functor);
      }
      v25 = (RBX::DataStoreService::HttpRequest *)&next[1];
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          goto LABEL_43;
        v10 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v10 != use_count );
      a1 = this->weak_this_.px;
      *((_QWORD *)&v20.l_.a4_.t_.functor.data + 1) = 0;
      if ( *((_QWORD *)&v20.f_.f_ + 1) )
      {
        *((_QWORD *)&v20.l_.a4_.t_.functor.data + 1) = *((_QWORD *)&v20.f_.f_ + 1);
        if ( (*(_BYTE *)(&v20.f_.f_ + 1) & 1) != 0 )
        {
          vtable = v20.l_.a4_.t_.vtable;
          *((_OWORD *)&v20.l_.a4_.t_.functor.data + 1) = v20.l_.boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2> >;
        }
        else
        {
          (*(void (__fastcall **)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > *, char *, _QWORD))((unsigned __int64)*(&v20.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL))(
            &v20.l_,
            &v20.l_.a4_.t_.functor.data + 16,
            0);
        }
      }
      v11.px = 0;
      v11.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
      boost::bind<void,RBX::RequestDataInQueue,std::string *,std::exception *,boost::function<void ()(std::string *,std::exception *)>,RBX::DataStoreService::HttpRequest::RequestType,boost::shared_ptr<RBX::RequestDataInQueue>,boost::arg<1>,boost::arg<2>,boost::function<void ()(std::string *,std::exception *)>,RBX::DataStoreService::HttpRequest::RequestType>(
        &v26,
        RBX::RequestDataInQueue::afterRequest,
        v11,
        (boost::arg<1>)(&v20.l_.a4_.t_.functor.data + 8),
        (boost::arg<2>)LODWORD(next[9].__prev_),
        *(boost::function<void (std::string *,std::exception *)>_0 *)&v20.f_.f_,
        (RBX::DataStoreService::HttpRequest::RequestType)v20.l_.a4_.t_.vtable);
      p_functor = &v26;
      boost::function<void ()(std::string *,std::exception *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::RequestDataInQueue,std::string *,std::exception *,boost::function<void ()(std::string *,std::exception *)>,RBX::DataStoreService::HttpRequest::RequestType>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(std::string *,std::exception *)>>,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType>>>>(
        (boost::function<void (std::string *,std::exception *)>_0 *)&next[6],
        v20);
      if ( v26.l_.a4_.t_.vtable )
      {
        if ( ((__int64)v26.l_.a4_.t_.vtable & 1) == 0 )
        {
          v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v26.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v13 )
          {
            p_functor = &v26.l_.a4_.t_.functor;
            v13(&v26.l_.a4_.t_.functor, &v26.l_.a4_.t_.functor, 2);
          }
        }
        v26.l_.a4_.t_.vtable = 0;
      }
      v14 = v26.l_.a1_.t_.pn.pi_;
      if ( v26.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v26.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v14->_vptr$sp_counted_base + 2))(
            v14,
            p_functor);
          if ( !_InterlockedSub(&v14->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
      if ( *((_QWORD *)&v20.l_.a4_.t_.functor.data + 1) )
      {
        if ( !v20.l_.a4_.t_.functor.type.const_qualified )
        {
          v15 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v20.l_.a4_.t_.functor.data + 1)
                                                               & 0xFFFFFFFFFFFFFFFELL);
          if ( v15 )
          {
            p_functor = &v20.l_.a4_.t_.functor.data + 16;
            v15(&v20.l_.a4_.t_.functor.data + 16, &v20.l_.a4_.t_.functor.data + 16, 2);
          }
        }
        *((_QWORD *)&v20.l_.a4_.t_.functor.data + 1) = 0;
      }
      v16 = v23;
      if ( v23 )
      {
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v16 + 16LL))(v16, p_functor);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      RBX::DataStoreService::HttpRequest::execute(v25, v24);
      v17 = p_end->__prev_;
      v18 = (std::list<RBX::DataStoreService::HttpRequest> *)p_end->__next_;
      v17->__next_ = &v18->__end_;
      p_end->__next_->__prev_ = v17;
      --queue->__size_alloc_.__value_;
      RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&p_end[1]);
      operator delete(next);
      if ( *((_QWORD *)&v20.f_.f_ + 1) )
      {
        if ( (*(_BYTE *)(&v20.f_.f_ + 1) & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::RequestDataInQueue> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string *,std::exception *)> >,boost::_bi::value<RBX::DataStoreService::HttpRequest::RequestType> > *, __int64))((unsigned __int64)*(&v20.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v20.l_, &v20.l_, 2);
        }
        *((_QWORD *)&v20.f_.f_ + 1) = 0;
      }
      p_end = &v18->__end_;
      next = &v18->__end_;
    }
    while ( queue != v18 );
  }
}


// Address: 0x1a83820 | Name: _ZN3RBX18RequestDataInQueue12afterRequestEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvS8_SA_EEENS_16DataStoreService11HttpRequest11RequestTypeE
void __fastcall RBX::RequestDataInQueue::afterRequest(
        RBX::RequestDataInQueue *this,
        std::string *response,
        std::exception *exception,
        _QWORD *type,
        unsigned int a5)
{
  RBX::Mutex *p_mx; // r14
  int v9; // eax
  RBX::CEvent *px; // rdi
  boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> rel_time; // [rsp+8h] [rbp-40h] BYREF

  p_mx = &this->mx;
  std::mutex::lock(&this->mx);
  if ( !this->timeUp )
  {
    if ( byte_2A31998 )
      FLog::FastLog(
        byte_2A31998,
        "RequestDataInQueue::afterRequest type:%i outstanding:%i",
        (const void *)a5,
        (const void *)this->outstandingRequestCount,
        0);
    if ( !*type )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&rel_time, "call to empty boost::function");
      rel_time.ticks_.value_ = (boost::date_time::int_adapter<long>::int_type)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&rel_time);
    }
    (*(void (__fastcall **)(_QWORD *, std::string *, std::exception *))((*type & 0xFFFFFFFFFFFFFFFELL) + 8))(
      type + 1,
      response,
      exception);
    if ( a5 == 5 )
    {
      rel_time.ticks_.value_ = 1000LL * dword_2864CB0;
      boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(&rel_time);
    }
    v9 = this->outstandingRequestCount - 1;
    this->outstandingRequestCount = v9;
    px = this->waitEvent.px;
    if ( px )
    {
      if ( !v9 )
        RBX::CEvent::Set(px);
    }
    else if ( byte_2A31998 )
    {
      FLog::FastLog(byte_2A31998, "RequestDataInQueue::processAfterRequested waitEvent null", 0);
    }
  }
  std::mutex::unlock(p_mx);
}


// Address: 0x1a83970 | Name: _ZN3RBX18RequestDataInQueue4waitEv
void __fastcall RBX::RequestDataInQueue::wait(RBX::RequestDataInQueue *this)
{
  RBX::CEvent *px; // rdi

  px = this->waitEvent.px;
  if ( px )
  {
    if ( byte_2A31998 )
    {
      FLog::FastLog(byte_2A31998, "RequestDataInQueue Wait start", 0);
      px = this->waitEvent.px;
    }
    RBX::CEvent::Wait(px, 1000 * dword_2864CA0);
    if ( byte_2A31998 )
      FLog::FastLog(byte_2A31998, "RequestDataInQueue Wait returned", 0);
    std::mutex::lock(&this->mx);
    this->timeUp = 1;
    std::mutex::unlock(&this->mx);
  }
  else if ( byte_2A31998 )
  {
    FLog::FastLog(byte_2A31998, "RequestDataInQueue::waitEvent null", 0);
  }
}


// Address: 0x1a83a10 | Name: _ZN3RBX18RequestDataInQueue21processAfterRequestedEv
void __fastcall RBX::RequestDataInQueue::processAfterRequested(RBX::RequestDataInQueue *this)
{
  RBX::CEvent *px; // rdi

  px = this->waitEvent.px;
  if ( px )
  {
    if ( !this->outstandingRequestCount )
      RBX::CEvent::Set(px);
  }
  else if ( byte_2A31998 )
  {
    FLog::FastLog(byte_2A31998, "RequestDataInQueue::processAfterRequested waitEvent null", 0);
  }
}


// Address: 0x1a853c0 | Name: _GLOBAL__sub_I_RequestDataInQueue.cpp
void __cdecl GLOBAL__sub_I_RequestDataInQueue_cpp()
{
  qword_2A73180 = (__int64)boost::system::generic_category();
  qword_2A73188 = (__int64)boost::system::generic_category();
  qword_2A73190 = (__int64)boost::system::system_category();
  dword_2A73198 = FLog::RegisterInt("DataRequestInQueueTime", &dword_2864CA0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A7319C = FLog::RegisterInt("WaitGetInQueueTime", &dword_2864CB0, FastVarType::FASTVARTYPE_DYNAMIC);
}


