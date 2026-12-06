// Address: 0x25bd480 | Name: _ZNK11Concurrency7streams13basic_ostreamIhE5closeEv
pplx::task<void> *__fastcall Concurrency::streams::basic_ostream<unsigned char>::close(
        pplx::task<void> *a1,
        const Concurrency::streams::basic_ostream<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *v4; // rsi
  volatile signed __int64 *cntrl; // rbx
  __int64 v6; // rdi
  __m128 v8; // [rsp+0h] [rbp-88h] BYREF
  __int64 v9; // [rsp+10h] [rbp-78h] BYREF
  __int64 v10; // [rsp+18h] [rbp-70h]
  char v11; // [rsp+28h] [rbp-60h]
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int16 v14; // [rsp+50h] [rbp-38h]
  __m128 v15; // [rsp+60h] [rbp-28h]

  v4 = this->m_helper.__ptr_;
  if ( v4 && v4->m_buffer.m_buffer.__ptr_ )
  {
    cntrl = (volatile signed __int64 *)this->m_helper.__cntrl_;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    Concurrency::streams::streambuf<unsigned char>::close((__int64)a1, &v4->m_buffer, 16);
    if ( !cntrl )
      return a1;
LABEL_13:
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    return a1;
  }
  pplx::get_ambient_scheduler();
  v8 = v15;
  _mm_storel_ps((double *)&v9, v15);
  v10 = 0;
  v11 = 0;
  v13 = 0;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)&v8);
  if ( ptr[1] )
  {
    *(void **)&v13 = ptr[1];
    operator delete(ptr[1]);
  }
  v6 = v10;
  if ( v10 && !_InterlockedSub64((volatile signed __int64 *)(v10 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v10 = 0;
  cntrl = (volatile signed __int64 *)v8.m128_u64[1];
  if ( v8.m128_u64[1] )
    goto LABEL_13;
  return a1;
}


// Address: 0x25bd8c0 | Name: _ZNK11Concurrency7streams13basic_ostreamIhE5closeESt13exception_ptr
const Concurrency::streams::basic_ostream<unsigned char> *__fastcall Concurrency::streams::basic_ostream<unsigned char>::close(
        const Concurrency::streams::basic_ostream<unsigned char> *this,
        std::exception_ptr eptr,
        const std::exception_ptr *a3)
{
  __int64 v4; // rbx
  volatile signed __int64 *v5; // r15
  std::__shared_weak_count *v6; // rdi
  __int64 v7; // rdi
  std::__shared_weak_count *v8; // rbx
  std::exception_ptr v10; // [rsp+8h] [rbp-A0h] BYREF
  std::__shared_weak_count *v11[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v12; // [rsp+20h] [rbp-88h] BYREF
  __int64 v13; // [rsp+28h] [rbp-80h]
  char v14; // [rsp+38h] [rbp-70h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v16; // [rsp+50h] [rbp-58h]
  __int16 v17; // [rsp+60h] [rbp-48h]
  __m128 v18; // [rsp+70h] [rbp-38h]

  v4 = *(_QWORD *)eptr.__ptr_;
  if ( *(_QWORD *)eptr.__ptr_ && *(_QWORD *)(v4 + 8) )
  {
    v5 = (volatile signed __int64 *)*((_QWORD *)eptr.__ptr_ + 1);
    if ( v5 )
      _InterlockedAdd64(v5 + 1, 1u);
    std::exception_ptr::exception_ptr(&v10, a3);
    Concurrency::streams::streambuf<unsigned char>::close(
      (Concurrency::streams::streambuf<unsigned char> *)this,
      v4,
      (std::exception_ptr)16LL,
      &v10);
    std::exception_ptr::~exception_ptr(&v10);
    if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      v6 = (std::__shared_weak_count *)v5;
LABEL_16:
      std::__shared_weak_count::__release_weak(v6);
    }
  }
  else
  {
    pplx::get_ambient_scheduler();
    *(__m128 *)v11 = v18;
    _mm_storel_ps((double *)&v12, v18);
    v13 = 0;
    v14 = 0;
    v16 = 0;
    *(_OWORD *)ptr = 0;
    v17 = 0;
    pplx::task_from_result((pplx::task<void> *)this, (const pplx::task_options *)v11);
    if ( ptr[1] )
    {
      *(void **)&v16 = ptr[1];
      operator delete(ptr[1]);
    }
    v7 = v13;
    if ( v13 && !_InterlockedSub64((volatile signed __int64 *)(v13 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v13 = 0;
    v8 = v11[1];
    if ( v11[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v11[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
      v6 = v8;
      goto LABEL_16;
    }
  }
  return this;
}


// Address: 0x25bdad0 | Name: _ZNK11Concurrency7streams13basic_istreamIhE9streambufEv
Concurrency::streams::streambuf<unsigned char>_0 *__fastcall Concurrency::streams::basic_istream<unsigned char>::streambuf(
        Concurrency::streams::streambuf<unsigned char>_0 *__return_ptr retstr,
        const Concurrency::streams::basic_istream<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v4; // rax
  std::logic_error *exception; // rbx

  ptr = this->m_helper.__ptr_;
  if ( !this->m_helper.__ptr_ )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "uninitialized stream object");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  cntrl = (volatile signed __int64 *)this->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  retstr->_vptr$basic_streambuf = (int (**)(void))&buffer;
  retstr->m_buffer.__ptr_ = ptr->m_buffer.m_buffer.__ptr_;
  v4 = (volatile signed __int64 *)ptr->m_buffer.m_buffer.__cntrl_;
  retstr->m_buffer.__cntrl_ = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return retstr;
}


// Address: 0x25be970 | Name: _ZN11Concurrency7streams13basic_istreamIhEC2ENS0_9streambufIhEE
void __fastcall Concurrency::streams::basic_istream<unsigned char>::basic_istream(
        Concurrency::streams::basic_istream<unsigned char> *this,
        __int64 a2)
{
  char *v2; // rbx
  __int64 v3; // rax
  volatile signed __int64 *v4; // r15

  v2 = (char *)operator new(0x30u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = off_29BFF18;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(volatile signed __int64 **)(a2 + 16);
  if ( v4 )
  {
    _InterlockedAdd64(v4 + 1, 1u);
    *((_QWORD *)v2 + 3) = &buffer;
    *((_QWORD *)v2 + 4) = v3;
    *((_QWORD *)v2 + 5) = v4;
    _InterlockedAdd64(v4 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
  else
  {
    *((_QWORD *)v2 + 3) = &buffer;
    *((_QWORD *)v2 + 4) = v3;
    *((_QWORD *)v2 + 5) = 0;
  }
  this->m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *)(v2 + 24);
  this->m_helper.__cntrl_ = (std::__shared_weak_count *)v2;
  Concurrency::streams::basic_istream<unsigned char>::_verify_and_throw(
    this,
    "stream buffer not set up for input of data");
}


// Address: 0x25bea70 | Name: _ZNK11Concurrency7streams13basic_istreamIhE17_verify_and_throwEPKc
void __fastcall Concurrency::streams::basic_istream<unsigned char>::_verify_and_throw(
        const Concurrency::streams::basic_istream<unsigned char> *this,
        const char *msg)
{
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // rbx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v4; // r12
  volatile signed __int64 *v5; // r15
  void *v6; // rbx
  std::logic_error *exception; // rbx
  std::logic_error *v8; // rbx
  std::runtime_error *v9; // rbx
  __int64 v10; // [rsp+0h] [rbp-38h] BYREF
  std::exception_ptr v11; // [rsp+8h] [rbp-30h] BYREF
  std::exception_ptr v12; // [rsp+10h] [rbp-28h] BYREF

  ptr = this->m_helper.__ptr_;
  if ( !this->m_helper.__ptr_ )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "uninitialized stream object");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  cntrl = (volatile signed __int64 *)this->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v4 = ptr->m_buffer.m_buffer.__ptr_;
  v5 = (volatile signed __int64 *)ptr->m_buffer.m_buffer.__cntrl_;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  if ( !v4 )
  {
    v8 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v8, "Invalid streambuf object");
    *(_QWORD *)v8 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v8,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(std::exception_ptr *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v4->_vptr$basic_streambuf
   + 33))(
    &v11,
    v4);
  v12.__ptr_ = 0;
  v6 = v11.__ptr_;
  std::exception_ptr::~exception_ptr(&v12);
  std::exception_ptr::~exception_ptr(&v11);
  if ( v6 )
  {
    (*((void (__fastcall **)(__int64 *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v4->_vptr$basic_streambuf
     + 33))(
      &v10,
      v4);
    std::rethrow_exception((std::exception_ptr)&v10);
LABEL_19:
    v9 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v9, msg);
    __cxa_throw(
      v9,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !(*((unsigned __int8 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v4->_vptr$basic_streambuf
         + 2))(v4) )
    goto LABEL_19;
  if ( v5 )
  {
    if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
  }
}


// Address: 0x25cf320 | Name: _ZN11Concurrency7streams13basic_ostreamIhEC2ENS0_9streambufIhEE
void __fastcall Concurrency::streams::basic_ostream<unsigned char>::basic_ostream(
        Concurrency::streams::basic_ostream<unsigned char> *this,
        __int64 a2)
{
  char *v2; // rbx
  __int64 v3; // rax
  volatile signed __int64 *v4; // r15

  v2 = (char *)operator new(0x30u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = off_29C11D8;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(volatile signed __int64 **)(a2 + 16);
  if ( v4 )
  {
    _InterlockedAdd64(v4 + 1, 1u);
    *((_QWORD *)v2 + 3) = &buffer;
    *((_QWORD *)v2 + 4) = v3;
    *((_QWORD *)v2 + 5) = v4;
    _InterlockedAdd64(v4 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
  else
  {
    *((_QWORD *)v2 + 3) = &buffer;
    *((_QWORD *)v2 + 4) = v3;
    *((_QWORD *)v2 + 5) = 0;
  }
  this->m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *)(v2 + 24);
  this->m_helper.__cntrl_ = (std::__shared_weak_count *)v2;
  Concurrency::streams::basic_ostream<unsigned char>::_verify_and_throw(
    this,
    "stream buffer not set up for output of data");
}


// Address: 0x25cf420 | Name: _ZNK11Concurrency7streams13basic_ostreamIhE17_verify_and_throwEPKc
void __fastcall Concurrency::streams::basic_ostream<unsigned char>::_verify_and_throw(
        const Concurrency::streams::basic_ostream<unsigned char> *this,
        const char *msg)
{
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // rbx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v4; // r12
  volatile signed __int64 *v5; // r15
  void *v6; // rbx
  std::logic_error *exception; // rbx
  std::logic_error *v8; // rbx
  std::runtime_error *v9; // rbx
  __int64 v10; // [rsp+0h] [rbp-38h] BYREF
  std::exception_ptr v11; // [rsp+8h] [rbp-30h] BYREF
  std::exception_ptr v12; // [rsp+10h] [rbp-28h] BYREF

  ptr = this->m_helper.__ptr_;
  if ( !this->m_helper.__ptr_ )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "uninitialized stream object");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  cntrl = (volatile signed __int64 *)this->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v4 = ptr->m_buffer.m_buffer.__ptr_;
  v5 = (volatile signed __int64 *)ptr->m_buffer.m_buffer.__cntrl_;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  if ( !v4 )
  {
    v8 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v8, "Invalid streambuf object");
    *(_QWORD *)v8 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v8,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(std::exception_ptr *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v4->_vptr$basic_streambuf
   + 33))(
    &v11,
    v4);
  v12.__ptr_ = 0;
  v6 = v11.__ptr_;
  std::exception_ptr::~exception_ptr(&v12);
  std::exception_ptr::~exception_ptr(&v11);
  if ( v6 )
  {
    (*((void (__fastcall **)(__int64 *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v4->_vptr$basic_streambuf
     + 33))(
      &v10,
      v4);
    std::rethrow_exception((std::exception_ptr)&v10);
LABEL_19:
    v9 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v9, msg);
    __cxa_throw(
      v9,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !(*((unsigned __int8 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v4->_vptr$basic_streambuf
         + 3))(v4) )
    goto LABEL_19;
  if ( v5 )
  {
    if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
  }
}


// Address: 0x267f860 | Name: _ZNK11Concurrency7streams13basic_istreamIhE11read_to_endENS0_9streambufIhEE
const Concurrency::streams::basic_istream<unsigned char> *__fastcall Concurrency::streams::basic_istream<unsigned char>::read_to_end(
        const Concurrency::streams::basic_istream<unsigned char> *this,
        const Concurrency::streams::basic_istream<unsigned char> *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // rbx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v8; // r13
  std::__shared_weak_count *v9; // r14
  char *v10; // r15
  __int64 v11; // rbx
  volatile signed __int64 *v12; // r12
  _QWORD *v13; // rax
  volatile signed __int64 *v14; // r14
  pplx::task<bool> v15; // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_streams_h:979:30),bool>::_TaskOfType v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  std::__shared_weak_count *v19; // rbx
  std::logic_error *exception; // rbx
  std::logic_error *v22; // rbx
  std::function<pplx::task<bool> ()> v23; // [rsp+0h] [rbp-118h] BYREF
  pplx::task<unsigned long> tsk; // [rsp+30h] [rbp-E8h] BYREF
  pplx::task<bool> v25; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v27[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE *v28; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v29; // [rsp+E0h] [rbp-38h]

  v29 = __readfsqword(0x28u);
  tsk = 0;
  if ( !Concurrency::streams::basic_istream<unsigned char>::_verify_and_return_task<unsigned long>(
          a2,
          "stream not set up for output of data",
          &tsk) )
  {
    *(pplx::task<unsigned long> *)this = tsk;
    tsk = 0;
    goto LABEL_56;
  }
  v5 = *(_QWORD *)(a3 + 8);
  if ( !v5 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v26, "source buffer not set up for input of data");
    std::make_exception_ptr<std::runtime_error>(&v23.__buf_.__lx[24], v26);
  }
  ptr = a2->m_helper.__ptr_;
  if ( !a2->m_helper.__ptr_ )
  {
    v22 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v22, "uninitialized stream object");
    __cxa_throw(
      v22,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  cntrl = (volatile signed __int64 *)a2->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v8 = ptr->m_buffer.m_buffer.__ptr_;
  v9 = ptr->m_buffer.m_buffer.__cntrl_;
  if ( v9 )
    _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  *(_QWORD *)&v23.__buf_.__lx[8] = v9;
  v10 = (char *)operator new(0x4030u);
  *(_OWORD *)(v10 + 8) = 0;
  *(_QWORD *)v10 = &off_29C5C28;
  *((_QWORD *)v10 + 3) = 0;
  *((_QWORD *)v10 + 2052) = 0;
  v10[16424] = 0;
  _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
  v11 = *(_QWORD *)(a3 + 8);
  v12 = *(volatile signed __int64 **)(a3 + 16);
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  if ( v9 )
    _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  if ( v9 )
    _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
  *(_QWORD *)&v23.__buf_.__lx[16] = v10 + 8;
  v28 = 0;
  v13 = operator new(0x50u);
  *v13 = &off_29C5DA8;
  v13[1] = v10 + 24;
  v13[2] = v10;
  v13[3] = &buffer;
  v13[4] = v11;
  v13[5] = v12;
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  v13[6] = &buffer;
  v13[7] = v8;
  v14 = *(volatile signed __int64 **)&v23.__buf_.__lx[8];
  v13[8] = *(_QWORD *)&v23.__buf_.__lx[8];
  if ( *(_QWORD *)&v23.__buf_.__lx[8] )
    _InterlockedAdd64(v14 + 1, 1u);
  v13[9] = 0x4000;
  v28 = v13;
  v15 = pplx::details::do_while(v23);
  if ( v27 != v28 )
  {
    if ( v28 )
      (*(void (__fastcall **)(_BYTE *, _BYTE *, std::__shared_weak_count *))(*(_QWORD *)v28 + 40LL))(
        v28,
        v27,
        v15._M_Impl.__cntrl_);
    if ( !v14 )
      goto LABEL_34;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(_BYTE *, _BYTE *, std::__shared_weak_count *))(*(_QWORD *)v28 + 32LL))(
    v28,
    v27,
    v15._M_Impl.__cntrl_);
  if ( v14 )
  {
LABEL_32:
    if ( !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BYTE *, std::__shared_weak_count *))(*v14 + 16))(
        v14,
        v27,
        v15._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
    }
  }
LABEL_34:
  if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, _BYTE *, std::__shared_weak_count *))(*v12 + 16))(
      v12,
      v27,
      v15._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
  }
  v23.__f_ = (std::function<pplx::task<bool> ()>::__base *)(v10 + 24);
  (&v23.__f_)[1] = (std::function<pplx::task<bool> ()>::__base *)v10;
  _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
  v16 = pplx::task<bool>::then<Concurrency::streams::basic_istream<unsigned char>::read_to_end(Concurrency::streams::streambuf<unsigned char>)::{lambda(bool)#1}>(
          &v25,
          (const const struct __cppobj {std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper> l_locals;} *)&v23.__f_);
  v17 = (std::__shared_weak_count *)(&v23.__f_)[1];
  if ( (&v23.__f_)[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v23.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
      v17,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v17);
  }
  v18 = v25._M_Impl.__cntrl_;
  if ( v25._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<bool> *, std::__shared_weak_count *))(*v14 + 16))(
      v14,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
  }
  if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<bool> *, std::__shared_weak_count *))(*v12 + 16))(
      v12,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
  }
  if ( !_InterlockedExchangeAdd64(*(volatile signed __int64 **)&v23.__buf_.__lx[16], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
      v10,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
  }
  if ( !_InterlockedExchangeAdd64(*(volatile signed __int64 **)&v23.__buf_.__lx[16], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
      v10,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
  }
  if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<bool> *, std::__shared_weak_count *))(*v14 + 16))(
      v14,
      &v25,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
  }
LABEL_56:
  v19 = tsk._M_Impl.__cntrl_;
  if ( tsk._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)tsk._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
    std::__shared_weak_count::__release_weak(v19);
  }
  return this;
}


