// Address: 0x135d3f0 | Name: _ZN3RBX8WsClient13defaultClientEv
RBX::WsClient *__cdecl RBX::WsClient::defaultClient()
{
  return (RBX::WsClient *)*((_QWORD *)RBX::HttpClient::defaultClient() + 7);
}


// Address: 0x135d400 | Name: _ZN3RBX8WsClientC2ERNS_10HttpClientE
void __fastcall RBX::WsClient::WsClient(RBX::WsClient *this, RBX::HttpClient *httpClient)
{
  *(_OWORD *)&this->allRequests.__tree_.__pair1_.__value_.__left_ = 0;
  this->allRequests.__tree_.__begin_node_ = &this->allRequests.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->queuedRequests.__start_ = 0;
  *(_OWORD *)&this->queuedRequests.__map_.__end_ = 0;
  *(_OWORD *)&this->queuedRequests.__map_.__first_ = 0;
  *(_OWORD *)&this->connectingRequests.__tree_.__pair1_.__value_.__left_ = 0;
  this->connectingRequests.__tree_.__begin_node_ = &this->connectingRequests.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->connectedRequests.__tree_.__pair1_.__value_.__left_ = 0;
  this->connectedRequests.__tree_.__begin_node_ = &this->connectedRequests.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->abortedRequests.__tree_.__pair1_.__value_.__left_ = 0;
  this->abortedRequests.__tree_.__begin_node_ = &this->abortedRequests.__tree_.__pair1_.__value_;
  this->httpClient = httpClient;
  boost::mutex::mutex(&this->mx);
  boost::condition_variable::condition_variable(&this->cv);
  boost::thread::thread(&this->workerThread);
  *(boost::thread::id::data *)((char *)&this->workerThreadId.thread_data + 6) = 0;
  this->workerThreadId.thread_data = 0;
}


// Address: 0x135d520 | Name: _ZN3RBX8WsClientD2Ev
void __fastcall RBX::WsClient::~WsClient(RBX::WsClient *this)
{
  boost::detail::sp_counted_base *pi; // r14

  boost::thread::detach(&this->workerThread);
  pi = this->workerThread.thread_info.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  while ( pthread_mutex_destroy(&this->cv.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cv.cond) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
  std::__tree<RBX::HttpRequest *>::destroy(
    &this->abortedRequests.__tree_,
    (std::__tree<RBX::HttpRequest *>::__node_pointer)this->abortedRequests.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::HttpRequest *>::destroy(
    &this->connectedRequests.__tree_,
    (std::__tree<RBX::HttpRequest *>::__node_pointer)this->connectedRequests.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::HttpRequest *>::destroy(
    &this->connectingRequests.__tree_,
    (std::__tree<RBX::HttpRequest *>::__node_pointer)this->connectingRequests.__tree_.__pair1_.__value_.__left_);
  std::__deque_base<RBX::HttpRequest *>::~__deque_base(&this->queuedRequests);
  std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket>>>>::destroy(
    &this->allRequests.__tree_,
    (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__node_pointer)this->allRequests.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x135d620 | Name: _ZN3RBX8WsClient19notifyWebsocketSendEPNS_9WebSocketE
void __fastcall RBX::WsClient::notifyWebsocketSend(RBX::WsClient *this, RBX::WebSocket *ws)
{
  pthread_mutex_lock(&this->cv.internal_mutex);
  pthread_cond_broadcast(&this->cv.cond);
  pthread_mutex_unlock(&this->cv.internal_mutex);
}


// Address: 0x135d660 | Name: _ZN3RBX8WsClient14handleWsResultEv
void __fastcall RBX::WsClient::handleWsResult(RBX::WsClient *this)
{
  boost::mutex::scoped_lock *v1; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  char v3; // r13
  std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer begin_node; // r15
  bool v5; // al
  char v6; // cl
  _QWORD *p_left; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r15
  bool v10; // zf
  boost::unique_lock<boost::mutex> v11; // [rsp+0h] [rbp-48h] BYREF
  boost::mutex *p_mx; // [rsp+10h] [rbp-38h]

  p_mx = &this->mx;
  p_pair1 = &this->allRequests.__tree_.__pair1_;
  v3 = 0;
  while ( 1 )
  {
    v11.m = p_mx;
    v11.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v11);
    if ( (v3 & 1) == 0 )
    {
      *(_WORD *)&this->handleWsResultRequested = 256;
      v3 = 1;
    }
    begin_node = this->allRequests.__tree_.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->allRequests.__tree_.__begin_node_ == p_pair1 )
      break;
    do
    {
      v1 = &v11;
      v5 = RBX::WebSocketCurl::handleEvents((RBX::WebSocketCurl *)begin_node[5].__left_, &v11);
      v6 = 1;
      if ( v5 )
        break;
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v8 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v8 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer)*v8 != begin_node )
        {
          v9 = (__int64)&begin_node[2];
          do
          {
            v8 = *(_QWORD **)(*(_QWORD *)v9 + 16LL);
            v10 = *v8 == *(_QWORD *)v9;
            v9 = *(_QWORD *)v9 + 16LL;
          }
          while ( !v10 );
        }
      }
      begin_node = (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer)v8;
      v6 = 0;
    }
    while ( v8 != (_QWORD *)p_pair1 );
    if ( (v6 & 1) == 0 )
      break;
    if ( v11.is_locked )
      boost::mutex::unlock(v11.m);
  }
  this->handleWsResultActive = 0;
  if ( this->handleWsResultRequested )
  {
    this->handleWsResultRequested = 0;
    RBX::WsClient::requestHandleWsResult(this, v1);
  }
  if ( v11.is_locked )
    boost::mutex::unlock(v11.m);
}


// Address: 0x135d7d0 | Name: _ZN3RBX8WsClient21requestHandleWsResultERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::WsClient::requestHandleWsResult(RBX::WsClient *this, boost::mutex::scoped_lock *wsClientLock)
{
  RBX::HttpClient *v2; // rax
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-58h] BYREF
  std::function<void ()>_0 job; // [rsp+10h] [rbp-48h] BYREF
  unsigned __int64 v5; // [rsp+40h] [rbp-18h]

  v5 = __readfsqword(0x28u);
  if ( this->handleWsResultActive )
  {
    this->handleWsResultRequested = 1;
    return;
  }
  if ( !this->handleWsResultRequested )
  {
    this->handleWsResultRequested = 1;
    v3.m = (boost::mutex *)RBX::HttpClient::defaultClient();
    v3.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v3);
    v2 = RBX::HttpClient::defaultClient();
    *(_QWORD *)job.__buf_.__lx = &off_28AEE10;
    job.__f_ = (std::function<void ()>::__base *)&job;
    RBX::HttpClient::addHandlerJob(v2, &v3, &job, 0);
    if ( &job == (std::function<void ()>_0 *)job.__f_ )
    {
      (*((void (__fastcall **)(std::function<void ()>::__base *))job.__f_->_vptr$__base + 4))(job.__f_);
      if ( !v3.is_locked )
        return;
    }
    else
    {
      if ( job.__f_ )
        (*((void (**)(void))job.__f_->_vptr$__base + 5))();
      if ( !v3.is_locked )
        return;
    }
    boost::mutex::unlock(v3.m);
  }
}


