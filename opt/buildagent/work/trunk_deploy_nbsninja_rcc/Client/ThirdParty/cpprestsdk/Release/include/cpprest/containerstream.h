// Address: 0x258a580 | Name: _ZN11Concurrency7streams16container_bufferINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEC2ES8_j
web::websockets::client::websocket_incoming_message *__fastcall Concurrency::streams::container_buffer<std::string>::container_buffer(
        _QWORD *a1,
        __int128 *a2,
        unsigned int a3,
        _DWORD a4,
        void *a5)
{
  _QWORD *v7; // r15
  volatile signed __int64 *v8; // rbx
  std::__shared_weak_count *v9; // rdi
  __int128 v11; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v7 = operator new(0x48u);
  ptr = (void *)*((_QWORD *)a2 + 2);
  v11 = *a2;
  *a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  Concurrency::streams::details::basic_container_buffer<std::string>::basic_container_buffer(v7, &v11, a3);
  v8 = (volatile signed __int64 *)operator new(0x20u);
  *(_OWORD *)(v8 + 1) = 0;
  *v8 = (volatile signed __int64)&off_29BEB28;
  *((_QWORD *)v8 + 3) = v7;
  v9 = (std::__shared_weak_count *)v7[2];
  if ( v9 )
  {
    if ( *((_QWORD *)v9 + 1) != -1 )
      goto LABEL_7;
    _InterlockedAdd64(v8 + 1, 1u);
    _InterlockedAdd64(v8 + 2, 1u);
    v7[1] = v7;
    v7[2] = v8;
    std::__shared_weak_count::__release_weak(v9);
  }
  else
  {
    _InterlockedAdd64(v8 + 1, 1u);
    _InterlockedAdd64(v8 + 2, 1u);
    v7[1] = v7;
    v7[2] = v8;
  }
  if ( !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
LABEL_7:
  *a1 = &off_29BEB78;
  a1[1] = v7;
  a1[2] = v8;
  _InterlockedAdd64(v8 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
    if ( (v11 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( (v11 & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  *a1 = &Result;
  return &Result;
}


// Address: 0x258a760 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEC2ES9_j
unsigned __int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::basic_container_buffer(
        __int64 a1,
        __int64 a2,
        char a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 result; // rax
  std::logic_error *exception; // r15

  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 32) = (a3 & 8) != 0;
  *(_BYTE *)(a1 + 33) = (a3 & 0x10) != 0;
  *(_WORD *)(a1 + 34) = 0;
  *(_QWORD *)a1 = &off_29BD268;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  if ( (a3 & 8) != 0 )
  {
    result = 0;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 40);
    if ( (v3 & 1) != 0 )
      result = *(_QWORD *)(a1 + 48);
    else
      result = v3 >> 1;
  }
  *(_QWORD *)(a1 + 64) = result;
  if ( (a3 & 0x18) == 0x18 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "this combination of modes on container stream not supported");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  return result;
}


// Address: 0x258a880 | Name: _ZN11Concurrency7streams16container_bufferINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEED0Ev
void __fastcall Concurrency::streams::container_buffer<std::string>::~container_buffer(
        Concurrency::streams::container_buffer<std::string > *this)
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


// Address: 0x258b940 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEED2Ev
void __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::~basic_container_buffer(
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  __int64 v2; // rdi
  std::__shared_weak_count *v3; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rdi
  std::__shared_weak_count *v7[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+18h] [rbp-A0h]
  char v10; // [rsp+28h] [rbp-90h]
  void *ptr[2]; // [rsp+30h] [rbp-88h]
  __int128 v12; // [rsp+40h] [rbp-78h]
  __int16 v13; // [rsp+50h] [rbp-68h]
  __m128 v14; // [rsp+60h] [rbp-58h]
  _BYTE v15[8]; // [rsp+78h] [rbp-40h] BYREF
  std::__shared_weak_count *v16; // [rsp+80h] [rbp-38h]
  pplx::task<void> v17; // [rsp+88h] [rbp-30h] BYREF

  *(_QWORD *)this = &off_29BD268;
  *((_BYTE *)this + 32) = 0;
  pplx::get_ambient_scheduler();
  *(__m128 *)v7 = v14;
  _mm_storel_ps((double *)&v8, v14);
  v9 = 0;
  v10 = 0;
  v12 = 0;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  pplx::task_from_result(&v17, (const pplx::task_options *)v7);
  if ( ptr[1] )
  {
    *(void **)&v12 = ptr[1];
    operator delete(ptr[1]);
  }
  v2 = v9;
  if ( v9 && !_InterlockedSub64((volatile signed __int64 *)(v9 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v9 = 0;
  v3 = v7[1];
  if ( v7[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v7[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  cntrl = v17._M_unitTask._M_Impl.__cntrl_;
  if ( v17._M_unitTask._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17._M_unitTask._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  (*(void (__fastcall **)(_BYTE *, Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 392LL))(
    v15,
    this);
  v5 = v16;
  if ( !v16 || _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 40) & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
  std::__shared_weak_count::__release_weak(v5);
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
LABEL_15:
    operator delete(*((void **)this + 7));
LABEL_16:
  *(_QWORD *)this = &off_29BD478;
  std::exception_ptr::~exception_ptr((std::exception_ptr *)this + 3);
  v6 = (std::__shared_weak_count *)*((_QWORD *)this + 2);
  if ( v6 )
    std::__shared_weak_count::__release_weak(v6);
}


// Address: 0x258bb70 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEED0Ev
void __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::~basic_container_buffer(
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  Concurrency::streams::details::basic_container_buffer<std::string>::~basic_container_buffer(this);
  operator delete(this);
}


// Address: 0x258bbb0 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE8can_seekEv
bool __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::can_seek(
        const Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  return (*(bool (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 80LL))(this);
}


// Address: 0x258bbc0 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE8has_sizeEv
bool __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::has_size(
        const Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  return (*(bool (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 80LL))(this);
}


// Address: 0x258bbe0 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE11buffer_sizeEj
size_t __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::buffer_size(
        const Concurrency::streams::details::basic_container_buffer<std::string > *this,
        std::ios_base::openmode a2)
{
  return 0;
}


// Address: 0x258bbf0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE15set_buffer_sizeEmj
void __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::set_buffer_size(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        size_t a2,
        std::ios_base::openmode a3)
{
  ;
}


// Address: 0x258bc00 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE8in_availEv
size_t __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::in_avail(
        const Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  bool v4; // cf
  size_t result; // rax
  unsigned __int64 v6; // rax

  v1 = *((_QWORD *)this + 8);
  v2 = *((unsigned __int8 *)this + 40);
  if ( (v2 & 1) != 0 )
  {
    v6 = *((_QWORD *)this + 6);
    v4 = v6 < v1;
    result = v6 - v1;
    if ( v4 )
      goto LABEL_6;
  }
  else
  {
    v3 = v2 >> 1;
    v4 = v3 < v1;
    result = v3 - v1;
    if ( v4 )
LABEL_6:
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  }
  return result;
}


// Address: 0x258d500 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE6getposEj
Concurrency::streams::details::basic_container_buffer<std::string >::pos_type __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::getpos(
        const Concurrency::streams::details::basic_container_buffer<std::string > *this,
        std::ios_base::openmode mode)
{
  Concurrency::streams::details::basic_container_buffer<std::string >::pos_type result; // 0:rax.16

  if ( (mode & 8) == 0
    || (LOBYTE(result.__st_.__count) = (*(__int64 (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 16LL))(this),
        result.__off_ = -1,
        LOBYTE(result.__st_.__count)) )
  {
    if ( (mode & 0x10) == 0
      || (LOBYTE(result.__st_.__count) = (*(__int64 (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 24LL))(this),
          result.__off_ = -1,
          LOBYTE(result.__st_.__count)) )
    {
      result.__off_ = *((_QWORD *)this + 8);
    }
  }
  result.__st_ = 0;
  return result;
}


// Address: 0x258d570 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7seekposENS3_4fposI11__mbstate_tEEj
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::seekpos(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::pos_type position,
        std::ios_base::openmode mode)
{
  char v3; // r12
  unsigned __int64 off; // r14
  unsigned __int64 v6; // rbp
  signed __int64 v7; // rbp
  char *v8; // rdi
  unsigned __int64 v9; // rax
  char v10; // al

  v3 = mode;
  off = position.__off_;
  v6 = *((unsigned __int8 *)this + 40);
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)this + 6);
  else
    v7 = v6 >> 1;
  if ( position.__off_ >= 0 )
  {
    if ( (mode & 8) != 0 )
    {
      v10 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              *(_QWORD *)&position.__st_);
      if ( v7 >= (__int64)off )
      {
        if ( v10 )
          goto LABEL_16;
      }
    }
    if ( (v3 & 0x10) != 0
      && (*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *, _QWORD))(*(_QWORD *)this + 24LL))(
           this,
           *(_QWORD *)&position.__st_) )
    {
      v8 = (char *)this + 40;
      v9 = *((unsigned __int8 *)this + 40);
      if ( (v9 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 6) >= off )
        {
LABEL_16:
          *((_QWORD *)this + 8) = off;
          return 0;
        }
      }
      else if ( v9 >> 1 >= off )
      {
        goto LABEL_16;
      }
      std::string::resize(v8, off, 0);
      goto LABEL_16;
    }
  }
  return 0;
}


// Address: 0x258d610 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7seekoffExNS3_8ios_base7seekdirEj
Concurrency::streams::details::basic_container_buffer<std::string >::pos_type __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::seekoff(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::off_type offset,
        std::ios_base::seekdir way,
        std::ios_base::openmode mode)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  Concurrency::streams::details::basic_container_buffer<std::string >::pos_type result; // 0:rax.16

  v4 = *((unsigned __int8 *)this + 40);
  if ( (v4 & 1) == 0 )
  {
    v5 = v4 >> 1;
    if ( way != std::__1::ios_base::seekdir::end )
      goto LABEL_3;
LABEL_7:
    result.__st_ = (__mbstate_t)(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *, _QWORD, unsigned __int64, std::ios_base::openmode))(*(_QWORD *)this + 208LL))(
                                  this,
                                  0,
                                  offset + v5,
                                  mode);
    return result;
  }
  v5 = *((_QWORD *)this + 6);
  if ( way == std::__1::ios_base::seekdir::end )
    goto LABEL_7;
LABEL_3:
  if ( way == std::__1::ios_base::seekdir::cur )
  {
    result.__st_ = (__mbstate_t)(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *, _QWORD, Concurrency::streams::details::basic_container_buffer<std::string >::off_type, std::ios_base::openmode))(*(_QWORD *)this + 208LL))(
                                  this,
                                  0,
                                  offset + *((_QWORD *)this + 8),
                                  mode);
  }
  else if ( way )
  {
    result.__off_ = -1;
    result.__st_ = 0;
  }
  else
  {
    result.__st_ = (__mbstate_t)(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *, _QWORD, Concurrency::streams::details::basic_container_buffer<std::string >::off_type, std::ios_base::openmode))(*(_QWORD *)this + 208LL))(
                                  this,
                                  0,
                                  offset,
                                  mode);
  }
  return result;
}


// Address: 0x258dbd0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7acquireERPcRm
bool __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::acquire(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::_CharType **ptr,
        size_t *count)
{
  size_t v4; // rcx
  bool result; // al
  char *v6; // rbx

  *ptr = 0;
  *count = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 16LL))(this) )
    return 0;
  v4 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
  *count = v4;
  result = 1;
  if ( v4 )
  {
    if ( (*((_BYTE *)this + 40) & 1) != 0 )
      v6 = (char *)*((_QWORD *)this + 7);
    else
      v6 = (char *)this + 41;
    *ptr = &v6[*((_QWORD *)this + 8)];
  }
  return result;
}


