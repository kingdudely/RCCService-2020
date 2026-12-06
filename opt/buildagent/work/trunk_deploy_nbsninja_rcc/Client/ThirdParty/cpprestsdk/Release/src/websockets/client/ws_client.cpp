// Address: 0x25e5420 | Name: _ZN3web10websockets6client7details26websocket_client_task_implD2Ev
void __fastcall web::websockets::client::details::websocket_client_task_impl::~websocket_client_task_impl(
        web::websockets::client::details::websocket_client_task_impl *this)
{
  volatile signed __int64 *cntrl; // rbx
  std::queue<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>> *p_m_receive_task_queue; // r14
  void **begin; // rbx
  std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer end; // r12
  std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer v5; // rcx
  std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer v6; // rax
  std::queue<web::websockets::client::websocket_incoming_message> *p_m_receive_msg_queue; // r14
  void **v8; // rbx
  std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer v9; // r12
  std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer v10; // rcx
  std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer v11; // rax
  __int128 v12; // [rsp+0h] [rbp-68h] BYREF
  void *v13; // [rsp+10h] [rbp-58h]
  _QWORD v14[3]; // [rsp+18h] [rbp-50h] BYREF
  char v15; // [rsp+30h] [rbp-38h]
  void *ptr; // [rsp+40h] [rbp-28h]

  this->_vptr$websocket_client_task_impl = (int (**)(void))off_29C1F90;
  v13 = operator new(0x30u);
  v12 = xmmword_3E71C0;
  strcpy((char *)v13, "Websocket client is being destroyed");
  web::websockets::client::websocket_exception::websocket_exception(
    (web::websockets::client::websocket_exception *)v14,
    (const utility::string_t *)&v12);
  web::websockets::client::details::websocket_client_task_impl::close_pending_tasks_with_error(
    this,
    (const web::websockets::client::websocket_exception *)v14);
  v14[0] = off_29C1F08;
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  std::exception::~exception((std::exception *)v14);
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  cntrl = (volatile signed __int64 *)this->m_callback_client.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  p_m_receive_task_queue = &this->m_receive_task_queue;
  std::__deque_base<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>::clear(&this->m_receive_task_queue.c);
  begin = (void **)this->m_receive_task_queue.c.__map_.__begin_;
  end = this->m_receive_task_queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer)begin );
    v5 = this->m_receive_task_queue.c.__map_.__begin_;
    v6 = this->m_receive_task_queue.c.__map_.__end_;
    if ( v6 != v5 )
      this->m_receive_task_queue.c.__map_.__end_ = (std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer)((char *)v6 + (~((char *)(v6 - 1) - (char *)v5) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_m_receive_task_queue->c.__map_.__first_ )
    operator delete(p_m_receive_task_queue->c.__map_.__first_);
  p_m_receive_msg_queue = &this->m_receive_msg_queue;
  std::__deque_base<web::websockets::client::websocket_incoming_message>::clear(&this->m_receive_msg_queue.c);
  v8 = (void **)this->m_receive_msg_queue.c.__map_.__begin_;
  v9 = this->m_receive_msg_queue.c.__map_.__end_;
  if ( v8 != (void **)v9 )
  {
    do
      operator delete(*v8++);
    while ( v9 != (std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer)v8 );
    v10 = this->m_receive_msg_queue.c.__map_.__begin_;
    v11 = this->m_receive_msg_queue.c.__map_.__end_;
    if ( v11 != v10 )
      this->m_receive_msg_queue.c.__map_.__end_ = (std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer)((char *)v11 + (~((char *)(v11 - 1) - (char *)v10) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_m_receive_msg_queue->c.__map_.__first_ )
    operator delete(p_m_receive_msg_queue->c.__map_.__first_);
  std::mutex::~mutex(&this->m_receive_queue_lock);
}


// Address: 0x25e5660 | Name: _ZN3web10websockets6client7details26websocket_client_task_impl30close_pending_tasks_with_errorERKNS1_19websocket_exceptionE
void __fastcall web::websockets::client::details::websocket_client_task_impl::close_pending_tasks_with_error(
        web::websockets::client::details::websocket_client_task_impl *this,
        const web::websockets::client::websocket_exception *exc)
{
  __int64 v2; // r8
  __int64 v3; // r9
  char *v4; // r15
  std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer begin; // rcx
  std::__deque_base<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>::size_type start; // rdx
  __int64 v7; // rax
  std::__deque_base<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>::size_type v8; // rdx
  pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *v9; // rsi
  std::__shared_weak_count *cntrl; // rsi
  std::__deque_base<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>::size_type v11; // rcx
  pplx::task_completion_event<web::websockets::client::websocket_incoming_message> **v12; // rcx
  pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *v13; // rcx
  volatile signed __int64 *v14; // r12
  __m128i v15; // xmm0
  std::mutex *p_m_receive_queue_lock; // [rsp+0h] [rbp-88h]
  std::shared_ptr<pplx::details::_Task_completion_event_impl<web::websockets::client::websocket_incoming_message> >::element_type *ptr; // [rsp+8h] [rbp-80h]
  __int128 *v18; // [rsp+18h] [rbp-70h]
  void (__fastcall **v19)(web::websockets::client::websocket_exception *__hidden); // [rsp+20h] [rbp-68h] BYREF
  __int128 v20; // [rsp+28h] [rbp-60h]
  char v21[16]; // [rsp+38h] [rbp-50h] BYREF
  char v22[56]; // [rsp+50h] [rbp-38h] BYREF

  p_m_receive_queue_lock = &this->m_receive_queue_lock;
  std::mutex::lock(&this->m_receive_queue_lock);
  this->m_client_closed = 1;
  if ( this->m_receive_task_queue.c.__size_.__value_ )
  {
    v18 = (__int128 *)((char *)exc + 8);
    v4 = (char *)exc + 24;
    begin = this->m_receive_task_queue.c.__map_.__begin_;
    start = this->m_receive_task_queue.c.__start_;
    v7 = (unsigned __int8)start;
    v8 = start >> 8;
    v9 = begin[v8];
    ptr = v9[v7]._M_Impl.__ptr_;
    cntrl = v9[v7]._M_Impl.__cntrl_;
    if ( cntrl )
    {
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
      v11 = this->m_receive_task_queue.c.__start_;
      v7 = (unsigned __int8)v11;
      v12 = (std::__split_buffer<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *,std::allocator<pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *> >::pointer)((char *)this->m_receive_task_queue.c.__map_.__begin_ + ((v11 >> 5) & 0xFFFFFFFFFFFFFFF8LL));
    }
    else
    {
      v12 = &begin[v8];
    }
    v13 = *v12;
    v14 = (volatile signed __int64 *)v13[v7]._M_Impl.__cntrl_;
    if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, std::__shared_weak_count *, std::__deque_base<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>::size_type, pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *, __int64, __int64, std::mutex *, std::shared_ptr<pplx::details::_Task_completion_event_impl<web::websockets::client::websocket_incoming_message> >::element_type *, std::__shared_weak_count *))(*v14 + 16))(
        v14,
        cntrl,
        v8,
        v13,
        v2,
        v3,
        p_m_receive_queue_lock,
        ptr,
        cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
    }
    v15 = _mm_add_epi64(
            _mm_loadu_si128((const __m128i *)&this->m_receive_task_queue.c.__start_),
            (__m128i)xmmword_3E67C0);
    *(__m128i *)&this->m_receive_task_queue.c.__start_ = v15;
    if ( v15.m128i_i64[0] >= 0x200uLL )
    {
      operator delete(*(void **)this->m_receive_task_queue.c.__map_.__begin_);
      ++this->m_receive_task_queue.c.__map_.__begin_;
      this->m_receive_task_queue.c.__start_ -= 256LL;
    }
    v19 = off_29C1F08;
    v20 = *v18;
    std::string::basic_string(v21, v4);
    std::make_exception_ptr<web::websockets::client::websocket_exception>((__int64)v22, (__int64)&v19);
  }
  std::mutex::unlock(p_m_receive_queue_lock);
}