// Address: 0x2681c10 | Name: _ZNK11Concurrency7streams13basic_istreamIhE23_verify_and_return_taskImEEbPKcRN4pplx4taskIT_EE
bool __fastcall Concurrency::streams::basic_istream<unsigned char>::_verify_and_return_task<unsigned long>(
        const Concurrency::streams::basic_istream<unsigned char> *this,
        const char *msg,
        pplx::task<unsigned long> *tsk)
{
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v3; // rax
  volatile signed __int64 *cntrl; // rbx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v6; // r13
  volatile signed __int64 *v7; // r15
  void *v8; // rbx
  pplx::task<unsigned long> v9; // xmm0
  volatile signed __int64 *v10; // rbx
  std::__shared_weak_count *v11; // rbx
  __int64 v12; // rdi
  std::__shared_weak_count *v13; // rbx
  bool v14; // bl
  std::logic_error *exception; // rbx
  std::logic_error *v17; // rbx
  std::__shared_weak_count *v18[2]; // [rsp+0h] [rbp-C8h] BYREF
  std::exception_ptr v19; // [rsp+10h] [rbp-B8h] BYREF
  std::exception_ptr v20; // [rsp+18h] [rbp-B0h] BYREF
  std::exception_ptr v21[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-98h] BYREF
  __int64 v23; // [rsp+38h] [rbp-90h]
  char v24; // [rsp+48h] [rbp-80h]
  void *ptr[2]; // [rsp+50h] [rbp-78h]
  __int128 v26; // [rsp+60h] [rbp-68h]
  __int16 v27; // [rsp+70h] [rbp-58h]
  std::exception_ptr v28[2]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v29[56]; // [rsp+90h] [rbp-38h] BYREF

  v3 = this->m_helper.__ptr_;
  if ( !this->m_helper.__ptr_ )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "uninitialized stream object");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  cntrl = (volatile signed __int64 *)this->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v6 = v3->m_buffer.m_buffer.__ptr_;
  v7 = (volatile signed __int64 *)v3->m_buffer.m_buffer.__cntrl_;
  if ( v7 )
    _InterlockedAdd64(v7 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  if ( !v6 )
  {
    v17 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v17, "Invalid streambuf object");
    *(_QWORD *)v17 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v17,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(std::exception_ptr *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v6->_vptr$basic_streambuf
   + 33))(
    v21,
    v6);
  v28[0].__ptr_ = 0;
  v8 = v21[0].__ptr_;
  std::exception_ptr::~exception_ptr(v28);
  std::exception_ptr::~exception_ptr(v21);
  if ( v8 )
  {
    (*((void (__fastcall **)(std::exception_ptr *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v6->_vptr$basic_streambuf
     + 33))(
      &v20,
      v6);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v21[0].__ptr_ = *(_OWORD *)&v28[0].__ptr_;
    _mm_storel_ps((double *)&v22, *(__m128 *)&v28[0].__ptr_);
    v23 = 0;
    v24 = 0;
    v26 = 0;
    *(_OWORD *)ptr = 0;
    v27 = 0;
    pplx::task_from_exception<unsigned long,std::exception_ptr>((std::exception_ptr)v18, &v20, (__int64 *)v21);
    if ( v18 != (std::__shared_weak_count **)tsk )
    {
      v9 = *(pplx::task<unsigned long> *)v18;
      *(_OWORD *)v18 = 0;
      v10 = (volatile signed __int64 *)tsk->_M_Impl.__cntrl_;
      *tsk = v9;
      if ( v10 )
      {
        if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
        }
      }
    }
    v11 = v18[1];
    if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
    if ( ptr[1] )
    {
      *(void **)&v26 = ptr[1];
      operator delete(ptr[1]);
    }
    v12 = v23;
    if ( v23 && !_InterlockedSub64((volatile signed __int64 *)(v23 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v23 = 0;
    v13 = (std::__shared_weak_count *)v21[1].__ptr_;
    if ( v21[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v21[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
      std::__shared_weak_count::__release_weak(v13);
    }
    std::exception_ptr::~exception_ptr(&v20);
    v14 = 0;
  }
  else
  {
    v14 = 1;
    if ( !(*((unsigned __int8 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v6->_vptr$basic_streambuf
           + 2))(v6) )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v29, msg);
      std::make_exception_ptr<std::runtime_error>(&v19, v29);
    }
  }
  if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  return v14;
}


// Address: 0x2683cc0 | Name: _ZZNK11Concurrency7streams13basic_istreamIhE11read_to_endENS0_9streambufIhEEENUlvE_clEv
__int64 __fastcall Concurrency::streams::basic_istream<unsigned char>::read_to_end(Concurrency::streams::streambuf<unsigned char>)const::{lambda(void)#1}::operator()(
        __int64 a1,
        struct __cppobj {std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper> l_locals;Concurrency::streams::streambuf<unsigned char> target;Concurrency::streams::streambuf<unsigned char> l_buffer;unsigned __int64 l_buf_size;} *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v5; // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_streams_h:958:73),unsigned long>::_TaskOfType v6; // rax
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v8; // rbx
  std::__shared_weak_count *v9; // rbx
  std::logic_error *exception; // r14
  struct __cppobj {Concurrency::streams::streambuf<unsigned char> target;std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper> l_locals;} v12; // [rsp+0h] [rbp-58h] BYREF
  pplx::task<unsigned long> v13; // [rsp+28h] [rbp-30h] BYREF

  ptr = this->l_buffer.m_buffer.__ptr_;
  if ( !ptr )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, unsigned __int8 *, unsigned __int64))ptr->_vptr$basic_streambuf
   + 22))(
    &v13,
    ptr,
    this->l_locals.__ptr_->outbuf,
    this->l_buf_size);
  v12.target._vptr$basic_streambuf = (int (**)(void))&buffer;
  v12.target.m_buffer.__ptr_ = this->target.m_buffer.__ptr_;
  cntrl = (volatile signed __int64 *)this->target.m_buffer.__cntrl_;
  v12.target.m_buffer.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v12.l_locals.__ptr_ = this->l_locals.__ptr_;
  v5 = (volatile signed __int64 *)this->l_locals.__cntrl_;
  v12.l_locals.__cntrl_ = (std::__shared_weak_count *)v5;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  v6 = pplx::task<unsigned long>::then<Concurrency::streams::basic_istream<unsigned char>::read_to_end(Concurrency::streams::streambuf<unsigned char>)::{lambda(void)#1}::operator()(void)::{lambda(unsigned long)#1}>(
         &v13,
         &v12);
  v7 = v12.l_locals.__cntrl_;
  if ( v12.l_locals.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12.l_locals.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
      v7,
      &v13,
      v6._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v7);
  }
  v12.target._vptr$basic_streambuf = (int (**)(void))&buffer;
  v8 = v12.target.m_buffer.__cntrl_;
  if ( v12.target.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12.target.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
      v8,
      &v13,
      v6._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v8);
  }
  v9 = v13._M_Impl.__cntrl_;
  if ( v13._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(
      v9,
      &v13,
      v6._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v9);
  }
  return a1;
}


