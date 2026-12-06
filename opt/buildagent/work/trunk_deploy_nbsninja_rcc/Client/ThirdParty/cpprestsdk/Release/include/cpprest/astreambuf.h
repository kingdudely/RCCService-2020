// Address: 0x2589380 | Name: _ZN11Concurrency7streams9streambufIhED2Ev
void __fastcall Concurrency::streams::streambuf<unsigned char>::~streambuf(
        Concurrency::streams::streambuf<unsigned char> *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$basic_streambuf = (int (**)(void))&buffer;
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x25893c0 | Name: _ZN11Concurrency7streams9streambufIhED0Ev
void __fastcall Concurrency::streams::streambuf<unsigned char>::~streambuf(
        Concurrency::streams::streambuf<unsigned char> *this)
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


// Address: 0x2589410 | Name: _ZNK11Concurrency7streams9streambufIhE8can_readEv
bool __fastcall Concurrency::streams::streambuf<unsigned char>::can_read(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 2))(ptr);
}


// Address: 0x2589480 | Name: _ZNK11Concurrency7streams9streambufIhE9can_writeEv
bool __fastcall Concurrency::streams::streambuf<unsigned char>::can_write(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 3))(ptr);
}


// Address: 0x25894f0 | Name: _ZNK11Concurrency7streams9streambufIhE8can_seekEv
bool __fastcall Concurrency::streams::streambuf<unsigned char>::can_seek(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 4))(ptr);
}


// Address: 0x2589560 | Name: _ZNK11Concurrency7streams9streambufIhE8has_sizeEv
bool __fastcall Concurrency::streams::streambuf<unsigned char>::has_size(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 5))(ptr);
}


// Address: 0x25895d0 | Name: _ZNK11Concurrency7streams9streambufIhE6is_eofEv
bool __fastcall Concurrency::streams::streambuf<unsigned char>::is_eof(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 6))(ptr);
}


// Address: 0x2589640 | Name: _ZNK11Concurrency7streams9streambufIhE11buffer_sizeEj
size_t __fastcall Concurrency::streams::streambuf<unsigned char>::buffer_size(
        const Concurrency::streams::streambuf<unsigned char> *this,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((size_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::ios_base::openmode))ptr->_vptr$basic_streambuf
          + 7))(
           ptr,
           direction);
}


// Address: 0x25896b0 | Name: _ZN11Concurrency7streams9streambufIhE15set_buffer_sizeEmj
void __fastcall Concurrency::streams::streambuf<unsigned char>::set_buffer_size(
        Concurrency::streams::streambuf<unsigned char> *this,
        size_t size,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, size_t, std::ios_base::openmode))ptr->_vptr$basic_streambuf
   + 8))(
    ptr,
    size,
    direction);
}


// Address: 0x2589720 | Name: _ZNK11Concurrency7streams9streambufIhE8in_availEv
size_t __fastcall Concurrency::streams::streambuf<unsigned char>::in_avail(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((size_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 9))(ptr);
}


// Address: 0x2589790 | Name: _ZNK11Concurrency7streams9streambufIhE7is_openEv
bool __fastcall Concurrency::streams::streambuf<unsigned char>::is_open(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 10))(ptr);
}


// Address: 0x2589800 | Name: _ZN11Concurrency7streams9streambufIhE5closeEj
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::close(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this,
        __int64 mode)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  volatile signed __int64 *cntrl; // rbx
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, __int64))ptr->_vptr$basic_streambuf
   + 11))(
    a1,
    ptr,
    mode);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x25898f0 | Name: _ZN11Concurrency7streams9streambufIhE5closeEjSt13exception_ptr
Concurrency::streams::streambuf<unsigned char> *__fastcall Concurrency::streams::streambuf<unsigned char>::close(
        Concurrency::streams::streambuf<unsigned char> *this,
        __int64 mode,
        std::exception_ptr eptr,
        const std::exception_ptr *a4)
{
  __int64 v4; // rbp
  unsigned int ptr; // r15d
  volatile signed __int64 *v6; // rbx
  std::logic_error *exception; // rbx
  std::exception_ptr v9; // [rsp+8h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(mode + 8);
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  ptr = (unsigned int)eptr.__ptr_;
  v6 = *(volatile signed __int64 **)(mode + 16);
  if ( v6 )
    _InterlockedAdd64(v6 + 1, 1u);
  std::exception_ptr::exception_ptr(&v9, a4);
  (*(void (__fastcall **)(Concurrency::streams::streambuf<unsigned char> *, __int64, _QWORD, std::exception_ptr *))(*(_QWORD *)v4 + 96LL))(
    this,
    v4,
    ptr,
    &v9);
  std::exception_ptr::~exception_ptr(&v9);
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return this;
}


// Address: 0x2589a20 | Name: _ZN11Concurrency7streams9streambufIhE4putcEh
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::putc(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this,
        unsigned __int8 ch_0)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, _QWORD))ptr->_vptr$basic_streambuf
   + 13))(
    a1,
    ptr,
    ch_0);
  return a1;
}


// Address: 0x2589aa0 | Name: _ZN11Concurrency7streams9streambufIhE4putnEPKhm
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::putn(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v4; // rsi
  std::logic_error *exception; // rbx

  v4 = this->m_buffer.__ptr_;
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, const unsigned __int8 *, size_t))v4->_vptr$basic_streambuf
   + 14))(
    a1,
    v4,
    ptr,
    count);
  return a1;
}


// Address: 0x2589b20 | Name: _ZN11Concurrency7streams9streambufIhE11putn_nocopyEPKhm
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::putn_nocopy(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v4; // rsi
  std::logic_error *exception; // rbx

  v4 = this->m_buffer.__ptr_;
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, const unsigned __int8 *, size_t))v4->_vptr$basic_streambuf
   + 15))(
    a1,
    v4,
    ptr,
    count);
  return a1;
}


// Address: 0x2589ba0 | Name: _ZN11Concurrency7streams9streambufIhE5bumpcEv
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::bumpc(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 16))(a1);
  return a1;
}


// Address: 0x2589c20 | Name: _ZN11Concurrency7streams9streambufIhE6sbumpcEv
Concurrency::streams::details::basic_streambuf<unsigned char>::int_type __fastcall Concurrency::streams::streambuf<unsigned char>::sbumpc(
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((Concurrency::streams::details::basic_streambuf<unsigned char>::int_type (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 17))(ptr);
}


// Address: 0x2589c90 | Name: _ZN11Concurrency7streams9streambufIhE4getcEv
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::getc(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 18))(a1);
  return a1;
}


// Address: 0x2589d10 | Name: _ZN11Concurrency7streams9streambufIhE5sgetcEv
Concurrency::streams::details::basic_streambuf<unsigned char>::int_type __fastcall Concurrency::streams::streambuf<unsigned char>::sgetc(
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((Concurrency::streams::details::basic_streambuf<unsigned char>::int_type (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 19))(ptr);
}


// Address: 0x2589d80 | Name: _ZN11Concurrency7streams9streambufIhE5nextcEv
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::nextc(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 20))(a1);
  return a1;
}


// Address: 0x2589e00 | Name: _ZN11Concurrency7streams9streambufIhE6ungetcEv
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::ungetc(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 21))(a1);
  return a1;
}


// Address: 0x2589e80 | Name: _ZN11Concurrency7streams9streambufIhE4getnEPhm
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::getn(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v4; // rsi
  std::logic_error *exception; // rbx

  v4 = this->m_buffer.__ptr_;
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, unsigned __int8 *, size_t))v4->_vptr$basic_streambuf
   + 22))(
    a1,
    v4,
    ptr,
    count);
  return a1;
}


// Address: 0x2589f00 | Name: _ZN11Concurrency7streams9streambufIhE5scopyEPhm
size_t __fastcall Concurrency::streams::streambuf<unsigned char>::scopy(
        Concurrency::streams::streambuf<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v3; // rdi
  std::logic_error *exception; // rbx

  v3 = this->m_buffer.__ptr_;
  if ( !v3 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  return (*((size_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, unsigned __int8 *, size_t))v3->_vptr$basic_streambuf
          + 23))(
           v3,
           ptr,
           count);
}


// Address: 0x2589f80 | Name: _ZNK11Concurrency7streams9streambufIhE6getposEj
Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type __fastcall Concurrency::streams::streambuf<unsigned char>::getpos(
        const Concurrency::streams::streambuf<unsigned char> *this,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return ((Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type (__fastcall *)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::ios_base::openmode))*((_QWORD *)ptr->_vptr$basic_streambuf + 24))(
           ptr,
           direction);
}


// Address: 0x258a000 | Name: _ZNK11Concurrency7streams9streambufIhE4sizeEv
utility::size64_t __fastcall Concurrency::streams::streambuf<unsigned char>::size(
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((utility::size64_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))ptr->_vptr$basic_streambuf
          + 25))(ptr);
}


// Address: 0x258a070 | Name: _ZN11Concurrency7streams9streambufIhE7seekposENSt3__14fposI11__mbstate_tEEj
Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type __fastcall Concurrency::streams::streambuf<unsigned char>::seekpos(
        Concurrency::streams::streambuf<unsigned char> *this,
        Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type pos,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return ((Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type (__fastcall *)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, _QWORD, std::streamoff, std::ios_base::openmode))*((_QWORD *)ptr->_vptr$basic_streambuf + 26))(
           ptr,
           *(_QWORD *)&pos.__st_,
           pos.__off_,
           direction);
}


// Address: 0x258a0f0 | Name: _ZN11Concurrency7streams9streambufIhE7seekoffExNSt3__18ios_base7seekdirEj
Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type __fastcall Concurrency::streams::streambuf<unsigned char>::seekoff(
        Concurrency::streams::streambuf<unsigned char> *this,
        Concurrency::streams::details::basic_streambuf<unsigned char>::off_type offset,
        std::ios_base::seekdir way,
        std::ios_base::openmode mode)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return ((Concurrency::streams::details::basic_streambuf<unsigned char>::pos_type (__fastcall *)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, Concurrency::streams::details::basic_streambuf<unsigned char>::off_type, std::ios_base::seekdir, std::ios_base::openmode))*((_QWORD *)ptr->_vptr$basic_streambuf + 27))(
           ptr,
           offset,
           way,
           mode);
}


// Address: 0x258a170 | Name: _ZN11Concurrency7streams9streambufIhE4syncEv
__int64 __fastcall Concurrency::streams::streambuf<unsigned char>::sync(
        __int64 a1,
        Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 28))(a1);
  return a1;
}


// Address: 0x258a1f0 | Name: _ZN11Concurrency7streams9streambufIhE5allocEm
unsigned __int8 *__fastcall Concurrency::streams::streambuf<unsigned char>::alloc(
        Concurrency::streams::streambuf<unsigned char> *this,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((unsigned __int8 *(__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, size_t))ptr->_vptr$basic_streambuf
          + 29))(
           ptr,
           count);
}


// Address: 0x258a270 | Name: _ZN11Concurrency7streams9streambufIhE6commitEm
void __fastcall Concurrency::streams::streambuf<unsigned char>::commit(
        Concurrency::streams::streambuf<unsigned char> *this,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, size_t))ptr->_vptr$basic_streambuf
   + 30))(
    ptr,
    count);
}


// Address: 0x258a2f0 | Name: _ZN11Concurrency7streams9streambufIhE7acquireERPhRm
bool __fastcall Concurrency::streams::streambuf<unsigned char>::acquire(
        Concurrency::streams::streambuf<unsigned char> *this,
        unsigned __int8 **ptr,
        size_t *count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v3; // rdi
  std::logic_error *exception; // rbx

  *ptr = 0;
  *count = 0;
  v3 = this->m_buffer.__ptr_;
  if ( !v3 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v3->_vptr$basic_streambuf
          + 31))(v3);
}


// Address: 0x258a380 | Name: _ZN11Concurrency7streams9streambufIhE7releaseEPhm
void __fastcall Concurrency::streams::streambuf<unsigned char>::release(
        Concurrency::streams::streambuf<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v3; // rdi
  std::logic_error *exception; // rbx

  v3 = this->m_buffer.__ptr_;
  if ( !v3 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, unsigned __int8 *, size_t))v3->_vptr$basic_streambuf
   + 32))(
    v3,
    ptr,
    count);
}


// Address: 0x258a400 | Name: _ZNK11Concurrency7streams9streambufIhE9exceptionEv
std::exception_ptr __fastcall Concurrency::streams::streambuf<unsigned char>::exception(
        __int64 a1,
        const Concurrency::streams::streambuf<unsigned char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 33))(a1);
  return (std::exception_ptr)a1;
}


// Address: 0x258a720 | Name: _ZN11Concurrency7streams9streambufIcED2Ev
void __fastcall Concurrency::streams::streambuf<char>::~streambuf(Concurrency::streams::streambuf<char> *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x258a8d0 | Name: _ZNK11Concurrency7streams9streambufIcE8can_readEv
bool __fastcall Concurrency::streams::streambuf<char>::can_read(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 2))(ptr);
}


// Address: 0x258a940 | Name: _ZNK11Concurrency7streams9streambufIcE9can_writeEv
bool __fastcall Concurrency::streams::streambuf<char>::can_write(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 3))(ptr);
}


// Address: 0x258a9b0 | Name: _ZNK11Concurrency7streams9streambufIcE8can_seekEv
bool __fastcall Concurrency::streams::streambuf<char>::can_seek(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 4))(ptr);
}


// Address: 0x258aa20 | Name: _ZNK11Concurrency7streams9streambufIcE8has_sizeEv
bool __fastcall Concurrency::streams::streambuf<char>::has_size(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 5))(ptr);
}


// Address: 0x258aa90 | Name: _ZNK11Concurrency7streams9streambufIcE6is_eofEv
bool __fastcall Concurrency::streams::streambuf<char>::is_eof(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 6))(ptr);
}


// Address: 0x258ab00 | Name: _ZNK11Concurrency7streams9streambufIcE11buffer_sizeEj
size_t __fastcall Concurrency::streams::streambuf<char>::buffer_size(
        const Concurrency::streams::streambuf<char> *this,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((size_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, std::ios_base::openmode))ptr->_vptr$basic_streambuf
          + 7))(
           ptr,
           direction);
}


// Address: 0x258ab70 | Name: _ZN11Concurrency7streams9streambufIcE15set_buffer_sizeEmj
void __fastcall Concurrency::streams::streambuf<char>::set_buffer_size(
        Concurrency::streams::streambuf<char> *this,
        size_t size,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, size_t, std::ios_base::openmode))ptr->_vptr$basic_streambuf
   + 8))(
    ptr,
    size,
    direction);
}


// Address: 0x258abe0 | Name: _ZNK11Concurrency7streams9streambufIcE8in_availEv
size_t __fastcall Concurrency::streams::streambuf<char>::in_avail(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((size_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 9))(ptr);
}


// Address: 0x258ac50 | Name: _ZNK11Concurrency7streams9streambufIcE7is_openEv
bool __fastcall Concurrency::streams::streambuf<char>::is_open(const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 10))(ptr);
}


// Address: 0x258acc0 | Name: _ZN11Concurrency7streams9streambufIcE5closeEj
__int64 __fastcall Concurrency::streams::streambuf<char>::close(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this,
        __int64 mode)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  volatile signed __int64 *cntrl; // rbx
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, __int64))ptr->_vptr$basic_streambuf
   + 11))(
    a1,
    ptr,
    mode);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x258adb0 | Name: _ZN11Concurrency7streams9streambufIcE5closeEjSt13exception_ptr
Concurrency::streams::streambuf<char> *__fastcall Concurrency::streams::streambuf<char>::close(
        Concurrency::streams::streambuf<char> *this,
        __int64 mode,
        std::exception_ptr eptr,
        const std::exception_ptr *a4)
{
  __int64 v4; // rbp
  unsigned int ptr; // r15d
  volatile signed __int64 *v6; // rbx
  std::logic_error *exception; // rbx
  std::exception_ptr v9; // [rsp+8h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(mode + 8);
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  ptr = (unsigned int)eptr.__ptr_;
  v6 = *(volatile signed __int64 **)(mode + 16);
  if ( v6 )
    _InterlockedAdd64(v6 + 1, 1u);
  std::exception_ptr::exception_ptr(&v9, a4);
  (*(void (__fastcall **)(Concurrency::streams::streambuf<char> *, __int64, _QWORD, std::exception_ptr *))(*(_QWORD *)v4 + 96LL))(
    this,
    v4,
    ptr,
    &v9);
  std::exception_ptr::~exception_ptr(&v9);
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return this;
}


// Address: 0x258aee0 | Name: _ZN11Concurrency7streams9streambufIcE4putcEc
__int64 __fastcall Concurrency::streams::streambuf<char>::putc(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this,
        char ch_0)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, _QWORD))ptr->_vptr$basic_streambuf
   + 13))(
    a1,
    ptr,
    (unsigned int)ch_0);
  return a1;
}


// Address: 0x258af60 | Name: _ZN11Concurrency7streams9streambufIcE4putnEPKcm
__int64 __fastcall Concurrency::streams::streambuf<char>::putn(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this,
        const char *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v4; // rsi
  std::logic_error *exception; // rbx

  v4 = this->m_buffer.__ptr_;
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, const char *, size_t))v4->_vptr$basic_streambuf
   + 14))(
    a1,
    v4,
    ptr,
    count);
  return a1;
}


// Address: 0x258afe0 | Name: _ZN11Concurrency7streams9streambufIcE11putn_nocopyEPKcm
__int64 __fastcall Concurrency::streams::streambuf<char>::putn_nocopy(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this,
        const char *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v4; // rsi
  std::logic_error *exception; // rbx

  v4 = this->m_buffer.__ptr_;
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, const char *, size_t))v4->_vptr$basic_streambuf
   + 15))(
    a1,
    v4,
    ptr,
    count);
  return a1;
}


// Address: 0x258b060 | Name: _ZN11Concurrency7streams9streambufIcE5bumpcEv
__int64 __fastcall Concurrency::streams::streambuf<char>::bumpc(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 16))(a1);
  return a1;
}


// Address: 0x258b0e0 | Name: _ZN11Concurrency7streams9streambufIcE6sbumpcEv
Concurrency::streams::details::basic_streambuf<char>::int_type __fastcall Concurrency::streams::streambuf<char>::sbumpc(
        Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((Concurrency::streams::details::basic_streambuf<char>::int_type (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 17))(ptr);
}


// Address: 0x258b150 | Name: _ZN11Concurrency7streams9streambufIcE4getcEv
__int64 __fastcall Concurrency::streams::streambuf<char>::getc(__int64 a1, Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 18))(a1);
  return a1;
}


