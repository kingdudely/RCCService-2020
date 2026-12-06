// Address: 0x25beff0 | Name: _ZN11Concurrency7streams24producer_consumer_bufferIhED0Ev
void __fastcall Concurrency::streams::producer_consumer_buffer<unsigned char>::~producer_consumer_buffer(
        Concurrency::streams::producer_consumer_buffer<unsigned char> *this)
{
  volatile signed __int64 *cntrl; // r14

  this->_vptr$basic_streambuf = (int (**)(void))&buffer;
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  operator delete(this);
}


// Address: 0x25bf0b0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhED2Ev
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::~basic_producer_consumer_buffer(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  __int64 v2; // rdi
  std::__shared_weak_count *v3; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v5; // rbx
  std::deque<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>> *p_m_blocks; // r14
  std::queue<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request,std::deque<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request> > > *p_m_requests; // r15
  void **begin; // rbx
  std::__split_buffer<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *> >::pointer end; // r13
  std::__split_buffer<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *> >::pointer v10; // rcx
  std::__split_buffer<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *> >::pointer v11; // rax
  void **v12; // rbx
  std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer v13; // r15
  std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer v14; // rcx
  std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer v15; // rax
  volatile signed __int64 *v16; // rbx
  std::__shared_weak_count *v17; // rdi
  std::__shared_weak_count *v18[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+18h] [rbp-A0h]
  char v21; // [rsp+28h] [rbp-90h]
  void *ptr[2]; // [rsp+30h] [rbp-88h]
  __int128 v23; // [rsp+40h] [rbp-78h]
  __int16 v24; // [rsp+50h] [rbp-68h]
  __m128 v25; // [rsp+60h] [rbp-58h]
  _BYTE v26[8]; // [rsp+70h] [rbp-48h] BYREF
  std::__shared_weak_count *v27; // [rsp+78h] [rbp-40h]
  pplx::task<void> v28; // [rsp+80h] [rbp-38h] BYREF

  this->_vptr$basic_streambuf = (int (**)(void))&off_29C00F8;
  this->m_stream_can_read = 0;
  pplx::get_ambient_scheduler();
  *(__m128 *)v18 = v25;
  _mm_storel_ps((double *)&v19, v25);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  pplx::task_from_result(&v28, (const pplx::task_options *)v18);
  if ( ptr[1] )
  {
    *(void **)&v23 = ptr[1];
    operator delete(ptr[1]);
  }
  v2 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v20 = 0;
  v3 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  cntrl = v28._M_unitTask._M_Impl.__cntrl_;
  if ( v28._M_unitTask._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v28._M_unitTask._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
   + 49))(
    v26,
    this);
  v5 = v27;
  if ( v27 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  p_m_blocks = &this->m_blocks;
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::clear(&this->m_blocks);
  p_m_requests = &this->m_requests;
  std::__deque_base<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request>>::clear(&this->m_requests.c);
  begin = (void **)this->m_requests.c.__map_.__begin_;
  end = this->m_requests.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *> >::pointer)begin );
    v10 = this->m_requests.c.__map_.__begin_;
    v11 = this->m_requests.c.__map_.__end_;
    if ( v11 != v10 )
      this->m_requests.c.__map_.__end_ = (std::__split_buffer<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *> >::pointer)((char *)v11 + (~((char *)(v11 - 1) - (char *)v10) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_m_requests->c.__map_.__first_ )
    operator delete(p_m_requests->c.__map_.__first_);
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::clear(&this->m_blocks);
  v12 = (void **)this->m_blocks.__map_.__begin_;
  v13 = this->m_blocks.__map_.__end_;
  if ( v12 != (void **)v13 )
  {
    do
      operator delete(*v12++);
    while ( v13 != (std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer)v12 );
    v14 = this->m_blocks.__map_.__begin_;
    v15 = this->m_blocks.__map_.__end_;
    if ( v15 != v14 )
      this->m_blocks.__map_.__end_ = (std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer)((char *)v15 + (~((char *)(v15 - 1) - (char *)v14) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_m_blocks->__map_.__first_ )
    operator delete(p_m_blocks->__map_.__first_);
  std::mutex::~mutex(&this->m_lock);
  v16 = (volatile signed __int64 *)this->m_allocBlock.__cntrl_;
  if ( v16 && !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 16))(v16);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v16);
  }
  this->_vptr$basic_streambuf = (int (**)(void))&off_29C0308;
  std::exception_ptr::~exception_ptr(&this->m_currentException);
  v17 = this->__weak_this_.__cntrl_;
  if ( v17 )
    std::__shared_weak_count::__release_weak(v17);
}


// Address: 0x25bf420 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhED0Ev
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::~basic_producer_consumer_buffer(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::~basic_producer_consumer_buffer(this);
  operator delete(this);
}


// Address: 0x25bf460 | Name: _ZNK11Concurrency7streams7details30basic_producer_consumer_bufferIhE8can_seekEv
bool __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::can_seek(
        const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  return 0;
}


// Address: 0x25bf470 | Name: _ZNK11Concurrency7streams7details30basic_producer_consumer_bufferIhE8has_sizeEv
bool __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::has_size(
        const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  return 0;
}


// Address: 0x25bf490 | Name: _ZNK11Concurrency7streams7details30basic_producer_consumer_bufferIhE11buffer_sizeEj
size_t __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::buffer_size(
        const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        std::ios_base::openmode a2)
{
  return 0;
}


// Address: 0x25bf4a0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE15set_buffer_sizeEmj
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::set_buffer_size(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        size_t a2,
        std::ios_base::openmode a3)
{
  ;
}


// Address: 0x25bf4b0 | Name: _ZNK11Concurrency7streams7details30basic_producer_consumer_bufferIhE8in_availEv
size_t __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::in_avail(
        const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  return this->m_total;
}