// Address: 0x25e58d0 | Name: _ZN3web10websockets6client7details26websocket_client_task_implD0Ev
void __fastcall web::websockets::client::details::websocket_client_task_impl::~websocket_client_task_impl(
        web::websockets::client::details::websocket_client_task_impl *this)
{
  web::websockets::client::details::websocket_client_task_impl::~websocket_client_task_impl(this);
  operator delete(this);
}


// Address: 0x25e58f0 | Name: _ZN3web10websockets6client7details26websocket_client_task_impl11set_handlerEv
void __fastcall web::websockets::client::details::websocket_client_task_impl::set_handler(
        web::websockets::client::details::websocket_client_task_impl *this)
{
  std::shared_ptr<web::websockets::client::details::websocket_client_callback_impl>::element_type *ptr; // rdi
  std::shared_ptr<web::websockets::client::details::websocket_client_callback_impl>::element_type *v3; // rdi
  __int64 (__fastcall **v4)(); // [rsp+0h] [rbp-58h] BYREF
  web::websockets::client::details::websocket_client_task_impl *v5; // [rsp+8h] [rbp-50h]
  __int64 (__fastcall ***v6)(); // [rsp+20h] [rbp-38h]
  unsigned __int64 v7; // [rsp+38h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  ptr = this->m_callback_client.__ptr_;
  v4 = &off_29C1FC0;
  v5 = this;
  v6 = &v4;
  (*(void (__fastcall **)(std::shared_ptr<web::websockets::client::details::websocket_client_callback_impl>::element_type *, __int64 (__fastcall ***)()))(*(_QWORD *)ptr + 32LL))(
    ptr,
    &v4);
  if ( &v4 == v6 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v6)[4])(v6);
  }
  else if ( v6 )
  {
    (*v6)[5]();
  }
  v3 = this->m_callback_client.__ptr_;
  v4 = &off_29C2048;
  v5 = this;
  v6 = &v4;
  (*(void (__fastcall **)(std::shared_ptr<web::websockets::client::details::websocket_client_callback_impl>::element_type *, __int64 (__fastcall ***)()))(*(_QWORD *)v3 + 56LL))(
    v3,
    &v4);
  if ( &v4 == v6 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v6)[4])(v6);
  }
  else if ( v6 )
  {
    (*v6)[5]();
  }
}