// Address: 0x258b1d0 | Name: _ZN11Concurrency7streams9streambufIcE5sgetcEv
Concurrency::streams::details::basic_streambuf<char>::int_type __fastcall Concurrency::streams::streambuf<char>::sgetc(
        Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((Concurrency::streams::details::basic_streambuf<char>::int_type (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 19))(ptr);
}


// Address: 0x258b240 | Name: _ZN11Concurrency7streams9streambufIcE5nextcEv
__int64 __fastcall Concurrency::streams::streambuf<char>::nextc(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 20))(a1);
  return a1;
}


// Address: 0x258b2c0 | Name: _ZN11Concurrency7streams9streambufIcE6ungetcEv
__int64 __fastcall Concurrency::streams::streambuf<char>::ungetc(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 21))(a1);
  return a1;
}


// Address: 0x258b340 | Name: _ZN11Concurrency7streams9streambufIcE4getnEPcm
__int64 __fastcall Concurrency::streams::streambuf<char>::getn(
        __int64 a1,
        Concurrency::streams::streambuf<char> *this,
        char *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v4; // rsi
  std::logic_error *exception; // rbx

  v4 = this->m_buffer.__ptr_;
  if ( !v4 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(__int64, std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, char *, size_t))v4->_vptr$basic_streambuf
   + 22))(
    a1,
    v4,
    ptr,
    count);
  return a1;
}


// Address: 0x258b3c0 | Name: _ZN11Concurrency7streams9streambufIcE5scopyEPcm
size_t __fastcall Concurrency::streams::streambuf<char>::scopy(
        Concurrency::streams::streambuf<char> *this,
        char *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v3; // rdi
  std::logic_error *exception; // rbx

  v3 = this->m_buffer.__ptr_;
  if ( !v3 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  return (*((size_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, char *, size_t))v3->_vptr$basic_streambuf
          + 23))(
           v3,
           ptr,
           count);
}


// Address: 0x258b440 | Name: _ZNK11Concurrency7streams9streambufIcE6getposEj
Concurrency::streams::details::basic_streambuf<char>::pos_type __fastcall Concurrency::streams::streambuf<char>::getpos(
        const Concurrency::streams::streambuf<char> *this,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return ((Concurrency::streams::details::basic_streambuf<char>::pos_type (__fastcall *)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, std::ios_base::openmode))*((_QWORD *)ptr->_vptr$basic_streambuf + 24))(
           ptr,
           direction);
}


// Address: 0x258b4c0 | Name: _ZNK11Concurrency7streams9streambufIcE4sizeEv
utility::size64_t __fastcall Concurrency::streams::streambuf<char>::size(
        const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((utility::size64_t (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))ptr->_vptr$basic_streambuf
          + 25))(ptr);
}


// Address: 0x258b530 | Name: _ZN11Concurrency7streams9streambufIcE7seekposENSt3__14fposI11__mbstate_tEEj
Concurrency::streams::details::basic_streambuf<char>::pos_type __fastcall Concurrency::streams::streambuf<char>::seekpos(
        Concurrency::streams::streambuf<char> *this,
        Concurrency::streams::details::basic_streambuf<char>::pos_type pos,
        std::ios_base::openmode direction)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return ((Concurrency::streams::details::basic_streambuf<char>::pos_type (__fastcall *)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, _QWORD, std::streamoff, std::ios_base::openmode))*((_QWORD *)ptr->_vptr$basic_streambuf + 26))(
           ptr,
           *(_QWORD *)&pos.__st_,
           pos.__off_,
           direction);
}


// Address: 0x258b5b0 | Name: _ZN11Concurrency7streams9streambufIcE7seekoffExNSt3__18ios_base7seekdirEj
Concurrency::streams::details::basic_streambuf<char>::pos_type __fastcall Concurrency::streams::streambuf<char>::seekoff(
        Concurrency::streams::streambuf<char> *this,
        Concurrency::streams::details::basic_streambuf<char>::off_type offset,
        std::ios_base::seekdir way,
        std::ios_base::openmode mode)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return ((Concurrency::streams::details::basic_streambuf<char>::pos_type (__fastcall *)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, Concurrency::streams::details::basic_streambuf<char>::off_type, std::ios_base::seekdir, std::ios_base::openmode))*((_QWORD *)ptr->_vptr$basic_streambuf + 27))(
           ptr,
           offset,
           way,
           mode);
}


// Address: 0x258b630 | Name: _ZN11Concurrency7streams9streambufIcE4syncEv
__int64 __fastcall Concurrency::streams::streambuf<char>::sync(__int64 a1, Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 28))(a1);
  return a1;
}


// Address: 0x258b6b0 | Name: _ZN11Concurrency7streams9streambufIcE5allocEm
char *__fastcall Concurrency::streams::streambuf<char>::alloc(
        Concurrency::streams::streambuf<char> *this,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  return (*((char *(__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, size_t))ptr->_vptr$basic_streambuf
          + 29))(
           ptr,
           count);
}


// Address: 0x258b730 | Name: _ZN11Concurrency7streams9streambufIcE6commitEm
void __fastcall Concurrency::streams::streambuf<char>::commit(
        Concurrency::streams::streambuf<char> *this,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rdi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, size_t))ptr->_vptr$basic_streambuf
   + 30))(
    ptr,
    count);
}


// Address: 0x258b7b0 | Name: _ZN11Concurrency7streams9streambufIcE7acquireERPcRm
bool __fastcall Concurrency::streams::streambuf<char>::acquire(
        Concurrency::streams::streambuf<char> *this,
        char **ptr,
        size_t *count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v3; // rdi
  std::logic_error *exception; // rbx

  *ptr = 0;
  *count = 0;
  v3 = this->m_buffer.__ptr_;
  if ( !v3 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  return (*((bool (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *))v3->_vptr$basic_streambuf
          + 31))(v3);
}


// Address: 0x258b840 | Name: _ZN11Concurrency7streams9streambufIcE7releaseEPcm
void __fastcall Concurrency::streams::streambuf<char>::release(
        Concurrency::streams::streambuf<char> *this,
        char *ptr,
        size_t count)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v3; // rdi
  std::logic_error *exception; // rbx

  v3 = this->m_buffer.__ptr_;
  if ( !v3 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *, char *, size_t))v3->_vptr$basic_streambuf
   + 32))(
    v3,
    ptr,
    count);
}


// Address: 0x258b8c0 | Name: _ZNK11Concurrency7streams9streambufIcE9exceptionEv
std::exception_ptr __fastcall Concurrency::streams::streambuf<char>::exception(
        __int64 a1,
        const Concurrency::streams::streambuf<char> *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // rsi
  std::logic_error *exception; // rbx

  ptr = this->m_buffer.__ptr_;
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
  (*((void (__fastcall **)(__int64))ptr->_vptr$basic_streambuf + 33))(a1);
  return (std::exception_ptr)a1;
}


// Address: 0x258bb90 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE8can_readEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<char>::can_read(
        const Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  return this->m_stream_can_read;
}


// Address: 0x258bba0 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE9can_writeEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<char>::can_write(
        const Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  return this->m_stream_can_write;
}


// Address: 0x258bbd0 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE6is_eofEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<char>::is_eof(
        const Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  return this->m_stream_read_eof;
}


// Address: 0x258bc30 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE7is_openEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<char>::is_open(
        const Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  return (*((unsigned __int8 (__fastcall **)(const Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
          + 2))(this)
      || (*((bool (__fastcall **)(const Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
          + 3))(this);
}


// Address: 0x258bc50 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5closeEj
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::close(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        std::ios_base::openmode mode)
{
  char v3; // r13
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rbp
  pplx::task<void> v7; // xmm0
  volatile signed __int64 *cntrl; // r15
  std::__shared_weak_count *v9; // rbp
  std::__shared_weak_count *v10; // rdi
  std::weak_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *v11; // rbp
  volatile signed __int64 *v12; // rax
  volatile signed __int64 *v13; // r12
  _DWORD *v14; // rax
  pplx::task<void> *v15; // rsi
  pplx::task<void> v16; // rax
  pplx::task<void> v17; // xmm0
  volatile signed __int64 *v18; // rbx
  std::__shared_weak_count *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  __int64 v21; // rdi
  std::__shared_weak_count *v22; // rbx
  std::__shared_weak_count *v23; // rbx
  volatile signed __int64 *v24; // rbx
  pplx::task<void> v25; // xmm0
  volatile signed __int64 *v26; // rbx
  std::__shared_weak_count *v27; // rbx
  __int64 v28; // rdi
  std::__shared_weak_count *v29; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v32; // rbx
  std::__shared_weak_count *v33[2]; // [rsp+0h] [rbp-188h] BYREF
  pplx::task<void> _Rhs; // [rsp+10h] [rbp-178h] BYREF
  std::weak_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *v35; // [rsp+20h] [rbp-168h] BYREF
  std::__shared_weak_count *v36; // [rsp+28h] [rbp-160h]
  std::__shared_weak_count *v37[2]; // [rsp+30h] [rbp-158h] BYREF
  __int64 v38; // [rsp+40h] [rbp-148h] BYREF
  __int64 v39; // [rsp+48h] [rbp-140h]
  char v40; // [rsp+58h] [rbp-130h]
  void *ptr[2]; // [rsp+60h] [rbp-128h]
  __int128 v42; // [rsp+70h] [rbp-118h]
  __int16 v43; // [rsp+80h] [rbp-108h]
  char v44[8]; // [rsp+90h] [rbp-F8h] BYREF
  std::__shared_weak_count *v45; // [rsp+98h] [rbp-F0h]
  std::__shared_weak_count *v46[2]; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-D0h]
  char v49; // [rsp+C8h] [rbp-C0h]
  void *v50[2]; // [rsp+D0h] [rbp-B8h]
  __int128 v51; // [rsp+E0h] [rbp-A8h]
  __int16 v52; // [rsp+F0h] [rbp-98h]
  std::__shared_weak_count *v53[2]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v54; // [rsp+110h] [rbp-78h] BYREF
  __int64 v55; // [rsp+118h] [rbp-70h]
  char v56; // [rsp+128h] [rbp-60h]
  void *v57[2]; // [rsp+130h] [rbp-58h]
  __int128 v58; // [rsp+140h] [rbp-48h]
  __int16 v59; // [rsp+150h] [rbp-38h]

  v3 = mode;
  pplx::get_ambient_scheduler();
  *(_OWORD *)v37 = *(_OWORD *)v33;
  _mm_storel_ps((double *)&v38, *(__m128 *)v33);
  v39 = 0;
  v40 = 0;
  v42 = 0;
  *(_OWORD *)ptr = 0;
  v43 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)v37);
  if ( ptr[1] )
  {
    *(void **)&v42 = ptr[1];
    operator delete(ptr[1]);
  }
  v5 = v39;
  if ( v39 && !_InterlockedSub64((volatile signed __int64 *)(v39 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v39 = 0;
  v6 = v37[1];
  if ( v37[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v37[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
    if ( (v3 & 8) == 0 )
      goto LABEL_18;
  }
  else if ( (v3 & 8) == 0 )
  {
    goto LABEL_18;
  }
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(std::__shared_weak_count **, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 48))(
      v37,
      this);
    if ( v37 != (std::__shared_weak_count **)a1 )
    {
      v7 = *(pplx::task<void> *)v37;
      *(_OWORD *)v37 = 0;
      cntrl = (volatile signed __int64 *)a1->_M_unitTask._M_Impl.__cntrl_;
      *a1 = v7;
      if ( cntrl )
      {
        if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
        }
      }
    }
    v9 = v37[1];
    if ( v37[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v37[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
  }
LABEL_18:
  v10 = this->__weak_this_.__cntrl_;
  if ( !v10
    || (v11 = this->__weak_this_.__ptr_, (v12 = (volatile signed __int64 *)std::__shared_weak_count::lock(v10)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v13 = v12;
  _InterlockedAdd64(v12 + 1, 1u);
  if ( _InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v3 & 0x10) == 0 )
      goto LABEL_69;
  }
  else
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
    if ( (v3 & 0x10) == 0 )
      goto LABEL_69;
  }
  if ( !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
         + 3))(this) )
    goto LABEL_69;
  v14 = a1->_M_unitTask._M_Impl.__ptr_;
  if ( !a1->_M_unitTask._M_Impl.__ptr_ )
  {
    v32 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v32, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v32,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( v14[2] == 3 || v14[2] == 4 )
  {
    (*((void (__fastcall **)(char *, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 49))(
      v44,
      this);
    v35 = v11;
    v36 = (std::__shared_weak_count *)v13;
    _InterlockedAdd64(v13 + 1, 1u);
    pplx::get_ambient_scheduler();
    *(_OWORD *)v53 = *(_OWORD *)v37;
    _mm_storel_ps((double *)&v54, *(__m128 *)v37);
    v55 = 0;
    v56 = 0;
    v58 = 0;
    *(_OWORD *)v57 = 0;
    v59 = 0;
    pplx::task<void>::then<Concurrency::streams::details::streambuf_state_manager<char>::close(unsigned int)::{lambda(void)#1}>(
      &_Rhs,
      v44,
      &v35,
      v53);
    v15 = a1;
    v16 = pplx::operator&&(a1, &_Rhs);
    if ( v33 != (std::__shared_weak_count **)a1 )
    {
      v17 = *(pplx::task<void> *)v33;
      *(_OWORD *)v33 = 0;
      v18 = (volatile signed __int64 *)a1->_M_unitTask._M_Impl.__cntrl_;
      *a1 = v17;
      if ( v18 )
      {
        if ( !_InterlockedExchangeAdd64(v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<void> *, std::__shared_weak_count *))(*v18 + 16))(
            v18,
            a1,
            v16._M_unitTask._M_Impl.__cntrl_);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v18);
        }
      }
    }
    v19 = v33[1];
    if ( v33[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<void> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(
        v19,
        a1,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v19);
    }
    v20 = _Rhs._M_unitTask._M_Impl.__cntrl_;
    if ( _Rhs._M_unitTask._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)_Rhs._M_unitTask._M_Impl.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<void> *, std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(
        v20,
        a1,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v20);
    }
    if ( v57[1] )
    {
      *(void **)&v58 = v57[1];
      operator delete(v57[1]);
    }
    v21 = v55;
    if ( v55 && !_InterlockedSub64((volatile signed __int64 *)(v55 + 8), 1u) )
      (*(void (__fastcall **)(__int64, pplx::task<void> *, std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(
        v21,
        a1,
        v16._M_unitTask._M_Impl.__cntrl_);
    v55 = 0;
    v22 = v53[1];
    if ( v53[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v53[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<void> *, std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(
        v22,
        a1,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v22);
    }
    v23 = v36;
    if ( v36 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<void> *, std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(
        v23,
        a1,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v23);
    }
    v24 = (volatile signed __int64 *)v45;
    if ( !v45 )
      goto LABEL_69;
LABEL_67:
    if ( !_InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<void> *, std::__shared_weak_count *))(*v24 + 16))(
        v24,
        v15,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v24);
    }
    goto LABEL_69;
  }
  _Rhs._M_unitTask._M_Impl.__ptr_ = v11;
  _Rhs._M_unitTask._M_Impl.__cntrl_ = (std::__shared_weak_count *)v13;
  _InterlockedAdd64(v13 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v46 = *(_OWORD *)v37;
  _mm_storel_ps((double *)&v47, *(__m128 *)v37);
  v48 = 0;
  v49 = 0;
  v51 = 0;
  *(_OWORD *)v50 = 0;
  v52 = 0;
  v15 = a1;
  pplx::task<void>::then<Concurrency::streams::details::streambuf_state_manager<char>::close(unsigned int)::{lambda(void)#2}>(
    v33,
    a1,
    &_Rhs,
    v46);
  if ( v33 != (std::__shared_weak_count **)a1 )
  {
    v25 = *(pplx::task<void> *)v33;
    *(_OWORD *)v33 = 0;
    v26 = (volatile signed __int64 *)a1->_M_unitTask._M_Impl.__cntrl_;
    *a1 = v25;
    if ( v26 )
    {
      if ( !_InterlockedExchangeAdd64(v26 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v26 + 16))(v26);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v26);
      }
    }
  }
  v27 = v33[1];
  if ( v33[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v27 + 16LL))(v27);
    std::__shared_weak_count::__release_weak(v27);
  }
  if ( v50[1] )
  {
    *(void **)&v51 = v50[1];
    operator delete(v50[1]);
  }
  v28 = v48;
  if ( v48 && !_InterlockedSub64((volatile signed __int64 *)(v48 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  v48 = 0;
  v29 = v46[1];
  if ( v46[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v46[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
    std::__shared_weak_count::__release_weak(v29);
  }
  v24 = (volatile signed __int64 *)_Rhs._M_unitTask._M_Impl.__cntrl_;
  if ( _Rhs._M_unitTask._M_Impl.__cntrl_ )
    goto LABEL_67;
LABEL_69:
  if ( !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  return a1;
}


// Address: 0x258c500 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5closeEjSt13exception_ptr
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::close(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        _QWORD *mode,
        std::exception_ptr eptr,
        __int64 a4)
{
  unsigned int ptr; // r14d
  __int64 v6; // rbx
  std::exception_ptr v8; // [rsp+8h] [rbp-30h] BYREF

  ptr = (unsigned int)eptr.__ptr_;
  v8.__ptr_ = 0;
  v6 = mode[3];
  std::exception_ptr::~exception_ptr(&v8);
  if ( !v6 )
    std::exception_ptr::operator=(mode + 3, a4);
  (*(void (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *, _QWORD *, _QWORD))(*mode + 88LL))(
    this,
    mode,
    ptr);
  return this;
}


// Address: 0x258c560 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE4putcEc
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::putc(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        char ch_0)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v5; // rbx
  std::function<bool (int)>_0 v7; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v9; // [rsp+50h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<char> *, _QWORD))this->_vptr$basic_streambuf
     + 34))(
      &v7.__buf_.__lx[16],
      this,
      (unsigned int)ch_0);
    v7.__f_ = (std::function<bool (int)>::__base *)&off_29BE068;
    p_f = &v7.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v7.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v7,
                          (std::ios_base::openmode)&v7.__f_);
    if ( &v7.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v5 = *(std::__shared_weak_count **)&v7.__buf_.__lx[24];
    if ( *(_QWORD *)&v7.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v7.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(
        v5,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v5);
    }
  }
  else
  {
    *(_DWORD *)&v7.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v7.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x258c6b0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE4putnEPKcm
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::putn(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        const char *ptr,
        size_t count)
{
  pplx::task<unsigned long> exception_checked; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (unsigned long)> v11; // [rsp+0h] [rbp-E8h] BYREF
  void *v12[2]; // [rsp+30h] [rbp-B8h]
  __int128 v13; // [rsp+40h] [rbp-A8h]
  __int16 v14; // [rsp+50h] [rbp-98h]
  _BYTE result[8]; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int64 *v16; // [rsp+68h] [rbp-80h]
  __m128 v17; // [rsp+70h] [rbp-78h]
  std::ios_base::openmode mode[2]; // [rsp+80h] [rbp-68h] BYREF
  std::ios_base::openmode *v19; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+B8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    if ( count )
    {
      (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<char> *, const char *, size_t, __int64))this->_vptr$basic_streambuf
       + 35))(
        result,
        this,
        ptr,
        count,
        1);
      *(_QWORD *)mode = &off_29BE4B8;
      v19 = mode;
      exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(
                            a1,
                            (pplx::task<unsigned long>)__PAIR128__(result, (unsigned __int64)this),
                            v11,
                            (std::ios_base::openmode)mode);
      if ( mode == v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 32LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 40LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      v9 = v16;
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(__m128 *)v11.__buf_.__lx = v17;
      _mm_storel_ps((double *)&v11.__buf_.__lx[16], v17);
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      LOBYTE((&v11.__f_)[1]) = 0;
      v13 = 0;
      *(_OWORD *)v12 = 0;
      v14 = 0;
      this = 0;
      exception_checked = pplx::task_from_result<unsigned long>(0, (const pplx::task_options *)&v11);
      if ( v12[1] )
      {
        *(void **)&v13 = v12[1];
        operator delete(v12[1]);
      }
      v8 = *(_QWORD *)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedSub64((volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
          v8,
          0,
          exception_checked._M_Impl.__cntrl_);
      }
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[8];
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
  else
  {
    *(_QWORD *)v11.__buf_.__lx = 0;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<unsigned long>(
      this,
      (const unsigned __int64 *)v11.__buf_.__lx);
  }
  return a1;
}


// Address: 0x258c930 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE11putn_nocopyEPKcm
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::putn_nocopy(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        const char *ptr,
        size_t count)
{
  pplx::task<unsigned long> exception_checked; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (unsigned long)> v11; // [rsp+0h] [rbp-E8h] BYREF
  void *v12[2]; // [rsp+30h] [rbp-B8h]
  __int128 v13; // [rsp+40h] [rbp-A8h]
  __int16 v14; // [rsp+50h] [rbp-98h]
  _BYTE result[8]; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int64 *v16; // [rsp+68h] [rbp-80h]
  __m128 v17; // [rsp+70h] [rbp-78h]
  std::ios_base::openmode mode[2]; // [rsp+80h] [rbp-68h] BYREF
  std::ios_base::openmode *v19; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+B8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    if ( count )
    {
      (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<char> *, const char *, size_t))this->_vptr$basic_streambuf
       + 36))(
        result,
        this,
        ptr,
        count);
      *(_QWORD *)mode = &off_29BE548;
      v19 = mode;
      exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(
                            a1,
                            (pplx::task<unsigned long>)__PAIR128__(result, (unsigned __int64)this),
                            v11,
                            (std::ios_base::openmode)mode);
      if ( mode == v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 32LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 40LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      v9 = v16;
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(__m128 *)v11.__buf_.__lx = v17;
      _mm_storel_ps((double *)&v11.__buf_.__lx[16], v17);
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      LOBYTE((&v11.__f_)[1]) = 0;
      v13 = 0;
      *(_OWORD *)v12 = 0;
      v14 = 0;
      this = 0;
      exception_checked = pplx::task_from_result<unsigned long>(0, (const pplx::task_options *)&v11);
      if ( v12[1] )
      {
        *(void **)&v13 = v12[1];
        operator delete(v12[1]);
      }
      v8 = *(_QWORD *)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedSub64((volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
          v8,
          0,
          exception_checked._M_Impl.__cntrl_);
      }
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[8];
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
  else
  {
    *(_QWORD *)v11.__buf_.__lx = 0;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<unsigned long>(
      this,
      (const unsigned __int64 *)v11.__buf_.__lx);
  }
  return a1;
}


// Address: 0x258cba0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5bumpcEv
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::bumpc(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 37))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29BE5C8;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x258ccf0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE6sbumpcEv
Concurrency::streams::details::streambuf_state_manager<char>::int_type __fastcall Concurrency::streams::details::streambuf_state_manager<char>::sbumpc(
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  void *ptr; // r14
  char v2; // cl
  Concurrency::streams::details::streambuf_state_manager<char>::int_type result; // eax
  struct _Unwind_Exception *v4; // rbx
  std::exception_ptr v5; // [rsp+8h] [rbp-20h] BYREF
  std::exception_ptr v6; // [rsp+10h] [rbp-18h] BYREF

  v6.__ptr_ = 0;
  ptr = this->m_currentException.__ptr_;
  std::exception_ptr::~exception_ptr(&v6);
  if ( ptr )
  {
    std::exception_ptr::exception_ptr(&v5, &this->m_currentException);
    v4 = (struct _Unwind_Exception *)std::rethrow_exception((std::exception_ptr)&v5);
    std::exception_ptr::~exception_ptr(&v5);
    _Unwind_Resume(v4);
  }
  v2 = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this);
  result = -1;
  if ( v2 )
  {
    result = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
              + 38))(this);
    this->m_stream_read_eof = result == -1;
  }
  return result;
}


// Address: 0x258cd80 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE4getcEv
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::getc(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 39))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29BE648;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x258ced0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5sgetcEv
Concurrency::streams::details::streambuf_state_manager<char>::int_type __fastcall Concurrency::streams::details::streambuf_state_manager<char>::sgetc(
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  void *ptr; // r14
  char v2; // cl
  Concurrency::streams::details::streambuf_state_manager<char>::int_type result; // eax
  struct _Unwind_Exception *v4; // rbx
  std::exception_ptr v5; // [rsp+8h] [rbp-20h] BYREF
  std::exception_ptr v6; // [rsp+10h] [rbp-18h] BYREF

  v6.__ptr_ = 0;
  ptr = this->m_currentException.__ptr_;
  std::exception_ptr::~exception_ptr(&v6);
  if ( ptr )
  {
    std::exception_ptr::exception_ptr(&v5, &this->m_currentException);
    v4 = (struct _Unwind_Exception *)std::rethrow_exception((std::exception_ptr)&v5);
    std::exception_ptr::~exception_ptr(&v5);
    _Unwind_Resume(v4);
  }
  v2 = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this);
  result = -1;
  if ( v2 )
  {
    result = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
              + 40))(this);
    this->m_stream_read_eof = result == -1;
  }
  return result;
}