// Address: 0x25c0d90 | Name: _ZNK11Concurrency7streams7details30basic_producer_consumer_bufferIhE6getposEj
Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::getpos(
        const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        std::ios_base::openmode mode)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type result; // 0:rax.16

  if ( (mode & 8) == 0
    || (LOBYTE(result.__st_.__count) = (*((__int64 (__fastcall **)(const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
                                        + 2))(this),
        result.__off_ = -1,
        LOBYTE(result.__st_.__count)) )
  {
    if ( (mode & 0x10) == 0
      || (LOBYTE(result.__st_.__count) = (*((__int64 (__fastcall **)(const Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
                                          + 3))(this),
          result.__off_ = -1,
          LOBYTE(result.__st_.__count)) )
    {
      if ( mode == 16 )
      {
        result.__off_ = this->m_total_written;
      }
      else
      {
        result.__off_ = -1;
        if ( mode == 8 )
          result.__off_ = this->m_total_read;
      }
    }
  }
  result.__st_ = 0;
  return result;
}


// Address: 0x25c0e00 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7seekposENSt3__14fposI11__mbstate_tEEj
Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::seekpos(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type a2,
        std::ios_base::openmode a3)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type result; // 0:rax.16

  result.__st_ = 0;
  result.__off_ = -1;
  return result;
}


// Address: 0x25c0e10 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7seekoffExNSt3__18ios_base7seekdirEj
Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::seekoff(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::off_type a2,
        std::ios_base::seekdir a3,
        std::ios_base::openmode a4)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::pos_type result; // 0:rax.16

  result.__st_ = 0;
  result.__off_ = -1;
  return result;
}


// Address: 0x25c1370 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7acquireERPhRm
bool __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::acquire(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 **ptr,
        size_t *count)
{
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type start; // rcx
  __int64 v5; // rdx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *v6; // rcx
  _QWORD *v7; // rax
  volatile signed __int64 *v8; // r12
  char v9; // bl

  *count = 0;
  *ptr = 0;
  if ( !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
         + 2))(this) )
    return 0;
  std::mutex::lock(&this->m_lock);
  if ( this->m_blocks.__size_.__value_ )
  {
    start = this->m_blocks.__start_;
    v5 = (unsigned __int8)start;
    v6 = this->m_blocks.__map_.__begin_[start >> 8];
    v5 *= 16;
    v7 = *(std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type **)((char *)&v6->__ptr_ + v5);
    v8 = *(volatile signed __int64 **)((char *)&v6->__cntrl_ + v5);
    if ( v8 )
      _InterlockedAdd64(v8 + 1, 1u);
    *count = v7[1] - *v7;
    *ptr = (unsigned __int8 *)(*v7 + v7[3]);
    v9 = 1;
    if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
    }
  }
  else
  {
    v9 = (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
          + 3))(this)
       ^ 1;
  }
  std::mutex::unlock(&this->m_lock);
  return v9;
}


// Address: 0x25c1470 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7releaseEPhm
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::release(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type start; // rcx
  __int64 v5; // rdx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *v6; // rcx
  _QWORD *v7; // rax
  volatile signed __int64 *v8; // r12

  if ( ptr )
  {
    std::mutex::lock(&this->m_lock);
    start = this->m_blocks.__start_;
    v5 = (unsigned __int8)start;
    v6 = this->m_blocks.__map_.__begin_[start >> 8];
    v5 *= 16;
    v7 = *(std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type **)((char *)&v6->__ptr_ + v5);
    v8 = *(volatile signed __int64 **)((char *)&v6->__cntrl_ + v5);
    if ( v8 )
      _InterlockedAdd64(v8 + 1, 1u);
    *v7 += count;
    Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::update_read_head(this, count);
    if ( v8 )
    {
      if ( !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
      }
    }
    std::mutex::unlock(&this->m_lock);
  }
}