// Address: 0x135d900 | Name: _ZN3RBX8WsClient7connectERNS_11HttpRequestERNS_9WebSocketE
void __fastcall RBX::WsClient::connect(RBX::WsClient *this, RBX::HttpRequest *req, RBX::WebSocket *ws)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  boost::weak_ptr<RBX::WebSocket>::element_type *px; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v11; // rbp
  bool v12; // cf
  _QWORD *p_left; // rax
  char *v14; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v15; // rax
  std::__tree_node_base<void *> *v16; // rsi
  volatile signed __int32 *v17; // r13
  RBX::HttpRequest ***begin; // rax
  char *v19; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v21; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v22; // rbp
  std::__deque_base<RBX::HttpRequest *>::size_type p_cb; // rsi
  __int64 v24; // rdi
  int v25; // eax
  unsigned __int64 v26; // rcx
  void **v27; // rax
  std::__deque_base<RBX::HttpRequest *>::size_type start; // rdx
  RBX::HttpRequest *v29; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v30; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v31; // rax
  boost::unique_lock<boost::mutex> v32; // [rsp+0h] [rbp-88h] BYREF
  boost::weak_ptr<RBX::WebSocket>::element_type *v33; // [rsp+10h] [rbp-78h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+18h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+50h] [rbp-38h]

  v36 = __readfsqword(0x28u);
  v32.m = &this->mx;
  v32.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v32);
  pi = ws->weak_this_.pn.pi_;
  if ( !pi )
  {
LABEL_59:
    *(_QWORD *)cb.__buf_.__lx = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&cb);
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_59;
    v8 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v8 != use_count );
  px = ws->weak_this_.px;
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->allRequests.__tree_.__pair1_.__value_.__left_;
  p_pair1 = &this->allRequests.__tree_.__pair1_;
  if ( left )
  {
    v11 = &this->allRequests.__tree_.__pair1_;
    v12 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
    if ( left[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
      goto LABEL_10;
    while ( v12 )
    {
      v11 = left + 1;
      p_left = &left[1].__value_.__left_->__left_;
      if ( !p_left )
        break;
      while ( 1 )
      {
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
        v12 = p_left[4] < (unsigned __int64)req;
        if ( p_left[4] <= (unsigned __int64)req )
          break;
LABEL_10:
        p_left = &left->__value_.__left_->__left_;
        v11 = left;
        if ( !left->__value_.__left_ )
        {
          v11 = left;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    left = &this->allRequests.__tree_.__pair1_;
    v11 = &this->allRequests.__tree_.__pair1_;
  }
LABEL_13:
  v14 = (char *)v11->__value_.__left_;
  if ( !v11->__value_.__left_ )
  {
    v33 = px;
    v14 = (char *)operator new(0x38u);
    *((_QWORD *)v14 + 4) = req;
    *(_OWORD *)(v14 + 40) = 0;
    *(_OWORD *)v14 = 0;
    *((_QWORD *)v14 + 2) = left;
    v11->__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v14;
    v15 = this->allRequests.__tree_.__begin_node_->__left_;
    if ( v15 )
    {
      this->allRequests.__tree_.__begin_node_ = v15;
      v16 = v11->__value_.__left_;
    }
    else
    {
      v16 = (std::__tree_node_base<void *> *)v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->allRequests.__tree_.__pair1_.__value_.__left_,
      v16);
    ++this->allRequests.__tree_.__pair3_.__value_;
    px = v33;
  }
  *((_QWORD *)v14 + 5) = px;
  v17 = (volatile signed __int32 *)*((_QWORD *)v14 + 6);
  *((_QWORD *)v14 + 6) = pi;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  begin = this->queuedRequests.__map_.__begin_;
  v19 = (char *)((((char *)this->queuedRequests.__map_.__end_ - (char *)begin) << 6) - 1);
  if ( this->queuedRequests.__map_.__end_ == begin )
    v19 = (char *)((char *)this->queuedRequests.__map_.__end_ - (char *)begin);
  value = this->queuedRequests.__size_.__value_;
  v21 = value + this->queuedRequests.__start_;
  v22 = p_pair1;
  if ( v19 == (char *)v21 )
  {
    std::deque<RBX::HttpRequest *>::__add_back_capacity(&this->queuedRequests);
    begin = this->queuedRequests.__map_.__begin_;
    value = this->queuedRequests.__size_.__value_;
    v21 = value + this->queuedRequests.__start_;
  }
  p_cb = v21 >> 9;
  begin[v21 >> 9][v21 & 0x1FF] = req;
  this->queuedRequests.__size_.__value_ = value + 1;
  v24 = *((_QWORD *)req + 43);
  v25 = *(_DWORD *)(v24 + 28);
  if ( v25 != -1 && v25 != 3 )
  {
    p_cb = 0xFFFFFFFFLL;
    RBX::WebSocket::setState((RBX::WebSocket *)v24, RBX::WebSocketState::WebSocketState_Idle);
    RBX::WsClient::requestHandleWsResult(this, (boost::mutex::scoped_lock *)0xFFFFFFFFLL);
  }
  if ( !this->disabled && RBX::WebSocket::available() )
  {
    while ( dword_285BCE0 > LODWORD(this->connectedRequests.__tree_.__pair3_.__value_)
                          + LODWORD(this->connectingRequests.__tree_.__pair3_.__value_) )
    {
      v26 = this->queuedRequests.__size_.__value_;
      if ( !v26 )
        break;
      v27 = (void **)this->queuedRequests.__map_.__begin_;
      start = this->queuedRequests.__start_;
      p_cb = (std::__deque_base<RBX::HttpRequest *>::size_type)v27[start >> 9];
      v29 = *(RBX::HttpRequest **)(p_cb + 8 * (start & 0x1FF));
      this->queuedRequests.__size_.__value_ = v26 - 1;
      this->queuedRequests.__start_ = ++start;
      if ( start >= 0x400 )
      {
        operator delete(*v27);
        ++this->queuedRequests.__map_.__begin_;
        this->queuedRequests.__start_ -= 512LL;
      }
      v30 = v22->__value_.__left_;
      if ( v22->__value_.__left_ )
      {
        v31 = v22;
        do
        {
          if ( v30[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v29 )
            v31 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v30;
          v30 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v30->__left_
                                                                                + (v30[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v29));
        }
        while ( v30 );
        if ( v31 != v22
          && v31[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v29 )
        {
          RBX::WsClient::setRequestState(
            this,
            (boost::mutex::scoped_lock *)p_cb,
            v29,
            RBX::WebSocketState::WebSocketState_Connecting);
          *(_QWORD *)cb.__buf_.__lx = &off_28AEE98;
          *(_QWORD *)&cb.__buf_.__lx[8] = this;
          cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
          p_cb = (std::__deque_base<RBX::HttpRequest *>::size_type)&cb;
          RBX::HttpRequest::send(v29, &cb);
          if ( &cb == (RBX::HttpCallback *)cb.__f_ )
          {
            (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
             + 4))(cb.__f_);
          }
          else if ( cb.__f_ )
          {
            (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
          }
        }
      }
    }
    if ( this->inited )
    {
      if ( !v32.is_locked )
        goto LABEL_55;
    }
    else
    {
      RBX::WsClient::startWorkerThread(this, (boost::mutex::scoped_lock *)p_cb);
      if ( !(_BYTE)byte_2A1BAF8 )
      {
        if ( __cxa_guard_acquire(&byte_2A1BAF8) )
        {
          __cxa_atexit(
            (void (*)(void *))RBX::WsClient::init(boost::unique_lock<boost::mutex> &)::WsClientDestroy::~WsClientDestroy,
            &stru_2A1BAF4,
            &dso_handle);
          __cxa_guard_release(&byte_2A1BAF8);
        }
      }
      this->inited = 1;
      if ( !v32.is_locked )
        goto LABEL_55;
    }
    boost::mutex::unlock(v32.m);
LABEL_55:
    pthread_mutex_lock(&this->cv.internal_mutex);
    pthread_cond_broadcast(&this->cv.cond);
    pthread_mutex_unlock(&this->cv.internal_mutex);
    return;
  }
  RBX::WsClient::abort(this, (boost::mutex::scoped_lock *)p_cb, req);
  if ( v32.is_locked )
    boost::mutex::unlock(v32.m);
}


// Address: 0x135ddd0 | Name: _ZN3RBX8WsClient15setRequestStateERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestENS_14WebSocketStateE
void __fastcall RBX::WsClient::setRequestState(
        RBX::WsClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req,
        RBX::WebSocketState newState)
{
  __int64 v4; // r12
  int v5; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  bool v11; // cf
  _QWORD *p_left; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  std::__tree_node_base<void *> *v15; // rdi
  std::__tree_node_base<void *> *v16; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v17; // rcx
  _QWORD *v18; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *> *v20; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v21; // rcx
  unsigned __int64 v22; // rax
  std::__tree_node_base<void *> *v23; // rdi
  RBX::WsClient *v24; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v25; // rcx
  _QWORD *v26; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *value; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v29; // rcx
  bool v30; // zf
  unsigned __int64 v31; // rax
  std::__compressed_pair<unsigned long,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true> > *p_pair3; // rcx
  std::__tree_node_base<void *> *v33; // rcx
  RBX::WebSocket::WsEventType __args; // [rsp+4h] [rbp-44h] BYREF
  boost::unique_lock<boost::mutex> v35; // [rsp+8h] [rbp-40h] BYREF

  v4 = *((_QWORD *)req + 43);
  v5 = *(_DWORD *)(v4 + 28);
  if ( v5 != newState && v5 != 3 )
  {
    switch ( newState )
    {
      case RBX::WebSocketState::WebSocketState_Connecting:
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->connectingRequests.__tree_.__pair1_.__value_.__left_;
        if ( left )
        {
          p_pair1 = &this->connectingRequests.__tree_.__pair1_;
          v11 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
          if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
            goto LABEL_10;
          while ( 1 )
          {
            p_left = &left->__value_.__left_->__left_;
            p_pair1 = left;
            if ( !left->__value_.__left_ )
              break;
            while ( 1 )
            {
              left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
              v11 = p_left[4] < (unsigned __int64)req;
              if ( p_left[4] > (unsigned __int64)req )
                break;
LABEL_10:
              if ( v11 )
              {
                p_pair1 = left + 1;
                p_left = &left[1].__value_.__left_->__left_;
                if ( p_left )
                  continue;
              }
              goto LABEL_40;
            }
          }
        }
        else
        {
          left = &this->connectingRequests.__tree_.__pair1_;
        }
        p_pair1 = left;
LABEL_40:
        if ( !p_pair1->__value_.__left_ )
        {
          v20 = (std::__tree_node_base<void *> *)operator new(0x28u);
          v20[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
          *(_OWORD *)&v20->__left_ = 0;
          v20->__parent_ = &left->__value_;
          p_pair1->__value_.__left_ = v20;
          v21 = this->connectingRequests.__tree_.__begin_node_->__left_;
          if ( v21 )
          {
            this->connectingRequests.__tree_.__begin_node_ = v21;
            v20 = p_pair1->__value_.__left_;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            this->connectingRequests.__tree_.__pair1_.__value_.__left_,
            v20);
          ++this->connectingRequests.__tree_.__pair3_.__value_;
        }
        v35.m = (boost::mutex *)(v4 + 112);
        v35.is_locked = 0;
        boost::unique_lock<boost::mutex>::lock(&v35);
        __args = RBX::WebSocket::WsEventType::WsReadyStateChange;
        v22 = *(_QWORD *)(v4 + 160);
        if ( v22 >= *(_QWORD *)(v4 + 168) )
        {
          std::vector<std::pair<RBX::WebSocket::WsEventType,std::string>>::__emplace_back_slow_path<RBX::WebSocket::WsEventType,char const(&)[11]>(
            (std::vector<std::pair<RBX::WebSocket::WsEventType,std::string >> *)(v4 + 152),
            &__args,
            (const char (*)[11])"connecting");
          if ( v35.is_locked )
            goto LABEL_69;
        }
        else
        {
          *(_DWORD *)v22 = 1;
          *(_OWORD *)(v22 + 8) = 0;
          *(_QWORD *)(v22 + 24) = 0;
          *(_BYTE *)(v22 + 8) = 20;
          strcpy((char *)(v22 + 9), "connecting");
          *(_QWORD *)(v4 + 160) += 32LL;
          if ( v35.is_locked )
            goto LABEL_69;
        }
        goto LABEL_70;
      case RBX::WebSocketState::WebSocketState_Open:
        v35.m = (boost::mutex *)(v4 + 112);
        v35.is_locked = 0;
        boost::unique_lock<boost::mutex>::lock(&v35);
        __args = RBX::WebSocket::WsEventType::WsReadyStateChange;
        v14 = *(_QWORD *)(v4 + 160);
        if ( v14 >= *(_QWORD *)(v4 + 168) )
        {
          std::vector<std::pair<RBX::WebSocket::WsEventType,std::string>>::__emplace_back_slow_path<RBX::WebSocket::WsEventType,char const(&)[5]>(
            (std::vector<std::pair<RBX::WebSocket::WsEventType,std::string >> *)(v4 + 152),
            &__args,
            (const char (*)[5])"open");
          if ( v35.is_locked )
            goto LABEL_69;
        }
        else
        {
          *(_DWORD *)v14 = 1;
          *(_OWORD *)(v14 + 8) = 0;
          *(_QWORD *)(v14 + 24) = 0;
          *(_BYTE *)(v14 + 8) = 8;
          strcpy((char *)(v14 + 9), "open");
          *(_QWORD *)(v4 + 160) += 32LL;
          if ( v35.is_locked )
            goto LABEL_69;
        }
        goto LABEL_70;
      case RBX::WebSocketState::WebSocketState_Closing:
        v35.m = (boost::mutex *)(v4 + 112);
        v35.is_locked = 0;
        boost::unique_lock<boost::mutex>::lock(&v35);
        __args = RBX::WebSocket::WsEventType::WsReadyStateChange;
        v13 = *(_QWORD *)(v4 + 160);
        if ( v13 >= *(_QWORD *)(v4 + 168) )
        {
          std::vector<std::pair<RBX::WebSocket::WsEventType,std::string>>::__emplace_back_slow_path<RBX::WebSocket::WsEventType,char const(&)[8]>(
            (std::vector<std::pair<RBX::WebSocket::WsEventType,std::string >> *)(v4 + 152),
            &__args,
            (const char (*)[8])"closing");
          if ( v35.is_locked )
            goto LABEL_69;
        }
        else
        {
          *(_DWORD *)v13 = 1;
          *(_OWORD *)(v13 + 8) = 0;
          *(_QWORD *)(v13 + 24) = 0;
          *(_BYTE *)(v13 + 8) = 14;
          *(_QWORD *)(v13 + 9) = 0x676E69736F6C63LL;
          *(_QWORD *)(v4 + 160) += 32LL;
          if ( v35.is_locked )
            goto LABEL_69;
        }
        goto LABEL_70;
      case RBX::WebSocketState::WebSocketState_Closed:
        if ( v5 )
          goto LABEL_17;
        if ( *(_BYTE *)(v4 + 385) )
          goto LABEL_27;
        v23 = this->connectingRequests.__tree_.__pair1_.__value_.__left_;
        if ( !v23 )
          goto LABEL_27;
        v24 = (RBX::WsClient *)&this->connectingRequests.__tree_.__pair1_;
        v25 = this->connectingRequests.__tree_.__pair1_.__value_.__left_;
        do
        {
          if ( v25[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
            v24 = (RBX::WsClient *)v25;
          v25 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v25->__left_
                                                                                + (v25[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
        }
        while ( v25 );
        if ( v24 == (RBX::WsClient *)&this->connectingRequests.__tree_.__pair1_
          || v24->queuedRequests.__map_.__begin_ > (std::__split_buffer<RBX::HttpRequest **>::pointer)req )
        {
          goto LABEL_27;
        }
        v26 = &v24->allRequests.__tree_.__pair1_.__value_.__left_->__left_;
        if ( v26 )
        {
          do
          {
            value = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v26;
            v26 = (_QWORD *)*v26;
          }
          while ( v26 );
        }
        else
        {
          value = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v24->allRequests.__tree_.__pair3_.__value_;
          if ( (RBX::WsClient *)value->__left_ != v24 )
          {
            p_pair3 = &v24->allRequests.__tree_.__pair3_;
            do
            {
              v33 = (std::__tree_node_base<void *> *)p_pair3->__value_;
              value = v33->__parent_;
              v30 = value->__left_ == v33;
              p_pair3 = (std::__compressed_pair<unsigned long,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true> > *)&v33->__parent_;
            }
            while ( !v30 );
          }
        }
        if ( (RBX::WsClient *)this->connectingRequests.__tree_.__begin_node_ == v24 )
          this->connectingRequests.__tree_.__begin_node_ = value;
        --this->connectingRequests.__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(v23, (std::__tree_node_base<void *> *)v24);
        operator delete(v24);
        v5 = *(_DWORD *)(v4 + 28);
        if ( v5 )
        {
LABEL_17:
          if ( v5 != 1 )
            goto LABEL_65;
        }
        else
        {
LABEL_27:
          if ( !*(_BYTE *)(v4 + 385) )
            goto LABEL_65;
        }
        *(_BYTE *)(v4 + 385) = 0;
        v15 = this->connectedRequests.__tree_.__pair1_.__value_.__left_;
        if ( v15 )
        {
          v16 = (std::__tree_node_base<void *> *)&this->connectedRequests.__tree_.__pair1_;
          v17 = this->connectedRequests.__tree_.__pair1_.__value_.__left_;
          do
          {
            if ( v17[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
              v16 = v17;
            v17 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v17->__left_
                                                                                  + (v17[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
          }
          while ( v17 );
          if ( v16 != (std::__tree_node_base<void *> *)&this->connectedRequests.__tree_.__pair1_
            && v16[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
          {
            v18 = &v16->__right_->__left_;
            if ( v18 )
            {
              do
              {
                parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v18;
                v18 = (_QWORD *)*v18;
              }
              while ( v18 );
            }
            else
            {
              parent = v16->__parent_;
              if ( parent->__left_ != v16 )
              {
                p_parent = &v16->__parent_;
                do
                {
                  v29 = (std::__tree_node_base<void *> *)*p_parent;
                  parent = v29->__parent_;
                  v30 = parent->__left_ == v29;
                  p_parent = &v29->__parent_;
                }
                while ( !v30 );
              }
            }
            if ( this->connectedRequests.__tree_.__begin_node_ == v16 )
              this->connectedRequests.__tree_.__begin_node_ = parent;
            --this->connectedRequests.__tree_.__pair3_.__value_;
            std::__tree_remove<std::__tree_node_base<void *> *>(v15, v16);
            operator delete(v16);
          }
        }
LABEL_65:
        v35.m = (boost::mutex *)(v4 + 112);
        v35.is_locked = 0;
        boost::unique_lock<boost::mutex>::lock(&v35);
        __args = RBX::WebSocket::WsEventType::WsReadyStateChange;
        v31 = *(_QWORD *)(v4 + 160);
        if ( v31 >= *(_QWORD *)(v4 + 168) )
        {
          std::vector<std::pair<RBX::WebSocket::WsEventType,std::string>>::__emplace_back_slow_path<RBX::WebSocket::WsEventType,char const(&)[7]>(
            (std::vector<std::pair<RBX::WebSocket::WsEventType,std::string >> *)(v4 + 152),
            &__args,
            (const char (*)[7])"closed");
          if ( !v35.is_locked )
          {
LABEL_70:
            RBX::WebSocket::setState((RBX::WebSocket *)v4, newState);
            RBX::WsClient::requestHandleWsResult(this, (boost::mutex::scoped_lock *)(unsigned int)newState);
            return;
          }
        }
        else
        {
          *(_DWORD *)v31 = 1;
          *(_OWORD *)(v31 + 16) = 0;
          *(_BYTE *)(v31 + 8) = 12;
          strcpy((char *)(v31 + 9), "closed");
          *(_QWORD *)(v4 + 160) += 32LL;
          if ( !v35.is_locked )
            goto LABEL_70;
        }
LABEL_69:
        boost::mutex::unlock(v35.m);
        goto LABEL_70;
      default:
        goto LABEL_70;
    }
  }
}


// Address: 0x135e3c0 | Name: _ZN3RBX8WsClient5abortERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestE
void __fastcall RBX::WsClient::abort(RBX::WsClient *this, boost::mutex::scoped_lock *lock, RBX::HttpRequest *req)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rsi
  volatile signed __int32 *v7; // r14
  std::__tree_node_base<void *> *v8; // rdi
  std::__tree_node_base<void *> *v9; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rcx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v14; // rcx
  bool v15; // zf
  std::__tree_node_base<void *> *v16; // rdi
  std::__tree_node_base<void *> *v17; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rcx
  _QWORD *v19; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v20; // rax
  std::__tree_node_base<void *>::__parent_pointer *v21; // rcx
  std::__tree_node_base<void *> *v22; // rcx

  left = this->allRequests.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->allRequests.__tree_.__pair1_;
    do
    {
      if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
    }
    while ( left );
    if ( p_pair1 != &this->allRequests.__tree_.__pair1_
      && p_pair1[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
    {
      v7 = (volatile signed __int32 *)p_pair1[6].__value_.__left_;
      *(_OWORD *)&p_pair1[5].__value_.__left_ = 0;
      std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket>>>>::erase(
        &this->allRequests.__tree_,
        (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::const_iterator)p_pair1);
      v8 = this->connectingRequests.__tree_.__pair1_.__value_.__left_;
      if ( v8 )
      {
        v9 = (std::__tree_node_base<void *> *)&this->connectingRequests.__tree_.__pair1_;
        v10 = this->connectingRequests.__tree_.__pair1_.__value_.__left_;
        do
        {
          if ( v10[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
            v9 = v10;
          v10 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v10->__left_
                                                                                + (v10[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
        }
        while ( v10 );
        if ( v9 != (std::__tree_node_base<void *> *)&this->connectingRequests.__tree_.__pair1_
          && v9[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
        {
          p_left = &v9->__right_->__left_;
          if ( p_left )
          {
            do
            {
              parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            parent = v9->__parent_;
            if ( parent->__left_ != v9 )
            {
              p_parent = &v9->__parent_;
              do
              {
                v14 = (std::__tree_node_base<void *> *)*p_parent;
                parent = v14->__parent_;
                v15 = parent->__left_ == v14;
                p_parent = &v14->__parent_;
              }
              while ( !v15 );
            }
          }
          if ( this->connectingRequests.__tree_.__begin_node_ == v9 )
            this->connectingRequests.__tree_.__begin_node_ = parent;
          --this->connectingRequests.__tree_.__pair3_.__value_;
          std::__tree_remove<std::__tree_node_base<void *> *>(v8, v9);
          operator delete(v9);
        }
      }
      v16 = this->connectedRequests.__tree_.__pair1_.__value_.__left_;
      if ( v16 )
      {
        v17 = (std::__tree_node_base<void *> *)&this->connectedRequests.__tree_.__pair1_;
        v18 = this->connectedRequests.__tree_.__pair1_.__value_.__left_;
        do
        {
          if ( v18[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
            v17 = v18;
          v18 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v18->__left_
                                                                                + (v18[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
        }
        while ( v18 );
        if ( v17 != (std::__tree_node_base<void *> *)&this->connectedRequests.__tree_.__pair1_
          && v17[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
        {
          v19 = &v17->__right_->__left_;
          if ( v19 )
          {
            do
            {
              v20 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v19;
              v19 = (_QWORD *)*v19;
            }
            while ( v19 );
          }
          else
          {
            v20 = v17->__parent_;
            if ( v20->__left_ != v17 )
            {
              v21 = &v17->__parent_;
              do
              {
                v22 = (std::__tree_node_base<void *> *)*v21;
                v20 = v22->__parent_;
                v15 = v20->__left_ == v22;
                v21 = &v22->__parent_;
              }
              while ( !v15 );
            }
          }
          if ( this->connectedRequests.__tree_.__begin_node_ == v17 )
            this->connectedRequests.__tree_.__begin_node_ = v20;
          --this->connectedRequests.__tree_.__pair3_.__value_;
          std::__tree_remove<std::__tree_node_base<void *> *>(v16, v17);
          operator delete(v17);
        }
      }
      if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
}


// Address: 0x135e5f0 | Name: _ZN3RBX8WsClient4initERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::WsClient::init(RBX::WsClient *this, boost::mutex::scoped_lock *lock)
{
  RBX::WsClient::startWorkerThread(this, lock);
  if ( !(_BYTE)byte_2A1BAF8 && __cxa_guard_acquire(&byte_2A1BAF8) )
  {
    __cxa_atexit(
      (void (*)(void *))RBX::WsClient::init(boost::unique_lock<boost::mutex> &)::WsClientDestroy::~WsClientDestroy,
      &stru_2A1BAF4,
      &dso_handle);
    __cxa_guard_release(&byte_2A1BAF8);
  }
  this->inited = 1;
}


// Address: 0x135e650 | Name: _ZN3RBX8WsClient17startWorkerThreadERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::WsClient::startWorkerThread(RBX::WsClient *this, boost::mutex::scoped_lock *lock)
{
  boost::detail::thread_data_base *v2; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::thread v4[2]; // [rsp+0h] [rbp-28h] BYREF

  this->workerThreadExitFlag = 0;
  if ( !boost::thread::joinable(&this->workerThread) )
  {
    v2 = (boost::detail::thread_data_base *)operator new(0x1B8u);
    boost::detail::thread_data_base::thread_data_base(v2);
    *(_QWORD *)v2 = &off_28AEF18;
    *((_OWORD *)v2 + 26) = (unsigned __int64)RBX::WsClient::workerThreadFunction;
    *((_QWORD *)v2 + 54) = this;
    v4[0].thread_info.px = v2;
    v4[0].thread_info.pn.pi_ = 0;
    boost::detail::sp_pointer_construct<boost::detail::thread_data_base,boost::detail::thread_data<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::WsClient>,boost::_bi::list1<boost::_bi::value<RBX::WsClient*>>>>>(
      &v4[0].thread_info,
      v2,
      &v4[0].thread_info.pn);
    boost::thread::start_thread(v4);
    boost::thread::operator=(&this->workerThread, v4);
    boost::thread::detach(v4);
    pi = v4[0].thread_info.pn.pi_;
    if ( v4[0].thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&v4[0].thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x135e7c0 | Name: _ZN3RBX8WsClient20workerThreadFunctionEv
void __fastcall RBX::WsClient::workerThreadFunction(RBX::WsClient *this)
{
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // r13
  boost::unique_lock<boost::mutex> wsClientLock; // [rsp+8h] [rbp-50h] BYREF
  timespec timeout; // [rsp+18h] [rbp-40h] BYREF

  RBX::setThreadName("WsClient");
  this->workerThreadId.thread_data = pthread_self();
  wsClientLock.m = &this->mx;
  wsClientLock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&wsClientLock);
  while ( !this->workerThreadExitFlag )
  {
    while ( RBX::WsClient::workerThreadProcess(this, &wsClientLock) )
    {
LABEL_7:
      if ( this->workerThreadExitFlag )
        goto LABEL_8;
    }
    if ( !this->allRequests.__tree_.__pair3_.__value_ )
    {
      boost::condition_variable::wait(&this->cv, &wsClientLock);
      goto LABEL_7;
    }
    rep = boost::chrono::system_clock::now().d_.rep_;
    boost::chrono::steady_clock::now();
    timeout.tv_sec = (rep + 1000000) / 1000000000;
    timeout.tv_nsec = rep - 1000000000 * timeout.tv_sec + 1000000;
    boost::condition_variable::do_wait_until(&this->cv, &wsClientLock, &timeout);
    boost::chrono::steady_clock::now();
  }
LABEL_8:
  this->workerThreadId.thread_data = 0;
  if ( wsClientLock.is_locked )
    boost::mutex::unlock(wsClientLock.m);
}


// Address: 0x135e920 | Name: _ZN3RBX8WsClient16stopWorkerThreadEv
void __fastcall RBX::WsClient::stopWorkerThread(RBX::WsClient *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-28h] BYREF

  if ( boost::thread::joinable(&this->workerThread) )
  {
    v1.m = &this->mx;
    v1.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v1);
    this->workerThreadExitFlag = 1;
    if ( v1.is_locked )
      boost::mutex::unlock(v1.m);
    pthread_mutex_lock(&this->cv.internal_mutex);
    pthread_cond_broadcast(&this->cv.cond);
    pthread_mutex_unlock(&this->cv.internal_mutex);
    boost::thread::join(&this->workerThread);
  }
}


// Address: 0x135e9b0 | Name: _ZN3RBX8WsClient19workerThreadProcessERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::WsClient::workerThreadProcess(RBX::WsClient *this, boost::mutex::scoped_lock *wsClientLock)
{
  unsigned __int64 i; // rax
  std::__tree_node_base<void *> *begin_node; // rbx
  _QWORD *p_left; // rdx
  RBX::HttpRequest *left; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rdx
  std::__tree_node_base<void *> *v8; // rdx
  bool v9; // zf
  RBX::WsClient *v10; // rbx
  int v11; // ebp
  bool v12; // al
  int v13; // ecx
  _QWORD *v14; // rcx
  RBX::WsClient *value; // rax
  __int64 p_pair3; // rbx

  for ( i = this->abortedRequests.__tree_.__pair3_.__value_; i; i = this->abortedRequests.__tree_.__pair3_.__value_ )
  {
    begin_node = (std::__tree_node_base<void *> *)this->abortedRequests.__tree_.__begin_node_;
    p_left = &begin_node->__right_->__left_;
    left = (RBX::HttpRequest *)begin_node[1].__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = begin_node->__parent_;
      if ( parent->__left_ != begin_node )
      {
        p_parent = &begin_node->__parent_;
        do
        {
          v8 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v8->__parent_;
          v9 = parent->__left_ == v8;
          p_parent = &v8->__parent_;
        }
        while ( !v9 );
      }
    }
    this->abortedRequests.__tree_.__begin_node_ = parent;
    this->abortedRequests.__tree_.__pair3_.__value_ = i - 1;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      this->abortedRequests.__tree_.__pair1_.__value_.__left_,
      begin_node);
    operator delete(begin_node);
    RBX::WsClient::abort(this, (boost::mutex::scoped_lock *)begin_node, left);
  }
  v10 = (RBX::WsClient *)this->connectedRequests.__tree_.__begin_node_;
  if ( v10 == (RBX::WsClient *)&this->connectedRequests.__tree_.__pair1_ )
    return 0;
  v11 = 0;
  do
  {
    v12 = RBX::WebSocketCurl::perform(*((RBX::WebSocketCurl **)v10->queuedRequests.__map_.__begin_ + 43), wsClientLock);
    LOBYTE(v13) = 1;
    if ( !v12 )
      v13 = v11;
    v11 = v13;
    v14 = &v10->allRequests.__tree_.__pair1_.__value_.__left_->__left_;
    if ( v14 )
    {
      do
      {
        value = (RBX::WsClient *)v14;
        v14 = (_QWORD *)*v14;
      }
      while ( v14 );
    }
    else
    {
      value = (RBX::WsClient *)v10->allRequests.__tree_.__pair3_.__value_;
      if ( (RBX::WsClient *)value->allRequests.__tree_.__begin_node_ != v10 )
      {
        p_pair3 = (__int64)&v10->allRequests.__tree_.__pair3_;
        do
        {
          value = *(RBX::WsClient **)(*(_QWORD *)p_pair3 + 16LL);
          v9 = value->allRequests.__tree_.__begin_node_ == *(std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer *)p_pair3;
          p_pair3 = *(_QWORD *)p_pair3 + 16LL;
        }
        while ( !v9 );
      }
    }
    v10 = value;
  }
  while ( value != (RBX::WsClient *)&this->connectedRequests.__tree_.__pair1_ );
  if ( (v11 & 1) == 0 )
    return 0;
  RBX::WsClient::requestHandleWsResult(this, wsClientLock);
  return 1;
}


// Address: 0x135eb10 | Name: _ZN3RBX8WsClient19workerThreadProcessEv
bool __fastcall RBX::WsClient::workerThreadProcess(RBX::WsClient *this)
{
  bool v1; // bl
  boost::unique_lock<boost::mutex> wsClientLock; // [rsp+8h] [rbp-20h] BYREF

  wsClientLock.m = &this->mx;
  wsClientLock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&wsClientLock);
  v1 = RBX::WsClient::workerThreadProcess(this, &wsClientLock);
  if ( wsClientLock.is_locked )
    boost::mutex::unlock(wsClientLock.m);
  return v1;
}


// Address: 0x135eb90 | Name: _ZN3RBX8WsClient25workerThreadProcessAbortsERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::WsClient::workerThreadProcessAborts(RBX::WsClient *this, boost::mutex::scoped_lock *wsClientLock)
{
  unsigned __int64 i; // rax
  std::__tree_node_base<void *> *begin_node; // rbx
  _QWORD *p_left; // rdx
  RBX::HttpRequest *left; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rdx
  std::__tree_node_base<void *> *v8; // rdx
  bool v9; // zf

  for ( i = this->abortedRequests.__tree_.__pair3_.__value_; i; i = this->abortedRequests.__tree_.__pair3_.__value_ )
  {
    begin_node = (std::__tree_node_base<void *> *)this->abortedRequests.__tree_.__begin_node_;
    p_left = &begin_node->__right_->__left_;
    left = (RBX::HttpRequest *)begin_node[1].__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = begin_node->__parent_;
      if ( parent->__left_ != begin_node )
      {
        p_parent = &begin_node->__parent_;
        do
        {
          v8 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v8->__parent_;
          v9 = parent->__left_ == v8;
          p_parent = &v8->__parent_;
        }
        while ( !v9 );
      }
    }
    this->abortedRequests.__tree_.__begin_node_ = parent;
    this->abortedRequests.__tree_.__pair3_.__value_ = i - 1;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      this->abortedRequests.__tree_.__pair1_.__value_.__left_,
      begin_node);
    operator delete(begin_node);
    RBX::WsClient::abort(this, (boost::mutex::scoped_lock *)begin_node, left);
  }
}


// Address: 0x135ec50 | Name: _ZN3RBX8WsClient28workerThreadProcessResponsesERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::WsClient::workerThreadProcessResponses(
        RBX::WsClient *this,
        boost::mutex::scoped_lock *wsClientLock)
{
  RBX::WsClient *begin_node; // rbx
  int v3; // ebp
  bool v4; // al
  int v5; // ecx
  _QWORD *p_left; // rcx
  RBX::WsClient *value; // rax
  __int64 p_pair3; // rbx
  bool v9; // zf

  begin_node = (RBX::WsClient *)this->connectedRequests.__tree_.__begin_node_;
  if ( begin_node == (RBX::WsClient *)&this->connectedRequests.__tree_.__pair1_ )
    return 0;
  v3 = 0;
  do
  {
    v4 = RBX::WebSocketCurl::perform(
           *((RBX::WebSocketCurl **)begin_node->queuedRequests.__map_.__begin_ + 43),
           wsClientLock);
    LOBYTE(v5) = 1;
    if ( !v4 )
      v5 = v3;
    v3 = v5;
    p_left = &begin_node->allRequests.__tree_.__pair1_.__value_.__left_->__left_;
    if ( p_left )
    {
      do
      {
        value = (RBX::WsClient *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      value = (RBX::WsClient *)begin_node->allRequests.__tree_.__pair3_.__value_;
      if ( (RBX::WsClient *)value->allRequests.__tree_.__begin_node_ != begin_node )
      {
        p_pair3 = (__int64)&begin_node->allRequests.__tree_.__pair3_;
        do
        {
          value = *(RBX::WsClient **)(*(_QWORD *)p_pair3 + 16LL);
          v9 = value->allRequests.__tree_.__begin_node_ == *(std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer *)p_pair3;
          p_pair3 = *(_QWORD *)p_pair3 + 16LL;
        }
        while ( !v9 );
      }
    }
    begin_node = value;
  }
  while ( value != (RBX::WsClient *)&this->connectedRequests.__tree_.__pair1_ );
  return v3 & 1;
}


// Address: 0x135ecf0 | Name: _ZN3RBX8WsClient27workerThreadProcessRequestsERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::WsClient::workerThreadProcessRequests(RBX::WsClient *this, boost::mutex::scoped_lock *lock)
{
  return 0;
}


// Address: 0x135ed00 | Name: _ZN3RBX8WsClient5abortERNS_11HttpRequestE
void __fastcall RBX::WsClient::abort(RBX::WsClient *this, RBX::HttpRequest *req)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  RBX::WsClient *p_pair1; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v4; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v5; // r12
  bool v6; // cf
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v8; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v9; // rcx
  boost::unique_lock<boost::mutex> v10; // [rsp+8h] [rbp-30h] BYREF

  v10.m = &this->mx;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  left = this->allRequests.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (RBX::WsClient *)&this->allRequests.__tree_.__pair1_;
    do
    {
      if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
        p_pair1 = (RBX::WsClient *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
    }
    while ( left );
    if ( p_pair1 != (RBX::WsClient *)&this->allRequests.__tree_.__pair1_
      && p_pair1->queuedRequests.__map_.__begin_ <= (std::__split_buffer<RBX::HttpRequest **>::pointer)req )
    {
      v4 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->abortedRequests.__tree_.__pair1_.__value_.__left_;
      if ( v4 )
      {
        v5 = &this->abortedRequests.__tree_.__pair1_;
        v6 = v4[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
        if ( v4[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
          goto LABEL_16;
        while ( 1 )
        {
          p_left = &v4->__value_.__left_->__left_;
          v5 = v4;
          if ( !v4->__value_.__left_ )
            break;
          while ( 1 )
          {
            v4 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
            v6 = p_left[4] < (unsigned __int64)req;
            if ( p_left[4] > (unsigned __int64)req )
              break;
LABEL_16:
            if ( v6 )
            {
              v5 = v4 + 1;
              p_left = &v4[1].__value_.__left_->__left_;
              if ( p_left )
                continue;
            }
            goto LABEL_21;
          }
        }
      }
      else
      {
        v4 = &this->abortedRequests.__tree_.__pair1_;
      }
      v5 = v4;
LABEL_21:
      if ( v5->__value_.__left_ )
      {
        if ( !v10.is_locked )
          goto LABEL_28;
      }
      else
      {
        v8 = (std::__tree_node_base<void *> *)operator new(0x28u);
        v8[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
        *(_OWORD *)&v8->__left_ = 0;
        v8->__parent_ = &v4->__value_;
        v5->__value_.__left_ = v8;
        v9 = this->abortedRequests.__tree_.__begin_node_->__left_;
        if ( v9 )
        {
          this->abortedRequests.__tree_.__begin_node_ = v9;
          v8 = v5->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          this->abortedRequests.__tree_.__pair1_.__value_.__left_,
          v8);
        ++this->abortedRequests.__tree_.__pair3_.__value_;
        if ( !v10.is_locked )
          goto LABEL_28;
      }
      boost::mutex::unlock(v10.m);
LABEL_28:
      pthread_mutex_lock(&this->cv.internal_mutex);
      pthread_cond_broadcast(&this->cv.cond);
      pthread_mutex_unlock(&this->cv.internal_mutex);
      return;
    }
  }
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
}


// Address: 0x135eeb0 | Name: _ZN3RBX8WsClient15setRequestErrorERNS_11HttpRequestERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::WsClient::setRequestError(RBX::WsClient *this, RBX::HttpRequest *req, const std::string *errorMsg)
{
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.m = &this->mx;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  RBX::WsClient::setRequestError(this, (boost::mutex::scoped_lock *)req, req, errorMsg);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x135ef30 | Name: _ZN3RBX8WsClient15setRequestErrorERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
void __fastcall RBX::WsClient::setRequestError(
        RBX::WsClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req,
        const std::string *errorMsg)
{
  __int64 v7; // rbx
  _DWORD *v8; // rdi
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  RBX::WebSocket::WsEventType __args; // [rsp+4h] [rbp-34h] BYREF
  boost::unique_lock<boost::mutex> v14; // [rsp+8h] [rbp-30h] BYREF

  v7 = *((_QWORD *)req + 43);
  v14.m = (boost::mutex *)(v7 + 112);
  v14.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v14);
  __args = RBX::WebSocket::WsEventType::WsError;
  v8 = *(_DWORD **)(v7 + 160);
  if ( (unsigned __int64)v8 >= *(_QWORD *)(v7 + 168) )
  {
    std::vector<std::pair<RBX::WebSocket::WsEventType,std::string>>::__emplace_back_slow_path<RBX::WebSocket::WsEventType,std::string const&>(
      (std::vector<std::pair<RBX::WebSocket::WsEventType,std::string >> *)(v7 + 152),
      &__args,
      errorMsg);
  }
  else
  {
    *v8 = 0;
    std::string::basic_string(v8 + 2, errorMsg);
    *(_QWORD *)(v7 + 160) += 32LL;
  }
  *(_BYTE *)(v7 + 388) = 1;
  std::string::operator=((soap *)(v7 + 312), (int)errorMsg, v9, v10, v11, v12);
  if ( v14.is_locked )
    boost::mutex::unlock(v14.m);
  RBX::WsClient::setRequestState(
    this,
    (boost::mutex::scoped_lock *)errorMsg,
    req,
    RBX::WebSocketState::WebSocketState_Closed);
}


// Address: 0x135f020 | Name: _ZN3RBX8WsClient15setRequestStateERNS_11HttpRequestENS_14WebSocketStateE
void __fastcall RBX::WsClient::setRequestState(
        RBX::WsClient *this,
        RBX::HttpRequest *req,
        RBX::WebSocketState newState)
{
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.m = &this->mx;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  RBX::WsClient::setRequestState(this, (boost::mutex::scoped_lock *)req, req, newState);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x135f0a0 | Name: _ZN3RBX8WsClient27setRequestStateTcpConnectedERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestE
void __fastcall RBX::WsClient::setRequestStateTcpConnected(
        RBX::WsClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req)
{
  std::__tree_node_base<void *> *left; // rdi
  RBX::WebSocketCurl *v6; // r14
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_node_base<void *> *v8; // rcx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v12; // rcx
  bool v13; // zf
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v14; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v15; // r13
  bool v16; // cf
  _QWORD *v17; // rax
  std::__tree_node_base<void *> *v18; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx

  left = this->connectingRequests.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    v6 = (RBX::WebSocketCurl *)*((_QWORD *)req + 43);
    p_pair1 = (std::__tree_node_base<void *> *)&this->connectingRequests.__tree_.__pair1_;
    v8 = left;
    do
    {
      if ( v8[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
        p_pair1 = v8;
      v8 = (std::__tree_node_base<void *> *)*((_QWORD *)&v8->__left_
                                            + (v8[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req));
    }
    while ( v8 );
    if ( p_pair1 != (std::__tree_node_base<void *> *)&this->connectingRequests.__tree_.__pair1_
      && p_pair1[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
    {
      p_left = &p_pair1->__right_->__left_;
      if ( p_left )
      {
        do
        {
          parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        parent = p_pair1->__parent_;
        if ( parent->__left_ != p_pair1 )
        {
          p_parent = &p_pair1->__parent_;
          do
          {
            v12 = (std::__tree_node_base<void *> *)*p_parent;
            parent = v12->__parent_;
            v13 = parent->__left_ == v12;
            p_parent = &v12->__parent_;
          }
          while ( !v13 );
        }
      }
      if ( this->connectingRequests.__tree_.__begin_node_ == p_pair1 )
        this->connectingRequests.__tree_.__begin_node_ = parent;
      --this->connectingRequests.__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
      operator delete(p_pair1);
      if ( !stru_2A1BAC0.value )
        RBX::WebSocketCurl::startUpgradeRequest(v6);
      v14 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->connectedRequests.__tree_.__pair1_.__value_.__left_;
      if ( v14 )
      {
        v15 = &this->connectedRequests.__tree_.__pair1_;
        v16 = v14[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
        if ( v14[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req )
          goto LABEL_24;
        while ( 1 )
        {
          v17 = &v14->__value_.__left_->__left_;
          v15 = v14;
          if ( !v14->__value_.__left_ )
            break;
          while ( 1 )
          {
            v14 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v17;
            v16 = v17[4] < (unsigned __int64)req;
            if ( v17[4] > (unsigned __int64)req )
              break;
LABEL_24:
            if ( v16 )
            {
              v15 = v14 + 1;
              v17 = &v14[1].__value_.__left_->__left_;
              if ( v17 )
                continue;
            }
            goto LABEL_29;
          }
        }
      }
      else
      {
        v14 = &this->connectedRequests.__tree_.__pair1_;
      }
      v15 = v14;
LABEL_29:
      if ( !v15->__value_.__left_ )
      {
        v18 = (std::__tree_node_base<void *> *)operator new(0x28u);
        v18[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)req;
        *(_OWORD *)&v18->__left_ = 0;
        v18->__parent_ = &v14->__value_;
        v15->__value_.__left_ = v18;
        v19 = this->connectedRequests.__tree_.__begin_node_->__left_;
        if ( v19 )
        {
          this->connectedRequests.__tree_.__begin_node_ = v19;
          v18 = v15->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          this->connectedRequests.__tree_.__pair1_.__value_.__left_,
          v18);
        ++this->connectedRequests.__tree_.__pair3_.__value_;
      }
      *((_BYTE *)v6 + 385) = 1;
    }
  }
}


// Address: 0x135f230 | Name: _ZN3RBX8WsClient29setRequestStateRequestedCloseERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestE
void __fastcall RBX::WsClient::setRequestStateRequestedClose(
        RBX::WsClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req)
{
  *(_BYTE *)(*((_QWORD *)req + 43) + 387LL) = 1;
}


// Address: 0x135f240 | Name: _ZN3RBX8WsClient12onHttpResultERNS_12HttpResponseE
void __fastcall RBX::WsClient::onHttpResult(RBX::WsClient *this, RBX::HttpResponse *res)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->mx;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  if ( *((_DWORD *)res + 32) || *((_DWORD *)res + 6) != 200 )
    RBX::WsClient::setRequestError(
      this,
      (boost::mutex::scoped_lock *)res,
      *((RBX::HttpRequest **)res + 21),
      (RBX::HttpResponse *)((char *)res + 136));
  else
    RBX::WsClient::setRequestStateTcpConnected(this, (boost::mutex::scoped_lock *)res, *((RBX::HttpRequest **)res + 21));
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x135f2f0 | Name: _ZZN3RBX8WsClient4initERN5boost11unique_lockINS1_5mutexEEEEN15WsClientDestroyD2Ev
void __fastcall RBX::WsClient::init(boost::unique_lock<boost::mutex> &)::WsClientDestroy::~WsClientDestroy(
        WsClientDestroy *this)
{
  RBX::HttpClient *v1; // rax

  v1 = RBX::HttpClient::defaultClient();
  RBX::WsClient::destroy(*((RBX::WsClient **)v1 + 7));
}


// Address: 0x135f310 | Name: _ZN3RBX8WsClient7destroyEv
void __fastcall RBX::WsClient::destroy(RBX::WsClient *this)
{
  RBX::WsClient *begin_node; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rcx
  std::__tree_node_base<void *> *begin; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v5; // rsi
  _QWORD *v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx
  _QWORD *p_left; // rcx
  RBX::WsClient *value; // rax
  __int64 p_pair3; // rbx
  bool v11; // zf
  RBX::WsClient *v12; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v14; // rcx
  std::__tree_node_base<void *> *v15; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v16; // rsi
  _QWORD *v17; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rcx
  _QWORD *v19; // rcx
  RBX::WsClient *v20; // rax
  __int64 v21; // rbx
  RBX::WebSocket **v22; // rbx
  RBX::WebSocket **v23; // r14
  char *v24; // r14
  char *v25; // rbx
  volatile signed __int32 *v26; // r15
  void *v27; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  void *v29; // [rsp+10h] [rbp-48h]
  boost::unique_lock<boost::mutex> v30; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v29 = 0;
  v30.m = &this->mx;
  v30.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v30);
  this->disabled = 1;
  begin_node = (RBX::WsClient *)this->connectingRequests.__tree_.__begin_node_;
  if ( begin_node != (RBX::WsClient *)&this->connectingRequests.__tree_.__pair1_ )
  {
    p_pair1 = &this->allRequests.__tree_.__pair1_;
    do
    {
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
      if ( p_pair1->__value_.__left_ )
      {
        begin = (std::__tree_node_base<void *> *)begin_node->queuedRequests.__map_.__begin_;
        v5 = &this->allRequests.__tree_.__pair1_;
        do
        {
          if ( left[4].__value_.__left_ >= begin )
            v5 = left;
          left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left[left[4].__value_.__left_ < begin].__value_.__left_;
        }
        while ( left );
        if ( v5 != p_pair1 && begin >= v5[4].__value_.__left_ )
        {
          v6 = ptr[1];
          if ( ptr[1] == v29 )
          {
            std::vector<boost::shared_ptr<RBX::WebSocket>>::__push_back_slow_path<boost::shared_ptr<RBX::WebSocket> const&>(
              (std::vector<boost::shared_ptr<RBX::WebSocket>> *)ptr,
              (const boost::shared_ptr<RBX::WebSocket> *)&v5[5]);
          }
          else
          {
            *(_QWORD *)ptr[1] = v5[5].__value_.__left_;
            v7 = v5[6].__value_.__left_;
            v6[1] = v7;
            if ( v7 )
            {
              _InterlockedAdd((volatile signed __int32 *)&v7->__right_, 1u);
              v6 = ptr[1];
            }
            ptr[1] = v6 + 2;
          }
        }
      }
      p_left = &begin_node->allRequests.__tree_.__pair1_.__value_.__left_->__left_;
      if ( p_left )
      {
        do
        {
          value = (RBX::WsClient *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        value = (RBX::WsClient *)begin_node->allRequests.__tree_.__pair3_.__value_;
        if ( (RBX::WsClient *)value->allRequests.__tree_.__begin_node_ != begin_node )
        {
          p_pair3 = (__int64)&begin_node->allRequests.__tree_.__pair3_;
          do
          {
            value = *(RBX::WsClient **)(*(_QWORD *)p_pair3 + 16LL);
            v11 = value->allRequests.__tree_.__begin_node_ == *(std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer *)p_pair3;
            p_pair3 = *(_QWORD *)p_pair3 + 16LL;
          }
          while ( !v11 );
        }
      }
      begin_node = value;
    }
    while ( value != (RBX::WsClient *)&this->connectingRequests.__tree_.__pair1_ );
  }
  v12 = (RBX::WsClient *)this->connectedRequests.__tree_.__begin_node_;
  if ( v12 != (RBX::WsClient *)&this->connectedRequests.__tree_.__pair1_ )
  {
    v13 = &this->allRequests.__tree_.__pair1_;
    do
    {
      v14 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v13->__value_.__left_;
      if ( v13->__value_.__left_ )
      {
        v15 = (std::__tree_node_base<void *> *)v12->queuedRequests.__map_.__begin_;
        v16 = &this->allRequests.__tree_.__pair1_;
        do
        {
          if ( v14[4].__value_.__left_ >= v15 )
            v16 = v14;
          v14 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v14[v14[4].__value_.__left_ < v15].__value_.__left_;
        }
        while ( v14 );
        if ( v16 != v13 && v15 >= v16[4].__value_.__left_ )
        {
          v17 = ptr[1];
          if ( ptr[1] == v29 )
          {
            std::vector<boost::shared_ptr<RBX::WebSocket>>::__push_back_slow_path<boost::shared_ptr<RBX::WebSocket> const&>(
              (std::vector<boost::shared_ptr<RBX::WebSocket>> *)ptr,
              (const boost::shared_ptr<RBX::WebSocket> *)&v16[5]);
          }
          else
          {
            *(_QWORD *)ptr[1] = v16[5].__value_.__left_;
            v18 = v16[6].__value_.__left_;
            v17[1] = v18;
            if ( v18 )
            {
              _InterlockedAdd((volatile signed __int32 *)&v18->__right_, 1u);
              v17 = ptr[1];
            }
            ptr[1] = v17 + 2;
          }
        }
      }
      v19 = &v12->allRequests.__tree_.__pair1_.__value_.__left_->__left_;
      if ( v19 )
      {
        do
        {
          v20 = (RBX::WsClient *)v19;
          v19 = (_QWORD *)*v19;
        }
        while ( v19 );
      }
      else
      {
        v20 = (RBX::WsClient *)v12->allRequests.__tree_.__pair3_.__value_;
        if ( (RBX::WsClient *)v20->allRequests.__tree_.__begin_node_ != v12 )
        {
          v21 = (__int64)&v12->allRequests.__tree_.__pair3_;
          do
          {
            v20 = *(RBX::WsClient **)(*(_QWORD *)v21 + 16LL);
            v11 = v20->allRequests.__tree_.__begin_node_ == *(std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::WebSocket> > > >::__iter_pointer *)v21;
            v21 = *(_QWORD *)v21 + 16LL;
          }
          while ( !v11 );
        }
      }
      v12 = v20;
    }
    while ( v20 != (RBX::WsClient *)&this->connectedRequests.__tree_.__pair1_ );
  }
  if ( v30.is_locked )
    boost::mutex::unlock(v30.m);
  v22 = (RBX::WebSocket **)ptr[0];
  v23 = (RBX::WebSocket **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      RBX::WebSocket::sendClose(*v22);
      v22 += 2;
    }
    while ( v23 != v22 );
  }
  RBX::WsClient::wait(this, dword_285B0B8);
  RBX::WsClient::stopWorkerThread(this);
  v24 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v25 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v27 = ptr[0];
    }
    else
    {
      do
      {
        v26 = (volatile signed __int32 *)*((_QWORD *)v25 - 1);
        if ( v26 && !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
        v25 -= 16;
      }
      while ( v24 != v25 );
      v27 = ptr[0];
    }
    ptr[1] = v24;
    operator delete(v27);
  }
}


// Address: 0x135f6a0 | Name: _ZN3RBX8WsClient4waitEi
bool __fastcall RBX::WsClient::wait(RBX::WsClient *this, int timeoutMs)
{
  boost::chrono::system_clock::time_point v2; // r12
  char v3; // bp
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // r14
  boost::unique_lock<boost::mutex> m; // [rsp+8h] [rbp-50h] BYREF
  timespec timeout; // [rsp+18h] [rbp-40h] BYREF

  if ( timeoutMs < 0 )
    v2.d_.rep_ = 0;
  else
    v2.d_.rep_ = boost::chrono::system_clock::now().d_.rep_ + 1000000LL * timeoutMs;
  m.m = &this->mx;
  m.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&m);
  v3 = 1;
  if ( !this->allRequests.__tree_.__pair3_.__value_ )
  {
LABEL_9:
    if ( !m.is_locked )
      return v3;
LABEL_10:
    boost::mutex::unlock(m.m);
    return v3;
  }
  while ( timeoutMs < 0 || boost::chrono::system_clock::now().d_.rep_ < v2.d_.rep_ )
  {
    rep = boost::chrono::system_clock::now().d_.rep_;
    boost::chrono::steady_clock::now();
    timeout.tv_sec = (rep + 1000000) / 1000000000;
    timeout.tv_nsec = rep - 1000000000 * timeout.tv_sec + 1000000;
    boost::condition_variable::do_wait_until(&this->cv, &m, &timeout);
    boost::chrono::steady_clock::now();
    if ( !this->allRequests.__tree_.__pair3_.__value_ )
    {
      v3 = 1;
      goto LABEL_9;
    }
  }
  v3 = this->allRequests.__tree_.__pair3_.__value_ == 0;
  if ( m.is_locked )
    goto LABEL_10;
  return v3;
}


// Address: 0x135f7f0 | Name: _ZN3RBX8WsClient8abortAllEv
void __fastcall RBX::WsClient::abortAll(RBX::WsClient *this)
{
  ;
}


// Address: 0x135f800 | Name: _ZN3RBX8WsClient20debug_isWorkerThreadEv
bool __cdecl RBX::WsClient::debug_isWorkerThread()
{
  __int64 v0; // rbx

  v0 = *((_QWORD *)RBX::HttpClient::defaultClient() + 7);
  return *(_QWORD *)(v0 + 296) == pthread_self();
}


// Address: 0x1362920 | Name: _GLOBAL__sub_I_WsClient.cpp
void __cdecl GLOBAL__sub_I_WsClient_cpp()
{
  qword_2A1BAD8 = (__int64)boost::system::generic_category();
  qword_2A1BAE0 = (__int64)boost::system::generic_category();
  qword_2A1BAE8 = (__int64)boost::system::system_category();
  dword_2A1BAF0 = FLog::RegisterInt("WebSocketParallelLimit", &dword_285BCE0, FastVarType::FASTVARTYPE_DYNAMIC);
}