// Address: 0x258cf60 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5nextcEv
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::nextc(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 41))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29BE6C8;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x258d0b0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE6ungetcEv
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::ungetc(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 42))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29BE748;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x258d200 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE4getnEPcm
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::getn(
        Concurrency::streams::details::streambuf_state_manager<char> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        char *ptr,
        size_t count)
{
  pplx::task<unsigned long> exception_checked; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (unsigned long)> v11; // [rsp+0h] [rbp-E8h] BYREF
  void *v12[2]; // [rsp+30h] [rbp-B8h]
  __int128 v13; // [rsp+40h] [rbp-A8h]
  __int16 v14; // [rsp+50h] [rbp-98h]
  _BYTE result[8]; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int64 *v16; // [rsp+68h] [rbp-80h]
  __m128 v17; // [rsp+70h] [rbp-78h]
  std::ios_base::openmode mode[2]; // [rsp+80h] [rbp-68h] BYREF
  std::ios_base::openmode *v19; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+B8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    if ( count )
    {
      (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<char> *, char *, size_t))this->_vptr$basic_streambuf
       + 43))(
        result,
        this,
        ptr,
        count);
      *(_QWORD *)mode = &off_29BE7C8;
      v19 = mode;
      exception_checked = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(
                            a1,
                            (pplx::task<unsigned long>)__PAIR128__(result, (unsigned __int64)this),
                            v11,
                            (std::ios_base::openmode)mode);
      if ( mode == v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 32LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 40LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      v9 = v16;
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(__m128 *)v11.__buf_.__lx = v17;
      _mm_storel_ps((double *)&v11.__buf_.__lx[16], v17);
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      LOBYTE((&v11.__f_)[1]) = 0;
      v13 = 0;
      *(_OWORD *)v12 = 0;
      v14 = 0;
      this = 0;
      exception_checked = pplx::task_from_result<unsigned long>(0, (const pplx::task_options *)&v11);
      if ( v12[1] )
      {
        *(void **)&v13 = v12[1];
        operator delete(v12[1]);
      }
      v8 = *(_QWORD *)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedSub64((volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
          v8,
          0,
          exception_checked._M_Impl.__cntrl_);
      }
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[8];
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::details::streambuf_state_manager<char> *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
  else
  {
    *(_QWORD *)v11.__buf_.__lx = 0;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<unsigned long>(
      this,
      (const unsigned __int64 *)v11.__buf_.__lx);
  }
  return a1;
}


// Address: 0x258d470 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5scopyEPcm
size_t __fastcall Concurrency::streams::details::streambuf_state_manager<char>::scopy(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        char *ptr,
        size_t count)
{
  void *v4; // r12
  struct _Unwind_Exception *v6; // rbx
  std::exception_ptr v7; // [rsp+8h] [rbp-30h] BYREF
  std::exception_ptr v8; // [rsp+10h] [rbp-28h] BYREF

  v8.__ptr_ = 0;
  v4 = this->m_currentException.__ptr_;
  std::exception_ptr::~exception_ptr(&v8);
  if ( v4 )
  {
    std::exception_ptr::exception_ptr(&v7, &this->m_currentException);
    v6 = (struct _Unwind_Exception *)std::rethrow_exception((std::exception_ptr)&v7);
    std::exception_ptr::~exception_ptr(&v7);
    _Unwind_Resume(v6);
  }
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 2))(this) )
    return (*((size_t (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *, char *, size_t))this->_vptr$basic_streambuf
            + 44))(
             this,
             ptr,
             count);
  else
    return 0;
}


// Address: 0x258d680 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE4syncEv
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::sync(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:628:21),bool>::_TaskOfType v3; // rax
  std::__shared_weak_count *v4; // rbx
  void *v5; // r14
  pplx::task<void> v6; // rax
  std::function<bool (bool)>::__base *v7; // rdi
  std::__shared_weak_count *v8; // rbx
  std::function<bool (bool)>::__base *v9; // rdi
  volatile signed __int64 *v10; // rbx
  std::function<bool (bool)> v12; // [rsp+0h] [rbp-E8h] BYREF
  char v13; // [rsp+38h] [rbp-B0h]
  void *ptr[2]; // [rsp+40h] [rbp-A8h]
  __int128 v15; // [rsp+50h] [rbp-98h]
  __int16 v16; // [rsp+60h] [rbp-88h]
  $44B1EA910F358000232221CCB0AF3F67 _Func[16]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE result[8]; // [rsp+80h] [rbp-68h] BYREF
  std::__shared_weak_count *v19; // [rsp+88h] [rbp-60h]
  std::ios_base::openmode mode[2]; // [rsp+90h] [rbp-58h] BYREF
  std::ios_base::openmode *v21; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v22; // [rsp+C0h] [rbp-28h]

  v22 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 45))(
      result,
      this);
    *(_QWORD *)mode = &off_29BE8E8;
    v21 = mode;
    Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<bool>(
      (Concurrency::streams::details::streambuf_state_manager<char> *)&v12.__buf_.__lx[16],
      (pplx::task<bool>)__PAIR128__(result, (unsigned __int64)this),
      v12,
      (std::ios_base::openmode)mode);
    v3 = pplx::task<bool>::then<Concurrency::streams::details::streambuf_state_manager<char>::sync(void)::{lambda(bool)#2}>(
           (const pplx::task<bool> *)&v12.__buf_.__lx[16],
           _Func);
    v4 = *(std::__shared_weak_count **)&v12.__buf_.__lx[24];
    if ( *(_QWORD *)&v12.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v12.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &v12.__buf_.__lx[16],
        v3._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v4);
    }
    if ( mode == v21 )
    {
      (*(void (__fastcall **)(std::ios_base::openmode *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v21 + 32LL))(
        v21,
        &v12.__buf_.__lx[16],
        v3._M_unitTask._M_Impl.__cntrl_);
    }
    else if ( v21 )
    {
      (*(void (__fastcall **)(std::ios_base::openmode *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v21 + 40LL))(
        v21,
        &v12.__buf_.__lx[16],
        v3._M_unitTask._M_Impl.__cntrl_);
    }
    v10 = (volatile signed __int64 *)v19;
    if ( v19 )
    {
LABEL_27:
      if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
      }
    }
  }
  else
  {
    *(_QWORD *)&v12.__buf_.__lx[16] = 0;
    v5 = this->m_currentException.__ptr_;
    std::exception_ptr::~exception_ptr((std::exception_ptr *)&v12.__buf_.__lx[16]);
    if ( v5 )
    {
      std::exception_ptr::exception_ptr((std::exception_ptr *)&v12.__buf_.__lx[8], &this->m_currentException);
      pplx::get_ambient_scheduler();
      *(_OWORD *)&v12.__buf_.__lx[16] = *(_OWORD *)&_Func[0].gap0;
      _mm_storel_ps((double *)&v12.__f_, *(__m128 *)&_Func[0].gap0);
      (&v12.__f_)[1] = 0;
      v13 = 0;
      v15 = 0;
      *(_OWORD *)ptr = 0;
      v16 = 0;
      v6 = pplx::task_from_exception<void,std::exception_ptr>(
             (std::exception_ptr)a1,
             (const pplx::task_options *)&v12.__buf_.__lx[8]);
      if ( ptr[1] )
      {
        *(void **)&v15 = ptr[1];
        operator delete(ptr[1]);
      }
      v7 = (&v12.__f_)[1];
      if ( (&v12.__f_)[1] && !_InterlockedSub64((volatile signed __int64 *)&(&v12.__f_)[1][1], 1u) )
        (*((void (__fastcall **)(std::function<bool (bool)>::__base *, unsigned __int8 *, std::__shared_weak_count *))v7->_vptr$__base
         + 2))(
          v7,
          &v12.__buf_.__lx[8],
          v6._M_unitTask._M_Impl.__cntrl_);
      (&v12.__f_)[1] = 0;
      v8 = *(std::__shared_weak_count **)&v12.__buf_.__lx[24];
      if ( *(_QWORD *)&v12.__buf_.__lx[24]
        && !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)&v12.__buf_.__lx[24] + 8LL),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
          v8,
          &v12.__buf_.__lx[8],
          v6._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v8);
      }
      std::exception_ptr::~exception_ptr((std::exception_ptr *)&v12.__buf_.__lx[8]);
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(_OWORD *)&v12.__buf_.__lx[16] = *(_OWORD *)&_Func[0].gap0;
      _mm_storel_ps((double *)&v12.__f_, *(__m128 *)&_Func[0].gap0);
      (&v12.__f_)[1] = 0;
      v13 = 0;
      v15 = 0;
      *(_OWORD *)ptr = 0;
      v16 = 0;
      pplx::task_from_result(a1, (const pplx::task_options *)&v12.__buf_.__lx[16]);
      if ( ptr[1] )
      {
        *(void **)&v15 = ptr[1];
        operator delete(ptr[1]);
      }
      v9 = (&v12.__f_)[1];
      if ( (&v12.__f_)[1] && !_InterlockedSub64((volatile signed __int64 *)&(&v12.__f_)[1][1], 1u) )
        (*((void (__fastcall **)(std::function<bool (bool)>::__base *))v9->_vptr$__base + 2))(v9);
      (&v12.__f_)[1] = 0;
      v10 = *(volatile signed __int64 **)&v12.__buf_.__lx[24];
      if ( *(_QWORD *)&v12.__buf_.__lx[24] )
        goto LABEL_27;
    }
  }
  return a1;
}


// Address: 0x258daf0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5allocEm
char *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::alloc(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        size_t count)
{
  char *result; // rax
  std::logic_error *exception; // rbx

  if ( this->m_alloced )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(
      exception,
      "The buffer is already allocated, this maybe caused by overlap of stream read or write");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  result = (char *)(*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *, size_t))this->_vptr$basic_streambuf
                    + 46))(
                     this,
                     count);
  if ( result )
    this->m_alloced = 1;
  return result;
}


// Address: 0x258db60 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE6commitEm
void __fastcall Concurrency::streams::details::streambuf_state_manager<char>::commit(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        size_t count)
{
  std::logic_error *exception; // rbx

  if ( !this->m_alloced )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "The buffer needs to allocate first");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  (*((void (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<char> *, size_t))this->_vptr$basic_streambuf
   + 47))(
    this,
    count);
  this->m_alloced = 0;
}


// Address: 0x258dc50 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE9exceptionEv
std::exception_ptr __fastcall Concurrency::streams::details::streambuf_state_manager<char>::exception(
        std::exception_ptr *a1,
        const Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  std::exception_ptr::exception_ptr(a1, &this->m_currentException);
  return (std::exception_ptr)a1;
}


// Address: 0x258de30 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE5_putnEPKcmb
__int64 __fastcall Concurrency::streams::details::streambuf_state_manager<char>::_putn(
        __int64 a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        const char *ptr,
        size_t count)
{
  (*((void (__fastcall **)(__int64, Concurrency::streams::details::streambuf_state_manager<char> *, const char *, size_t))this->_vptr$basic_streambuf
   + 36))(
    a1,
    this,
    ptr,
    count);
  return a1;
}


// Address: 0x258ec10 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE11_close_readEv
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::_close_read(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  __m128 v3; // [rsp+0h] [rbp-78h]
  __m128 v4; // [rsp+10h] [rbp-68h] BYREF
  double v5[3]; // [rsp+20h] [rbp-58h] BYREF
  char v6; // [rsp+38h] [rbp-40h]
  __int128 v7; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]
  __int16 v9; // [rsp+60h] [rbp-18h]

  this->m_stream_can_read = 0;
  pplx::get_ambient_scheduler();
  v4 = v3;
  _mm_storel_ps(v5, v3);
  v5[1] = 0.0;
  v6 = 0;
  v8 = 0;
  v7 = 0;
  v9 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)&v4);
  pplx::task_options::~task_options((pplx::task_options *)&v4);
  return a1;
}


// Address: 0x258ec90 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE12_close_writeEv
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::_close_write(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<char> *this)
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


// Address: 0x258ede0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcED2Ev
void __fastcall Concurrency::streams::details::streambuf_state_manager<char>::~streambuf_state_manager(
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  std::__shared_weak_count *cntrl; // rdi

  this->_vptr$basic_streambuf = (int (**)(void))&off_29BD478;
  std::exception_ptr::~exception_ptr(&this->m_currentException);
  cntrl = this->__weak_this_.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
}