// Address: 0x25c1580 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE5_putcEh
pplx::task<int> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_putc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 ch_0)
{
  int v4; // ebx
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rbx
  unsigned __int8 ptr; // [rsp+Fh] [rbp-89h] BYREF
  std::__shared_weak_count *v9[2]; // [rsp+10h] [rbp-88h] BYREF
  __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  __int64 v11; // [rsp+28h] [rbp-70h]
  char v12; // [rsp+38h] [rbp-60h]
  void *v13[2]; // [rsp+40h] [rbp-58h]
  __int128 v14; // [rsp+50h] [rbp-48h]
  __int16 v15; // [rsp+60h] [rbp-38h]
  __m128 v16; // [rsp+70h] [rbp-28h]

  ptr = ch_0;
  v4 = -1;
  if ( Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::write(this, &ptr, 1u) == 1 )
    v4 = ptr;
  pplx::get_ambient_scheduler();
  *(__m128 *)v9 = v16;
  _mm_storel_ps((double *)&v10, v16);
  v11 = 0;
  v12 = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0;
  v15 = 0;
  pplx::task_from_result<int>(a1, v4, (const pplx::task_options *)v9);
  if ( v13[1] )
  {
    *(void **)&v14 = v13[1];
    operator delete(v13[1]);
  }
  v5 = v11;
  if ( v11 && !_InterlockedSub64((volatile signed __int64 *)(v11 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v11 = 0;
  v6 = v9[1];
  if ( v9[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return a1;
}


// Address: 0x25c1720 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE5_putnEPKhm
pplx::task<unsigned long> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_putn(
        pplx::task<unsigned long> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  size_t v5; // rbx
  __int64 v6; // rdi
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v9[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v10; // [rsp+10h] [rbp-78h] BYREF
  __int64 v11; // [rsp+18h] [rbp-70h]
  char v12; // [rsp+28h] [rbp-60h]
  void *v13[2]; // [rsp+30h] [rbp-58h]
  __int128 v14; // [rsp+40h] [rbp-48h]
  __int16 v15; // [rsp+50h] [rbp-38h]
  __m128 v16; // [rsp+60h] [rbp-28h]

  v5 = Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::write(this, ptr, count);
  pplx::get_ambient_scheduler();
  *(__m128 *)v9 = v16;
  _mm_storel_ps((double *)&v10, v16);
  v11 = 0;
  v12 = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0;
  v15 = 0;
  pplx::task_from_result<unsigned long>(a1, v5, (const pplx::task_options *)v9);
  if ( v13[1] )
  {
    *(void **)&v14 = v13[1];
    operator delete(v13[1]);
  }
  v6 = v11;
  if ( v11 && !_InterlockedSub64((volatile signed __int64 *)(v11 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v11 = 0;
  v7 = v9[1];
  if ( v9[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return a1;
}


// Address: 0x25c1880 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_bumpcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_bumpc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  std::__shared_weak_count *v3; // r15
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request v8; // [rsp+0h] [rbp-128h] BYREF
  char v9; // [rsp+48h] [rbp-E0h]
  void *ptr[2]; // [rsp+50h] [rbp-D8h]
  __int128 v11; // [rsp+60h] [rbp-C8h]
  __int16 v12; // [rsp+70h] [rbp-B8h]
  __m128 v13; // [rsp+80h] [rbp-A8h] BYREF
  char *v14; // [rsp+90h] [rbp-98h]
  std::__shared_weak_count *v15; // [rsp+98h] [rbp-90h]
  __m128 *v16; // [rsp+A0h] [rbp-88h]
  _QWORD v17[4]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v18; // [rsp+D0h] [rbp-58h]
  __int64 v19; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+F0h] [rbp-38h]

  v20 = __readfsqword(0x28u);
  v3 = (std::__shared_weak_count *)operator new(0x78u);
  *(_OWORD *)((char *)v3 + 8) = 0;
  *(_QWORD *)v3 = off_29BDCA8;
  *(_OWORD *)((char *)v3 + 72) = 0;
  *(_OWORD *)((char *)v3 + 56) = 0;
  *(_OWORD *)((char *)v3 + 40) = 0;
  *(_OWORD *)((char *)v3 + 24) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_WORD *)v3 + 56) = 0;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  v13.m128_u64[0] = (unsigned __int64)&off_29C0FD8;
  v13.m128_u64[1] = (unsigned __int64)this;
  v14 = (char *)v3 + 24;
  v15 = v3;
  v16 = &v13;
  v18 = v17;
  v17[0] = &off_29C0FD8;
  v17[1] = this;
  v17[2] = (char *)v3 + 24;
  v17[3] = v3;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  *(_QWORD *)&v8.m_func.__buf_.__lx[8] = (char *)v3 + 8;
  v19 = 1;
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::enqueue_request(this, v8);
  if ( v17 == v18 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v17);
  }
  else if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 40LL))(v18, v17);
  }
  if ( &v13 == v16 )
  {
    (*(void (__fastcall **)(__m128 *, _QWORD *))(v16->m128_u64[0] + 32))(v16, v17);
  }
  else if ( v16 )
  {
    (*(void (__fastcall **)(__m128 *, _QWORD *))(v16->m128_u64[0] + 40))(v16, v17);
  }
  *(_QWORD *)&v8.m_func.__buf_.__lx[16] = (char *)v3 + 24;
  *(_QWORD *)&v8.m_func.__buf_.__lx[24] = v3;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)&v8.m_func.__f_ = v13;
  _mm_storel_ps((double *)&v8.m_count, v13);
  *(&v8.m_count + 1) = 0;
  v9 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  pplx::create_task<pplx::task_completion_event<int>>(
    a1,
    (__int64)&v8.m_func.__buf_.__lx[16],
    (unsigned __int64)&v8.m_func.__f_);
  if ( ptr[1] )
  {
    *(void **)&v11 = ptr[1];
    operator delete(ptr[1]);
  }
  v4 = *(&v8.m_count + 1);
  if ( *(&v8.m_count + 1) && !_InterlockedSub64((volatile signed __int64 *)(*(&v8.m_count + 1) + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(&v8.m_count + 1) = 0;
  v5 = (std::__shared_weak_count *)(&v8.m_func.__f_)[1];
  if ( (&v8.m_func.__f_)[1]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v8.m_func.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = *(std::__shared_weak_count **)&v8.m_func.__buf_.__lx[24];
  if ( *(_QWORD *)&v8.m_func.__buf_.__lx[24]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&v8.m_func.__buf_.__lx[24] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  if ( !_InterlockedExchangeAdd64(*(volatile signed __int64 **)&v8.m_func.__buf_.__lx[8], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  return a1;
}


// Address: 0x25c1c30 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7_sbumpcEv
Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::int_type __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_sbumpc(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::int_type v1; // ebp
  unsigned __int8 ptr[25]; // [rsp+Fh] [rbp-19h] BYREF

  std::mutex::lock(&this->m_lock);
  if ( this->m_synced
    || (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
        + 9))(this)
    || (v1 = -2,
        !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
          + 3))(this)) )
  {
    v1 = -1;
    if ( Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::read(this, ptr, 1u, 1) == 1 )
      v1 = ptr[0];
  }
  std::mutex::unlock(&this->m_lock);
  return v1;
}


// Address: 0x25c1cc0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE5_getcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_getc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  std::__shared_weak_count *v3; // r15
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request v8; // [rsp+0h] [rbp-128h] BYREF
  char v9; // [rsp+48h] [rbp-E0h]
  void *ptr[2]; // [rsp+50h] [rbp-D8h]
  __int128 v11; // [rsp+60h] [rbp-C8h]
  __int16 v12; // [rsp+70h] [rbp-B8h]
  __m128 v13; // [rsp+80h] [rbp-A8h] BYREF
  char *v14; // [rsp+90h] [rbp-98h]
  std::__shared_weak_count *v15; // [rsp+98h] [rbp-90h]
  __m128 *v16; // [rsp+A0h] [rbp-88h]
  _QWORD v17[4]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v18; // [rsp+D0h] [rbp-58h]
  __int64 v19; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+F0h] [rbp-38h]

  v20 = __readfsqword(0x28u);
  v3 = (std::__shared_weak_count *)operator new(0x78u);
  *(_OWORD *)((char *)v3 + 8) = 0;
  *(_QWORD *)v3 = off_29BDCA8;
  *(_OWORD *)((char *)v3 + 72) = 0;
  *(_OWORD *)((char *)v3 + 56) = 0;
  *(_OWORD *)((char *)v3 + 40) = 0;
  *(_OWORD *)((char *)v3 + 24) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_WORD *)v3 + 56) = 0;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  v13.m128_u64[0] = (unsigned __int64)&off_29C1058;
  v13.m128_u64[1] = (unsigned __int64)this;
  v14 = (char *)v3 + 24;
  v15 = v3;
  v16 = &v13;
  v18 = v17;
  v17[0] = &off_29C1058;
  v17[1] = this;
  v17[2] = (char *)v3 + 24;
  v17[3] = v3;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  *(_QWORD *)&v8.m_func.__buf_.__lx[8] = (char *)v3 + 8;
  v19 = 1;
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::enqueue_request(this, v8);
  if ( v17 == v18 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v17);
  }
  else if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 40LL))(v18, v17);
  }
  if ( &v13 == v16 )
  {
    (*(void (__fastcall **)(__m128 *, _QWORD *))(v16->m128_u64[0] + 32))(v16, v17);
  }
  else if ( v16 )
  {
    (*(void (__fastcall **)(__m128 *, _QWORD *))(v16->m128_u64[0] + 40))(v16, v17);
  }
  *(_QWORD *)&v8.m_func.__buf_.__lx[16] = (char *)v3 + 24;
  *(_QWORD *)&v8.m_func.__buf_.__lx[24] = v3;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)&v8.m_func.__f_ = v13;
  _mm_storel_ps((double *)&v8.m_count, v13);
  *(&v8.m_count + 1) = 0;
  v9 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  pplx::create_task<pplx::task_completion_event<int>>(
    a1,
    (__int64)&v8.m_func.__buf_.__lx[16],
    (unsigned __int64)&v8.m_func.__f_);
  if ( ptr[1] )
  {
    *(void **)&v11 = ptr[1];
    operator delete(ptr[1]);
  }
  v4 = *(&v8.m_count + 1);
  if ( *(&v8.m_count + 1) && !_InterlockedSub64((volatile signed __int64 *)(*(&v8.m_count + 1) + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(&v8.m_count + 1) = 0;
  v5 = (std::__shared_weak_count *)(&v8.m_func.__f_)[1];
  if ( (&v8.m_func.__f_)[1]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v8.m_func.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = *(std::__shared_weak_count **)&v8.m_func.__buf_.__lx[24];
  if ( *(_QWORD *)&v8.m_func.__buf_.__lx[24]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&v8.m_func.__buf_.__lx[24] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  if ( !_InterlockedExchangeAdd64(*(volatile signed __int64 **)&v8.m_func.__buf_.__lx[8], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  return a1;
}


// Address: 0x25c2070 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_sgetcEv
Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::int_type __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_sgetc(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::int_type v1; // ebp
  unsigned __int8 ptr[25]; // [rsp+Fh] [rbp-19h] BYREF

  std::mutex::lock(&this->m_lock);
  if ( this->m_synced
    || (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
        + 9))(this)
    || (v1 = -2,
        !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
          + 3))(this)) )
  {
    v1 = -1;
    if ( Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::read(this, ptr, 1u, 0) == 1 )
      v1 = ptr[0];
  }
  std::mutex::unlock(&this->m_lock);
  return v1;
}


// Address: 0x25c2100 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_nextcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_nextc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  std::__shared_weak_count *v3; // r15
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request v8; // [rsp+0h] [rbp-128h] BYREF
  char v9; // [rsp+48h] [rbp-E0h]
  void *ptr[2]; // [rsp+50h] [rbp-D8h]
  __int128 v11; // [rsp+60h] [rbp-C8h]
  __int16 v12; // [rsp+70h] [rbp-B8h]
  __m128 v13; // [rsp+80h] [rbp-A8h] BYREF
  char *v14; // [rsp+90h] [rbp-98h]
  std::__shared_weak_count *v15; // [rsp+98h] [rbp-90h]
  __m128 *v16; // [rsp+A0h] [rbp-88h]
  _QWORD v17[4]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v18; // [rsp+D0h] [rbp-58h]
  __int64 v19; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+F0h] [rbp-38h]

  v20 = __readfsqword(0x28u);
  v3 = (std::__shared_weak_count *)operator new(0x78u);
  *(_OWORD *)((char *)v3 + 8) = 0;
  *(_QWORD *)v3 = off_29BDCA8;
  *(_OWORD *)((char *)v3 + 72) = 0;
  *(_OWORD *)((char *)v3 + 56) = 0;
  *(_OWORD *)((char *)v3 + 40) = 0;
  *(_OWORD *)((char *)v3 + 24) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_WORD *)v3 + 56) = 0;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  v13.m128_u64[0] = (unsigned __int64)&off_29C10D8;
  v13.m128_u64[1] = (unsigned __int64)this;
  v14 = (char *)v3 + 24;
  v15 = v3;
  v16 = &v13;
  v18 = v17;
  v17[0] = &off_29C10D8;
  v17[1] = this;
  v17[2] = (char *)v3 + 24;
  v17[3] = v3;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  *(_QWORD *)&v8.m_func.__buf_.__lx[8] = (char *)v3 + 8;
  v19 = 1;
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::enqueue_request(this, v8);
  if ( v17 == v18 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v17);
  }
  else if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 40LL))(v18, v17);
  }
  if ( &v13 == v16 )
  {
    (*(void (__fastcall **)(__m128 *, _QWORD *))(v16->m128_u64[0] + 32))(v16, v17);
  }
  else if ( v16 )
  {
    (*(void (__fastcall **)(__m128 *, _QWORD *))(v16->m128_u64[0] + 40))(v16, v17);
  }
  *(_QWORD *)&v8.m_func.__buf_.__lx[16] = (char *)v3 + 24;
  *(_QWORD *)&v8.m_func.__buf_.__lx[24] = v3;
  _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)&v8.m_func.__f_ = v13;
  _mm_storel_ps((double *)&v8.m_count, v13);
  *(&v8.m_count + 1) = 0;
  v9 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  pplx::create_task<pplx::task_completion_event<int>>(
    a1,
    (__int64)&v8.m_func.__buf_.__lx[16],
    (unsigned __int64)&v8.m_func.__f_);
  if ( ptr[1] )
  {
    *(void **)&v11 = ptr[1];
    operator delete(ptr[1]);
  }
  v4 = *(&v8.m_count + 1);
  if ( *(&v8.m_count + 1) && !_InterlockedSub64((volatile signed __int64 *)(*(&v8.m_count + 1) + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(&v8.m_count + 1) = 0;
  v5 = (std::__shared_weak_count *)(&v8.m_func.__f_)[1];
  if ( (&v8.m_func.__f_)[1]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v8.m_func.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = *(std::__shared_weak_count **)&v8.m_func.__buf_.__lx[24];
  if ( *(_QWORD *)&v8.m_func.__buf_.__lx[24]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&v8.m_func.__buf_.__lx[24] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  if ( !_InterlockedExchangeAdd64(*(volatile signed __int64 **)&v8.m_func.__buf_.__lx[8], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  return a1;
}


// Address: 0x25c24b0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7_ungetcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_ungetc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  __int64 v3; // rdi
  std::__shared_weak_count *v4; // rbx
  std::__shared_weak_count *v6[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v7; // [rsp+10h] [rbp-78h] BYREF
  __int64 v8; // [rsp+18h] [rbp-70h]
  char v9; // [rsp+28h] [rbp-60h]
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  __int128 v11; // [rsp+40h] [rbp-48h]
  __int16 v12; // [rsp+50h] [rbp-38h]
  __m128 v13; // [rsp+60h] [rbp-28h]

  pplx::get_ambient_scheduler();
  *(__m128 *)v6 = v13;
  _mm_storel_ps((double *)&v7, v13);
  v8 = 0;
  v9 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  pplx::task_from_result<int>(a1, -1, (const pplx::task_options *)v6);
  if ( ptr[1] )
  {
    *(void **)&v11 = ptr[1];
    operator delete(ptr[1]);
  }
  v3 = v8;
  if ( v8 && !_InterlockedSub64((volatile signed __int64 *)(v8 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v8 = 0;
  v4 = v6[1];
  if ( v6[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v6[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
    std::__shared_weak_count::__release_weak(v4);
  }
  return a1;
}


// Address: 0x25c2600 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE5_getnEPhm
pplx::task<unsigned long> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_getn(
        pplx::task<unsigned long> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  std::__shared_weak_count *v7; // r15
  std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_producerconsumerstream_h:275:49),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_producerconsumerstream_h:275:49)>,void ()> *v8; // rax
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  std::__shared_weak_count *v11; // rbx
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request v13; // [rsp+0h] [rbp-128h] BYREF
  char v14; // [rsp+48h] [rbp-E0h]
  void *v15[2]; // [rsp+50h] [rbp-D8h]
  __int128 v16; // [rsp+60h] [rbp-C8h]
  __int16 v17; // [rsp+70h] [rbp-B8h]
  __m128 v18; // [rsp+80h] [rbp-A8h] BYREF
  __m128 *v19; // [rsp+A0h] [rbp-88h]
  _BYTE v20[32]; // [rsp+B0h] [rbp-78h] BYREF
  std::__function::__base<void ()> *v21; // [rsp+D0h] [rbp-58h]
  size_t v22; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v23; // [rsp+F0h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  v7 = (std::__shared_weak_count *)operator new(0x78u);
  *(_QWORD *)&v13.m_func.__buf_.__lx[8] = (char *)v7 + 8;
  *(_OWORD *)((char *)v7 + 8) = 0;
  *(_QWORD *)v7 = off_29BE0F8;
  *(_OWORD *)((char *)v7 + 72) = 0;
  *(_OWORD *)((char *)v7 + 56) = 0;
  *(_OWORD *)((char *)v7 + 40) = 0;
  *(_OWORD *)((char *)v7 + 24) = 0;
  *((_OWORD *)v7 + 6) = 0;
  *((_WORD *)v7 + 56) = 0;
  _InterlockedAdd64((volatile signed __int64 *)v7 + 1, 1u);
  v8 = (std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_producerconsumerstream_h:275:49),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_producerconsumerstream_h:275:49)>,void ()> *)operator new(0x30u);
  v8->_vptr$__base = (int (**)(void))&off_29C1158;
  v8->__f_.__value_.this = this;
  v8->__f_.__value_.ptr = ptr;
  v8->__f_.__value_.count = count;
  v8->__f_.__value_.tce._M_Impl.__ptr_ = (char *)v7 + 24;
  v8->__f_.__value_.tce._M_Impl.__cntrl_ = v7;
  v19 = (__m128 *)v8;
  v21 = std::__function::__func<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_getn(unsigned char *,unsigned long)::{lambda(void)#1},std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_getn(unsigned char *,unsigned long)::{lambda(void)#1}>,void ()(void)>::__clone(v8);
  v22 = count;
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::enqueue_request(this, v13);
  if ( v20 == (_BYTE *)v21 )
  {
    (*((void (__fastcall **)(std::__function::__base<void ()> *, _BYTE *))v21->_vptr$__base + 4))(v21, v20);
  }
  else if ( v21 )
  {
    (*((void (__fastcall **)(std::__function::__base<void ()> *, _BYTE *))v21->_vptr$__base + 5))(v21, v20);
  }
  if ( &v18 == v19 )
  {
    (*(void (__fastcall **)(__m128 *, _BYTE *))(v19->m128_u64[0] + 32))(v19, v20);
  }
  else if ( v19 )
  {
    (*(void (__fastcall **)(__m128 *, _BYTE *))(v19->m128_u64[0] + 40))(v19, v20);
  }
  *(_QWORD *)&v13.m_func.__buf_.__lx[16] = (char *)v7 + 24;
  *(_QWORD *)&v13.m_func.__buf_.__lx[24] = v7;
  _InterlockedAdd64((volatile signed __int64 *)v7 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)&v13.m_func.__f_ = v18;
  _mm_storel_ps((double *)&v13.m_count, v18);
  *(&v13.m_count + 1) = 0;
  v14 = 0;
  v16 = 0;
  *(_OWORD *)v15 = 0;
  v17 = 0;
  pplx::create_task<pplx::task_completion_event<unsigned long>>(
    a1,
    (__int64)&v13.m_func.__buf_.__lx[16],
    (unsigned __int64)&v13.m_func.__f_);
  if ( v15[1] )
  {
    *(void **)&v16 = v15[1];
    operator delete(v15[1]);
  }
  v9 = *(&v13.m_count + 1);
  if ( *(&v13.m_count + 1) && !_InterlockedSub64((volatile signed __int64 *)(*(&v13.m_count + 1) + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *(&v13.m_count + 1) = 0;
  v10 = (std::__shared_weak_count *)(&v13.m_func.__f_)[1];
  if ( (&v13.m_func.__f_)[1]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v13.m_func.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  v11 = *(std::__shared_weak_count **)&v13.m_func.__buf_.__lx[24];
  if ( *(_QWORD *)&v13.m_func.__buf_.__lx[24]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&v13.m_func.__buf_.__lx[24] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
  }
  if ( !_InterlockedExchangeAdd64(*(volatile signed __int64 **)&v13.m_func.__buf_.__lx[8], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return a1;
}


// Address: 0x25c29e0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_scopyEPhm
size_t __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_scopy(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  size_t v4; // r13

  std::mutex::lock(&this->m_lock);
  if ( this->m_synced
    || (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
        + 9))(this) >= count
    || (v4 = -2,
        !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
          + 3))(this)) )
  {
    v4 = Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::read(this, ptr, count, 0);
  }
  std::mutex::unlock(&this->m_lock);
  return v4;
}


// Address: 0x25c2a70 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE5_syncEv
pplx::task<bool> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_sync(
        pplx::task<bool> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  __int64 v3; // rdi
  std::__shared_weak_count *v4; // rbx
  std::__shared_weak_count *v6[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v7; // [rsp+10h] [rbp-78h] BYREF
  __int64 v8; // [rsp+18h] [rbp-70h]
  char v9; // [rsp+28h] [rbp-60h]
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  __int128 v11; // [rsp+40h] [rbp-48h]
  __int16 v12; // [rsp+50h] [rbp-38h]
  __m128 v13; // [rsp+60h] [rbp-28h]

  std::mutex::lock(&this->m_lock);
  this->m_synced = (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
                    + 9))(this);
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::fulfill_outstanding(this);
  pplx::get_ambient_scheduler();
  *(__m128 *)v6 = v13;
  _mm_storel_ps((double *)&v7, v13);
  v8 = 0;
  v9 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  pplx::task_from_result<bool>(a1, 1, (const pplx::task_options *)v6);
  if ( ptr[1] )
  {
    *(void **)&v11 = ptr[1];
    operator delete(ptr[1]);
  }
  v3 = v8;
  if ( v8 && !_InterlockedSub64((volatile signed __int64 *)(v8 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v8 = 0;
  v4 = v6[1];
  if ( v6[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v6[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
    std::__shared_weak_count::__release_weak(v4);
  }
  std::mutex::unlock(&this->m_lock);
  return a1;
}


// Address: 0x25c2c00 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_allocEm
unsigned __int8 *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_alloc(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        size_t count)
{
  char *v2; // rbx
  volatile signed __int64 *cntrl; // r15

  if ( !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
         + 3))(this) )
    return 0;
  v2 = (char *)operator new(0x38u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = off_29C0F88;
  *(_OWORD *)(v2 + 24) = 0;
  *((_QWORD *)v2 + 5) = count;
  *((_QWORD *)v2 + 6) = operator new[](count);
  this->m_allocBlock.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type *)(v2 + 24);
  cntrl = (volatile signed __int64 *)this->m_allocBlock.__cntrl_;
  this->m_allocBlock.__cntrl_ = (std::__shared_weak_count *)v2;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
  return &this->m_allocBlock.__ptr_->m_data[this->m_allocBlock.__ptr_->m_pos];
}


// Address: 0x25c2cc0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE7_commitEm
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_commit(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        size_t count)
{
  std::mutex *p_m_lock; // r14
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type *ptr; // rcx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> **begin; // rdx
  char *v7; // rdi
  unsigned __int64 value; // rax
  unsigned __int64 v9; // rsi
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *v10; // rdx
  __int64 v11; // rsi
  std::__shared_weak_count *cntrl; // rcx
  volatile signed __int64 *v13; // r12

  p_m_lock = &this->m_lock;
  std::mutex::lock(&this->m_lock);
  ptr = this->m_allocBlock.__ptr_;
  ptr->m_pos += count;
  begin = this->m_blocks.__map_.__begin_;
  v7 = (char *)(32 * ((char *)this->m_blocks.__map_.__end_ - (char *)begin) - 1);
  if ( this->m_blocks.__map_.__end_ == begin )
    v7 = (char *)((char *)this->m_blocks.__map_.__end_ - (char *)begin);
  value = this->m_blocks.__size_.__value_;
  v9 = value + this->m_blocks.__start_;
  if ( v7 == (char *)v9 )
  {
    std::deque<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::__add_back_capacity(&this->m_blocks);
    value = this->m_blocks.__size_.__value_;
    ptr = this->m_allocBlock.__ptr_;
    begin = this->m_blocks.__map_.__begin_;
    v9 = value + this->m_blocks.__start_;
  }
  v10 = begin[v9 >> 8];
  v11 = (unsigned __int8)v9;
  v10[v11].__ptr_ = ptr;
  cntrl = this->m_allocBlock.__cntrl_;
  v10[v11].__cntrl_ = cntrl;
  if ( cntrl )
  {
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    value = this->m_blocks.__size_.__value_;
  }
  this->m_blocks.__size_.__value_ = value + 1;
  this->m_allocBlock.__ptr_ = 0;
  v13 = (volatile signed __int64 *)this->m_allocBlock.__cntrl_;
  this->m_allocBlock.__cntrl_ = 0;
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  this->m_total += count;
  this->m_total_written += count;
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::fulfill_outstanding(this);
  std::mutex::unlock(p_m_lock);
}


// Address: 0x25c2e80 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE12_close_writeEv
pplx::task<void> *__fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_close_write(
        pplx::task<void> *a1,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  __int64 v3; // rdi
  std::__shared_weak_count *v4; // rbx
  std::__shared_weak_count *v6[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v7; // [rsp+10h] [rbp-78h] BYREF
  __int64 v8; // [rsp+18h] [rbp-70h]
  char v9; // [rsp+28h] [rbp-60h]
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  __int128 v11; // [rsp+40h] [rbp-48h]
  __int16 v12; // [rsp+50h] [rbp-38h]
  __m128 v13; // [rsp+60h] [rbp-28h]

  this->m_stream_can_write = 0;
  std::mutex::lock(&this->m_lock);
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::fulfill_outstanding(this);
  std::mutex::unlock(&this->m_lock);
  pplx::get_ambient_scheduler();
  *(__m128 *)v6 = v13;
  _mm_storel_ps((double *)&v7, v13);
  v8 = 0;
  v9 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)v6);
  if ( ptr[1] )
  {
    *(void **)&v11 = ptr[1];
    operator delete(ptr[1]);
  }
  v3 = v8;
  if ( v8 && !_InterlockedSub64((volatile signed __int64 *)(v8 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v8 = 0;
  v4 = v6[1];
  if ( v6[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v6[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
    std::__shared_weak_count::__release_weak(v4);
  }
  return a1;
}


// Address: 0x25c3000 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_sgetnEPhm
size_t __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_sgetn(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  size_t v4; // r13

  std::mutex::lock(&this->m_lock);
  if ( this->m_synced
    || (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
        + 9))(this) >= count
    || (v4 = -2,
        !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
          + 3))(this)) )
  {
    v4 = Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::read(this, ptr, count, 1);
  }
  std::mutex::unlock(&this->m_lock);
  return v4;
}


// Address: 0x25cb350 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE16update_read_headEm
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::update_read_head(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        size_t count)
{
  size_t m_synced; // rax
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type start; // rax
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *v4; // rcx
  __int64 v5; // rax
  volatile signed __int64 *cntrl; // rbx
  __m128i v7; // xmm0

  this->m_total -= count;
  this->m_total_read += count;
  m_synced = this->m_synced;
  if ( m_synced )
  {
    if ( m_synced <= count )
      m_synced = count;
    this->m_synced = m_synced - count;
  }
  if ( this->m_blocks.__size_.__value_ )
  {
    start = this->m_blocks.__start_;
    while ( 1 )
    {
      v4 = this->m_blocks.__map_.__begin_[start >> 8];
      v5 = (unsigned __int8)start;
      if ( v4[v5].__ptr_->m_pos != v4[v5].__ptr_->m_read )
        break;
      cntrl = (volatile signed __int64 *)v4[v5].__cntrl_;
      if ( cntrl )
      {
        if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
        }
      }
      v7 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->m_blocks.__start_), (__m128i)xmmword_3E67C0);
      *(__m128i *)&this->m_blocks.__start_ = v7;
      start = v7.m128i_i64[0];
      if ( v7.m128i_i64[0] < 0x200uLL )
      {
        if ( !_mm_shuffle_epi32(v7, 78).m128i_u64[0] )
          return;
      }
      else
      {
        operator delete(*(void **)this->m_blocks.__map_.__begin_);
        ++this->m_blocks.__map_.__begin_;
        start = this->m_blocks.__start_ - 256;
        this->m_blocks.__start_ = start;
        if ( !this->m_blocks.__size_.__value_ )
          return;
      }
    }
  }
}


// Address: 0x25cb480 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE5writeEPKhm
size_t __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::write(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  char v6; // al
  size_t v7; // rbp
  unsigned __int64 value; // r14
  std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer v9; // rcx
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type v10; // rdx
  __int64 v11; // rax
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type v12; // rdx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type *v13; // rsi
  unsigned __int64 m_int; // rbp
  char *v15; // r13
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> **begin; // rax
  char *v17; // rsi
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type start; // rcx
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type v19; // rdx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *v20; // rdi
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> **v23; // rdx
  __int64 v24; // rax
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type *v25; // r14
  volatile signed __int64 *cntrl; // r13
  size_t m_pos; // rdi

  v6 = (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
        + 3))(this);
  v7 = 0;
  if ( count && v6 )
  {
    if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
          + 2))(this) )
    {
      std::mutex::lock(&this->m_lock);
      value = this->m_blocks.__size_.__value_;
      if ( value
        && (v9 = this->m_blocks.__map_.__begin_,
            v10 = value + this->m_blocks.__start_ - 1,
            v11 = (unsigned __int8)v10,
            v12 = v10 >> 8,
            v13 = v9[v12][v11].__ptr_,
            v13->m_size - v13->m_pos >= count) )
      {
        v23 = &v9[v12];
      }
      else
      {
        m_int = this->m_alloc_size.m_int;
        if ( m_int < count )
          m_int = count;
        v15 = (char *)operator new(0x38u);
        *(_OWORD *)(v15 + 8) = 0;
        *(_QWORD *)v15 = off_29C0F88;
        *(_OWORD *)(v15 + 24) = 0;
        *((_QWORD *)v15 + 5) = m_int;
        *((_QWORD *)v15 + 6) = operator new[](m_int);
        begin = this->m_blocks.__map_.__begin_;
        v17 = (char *)(32 * ((char *)this->m_blocks.__map_.__end_ - (char *)begin) - 1);
        if ( this->m_blocks.__map_.__end_ == begin )
          v17 = (char *)((char *)this->m_blocks.__map_.__end_ - (char *)begin);
        start = this->m_blocks.__start_;
        v19 = start + value;
        if ( v17 == (char *)(start + value) )
        {
          std::deque<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::__add_back_capacity(&this->m_blocks);
          value = this->m_blocks.__size_.__value_;
          begin = this->m_blocks.__map_.__begin_;
          start = this->m_blocks.__start_;
          v19 = start + value;
        }
        v20 = begin[v19 >> 8];
        v21 = (unsigned __int8)v19;
        v20[v21].__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type *)(v15 + 24);
        v20[v21].__cntrl_ = (std::__shared_weak_count *)v15;
        this->m_blocks.__size_.__value_ = value + 1;
        v22 = value + start;
        v23 = &begin[v22 >> 8];
        v11 = (unsigned __int8)v22;
      }
      v24 = v11;
      v25 = (*v23)[v24].__ptr_;
      cntrl = (volatile signed __int64 *)(*v23)[v24].__cntrl_;
      if ( cntrl )
        _InterlockedAdd64(cntrl + 1, 1u);
      m_pos = v25->m_pos;
      v7 = v25->m_size - m_pos;
      if ( v7 > count )
        v7 = count;
      if ( v7 )
      {
        memmove(&v25->m_data[m_pos], ptr, v7);
        m_pos = v25->m_pos;
      }
      v25->m_pos = v7 + m_pos;
      this->m_total += v7;
      this->m_total_written += v7;
      Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::fulfill_outstanding(this);
      if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
      }
      std::mutex::unlock(&this->m_lock);
    }
    else
    {
      return count;
    }
  }
  return v7;
}


// Address: 0x25cce90 | Name: _ZNSt3__120__shared_ptr_emplaceIN11Concurrency7streams7details30basic_producer_consumer_bufferIhE6_blockENS_9allocatorIS6_EEE16__on_zero_sharedEv
void __fastcall std::__shared_ptr_emplace<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::__on_zero_shared(
        std::__shared_ptr_emplace<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> > *this)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    operator delete[](v1);
}


// Address: 0x25cceb0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE19fulfill_outstandingEv
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::fulfill_outstanding(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this)
{
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *v2; // r12
  std::__deque_base<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request> >::size_type v3; // rbx
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *v4; // rdi
  unsigned __int64 v5; // rbx
  Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *v6; // rdx
  std::function<void ()>::__base *f; // rdi
  __m128i v8; // xmm0
  _QWORD *exception; // rax
  _BYTE v10[32]; // [rsp+0h] [rbp-68h] BYREF
  _BYTE *v11; // [rsp+20h] [rbp-48h]
  unsigned __int64 v12; // [rsp+30h] [rbp-38h]
  unsigned __int64 v13; // [rsp+40h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  if ( this->m_requests.c.__size_.__value_ )
  {
    while ( 1 )
    {
      v2 = this->m_requests.c.__map_.__begin_[this->m_requests.c.__start_ >> 6];
      v3 = (this->m_requests.c.__start_ & 0x3F) << 6;
      v4 = *(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request **)((char *)&v2->m_func.__f_ + v3);
      if ( v4 )
      {
        if ( (Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *)((char *)v2 + v3) == v4 )
        {
          v11 = v10;
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)((char *)&v2->m_func.__f_ + v3) + 24LL))(
            *(std::function<void ()>::__base **)((char *)&v2->m_func.__f_ + v3),
            v10);
        }
        else
        {
          v11 = (_BYTE *)(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *))(*(_QWORD *)v4->m_func.__buf_.__lx + 16LL))(v4);
        }
      }
      else
      {
        v11 = 0;
      }
      v5 = *(size_t *)((char *)&v2->m_count + v3);
      v12 = v5;
      if ( !this->m_synced
        && (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
            + 9))(this) < v5
        && (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
            + 3))(this) )
      {
        break;
      }
      if ( !v11 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 48LL))(v11);
      v6 = &this->m_requests.c.__map_.__begin_[this->m_requests.c.__start_ >> 6][this->m_requests.c.__start_ & 0x3F];
      f = v6->m_func.__f_;
      if ( v6 == (Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request *)f )
      {
        (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 4))(f);
      }
      else if ( f )
      {
        (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 5))(f);
      }
      v8 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->m_requests.c.__start_), (__m128i)xmmword_3E67C0);
      *(__m128i *)&this->m_requests.c.__start_ = v8;
      if ( v8.m128i_i64[0] >= 0x80uLL )
      {
        operator delete(*(void **)this->m_requests.c.__map_.__begin_);
        ++this->m_requests.c.__map_.__begin_;
        this->m_requests.c.__start_ -= 64LL;
      }
      if ( v10 == v11 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
      }
      else if ( v11 )
      {
        (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
      }
      if ( !this->m_requests.c.__size_.__value_ )
        return;
    }
    if ( v10 == v11 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
    }
    else if ( v11 )
    {
      (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
    }
  }
}