// Address: 0x258dc40 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7releaseEPcm
void __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::release(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::_CharType *ptr,
        size_t count)
{
  if ( ptr )
    *((_QWORD *)this + 8) += count;
}


// Address: 0x258dc70 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE5_putcEc
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_putc(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::_CharType ch_0)
{
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned __int64 v7; // r12
  char v8; // cl
  unsigned __int64 v9; // rdx
  char *v10; // rbp
  pplx::task<int> v11; // rax
  __int64 v12; // rdi
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v15[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v16; // [rsp+10h] [rbp-88h] BYREF
  __int64 v17; // [rsp+18h] [rbp-80h]
  char v18; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v20; // [rsp+40h] [rbp-58h]
  __int16 v21; // [rsp+50h] [rbp-48h]
  __m128 v22; // [rsp+60h] [rbp-38h]

  v5 = -1;
  if ( (*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 24LL))(this) )
  {
    v6 = *((_QWORD *)this + 8);
    v7 = v6 + 1;
    v8 = *((_BYTE *)this + 40) & 1;
    if ( v8 )
      v9 = *((_QWORD *)this + 6);
    else
      v9 = (unsigned __int64)*((unsigned __int8 *)this + 40) >> 1;
    if ( v9 < v7 )
    {
      std::string::resize((char *)this + 40, v6 + 1, 0);
      v6 = *((_QWORD *)this + 8);
      v8 = *((_BYTE *)this + 40) & 1;
    }
    if ( v8 )
      v10 = (char *)*((_QWORD *)this + 7);
    else
      v10 = (char *)this + 41;
    v10[v6] = ch_0;
    *((_QWORD *)this + 8) = v7;
    v5 = ch_0;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v15 = v22;
  _mm_storel_ps((double *)&v16, v22);
  v17 = 0;
  v18 = 0;
  v20 = 0;
  *(_OWORD *)ptr = 0;
  v21 = 0;
  v11 = pplx::task_from_result<int>(v5, (const pplx::task_options *)v15);
  if ( ptr[1] )
  {
    *(void **)&v20 = ptr[1];
    operator delete(ptr[1]);
  }
  v12 = v17;
  if ( v17 && !_InterlockedSub64((volatile signed __int64 *)(v17 + 8), 1u) )
    (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(
      v12,
      v5,
      v11._M_Impl.__cntrl_);
  v17 = 0;
  v13 = v15[1];
  if ( v15[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
      v13,
      v5,
      v11._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v13);
  }
  return a1;
}


// Address: 0x258de50 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE5_putnEPKcm
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_putn(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        const Concurrency::streams::details::basic_container_buffer<std::string >::_CharType *ptr,
        size_t count)
{
  char v7; // al
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  unsigned __int64 v10; // r13
  char v11; // cl
  unsigned __int64 v12; // rdx
  char *v13; // rbp
  pplx::task<unsigned long> v14; // rax
  __int64 v15; // rdi
  std::__shared_weak_count *v16; // rbx
  std::__shared_weak_count *v18[2]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+10h] [rbp-98h] BYREF
  __int64 v20; // [rsp+18h] [rbp-90h]
  char v21; // [rsp+28h] [rbp-80h]
  void *v22[2]; // [rsp+30h] [rbp-78h]
  __int128 v23; // [rsp+40h] [rbp-68h]
  __int16 v24; // [rsp+50h] [rbp-58h]
  __m128 v25; // [rsp+60h] [rbp-48h]

  v7 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 24LL))(this);
  v8 = 0;
  if ( count && v7 )
  {
    v9 = *((_QWORD *)this + 8);
    v10 = v9 + count;
    v11 = *((_BYTE *)this + 40) & 1;
    if ( v11 )
      v12 = *((_QWORD *)this + 6);
    else
      v12 = (unsigned __int64)*((unsigned __int8 *)this + 40) >> 1;
    if ( v12 < v10 )
    {
      std::string::resize((char *)this + 40, v9 + count, 0);
      v9 = *((_QWORD *)this + 8);
      v11 = *((_BYTE *)this + 40) & 1;
    }
    if ( v11 )
      v13 = (char *)*((_QWORD *)this + 7);
    else
      v13 = (char *)this + 41;
    memmove(&v13[v9], ptr, count);
    *((_QWORD *)this + 8) = v10;
    v8 = count;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v18 = v25;
  _mm_storel_ps((double *)&v19, v25);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)v22 = 0;
  v24 = 0;
  v14 = pplx::task_from_result<unsigned long>(v8, (const pplx::task_options *)v18);
  if ( v22[1] )
  {
    *(void **)&v23 = v22[1];
    operator delete(v22[1]);
  }
  v15 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64, unsigned __int64, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
      v15,
      v8,
      v14._M_Impl.__cntrl_);
  v20 = 0;
  v16 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
      v16,
      v8,
      v14._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v16);
  }
  return a1;
}