// Address: 0x258ee10 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcED0Ev
void __fastcall __noreturn Concurrency::streams::details::streambuf_state_manager<char>::~streambuf_state_manager(
        Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  BUG();
}


// Address: 0x258ee20 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE4sizeEv
utility::size64_t __fastcall Concurrency::streams::details::streambuf_state_manager<char>::size(
        const Concurrency::streams::details::streambuf_state_manager<char> *this)
{
  return 0;
}


// Address: 0x25930d0 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIcE5closeEjENKUlvE0_clEv
__int64 __fastcall Concurrency::streams::details::streambuf_state_manager<char>::close(unsigned int)::{lambda(void)#2}::operator()(
        __int64 a1,
        const const struct __cppobj {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > this_ptr;} *this)
{
  volatile signed __int64 *cntrl; // rax
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *v9; // [rsp+0h] [rbp-A8h] BYREF
  std::__shared_weak_count *v10; // [rsp+8h] [rbp-A0h]
  _BYTE v11[8]; // [rsp+10h] [rbp-98h] BYREF
  std::__shared_weak_count *v12; // [rsp+18h] [rbp-90h]
  std::__shared_weak_count *v13[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15; // [rsp+38h] [rbp-70h]
  char v16; // [rsp+48h] [rbp-60h]
  void *ptr[2]; // [rsp+50h] [rbp-58h]
  __int128 v18; // [rsp+60h] [rbp-48h]
  __int16 v19; // [rsp+70h] [rbp-38h]
  __m128 v20; // [rsp+80h] [rbp-28h]

  (*((void (__fastcall **)(_BYTE *))this->this_ptr.__ptr_->_vptr$basic_streambuf + 49))(v11);
  v9 = this->this_ptr.__ptr_;
  cntrl = (volatile signed __int64 *)this->this_ptr.__cntrl_;
  v10 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)v13 = v20;
  _mm_storel_ps((double *)&v14, v20);
  v15 = 0;
  v16 = 0;
  v18 = 0;
  *(_OWORD *)ptr = 0;
  v19 = 0;
  pplx::task<void>::then<Concurrency::streams::details::streambuf_state_manager<char>::close(unsigned int)::{lambda(void)#2}::operator() const(void)::{lambda(void)#1}>(
    a1,
    v11,
    &v9,
    v13);
  if ( ptr[1] )
  {
    *(void **)&v18 = ptr[1];
    operator delete(ptr[1]);
  }
  v4 = v15;
  if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v15 = 0;
  v5 = v13[1];
  if ( v13[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = v10;
  if ( v10 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  v7 = v12;
  if ( v12 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return a1;
}


// Address: 0x2594000 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE35create_exception_checked_value_taskIiEEN4pplx4taskIT_EERKS7_
void *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<int>(
        std::exception_ptr a1,
        const Concurrency::streams::details::streambuf_state_manager<char> *this,
        unsigned int *val)
{
  void *v5; // r13
  pplx::task<int> v6; // rax
  __int64 v7; // rdi
  std::__shared_weak_count *v8; // rbx
  unsigned int v10; // ebx
  __int64 v11; // rsi
  pplx::task<int> v12; // rax
  __int64 v13; // rdi
  std::__shared_weak_count *v14; // rbx
  std::exception_ptr v15; // [rsp+8h] [rbp-A0h] BYREF
  std::exception_ptr v16[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v17; // [rsp+20h] [rbp-88h] BYREF
  __int64 v18; // [rsp+28h] [rbp-80h]
  char v19; // [rsp+38h] [rbp-70h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v21; // [rsp+50h] [rbp-58h]
  __int16 v22; // [rsp+60h] [rbp-48h]
  std::exception_ptr v23[2]; // [rsp+70h] [rbp-38h] BYREF

  (*((void (__fastcall **)(std::exception_ptr *))this->_vptr$basic_streambuf + 33))(v16);
  v23[0].__ptr_ = 0;
  v5 = v16[0].__ptr_;
  std::exception_ptr::~exception_ptr(v23);
  std::exception_ptr::~exception_ptr(v16);
  if ( v5 )
  {
    (*((void (__fastcall **)(std::exception_ptr *, const Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 33))(
      &v15,
      this);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v16[0].__ptr_ = *(_OWORD *)&v23[0].__ptr_;
    _mm_storel_ps((double *)&v17, *(__m128 *)&v23[0].__ptr_);
    v18 = 0;
    v19 = 0;
    v21 = 0;
    *(_OWORD *)ptr = 0;
    v22 = 0;
    v6 = pplx::task_from_exception<int,std::exception_ptr>(a1, (const pplx::task_options *)&v15);
    if ( ptr[1] )
    {
      *(void **)&v21 = ptr[1];
      operator delete(ptr[1]);
    }
    v7 = v18;
    if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
      (*(void (__fastcall **)(__int64, std::exception_ptr *, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
        v7,
        &v15,
        v6._M_Impl.__cntrl_);
    v18 = 0;
    v8 = (std::__shared_weak_count *)v16[1].__ptr_;
    if ( v16[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, std::exception_ptr *, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
        v8,
        &v15,
        v6._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v8);
    }
    std::exception_ptr::~exception_ptr(&v15);
  }
  else
  {
    v10 = *val;
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v16[0].__ptr_ = *(_OWORD *)&v23[0].__ptr_;
    _mm_storel_ps((double *)&v17, *(__m128 *)&v23[0].__ptr_);
    v18 = 0;
    v19 = 0;
    v21 = 0;
    *(_OWORD *)ptr = 0;
    v22 = 0;
    v11 = v10;
    v12 = pplx::task_from_result<int>(v10, (const pplx::task_options *)v16);
    if ( ptr[1] )
    {
      *(void **)&v21 = ptr[1];
      operator delete(ptr[1]);
    }
    v13 = v18;
    if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
      (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v10,
        v12._M_Impl.__cntrl_);
    v18 = 0;
    v14 = (std::__shared_weak_count *)v16[1].__ptr_;
    if ( v16[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, __int64, std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v11,
        v12._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v14);
    }
  }
  return a1.__ptr_;
}


// Address: 0x2594310 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE29create_exception_checked_taskIiEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEj
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        pplx::task<int> result,
        __int64 mode,
        std::ios_base::openmode a4)
{
  std::__shared_weak_count *v5; // rdi
  const pplx::task<int> *cntrl; // r15
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rdi
  _DWORD *ptr; // rax
  volatile signed __int64 *v14; // rax
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *p_t1; // rsi
  pplx::task<int> v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v21; // rbx
  std::shared_ptr<pplx::details::_Task_impl<int> >::element_type *v22; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-90h]
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} t1; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v5 = (std::__shared_weak_count *)*((_QWORD *)result._M_Impl.__ptr_ + 2);
  if ( !v5
    || (cntrl = (const pplx::task<int> *)result._M_Impl.__cntrl_,
        v9 = (std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *)*((_QWORD *)result._M_Impl.__ptr_ + 1),
        (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11 = v10;
  t1.thisPointer.__ptr_ = v9;
  t1.thisPointer.__cntrl_ = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  v12 = *(_QWORD *)(mode + 32);
  if ( v12 )
  {
    if ( mode == v12 )
    {
      t1.eof_test.__f_ = (std::function<bool (int)>::__base *)&t1.eof_test;
      (*(void (__fastcall **)(__int64, std::function<bool (int)>_0 *))(*(_QWORD *)v12 + 24LL))(v12, &t1.eof_test);
    }
    else
    {
      t1.eof_test.__f_ = (std::function<bool (int)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    t1.eof_test.__f_ = 0;
  }
  t1.mode = a4;
  ptr = cntrl->_M_Impl.__ptr_;
  if ( !cntrl->_M_Impl.__ptr_ )
  {
    v21 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v21, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( ptr[2] == 3 || ptr[2] == 4 )
  {
    v22 = cntrl->_M_Impl.__ptr_;
    v14 = (volatile signed __int64 *)cntrl->_M_Impl.__cntrl_;
    v23 = (std::__shared_weak_count *)v14;
    if ( v14 )
      _InterlockedAdd64(v14 + 1, 1u);
    p_t1 = &t1;
    v16 = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(pplx::task<int>,std::function<bool ()(int)>,unsigned int)::{lambda(pplx::task<int>)#1}::operator()(
            (const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *)this,
            (pplx::task<int>)__PAIR128__(&v22, &t1));
    v17 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &t1,
        v16._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
  }
  else
  {
    p_t1 = (struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *)cntrl;
    v16 = pplx::task<int>::then<pplx::task<int> Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(pplx::task<int>,std::function<bool ()(int)>,unsigned int)::{lambda(pplx::task<int>)#1}>(
            cntrl,
            &t1);
  }
  if ( &t1.eof_test == (std::function<bool (int)>_0 *)t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (int)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 4))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  else if ( t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (int)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 5))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  v18 = t1.thisPointer.__cntrl_;
  if ( t1.thisPointer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)t1.thisPointer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*v11 + 16))(
      v11,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  return this;
}


// Address: 0x25964c0 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIcE29create_exception_checked_taskIiEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEjENKUlNS6_IiEEE_clESD_
const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<int>(pplx::task<int>,std::function<bool ()(int)>,unsigned int)::{lambda(pplx::task<int>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *this,
        pplx::task<int> t1)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<pplx::details::_Task_impl<int> >::element_type *v3; // r15
  __int64 v5; // rdi
  char v6; // al
  __int64 v7; // rsi
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v8; // rbp
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  _QWORD *exception; // rax
  std::exception_ptr v13; // [rsp+8h] [rbp-C0h] BYREF
  int v14; // [rsp+1Ch] [rbp-ACh] BYREF
  pplx::task<unsigned char> v15; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-98h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h]
  char v18; // [rsp+48h] [rbp-80h]
  void *ptr[2]; // [rsp+50h] [rbp-78h]
  __int128 v20; // [rsp+60h] [rbp-68h]
  __int16 v21; // [rsp+70h] [rbp-58h]
  std::exception_ptr v22[2]; // [rsp+80h] [rbp-48h] BYREF

  cntrl = t1._M_Impl.__cntrl_;
  v3 = t1._M_Impl.__ptr_;
  v14 = pplx::task<int>::get((const pplx::task<int> *)t1._M_Impl.__cntrl_);
  v5 = *((_QWORD *)t1._M_Impl.__ptr_ + 6);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v14);
  v7 = *(_QWORD *)t1._M_Impl.__ptr_;
  *(_BYTE *)(*(_QWORD *)v3 + 34LL) = v6;
  if ( v6
    && ((*(void (__fastcall **)(pplx::task<unsigned char> *))(*(_QWORD *)v7 + 264LL))(&v15),
        v22[0].__ptr_ = 0,
        v8 = v15._M_Impl.__ptr_,
        std::exception_ptr::~exception_ptr(v22),
        std::exception_ptr::~exception_ptr((std::exception_ptr *)&v15),
        v8) )
  {
    (*(void (__fastcall **)(std::exception_ptr *))(**(_QWORD **)v3 + 264LL))(&v13);
    pplx::get_ambient_scheduler();
    v15 = *(pplx::task<unsigned char> *)&v22[0].__ptr_;
    _mm_storel_ps((double *)&v16, *(__m128 *)&v22[0].__ptr_);
    v17 = 0;
    v18 = 0;
    v20 = 0;
    *(_OWORD *)ptr = 0;
    v21 = 0;
    pplx::task_from_exception<int,std::exception_ptr>((std::exception_ptr)this, &v13, (__int64 *)&v15);
    if ( ptr[1] )
    {
      *(void **)&v20 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = v17;
    if ( v17 && !_InterlockedSub64((volatile signed __int64 *)(v17 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v17 = 0;
    v10 = v15._M_Impl.__cntrl_;
    if ( v15._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    std::exception_ptr::~exception_ptr(&v13);
  }
  else
  {
    this->thisPointer = *(std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > *)cntrl;
    *(_OWORD *)cntrl = 0;
  }
  return this;
}


// Address: 0x25988d0 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIcE35create_exception_checked_value_taskImEEN4pplx4taskIT_EERKS7_
void *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_value_task<unsigned long>(
        std::exception_ptr a1,
        const Concurrency::streams::details::streambuf_state_manager<char> *this,
        unsigned __int64 *val)
{
  void *v5; // r13
  pplx::task<unsigned long> v6; // rax
  __int64 v7; // rdi
  std::__shared_weak_count *v8; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  pplx::task<unsigned long> v12; // rax
  __int64 v13; // rdi
  std::__shared_weak_count *v14; // rbx
  std::exception_ptr v15; // [rsp+8h] [rbp-A0h] BYREF
  std::exception_ptr v16[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v17; // [rsp+20h] [rbp-88h] BYREF
  __int64 v18; // [rsp+28h] [rbp-80h]
  char v19; // [rsp+38h] [rbp-70h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v21; // [rsp+50h] [rbp-58h]
  __int16 v22; // [rsp+60h] [rbp-48h]
  std::exception_ptr v23[2]; // [rsp+70h] [rbp-38h] BYREF

  (*((void (__fastcall **)(std::exception_ptr *))this->_vptr$basic_streambuf + 33))(v16);
  v23[0].__ptr_ = 0;
  v5 = v16[0].__ptr_;
  std::exception_ptr::~exception_ptr(v23);
  std::exception_ptr::~exception_ptr(v16);
  if ( v5 )
  {
    (*((void (__fastcall **)(std::exception_ptr *, const Concurrency::streams::details::streambuf_state_manager<char> *))this->_vptr$basic_streambuf
     + 33))(
      &v15,
      this);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v16[0].__ptr_ = *(_OWORD *)&v23[0].__ptr_;
    _mm_storel_ps((double *)&v17, *(__m128 *)&v23[0].__ptr_);
    v18 = 0;
    v19 = 0;
    v21 = 0;
    *(_OWORD *)ptr = 0;
    v22 = 0;
    v6 = pplx::task_from_exception<unsigned long,std::exception_ptr>(a1, (const pplx::task_options *)&v15);
    if ( ptr[1] )
    {
      *(void **)&v21 = ptr[1];
      operator delete(ptr[1]);
    }
    v7 = v18;
    if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
      (*(void (__fastcall **)(__int64, std::exception_ptr *, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
        v7,
        &v15,
        v6._M_Impl.__cntrl_);
    v18 = 0;
    v8 = (std::__shared_weak_count *)v16[1].__ptr_;
    if ( v16[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, std::exception_ptr *, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
        v8,
        &v15,
        v6._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v8);
    }
    std::exception_ptr::~exception_ptr(&v15);
  }
  else
  {
    v10 = *val;
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v16[0].__ptr_ = *(_OWORD *)&v23[0].__ptr_;
    _mm_storel_ps((double *)&v17, *(__m128 *)&v23[0].__ptr_);
    v18 = 0;
    v19 = 0;
    v21 = 0;
    *(_OWORD *)ptr = 0;
    v22 = 0;
    v11 = v10;
    v12 = pplx::task_from_result<unsigned long>(v10, (const pplx::task_options *)v16);
    if ( ptr[1] )
    {
      *(void **)&v21 = ptr[1];
      operator delete(ptr[1]);
    }
    v13 = v18;
    if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
      (*(void (__fastcall **)(__int64, unsigned __int64, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v10,
        v12._M_Impl.__cntrl_);
    v18 = 0;
    v14 = (std::__shared_weak_count *)v16[1].__ptr_;
    if ( v16[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64, std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v11,
        v12._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v14);
    }
  }
  return a1.__ptr_;
}


// Address: 0x2598e90 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE29create_exception_checked_taskImEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEj
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        pplx::task<unsigned long> result,
        __int64 mode,
        std::ios_base::openmode a4)
{
  std::__shared_weak_count *v5; // rdi
  const pplx::task<unsigned long> *cntrl; // r15
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rdi
  _DWORD *ptr; // rax
  volatile signed __int64 *v14; // rax
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *p_t1; // rsi
  pplx::task<unsigned long> v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v21; // rbx
  std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *v22; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-90h]
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} t1; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v5 = (std::__shared_weak_count *)*((_QWORD *)result._M_Impl.__ptr_ + 2);
  if ( !v5
    || (cntrl = (const pplx::task<unsigned long> *)result._M_Impl.__cntrl_,
        v9 = (std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *)*((_QWORD *)result._M_Impl.__ptr_ + 1),
        (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11 = v10;
  t1.thisPointer.__ptr_ = v9;
  t1.thisPointer.__cntrl_ = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  v12 = *(_QWORD *)(mode + 32);
  if ( v12 )
  {
    if ( mode == v12 )
    {
      t1.eof_test.__f_ = (std::function<bool (unsigned long)>::__base *)&t1.eof_test;
      (*(void (__fastcall **)(__int64, std::function<bool (unsigned long)> *))(*(_QWORD *)v12 + 24LL))(
        v12,
        &t1.eof_test);
    }
    else
    {
      t1.eof_test.__f_ = (std::function<bool (unsigned long)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    t1.eof_test.__f_ = 0;
  }
  t1.mode = a4;
  ptr = cntrl->_M_Impl.__ptr_;
  if ( !cntrl->_M_Impl.__ptr_ )
  {
    v21 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v21, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( ptr[2] == 3 || ptr[2] == 4 )
  {
    v22 = cntrl->_M_Impl.__ptr_;
    v14 = (volatile signed __int64 *)cntrl->_M_Impl.__cntrl_;
    v23 = (std::__shared_weak_count *)v14;
    if ( v14 )
      _InterlockedAdd64(v14 + 1, 1u);
    p_t1 = &t1;
    v16 = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(pplx::task<unsigned long>,std::function<bool ()(unsigned long)>,unsigned int)::{lambda(pplx::task<unsigned long>)#1}::operator()(
            (const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *)this,
            (pplx::task<unsigned long>)__PAIR128__(&v22, &t1));
    v17 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &t1,
        v16._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
  }
  else
  {
    p_t1 = (struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *)cntrl;
    v16 = pplx::task<unsigned long>::then<pplx::task<unsigned long> Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(pplx::task<unsigned long>,std::function<bool ()(unsigned long)>,unsigned int)::{lambda(pplx::task<unsigned long>)#1}>(
            cntrl,
            &t1);
  }
  if ( &t1.eof_test == (std::function<bool (unsigned long)> *)t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (unsigned long)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 4))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  else if ( t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (unsigned long)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 5))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  v18 = t1.thisPointer.__cntrl_;
  if ( t1.thisPointer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)t1.thisPointer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*v11 + 16))(
      v11,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  return this;
}


// Address: 0x259ad90 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIcE29create_exception_checked_taskImEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEjENKUlNS6_ImEEE_clESD_
const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<unsigned long>(pplx::task<unsigned long>,std::function<bool ()(unsigned long)>,unsigned int)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *this,
        pplx::task<unsigned long> t1)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *v3; // r15
  __int64 v5; // rdi
  char v6; // al
  __int64 v7; // rsi
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v8; // rbp
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  _QWORD *exception; // rax
  std::exception_ptr v13; // [rsp+0h] [rbp-B8h] BYREF
  pplx::task<unsigned char> v14; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+20h] [rbp-98h] BYREF
  __int64 v16; // [rsp+28h] [rbp-90h]
  char v17; // [rsp+38h] [rbp-80h]
  void *ptr[2]; // [rsp+40h] [rbp-78h]
  __int128 v19; // [rsp+50h] [rbp-68h]
  __int16 v20; // [rsp+60h] [rbp-58h]
  std::exception_ptr v21[2]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int64 v22[6]; // [rsp+88h] [rbp-30h] BYREF

  cntrl = t1._M_Impl.__cntrl_;
  v3 = t1._M_Impl.__ptr_;
  v22[0] = pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)t1._M_Impl.__cntrl_);
  v5 = *((_QWORD *)t1._M_Impl.__ptr_ + 6);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v5 + 48LL))(v5, v22);
  v7 = *(_QWORD *)t1._M_Impl.__ptr_;
  *(_BYTE *)(*(_QWORD *)v3 + 34LL) = v6;
  if ( v6
    && ((*(void (__fastcall **)(pplx::task<unsigned char> *))(*(_QWORD *)v7 + 264LL))(&v14),
        v21[0].__ptr_ = 0,
        v8 = v14._M_Impl.__ptr_,
        std::exception_ptr::~exception_ptr(v21),
        std::exception_ptr::~exception_ptr((std::exception_ptr *)&v14),
        v8) )
  {
    (*(void (__fastcall **)(std::exception_ptr *))(**(_QWORD **)v3 + 264LL))(&v13);
    pplx::get_ambient_scheduler();
    v14 = *(pplx::task<unsigned char> *)&v21[0].__ptr_;
    _mm_storel_ps((double *)&v15, *(__m128 *)&v21[0].__ptr_);
    v16 = 0;
    v17 = 0;
    v19 = 0;
    *(_OWORD *)ptr = 0;
    v20 = 0;
    pplx::task_from_exception<unsigned long,std::exception_ptr>((std::exception_ptr)this, &v13, (__int64 *)&v14);
    if ( ptr[1] )
    {
      *(void **)&v19 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = v16;
    if ( v16 && !_InterlockedSub64((volatile signed __int64 *)(v16 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v16 = 0;
    v10 = v14._M_Impl.__cntrl_;
    if ( v14._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    std::exception_ptr::~exception_ptr(&v13);
  }
  else
  {
    this->thisPointer = *(std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > *)cntrl;
    *(_OWORD *)cntrl = 0;
  }
  return this;
}


// Address: 0x259d2a0 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIcE5bumpcEvEUliE_NS_9allocatorIS7_EEFbiEEclEOi
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<char>::bumpc(void)::{lambda(int)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<char>::bumpc(void)::{lambda(int)#1}>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:503:70),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:503:70)>,bool (int)> *this,
        int *__arg)
{
  return *__arg == -1;
}


// Address: 0x259d350 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIcE4getcEvEUliE_NS_9allocatorIS7_EEFbiEEclEOi
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<char>::getc(void)::{lambda(int)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<char>::getc(void)::{lambda(int)#1}>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:531:69),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:531:69)>,bool (int)> *this,
        int *__arg)
{
  return *__arg == -1;
}


// Address: 0x259d3f0 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIcE5nextcEvEUliE_NS_9allocatorIS7_EEFbiEEclEOi
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<char>::nextc(void)::{lambda(int)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<char>::nextc(void)::{lambda(int)#1}>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:559:70),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:559:70)>,bool (int)> *this,
        int *__arg)
{
  return *__arg == -1;
}


// Address: 0x259d530 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIcE4getnEPcmEUlmE_NS_9allocatorIS8_EEFbmEEclEOm
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<char>::getn(char *,unsigned long)::{lambda(unsigned long)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<char>::getn(char *,unsigned long)::{lambda(unsigned long)#1}>,bool ()(unsigned long)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:591:77),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:591:77)>,bool (unsigned long)> *this,
        unsigned __int64 *__arg)
{
  return *__arg == 0;
}


// Address: 0x259d850 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIcE29create_exception_checked_taskIbEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEj
Concurrency::streams::details::streambuf_state_manager<char> *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<bool>(
        Concurrency::streams::details::streambuf_state_manager<char> *this,
        pplx::task<bool> result,
        __int64 mode,
        std::ios_base::openmode a4)
{
  std::__shared_weak_count *v5; // rdi
  const pplx::task<bool> *cntrl; // r15
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rdi
  _DWORD *ptr; // rax
  volatile signed __int64 *v14; // rax
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *p_t1; // rsi
  pplx::task<bool> v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v21; // rbx
  std::shared_ptr<pplx::details::_Task_impl<bool> >::element_type *v22; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-90h]
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} t1; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v5 = (std::__shared_weak_count *)*((_QWORD *)result._M_Impl.__ptr_ + 2);
  if ( !v5
    || (cntrl = (const pplx::task<bool> *)result._M_Impl.__cntrl_,
        v9 = (std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> >::element_type *)*((_QWORD *)result._M_Impl.__ptr_ + 1),
        (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11 = v10;
  t1.thisPointer.__ptr_ = v9;
  t1.thisPointer.__cntrl_ = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  v12 = *(_QWORD *)(mode + 32);
  if ( v12 )
  {
    if ( mode == v12 )
    {
      t1.eof_test.__f_ = (std::function<bool (bool)>::__base *)&t1.eof_test;
      (*(void (__fastcall **)(__int64, std::function<bool (bool)> *))(*(_QWORD *)v12 + 24LL))(v12, &t1.eof_test);
    }
    else
    {
      t1.eof_test.__f_ = (std::function<bool (bool)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    t1.eof_test.__f_ = 0;
  }
  t1.mode = a4;
  ptr = cntrl->_M_Impl.__ptr_;
  if ( !cntrl->_M_Impl.__ptr_ )
  {
    v21 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v21, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( ptr[2] == 3 || ptr[2] == 4 )
  {
    v22 = cntrl->_M_Impl.__ptr_;
    v14 = (volatile signed __int64 *)cntrl->_M_Impl.__cntrl_;
    v23 = (std::__shared_weak_count *)v14;
    if ( v14 )
      _InterlockedAdd64(v14 + 1, 1u);
    p_t1 = &t1;
    v16 = Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<bool>(pplx::task<bool>,std::function<bool ()(bool)>,unsigned int)::{lambda(pplx::task<bool>)#1}::operator()(
            (const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *)this,
            (pplx::task<bool>)__PAIR128__(&v22, &t1));
    v17 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &t1,
        v16._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
  }
  else
  {
    p_t1 = (struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *)cntrl;
    v16 = pplx::task<bool>::then<pplx::task<bool> Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<bool>(pplx::task<bool>,std::function<bool ()(bool)>,unsigned int)::{lambda(pplx::task<bool>)#1}>(
            cntrl,
            &t1);
  }
  if ( &t1.eof_test == (std::function<bool (bool)> *)t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (bool)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 4))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  else if ( t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (bool)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 5))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  v18 = t1.thisPointer.__cntrl_;
  if ( t1.thisPointer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)t1.thisPointer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*v11 + 16))(
      v11,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  return this;
}


// Address: 0x259dc90 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIcE29create_exception_checked_taskIbEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEjENKUlNS6_IbEEE_clESD_
const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *__fastcall Concurrency::streams::details::streambuf_state_manager<char>::create_exception_checked_task<bool>(pplx::task<bool>,std::function<bool ()(bool)>,unsigned int)::{lambda(pplx::task<bool>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *this,
        pplx::task<bool> t1)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<pplx::details::_Task_impl<bool> >::element_type *v3; // r15
  __int64 v5; // rdi
  char v6; // al
  __int64 v7; // rsi
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v8; // rbp
  pplx::task<bool> v9; // rax
  __int64 v10; // rdi
  std::__shared_weak_count *v11; // rbx
  _QWORD *exception; // rax
  bool v14; // [rsp+Fh] [rbp-B9h] BYREF
  std::exception_ptr v15; // [rsp+10h] [rbp-B8h] BYREF
  pplx::task<unsigned char> v16; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-98h] BYREF
  __int64 v18; // [rsp+38h] [rbp-90h]
  char v19; // [rsp+48h] [rbp-80h]
  void *ptr[2]; // [rsp+50h] [rbp-78h]
  __int128 v21; // [rsp+60h] [rbp-68h]
  __int16 v22; // [rsp+70h] [rbp-58h]
  std::exception_ptr v23[2]; // [rsp+80h] [rbp-48h] BYREF

  cntrl = t1._M_Impl.__cntrl_;
  v3 = t1._M_Impl.__ptr_;
  v14 = pplx::task<bool>::get((const pplx::task<bool> *)t1._M_Impl.__cntrl_);
  v5 = *((_QWORD *)t1._M_Impl.__ptr_ + 6);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, bool *))(*(_QWORD *)v5 + 48LL))(v5, &v14);
  v7 = *(_QWORD *)t1._M_Impl.__ptr_;
  *(_BYTE *)(*(_QWORD *)v3 + 34LL) = v6;
  if ( v6
    && ((*(void (__fastcall **)(pplx::task<unsigned char> *))(*(_QWORD *)v7 + 264LL))(&v16),
        v23[0].__ptr_ = 0,
        v8 = v16._M_Impl.__ptr_,
        std::exception_ptr::~exception_ptr(v23),
        std::exception_ptr::~exception_ptr((std::exception_ptr *)&v16),
        v8) )
  {
    (*(void (__fastcall **)(std::exception_ptr *))(**(_QWORD **)v3 + 264LL))(&v15);
    pplx::get_ambient_scheduler();
    v16 = *(pplx::task<unsigned char> *)&v23[0].__ptr_;
    _mm_storel_ps((double *)&v17, *(__m128 *)&v23[0].__ptr_);
    v18 = 0;
    v19 = 0;
    v21 = 0;
    *(_OWORD *)ptr = 0;
    v22 = 0;
    v9 = pplx::task_from_exception<bool,std::exception_ptr>((std::exception_ptr)this, (const pplx::task_options *)&v15);
    if ( ptr[1] )
    {
      *(void **)&v21 = ptr[1];
      operator delete(ptr[1]);
    }
    v10 = v18;
    if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
      (*(void (__fastcall **)(__int64, std::exception_ptr *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
        v10,
        &v15,
        v9._M_Impl.__cntrl_);
    v18 = 0;
    v11 = v16._M_Impl.__cntrl_;
    if ( v16._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, std::exception_ptr *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
        v11,
        &v15,
        v9._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v11);
    }
    std::exception_ptr::~exception_ptr(&v15);
  }
  else
  {
    this->thisPointer = *(std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<char> > *)cntrl;
    *(_OWORD *)cntrl = 0;
  }
  return this;
}


// Address: 0x25a0420 | Name: _ZN11Concurrency7streams9streambufIcED0Ev
void __fastcall Concurrency::streams::streambuf<char>::~streambuf(Concurrency::streams::streambuf<char> *this)
{
  volatile signed __int64 *cntrl; // r14

  this->_vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  operator delete(this);
}


// Address: 0x25bd000 | Name: _ZNK11Concurrency7streams9streambufIhE14create_ostreamEv
Concurrency::streams::basic_ostream<unsigned char> *__fastcall Concurrency::streams::streambuf<unsigned char>::create_ostream(
        Concurrency::streams::basic_ostream<unsigned char> *a1,
        const Concurrency::streams::streambuf<unsigned char>_0 *this)
{
  volatile signed __int64 *cntrl; // rax
  std::__shared_weak_count *v3; // rbx
  std::runtime_error *exception; // r14
  Concurrency::streams::streambuf<unsigned char>_0 buffer; // [rsp+0h] [rbp-38h] BYREF

  if ( !(*((unsigned __int8 (__fastcall **)(const Concurrency::streams::streambuf<unsigned char>_0 *))this->_vptr$basic_streambuf
         + 3))(this) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "stream buffer not set up for output of data");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  buffer._vptr$basic_streambuf = (int (**)(void))&::buffer;
  buffer.m_buffer.__ptr_ = this->m_buffer.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  buffer.m_buffer.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  Concurrency::streams::basic_ostream<unsigned char>::basic_ostream(a1, buffer);
  buffer._vptr$basic_streambuf = (int (**)(void))&::buffer;
  v3 = buffer.m_buffer.__cntrl_;
  if ( buffer.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)buffer.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::streambuf<unsigned char>_0 *))(*(_QWORD *)buffer.m_buffer.__cntrl_ + 16LL))(
      buffer.m_buffer.__cntrl_,
      &buffer);
    std::__shared_weak_count::__release_weak(v3);
  }
  return a1;
}


// Address: 0x25bd120 | Name: _ZNK11Concurrency7streams9streambufIhE14create_istreamEv
Concurrency::streams::basic_istream<unsigned char> *__fastcall Concurrency::streams::streambuf<unsigned char>::create_istream(
        Concurrency::streams::basic_istream<unsigned char> *a1,
        const Concurrency::streams::streambuf<unsigned char>_0 *this)
{
  volatile signed __int64 *cntrl; // rax
  std::__shared_weak_count *v3; // rbx
  std::runtime_error *exception; // r14
  Concurrency::streams::streambuf<unsigned char>_0 buffer; // [rsp+0h] [rbp-38h] BYREF

  if ( !(*((unsigned __int8 (__fastcall **)(const Concurrency::streams::streambuf<unsigned char>_0 *))this->_vptr$basic_streambuf
         + 2))(this) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "stream buffer not set up for input of data");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  buffer._vptr$basic_streambuf = (int (**)(void))&::buffer;
  buffer.m_buffer.__ptr_ = this->m_buffer.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_buffer.__cntrl_;
  buffer.m_buffer.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  Concurrency::streams::basic_istream<unsigned char>::basic_istream(a1, buffer);
  buffer._vptr$basic_streambuf = (int (**)(void))&::buffer;
  v3 = buffer.m_buffer.__cntrl_;
  if ( buffer.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)buffer.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::streambuf<unsigned char>_0 *))(*(_QWORD *)buffer.m_buffer.__cntrl_ + 16LL))(
      buffer.m_buffer.__cntrl_,
      &buffer);
    std::__shared_weak_count::__release_weak(v3);
  }
  return a1;
}


// Address: 0x25bf440 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE8can_readEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::can_read(
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  return this->m_stream_can_read;
}


// Address: 0x25bf450 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE9can_writeEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::can_write(
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  return this->m_stream_can_write;
}


// Address: 0x25bf480 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE6is_eofEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::is_eof(
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  return this->m_stream_read_eof;
}


// Address: 0x25bf4c0 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE7is_openEv
bool __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::is_open(
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  return (*((unsigned __int8 (__fastcall **)(const Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
          + 2))(this)
      || (*((bool (__fastcall **)(const Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
          + 3))(this);
}


// Address: 0x25bf4e0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5closeEj
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::close(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        std::ios_base::openmode mode)
{
  char v3; // r13
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rbp
  pplx::task<void> v7; // xmm0
  volatile signed __int64 *cntrl; // r15
  std::__shared_weak_count *v9; // rbp
  std::__shared_weak_count *v10; // rdi
  std::weak_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *v11; // rbp
  volatile signed __int64 *v12; // rax
  volatile signed __int64 *v13; // r12
  _DWORD *v14; // rax
  pplx::task<void> v15; // xmm0
  volatile signed __int64 *v16; // rbx
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  __int64 v19; // rdi
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  volatile signed __int64 *v22; // rbx
  pplx::task<void> v23; // xmm0
  volatile signed __int64 *v24; // rbx
  std::__shared_weak_count *v25; // rbx
  __int64 v26; // rdi
  std::__shared_weak_count *v27; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v30; // rbx
  std::__shared_weak_count *v31[2]; // [rsp+0h] [rbp-188h] BYREF
  pplx::task<void> _Rhs; // [rsp+10h] [rbp-178h] BYREF
  std::weak_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *v33; // [rsp+20h] [rbp-168h] BYREF
  std::__shared_weak_count *v34; // [rsp+28h] [rbp-160h]
  std::__shared_weak_count *v35[2]; // [rsp+30h] [rbp-158h] BYREF
  __int64 v36; // [rsp+40h] [rbp-148h] BYREF
  __int64 v37; // [rsp+48h] [rbp-140h]
  char v38; // [rsp+58h] [rbp-130h]
  void *ptr[2]; // [rsp+60h] [rbp-128h]
  __int128 v40; // [rsp+70h] [rbp-118h]
  __int16 v41; // [rsp+80h] [rbp-108h]
  char v42[8]; // [rsp+90h] [rbp-F8h] BYREF
  std::__shared_weak_count *v43; // [rsp+98h] [rbp-F0h]
  std::__shared_weak_count *v44[2]; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-D0h]
  char v47; // [rsp+C8h] [rbp-C0h]
  void *v48[2]; // [rsp+D0h] [rbp-B8h]
  __int128 v49; // [rsp+E0h] [rbp-A8h]
  __int16 v50; // [rsp+F0h] [rbp-98h]
  std::__shared_weak_count *v51[2]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v52; // [rsp+110h] [rbp-78h] BYREF
  __int64 v53; // [rsp+118h] [rbp-70h]
  char v54; // [rsp+128h] [rbp-60h]
  void *v55[2]; // [rsp+130h] [rbp-58h]
  __int128 v56; // [rsp+140h] [rbp-48h]
  __int16 v57; // [rsp+150h] [rbp-38h]

  v3 = mode;
  pplx::get_ambient_scheduler();
  *(_OWORD *)v35 = *(_OWORD *)v31;
  _mm_storel_ps((double *)&v36, *(__m128 *)v31);
  v37 = 0;
  v38 = 0;
  v40 = 0;
  *(_OWORD *)ptr = 0;
  v41 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)v35);
  if ( ptr[1] )
  {
    *(void **)&v40 = ptr[1];
    operator delete(ptr[1]);
  }
  v5 = v37;
  if ( v37 && !_InterlockedSub64((volatile signed __int64 *)(v37 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v37 = 0;
  v6 = v35[1];
  if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
    if ( (v3 & 8) == 0 )
      goto LABEL_18;
  }
  else if ( (v3 & 8) == 0 )
  {
    goto LABEL_18;
  }
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(std::__shared_weak_count **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 48))(
      v35,
      this);
    if ( v35 != (std::__shared_weak_count **)a1 )
    {
      v7 = *(pplx::task<void> *)v35;
      *(_OWORD *)v35 = 0;
      cntrl = (volatile signed __int64 *)a1->_M_unitTask._M_Impl.__cntrl_;
      *a1 = v7;
      if ( cntrl )
      {
        if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
        }
      }
    }
    v9 = v35[1];
    if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
  }
LABEL_18:
  v10 = this->__weak_this_.__cntrl_;
  if ( !v10
    || (v11 = this->__weak_this_.__ptr_, (v12 = (volatile signed __int64 *)std::__shared_weak_count::lock(v10)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v13 = v12;
  _InterlockedAdd64(v12 + 1, 1u);
  if ( _InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v3 & 0x10) == 0 )
      goto LABEL_69;
  }
  else
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
    if ( (v3 & 0x10) == 0 )
      goto LABEL_69;
  }
  if ( !(*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
         + 3))(this) )
    goto LABEL_69;
  v14 = a1->_M_unitTask._M_Impl.__ptr_;
  if ( !a1->_M_unitTask._M_Impl.__ptr_ )
  {
    v30 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v30, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v30,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( v14[2] == 3 || v14[2] == 4 )
  {
    (*((void (__fastcall **)(char *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 49))(
      v42,
      this);
    v33 = v11;
    v34 = (std::__shared_weak_count *)v13;
    _InterlockedAdd64(v13 + 1, 1u);
    pplx::get_ambient_scheduler();
    *(_OWORD *)v51 = *(_OWORD *)v35;
    _mm_storel_ps((double *)&v52, *(__m128 *)v35);
    v53 = 0;
    v54 = 0;
    v56 = 0;
    *(_OWORD *)v55 = 0;
    v57 = 0;
    pplx::task<void>::then<Concurrency::streams::details::streambuf_state_manager<unsigned char>::close(unsigned int)::{lambda(void)#1}>(
      &_Rhs,
      v42,
      &v33,
      v51);
    pplx::operator&&((__int64)v31, a1, &_Rhs);
    if ( v31 != (std::__shared_weak_count **)a1 )
    {
      v15 = *(pplx::task<void> *)v31;
      *(_OWORD *)v31 = 0;
      v16 = (volatile signed __int64 *)a1->_M_unitTask._M_Impl.__cntrl_;
      *a1 = v15;
      if ( v16 )
      {
        if ( !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 16))(v16);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v16);
        }
      }
    }
    v17 = v31[1];
    if ( v31[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
      std::__shared_weak_count::__release_weak(v17);
    }
    v18 = _Rhs._M_unitTask._M_Impl.__cntrl_;
    if ( _Rhs._M_unitTask._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)_Rhs._M_unitTask._M_Impl.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(v18);
      std::__shared_weak_count::__release_weak(v18);
    }
    if ( v55[1] )
    {
      *(void **)&v56 = v55[1];
      operator delete(v55[1]);
    }
    v19 = v53;
    if ( v53 && !_InterlockedSub64((volatile signed __int64 *)(v53 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    v53 = 0;
    v20 = v51[1];
    if ( v51[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v51[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
      std::__shared_weak_count::__release_weak(v20);
    }
    v21 = v34;
    if ( v34 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
      std::__shared_weak_count::__release_weak(v21);
    }
    v22 = (volatile signed __int64 *)v43;
    if ( !v43 )
      goto LABEL_69;
LABEL_67:
    if ( !_InterlockedExchangeAdd64(v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
    }
    goto LABEL_69;
  }
  _Rhs._M_unitTask._M_Impl.__ptr_ = v11;
  _Rhs._M_unitTask._M_Impl.__cntrl_ = (std::__shared_weak_count *)v13;
  _InterlockedAdd64(v13 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v44 = *(_OWORD *)v35;
  _mm_storel_ps((double *)&v45, *(__m128 *)v35);
  v46 = 0;
  v47 = 0;
  v49 = 0;
  *(_OWORD *)v48 = 0;
  v50 = 0;
  pplx::task<void>::then<Concurrency::streams::details::streambuf_state_manager<unsigned char>::close(unsigned int)::{lambda(void)#2}>(
    v31,
    a1,
    &_Rhs,
    v44);
  if ( v31 != (std::__shared_weak_count **)a1 )
  {
    v23 = *(pplx::task<void> *)v31;
    *(_OWORD *)v31 = 0;
    v24 = (volatile signed __int64 *)a1->_M_unitTask._M_Impl.__cntrl_;
    *a1 = v23;
    if ( v24 )
    {
      if ( !_InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v24 + 16))(v24);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v24);
      }
    }
  }
  v25 = v31[1];
  if ( v31[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
    std::__shared_weak_count::__release_weak(v25);
  }
  if ( v48[1] )
  {
    *(void **)&v49 = v48[1];
    operator delete(v48[1]);
  }
  v26 = v46;
  if ( v46 && !_InterlockedSub64((volatile signed __int64 *)(v46 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  v46 = 0;
  v27 = v44[1];
  if ( v44[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v27 + 16LL))(v27);
    std::__shared_weak_count::__release_weak(v27);
  }
  v22 = (volatile signed __int64 *)_Rhs._M_unitTask._M_Impl.__cntrl_;
  if ( _Rhs._M_unitTask._M_Impl.__cntrl_ )
    goto LABEL_67;
LABEL_69:
  if ( !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  return a1;
}


// Address: 0x25bfd90 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5closeEjSt13exception_ptr
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::close(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        _QWORD *mode,
        std::exception_ptr eptr,
        __int64 a4)
{
  unsigned int ptr; // r14d
  __int64 v6; // rbx
  std::exception_ptr v8; // [rsp+8h] [rbp-30h] BYREF

  ptr = (unsigned int)eptr.__ptr_;
  v8.__ptr_ = 0;
  v6 = mode[3];
  std::exception_ptr::~exception_ptr(&v8);
  if ( !v6 )
    std::exception_ptr::operator=(mode + 3, a4);
  (*(void (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *, _QWORD *, _QWORD))(*mode + 88LL))(
    this,
    mode,
    ptr);
  return this;
}


// Address: 0x25bfdf0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE4putcEh
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::putc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        unsigned __int8 ch_0)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v5; // rbx
  std::function<bool (int)>_0 v7; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v9; // [rsp+50h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, _QWORD))this->_vptr$basic_streambuf
     + 34))(
      &v7.__buf_.__lx[16],
      this,
      ch_0);
    v7.__f_ = (std::function<bool (int)>::__base *)&off_29C08A8;
    p_f = &v7.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v7.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v7,
                          (std::ios_base::openmode)&v7.__f_);
    if ( &v7.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v5 = *(std::__shared_weak_count **)&v7.__buf_.__lx[24];
    if ( *(_QWORD *)&v7.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v7.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(
        v5,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v5);
    }
  }
  else
  {
    *(_DWORD *)&v7.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v7.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x25bff40 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE4putnEPKhm
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::putn(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  pplx::task<unsigned long> exception_checked; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (unsigned long)> v11; // [rsp+0h] [rbp-E8h] BYREF
  void *v12[2]; // [rsp+30h] [rbp-B8h]
  __int128 v13; // [rsp+40h] [rbp-A8h]
  __int16 v14; // [rsp+50h] [rbp-98h]
  _BYTE result[8]; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int64 *v16; // [rsp+68h] [rbp-80h]
  __m128 v17; // [rsp+70h] [rbp-78h]
  std::ios_base::openmode mode[2]; // [rsp+80h] [rbp-68h] BYREF
  std::ios_base::openmode *v19; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+B8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    if ( count )
    {
      (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, const unsigned __int8 *, size_t, __int64))this->_vptr$basic_streambuf
       + 35))(
        result,
        this,
        ptr,
        count,
        1);
      *(_QWORD *)mode = &off_29C09C8;
      v19 = mode;
      exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(
                            a1,
                            (pplx::task<unsigned long>)__PAIR128__(result, (unsigned __int64)this),
                            v11,
                            (std::ios_base::openmode)mode);
      if ( mode == v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 32LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 40LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      v9 = v16;
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(__m128 *)v11.__buf_.__lx = v17;
      _mm_storel_ps((double *)&v11.__buf_.__lx[16], v17);
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      LOBYTE((&v11.__f_)[1]) = 0;
      v13 = 0;
      *(_OWORD *)v12 = 0;
      v14 = 0;
      pplx::task_from_result<unsigned long>((pplx::task<unsigned long> *)a1, 0, (const pplx::task_options *)&v11);
      if ( v12[1] )
      {
        *(void **)&v13 = v12[1];
        operator delete(v12[1]);
      }
      v8 = *(_QWORD *)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedSub64((volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[8];
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
  else
  {
    *(_QWORD *)v11.__buf_.__lx = 0;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<unsigned long>(
      this,
      (const unsigned __int64 *)v11.__buf_.__lx);
  }
  return a1;
}


// Address: 0x25c01c0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE11putn_nocopyEPKhm
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::putn_nocopy(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  pplx::task<unsigned long> exception_checked; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (unsigned long)> v11; // [rsp+0h] [rbp-E8h] BYREF
  void *v12[2]; // [rsp+30h] [rbp-B8h]
  __int128 v13; // [rsp+40h] [rbp-A8h]
  __int16 v14; // [rsp+50h] [rbp-98h]
  _BYTE result[8]; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int64 *v16; // [rsp+68h] [rbp-80h]
  __m128 v17; // [rsp+70h] [rbp-78h]
  std::ios_base::openmode mode[2]; // [rsp+80h] [rbp-68h] BYREF
  std::ios_base::openmode *v19; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+B8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    if ( count )
    {
      (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, const unsigned __int8 *, size_t))this->_vptr$basic_streambuf
       + 36))(
        result,
        this,
        ptr,
        count);
      *(_QWORD *)mode = &off_29C0A48;
      v19 = mode;
      exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(
                            a1,
                            (pplx::task<unsigned long>)__PAIR128__(result, (unsigned __int64)this),
                            v11,
                            (std::ios_base::openmode)mode);
      if ( mode == v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 32LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 40LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      v9 = v16;
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(__m128 *)v11.__buf_.__lx = v17;
      _mm_storel_ps((double *)&v11.__buf_.__lx[16], v17);
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      LOBYTE((&v11.__f_)[1]) = 0;
      v13 = 0;
      *(_OWORD *)v12 = 0;
      v14 = 0;
      pplx::task_from_result<unsigned long>((pplx::task<unsigned long> *)a1, 0, (const pplx::task_options *)&v11);
      if ( v12[1] )
      {
        *(void **)&v13 = v12[1];
        operator delete(v12[1]);
      }
      v8 = *(_QWORD *)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedSub64((volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[8];
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
  else
  {
    *(_QWORD *)v11.__buf_.__lx = 0;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<unsigned long>(
      this,
      (const unsigned __int64 *)v11.__buf_.__lx);
  }
  return a1;
}


// Address: 0x25c0430 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5bumpcEv
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::bumpc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 37))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29C0AC8;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x25c0580 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE6sbumpcEv
Concurrency::streams::details::streambuf_state_manager<unsigned char>::int_type __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::sbumpc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  void *ptr; // r14
  char v2; // cl
  Concurrency::streams::details::streambuf_state_manager<unsigned char>::int_type result; // eax
  struct _Unwind_Exception *v4; // rbx
  std::exception_ptr v5; // [rsp+8h] [rbp-20h] BYREF
  std::exception_ptr v6; // [rsp+10h] [rbp-18h] BYREF

  v6.__ptr_ = 0;
  ptr = this->m_currentException.__ptr_;
  std::exception_ptr::~exception_ptr(&v6);
  if ( ptr )
  {
    std::exception_ptr::exception_ptr(&v5, &this->m_currentException);
    v4 = (struct _Unwind_Exception *)std::rethrow_exception((std::exception_ptr)&v5);
    std::exception_ptr::~exception_ptr(&v5);
    _Unwind_Resume(v4);
  }
  v2 = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this);
  result = -1;
  if ( v2 )
  {
    result = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
              + 38))(this);
    this->m_stream_read_eof = result == -1;
  }
  return result;
}


// Address: 0x25c0610 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE4getcEv
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::getc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 39))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29C0B48;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x25c0760 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5sgetcEv
Concurrency::streams::details::streambuf_state_manager<unsigned char>::int_type __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::sgetc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  void *ptr; // r14
  char v2; // cl
  Concurrency::streams::details::streambuf_state_manager<unsigned char>::int_type result; // eax
  struct _Unwind_Exception *v4; // rbx
  std::exception_ptr v5; // [rsp+8h] [rbp-20h] BYREF
  std::exception_ptr v6; // [rsp+10h] [rbp-18h] BYREF

  v6.__ptr_ = 0;
  ptr = this->m_currentException.__ptr_;
  std::exception_ptr::~exception_ptr(&v6);
  if ( ptr )
  {
    std::exception_ptr::exception_ptr(&v5, &this->m_currentException);
    v4 = (struct _Unwind_Exception *)std::rethrow_exception((std::exception_ptr)&v5);
    std::exception_ptr::~exception_ptr(&v5);
    _Unwind_Resume(v4);
  }
  v2 = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this);
  result = -1;
  if ( v2 )
  {
    result = (*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
              + 40))(this);
    this->m_stream_read_eof = result == -1;
  }
  return result;
}


// Address: 0x25c07f0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5nextcEv
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::nextc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 41))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29C0BC8;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x25c0940 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE6ungetcEv
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::ungetc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  pplx::task<int> exception_checked; // rax
  std::__shared_weak_count *v3; // rbx
  std::function<bool (int)>_0 v5; // [rsp+0h] [rbp-78h] BYREF
  std::function<bool (int)>::__base **p_f; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    (*((void (__fastcall **)(unsigned __int8 *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 42))(
      &v5.__buf_.__lx[16],
      this);
    v5.__f_ = (std::function<bool (int)>::__base *)&off_29C0C48;
    p_f = &v5.__f_;
    exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(
                          a1,
                          (pplx::task<int>)__PAIR128__(
                                             (std::function<bool (int)>_0 *)&v5.__buf_.__lx[16],
                                             (unsigned __int64)this),
                          v5,
                          (std::ios_base::openmode)&v5.__f_);
    if ( &v5.__f_ == p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[4]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    else if ( p_f )
    {
      ((void (__fastcall *)(std::function<bool (int)>::__base **, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*p_f)[5]._vptr$__base)(
        p_f,
        this,
        exception_checked._M_Impl.__cntrl_);
    }
    v3 = *(std::__shared_weak_count **)&v5.__buf_.__lx[24];
    if ( *(_QWORD *)&v5.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v5.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        exception_checked._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v3);
    }
  }
  else
  {
    *(_DWORD *)&v5.__buf_.__lx[12] = -1;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<int>(
      this,
      (const int *)&v5.__buf_.__lx[12]);
  }
  return a1;
}


// Address: 0x25c0a90 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE4getnEPhm
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::getn(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  pplx::task<unsigned long> exception_checked; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (unsigned long)> v11; // [rsp+0h] [rbp-E8h] BYREF
  void *v12[2]; // [rsp+30h] [rbp-B8h]
  __int128 v13; // [rsp+40h] [rbp-A8h]
  __int16 v14; // [rsp+50h] [rbp-98h]
  _BYTE result[8]; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int64 *v16; // [rsp+68h] [rbp-80h]
  __m128 v17; // [rsp+70h] [rbp-78h]
  std::ios_base::openmode mode[2]; // [rsp+80h] [rbp-68h] BYREF
  std::ios_base::openmode *v19; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+B8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
  {
    if ( count )
    {
      (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, unsigned __int8 *, size_t))this->_vptr$basic_streambuf
       + 43))(
        result,
        this,
        ptr,
        count);
      *(_QWORD *)mode = &off_29C0CC8;
      v19 = mode;
      exception_checked = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(
                            a1,
                            (pplx::task<unsigned long>)__PAIR128__(result, (unsigned __int64)this),
                            v11,
                            (std::ios_base::openmode)mode);
      if ( mode == v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 32LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(std::ios_base::openmode *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 40LL))(
          v19,
          this,
          exception_checked._M_Impl.__cntrl_);
      }
      v9 = v16;
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(__m128 *)v11.__buf_.__lx = v17;
      _mm_storel_ps((double *)&v11.__buf_.__lx[16], v17);
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      LOBYTE((&v11.__f_)[1]) = 0;
      v13 = 0;
      *(_OWORD *)v12 = 0;
      v14 = 0;
      pplx::task_from_result<unsigned long>((pplx::task<unsigned long> *)a1, 0, (const pplx::task_options *)&v11);
      if ( v12[1] )
      {
        *(void **)&v13 = v12[1];
        operator delete(v12[1]);
      }
      v8 = *(_QWORD *)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedSub64((volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      *(_QWORD *)&v11.__buf_.__lx[24] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[8];
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
  else
  {
    *(_QWORD *)v11.__buf_.__lx = 0;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<unsigned long>(
      this,
      (const unsigned __int64 *)v11.__buf_.__lx);
  }
  return a1;
}


// Address: 0x25c0d00 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5scopyEPhm
size_t __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::scopy(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        unsigned __int8 *ptr,
        size_t count)
{
  void *v4; // r12
  struct _Unwind_Exception *v6; // rbx
  std::exception_ptr v7; // [rsp+8h] [rbp-30h] BYREF
  std::exception_ptr v8; // [rsp+10h] [rbp-28h] BYREF

  v8.__ptr_ = 0;
  v4 = this->m_currentException.__ptr_;
  std::exception_ptr::~exception_ptr(&v8);
  if ( v4 )
  {
    std::exception_ptr::exception_ptr(&v7, &this->m_currentException);
    v6 = (struct _Unwind_Exception *)std::rethrow_exception((std::exception_ptr)&v7);
    std::exception_ptr::~exception_ptr(&v7);
    _Unwind_Resume(v6);
  }
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 2))(this) )
    return (*((size_t (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *, unsigned __int8 *, size_t))this->_vptr$basic_streambuf
            + 44))(
             this,
             ptr,
             count);
  else
    return 0;
}