// Address: 0x25cd0f0 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE15enqueue_requestENS3_8_requestE
void __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::enqueue_request(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        const std::deque<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request> >::value_type *a2,
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request req)
{
  std::mutex *p_m_lock; // r14
  unsigned __int64 m_count; // r12
  std::function<void ()>::__base *f; // rdi
  _QWORD *exception; // rax

  p_m_lock = &this->m_lock;
  std::mutex::lock(&this->m_lock);
  if ( this->m_synced
    || (m_count = a2->m_count,
        (*((__int64 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
         + 9))(this) >= m_count)
    || !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *))this->_vptr$basic_streambuf
         + 3))(this) )
  {
    f = a2->m_func.__f_;
    if ( !f )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 6))(f);
  }
  else
  {
    std::deque<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request,std::allocator<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_request>>::push_back(
      &this->m_requests.c,
      a2);
  }
  std::mutex::unlock(p_m_lock);
}


// Address: 0x25ceb80 | Name: _ZN11Concurrency7streams7details30basic_producer_consumer_bufferIhE4readEPhmb
size_t __fastcall Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::read(
        Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count,
        bool advance)
{
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> **begin; // rax
  std::__split_buffer<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *,std::allocator<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *> >::pointer end; // rbx
  std::__deque_base<std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>>::size_type start; // rcx
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> **v7; // r13
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block> *v8; // r12
  size_t v9; // rbp
  std::shared_ptr<Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::_block>::element_type *v10; // r14
  volatile signed __int64 *cntrl; // rbx
  char *m_read; // rsi
  size_t v13; // r15
  size_t v16; // [rsp+18h] [rbp-40h]

  begin = this->m_blocks.__map_.__begin_;
  end = this->m_blocks.__map_.__end_;
  start = this->m_blocks.__start_;
  v7 = &begin[start >> 8];
  if ( end == begin )
    v8 = 0;
  else
    v8 = &(*v7)[(unsigned __int8)start];
  v9 = 0;
  v16 = count;
  if ( end != begin )
    goto LABEL_7;
LABEL_9:
  if ( v8 )
  {
    while ( 1 )
    {
      v10 = v8->__ptr_;
      cntrl = (volatile signed __int64 *)v8->__cntrl_;
      if ( cntrl )
        _InterlockedAdd64(cntrl + 1, 1u);
      m_read = (char *)v10->m_read;
      v13 = v10->m_pos - v10->m_read;
      if ( v13 > count - v9 )
        v13 = count - v9;
      if ( v13 )
      {
        m_read += (unsigned __int64)v10->m_data;
        memmove(&ptr[v9], m_read, v13);
        count = v16;
      }
      if ( advance )
        v10->m_read += v13;
      v9 += v13;
      if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, char *, size_t))(*cntrl + 16))(cntrl, m_read, count);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
        count = v16;
      }
      if ( v9 == count )
        break;
      if ( (char *)++v8 - (char *)*v7 == 4096 )
      {
        v8 = v7[1];
        ++v7;
      }
      start = this->m_blocks.__start_;
      begin = this->m_blocks.__map_.__begin_;
      if ( this->m_blocks.__map_.__end_ == begin )
        goto LABEL_9;
LABEL_7:
      if ( &begin[(this->m_blocks.__size_.__value_ + start) >> 8][(unsigned __int8)(LOBYTE(this->m_blocks.__size_.__value_)
                                                                                  + start)] == v8 )
        goto LABEL_25;
    }
    v9 = count;
  }
LABEL_25:
  if ( advance )
    Concurrency::streams::details::basic_producer_consumer_buffer<unsigned char>::update_read_head(this, v9);
  return v9;
}