// Address: 0x258e020 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE6_bumpcEv
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_bumpc(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  unsigned int v4; // r15d
  __int64 v5; // rax
  _BOOL8 v6; // rbp
  __int64 v7; // rsi
  bool v8; // cf
  __int64 v9; // rbp
  __int64 v10; // r12
  char *v11; // rdx
  char *v12; // rsi
  size_t v13; // rdx
  pplx::task<int> v14; // rax
  __int64 v15; // rdi
  std::__shared_weak_count *v16; // rbx
  std::__shared_weak_count *v18[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+10h] [rbp-88h] BYREF
  __int64 v20; // [rsp+18h] [rbp-80h]
  char v21; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v23; // [rsp+40h] [rbp-58h]
  __int16 v24; // [rsp+50h] [rbp-48h]
  __m128 v25; // [rsp+60h] [rbp-38h]

  v4 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v5 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
    v6 = v5 != 0;
    v7 = *((_QWORD *)this + 8);
    v8 = __CFADD__(v7, v6);
    v9 = v7 + v6;
    if ( v8 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v10 = v5;
    if ( (*((_BYTE *)this + 40) & 1) != 0 )
      v11 = (char *)*((_QWORD *)this + 7);
    else
      v11 = (char *)this + 41;
    v12 = &v11[v7];
    v13 = &v11[v9] - v12;
    if ( v13 )
      memmove(v18, v12, v13);
    *((_QWORD *)this + 8) = v9;
    if ( v10 )
      v4 = SLOBYTE(v18[0]);
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v18 = v25;
  _mm_storel_ps((double *)&v19, v25);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  v14 = pplx::task_from_result<int>(v4, (const pplx::task_options *)v18);
  if ( ptr[1] )
  {
    *(void **)&v23 = ptr[1];
    operator delete(ptr[1]);
  }
  v15 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
      v15,
      v4,
      v14._M_Impl.__cntrl_);
  v20 = 0;
  v16 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
      v16,
      v4,
      v14._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v16);
  }
  return a1;
}


// Address: 0x258e1e0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7_sbumpcEv
Concurrency::streams::details::basic_container_buffer<std::string >::int_type __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_sbumpc(
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  __int64 v1; // rax
  Concurrency::streams::details::basic_container_buffer<std::string >::int_type v2; // r14d
  __int64 v3; // rax
  _BOOL8 v4; // rbp
  __int64 v5; // rsi
  bool v6; // cf
  __int64 v7; // rbp
  __int64 v8; // r15
  char *v9; // rdx
  char *v10; // rsi
  size_t v11; // rdx
  _BYTE dest[33]; // [rsp+1h] [rbp-21h] BYREF

  dest[0] = HIBYTE(v1);
  v2 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v3 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
    v4 = v3 != 0;
    v5 = *((_QWORD *)this + 8);
    v6 = __CFADD__(v5, v4);
    v7 = v5 + v4;
    if ( v6 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v8 = v3;
    if ( (*((_BYTE *)this + 40) & 1) != 0 )
      v9 = (char *)*((_QWORD *)this + 7);
    else
      v9 = (char *)this + 41;
    v10 = &v9[v5];
    v11 = &v9[v7] - v10;
    if ( v11 )
      memmove(dest, v10, v11);
    *((_QWORD *)this + 8) = v7;
    if ( v8 )
      return dest[0];
  }
  return v2;
}


// Address: 0x258e260 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE5_getcEv
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_getc(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  unsigned int v4; // r15d
  __int64 v5; // rax
  _BOOL8 v6; // rdx
  __int64 v7; // rsi
  bool v8; // cf
  __int64 v9; // rdx
  __int64 v10; // rbp
  char *v11; // rbx
  char *v12; // rsi
  size_t v13; // rdx
  pplx::task<int> v14; // rax
  __int64 v15; // rdi
  std::__shared_weak_count *v16; // rbx
  std::__shared_weak_count *v18[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+10h] [rbp-88h] BYREF
  __int64 v20; // [rsp+18h] [rbp-80h]
  char v21; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v23; // [rsp+40h] [rbp-58h]
  __int16 v24; // [rsp+50h] [rbp-48h]
  __m128 v25; // [rsp+60h] [rbp-38h]

  v4 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v5 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
    v6 = v5 != 0;
    v7 = *((_QWORD *)this + 8);
    v8 = __CFADD__(v7, v6);
    v9 = v7 + v6;
    if ( v8 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v10 = v5;
    if ( (*((_BYTE *)this + 40) & 1) != 0 )
      v11 = (char *)*((_QWORD *)this + 7);
    else
      v11 = (char *)this + 41;
    v12 = &v11[v7];
    v13 = &v11[v9] - v12;
    if ( v13 )
      memmove(v18, v12, v13);
    if ( v10 )
      v4 = SLOBYTE(v18[0]);
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v18 = v25;
  _mm_storel_ps((double *)&v19, v25);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  v14 = pplx::task_from_result<int>(v4, (const pplx::task_options *)v18);
  if ( ptr[1] )
  {
    *(void **)&v23 = ptr[1];
    operator delete(ptr[1]);
  }
  v15 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
      v15,
      v4,
      v14._M_Impl.__cntrl_);
  v20 = 0;
  v16 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
      v16,
      v4,
      v14._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v16);
  }
  return a1;
}


// Address: 0x258e420 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE6_sgetcEv
Concurrency::streams::details::basic_container_buffer<std::string >::int_type __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_sgetc(
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  Concurrency::streams::details::basic_container_buffer<std::string >::int_type v1; // r14d
  __int64 v2; // rax
  _BOOL8 v3; // rdx
  __int64 v4; // rsi
  bool v5; // cf
  __int64 v6; // rdx
  __int64 v7; // rbp
  char *v8; // rbx
  char *v9; // rsi
  size_t v10; // rdx
  _BYTE dest[25]; // [rsp+Fh] [rbp-19h] BYREF

  v1 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v2 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
    v3 = v2 != 0;
    v4 = *((_QWORD *)this + 8);
    v5 = __CFADD__(v4, v3);
    v6 = v4 + v3;
    if ( v5 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v7 = v2;
    if ( (*((_BYTE *)this + 40) & 1) != 0 )
      v8 = (char *)*((_QWORD *)this + 7);
    else
      v8 = (char *)this + 41;
    v9 = &v8[v4];
    v10 = &v8[v6] - v9;
    if ( v10 )
      memmove(dest, v9, v10);
    if ( v7 )
      return dest[0];
  }
  return v1;
}