// Address: 0x25c0df0 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE4sizeEv
utility::size64_t __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::size(
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  return 0;
}


// Address: 0x25c0e20 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE4syncEv
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::sync(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:628:21),bool>::_TaskOfType v3; // rax
  std::__shared_weak_count *v4; // rbx
  void *v5; // r14
  std::function<bool (bool)>::__base *v6; // rdi
  std::__shared_weak_count *v7; // rbx
  std::function<bool (bool)>::__base *v8; // rdi
  volatile signed __int64 *v9; // rbx
  std::function<bool (bool)> v11; // [rsp+0h] [rbp-E8h] BYREF
  char v12; // [rsp+38h] [rbp-B0h]
  void *ptr[2]; // [rsp+40h] [rbp-A8h]
  __int128 v14; // [rsp+50h] [rbp-98h]
  __int16 v15; // [rsp+60h] [rbp-88h]
  $44B1EA910F358000232221CCB0AF3F67 _Func[16]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE result[8]; // [rsp+80h] [rbp-68h] BYREF
  std::__shared_weak_count *v18; // [rsp+88h] [rbp-60h]
  std::ios_base::openmode mode[2]; // [rsp+90h] [rbp-58h] BYREF
  std::ios_base::openmode *v20; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v21; // [rsp+C0h] [rbp-28h]

  v21 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
        + 3))(this) )
  {
    (*((void (__fastcall **)(_BYTE *, Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 45))(
      result,
      this);
    *(_QWORD *)mode = &off_29C0DE8;
    v20 = mode;
    Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<bool>(
      (Concurrency::streams::details::streambuf_state_manager<unsigned char> *)&v11.__buf_.__lx[16],
      (pplx::task<bool>)__PAIR128__(result, (unsigned __int64)this),
      v11,
      (std::ios_base::openmode)mode);
    v3 = pplx::task<bool>::then<Concurrency::streams::details::streambuf_state_manager<unsigned char>::sync(void)::{lambda(bool)#2}>(
           (const pplx::task<bool> *)&v11.__buf_.__lx[16],
           _Func);
    v4 = *(std::__shared_weak_count **)&v11.__buf_.__lx[24];
    if ( *(_QWORD *)&v11.__buf_.__lx[24]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &v11.__buf_.__lx[16],
        v3._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v4);
    }
    if ( mode == v20 )
    {
      (*(void (__fastcall **)(std::ios_base::openmode *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v20 + 32LL))(
        v20,
        &v11.__buf_.__lx[16],
        v3._M_unitTask._M_Impl.__cntrl_);
    }
    else if ( v20 )
    {
      (*(void (__fastcall **)(std::ios_base::openmode *, unsigned __int8 *, std::__shared_weak_count *))(*(_QWORD *)v20 + 40LL))(
        v20,
        &v11.__buf_.__lx[16],
        v3._M_unitTask._M_Impl.__cntrl_);
    }
    v9 = (volatile signed __int64 *)v18;
    if ( v18 )
    {
LABEL_27:
      if ( !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
      }
    }
  }
  else
  {
    *(_QWORD *)&v11.__buf_.__lx[16] = 0;
    v5 = this->m_currentException.__ptr_;
    std::exception_ptr::~exception_ptr((std::exception_ptr *)&v11.__buf_.__lx[16]);
    if ( v5 )
    {
      std::exception_ptr::exception_ptr((std::exception_ptr *)&v11.__buf_.__lx[8], &this->m_currentException);
      pplx::get_ambient_scheduler();
      *(_OWORD *)&v11.__buf_.__lx[16] = *(_OWORD *)&_Func[0].gap0;
      _mm_storel_ps((double *)&v11.__f_, *(__m128 *)&_Func[0].gap0);
      (&v11.__f_)[1] = 0;
      v12 = 0;
      v14 = 0;
      *(_OWORD *)ptr = 0;
      v15 = 0;
      pplx::task_from_exception<void,std::exception_ptr>(
        (std::exception_ptr)a1,
        (const std::exception_ptr *)&v11.__buf_.__lx[8],
        (__int64 *)&v11.__buf_.__lx[16]);
      if ( ptr[1] )
      {
        *(void **)&v14 = ptr[1];
        operator delete(ptr[1]);
      }
      v6 = (&v11.__f_)[1];
      if ( (&v11.__f_)[1] && !_InterlockedSub64((volatile signed __int64 *)&(&v11.__f_)[1][1], 1u) )
        (*((void (__fastcall **)(std::function<bool (bool)>::__base *))v6->_vptr$__base + 2))(v6);
      (&v11.__f_)[1] = 0;
      v7 = *(std::__shared_weak_count **)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24]
        && !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 8LL),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
        std::__shared_weak_count::__release_weak(v7);
      }
      std::exception_ptr::~exception_ptr((std::exception_ptr *)&v11.__buf_.__lx[8]);
    }
    else
    {
      pplx::get_ambient_scheduler();
      *(_OWORD *)&v11.__buf_.__lx[16] = *(_OWORD *)&_Func[0].gap0;
      _mm_storel_ps((double *)&v11.__f_, *(__m128 *)&_Func[0].gap0);
      (&v11.__f_)[1] = 0;
      v12 = 0;
      v14 = 0;
      *(_OWORD *)ptr = 0;
      v15 = 0;
      pplx::task_from_result(a1, (const pplx::task_options *)&v11.__buf_.__lx[16]);
      if ( ptr[1] )
      {
        *(void **)&v14 = ptr[1];
        operator delete(ptr[1]);
      }
      v8 = (&v11.__f_)[1];
      if ( (&v11.__f_)[1] && !_InterlockedSub64((volatile signed __int64 *)&(&v11.__f_)[1][1], 1u) )
        (*((void (__fastcall **)(std::function<bool (bool)>::__base *))v8->_vptr$__base + 2))(v8);
      (&v11.__f_)[1] = 0;
      v9 = *(volatile signed __int64 **)&v11.__buf_.__lx[24];
      if ( *(_QWORD *)&v11.__buf_.__lx[24] )
        goto LABEL_27;
    }
  }
  return a1;
}