// Address: 0x25e59e0 | Name: _ZN3web10websockets6client7details26websocket_client_task_impl7receiveEv
const pplx::task_options *__fastcall web::websockets::client::details::websocket_client_task_impl::receive(
        const pplx::task_options *a1,
        web::websockets::client::details::websocket_client_task_impl *this)
{
  std::mutex *p_m_receive_queue_lock; // r14
  __m128i *v5; // rax
  std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer begin; // rsi
  std::__deque_base<web::websockets::client::websocket_incoming_message>::size_type v7; // rdi
  web::websockets::client::websocket_incoming_message *v8; // rcx
  std::__deque_base<web::websockets::client::websocket_incoming_message>::size_type v9; // rax
  __int64 v10; // rdx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v11; // rbp
  volatile signed __int64 *cntrl; // r15
  web::websockets::client::websocket_incoming_message **v13; // rsi
  pplx::task_completion_event<web::websockets::client::websocket_incoming_message> **v14; // rax
  char *v15; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v17; // rdx
  pplx::task_completion_event<web::websockets::client::websocket_incoming_message> *v18; // rax
  __int64 v19; // rdx
  volatile signed __int64 **v20; // rsi
  __int64 v21; // rdi
  std::__shared_weak_count *v22; // rbx
  std::__shared_weak_count *v23; // rbx
  web::websockets::client::websocket_message_type m_msg_type; // r14d
  web::websockets::client::websocket_incoming_message *v25; // rcx
  __int64 v26; // rax
  volatile signed __int64 *v27; // r13
  __m128i v28; // xmm0
  pplx::task<web::websockets::client::websocket_incoming_message> v29; // rax
  __int64 v30; // rdi
  std::__shared_weak_count *v31; // rbx
  std::__shared_weak_count *v32; // rbx
  web::websockets::client::websocket_incoming_message _Param; // [rsp+0h] [rbp-198h] BYREF
  void *v35; // [rsp+20h] [rbp-178h]
  std::__shared_weak_count *v36[2]; // [rsp+30h] [rbp-168h] BYREF
  std::__shared_weak_count *v37; // [rsp+40h] [rbp-158h]
  __int64 v38; // [rsp+48h] [rbp-150h]
  char v39; // [rsp+58h] [rbp-140h]
  void *ptr[2]; // [rsp+60h] [rbp-138h]
  __int128 v41; // [rsp+70h] [rbp-128h]
  __int16 v42; // [rsp+80h] [rbp-118h]
  _QWORD v43[2]; // [rsp+90h] [rbp-108h] BYREF
  std::__shared_weak_count *v44; // [rsp+A0h] [rbp-F8h]
  web::websockets::client::websocket_message_type v45; // [rsp+A8h] [rbp-F0h]
  volatile signed __int64 *v46; // [rsp+B0h] [rbp-E8h] BYREF
  std::__shared_weak_count *v47; // [rsp+B8h] [rbp-E0h]
  void *v48[3]; // [rsp+C0h] [rbp-D8h] BYREF
  std::__shared_weak_count *v49[2]; // [rsp+F0h] [rbp-A8h]
  std::__shared_weak_count *v50; // [rsp+100h] [rbp-98h]
  __int64 v51; // [rsp+108h] [rbp-90h]
  char v52; // [rsp+118h] [rbp-80h]
  void *v53[2]; // [rsp+120h] [rbp-78h]
  __int128 v54; // [rsp+130h] [rbp-68h]
  __int16 v55; // [rsp+140h] [rbp-58h]

  p_m_receive_queue_lock = &this->m_receive_queue_lock;
  std::mutex::lock(&this->m_receive_queue_lock);
  if ( this->m_client_closed )
  {
    v5 = (__m128i *)operator new(0x30u);
    v35 = v5;
    *(_OWORD *)&_Param.m_body.m_buffer.__cntrl_ = *(_OWORD *)&stru_3E79C0.vtable;
    strcpy(v5[1].m128i_i8, "tion has closed.");
    *v5 = _mm_loadu_si128((const __m128i *)&xmmword_41A2EF);
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v48,
      (const utility::string_t *)&_Param.m_body.m_buffer.__cntrl_);
    std::make_exception_ptr<web::websockets::client::websocket_exception>(
      (__int64)&_Param.m_body.m_buffer,
      (__int64)v48);
  }
  if ( this->m_receive_msg_queue.c.__size_.__value_ )
  {
    begin = this->m_receive_msg_queue.c.__map_.__begin_;
    v7 = this->m_receive_msg_queue.c.__start_ >> 7;
    v8 = begin[v7];
    v9 = this->m_receive_msg_queue.c.__start_ & 0x7F;
    v10 = v9;
    v11 = v8[v9].m_body.m_buffer.__ptr_;
    cntrl = (volatile signed __int64 *)v8[v9].m_body.m_buffer.__cntrl_;
    _Param.m_body._vptr$basic_streambuf = (int (**)(void))p_m_receive_queue_lock;
    if ( cntrl )
    {
      _InterlockedAdd64(cntrl + 1, 1u);
      v13 = (std::__split_buffer<web::websockets::client::websocket_incoming_message *>::pointer)((char *)this->m_receive_msg_queue.c.__map_.__begin_
                                                                                                + ((this->m_receive_msg_queue.c.__start_ >> 4)
                                                                                                 & 0xFFFFFFFFFFFFFFF8LL));
      v9 = this->m_receive_msg_queue.c.__start_ & 0x7F;
    }
    else
    {
      v13 = &begin[v7];
    }
    m_msg_type = v8[v10].m_msg_type;
    v25 = *v13;
    v26 = v9;
    v25[v26].m_body._vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
    v27 = (volatile signed __int64 *)v25[v26].m_body.m_buffer.__cntrl_;
    if ( v27 && !_InterlockedExchangeAdd64(v27 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v27 + 16))(v27);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v27);
    }
    v28 = _mm_add_epi64(
            _mm_loadu_si128((const __m128i *)&this->m_receive_msg_queue.c.__start_),
            (__m128i)xmmword_3E67C0);
    *(__m128i *)&this->m_receive_msg_queue.c.__start_ = v28;
    if ( v28.m128i_i64[0] >= 0x100uLL )
    {
      operator delete(*(void **)this->m_receive_msg_queue.c.__map_.__begin_);
      ++this->m_receive_msg_queue.c.__map_.__begin_;
      this->m_receive_msg_queue.c.__start_ -= 128LL;
    }
    v43[0] = &off_29BEB78;
    v43[1] = v11;
    v44 = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    v43[0] = &Result;
    v45 = m_msg_type;
    pplx::get_ambient_scheduler();
    *(__m128i *)v36 = _mm_load_si128((const __m128i *)&_Param.m_body.m_buffer.__cntrl_);
    v37 = v36[0];
    v38 = 0;
    v39 = 0;
    v41 = 0;
    *(_OWORD *)ptr = 0;
    v42 = 0;
    v20 = (volatile signed __int64 **)v43;
    p_m_receive_queue_lock = (std::mutex *)_Param.m_body._vptr$basic_streambuf;
    v29 = pplx::task_from_result<web::websockets::client::websocket_incoming_message>(_Param, a1);
    if ( ptr[1] )
    {
      *(void **)&v41 = ptr[1];
      operator delete(ptr[1]);
    }
    v30 = v38;
    if ( v38 && !_InterlockedSub64((volatile signed __int64 *)(v38 + 8), 1u) )
      (*(void (__fastcall **)(__int64, _QWORD *, std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(
        v30,
        v43,
        v29._M_Impl.__cntrl_);
    v38 = 0;
    v31 = v36[1];
    if ( v36[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *, std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(
        v31,
        v43,
        v29._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v31);
    }
    v43[0] = &off_29BEB78;
    v32 = v44;
    if ( v44 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *, std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(
        v32,
        v43,
        v29._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v32);
    }
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
LABEL_44:
      (*(void (__fastcall **)(volatile signed __int64 *, volatile signed __int64 **))(*cntrl + 16))(cntrl, v20);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
  else
  {
    cntrl = (volatile signed __int64 *)operator new(0x90u);
    *(_OWORD *)(cntrl + 1) = 0;
    *cntrl = (volatile signed __int64)off_29C20C8;
    pplx::details::_Task_completion_event_impl<web::websockets::client::websocket_incoming_message>::_Task_completion_event_impl((pplx::details::_Task_completion_event_impl<web::websockets::client::websocket_incoming_message> *)(cntrl + 3));
    v14 = this->m_receive_task_queue.c.__map_.__begin_;
    v15 = (char *)(32 * ((char *)this->m_receive_task_queue.c.__map_.__end_ - (char *)v14) - 1);
    if ( this->m_receive_task_queue.c.__map_.__end_ == v14 )
      v15 = (char *)((char *)this->m_receive_task_queue.c.__map_.__end_ - (char *)v14);
    value = this->m_receive_task_queue.c.__size_.__value_;
    v17 = value + this->m_receive_task_queue.c.__start_;
    if ( v15 == (char *)v17 )
    {
      std::deque<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>::__add_back_capacity(&this->m_receive_task_queue.c);
      v14 = this->m_receive_task_queue.c.__map_.__begin_;
      value = this->m_receive_task_queue.c.__size_.__value_;
      v17 = value + this->m_receive_task_queue.c.__start_;
    }
    v18 = v14[v17 >> 8];
    v19 = (unsigned __int8)v17;
    v18[v19]._M_Impl.__ptr_ = (std::shared_ptr<pplx::details::_Task_completion_event_impl<web::websockets::client::websocket_incoming_message> >::element_type *)(cntrl + 3);
    v18[v19]._M_Impl.__cntrl_ = (std::__shared_weak_count *)cntrl;
    _InterlockedAdd64(cntrl + 1, 1u);
    this->m_receive_task_queue.c.__size_.__value_ = value + 1;
    v46 = cntrl + 3;
    v47 = (std::__shared_weak_count *)cntrl;
    _InterlockedAdd64(cntrl + 1, 1u);
    pplx::get_ambient_scheduler();
    *(__m128i *)v49 = _mm_load_si128((const __m128i *)v36);
    v50 = v49[0];
    v51 = 0;
    v52 = 0;
    v54 = 0;
    *(_OWORD *)v53 = 0;
    v55 = 0;
    v20 = &v46;
    pplx::create_task<pplx::task_completion_event<web::websockets::client::websocket_incoming_message>>(
      (pplx::task<web::websockets::client::websocket_incoming_message> *)a1,
      (std::__shared_weak_count *)_Param.m_body._vptr$basic_streambuf);
    if ( v53[1] )
    {
      *(void **)&v54 = v53[1];
      operator delete(v53[1]);
    }
    v21 = v51;
    if ( v51 && !_InterlockedSub64((volatile signed __int64 *)(v51 + 8), 1u) )
      (*(void (__fastcall **)(__int64, volatile signed __int64 **))(*(_QWORD *)v21 + 16LL))(v21, &v46);
    v51 = 0;
    v22 = v49[1];
    if ( v49[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v49[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, volatile signed __int64 **))(*(_QWORD *)v22 + 16LL))(
        v22,
        &v46);
      std::__shared_weak_count::__release_weak(v22);
    }
    v23 = v47;
    if ( v47 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v47 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, volatile signed __int64 **))(*(_QWORD *)v23 + 16LL))(
        v23,
        &v46);
      std::__shared_weak_count::__release_weak(v23);
    }
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      goto LABEL_44;
  }
  std::mutex::unlock(p_m_receive_queue_lock);
  return a1;
}


// Address: 0x25ebf50 | Name: _GLOBAL__sub_I_ws_client.cpp
void __cdecl GLOBAL__sub_I_ws_client_cpp()
{
  qword_2B127C0 = (__int64)boost::system::generic_category();
  qword_2B127C8 = (__int64)boost::system::generic_category();
  qword_2B127D0 = (__int64)boost::system::system_category();
  qword_2B127D8 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