// Address: 0x258e4a0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE6_nextcEv
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_nextc(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  _BOOL8 v4; // rcx
  bool v5; // cf
  __int64 v6; // rcx
  unsigned int v7; // r15d
  __int64 v8; // rax
  _BOOL8 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbp
  char *v13; // rbx
  char *v14; // rsi
  size_t v15; // rdx
  pplx::task<int> v16; // rax
  __int64 v17; // rdi
  std::__shared_weak_count *v18; // rbx
  std::__shared_weak_count *v20[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v21; // [rsp+10h] [rbp-88h] BYREF
  __int64 v22; // [rsp+18h] [rbp-80h]
  char v23; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v25; // [rsp+40h] [rbp-58h]
  __int16 v26; // [rsp+50h] [rbp-48h]
  __m128 v27; // [rsp+60h] [rbp-38h]

  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v4 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) != 0;
    v5 = __CFADD__(*((_QWORD *)this + 8), v4);
    v6 = *((_QWORD *)this + 8) + v4;
    if ( v5 )
      goto LABEL_22;
    *((_QWORD *)this + 8) = v6;
  }
  v7 = -1;
  if ( !(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
    goto LABEL_13;
  v8 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
  v9 = v8 != 0;
  v10 = *((_QWORD *)this + 8);
  v5 = __CFADD__(v10, v9);
  v11 = v10 + v9;
  if ( v5 )
LABEL_22:
    msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  v12 = v8;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    v13 = (char *)*((_QWORD *)this + 7);
  else
    v13 = (char *)this + 41;
  v14 = &v13[v10];
  v15 = &v13[v11] - v14;
  if ( v15 )
    memmove(v20, v14, v15);
  if ( v12 )
    v7 = SLOBYTE(v20[0]);
LABEL_13:
  pplx::get_ambient_scheduler();
  *(__m128 *)v20 = v27;
  _mm_storel_ps((double *)&v21, v27);
  v22 = 0;
  v23 = 0;
  v25 = 0;
  *(_OWORD *)ptr = 0;
  v26 = 0;
  v16 = pplx::task_from_result<int>(v7, (const pplx::task_options *)v20);
  if ( ptr[1] )
  {
    *(void **)&v25 = ptr[1];
    operator delete(ptr[1]);
  }
  v17 = v22;
  if ( v22 && !_InterlockedSub64((volatile signed __int64 *)(v22 + 8), 1u) )
    (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
      v17,
      v7,
      v16._M_Impl.__cntrl_);
  v22 = 0;
  v18 = v20[1];
  if ( v20[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      v7,
      v16._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  return a1;
}


// Address: 0x258e680 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7_ungetcEv
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_ungetc(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
{
  __int64 v3; // rdx
  pplx::task<int> v5; // rax
  __int64 v6; // rdi
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v8[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v9; // [rsp+10h] [rbp-78h] BYREF
  __int64 v10; // [rsp+18h] [rbp-70h]
  char v11; // [rsp+28h] [rbp-60h]
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int16 v14; // [rsp+50h] [rbp-38h]
  __m128 v15; // [rsp+60h] [rbp-28h]

  (*(void (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *, __int64, __int64, __int64))(*(_QWORD *)this + 216LL))(
    this,
    -1,
    1,
    8);
  if ( v3 == -1 )
  {
    pplx::get_ambient_scheduler();
    *(__m128 *)v8 = v15;
    _mm_storel_ps((double *)&v9, v15);
    v10 = 0;
    v11 = 0;
    v13 = 0;
    *(_OWORD *)ptr = 0;
    v14 = 0;
    v5 = pplx::task_from_result<int>(-1, (const pplx::task_options *)v8);
    if ( ptr[1] )
    {
      *(void **)&v13 = ptr[1];
      operator delete(ptr[1]);
    }
    v6 = v10;
    if ( v10 && !_InterlockedSub64((volatile signed __int64 *)(v10 + 8), 1u) )
      (*(void (__fastcall **)(__int64, __int64, std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(
        v6,
        0xFFFFFFFFLL,
        v5._M_Impl.__cntrl_);
    v10 = 0;
    v7 = v8[1];
    if ( v8[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v8[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, __int64, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
        v7,
        0xFFFFFFFFLL,
        v5._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v7);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 144LL))(
      a1,
      this);
  }
  return a1;
}


// Address: 0x258e810 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE5_getnEPcm
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_getn(
        __int64 a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::_CharType *ptr,
        size_t count)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  size_t v10; // r13
  char *v11; // rdx
  char *v12; // rsi
  size_t v13; // rdx
  pplx::task<unsigned long> v14; // rax
  __int64 v15; // rdi
  std::__shared_weak_count *v16; // rbx
  std::__shared_weak_count *v18[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+10h] [rbp-88h] BYREF
  __int64 v20; // [rsp+18h] [rbp-80h]
  char v21; // [rsp+28h] [rbp-70h]
  void *v22[2]; // [rsp+30h] [rbp-68h]
  __int128 v23; // [rsp+40h] [rbp-58h]
  __int16 v24; // [rsp+50h] [rbp-48h]
  __m128 v25; // [rsp+60h] [rbp-38h]

  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v8 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
    if ( v8 < count )
      count = v8;
    v9 = *((_QWORD *)this + 8);
    v10 = v9 + count;
    if ( __CFADD__(v9, count) )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    if ( (*((_BYTE *)this + 40) & 1) != 0 )
      v11 = (char *)*((_QWORD *)this + 7);
    else
      v11 = (char *)this + 41;
    v12 = &v11[v9];
    v13 = &v11[v10] - v12;
    if ( v13 )
      memmove(ptr, v12, v13);
    *((_QWORD *)this + 8) = v10;
  }
  else
  {
    count = 0;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v18 = v25;
  _mm_storel_ps((double *)&v19, v25);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)v22 = 0;
  v24 = 0;
  v14 = pplx::task_from_result<unsigned long>(count, (const pplx::task_options *)v18);
  if ( v22[1] )
  {
    *(void **)&v23 = v22[1];
    operator delete(v22[1]);
  }
  v15 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64, size_t, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
      v15,
      count,
      v14._M_Impl.__cntrl_);
  v20 = 0;
  v16 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, size_t, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
      v16,
      count,
      v14._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v16);
  }
  return a1;
}


// Address: 0x258e9d0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE6_scopyEPcm
size_t __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_scopy(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        Concurrency::streams::details::basic_container_buffer<std::string >::_CharType *ptr,
        size_t count)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rsi
  size_t v7; // rdx
  char *v8; // rbx
  char *v9; // rsi
  size_t v10; // rdx

  if ( !(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this) )
    return 0;
  v5 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 72LL))(this);
  if ( v5 < count )
    count = v5;
  v6 = *((_QWORD *)this + 8);
  v7 = v6 + count;
  if ( __CFADD__(v6, count) )
    msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    v8 = (char *)*((_QWORD *)this + 7);
  else
    v8 = (char *)this + 41;
  v9 = &v8[v6];
  v10 = &v8[v7] - v9;
  if ( v10 )
    memmove(ptr, v9, v10);
  return count;
}


// Address: 0x258ea40 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE5_syncEv
pplx::task<bool> *__fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_sync(
        pplx::task<bool> *a1,
        Concurrency::streams::details::basic_container_buffer<std::string > *this)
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
  return a1;
}


// Address: 0x258eb90 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE6_allocEm
Concurrency::streams::details::basic_container_buffer<std::string >::_CharType *__fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_alloc(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        size_t count)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r15
  unsigned __int8 v4; // cl
  unsigned __int64 v5; // rdx
  char *v7; // r14

  if ( !(*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::string > *))(*(_QWORD *)this + 24LL))(this) )
    return 0;
  v2 = *((_QWORD *)this + 8);
  v3 = v2 + count;
  v4 = *((_BYTE *)this + 40);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)this + 6);
  else
    v5 = (unsigned __int64)v4 >> 1;
  if ( v5 < v3 )
  {
    std::string::resize((char *)this + 40, v3, 0);
    v2 = *((_QWORD *)this + 8);
    v4 = *((_BYTE *)this + 40);
  }
  if ( (v4 & 1) != 0 )
    v7 = (char *)*((_QWORD *)this + 7);
  else
    v7 = (char *)this + 41;
  return &v7[v2];
}


// Address: 0x258ec00 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEE7_commitEm
void __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::_commit(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        size_t actual)
{
  *((_QWORD *)this + 8) += actual;
}