// Address: 0x25c1290 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5allocEm
unsigned __int8 *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::alloc(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        size_t count)
{
  unsigned __int8 *result; // rax
  std::logic_error *exception; // rbx

  if ( this->m_alloced )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(
      exception,
      "The buffer is already allocated, this maybe caused by overlap of stream read or write");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  result = (unsigned __int8 *)(*((__int64 (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *, size_t))this->_vptr$basic_streambuf
                               + 46))(
                                this,
                                count);
  if ( result )
    this->m_alloced = 1;
  return result;
}


// Address: 0x25c1300 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE6commitEm
void __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::commit(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        size_t count)
{
  std::logic_error *exception; // rbx

  if ( !this->m_alloced )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "The buffer needs to allocate first");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::logic_error,
      (void (*)(void *))&std::logic_error::~logic_error);
  }
  (*((void (__fastcall **)(Concurrency::streams::details::streambuf_state_manager<unsigned char> *, size_t))this->_vptr$basic_streambuf
   + 47))(
    this,
    count);
  this->m_alloced = 0;
}


// Address: 0x25c1560 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE9exceptionEv
std::exception_ptr __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::exception(
        std::exception_ptr *a1,
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  std::exception_ptr::exception_ptr(a1, &this->m_currentException);
  return (std::exception_ptr)a1;
}


