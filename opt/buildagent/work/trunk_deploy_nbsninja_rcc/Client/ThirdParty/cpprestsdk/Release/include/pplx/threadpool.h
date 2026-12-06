// Address: 0x26ce5c0 | Name: _ZN9crossplat10threadpoolC2Em
void __fastcall crossplat::threadpool::threadpool(crossplat::threadpool *this, size_t n)
{
  boost::asio::detail::service_registry *v2; // r13
  boost::asio::io_service::service *first_service; // rax
  size_t i; // rbp
  _QWORD *v5; // rax
  pthread_t v6[9]; // [rsp+0h] [rbp-48h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = (boost::asio::detail::service_registry *)operator new(0x40u);
  boost::asio::detail::service_registry::service_registry<boost::asio::detail::task_io_service,unsigned long>(
    v2,
    (boost::asio::io_service *)((char *)this + 24),
    0,
    n);
  *((_QWORD *)this + 3) = v2;
  first_service = v2->first_service_;
  *((_QWORD *)this + 4) = first_service;
  *((_QWORD *)this + 5) = first_service;
  _InterlockedAdd64((volatile signed __int64 *)&first_service[4].owner_, 1u);
  if ( n )
  {
    for ( i = 0; i < n; ++i )
    {
      if ( !pthread_create(v6, 0, crossplat::threadpool::thread_start, this) )
      {
        v5 = (_QWORD *)*((_QWORD *)this + 1);
        if ( v5 == *((_QWORD **)this + 2) )
        {
          std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(this, v6);
        }
        else
        {
          *v5 = v6[0];
          *((_QWORD *)this + 1) = v5 + 1;
        }
      }
    }
  }
}


// Address: 0x26ce7c0 | Name: _ZN9crossplat10threadpoolD2Ev
void __fastcall crossplat::threadpool::~threadpool(crossplat::threadpool *this)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  pthread_t *i; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r14
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  pthread_t *v11; // rdi
  struct epoll_event event; // [rsp+8h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 4);
  pthread_mutex_lock((pthread_mutex_t *)(v2 + 48));
  *(_BYTE *)(v2 + 208) = 1;
  *(_BYTE *)(v2 + 136) |= 1u;
  pthread_cond_broadcast((pthread_cond_t *)(v2 + 88));
  if ( !*(_BYTE *)(v2 + 176) )
  {
    v3 = *(_QWORD *)(v2 + 144);
    if ( v3 )
    {
      *(_BYTE *)(v2 + 176) = 1;
      event.events = -2147483639;
      event.data.u64 = v3 + 88;
      epoll_ctl(*(_DWORD *)(v3 + 96), 3, *(_DWORD *)(v3 + 88), &event);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(v2 + 48));
  for ( i = *(pthread_t **)this; i != *((pthread_t **)this + 1); ++i )
    pthread_join(*i, (void **)&event);
  v5 = *((_QWORD *)this + 5);
  if ( !_InterlockedSub64((volatile signed __int64 *)(v5 + 184), 1u) )
  {
    pthread_mutex_lock((pthread_mutex_t *)(v5 + 48));
    *(_BYTE *)(v5 + 208) = 1;
    *(_BYTE *)(v5 + 136) |= 1u;
    pthread_cond_broadcast((pthread_cond_t *)(v5 + 88));
    if ( !*(_BYTE *)(v5 + 176) )
    {
      v6 = *(_QWORD *)(v5 + 144);
      if ( v6 )
      {
        *(_BYTE *)(v5 + 176) = 1;
        event.events = -2147483639;
        event.data.u64 = v6 + 88;
        epoll_ctl(*(_DWORD *)(v6 + 96), 3, *(_DWORD *)(v6 + 88), &event);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(v5 + 48));
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    v8 = *(_QWORD **)(v7 + 56);
    if ( v8 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
        v8 = (_QWORD *)v8[4];
      }
      while ( v8 );
      v9 = *(_QWORD **)(v7 + 56);
      if ( v9 )
      {
        do
        {
          v10 = (_QWORD *)v9[4];
          (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
          *(_QWORD *)(v7 + 56) = v10;
          v9 = v10;
        }
        while ( v10 );
      }
    }
    pthread_mutex_destroy((pthread_mutex_t *)(v7 + 8));
    operator delete((void *)v7);
  }
  v11 = *(pthread_t **)this;
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = v11;
    operator delete(v11);
  }
}


// Address: 0x26ce9d0 | Name: _ZN9crossplat10threadpool12thread_startEPv
void *__fastcall crossplat::threadpool::thread_start(void *arg)
{
  int m_val; // ebp
  const boost::system::error_category *m_cat; // r14
  boost::system::error_code v4; // [rsp+0h] [rbp-68h] BYREF
  _QWORD v5[2]; // [rsp+10h] [rbp-58h] BYREF
  int v6; // [rsp+20h] [rbp-48h]
  const boost::system::error_category *v7; // [rsp+28h] [rbp-40h]
  __int128 v8; // [rsp+30h] [rbp-38h]
  void *ptr; // [rsp+40h] [rbp-28h]

  v4.m_val = 0;
  v4.m_cat = boost::system::system_category();
  boost::asio::detail::task_io_service::run(*((boost::asio::detail::task_io_service_0 **)arg + 4), &v4);
  m_val = v4.m_val;
  if ( v4.m_val )
  {
    m_cat = v4.m_cat;
    std::runtime_error::runtime_error((std::runtime_error *)v5, (const char *)&uri_string);
    v5[0] = off_2875F00;
    v6 = m_val;
    v7 = m_cat;
    v8 = 0;
    ptr = 0;
    boost::throw_exception<boost::system::system_error>((const boost::system::system_error *)v5);
  }
  return arg;
}