// Address: 0x25e75a0 | Name: _ZN11Concurrency7streams16container_bufferINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEC2Ej
void __fastcall Concurrency::streams::container_buffer<std::string>::container_buffer(
        Concurrency::streams::container_buffer<std::string > *this,
        std::ios_base::openmode mode)
{
  Concurrency::streams::details::basic_container_buffer<std::string > *v3; // r15
  volatile signed __int64 *v4; // rbx
  std::__shared_weak_count *v5; // rdi

  v3 = (Concurrency::streams::details::basic_container_buffer<std::string > *)operator new(0x48u);
  Concurrency::streams::details::basic_container_buffer<std::string>::basic_container_buffer(v3, mode);
  v4 = (volatile signed __int64 *)operator new(0x20u);
  *(_OWORD *)(v4 + 1) = 0;
  *v4 = (volatile signed __int64)&off_29BEB28;
  *((_QWORD *)v4 + 3) = v3;
  v5 = (std::__shared_weak_count *)*((_QWORD *)v3 + 2);
  if ( v5 )
  {
    if ( *((_QWORD *)v5 + 1) != -1 )
      goto LABEL_7;
    _InterlockedAdd64(v4 + 1, 1u);
    _InterlockedAdd64(v4 + 2, 1u);
    *((_QWORD *)v3 + 1) = v3;
    *((_QWORD *)v3 + 2) = v4;
    std::__shared_weak_count::__release_weak(v5);
  }
  else
  {
    _InterlockedAdd64(v4 + 1, 1u);
    _InterlockedAdd64(v4 + 2, 1u);
    *((_QWORD *)v3 + 1) = v3;
    *((_QWORD *)v3 + 2) = v4;
  }
  if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
LABEL_7:
  this->_vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
  this->m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *)v3;
  this->m_buffer.__cntrl_ = (std::__shared_weak_count *)v4;
  _InterlockedAdd64(v4 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  this->_vptr$basic_streambuf = (int (**)(void))&Result;
}


// Address: 0x25e76d0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEC2Ej
void __fastcall Concurrency::streams::details::basic_container_buffer<std::string>::basic_container_buffer(
        Concurrency::streams::details::basic_container_buffer<std::string > *this,
        std::ios_base::openmode mode)
{
  std::logic_error *exception; // r15

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = (mode & 8) != 0;
  *((_BYTE *)this + 33) = (mode & 0x10) != 0;
  *((_WORD *)this + 17) = 0;
  *(_QWORD *)this = &off_29BD268;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  if ( (mode & 0x18) == 0x18 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "this combination of modes on container stream not supported");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
}


// Address: 0x267f730 | Name: _ZN11Concurrency7streams16container_bufferINSt3__16vectorIhNS2_9allocatorIhEEEEEC2Ej
void __fastcall Concurrency::streams::container_buffer<std::vector<unsigned char>>::container_buffer(
        Concurrency::streams::container_buffer<std::vector<unsigned char> > *this,
        std::ios_base::openmode mode)
{
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *v3; // r15
  volatile signed __int64 *v4; // rbx
  std::__shared_weak_count *v5; // rdi

  v3 = (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *)operator new(0x48u);
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::basic_container_buffer(v3, mode);
  v4 = (volatile signed __int64 *)operator new(0x20u);
  *(_OWORD *)(v4 + 1) = 0;
  *v4 = (volatile signed __int64)&off_29C5BD8;
  *((_QWORD *)v4 + 3) = v3;
  v5 = (std::__shared_weak_count *)*((_QWORD *)v3 + 2);
  if ( v5 )
  {
    if ( *((_QWORD *)v5 + 1) != -1 )
      goto LABEL_7;
    _InterlockedAdd64(v4 + 1, 1u);
    _InterlockedAdd64(v4 + 2, 1u);
    *((_QWORD *)v3 + 1) = v3;
    *((_QWORD *)v3 + 2) = v4;
    std::__shared_weak_count::__release_weak(v5);
  }
  else
  {
    _InterlockedAdd64(v4 + 1, 1u);
    _InterlockedAdd64(v4 + 2, 1u);
    *((_QWORD *)v3 + 1) = v3;
    *((_QWORD *)v3 + 2) = v4;
  }
  if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
LABEL_7:
  this->_vptr$basic_streambuf = (int (**)(void))&buffer;
  this->m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)v3;
  this->m_buffer.__cntrl_ = (std::__shared_weak_count *)v4;
  _InterlockedAdd64(v4 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  this->_vptr$basic_streambuf = (int (**)(void))&off_29C58D8;
}


// Address: 0x2680770 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEEC2Ej
void __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::basic_container_buffer(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        std::ios_base::openmode mode)
{
  std::logic_error *exception; // r15

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = (mode & 8) != 0;
  *((_BYTE *)this + 33) = (mode & 0x10) != 0;
  *((_WORD *)this + 17) = 0;
  *(_QWORD *)this = &off_29C5A18;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  if ( (mode & 0x18) == 0x18 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "this combination of modes on container stream not supported");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
}


// Address: 0x2680850 | Name: _ZN11Concurrency7streams16container_bufferINSt3__16vectorIhNS2_9allocatorIhEEEEED0Ev
void __fastcall Concurrency::streams::container_buffer<std::vector<unsigned char>>::~container_buffer(
        Concurrency::streams::container_buffer<std::vector<unsigned char> > *this)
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