// Address: 0x25c1700 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE5_putnEPKhmb
__int64 __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::_putn(
        __int64 a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        const unsigned __int8 *ptr,
        size_t count)
{
  (*((void (__fastcall **)(__int64, Concurrency::streams::details::streambuf_state_manager<unsigned char> *, const unsigned __int8 *, size_t))this->_vptr$basic_streambuf
   + 36))(
    a1,
    this,
    ptr,
    count);
  return a1;
}


// Address: 0x25c2e00 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE11_close_readEv
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::_close_read(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  __m128 v3; // [rsp+0h] [rbp-78h]
  __m128 v4; // [rsp+10h] [rbp-68h] BYREF
  double v5[3]; // [rsp+20h] [rbp-58h] BYREF
  char v6; // [rsp+38h] [rbp-40h]
  __int128 v7; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]
  __int16 v9; // [rsp+60h] [rbp-18h]

  this->m_stream_can_read = 0;
  pplx::get_ambient_scheduler();
  v4 = v3;
  _mm_storel_ps(v5, v3);
  v5[1] = 0.0;
  v6 = 0;
  v8 = 0;
  v7 = 0;
  v9 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)&v4);
  pplx::task_options::~task_options((pplx::task_options *)&v4);
  return a1;
}


// Address: 0x25c3090 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhED2Ev
void __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::~streambuf_state_manager(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  std::__shared_weak_count *cntrl; // rdi

  this->_vptr$basic_streambuf = (int (**)(void))&off_29C0308;
  std::exception_ptr::~exception_ptr(&this->m_currentException);
  cntrl = this->__weak_this_.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
}