// Address: 0x2684f90 | Name: _ZZZNK11Concurrency7streams13basic_istreamIhE11read_to_endENS0_9streambufIhEEENUlvE_clEvENUlmE_clEm
pplx::task<bool> *__fastcall Concurrency::streams::basic_istream<unsigned char>::read_to_end(Concurrency::streams::streambuf<unsigned char>)::{lambda(void)#1}::operator()(void)::{lambda(unsigned long)#1}::operator()(
        pplx::task<bool> *a1,
        struct __cppobj {Concurrency::streams::streambuf<unsigned char> target;std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper> l_locals;} *this,
        size_t rd)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v5; // rsi
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v8; // rax
  __m128 *v9; // rsi
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_streams_h:964:74),unsigned long>::_TaskOfType v10; // rax
  std::__shared_weak_count *v11; // rbx
  std::__shared_weak_count *v12; // rbx
  volatile signed __int64 *v13; // rbx
  std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper>::element_type *v14; // rdi
  std::logic_error *exception; // r14
  __m128 v17; // [rsp+0h] [rbp-88h] BYREF
  $692D91020029B47141526B36FBF38F60 _Func; // [rsp+10h] [rbp-78h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-48h]
  __int128 v20; // [rsp+50h] [rbp-38h]
  __int16 v21; // [rsp+60h] [rbp-28h]

  if ( rd )
  {
    v5 = this->target.m_buffer.__ptr_;
    if ( !v5 )
    {
      exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(exception, "Invalid streambuf object");
      *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    (*((void (__fastcall **)(__m128 *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, unsigned __int8 *, size_t))v5->_vptr$basic_streambuf
     + 15))(
      &v17,
      v5,
      this->l_locals.__ptr_->outbuf,
      rd);
    _Func.target._vptr$basic_streambuf = (int (**)(void))&buffer;
    _Func.target.m_buffer.__ptr_ = this->target.m_buffer.__ptr_;
    cntrl = (volatile signed __int64 *)this->target.m_buffer.__cntrl_;
    _Func.target.m_buffer.__cntrl_ = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    _Func.l_locals.__ptr_ = this->l_locals.__ptr_;
    v8 = (volatile signed __int64 *)this->l_locals.__cntrl_;
    _Func.l_locals.__cntrl_ = (std::__shared_weak_count *)v8;
    if ( v8 )
      _InterlockedAdd64(v8 + 1, 1u);
    _Func.rd = rd;
    v9 = &v17;
    v10 = pplx::task<unsigned long>::then<Concurrency::streams::basic_istream<unsigned char>::read_to_end(Concurrency::streams::streambuf<unsigned char>)::{lambda(void)#1}::operator()(void)::{lambda(unsigned long)#1}::operator()(unsigned long)::{lambda(unsigned long)#1}>(
            (const pplx::task<unsigned long> *)&v17,
            (const const struct __cppobj {Concurrency::streams::streambuf<unsigned char> target;std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper> l_locals;size_t rd;} *)&_Func);
    v11 = _Func.l_locals.__cntrl_;
    if ( _Func.l_locals.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)_Func.l_locals.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, __m128 *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
        v11,
        &v17,
        v10._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v11);
    }
    _Func.target._vptr$basic_streambuf = (int (**)(void))&buffer;
    v12 = _Func.target.m_buffer.__cntrl_;
    if ( _Func.target.m_buffer.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)_Func.target.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, __m128 *, std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(
        v12,
        &v17,
        v10._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v12);
    }
    v13 = (volatile signed __int64 *)v17.m128_u64[1];
    if ( !v17.m128_u64[1] )
      return a1;