// Address: 0x26808a0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEED2Ev
void __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::~basic_container_buffer(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  __int64 v2; // rdi
  std::__shared_weak_count *v3; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v5; // rbx
  void *v6; // rdi
  std::__shared_weak_count *v7; // rdi
  std::__shared_weak_count *v8[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+18h] [rbp-A0h]
  char v11; // [rsp+28h] [rbp-90h]
  void *ptr[2]; // [rsp+30h] [rbp-88h]
  __int128 v13; // [rsp+40h] [rbp-78h]
  __int16 v14; // [rsp+50h] [rbp-68h]
  __m128 v15; // [rsp+60h] [rbp-58h]
  _BYTE v16[8]; // [rsp+78h] [rbp-40h] BYREF
  std::__shared_weak_count *v17; // [rsp+80h] [rbp-38h]
  pplx::task<void> v18; // [rsp+88h] [rbp-30h] BYREF

  *(_QWORD *)this = &off_29C5A18;
  *((_BYTE *)this + 32) = 0;
  pplx::get_ambient_scheduler();
  *(__m128 *)v8 = v15;
  _mm_storel_ps((double *)&v9, v15);
  v10 = 0;
  v11 = 0;
  v13 = 0;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  pplx::task_from_result(&v18, (const pplx::task_options *)v8);
  if ( ptr[1] )
  {
    *(void **)&v13 = ptr[1];
    operator delete(ptr[1]);
  }
  v2 = v10;
  if ( v10 && !_InterlockedSub64((volatile signed __int64 *)(v10 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v10 = 0;
  v3 = v8[1];
  if ( v8[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v8[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  cntrl = v18._M_unitTask._M_Impl.__cntrl_;
  if ( v18._M_unitTask._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18._M_unitTask._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  (*(void (__fastcall **)(_BYTE *, Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 392LL))(
    v16,
    this);
  v5 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = v6;
    operator delete(v6);
  }
  *(_QWORD *)this = &off_29C0308;
  std::exception_ptr::~exception_ptr((std::exception_ptr *)this + 3);
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 2);
  if ( v7 )
    std::__shared_weak_count::__release_weak(v7);
}


// Address: 0x2680ac0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEED0Ev
void __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::~basic_container_buffer(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::~basic_container_buffer(this);
  operator delete(this);
}


// Address: 0x2680ae0 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE8can_seekEv
bool __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::can_seek(
        const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  return (*(bool (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 80LL))(this);
}


// Address: 0x2680af0 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE8has_sizeEv
bool __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::has_size(
        const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  return (*(bool (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 80LL))(this);
}


// Address: 0x2680b00 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE11buffer_sizeEj
size_t __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::buffer_size(
        const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        std::ios_base::openmode a2)
{
  return 0;
}


// Address: 0x2680b10 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE15set_buffer_sizeEmj
void __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::set_buffer_size(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        size_t a2,
        std::ios_base::openmode a3)
{
  ;
}


// Address: 0x2680b20 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE8in_availEv
size_t __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::in_avail(
        const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  unsigned __int64 v1; // rax
  bool v2; // cf
  size_t result; // rax

  v1 = *((_QWORD *)this + 6) - *((_QWORD *)this + 5);
  v2 = v1 < *((_QWORD *)this + 8);
  result = v1 - *((_QWORD *)this + 8);
  if ( v2 )
    msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  return result;
}


// Address: 0x2680b40 | Name: _ZNK11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE6getposEj
Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::pos_type __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::getpos(
        const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        std::ios_base::openmode mode)
{
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::pos_type result; // 0:rax.16

  if ( (mode & 8) == 0
    || (LOBYTE(result.__st_.__count) = (*(__int64 (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 16LL))(this),
        result.__off_ = -1,
        LOBYTE(result.__st_.__count)) )
  {
    if ( (mode & 0x10) == 0
      || (LOBYTE(result.__st_.__count) = (*(__int64 (__fastcall **)(const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 24LL))(this),
          result.__off_ = -1,
          LOBYTE(result.__st_.__count)) )
    {
      result.__off_ = *((_QWORD *)this + 8);
    }
  }
  result.__st_ = 0;
  return result;
}


// Address: 0x2680ba0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7seekposENS3_4fposI11__mbstate_tEEj
__int64 __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::seekpos(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::pos_type position,
        std::ios_base::openmode mode)
{
  char v3; // bp
  std::streamoff off; // r14
  unsigned __int64 v5; // rax
  std::streamoff v6; // r12
  char v7; // al

  if ( position.__off_ >= 0 )
  {
    v3 = mode;
    off = position.__off_;
    if ( (mode & 8) != 0 )
    {
      v6 = *((_QWORD *)this + 6) - *((_QWORD *)this + 5);
      v7 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *, _QWORD))(*(_QWORD *)this + 16LL))(
             this,
             *(_QWORD *)&position.__st_);
      if ( v6 >= off )
      {
        if ( v7 )
        {
LABEL_9:
          *((_QWORD *)this + 8) = off;
          return 0;
        }
      }
    }
    if ( (v3 & 0x10) != 0
      && (*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *, _QWORD))(*(_QWORD *)this + 24LL))(
           this,
           *(_QWORD *)&position.__st_) )
    {
      v5 = *((_QWORD *)this + 6) - *((_QWORD *)this + 5);
      if ( v5 < off )
        std::vector<unsigned char>::__append(
          (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *)((char *)this + 40),
          off - v5);
      goto LABEL_9;
    }
  }
  return 0;
}


// Address: 0x2680c30 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7seekoffExNS3_8ios_base7seekdirEj
Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::pos_type __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::seekoff(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::off_type offset,
        std::ios_base::seekdir way,
        std::ios_base::openmode mode)
{
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::off_type v4; // rax
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::pos_type result; // 0:rax.16

  v4 = offset;
  if ( way == std::__1::ios_base::seekdir::end )
  {
    v4 = *((_QWORD *)this + 6) + offset - *((_QWORD *)this + 5);
  }
  else if ( way == std::__1::ios_base::seekdir::cur )
  {
    v4 = *((_QWORD *)this + 8) + offset;
  }
  else if ( way )
  {
    result.__off_ = -1;
    result.__st_ = 0;
    return result;
  }
  result.__st_ = (__mbstate_t)(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *, _QWORD, Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::off_type, std::ios_base::openmode))(*(_QWORD *)this + 208LL))(
                                this,
                                0,
                                v4,
                                mode);
  return result;
}


// Address: 0x2680c70 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7acquireERPhRm
bool __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::acquire(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType **ptr,
        size_t *count)
{
  size_t v4; // rcx
  bool result; // al

  *ptr = 0;
  *count = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 16LL))(this) )
    return 0;
  v4 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
  *count = v4;
  result = 1;
  if ( v4 )
    *ptr = (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *)(*((_QWORD *)this + 8) + *((_QWORD *)this + 5));
  return result;
}


// Address: 0x2680cd0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7releaseEPhm
void __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::release(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *ptr,
        size_t count)
{
  if ( ptr )
    *((_QWORD *)this + 8) += count;
}