// Address: 0x25c30c0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhED0Ev
void __fastcall __noreturn Concurrency::streams::details::streambuf_state_manager<unsigned char>::~streambuf_state_manager(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
{
  BUG();
}


// Address: 0x25c30d0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE12_close_writeEv
pplx::task<void> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::_close_write(
        pplx::task<void> *a1,
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this)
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


// Address: 0x25c4fb0 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIhE5closeEjENKUlvE0_clEv
__int64 __fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::close(unsigned int)::{lambda(void)#2}::operator()(
        __int64 a1,
        const const struct __cppobj {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > this_ptr;} *this)
{
  volatile signed __int64 *cntrl; // rax
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *v9; // [rsp+0h] [rbp-A8h] BYREF
  std::__shared_weak_count *v10; // [rsp+8h] [rbp-A0h]
  _BYTE v11[8]; // [rsp+10h] [rbp-98h] BYREF
  std::__shared_weak_count *v12; // [rsp+18h] [rbp-90h]
  std::__shared_weak_count *v13[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15; // [rsp+38h] [rbp-70h]
  char v16; // [rsp+48h] [rbp-60h]
  void *ptr[2]; // [rsp+50h] [rbp-58h]
  __int128 v18; // [rsp+60h] [rbp-48h]
  __int16 v19; // [rsp+70h] [rbp-38h]
  __m128 v20; // [rsp+80h] [rbp-28h]

  (*((void (__fastcall **)(_BYTE *))this->this_ptr.__ptr_->_vptr$basic_streambuf + 49))(v11);
  v9 = this->this_ptr.__ptr_;
  cntrl = (volatile signed __int64 *)this->this_ptr.__cntrl_;
  v10 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)v13 = v20;
  _mm_storel_ps((double *)&v14, v20);
  v15 = 0;
  v16 = 0;
  v18 = 0;
  *(_OWORD *)ptr = 0;
  v19 = 0;
  pplx::task<void>::then<Concurrency::streams::details::streambuf_state_manager<unsigned char>::close(unsigned int)::{lambda(void)#2}::operator() const(void)::{lambda(void)#1}>(
    a1,
    v11,
    &v9,
    v13);
  if ( ptr[1] )
  {
    *(void **)&v18 = ptr[1];
    operator delete(ptr[1]);
  }
  v4 = v15;
  if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v15 = 0;
  v5 = v13[1];
  if ( v13[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = v10;
  if ( v10 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  v7 = v12;
  if ( v12 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return a1;
}


// Address: 0x25c5ee0 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE35create_exception_checked_value_taskIiEEN4pplx4taskIT_EERKS7_
pplx::task<int> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<int>(
        pplx::task<int> *a1,
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        int *val)
{
  void *v5; // r13
  __int64 v6; // rdi
  std::__shared_weak_count *v7; // rbx
  int v9; // ebx
  __int64 v10; // rdi
  std::__shared_weak_count *v11; // rbx
  std::exception_ptr v12; // [rsp+8h] [rbp-A0h] BYREF
  std::exception_ptr v13[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v14; // [rsp+20h] [rbp-88h] BYREF
  __int64 v15; // [rsp+28h] [rbp-80h]
  char v16; // [rsp+38h] [rbp-70h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v18; // [rsp+50h] [rbp-58h]
  __int16 v19; // [rsp+60h] [rbp-48h]
  std::exception_ptr v20[2]; // [rsp+70h] [rbp-38h] BYREF

  (*((void (__fastcall **)(std::exception_ptr *))this->_vptr$basic_streambuf + 33))(v13);
  v20[0].__ptr_ = 0;
  v5 = v13[0].__ptr_;
  std::exception_ptr::~exception_ptr(v20);
  std::exception_ptr::~exception_ptr(v13);
  if ( v5 )
  {
    (*((void (__fastcall **)(std::exception_ptr *, const Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 33))(
      &v12,
      this);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v13[0].__ptr_ = *(_OWORD *)&v20[0].__ptr_;
    _mm_storel_ps((double *)&v14, *(__m128 *)&v20[0].__ptr_);
    v15 = 0;
    v16 = 0;
    v18 = 0;
    *(_OWORD *)ptr = 0;
    v19 = 0;
    pplx::task_from_exception<int,std::exception_ptr>((std::exception_ptr)a1, &v12, (__int64 *)v13);
    if ( ptr[1] )
    {
      *(void **)&v18 = ptr[1];
      operator delete(ptr[1]);
    }
    v6 = v15;
    if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v15 = 0;
    v7 = (std::__shared_weak_count *)v13[1].__ptr_;
    if ( v13[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
      std::__shared_weak_count::__release_weak(v7);
    }
    std::exception_ptr::~exception_ptr(&v12);
  }
  else
  {
    v9 = *val;
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v13[0].__ptr_ = *(_OWORD *)&v20[0].__ptr_;
    _mm_storel_ps((double *)&v14, *(__m128 *)&v20[0].__ptr_);
    v15 = 0;
    v16 = 0;
    v18 = 0;
    *(_OWORD *)ptr = 0;
    v19 = 0;
    pplx::task_from_result<int>(a1, v9, (const pplx::task_options *)v13);
    if ( ptr[1] )
    {
      *(void **)&v18 = ptr[1];
      operator delete(ptr[1]);
    }
    v10 = v15;
    if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v15 = 0;
    v11 = (std::__shared_weak_count *)v13[1].__ptr_;
    if ( v13[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
  }
  return a1;
}


// Address: 0x25c61f0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE29create_exception_checked_taskIiEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEj
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        pplx::task<int> result,
        __int64 mode,
        std::ios_base::openmode a4)
{
  std::__shared_weak_count *v5; // rdi
  const pplx::task<int> *cntrl; // r15
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rdi
  _DWORD *ptr; // rax
  volatile signed __int64 *v14; // rax
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *p_t1; // rsi
  pplx::task<int> v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v21; // rbx
  std::shared_ptr<pplx::details::_Task_impl<int> >::element_type *v22; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-90h]
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} t1; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v5 = (std::__shared_weak_count *)*((_QWORD *)result._M_Impl.__ptr_ + 2);
  if ( !v5
    || (cntrl = (const pplx::task<int> *)result._M_Impl.__cntrl_,
        v9 = (std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *)*((_QWORD *)result._M_Impl.__ptr_ + 1),
        (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11 = v10;
  t1.thisPointer.__ptr_ = v9;
  t1.thisPointer.__cntrl_ = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  v12 = *(_QWORD *)(mode + 32);
  if ( v12 )
  {
    if ( mode == v12 )
    {
      t1.eof_test.__f_ = (std::function<bool (int)>::__base *)&t1.eof_test;
      (*(void (__fastcall **)(__int64, std::function<bool (int)>_0 *))(*(_QWORD *)v12 + 24LL))(v12, &t1.eof_test);
    }
    else
    {
      t1.eof_test.__f_ = (std::function<bool (int)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    t1.eof_test.__f_ = 0;
  }
  t1.mode = a4;
  ptr = cntrl->_M_Impl.__ptr_;
  if ( !cntrl->_M_Impl.__ptr_ )
  {
    v21 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v21, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( ptr[2] == 3 || ptr[2] == 4 )
  {
    v22 = cntrl->_M_Impl.__ptr_;
    v14 = (volatile signed __int64 *)cntrl->_M_Impl.__cntrl_;
    v23 = (std::__shared_weak_count *)v14;
    if ( v14 )
      _InterlockedAdd64(v14 + 1, 1u);
    p_t1 = &t1;
    v16 = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(pplx::task<int>,std::function<bool ()(int)>,unsigned int)::{lambda(pplx::task<int>)#1}::operator()(
            (const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *)this,
            (pplx::task<int>)__PAIR128__(&v22, &t1));
    v17 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &t1,
        v16._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
  }
  else
  {
    p_t1 = (struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *)cntrl;
    v16 = pplx::task<int>::then<pplx::task<int> Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(pplx::task<int>,std::function<bool ()(int)>,unsigned int)::{lambda(pplx::task<int>)#1}>(
            cntrl,
            &t1);
  }
  if ( &t1.eof_test == (std::function<bool (int)>_0 *)t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (int)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 4))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  else if ( t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (int)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 5))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  v18 = t1.thisPointer.__cntrl_;
  if ( t1.thisPointer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)t1.thisPointer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*v11 + 16))(
      v11,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  return this;
}


// Address: 0x25c64c0 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIhE29create_exception_checked_taskIiEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEjENKUlNS6_IiEEE_clESD_
const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<int>(pplx::task<int>,std::function<bool ()(int)>,unsigned int)::{lambda(pplx::task<int>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (int)>_0 eof_test;std::ios_base::openmode mode;} *this,
        pplx::task<int> t1)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<pplx::details::_Task_impl<int> >::element_type *v3; // r15
  __int64 v5; // rdi
  char v6; // al
  __int64 v7; // rsi
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v8; // rbp
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  _QWORD *exception; // rax
  std::exception_ptr v13; // [rsp+8h] [rbp-C0h] BYREF
  int v14; // [rsp+1Ch] [rbp-ACh] BYREF
  pplx::task<unsigned char> v15; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-98h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h]
  char v18; // [rsp+48h] [rbp-80h]
  void *ptr[2]; // [rsp+50h] [rbp-78h]
  __int128 v20; // [rsp+60h] [rbp-68h]
  __int16 v21; // [rsp+70h] [rbp-58h]
  std::exception_ptr v22[2]; // [rsp+80h] [rbp-48h] BYREF

  cntrl = t1._M_Impl.__cntrl_;
  v3 = t1._M_Impl.__ptr_;
  v14 = pplx::task<int>::get((const pplx::task<int> *)t1._M_Impl.__cntrl_);
  v5 = *((_QWORD *)t1._M_Impl.__ptr_ + 6);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v14);
  v7 = *(_QWORD *)t1._M_Impl.__ptr_;
  *(_BYTE *)(*(_QWORD *)v3 + 34LL) = v6;
  if ( v6
    && ((*(void (__fastcall **)(pplx::task<unsigned char> *))(*(_QWORD *)v7 + 264LL))(&v15),
        v22[0].__ptr_ = 0,
        v8 = v15._M_Impl.__ptr_,
        std::exception_ptr::~exception_ptr(v22),
        std::exception_ptr::~exception_ptr((std::exception_ptr *)&v15),
        v8) )
  {
    (*(void (__fastcall **)(std::exception_ptr *))(**(_QWORD **)v3 + 264LL))(&v13);
    pplx::get_ambient_scheduler();
    v15 = *(pplx::task<unsigned char> *)&v22[0].__ptr_;
    _mm_storel_ps((double *)&v16, *(__m128 *)&v22[0].__ptr_);
    v17 = 0;
    v18 = 0;
    v20 = 0;
    *(_OWORD *)ptr = 0;
    v21 = 0;
    pplx::task_from_exception<int,std::exception_ptr>((std::exception_ptr)this, &v13, (__int64 *)&v15);
    if ( ptr[1] )
    {
      *(void **)&v20 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = v17;
    if ( v17 && !_InterlockedSub64((volatile signed __int64 *)(v17 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v17 = 0;
    v10 = v15._M_Impl.__cntrl_;
    if ( v15._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    std::exception_ptr::~exception_ptr(&v13);
  }
  else
  {
    this->thisPointer = *(std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > *)cntrl;
    *(_OWORD *)cntrl = 0;
  }
  return this;
}


// Address: 0x25c7680 | Name: _ZNK11Concurrency7streams7details23streambuf_state_managerIhE35create_exception_checked_value_taskImEEN4pplx4taskIT_EERKS7_
pplx::task<unsigned long> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_value_task<unsigned long>(
        pplx::task<unsigned long> *a1,
        const Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        unsigned __int64 *val)
{
  void *v5; // r13
  __int64 v6; // rdi
  std::__shared_weak_count *v7; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  std::__shared_weak_count *v11; // rbx
  std::exception_ptr v12; // [rsp+8h] [rbp-A0h] BYREF
  std::exception_ptr v13[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v14; // [rsp+20h] [rbp-88h] BYREF
  __int64 v15; // [rsp+28h] [rbp-80h]
  char v16; // [rsp+38h] [rbp-70h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v18; // [rsp+50h] [rbp-58h]
  __int16 v19; // [rsp+60h] [rbp-48h]
  std::exception_ptr v20[2]; // [rsp+70h] [rbp-38h] BYREF

  (*((void (__fastcall **)(std::exception_ptr *))this->_vptr$basic_streambuf + 33))(v13);
  v20[0].__ptr_ = 0;
  v5 = v13[0].__ptr_;
  std::exception_ptr::~exception_ptr(v20);
  std::exception_ptr::~exception_ptr(v13);
  if ( v5 )
  {
    (*((void (__fastcall **)(std::exception_ptr *, const Concurrency::streams::details::streambuf_state_manager<unsigned char> *))this->_vptr$basic_streambuf
     + 33))(
      &v12,
      this);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v13[0].__ptr_ = *(_OWORD *)&v20[0].__ptr_;
    _mm_storel_ps((double *)&v14, *(__m128 *)&v20[0].__ptr_);
    v15 = 0;
    v16 = 0;
    v18 = 0;
    *(_OWORD *)ptr = 0;
    v19 = 0;
    pplx::task_from_exception<unsigned long,std::exception_ptr>((std::exception_ptr)a1, &v12, (__int64 *)v13);
    if ( ptr[1] )
    {
      *(void **)&v18 = ptr[1];
      operator delete(ptr[1]);
    }
    v6 = v15;
    if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v15 = 0;
    v7 = (std::__shared_weak_count *)v13[1].__ptr_;
    if ( v13[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
      std::__shared_weak_count::__release_weak(v7);
    }
    std::exception_ptr::~exception_ptr(&v12);
  }
  else
  {
    v9 = *val;
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v13[0].__ptr_ = *(_OWORD *)&v20[0].__ptr_;
    _mm_storel_ps((double *)&v14, *(__m128 *)&v20[0].__ptr_);
    v15 = 0;
    v16 = 0;
    v18 = 0;
    *(_OWORD *)ptr = 0;
    v19 = 0;
    pplx::task_from_result<unsigned long>(a1, v9, (const pplx::task_options *)v13);
    if ( ptr[1] )
    {
      *(void **)&v18 = ptr[1];
      operator delete(ptr[1]);
    }
    v10 = v15;
    if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v15 = 0;
    v11 = (std::__shared_weak_count *)v13[1].__ptr_;
    if ( v13[1].__ptr_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1].__ptr_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
  }
  return a1;
}


// Address: 0x25c7990 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE29create_exception_checked_taskImEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEj
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        pplx::task<unsigned long> result,
        __int64 mode,
        std::ios_base::openmode a4)
{
  std::__shared_weak_count *v5; // rdi
  const pplx::task<unsigned long> *cntrl; // r15
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rdi
  _DWORD *ptr; // rax
  volatile signed __int64 *v14; // rax
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *p_t1; // rsi
  pplx::task<unsigned long> v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v21; // rbx
  std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *v22; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-90h]
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} t1; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v5 = (std::__shared_weak_count *)*((_QWORD *)result._M_Impl.__ptr_ + 2);
  if ( !v5
    || (cntrl = (const pplx::task<unsigned long> *)result._M_Impl.__cntrl_,
        v9 = (std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *)*((_QWORD *)result._M_Impl.__ptr_ + 1),
        (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11 = v10;
  t1.thisPointer.__ptr_ = v9;
  t1.thisPointer.__cntrl_ = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  v12 = *(_QWORD *)(mode + 32);
  if ( v12 )
  {
    if ( mode == v12 )
    {
      t1.eof_test.__f_ = (std::function<bool (unsigned long)>::__base *)&t1.eof_test;
      (*(void (__fastcall **)(__int64, std::function<bool (unsigned long)> *))(*(_QWORD *)v12 + 24LL))(
        v12,
        &t1.eof_test);
    }
    else
    {
      t1.eof_test.__f_ = (std::function<bool (unsigned long)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    t1.eof_test.__f_ = 0;
  }
  t1.mode = a4;
  ptr = cntrl->_M_Impl.__ptr_;
  if ( !cntrl->_M_Impl.__ptr_ )
  {
    v21 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v21, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( ptr[2] == 3 || ptr[2] == 4 )
  {
    v22 = cntrl->_M_Impl.__ptr_;
    v14 = (volatile signed __int64 *)cntrl->_M_Impl.__cntrl_;
    v23 = (std::__shared_weak_count *)v14;
    if ( v14 )
      _InterlockedAdd64(v14 + 1, 1u);
    p_t1 = &t1;
    v16 = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(pplx::task<unsigned long>,std::function<bool ()(unsigned long)>,unsigned int)::{lambda(pplx::task<unsigned long>)#1}::operator()(
            (const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *)this,
            (pplx::task<unsigned long>)__PAIR128__(&v22, &t1));
    v17 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &t1,
        v16._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
  }
  else
  {
    p_t1 = (struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *)cntrl;
    v16 = pplx::task<unsigned long>::then<pplx::task<unsigned long> Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(pplx::task<unsigned long>,std::function<bool ()(unsigned long)>,unsigned int)::{lambda(pplx::task<unsigned long>)#1}>(
            cntrl,
            &t1);
  }
  if ( &t1.eof_test == (std::function<bool (unsigned long)> *)t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (unsigned long)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 4))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  else if ( t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (unsigned long)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 5))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  v18 = t1.thisPointer.__cntrl_;
  if ( t1.thisPointer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)t1.thisPointer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*v11 + 16))(
      v11,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  return this;
}


// Address: 0x25c7c60 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIhE29create_exception_checked_taskImEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEjENKUlNS6_ImEEE_clESD_
const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<unsigned long>(pplx::task<unsigned long>,std::function<bool ()(unsigned long)>,unsigned int)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (unsigned long)> eof_test;std::ios_base::openmode mode;} *this,
        pplx::task<unsigned long> t1)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *v3; // r15
  __int64 v5; // rdi
  char v6; // al
  __int64 v7; // rsi
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v8; // rbp
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  _QWORD *exception; // rax
  std::exception_ptr v13; // [rsp+0h] [rbp-B8h] BYREF
  pplx::task<unsigned char> v14; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+20h] [rbp-98h] BYREF
  __int64 v16; // [rsp+28h] [rbp-90h]
  char v17; // [rsp+38h] [rbp-80h]
  void *ptr[2]; // [rsp+40h] [rbp-78h]
  __int128 v19; // [rsp+50h] [rbp-68h]
  __int16 v20; // [rsp+60h] [rbp-58h]
  std::exception_ptr v21[2]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int64 v22[6]; // [rsp+88h] [rbp-30h] BYREF

  cntrl = t1._M_Impl.__cntrl_;
  v3 = t1._M_Impl.__ptr_;
  v22[0] = pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)t1._M_Impl.__cntrl_);
  v5 = *((_QWORD *)t1._M_Impl.__ptr_ + 6);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v5 + 48LL))(v5, v22);
  v7 = *(_QWORD *)t1._M_Impl.__ptr_;
  *(_BYTE *)(*(_QWORD *)v3 + 34LL) = v6;
  if ( v6
    && ((*(void (__fastcall **)(pplx::task<unsigned char> *))(*(_QWORD *)v7 + 264LL))(&v14),
        v21[0].__ptr_ = 0,
        v8 = v14._M_Impl.__ptr_,
        std::exception_ptr::~exception_ptr(v21),
        std::exception_ptr::~exception_ptr((std::exception_ptr *)&v14),
        v8) )
  {
    (*(void (__fastcall **)(std::exception_ptr *))(**(_QWORD **)v3 + 264LL))(&v13);
    pplx::get_ambient_scheduler();
    v14 = *(pplx::task<unsigned char> *)&v21[0].__ptr_;
    _mm_storel_ps((double *)&v15, *(__m128 *)&v21[0].__ptr_);
    v16 = 0;
    v17 = 0;
    v19 = 0;
    *(_OWORD *)ptr = 0;
    v20 = 0;
    pplx::task_from_exception<unsigned long,std::exception_ptr>((std::exception_ptr)this, &v13, (__int64 *)&v14);
    if ( ptr[1] )
    {
      *(void **)&v19 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = v16;
    if ( v16 && !_InterlockedSub64((volatile signed __int64 *)(v16 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v16 = 0;
    v10 = v14._M_Impl.__cntrl_;
    if ( v14._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    std::exception_ptr::~exception_ptr(&v13);
  }
  else
  {
    this->thisPointer = *(std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > *)cntrl;
    *(_OWORD *)cntrl = 0;
  }
  return this;
}


// Address: 0x25c8f10 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIhE5bumpcEvEUliE_NS_9allocatorIS7_EEFbiEEclEOi
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<unsigned char>::bumpc(void)::{lambda(int)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<unsigned char>::bumpc(void)::{lambda(int)#1}>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:503:70),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:503:70)>,bool (int)> *this,
        int *__arg)
{
  return *__arg == -1;
}


// Address: 0x25c8fb0 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIhE4getcEvEUliE_NS_9allocatorIS7_EEFbiEEclEOi
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<unsigned char>::getc(void)::{lambda(int)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<unsigned char>::getc(void)::{lambda(int)#1}>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:531:69),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:531:69)>,bool (int)> *this,
        int *__arg)
{
  return *__arg == -1;
}


// Address: 0x25c9050 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIhE5nextcEvEUliE_NS_9allocatorIS7_EEFbiEEclEOi
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<unsigned char>::nextc(void)::{lambda(int)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<unsigned char>::nextc(void)::{lambda(int)#1}>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:559:70),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:559:70)>,bool (int)> *this,
        int *__arg)
{
  return *__arg == -1;
}


// Address: 0x25c9190 | Name: _ZNSt3__110__function6__funcIZN11Concurrency7streams7details23streambuf_state_managerIhE4getnEPhmEUlmE_NS_9allocatorIS8_EEFbmEEclEOm
bool __fastcall std::__function::__func<Concurrency::streams::details::streambuf_state_manager<unsigned char>::getn(unsigned char *,unsigned long)::{lambda(unsigned long)#1},std::allocator<Concurrency::streams::details::streambuf_state_manager<unsigned char>::getn(unsigned char *,unsigned long)::{lambda(unsigned long)#1}>,bool ()(unsigned long)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:591:77),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_astreambuf_h:591:77)>,bool (unsigned long)> *this,
        unsigned __int64 *__arg)
{
  return *__arg == 0;
}


// Address: 0x25c91d0 | Name: _ZN11Concurrency7streams7details23streambuf_state_managerIhE29create_exception_checked_taskIbEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEj
Concurrency::streams::details::streambuf_state_manager<unsigned char> *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<bool>(
        Concurrency::streams::details::streambuf_state_manager<unsigned char> *this,
        pplx::task<bool> result,
        __int64 mode,
        std::ios_base::openmode a4)
{
  std::__shared_weak_count *v5; // rdi
  const pplx::task<bool> *cntrl; // r15
  std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rdi
  _DWORD *ptr; // rax
  volatile signed __int64 *v14; // rax
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *p_t1; // rsi
  pplx::task<bool> v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  _QWORD *exception; // rax
  pplx::invalid_operation *v21; // rbx
  std::shared_ptr<pplx::details::_Task_impl<bool> >::element_type *v22; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-90h]
  struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} t1; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v5 = (std::__shared_weak_count *)*((_QWORD *)result._M_Impl.__ptr_ + 2);
  if ( !v5
    || (cntrl = (const pplx::task<bool> *)result._M_Impl.__cntrl_,
        v9 = (std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> >::element_type *)*((_QWORD *)result._M_Impl.__ptr_ + 1),
        (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11 = v10;
  t1.thisPointer.__ptr_ = v9;
  t1.thisPointer.__cntrl_ = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  v12 = *(_QWORD *)(mode + 32);
  if ( v12 )
  {
    if ( mode == v12 )
    {
      t1.eof_test.__f_ = (std::function<bool (bool)>::__base *)&t1.eof_test;
      (*(void (__fastcall **)(__int64, std::function<bool (bool)> *))(*(_QWORD *)v12 + 24LL))(v12, &t1.eof_test);
    }
    else
    {
      t1.eof_test.__f_ = (std::function<bool (bool)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    t1.eof_test.__f_ = 0;
  }
  t1.mode = a4;
  ptr = cntrl->_M_Impl.__ptr_;
  if ( !cntrl->_M_Impl.__ptr_ )
  {
    v21 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v21, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( ptr[2] == 3 || ptr[2] == 4 )
  {
    v22 = cntrl->_M_Impl.__ptr_;
    v14 = (volatile signed __int64 *)cntrl->_M_Impl.__cntrl_;
    v23 = (std::__shared_weak_count *)v14;
    if ( v14 )
      _InterlockedAdd64(v14 + 1, 1u);
    p_t1 = &t1;
    v16 = Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<bool>(pplx::task<bool>,std::function<bool ()(bool)>,unsigned int)::{lambda(pplx::task<bool>)#1}::operator()(
            (const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *)this,
            (pplx::task<bool>)__PAIR128__(&v22, &t1));
    v17 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &t1,
        v16._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
  }
  else
  {
    p_t1 = (struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *)cntrl;
    v16 = pplx::task<bool>::then<pplx::task<bool> Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<bool>(pplx::task<bool>,std::function<bool ()(bool)>,unsigned int)::{lambda(pplx::task<bool>)#1}>(
            cntrl,
            &t1);
  }
  if ( &t1.eof_test == (std::function<bool (bool)> *)t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (bool)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 4))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  else if ( t1.eof_test.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (bool)>::__base *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))t1.eof_test.__f_->_vptr$__base
     + 5))(
      t1.eof_test.__f_,
      p_t1,
      v16._M_Impl.__cntrl_);
  }
  v18 = t1.thisPointer.__cntrl_;
  if ( t1.thisPointer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)t1.thisPointer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *, std::__shared_weak_count *))(*v11 + 16))(
      v11,
      p_t1,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  return this;
}


// Address: 0x25c9610 | Name: _ZZN11Concurrency7streams7details23streambuf_state_managerIhE29create_exception_checked_taskIbEEN4pplx4taskIT_EES8_NSt3__18functionIFbS7_EEEjENKUlNS6_IbEEE_clESD_
const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *__fastcall Concurrency::streams::details::streambuf_state_manager<unsigned char>::create_exception_checked_task<bool>(pplx::task<bool>,std::function<bool ()(bool)>,unsigned int)::{lambda(pplx::task<bool>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(16))) {std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > thisPointer;std::function<bool (bool)> eof_test;std::ios_base::openmode mode;} *this,
        pplx::task<bool> t1)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<pplx::details::_Task_impl<bool> >::element_type *v3; // r15
  __int64 v5; // rdi
  char v6; // al
  __int64 v7; // rsi
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v8; // rbp
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  _QWORD *exception; // rax
  bool v13; // [rsp+Fh] [rbp-B9h] BYREF
  std::exception_ptr v14; // [rsp+10h] [rbp-B8h] BYREF
  pplx::task<unsigned char> v15; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-98h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h]
  char v18; // [rsp+48h] [rbp-80h]
  void *ptr[2]; // [rsp+50h] [rbp-78h]
  __int128 v20; // [rsp+60h] [rbp-68h]
  __int16 v21; // [rsp+70h] [rbp-58h]
  std::exception_ptr v22[2]; // [rsp+80h] [rbp-48h] BYREF

  cntrl = t1._M_Impl.__cntrl_;
  v3 = t1._M_Impl.__ptr_;
  v13 = pplx::task<bool>::get((const pplx::task<bool> *)t1._M_Impl.__cntrl_);
  v5 = *((_QWORD *)t1._M_Impl.__ptr_ + 6);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, bool *))(*(_QWORD *)v5 + 48LL))(v5, &v13);
  v7 = *(_QWORD *)t1._M_Impl.__ptr_;
  *(_BYTE *)(*(_QWORD *)v3 + 34LL) = v6;
  if ( v6
    && ((*(void (__fastcall **)(pplx::task<unsigned char> *))(*(_QWORD *)v7 + 264LL))(&v15),
        v22[0].__ptr_ = 0,
        v8 = v15._M_Impl.__ptr_,
        std::exception_ptr::~exception_ptr(v22),
        std::exception_ptr::~exception_ptr((std::exception_ptr *)&v15),
        v8) )
  {
    (*(void (__fastcall **)(std::exception_ptr *))(**(_QWORD **)v3 + 264LL))(&v14);
    pplx::get_ambient_scheduler();
    v15 = *(pplx::task<unsigned char> *)&v22[0].__ptr_;
    _mm_storel_ps((double *)&v16, *(__m128 *)&v22[0].__ptr_);
    v17 = 0;
    v18 = 0;
    v20 = 0;
    *(_OWORD *)ptr = 0;
    v21 = 0;
    pplx::task_from_exception<bool,std::exception_ptr>((std::exception_ptr)this, &v14, (__int64 *)&v15);
    if ( ptr[1] )
    {
      *(void **)&v20 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = v17;
    if ( v17 && !_InterlockedSub64((volatile signed __int64 *)(v17 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v17 = 0;
    v10 = v15._M_Impl.__cntrl_;
    if ( v15._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    std::exception_ptr::~exception_ptr(&v14);
  }
  else
  {
    this->thisPointer = *(std::shared_ptr<Concurrency::streams::details::streambuf_state_manager<unsigned char> > *)cntrl;
    *(_OWORD *)cntrl = 0;
  }
  return this;
}