LABEL_21:
    if ( !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __m128 *, std::__shared_weak_count *))(*v13 + 16))(
        v13,
        v9,
        v10._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
    }
    return a1;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)&_Func.target._vptr$basic_streambuf = v17;
  _mm_storel_ps((double *)&_Func.target.m_buffer.__cntrl_, v17);
  _Func.l_locals.__ptr_ = 0;
  LOBYTE(_Func.rd) = 0;
  v20 = 0;
  *(_OWORD *)ptr = 0;
  v21 = 0;
  v9 = 0;
  pplx::task_from_result<bool>(a1, 0, (const pplx::task_options *)&_Func);
  if ( ptr[1] )
  {
    *(void **)&v20 = ptr[1];
    operator delete(ptr[1]);
  }
  v14 = _Func.l_locals.__ptr_;
  if ( _Func.l_locals.__ptr_ && !_InterlockedSub64((volatile signed __int64 *)_Func.l_locals.__ptr_->outbuf, 1u) )
    (*(void (__fastcall **)(std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper>::element_type *))(v14->total + 16))(v14);
  _Func.l_locals.__ptr_ = 0;
  v13 = (volatile signed __int64 *)_Func.target.m_buffer.__ptr_;
  if ( _Func.target.m_buffer.__ptr_ )
    goto LABEL_21;
  return a1;
}