// Address: 0x2680ce0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE5_putcEh
pplx::task<int> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_putc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType ch_0)
{
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rdi
  std::__shared_weak_count *v11; // rbx
  std::__shared_weak_count *v13[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v14; // [rsp+10h] [rbp-88h] BYREF
  __int64 v15; // [rsp+18h] [rbp-80h]
  char v16; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v18; // [rsp+40h] [rbp-58h]
  __int16 v19; // [rsp+50h] [rbp-48h]
  __m128 v20; // [rsp+60h] [rbp-38h]

  v5 = -1;
  if ( (*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 24LL))(this) )
  {
    v6 = *((_QWORD *)this + 8);
    v7 = v6 + 1;
    v8 = *((_QWORD *)this + 5);
    v9 = *((_QWORD *)this + 6) - v8;
    if ( v6 + 1 > v9 )
    {
      std::vector<unsigned char>::__append(
        (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *)((char *)this + 40),
        v6 + 1 - v9);
      v8 = *((_QWORD *)this + 5);
      v6 = *((_QWORD *)this + 8);
    }
    *(_BYTE *)(v8 + v6) = ch_0;
    *((_QWORD *)this + 8) = v7;
    v5 = ch_0;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v13 = v20;
  _mm_storel_ps((double *)&v14, v20);
  v15 = 0;
  v16 = 0;
  v18 = 0;
  *(_OWORD *)ptr = 0;
  v19 = 0;
  pplx::task_from_result<int>(a1, v5, (const pplx::task_options *)v13);
  if ( ptr[1] )
  {
    *(void **)&v18 = ptr[1];
    operator delete(ptr[1]);
  }
  v10 = v15;
  if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v15 = 0;
  v11 = v13[1];
  if ( v13[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
  }
  return a1;
}


// Address: 0x2680e80 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE5_putnEPKhm
pplx::task<unsigned long> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_putn(
        pplx::task<unsigned long> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        const Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *ptr,
        size_t count)
{
  char v7; // al
  unsigned __int64 v8; // r13
  __int64 v9; // rdi
  size_t v10; // r13
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v16[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v17; // [rsp+10h] [rbp-88h] BYREF
  __int64 v18; // [rsp+18h] [rbp-80h]
  char v19; // [rsp+28h] [rbp-70h]
  void *v20[2]; // [rsp+30h] [rbp-68h]
  __int128 v21; // [rsp+40h] [rbp-58h]
  __int16 v22; // [rsp+50h] [rbp-48h]
  __m128 v23; // [rsp+60h] [rbp-38h]

  v7 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 24LL))(this);
  v8 = 0;
  if ( count && v7 )
  {
    v9 = *((_QWORD *)this + 8);
    v10 = v9 + count;
    v11 = *((_QWORD *)this + 5);
    v12 = *((_QWORD *)this + 6) - v11;
    if ( v9 + count > v12 )
    {
      std::vector<unsigned char>::__append(
        (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *)((char *)this + 40),
        v9 + count - v12);
      v11 = *((_QWORD *)this + 5);
      v9 = *((_QWORD *)this + 8);
    }
    memmove((void *)(v11 + v9), ptr, count);
    *((_QWORD *)this + 8) = v10;
    v8 = count;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v16 = v23;
  _mm_storel_ps((double *)&v17, v23);
  v18 = 0;
  v19 = 0;
  v21 = 0;
  *(_OWORD *)v20 = 0;
  v22 = 0;
  pplx::task_from_result<unsigned long>(a1, v8, (const pplx::task_options *)v16);
  if ( v20[1] )
  {
    *(void **)&v21 = v20[1];
    operator delete(v20[1]);
  }
  v13 = v18;
  if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  v18 = 0;
  v14 = v16[1];
  if ( v16[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  return a1;
}


// Address: 0x2681030 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE6_bumpcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_bumpc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  int v4; // r15d
  __int64 v5; // rax
  _BOOL8 v6; // rbp
  __int64 v7; // rsi
  bool v8; // cf
  __int64 v9; // rbp
  __int64 v10; // r12
  __int64 v11; // rdx
  const void *v12; // rsi
  size_t v13; // rdx
  __int64 v14; // rdi
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v17[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v18; // [rsp+10h] [rbp-88h] BYREF
  __int64 v19; // [rsp+18h] [rbp-80h]
  char v20; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v22; // [rsp+40h] [rbp-58h]
  __int16 v23; // [rsp+50h] [rbp-48h]
  __m128 v24; // [rsp+60h] [rbp-38h]

  v4 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v5 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
    v6 = v5 != 0;
    v7 = *((_QWORD *)this + 8);
    v8 = __CFADD__(v7, v6);
    v9 = v7 + v6;
    if ( v8 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v10 = v5;
    v11 = *((_QWORD *)this + 5);
    v12 = (const void *)(v11 + v7);
    v13 = v9 + v11 - (_QWORD)v12;
    if ( v13 )
      memcpy(v17, v12, v13);
    *((_QWORD *)this + 8) = v9;
    if ( v10 )
      v4 = LOBYTE(v17[0]);
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v17 = v24;
  _mm_storel_ps((double *)&v18, v24);
  v19 = 0;
  v20 = 0;
  v22 = 0;
  *(_OWORD *)ptr = 0;
  v23 = 0;
  pplx::task_from_result<int>(a1, v4, (const pplx::task_options *)v17);
  if ( ptr[1] )
  {
    *(void **)&v22 = ptr[1];
    operator delete(ptr[1]);
  }
  v14 = v19;
  if ( v19 && !_InterlockedSub64((volatile signed __int64 *)(v19 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v19 = 0;
  v15 = v17[1];
  if ( v17[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak(v15);
  }
  return a1;
}


// Address: 0x26811e0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7_sbumpcEv
Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::int_type __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_sbumpc(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  __int64 v1; // rax
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::int_type v2; // r14d
  __int64 v3; // rax
  _BOOL8 v4; // rbp
  __int64 v5; // rsi
  bool v6; // cf
  __int64 v7; // rbp
  __int64 v8; // r15
  __int64 v9; // rdx
  const void *v10; // rsi
  size_t v11; // rdx
  _BYTE dest[33]; // [rsp+1h] [rbp-21h] BYREF

  dest[0] = HIBYTE(v1);
  v2 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v3 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
    v4 = v3 != 0;
    v5 = *((_QWORD *)this + 8);
    v6 = __CFADD__(v5, v4);
    v7 = v5 + v4;
    if ( v6 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v8 = v3;
    v9 = *((_QWORD *)this + 5);
    v10 = (const void *)(v9 + v5);
    v11 = v7 + v9 - (_QWORD)v10;
    if ( v11 )
      memcpy(dest, v10, v11);
    *((_QWORD *)this + 8) = v7;
    if ( v8 )
      return dest[0];
  }
  return v2;
}


// Address: 0x2681260 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE5_getcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_getc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  int v4; // r15d
  __int64 v5; // rax
  _BOOL8 v6; // rdx
  __int64 v7; // rsi
  bool v8; // cf
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  const void *v12; // rsi
  size_t v13; // rdx
  __int64 v14; // rdi
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v17[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v18; // [rsp+10h] [rbp-88h] BYREF
  __int64 v19; // [rsp+18h] [rbp-80h]
  char v20; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v22; // [rsp+40h] [rbp-58h]
  __int16 v23; // [rsp+50h] [rbp-48h]
  __m128 v24; // [rsp+60h] [rbp-38h]

  v4 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v5 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
    v6 = v5 != 0;
    v7 = *((_QWORD *)this + 8);
    v8 = __CFADD__(v7, v6);
    v9 = v7 + v6;
    if ( v8 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v10 = v5;
    v11 = *((_QWORD *)this + 5);
    v12 = (const void *)(v11 + v7);
    v13 = v11 + v9 - (_QWORD)v12;
    if ( v13 )
      memcpy(v17, v12, v13);
    if ( v10 )
      v4 = LOBYTE(v17[0]);
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v17 = v24;
  _mm_storel_ps((double *)&v18, v24);
  v19 = 0;
  v20 = 0;
  v22 = 0;
  *(_OWORD *)ptr = 0;
  v23 = 0;
  pplx::task_from_result<int>(a1, v4, (const pplx::task_options *)v17);
  if ( ptr[1] )
  {
    *(void **)&v22 = ptr[1];
    operator delete(ptr[1]);
  }
  v14 = v19;
  if ( v19 && !_InterlockedSub64((volatile signed __int64 *)(v19 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v19 = 0;
  v15 = v17[1];
  if ( v17[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak(v15);
  }
  return a1;
}


// Address: 0x2681410 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE6_sgetcEv
Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::int_type __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_sgetc(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::int_type v1; // r14d
  __int64 v2; // rax
  _BOOL8 v3; // rdx
  __int64 v4; // rsi
  bool v5; // cf
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  const void *v9; // rsi
  size_t v10; // rdx
  _BYTE dest[25]; // [rsp+Fh] [rbp-19h] BYREF

  v1 = -1;
  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v2 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
    v3 = v2 != 0;
    v4 = *((_QWORD *)this + 8);
    v5 = __CFADD__(v4, v3);
    v6 = v4 + v3;
    if ( v5 )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v7 = v2;
    v8 = *((_QWORD *)this + 5);
    v9 = (const void *)(v8 + v4);
    v10 = v8 + v6 - (_QWORD)v9;
    if ( v10 )
      memcpy(dest, v9, v10);
    if ( v7 )
      return dest[0];
  }
  return v1;
}


// Address: 0x2681480 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE6_nextcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_nextc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  _BOOL8 v4; // rcx
  bool v5; // cf
  __int64 v6; // rcx
  int v7; // r15d
  __int64 v8; // rax
  _BOOL8 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rax
  const void *v14; // rsi
  size_t v15; // rdx
  __int64 v16; // rdi
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v19[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v20; // [rsp+10h] [rbp-88h] BYREF
  __int64 v21; // [rsp+18h] [rbp-80h]
  char v22; // [rsp+28h] [rbp-70h]
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int128 v24; // [rsp+40h] [rbp-58h]
  __int16 v25; // [rsp+50h] [rbp-48h]
  __m128 v26; // [rsp+60h] [rbp-38h]

  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v4 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) != 0;
    v5 = __CFADD__(*((_QWORD *)this + 8), v4);
    v6 = *((_QWORD *)this + 8) + v4;
    if ( v5 )
      goto LABEL_19;
    *((_QWORD *)this + 8) = v6;
  }
  v7 = -1;
  if ( !(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
    goto LABEL_10;
  v8 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
  v9 = v8 != 0;
  v10 = *((_QWORD *)this + 8);
  v5 = __CFADD__(v10, v9);
  v11 = v10 + v9;
  if ( v5 )
LABEL_19:
    msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  v12 = v8;
  v13 = *((_QWORD *)this + 5);
  v14 = (const void *)(v13 + v10);
  v15 = v13 + v11 - (_QWORD)v14;
  if ( v15 )
    memcpy(v19, v14, v15);
  if ( v12 )
    v7 = LOBYTE(v19[0]);
LABEL_10:
  pplx::get_ambient_scheduler();
  *(__m128 *)v19 = v26;
  _mm_storel_ps((double *)&v20, v26);
  v21 = 0;
  v22 = 0;
  v24 = 0;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  pplx::task_from_result<int>(a1, v7, (const pplx::task_options *)v19);
  if ( ptr[1] )
  {
    *(void **)&v24 = ptr[1];
    operator delete(ptr[1]);
  }
  v16 = v21;
  if ( v21 && !_InterlockedSub64((volatile signed __int64 *)(v21 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  v21 = 0;
  v17 = v19[1];
  if ( v19[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
    std::__shared_weak_count::__release_weak(v17);
  }
  return a1;
}


// Address: 0x2681660 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7_ungetcEv
pplx::task<int> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_ungetc(
        pplx::task<int> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
{
  __int64 v3; // rdx
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v8; // [rsp+10h] [rbp-78h] BYREF
  __int64 v9; // [rsp+18h] [rbp-70h]
  char v10; // [rsp+28h] [rbp-60h]
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  __int128 v12; // [rsp+40h] [rbp-48h]
  __int16 v13; // [rsp+50h] [rbp-38h]
  __m128 v14; // [rsp+60h] [rbp-28h]

  (*(void (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *, __int64, __int64, __int64))(*(_QWORD *)this + 216LL))(
    this,
    -1,
    1,
    8);
  if ( v3 == -1 )
  {
    pplx::get_ambient_scheduler();
    *(__m128 *)v7 = v14;
    _mm_storel_ps((double *)&v8, v14);
    v9 = 0;
    v10 = 0;
    v12 = 0;
    *(_OWORD *)ptr = 0;
    v13 = 0;
    pplx::task_from_result<int>(a1, -1, (const pplx::task_options *)v7);
    if ( ptr[1] )
    {
      *(void **)&v12 = ptr[1];
      operator delete(ptr[1]);
    }
    v5 = v9;
    if ( v9 && !_InterlockedSub64((volatile signed __int64 *)(v9 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v9 = 0;
    v6 = v7[1];
    if ( v7[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v7[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
      std::__shared_weak_count::__release_weak(v6);
    }
  }
  else
  {
    (*(void (__fastcall **)(pplx::task<int> *, Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 144LL))(
      a1,
      this);
  }
  return a1;
}


// Address: 0x26817f0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE5_getnEPhm
pplx::task<unsigned long> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_getn(
        pplx::task<unsigned long> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *ptr,
        size_t count)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  size_t v10; // r13
  __int64 v11; // rdx
  const void *v12; // rsi
  size_t v13; // rdx
  __int64 v14; // rdi
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v17[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v18; // [rsp+10h] [rbp-88h] BYREF
  __int64 v19; // [rsp+18h] [rbp-80h]
  char v20; // [rsp+28h] [rbp-70h]
  void *v21[2]; // [rsp+30h] [rbp-68h]
  __int128 v22; // [rsp+40h] [rbp-58h]
  __int16 v23; // [rsp+50h] [rbp-48h]
  __m128 v24; // [rsp+60h] [rbp-38h]

  if ( (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
  {
    v8 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
    if ( v8 < count )
      count = v8;
    v9 = *((_QWORD *)this + 8);
    v10 = v9 + count;
    if ( __CFADD__(v9, count) )
      msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
    v11 = *((_QWORD *)this + 5);
    v12 = (const void *)(v11 + v9);
    v13 = v10 + v11 - (_QWORD)v12;
    if ( v13 )
      memmove(ptr, v12, v13);
    *((_QWORD *)this + 8) = v10;
  }
  else
  {
    count = 0;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v17 = v24;
  _mm_storel_ps((double *)&v18, v24);
  v19 = 0;
  v20 = 0;
  v22 = 0;
  *(_OWORD *)v21 = 0;
  v23 = 0;
  pplx::task_from_result<unsigned long>(a1, count, (const pplx::task_options *)v17);
  if ( v21[1] )
  {
    *(void **)&v22 = v21[1];
    operator delete(v21[1]);
  }
  v14 = v19;
  if ( v19 && !_InterlockedSub64((volatile signed __int64 *)(v19 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v19 = 0;
  v15 = v17[1];
  if ( v17[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak(v15);
  }
  return a1;
}


// Address: 0x26819a0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE6_scopyEPhm
size_t __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_scopy(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *ptr,
        size_t count)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rsi
  size_t v7; // rdx
  __int64 v8; // rax
  const void *v9; // rsi
  size_t v10; // rdx

  if ( !(*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this) )
    return 0;
  v5 = (*(__int64 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 72LL))(this);
  if ( v5 < count )
    count = v5;
  v6 = *((_QWORD *)this + 8);
  v7 = v6 + count;
  if ( __CFADD__(v6, count) )
    msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  v8 = *((_QWORD *)this + 5);
  v9 = (const void *)(v8 + v6);
  v10 = v8 + v7 - (_QWORD)v9;
  if ( v10 )
    memmove(ptr, v9, v10);
  return count;
}


// Address: 0x2681a00 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE5_syncEv
pplx::task<bool> *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_sync(
        pplx::task<bool> *a1,
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this)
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
  return a1;
}


// Address: 0x2681b50 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE6_allocEm
Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *__fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_alloc(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        size_t count)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // rdx

  if ( !(*(unsigned __int8 (__fastcall **)(Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *))(*(_QWORD *)this + 24LL))(this) )
    return 0;
  v2 = *((_QWORD *)this + 8);
  v3 = *((_QWORD *)this + 5);
  v4 = *((_QWORD *)this + 6) - v3;
  if ( v2 + count > v4 )
  {
    std::vector<unsigned char>::__append(
      (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *)((char *)this + 40),
      v2 + count - v4);
    v3 = *((_QWORD *)this + 5);
    v2 = *((_QWORD *)this + 8);
  }
  return (Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> >::_CharType *)(v2 + v3);
}


// Address: 0x2681ba0 | Name: _ZN11Concurrency7streams7details22basic_container_bufferINSt3__16vectorIhNS3_9allocatorIhEEEEE7_commitEm
void __fastcall Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char>>::_commit(
        Concurrency::streams::details::basic_container_buffer<std::vector<unsigned char> > *this,
        size_t actual)
{
  *((_QWORD *)this + 8) += actual;
}


// Address: 0x26cb460 | Name: _ZN11Concurrency7streams10bytestream12open_istreamINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS0_13basic_istreamIhEET_
Concurrency::streams::basic_istream<unsigned char> *__fastcall Concurrency::streams::bytestream::open_istream<std::string>(
        Concurrency::streams::basic_istream<unsigned char> *this,
        __int64 a2,
        __int64 a3,
        int a4,
        void *a5)
{
  __int64 v5; // rax
  volatile signed __int64 *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v8; // rbx
  Concurrency::streams::streambuf<unsigned char>_0 *v10; // [rsp+8h] [rbp-60h] BYREF
  __int64 v11; // [rsp+10h] [rbp-58h]
  std::__shared_weak_count *v12; // [rsp+18h] [rbp-50h]
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  __int64 (__fastcall **v15)(); // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  std::__shared_weak_count *v17; // [rsp+48h] [rbp-20h]

  ptr = *(void **)(a2 + 16);
  v13 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  Concurrency::streams::container_buffer<std::string>::container_buffer(&v15, &v13, 8u, a4, a5);
  v10 = &buffer;
  v5 = v16;
  v6 = (volatile signed __int64 *)v17;
  if ( v17 )
  {
    _InterlockedAdd64((volatile signed __int64 *)v17 + 1, 1u);
    v11 = v5;
    v12 = (std::__shared_weak_count *)v6;
    _InterlockedAdd64(v6 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
    }
  }
  else
  {
    v11 = v16;
    v12 = 0;
  }
  Concurrency::streams::basic_istream<unsigned char>::basic_istream(this, (__int64)&v10);
  v10 = &buffer;
  v7 = v12;
  if ( v12 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  v15 = &off_29BEB78;
  v8 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    std::__shared_weak_count::__release_weak(v8);
    if ( (v13 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
  if ( (v13 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