// Address: 0x2686380 | Name: _ZZZZNK11Concurrency7streams13basic_istreamIhE11read_to_endENS0_9streambufIhEEENUlvE_clEvENUlmE_clEmENUlmE_clEm
__int64 __fastcall Concurrency::streams::basic_istream<unsigned char>::read_to_end(Concurrency::streams::streambuf<unsigned char>)::{lambda(void)#1}::operator()(void)::{lambda(unsigned long)#1}::operator()(unsigned long)::{lambda(unsigned long)#1}::operator()(
        __int64 a1,
        struct __cppobj {Concurrency::streams::streambuf<unsigned char> target;std::shared_ptr<Concurrency::streams::basic_istream<unsigned char>::_read_helper> l_locals;size_t rd;} *this,
        size_t wr)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v3; // rsi
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::runtime_error *exception; // r14
  std::logic_error *v10; // r14
  _BYTE v11[8]; // [rsp+8h] [rbp-A0h] BYREF
  _BYTE v12[8]; // [rsp+10h] [rbp-98h] BYREF
  std::__shared_weak_count *v13; // [rsp+18h] [rbp-90h]
  std::__shared_weak_count *v14[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v15; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+38h] [rbp-70h]
  char v17; // [rsp+48h] [rbp-60h]
  void *ptr[2]; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h]
  __int16 v20; // [rsp+70h] [rbp-38h]
  __m128 v21; // [rsp+80h] [rbp-28h]

  this->l_locals.__ptr_->total += wr;
  if ( this->rd != wr )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "failed to write all bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = this->target.m_buffer.__ptr_;
  if ( !v3 )
  {
    v10 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v10, "Invalid streambuf object");
    *(_QWORD *)v10 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v10,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(_BYTE *))v3->_vptr$basic_streambuf + 28))(v12);
  pplx::get_ambient_scheduler();
  *(__m128 *)v14 = v21;
  _mm_storel_ps((double *)&v15, v21);
  v16 = 0;
  v17 = 0;
  v19 = 0;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  ZNK4pplx4taskIvE4thenIZZZZNK11Concurrency7streams13basic_istreamIhE11read_to_endENS4_9streambufIhEEENUlvE_clEvENUlmE_clEmENUlmE_clEmEUlvE_EENS_7details23_ContinuationTypeTraitsIT_vE11_TaskOfTypeERKSF_NS_12task_optionsE(
    a1,
    v12,
    v11,
    v14);
  if ( ptr[1] )
  {
    *(void **)&v19 = ptr[1];
    operator delete(ptr[1]);
  }
  v5 = v16;
  if ( v16 && !_InterlockedSub64((volatile signed __int64 *)(v16 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v16 = 0;
  v6 = v14[1];
  if ( v14[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  v7 = v13;
  if ( v13 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return a1;
}


// Address: 0x26b3bf0 | Name: _ZNK11Concurrency7streams13basic_ostreamIhE9streambufEv
Concurrency::streams::streambuf<unsigned char> *__fastcall Concurrency::streams::basic_ostream<unsigned char>::streambuf(
        Concurrency::streams::streambuf<unsigned char> *__return_ptr retstr,
        const Concurrency::streams::basic_ostream<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v4; // rax
  std::logic_error *exception; // rbx

  ptr = this->m_helper.__ptr_;
  if ( !this->m_helper.__ptr_ )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "uninitialized stream object");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  cntrl = (volatile signed __int64 *)this->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  retstr->_vptr$basic_streambuf = (int (**)(void))&buffer;
  retstr->m_buffer.__ptr_ = ptr->m_buffer.m_buffer.__ptr_;
  v4 = (volatile signed __int64 *)ptr->m_buffer.m_buffer.__cntrl_;
  retstr->m_buffer.__cntrl_ = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return retstr;
}


