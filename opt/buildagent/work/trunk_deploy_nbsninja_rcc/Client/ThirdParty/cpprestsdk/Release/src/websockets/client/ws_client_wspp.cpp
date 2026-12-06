// Address: 0x25ec060 | Name: _ZN3web10websockets6client7details26websocket_client_task_implC2ENS1_23websocket_client_configE
void __fastcall web::websockets::client::details::websocket_client_task_impl::websocket_client_task_impl(
        __int64 a1,
        web::websockets::client::websocket_client_config *a2)
{
  __int128 v2; // [rsp+0h] [rbp-38h]

  *(_QWORD *)a1 = off_29C1F90;
  *(_OWORD *)(a1 + 129) = 0;
  *(_OWORD *)(a1 + 120) = 0;
  *(_OWORD *)(a1 + 104) = 0;
  *(_OWORD *)(a1 + 88) = 0;
  *(_OWORD *)(a1 + 72) = 0;
  *(_OWORD *)(a1 + 56) = 0;
  *(_OWORD *)(a1 + 40) = 0;
  *(_OWORD *)(a1 + 24) = 0;
  *(_OWORD *)(a1 + 8) = 0;
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::make_shared<web::websockets::client::websocket_client_config>(a2);
  *(_OWORD *)(a1 + 152) = v2;
  web::websockets::client::details::websocket_client_task_impl::set_handler((web::websockets::client::details::websocket_client_task_impl *)a1);
}


// Address: 0x25ec1e0 | Name: _ZN3web10websockets6client25websocket_callback_clientC2Ev
void __fastcall web::websockets::client::websocket_callback_client::websocket_callback_client(
        web::websockets::client::websocket_callback_client *this)
{
  web::websockets::client::websocket_callback_client v1; // [rsp+0h] [rbp-178h]
  _BYTE v2[176]; // [rsp+18h] [rbp-160h] BYREF
  int v3; // [rsp+C8h] [rbp-B0h]
  __int128 v4; // [rsp+D0h] [rbp-A8h]
  __int128 v5; // [rsp+E0h] [rbp-98h]
  __int128 v6; // [rsp+F0h] [rbp-88h]
  __int128 v7; // [rsp+100h] [rbp-78h]
  __int128 v8; // [rsp+110h] [rbp-68h]
  __int128 v9; // [rsp+120h] [rbp-58h]
  __int128 *v10; // [rsp+130h] [rbp-48h]
  __int128 v11; // [rsp+138h] [rbp-40h] BYREF
  char v12; // [rsp+148h] [rbp-30h]
  __int128 v13; // [rsp+150h] [rbp-28h]
  __int64 v14; // [rsp+160h] [rbp-18h]

  web::uri::uri((web::uri *)v2, (const utility::char_t *)&uri_string);
  v3 = 0;
  v11 = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v10 = &v11;
  v12 = 1;
  v13 = 0;
  v14 = 0;
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::make_shared<web::websockets::client::websocket_client_config>((web::websockets::client::websocket_client_config *)v2);
  *this = v1;
  web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::websocket_client_config *)v2);
}


// Address: 0x25ec2c0 | Name: _ZN3web10websockets6client25websocket_callback_clientC2ENS1_23websocket_client_configE
std::shared_ptr<web::websockets::client::details::wspp_callback_client>::element_type *__fastcall web::websockets::client::websocket_callback_client::websocket_callback_client(
        _OWORD *a1,
        web::websockets::client::websocket_client_config *a2)
{
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::element_type *result; // rax
  __int128 v3; // [rsp+0h] [rbp-18h]

  result = std::shared_ptr<web::websockets::client::details::wspp_callback_client>::make_shared<web::websockets::client::websocket_client_config>(a2).__ptr_;
  *a1 = v3;
  return result;
}


// Address: 0x25ec2e0 | Name: _ZN3web10websockets6client7detailsL15build_error_msgERKNSt3__110error_codeERKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
__int64 __fastcall web::websockets::client::details::build_error_msg(__int64 a1, unsigned int *a2, unsigned __int8 *a3)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  const std::locale *v6; // rbp
  const std::locale *locale; // rbp
  const std::locale *v8; // rbp
  unsigned __int64 v9; // rdx
  size_t v10; // rdx
  const char *v11; // r15
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::error_code v19; // [rsp+0h] [rbp-178h] BYREF
  void *ptr; // [rsp+10h] [rbp-168h]
  std::locale v21; // [rsp+18h] [rbp-160h] BYREF
  __int128 v22; // [rsp+20h] [rbp-158h] BYREF
  int *v23; // [rsp+30h] [rbp-148h] BYREF
  std::locale v24; // [rsp+38h] [rbp-140h] BYREF
  __int128 v25; // [rsp+78h] [rbp-100h]
  void *v26[2]; // [rsp+88h] [rbp-F0h]
  int v27; // [rsp+98h] [rbp-E0h]
  _QWORD v28[18]; // [rsp+A0h] [rbp-D8h] BYREF
  int v29; // [rsp+130h] [rbp-48h]
  std::locale v30; // [rsp+140h] [rbp-38h] BYREF

  v28[0] = &off_2875320;
  v22 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v28, &v24);
  v28[17] = 0;
  v29 = -1;
  *(_QWORD *)&v22 = &off_28751B0;
  v28[0] = off_2875200;
  v23 = &off_28751D8;
  std::streambuf::basic_streambuf(&v24);
  v24.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)v26 = 0;
  v25 = 0;
  v27 = 24;
  v4 = *((_QWORD *)&off_28751B0 - 3);
  v5 = std::locale::classic(&v24);
  v6 = (const std::locale *)((char *)&v22 + v4);
  std::ios_base::getloc((std::ios_base *)&v21);
  std::ios_base::imbue((std::ios_base *)&v19, v6);
  std::locale::~locale((std::locale *)&v19);
  locale = (const std::locale *)v6[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v5);
    v8 = locale + 1;
    std::locale::locale(&v30, v8);
    std::locale::operator=(v8, v5);
    std::locale::~locale(&v30);
  }
  std::locale::~locale(&v21);
  v9 = *a3;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)a3 + 1);
    v11 = (const char *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v11 = (const char *)(a3 + 1);
    v10 = v9 >> 1;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, v11, v10);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, ": ", 2u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, *a2);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, ": ", 2u);
  std::error_code::message(&v19);
  if ( (v19.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v19.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v19.__val_) >> 1;
    v16 = (char *)&v19.__val_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  if ( (v19.__val_ & 1) != 0 )
    operator delete(ptr);
  std::stringbuf::str(a1, (__int64)&v24);
  *(_QWORD *)&v22 = &off_28751B0;
  v28[0] = off_2875200;
  v23 = &off_28751D8;
  v24.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v25 & 1) != 0 )
    operator delete(v26[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v22, off_2875218);
  std::ios::~ios();
  return a1;
}


// Address: 0x25edb70 | Name: _ZN3web10websockets6client7details20wspp_callback_clientC2ENS1_23websocket_client_configE
_OWORD *__fastcall web::websockets::client::details::wspp_callback_client::wspp_callback_client(
        __int64 a1,
        __int128 *a2)
{
  __m128i v2; // xmm1
  _OWORD *v3; // rax
  _OWORD *result; // rax
  __int128 v5; // [rsp+0h] [rbp-168h] BYREF
  __int64 v6; // [rsp+10h] [rbp-158h]
  __int128 v7; // [rsp+18h] [rbp-150h]
  __int64 v8; // [rsp+28h] [rbp-140h]
  __int128 v9; // [rsp+30h] [rbp-138h]
  __int64 v10; // [rsp+40h] [rbp-128h]
  __int128 v11; // [rsp+48h] [rbp-120h]
  __int64 v12; // [rsp+58h] [rbp-110h]
  __int128 v13; // [rsp+60h] [rbp-108h]
  __int64 v14; // [rsp+70h] [rbp-F8h]
  __int128 v15; // [rsp+78h] [rbp-F0h]
  __int64 v16; // [rsp+88h] [rbp-E0h]
  __int128 v17; // [rsp+90h] [rbp-D8h]
  __int64 v18; // [rsp+A0h] [rbp-C8h]
  int v19; // [rsp+A8h] [rbp-C0h]
  int v20; // [rsp+B0h] [rbp-B8h]
  __int128 v21; // [rsp+B8h] [rbp-B0h]
  __int64 v22; // [rsp+C8h] [rbp-A0h]
  __int128 v23; // [rsp+D0h] [rbp-98h]
  __int64 v24; // [rsp+E0h] [rbp-88h]
  __int128 v25; // [rsp+E8h] [rbp-80h]
  __int64 v26; // [rsp+F8h] [rbp-70h]
  __int128 v27; // [rsp+100h] [rbp-68h]
  __int64 v28; // [rsp+110h] [rbp-58h]
  __m128i v29; // [rsp+118h] [rbp-50h] BYREF
  char v31; // [rsp+130h] [rbp-38h]
  __int128 v32; // [rsp+138h] [rbp-30h]
  __int64 v33; // [rsp+148h] [rbp-20h]

  v6 = *((_QWORD *)a2 + 2);
  v5 = *a2;
  *a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  v8 = *((_QWORD *)a2 + 5);
  v7 = *(__int128 *)((char *)a2 + 24);
  *(__int128 *)((char *)a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  v10 = *((_QWORD *)a2 + 8);
  v9 = a2[3];
  a2[3] = 0;
  *((_QWORD *)a2 + 8) = 0;
  v12 = *((_QWORD *)a2 + 11);
  v11 = *(__int128 *)((char *)a2 + 72);
  *(__int128 *)((char *)a2 + 72) = 0;
  *((_QWORD *)a2 + 11) = 0;
  v14 = *((_QWORD *)a2 + 14);
  v13 = a2[6];
  a2[6] = 0;
  *((_QWORD *)a2 + 14) = 0;
  v16 = *((_QWORD *)a2 + 17);
  v15 = *(__int128 *)((char *)a2 + 120);
  *(__int128 *)((char *)a2 + 120) = 0;
  *((_QWORD *)a2 + 17) = 0;
  v17 = a2[9];
  v18 = *((_QWORD *)a2 + 20);
  a2[9] = 0;
  *((_QWORD *)a2 + 20) = 0;
  v19 = *((_DWORD *)a2 + 42);
  v20 = *((_DWORD *)a2 + 44);
  v22 = *((_QWORD *)a2 + 25);
  v21 = *(__int128 *)((char *)a2 + 184);
  *(__int128 *)((char *)a2 + 184) = 0;
  *((_QWORD *)a2 + 25) = 0;
  v24 = *((_QWORD *)a2 + 28);
  v23 = a2[13];
  a2[13] = 0;
  *((_QWORD *)a2 + 28) = 0;
  v26 = *((_QWORD *)a2 + 31);
  v25 = *(__int128 *)((char *)a2 + 232);
  *(__int128 *)((char *)a2 + 232) = 0;
  *((_QWORD *)a2 + 31) = 0;
  v28 = *((_QWORD *)a2 + 34);
  v27 = a2[16];
  a2[16] = 0;
  *((_QWORD *)a2 + 34) = 0;
  v2 = _mm_loadu_si128((const __m128i *)((char *)a2 + 280));
  v29 = v2;
  if ( *((_QWORD *)a2 + 37) )
  {
    *(_QWORD *)(_mm_shuffle_epi32(v2, 78).m128i_u64[0] + 16) = &v29.m128i_i64[1];
    *((_QWORD *)a2 + 35) = a2 + 18;
    a2[18] = 0;
  }
  else
  {
    v29.m128i_i64[0] = (__int64)&v29.m128i_i64[1];
  }
  v31 = *((_BYTE *)a2 + 304);
  v33 = *((_QWORD *)a2 + 41);
  v32 = *(__int128 *)((char *)a2 + 312);
  *(__int128 *)((char *)a2 + 312) = 0;
  *((_QWORD *)a2 + 41) = 0;
  ((void (__fastcall *)(__int64, __int128 *))web::websockets::client::details::websocket_client_callback_impl::websocket_client_callback_impl)(
    a1,
    &v5);
  web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::websocket_client_config *)&v5);
  *(_OWORD *)(a1 + 520) = 0;
  *(_QWORD *)a1 = off_29C2498;
  *(_OWORD *)(a1 + 536) = 0;
  *(_QWORD *)(a1 + 552) = 0;
  v3 = operator new(0x78u);
  *(_OWORD *)((char *)v3 + 8) = 0;
  *(_QWORD *)v3 = off_29B9A08;
  *(_OWORD *)((char *)v3 + 72) = 0;
  *(_OWORD *)((char *)v3 + 56) = 0;
  *(_OWORD *)((char *)v3 + 40) = 0;
  *(_OWORD *)((char *)v3 + 24) = 0;
  v3[6] = 0;
  *((_WORD *)v3 + 56) = 0;
  *(_QWORD *)(a1 + 560) = (char *)v3 + 24;
  *(_QWORD *)(a1 + 568) = v3;
  result = operator new(0x78u);
  *(_OWORD *)((char *)result + 8) = 0;
  *(_QWORD *)result = off_29B9A08;
  *(_OWORD *)((char *)result + 72) = 0;
  *(_OWORD *)((char *)result + 56) = 0;
  *(_OWORD *)((char *)result + 40) = 0;
  *(_OWORD *)((char *)result + 24) = 0;
  result[6] = 0;
  *((_WORD *)result + 56) = 0;
  *(_QWORD *)(a1 + 576) = (char *)result + 24;
  *(_QWORD *)(a1 + 584) = result;
  *(_QWORD *)(a1 + 784) = 0;
  *(_QWORD *)(a1 + 832) = 0;
  *(_OWORD *)(a1 + 592) = 0;
  *(_OWORD *)(a1 + 608) = 0;
  *(_OWORD *)(a1 + 620) = 0;
  *(_OWORD *)(a1 + 640) = 0;
  *(_OWORD *)(a1 + 656) = 0;
  *(_OWORD *)(a1 + 672) = 0;
  *(_OWORD *)(a1 + 688) = 0;
  *(_OWORD *)(a1 + 704) = 0;
  *(_OWORD *)(a1 + 720) = 0;
  *(_DWORD *)(a1 + 736) = 0;
  return result;
}


// Address: 0x25ee300 | Name: _ZN3web10websockets6client7details20wspp_callback_clientD2Ev
void __fastcall web::websockets::client::details::wspp_callback_client::~wspp_callback_client(
        web::websockets::client::details::wspp_callback_client *this)
{
  std::mutex *v2; // r14
  int v3; // eax
  volatile signed __int64 *v4; // rax
  const pplx::task_options *v5; // rcx
  std::__shared_weak_count *cntrl; // rbx
  __int64 v7; // rdi
  std::__shared_weak_count *v8; // rbx
  std::__shared_weak_count *v9; // rbx
  std::__shared_weak_count *v10; // rbx
  web::websockets::client::details::wspp_callback_client *v11; // rdi
  web::websockets::client::details::wspp_callback_client *v12; // rdi
  void **v13; // r15
  void **v14; // rbx
  void **v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdi
  volatile signed __int64 *v19; // rbx
  volatile signed __int64 *v20; // rbx
  std::__shared_weak_count *v21; // rdi
  std::__shared_weak_count *v22; // rdi
  pplx::invalid_operation *exception; // rbx
  __int64 v24; // [rsp+0h] [rbp-C8h] BYREF
  std::__shared_weak_count *v25; // [rsp+8h] [rbp-C0h]
  __m128 _Param; // [rsp+10h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+28h] [rbp-A0h]
  char v29; // [rsp+38h] [rbp-90h]
  void *ptr[2]; // [rsp+40h] [rbp-88h]
  __int128 v31; // [rsp+50h] [rbp-78h]
  __int16 v32; // [rsp+60h] [rbp-68h]
  pplx::task<void> v33; // [rsp+70h] [rbp-58h] BYREF
  __m128 v34; // [rsp+80h] [rbp-48h]

  *(_QWORD *)this = off_29C2498;
  v2 = (std::mutex *)((char *)this + 592);
  std::mutex::lock((std::mutex *)((char *)this + 592));
  v3 = *((_DWORD *)this + 158);
  if ( (unsigned int)(v3 - 1) < 4 )
  {
    std::mutex::unlock(v2);
    v24 = *((_QWORD *)this + 70);
    v4 = (volatile signed __int64 *)*((_QWORD *)this + 71);
    v25 = (std::__shared_weak_count *)v4;
    if ( v4 )
      _InterlockedAdd64(v4 + 1, 1u);
    pplx::get_ambient_scheduler();
    _Param = v34;
    _mm_storel_ps((double *)&v27, v34);
    v28 = 0;
    v29 = 0;
    v31 = 0;
    *(_OWORD *)ptr = 0;
    v32 = 0;
    pplx::task<void>::task<pplx::task_completion_event<void>>(
      &v33,
      (pplx::task_completion_event<void>)__PAIR128__(&_Param, &v24),
      v5);
    pplx::task<unsigned char>::get(&v33._M_unitTask);
    cntrl = v33._M_unitTask._M_Impl.__cntrl_;
    if ( v33._M_unitTask._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)v33._M_unitTask._M_Impl.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( ptr[1] )
    {
      *(void **)&v31 = ptr[1];
      operator delete(ptr[1]);
    }
    v7 = v28;
    if ( v28 && !_InterlockedSub64((volatile signed __int64 *)(v28 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v28 = 0;
    v8 = (std::__shared_weak_count *)_Param.m128_u64[1];
    if ( _Param.m128_u64[1]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(_Param.m128_u64[1] + 8), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
      std::__shared_weak_count::__release_weak(v8);
    }
    v9 = v25;
    if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
    (*(void (__fastcall **)(__m128 *, web::websockets::client::details::wspp_callback_client *))(*(_QWORD *)this + 40LL))(
      &_Param,
      this);
    if ( !_Param.m128_u64[0] )
    {
      exception = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
      pplx::invalid_operation::invalid_operation(exception, "wait() cannot be called on a default constructed task.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'pplx::invalid_operation,
        (void (*)(void *))pplx::invalid_operation::~invalid_operation);
    }
    pplx::details::_Task_impl_base::_Wait((pplx::details::_Task_impl_base *)_Param.m128_u64[0]);
    v10 = (std::__shared_weak_count *)_Param.m128_u64[1];
    if ( _Param.m128_u64[1]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(_Param.m128_u64[1] + 8), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    goto LABEL_26;
  }
  if ( !v3 )
  {
    std::mutex::unlock(v2);
LABEL_26:
    *((_DWORD *)this + 158) = 5;
    goto LABEL_27;
  }
  if ( v3 == 5 )
    abort();
  *((_DWORD *)this + 158) = 5;
  std::mutex::unlock(v2);
LABEL_27:
  v11 = (web::websockets::client::details::wspp_callback_client *)*((_QWORD *)this + 104);
  if ( (web::websockets::client::details::wspp_callback_client *)((char *)this + 800) == v11 )
  {
    (*(void (__fastcall **)(web::websockets::client::details::wspp_callback_client *))(*(_QWORD *)v11 + 32LL))(v11);
  }
  else if ( v11 )
  {
    (*(void (__fastcall **)(web::websockets::client::details::wspp_callback_client *))(*(_QWORD *)v11 + 40LL))(v11);
  }
  v12 = (web::websockets::client::details::wspp_callback_client *)*((_QWORD *)this + 98);
  if ( (web::websockets::client::details::wspp_callback_client *)((char *)this + 752) == v12 )
  {
    (*(void (__fastcall **)(web::websockets::client::details::wspp_callback_client *))(*(_QWORD *)v12 + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(web::websockets::client::details::wspp_callback_client *))(*(_QWORD *)v12 + 40LL))(v12);
  }
  v13 = (void **)((char *)this + 688);
  std::__deque_base<web::websockets::client::websocket_outgoing_message>::clear((std::__deque_base<web::websockets::client::websocket_outgoing_message> *)((char *)this + 688));
  v14 = (void **)*((_QWORD *)this + 87);
  v15 = (void **)*((_QWORD *)this + 88);
  if ( v14 != v15 )
  {
    do
      operator delete(*v14++);
    while ( v15 != v14 );
    v16 = *((_QWORD *)this + 87);
    v17 = *((_QWORD *)this + 88);
    if ( v17 != v16 )
      *((_QWORD *)this + 88) = v17 + (~(v17 - 8 - v16) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v13 )
    operator delete(*v13);
  std::mutex::~mutex((std::mutex *)((char *)this + 648));
  v18 = *((_QWORD *)this + 80);
  *((_QWORD *)this + 80) = 0;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  std::mutex::~mutex(v2);
  v19 = (volatile signed __int64 *)*((_QWORD *)this + 73);
  if ( v19 && !_InterlockedExchangeAdd64(v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v19 + 16))(v19);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v19);
  }
  v20 = (volatile signed __int64 *)*((_QWORD *)this + 71);
  if ( v20 && !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
  }
  v21 = (std::__shared_weak_count *)*((_QWORD *)this + 69);
  if ( v21 )
    std::__shared_weak_count::__release_weak(v21);
  std::thread::~thread((std::thread *)this + 67);
  v22 = (std::__shared_weak_count *)*((_QWORD *)this + 66);
  if ( v22 )
    std::__shared_weak_count::__release_weak(v22);
  *(_QWORD *)this = &off_29C2548;
  web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::details::wspp_callback_client *)((char *)this + 184));
  web::details::uri_components::~uri_components((web::websockets::client::details::wspp_callback_client *)((char *)this + 32));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x25eea10 | Name: _ZN3web10websockets6client7details20wspp_callback_clientD0Ev
void __fastcall web::websockets::client::details::wspp_callback_client::~wspp_callback_client(
        web::websockets::client::details::wspp_callback_client *this)
{
  web::websockets::client::details::wspp_callback_client::~wspp_callback_client(this);
  operator delete(this);
}


// Address: 0x25eea30 | Name: _ZN3web10websockets6client7details20wspp_callback_client7connectEv
__int64 __fastcall web::websockets::client::details::wspp_callback_client::connect(
        __int64 a1,
        web::websockets::client::details::wspp_callback_client *this)
{
  unsigned __int64 v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  char *v7; // r15
  __int64 v8; // rdi
  std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *v9; // rax
  std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *v10; // r15
  _QWORD v11[4]; // [rsp+0h] [rbp-C8h] BYREF
  _QWORD *v12; // [rsp+20h] [rbp-A8h]
  _QWORD v13[4]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD *v14; // [rsp+50h] [rbp-78h]
  std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> v15; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+98h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  v3 = *((unsigned __int8 *)this + 32);
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 5) != 3 )
      goto LABEL_6;
  }
  else if ( v3 >> 1 != 3 )
  {
LABEL_6:
    v4 = operator new(0x400u);
    memset(v4, 0, 0x400u);
    *v4 = off_29C46D8;
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::endpoint(
      (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)(v4 + 2),
      0);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)(v4 + 32),
      0x400u,
      "client constructor");
    v5 = *((_QWORD *)this + 80);
    *((_QWORD *)this + 80) = v4;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    web::websockets::client::details::wspp_callback_client::connect_impl<websocketpp::config::asio_client>(this);
    return a1;
  }
  if ( (unsigned int)std::string::compare((char *)this + 32, 0, -1, "wss", 3) )
    goto LABEL_6;
  v7 = (char *)operator new(0x430u);
  memset(v7, 0, 0x430u);
  *(_QWORD *)v7 = off_29C2598;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::endpoint(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)(v7 + 16),
    0);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)(v7 + 304),
    0x400u,
    "client constructor");
  v8 = *((_QWORD *)this + 80);
  *((_QWORD *)this + 80) = v7;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v7 = (char *)*((_QWORD *)this + 80);
  }
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 32LL))(v7) )
    v9 = (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7);
  else
    v9 = (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
  v10 = (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *)v9;
  v13[0] = &off_29C25F8;
  v13[1] = this;
  v14 = v13;
  v15.__f_ = (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *)&v15;
  *(_QWORD *)v15.__buf_.__lx = &off_29C25F8;
  *(_QWORD *)&v15.__buf_.__lx[8] = this;
  std::function<std::shared_ptr<boost::asio::ssl::context> ()(std::weak_ptr<void>)>::swap(&v15, v9 + 1);
  if ( &v15 == (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *)v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *))v15.__f_->_vptr$__base
     + 4))(v15.__f_);
  }
  else if ( v15.__f_ )
  {
    (*((void (**)(void))v15.__f_->_vptr$__base + 5))();
  }
  if ( v13 == v14 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v14 + 32LL))(v14);
  }
  else if ( v14 )
  {
    (*(void (**)(void))(*v14 + 40LL))();
  }
  v11[0] = &off_29C2898;
  v11[1] = this;
  v12 = v11;
  v15.__f_ = (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *)&v15;
  *(_QWORD *)v15.__buf_.__lx = &off_29C2898;
  *(_QWORD *)&v15.__buf_.__lx[8] = this;
  std::function<void ()(std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>> &)>::swap(
    (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *)&v15,
    v10);
  if ( &v15 == (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *)v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *))v15.__f_->_vptr$__base
     + 4))(v15.__f_);
  }
  else if ( v15.__f_ )
  {
    (*((void (**)(void))v15.__f_->_vptr$__base + 5))();
  }
  if ( v11 == v12 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v12 + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (**)(void))(*v12 + 40LL))();
  }
  web::websockets::client::details::wspp_callback_client::connect_impl<websocketpp::config::asio_tls_client>(this);
  return a1;
}


// Address: 0x25eed10 | Name: _ZN3web10websockets6client7details20wspp_callback_client4sendERNS1_26websocket_outgoing_messageE
pplx::task<void> *__fastcall web::websockets::client::details::wspp_callback_client::send(
        pplx::task<void> *a1,
        web::websockets::client::details::wspp_callback_client *this,
        web::websockets::client::websocket_outgoing_message *msg)
{
  web::websockets::client::websocket_message_type m_msg_type; // ecx
  int v7; // eax
  size_t m_length; // rax
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rsi
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  std::__shared_weak_count *cntrl; // rdx
  std::__shared_weak_count *v24; // rsi
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  volatile signed __int64 *v29; // rax
  __int64 v30; // rdi
  std::__shared_weak_count *v31; // rbx
  std::__shared_weak_count *v32; // rbx
  _BYTE v33[24]; // [rsp+0h] [rbp-1D8h] BYREF
  __int64 v34; // [rsp+18h] [rbp-1C0h]
  std::__shared_weak_count *v35[2]; // [rsp+20h] [rbp-1B8h] BYREF
  __int64 v36; // [rsp+30h] [rbp-1A8h] BYREF
  void *v37; // [rsp+40h] [rbp-198h]
  __int64 v38; // [rsp+48h] [rbp-190h]
  int v39; // [rsp+78h] [rbp-160h]
  __m128 v40; // [rsp+80h] [rbp-158h]
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *v41; // [rsp+90h] [rbp-148h] BYREF
  std::__shared_weak_count *v42; // [rsp+98h] [rbp-140h]
  void *v43[3]; // [rsp+A0h] [rbp-138h] BYREF
  void *v44[3]; // [rsp+D0h] [rbp-108h] BYREF
  void *v45[3]; // [rsp+100h] [rbp-D8h] BYREF
  void *v46[3]; // [rsp+130h] [rbp-A8h] BYREF
  std::__shared_weak_count *v47[2]; // [rsp+160h] [rbp-78h] BYREF
  __int64 v48; // [rsp+170h] [rbp-68h] BYREF
  __int64 v49; // [rsp+178h] [rbp-60h]
  char v50; // [rsp+188h] [rbp-50h]
  void *ptr[2]; // [rsp+190h] [rbp-48h]
  __int128 v52; // [rsp+1A0h] [rbp-38h]
  __int16 v53; // [rsp+1B0h] [rbp-28h]

  if ( !*(_WORD *)(*((_QWORD *)this + 70) + 88LL) )
  {
    v33[23] = 0;
    strcpy(v33, "*Client not connected.");
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v46,
      (const utility::string_t *)v33);
    pplx::get_ambient_scheduler();
    *(__m128 *)v35 = v40;
    _mm_storel_ps((double *)&v36, v40);
    LOBYTE(v38) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)a1,
      (unsigned int)v46,
      (unsigned int)v35,
      v25,
      v26,
      v27,
      *(std::__shared_weak_count **)v33,
      *(__int64 *)&v33[8],
      *(std::__shared_weak_count **)&v33[16],
      v34,
      v35[0],
      v35[1],
      v36,
      0,
      v37,
      v38,
      0,
      0,
      0,
      0,
      0,
      v39,
      (void *)v40.m128_u64[0],
      v40.m128_i64[1],
      (_DWORD)v41,
      (__int16)v42);
  }
  m_msg_type = msg->m_msg_type;
  if ( (unsigned int)m_msg_type > web::websockets::client::websocket_message_type::pong
    || (v7 = 19, !_bittest(&v7, m_msg_type)) )
  {
    strcpy(&v33[17], "type");
    *(_WORD *)&v33[22] = 0;
    strcpy(v33, "(Invalid message");
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v45,
      (const utility::string_t *)v33);
    pplx::get_ambient_scheduler();
    *(__m128 *)v35 = v40;
    _mm_storel_ps((double *)&v36, v40);
    LOBYTE(v38) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)a1,
      (unsigned int)v45,
      (unsigned int)v35,
      v15,
      v16,
      v17,
      *(std::__shared_weak_count **)v33,
      *(__int64 *)&v33[8],
      *(std::__shared_weak_count **)&v33[16],
      v34,
      v35[0],
      v35[1],
      v36,
      0,
      v37,
      v38,
      0,
      0,
      0,
      0,
      0,
      v39,
      (void *)v40.m128_u64[0],
      v40.m128_i64[1],
      (_DWORD)v41,
      (__int16)v42);
  }
  m_length = msg->m_length;
  if ( m_msg_type != web::websockets::client::websocket_message_type::pong && !m_length )
  {
    *(_QWORD *)&v33[16] = operator new(0x20u);
    *(_OWORD *)v33 = *(_OWORD *)&errorFunction.vtable;
    strcpy(*(char **)&v33[16], "Cannot send empty message.");
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v44,
      (const utility::string_t *)v33);
    pplx::get_ambient_scheduler();
    *(__m128 *)v35 = v40;
    _mm_storel_ps((double *)&v36, v40);
    LOBYTE(v38) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)a1,
      (unsigned int)v44,
      (unsigned int)v35,
      v9,
      v10,
      v11,
      *(std::__shared_weak_count **)v33,
      *(__int64 *)&v33[8],
      *(std::__shared_weak_count **)&v33[16],
      v34,
      v35[0],
      v35[1],
      v36,
      0,
      v37,
      v38,
      0,
      0,
      0,
      0,
      0,
      v39,
      (void *)v40.m128_u64[0],
      v40.m128_i64[1],
      (_DWORD)v41,
      (__int16)v42);
  }
  if ( m_length >= 0xFFFFFFFF && m_length != -1 )
  {
    *(_QWORD *)&v33[16] = operator new(0x50u);
    *(_OWORD *)v33 = xmmword_3E5090;
    strcpy(*(char **)&v33[16], "Message size too large. Ensure message length is less than UINT_MAX.");
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v43,
      (const utility::string_t *)v33);
    pplx::get_ambient_scheduler();
    *(__m128 *)v35 = v40;
    _mm_storel_ps((double *)&v36, v40);
    LOBYTE(v38) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)a1,
      (unsigned int)v43,
      (unsigned int)v35,
      v12,
      v13,
      v14,
      *(std::__shared_weak_count **)v33,
      *(__int64 *)&v33[8],
      *(std::__shared_weak_count **)&v33[16],
      v34,
      v35[0],
      v35[1],
      v36,
      0,
      v37,
      v38,
      0,
      0,
      0,
      0,
      0,
      v39,
      (void *)v40.m128_u64[0],
      v40.m128_i64[1],
      (_DWORD)v41,
      (__int16)v42);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 184, 1u) )
  {
    std::mutex::lock((std::mutex *)((char *)this + 648));
    v18 = *((_QWORD *)this + 87);
    v19 = 73 * ((*((_QWORD *)this + 88) - v18) >> 3) - 1;
    if ( *((_QWORD *)this + 88) == v18 )
      v19 = *((_QWORD *)this + 88) - v18;
    v20 = *((_QWORD *)this + 90) + *((_QWORD *)this + 91);
    if ( v19 == v20 )
    {
      std::deque<web::websockets::client::websocket_outgoing_message>::__add_back_capacity((std::deque<web::websockets::client::websocket_outgoing_message> *)((char *)this + 688));
      v18 = *((_QWORD *)this + 87);
      v20 = *((_QWORD *)this + 91) + *((_QWORD *)this + 90);
    }
    v21 = *(_QWORD *)(v18 + 8 * (v20 / 0x49));
    v22 = 56 * (v20 % 0x49);
    *(_QWORD *)(v21 + v22) = msg->m_body_sent._M_unitEvent._M_Impl.__ptr_;
    cntrl = msg->m_body_sent._M_unitEvent._M_Impl.__cntrl_;
    *(_QWORD *)(v21 + v22 + 8) = cntrl;
    if ( cntrl )
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    *(_QWORD *)(v21 + v22 + 16) = &buffer;
    *(_QWORD *)(v21 + v22 + 24) = msg->m_body.m_buffer.__ptr_;
    v24 = msg->m_body.m_buffer.__cntrl_;
    *(_QWORD *)(v21 + v22 + 32) = v24;
    if ( v24 )
      _InterlockedAdd64((volatile signed __int64 *)v24 + 1, 1u);
    *(_OWORD *)(v21 + v22 + 40) = *(_OWORD *)&msg->m_msg_type;
    ++*((_QWORD *)this + 91);
    std::mutex::unlock((std::mutex *)((char *)this + 648));
  }
  else
  {
    web::websockets::client::details::wspp_callback_client::send_msg(this, msg);
  }
  v41 = msg->m_body_sent._M_unitEvent._M_Impl.__ptr_;
  v29 = (volatile signed __int64 *)msg->m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  v42 = (std::__shared_weak_count *)v29;
  if ( v29 )
    _InterlockedAdd64(v29 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v47 = *(_OWORD *)v35;
  _mm_storel_ps((double *)&v48, *(__m128 *)v35);
  v49 = 0;
  v50 = 0;
  v52 = 0;
  *(_OWORD *)ptr = 0;
  v53 = 0;
  pplx::create_task<pplx::task_completion_event<void>>(a1, (__int64)&v41, (unsigned __int64)v47);
  if ( ptr[1] )
  {
    *(void **)&v52 = ptr[1];
    operator delete(ptr[1]);
  }
  v30 = v49;
  if ( v49 && !_InterlockedSub64((volatile signed __int64 *)(v49 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  v49 = 0;
  v31 = v47[1];
  if ( v47[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v47[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(v31);
    std::__shared_weak_count::__release_weak(v31);
  }
  v32 = v42;
  if ( v42 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
    std::__shared_weak_count::__release_weak(v32);
  }
  return a1;
}


// Address: 0x25ef8d0 | Name: _ZN3web10websockets6client7details20wspp_callback_client19set_message_handlerERKNSt3__18functionIFvRKNS1_26websocket_incoming_messageEEEE
void __fastcall web::websockets::client::details::wspp_callback_client::set_message_handler(
        web::websockets::client::details::wspp_callback_client *this,
        const std::function<void (const web::websockets::client::websocket_incoming_message &)> *handler)
{
  std::function<void ()(web::websockets::client::websocket_incoming_message)>::operator=<std::function<void ()(web::websockets::client::websocket_incoming_message const&)> const&,void>(
    (std::function<void (web::websockets::client::websocket_incoming_message)> *)((char *)this + 752),
    handler);
}


// Address: 0x25ef8e0 | Name: _ZN3web10websockets6client7details20wspp_callback_client5closeEv
__int64 __fastcall web::websockets::client::details::wspp_callback_client::close(
        __int64 a1,
        web::websockets::client::details::wspp_callback_client *this)
{
  char v3; // [rsp+8h] [rbp-20h] BYREF
  char v4[7]; // [rsp+9h] [rbp-1Fh] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-18h]

  *(_OWORD *)ptr = 0;
  v3 = 12;
  strcpy(v4, "Normal");
  (*(void (__fastcall **)(__int64, web::websockets::client::details::wspp_callback_client *, __int64, char *))(*(_QWORD *)this + 48LL))(
    a1,
    this,
    1000,
    &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr[1]);
  return a1;
}


// Address: 0x25ef950 | Name: _ZN3web10websockets6client7details20wspp_callback_client5closeENS1_22websocket_close_statusERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
pplx::task<void> *__fastcall web::websockets::client::details::wspp_callback_client::close(
        pplx::task<void> *a1,
        web::websockets::client::details::wspp_callback_client *this,
        web::websockets::client::websocket_close_status status,
        const utility::string_t *reason)
{
  volatile signed __int64 *v7; // rax
  const pplx::task_options *v8; // rcx
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  std::__shared_weak_count *v11; // rbx
  __int64 v13; // [rsp+0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v14; // [rsp+8h] [rbp-B0h]
  std::error_code ec; // [rsp+10h] [rbp-A8h] BYREF
  __m128 _Param; // [rsp+20h] [rbp-98h] BYREF
  __int64 v17; // [rsp+30h] [rbp-88h] BYREF
  __int64 v18; // [rsp+38h] [rbp-80h]
  char v19; // [rsp+48h] [rbp-70h]
  void *ptr[2]; // [rsp+50h] [rbp-68h]
  __int128 v21; // [rsp+60h] [rbp-58h]
  __int16 v22; // [rsp+70h] [rbp-48h]
  __m128 v23; // [rsp+80h] [rbp-38h]

  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  std::mutex::lock((std::mutex *)((char *)this + 592));
  if ( *((_DWORD *)this + 158) == 2 )
  {
    *((_DWORD *)this + 158) = 3;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 80) + 32LL))(*((_QWORD *)this + 80)) )
      web::websockets::client::details::wspp_callback_client::close_impl<websocketpp::config::asio_tls_client>(
        this,
        status,
        reason,
        &ec);
    else
      web::websockets::client::details::wspp_callback_client::close_impl<websocketpp::config::asio_client>(
        this,
        status,
        reason,
        &ec);
  }
  std::mutex::unlock((std::mutex *)((char *)this + 592));
  v13 = *((_QWORD *)this + 72);
  v7 = (volatile signed __int64 *)*((_QWORD *)this + 73);
  v14 = (std::__shared_weak_count *)v7;
  if ( v7 )
    _InterlockedAdd64(v7 + 1, 1u);
  pplx::get_ambient_scheduler();
  _Param = v23;
  _mm_storel_ps((double *)&v17, v23);
  v18 = 0;
  v19 = 0;
  v21 = 0;
  *(_OWORD *)ptr = 0;
  v22 = 0;
  pplx::task<void>::task<pplx::task_completion_event<void>>(
    a1,
    (pplx::task_completion_event<void>)__PAIR128__(&_Param, &v13),
    v8);
  if ( ptr[1] )
  {
    *(void **)&v21 = ptr[1];
    operator delete(ptr[1]);
  }
  v9 = v18;
  if ( v18 && !_InterlockedSub64((volatile signed __int64 *)(v18 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v18 = 0;
  v10 = (std::__shared_weak_count *)_Param.m128_u64[1];
  if ( _Param.m128_u64[1]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)(_Param.m128_u64[1] + 8), 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  v11 = v14;
  if ( v14 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
  }
  return a1;
}


// Address: 0x25efbc0 | Name: _ZN3web10websockets6client7details20wspp_callback_client17set_close_handlerERKNSt3__18functionIFvNS1_22websocket_close_statusERKNS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS4_10error_codeEEEE
void __fastcall web::websockets::client::details::wspp_callback_client::set_close_handler(
        web::websockets::client::details::wspp_callback_client *this,
        const std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)> *handler)
{
  std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)> *v2; // rbx
  std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)>::__base *f; // rdi
  std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)> v4; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = __readfsqword(0x28u);
  v2 = (std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)> *)((char *)this + 800);
  f = handler->__f_;
  if ( f )
  {
    if ( handler == (const std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)> *)f )
    {
      v4.__f_ = (std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)>::__base *)&v4;
      (*((void (__fastcall **)(std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)>::__base *))f->_vptr$__base
       + 3))(f);
    }
    else
    {
      v4.__f_ = (std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    v4.__f_ = 0;
  }
  std::function<void ()(web::websockets::client::websocket_close_status,std::string const&,std::error_code const&)>::swap(
    &v4,
    v2);
  if ( &v4 == (std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)> *)v4.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (web::websockets::client::websocket_close_status,const std::string &,const std::error_code &)>::__base *))v4.__f_->_vptr$__base
     + 4))(v4.__f_);
  }
  else if ( v4.__f_ )
  {
    (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x25efe40 | Name: _ZN3web10websockets6client7details20wspp_callback_client12connect_implIN11websocketpp6config15asio_tls_clientEEEN4pplx4taskIvEEv
pplx::task<void> *__fastcall web::websockets::client::details::wspp_callback_client::connect_impl<websocketpp::config::asio_tls_client>(
        pplx::task<void> *a1,
        web::websockets::client::details::wspp_callback_client *this)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rbp
  std::mutex *v6; // rbx
  boost::asio::io_service *v7; // r12
  boost::asio::detail::service_registry *v8; // rbx
  std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client> >::element_type *v9; // rbp
  __int64 v10; // rbx
  char *v11; // rax
  __int64 v12; // rdx
  volatile signed __int64 *v13; // rbx
  websocketpp::connection<websocketpp::config::asio_tls_client> *v14; // rcx
  std::__shared_weak_count *v15; // rax
  std::__shared_weak_count *v16; // rdi
  int v17; // ebx
  const std::error_category *v18; // rbp
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  char *v22; // rbp
  char *v23; // r13
  websocketpp::connection<websocketpp::config::asio_tls_client> *v24; // r13
  char *v25; // rcx
  char *v26; // rax
  __int64 v27; // rbp
  bool v28; // zf
  std::__shared_weak_count *cntrl; // rbp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v30; // rax
  __int64 v31; // r13
  pplx::task<void> *v32; // r15
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *v33; // rbx
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *f; // r12
  websocketpp::connection<websocketpp::config::asio_tls_client> *v35; // rbp
  int v36; // ebp
  const std::error_category *v37; // rbx
  int v38; // r15d
  int v39; // ecx
  int v40; // r8d
  int v41; // r9d
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *v42; // rax
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *v43; // rbp
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *v44; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v45; // rbx
  int v46; // ebx
  const std::error_category *v47; // rbp
  int v48; // ecx
  int v49; // r8d
  int v50; // r9d
  unsigned __int64 v51; // rax
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v52; // r14
  void *v53; // rbx
  utility::string_t *v54; // rsi
  int v55; // ebx
  const std::error_category *v56; // rbp
  int v57; // ecx
  int v58; // r8d
  int v59; // r9d
  std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client> >::element_type *v60; // rsi
  websocketpp::client<websocketpp::config::asio_tls_client>::connection_ptr v61; // rax
  std::__shared_weak_count *v62; // rbx
  std::__shared_weak_count *v63; // rbx
  volatile signed __int64 *v64; // rax
  __int64 v65; // rdi
  std::__shared_weak_count *v66; // rbx
  std::__shared_weak_count *v67; // rbx
  std::__shared_weak_count *v68; // rbx
  char *exception; // rax
  int val; // ecx
  const std::error_category *cat; // rdx
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::message_handler data; // [rsp+0h] [rbp-3E8h] BYREF
  std::error_code ec; // [rsp+30h] [rbp-3B8h] BYREF
  void *ptr; // [rsp+40h] [rbp-3A8h] BYREF
  std::__shared_weak_count *v76; // [rsp+50h] [rbp-398h]
  __int64 v77; // [rsp+58h] [rbp-390h]
  void *v78; // [rsp+80h] [rbp-368h]
  std::error_code code; // [rsp+88h] [rbp-360h] BYREF
  __int64 v80; // [rsp+98h] [rbp-350h]
  int v81[4]; // [rsp+A0h] [rbp-348h] BYREF
  void *v82; // [rsp+B0h] [rbp-338h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v83; // [rsp+C0h] [rbp-328h]
  std::__shared_weak_count *v84; // [rsp+C8h] [rbp-320h]
  pplx::task<void> *v85; // [rsp+D0h] [rbp-318h]
  websocketpp::client<websocketpp::config::asio_tls_client>::connection_ptr con; // [rsp+D8h] [rbp-310h]
  __int64 v87; // [rsp+E8h] [rbp-300h] BYREF
  std::__shared_weak_count *v88; // [rsp+F0h] [rbp-2F8h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v89; // [rsp+F8h] [rbp-2F0h] BYREF
  std::__shared_weak_count *v90; // [rsp+100h] [rbp-2E8h]
  _BYTE v91[16]; // [rsp+108h] [rbp-2E0h] BYREF
  void *v92; // [rsp+118h] [rbp-2D0h]
  _BYTE v93[16]; // [rsp+120h] [rbp-2C8h] BYREF
  void *v94; // [rsp+130h] [rbp-2B8h]
  _BYTE v95[16]; // [rsp+138h] [rbp-2B0h] BYREF
  void *v96; // [rsp+148h] [rbp-2A0h]
  void *v97[3]; // [rsp+150h] [rbp-298h] BYREF
  void *v98[3]; // [rsp+180h] [rbp-268h] BYREF
  void *v99[3]; // [rsp+1B0h] [rbp-238h] BYREF
  _BYTE v100[16]; // [rsp+1E0h] [rbp-208h] BYREF
  void *v101; // [rsp+1F0h] [rbp-1F8h]
  _BYTE v102[16]; // [rsp+1F8h] [rbp-1F0h] BYREF
  void *v103; // [rsp+208h] [rbp-1E0h]
  _BYTE v104[16]; // [rsp+210h] [rbp-1D8h] BYREF
  void *v105; // [rsp+220h] [rbp-1C8h]
  void *v106[3]; // [rsp+228h] [rbp-1C0h] BYREF
  _BYTE v107[16]; // [rsp+258h] [rbp-190h] BYREF
  void *v108; // [rsp+268h] [rbp-180h]
  std::__shared_weak_count *v109[2]; // [rsp+270h] [rbp-178h] BYREF
  __int64 v110; // [rsp+280h] [rbp-168h] BYREF
  __int64 v111; // [rsp+288h] [rbp-160h]
  char v112; // [rsp+298h] [rbp-150h]
  void *v113[2]; // [rsp+2A0h] [rbp-148h]
  __int128 v114; // [rsp+2B0h] [rbp-138h]
  __int16 v115; // [rsp+2C0h] [rbp-128h]
  __m128 v116; // [rsp+2D0h] [rbp-118h]
  char v117[8]; // [rsp+2E0h] [rbp-108h] BYREF
  std::__shared_weak_count *v118; // [rsp+2E8h] [rbp-100h]
  _QWORD v119[4]; // [rsp+2F0h] [rbp-F8h] BYREF
  _QWORD *v120; // [rsp+310h] [rbp-D8h]
  _QWORD v121[4]; // [rsp+320h] [rbp-C8h] BYREF
  _QWORD *v122; // [rsp+340h] [rbp-A8h]
  _QWORD v123[4]; // [rsp+350h] [rbp-98h] BYREF
  _QWORD *v124; // [rsp+370h] [rbp-78h]
  _QWORD v125[4]; // [rsp+380h] [rbp-68h] BYREF
  _QWORD *v126; // [rsp+3A0h] [rbp-48h]
  unsigned __int64 v127; // [rsp+3B0h] [rbp-38h]
  std::error_code v128; // 0:esi.4,8:rdx.8
  std::error_code v129; // 0:esi.4,8:rdx.8
  std::error_code v130; // 0:esi.4,8:rdx.8
  std::error_code v131; // 0:esi.4,8:rdx.8

  v127 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3) )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  else
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = v4;
  v6 = (std::mutex *)(v4 + 288);
  std::mutex::lock((std::mutex *)(v4 + 288));
  *(_DWORD *)(v5 + 332) = 0;
  std::mutex::unlock(v6);
  std::mutex::lock((std::mutex *)(v5 + 344));
  con.__ptr_ = (std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client> >::element_type *)v5;
  *(_DWORD *)(v5 + 388) = 0;
  std::mutex::unlock((std::mutex *)(v5 + 344));
  v7 = (boost::asio::io_service *)operator new(0x10u);
  v8 = (boost::asio::detail::service_registry *)operator new(0x40u);
  boost::asio::detail::service_registry::service_registry<boost::asio::detail::task_io_service,unsigned long>(
    v8,
    v7,
    0,
    0xFFFFFFFFFFFFFFFFLL);
  v7->service_registry_ = v8;
  v7->impl_ = (boost::asio::io_service::impl_type *)v8->first_service_;
  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  v9 = con.__ptr_;
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::init_asio(
    (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)con.__ptr_,
    v7,
    &ec);
  if ( ec.__val_ )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    val = ec.__val_;
    cat = ec.__cat_;
    *(_QWORD *)exception = off_29C2B38;
    *(_OWORD *)(exception + 8) = 0;
    *((_QWORD *)exception + 3) = 0;
    *((_DWORD *)exception + 8) = val;
    *((_QWORD *)exception + 5) = cat;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::exception,
      (void (*)(void *))websocketpp::exception::~exception);
  }
  *((_BYTE *)v9 + 200) = 0;
  v10 = *((_QWORD *)v9 + 24);
  v11 = (char *)operator new(0x20u);
  *(_OWORD *)(v11 + 8) = 0;
  *(_QWORD *)v11 = off_29C2BD8;
  v12 = *(_QWORD *)(v10 + 8);
  *((_QWORD *)v11 + 3) = v12;
  _InterlockedAdd64((volatile signed __int64 *)(v12 + 184), 1u);
  *((_QWORD *)v9 + 30) = v11 + 24;
  v13 = (volatile signed __int64 *)*((_QWORD *)v9 + 31);
  *((_QWORD *)v9 + 31) = v11;
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  v125[0] = &off_29C2C28;
  v125[1] = this;
  v126 = v125;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_open_handler(
    v9,
    (websocketpp::open_handler)data);
  if ( v125 == v126 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v126 + 32LL))(v126, v125);
  }
  else if ( v126 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v126 + 40LL))(v126, v125);
  }
  v123[0] = &off_29C2CB8;
  v123[1] = this;
  v124 = v123;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_fail_handler(
    v9,
    (websocketpp::fail_handler)data);
  if ( v123 == v124 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v124 + 32LL))(v124, v123);
  }
  else if ( v124 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v124 + 40LL))(v124, v123);
  }
  v121[0] = &off_29C2E48;
  v121[1] = this;
  v122 = v121;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_message_handler(
    v9,
    data);
  if ( v121 == v122 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v122 + 32LL))(v122, v121);
  }
  else if ( v122 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v122 + 40LL))(v122, v121);
  }
  v119[0] = &off_29C2ED8;
  v119[1] = this;
  v120 = v119;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_close_handler(
    v9,
    (websocketpp::close_handler)data);
  if ( v119 == v120 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v120 + 32LL))(v120, v119);
  }
  else if ( v120 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v120 + 40LL))(v120, v119);
  }
  code.__val_ = 0;
  code.__cat_ = (const std::error_category *)std::system_category();
  std::string::basic_string(v107, (char *)this + 8);
  utility::conversions::to_utf8string((__int64)&ec, (__int64)v107);
  websocketpp::client<websocketpp::config::asio_tls_client>::get_connection(v9, (const std::string *)&ec, &code);
  if ( (ec.__val_ & 1) != 0 )
    operator delete(ptr);
  if ( (v107[0] & 1) != 0 )
    operator delete(v108);
  v14 = v83;
  v15 = v84;
  if ( v84 )
    _InterlockedAdd64((volatile signed __int64 *)v84 + 2, 1u);
  *((_QWORD *)this + 68) = v14;
  v16 = (std::__shared_weak_count *)*((_QWORD *)this + 69);
  *((_QWORD *)this + 69) = v15;
  if ( v16 )
    std::__shared_weak_count::__release_weak(v16);
  v17 = code.__val_;
  if ( code.__val_ )
  {
    v18 = code.__cat_;
    *(_QWORD *)&data.__buf_.__lx[16] = 0;
    data.__buf_.__lx[0] = 28;
    strcpy((char *)&data.__buf_.__lx[1], "get_connection");
    web::websockets::client::details::build_error_msg(
      (__int64)&data.__buf_.__lx[24],
      (unsigned int *)&code,
      data.__buf_.__lx);
    v128.__val_ = v17;
    v128.__cat_ = v18;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v106,
      v128,
      (const utility::string_t *)&data.__buf_.__lx[24]);
    pplx::get_ambient_scheduler();
    ec = *(std::error_code *)v81;
    _mm_storel_ps((double *)&ptr, *(__m128 *)v81);
    LOBYTE(v77) = 0;
    LOWORD(v78) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)a1,
      (unsigned int)v106,
      (unsigned int)&ec,
      v19,
      v20,
      v21,
      *(std::__shared_weak_count **)data.__buf_.__lx,
      *(__int64 *)&data.__buf_.__lx[8],
      *(std::__shared_weak_count **)&data.__buf_.__lx[16],
      *(__int64 *)&data.__buf_.__lx[24],
      data.__f_,
      (&data.__f_)[1],
      ec.__val_,
      ec.__cat_,
      ptr,
      0,
      v76,
      v77,
      0,
      0,
      0,
      0,
      v78,
      *(__int64 *)&code.__val_,
      code.__cat_,
      v80);
  }
  v85 = a1;
  v22 = (char *)*((_QWORD *)this + 58);
  con.__cntrl_ = this;
  v23 = (char *)this + 472;
  v80 = (__int64)this + 472;
  if ( v22 != (char *)this + 472 )
  {
    do
    {
      if ( utility::details::str_icmp((const utility::string_t *)(v22 + 32), (const utility::string_t *)&byte_2B12850) )
        goto LABEL_46;
      v24 = v83;
      std::string::basic_string(v104, v22 + 32);
      utility::conversions::to_utf8string((__int64)&ec, (__int64)v104);
      std::string::basic_string(v102, v22 + 56);
      utility::conversions::to_utf8string((__int64)&data.__buf_.__lx[24], (__int64)v102);
      websocketpp::connection<websocketpp::config::asio_tls_client>::append_header(
        v24,
        (const std::string *)&ec,
        (const std::string *)&data.__buf_.__lx[24]);
      v23 = (char *)v80;
      if ( (data.__buf_.__lx[24] & 1) != 0 )
      {
        operator delete((&data.__f_)[1]);
        if ( (v102[0] & 1) == 0 )
          goto LABEL_43;
      }
      else if ( (v102[0] & 1) == 0 )
      {
LABEL_43:
        if ( (ec.__val_ & 1) != 0 )
        {
LABEL_38:
          operator delete(ptr);
          if ( (v104[0] & 1) == 0 )
            goto LABEL_46;
LABEL_45:
          operator delete(v105);
          goto LABEL_46;
        }
        goto LABEL_44;
      }
      operator delete(v103);
      if ( (ec.__val_ & 1) != 0 )
        goto LABEL_38;
LABEL_44:
      if ( (v104[0] & 1) != 0 )
        goto LABEL_45;
LABEL_46:
      v25 = (char *)*((_QWORD *)v22 + 1);
      if ( v25 )
      {
        do
        {
          v26 = v25;
          v25 = *(char **)v25;
        }
        while ( v25 );
      }
      else
      {
        v26 = (char *)*((_QWORD *)v22 + 2);
        if ( *(char **)v26 != v22 )
        {
          v27 = (__int64)(v22 + 16);
          do
          {
            v26 = *(char **)(*(_QWORD *)v27 + 16LL);
            v28 = *(_QWORD *)v26 == *(_QWORD *)v27;
            v27 = *(_QWORD *)v27 + 16LL;
          }
          while ( !v28 );
        }
      }
      v22 = v26;
    }
    while ( v26 != v23 );
  }
  cntrl = con.__cntrl_;
  v30.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)con.__cntrl_ + 464),
                 (const std::string *)&byte_2B12850).__ptr_;
  v31 = (__int64)cntrl + 184;
  v32 = v85;
  if ( v30.__ptr_ != (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v80 )
  {
    web::websockets::client::websocket_client_config::subprotocols(
      (web::websockets::client::websocket_client_config *)&data.__buf_.__lx[24],
      (__int64)cntrl + 184);
    v33 = *(std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base **)&data.__buf_.__lx[24];
    f = data.__f_;
    if ( *(std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base **)&data.__buf_.__lx[24] == data.__f_ )
    {
      if ( !*(_QWORD *)&data.__buf_.__lx[24] )
      {
LABEL_74:
        cntrl = con.__cntrl_;
        goto LABEL_75;
      }
    }
    else
    {
      v80 = (__int64)cntrl + 184;
      do
      {
        v35 = v83;
        std::string::basic_string(v100, v33);
        utility::conversions::to_utf8string((__int64)&ec, (__int64)v100);
        websocketpp::connection<websocketpp::config::asio_tls_client>::add_subprotocol(
          v35,
          (const std::string *)&ec,
          &code);
        if ( (ec.__val_ & 1) != 0 )
          operator delete(ptr);
        if ( (v100[0] & 1) != 0 )
          operator delete(v101);
        v36 = code.__val_;
        if ( code.__val_ )
        {
          v37 = code.__cat_;
          v82 = 0;
          LOBYTE(v81[0]) = 30;
          *(_QWORD *)&v81[2] = 0x6C6F636F746F7270LL;
          *(_QWORD *)((char *)v81 + 1) = 0x706275735F646461LL;
          web::websockets::client::details::build_error_msg(
            (__int64)&data,
            (unsigned int *)&code,
            (unsigned __int8 *)v81);
          v129.__val_ = v36;
          v129.__cat_ = v37;
          web::websockets::client::websocket_exception::websocket_exception(
            (web::websockets::client::websocket_exception *)v99,
            v129,
            (const utility::string_t *)&data);
          v38 = (int)v85;
          pplx::get_ambient_scheduler();
          ec = (std::error_code)v116;
          _mm_storel_ps((double *)&ptr, v116);
          LOBYTE(v77) = 0;
          LOWORD(v78) = 0;
          pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
            v38,
            (unsigned int)v99,
            (unsigned int)&ec,
            v39,
            v40,
            v41,
            *(std::__shared_weak_count **)data.__buf_.__lx,
            *(__int64 *)&data.__buf_.__lx[8],
            *(std::__shared_weak_count **)&data.__buf_.__lx[16],
            *(__int64 *)&data.__buf_.__lx[24],
            data.__f_,
            (&data.__f_)[1],
            ec.__val_,
            ec.__cat_,
            ptr,
            0,
            v76,
            v77,
            0,
            0,
            0,
            0,
            v78,
            *(__int64 *)&code.__val_,
            code.__cat_,
            v80);
        }
        v33 += 3;
      }
      while ( f != v33 );
      v32 = v85;
      v31 = v80;
      v33 = *(std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base **)&data.__buf_.__lx[24];
      if ( !*(_QWORD *)&data.__buf_.__lx[24] )
        goto LABEL_74;
    }
    v42 = data.__f_;
    if ( data.__f_ == v33 )
    {
      v44 = v33;
    }
    else
    {
      do
      {
        v43 = v42 - 3;
        if ( ((__int64)v42[-3]._vptr$__base & 1) != 0 )
          operator delete(v42[-1]._vptr$__base);
        v42 = v43;
      }
      while ( v33 != v43 );
      v44 = *(std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base **)&data.__buf_.__lx[24];
    }
    data.__f_ = v33;
    operator delete(v44);
    goto LABEL_74;
  }
LABEL_75:
  if ( *((_DWORD *)cntrl + 90) != 3 )
    goto LABEL_98;
  v45 = v83;
  std::string::basic_string(v95, v31);
  utility::conversions::to_utf8string((__int64)&ec, (__int64)v95);
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_proxy(
    v45,
    (const std::string *)&ec,
    &code);
  if ( (ec.__val_ & 1) != 0 )
    operator delete(ptr);
  if ( (v95[0] & 1) != 0 )
    operator delete(v96);
  v46 = code.__val_;
  if ( code.__val_ )
  {
    v47 = code.__cat_;
    *(_QWORD *)&data.__buf_.__lx[8] = 30976;
    *(_QWORD *)&data.__buf_.__lx[16] = 0;
    data.__buf_.__lx[0] = 18;
    *(_QWORD *)&data.__buf_.__lx[1] = 0x786F72705F746573LL;
    web::websockets::client::details::build_error_msg(
      (__int64)&data.__buf_.__lx[24],
      (unsigned int *)&code,
      data.__buf_.__lx);
    v130.__val_ = v46;
    v130.__cat_ = v47;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v98,
      v130,
      (const utility::string_t *)&data.__buf_.__lx[24]);
    pplx::get_ambient_scheduler();
    ec = *(std::error_code *)v81;
    _mm_storel_ps((double *)&ptr, *(__m128 *)v81);
    LOBYTE(v77) = 0;
    LOWORD(v78) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)v32,
      (unsigned int)v98,
      (unsigned int)&ec,
      v48,
      v49,
      v50,
      *(std::__shared_weak_count **)data.__buf_.__lx,
      *(__int64 *)&data.__buf_.__lx[8],
      *(std::__shared_weak_count **)&data.__buf_.__lx[16],
      *(__int64 *)&data.__buf_.__lx[24],
      data.__f_,
      (&data.__f_)[1],
      ec.__val_,
      ec.__cat_,
      ptr,
      0,
      v76,
      v77,
      0,
      0,
      0,
      0,
      v78,
      *(__int64 *)&code.__val_,
      code.__cat_,
      v80);
  }
  v51 = *((unsigned __int8 *)cntrl + 368);
  if ( (v51 & 1) != 0 )
  {
    if ( !*((_QWORD *)cntrl + 47) )
      goto LABEL_98;
  }
  else if ( !(v51 >> 1) )
  {
    goto LABEL_98;
  }
  v52 = v83;
  std::string::basic_string(v93, (char *)cntrl + 368);
  utility::conversions::to_utf8string((__int64)&ec, (__int64)v93);
  v53 = operator new(0x18u);
  std::string::basic_string(v53, (char *)cntrl + 392);
  *(_QWORD *)data.__buf_.__lx = v53;
  std::string::basic_string(v91, v53);
  utility::conversions::to_utf8string((__int64)&data.__buf_.__lx[24], (__int64)v91);
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_proxy_basic_auth(
    v52,
    (const std::string *)&ec,
    (const std::string *)&data.__buf_.__lx[24],
    &code);
  if ( (data.__buf_.__lx[24] & 1) != 0 )
    operator delete((&data.__f_)[1]);
  if ( (v91[0] & 1) != 0 )
    operator delete(v92);
  v54 = *(utility::string_t **)data.__buf_.__lx;
  *(_QWORD *)data.__buf_.__lx = 0;
  if ( v54 )
    web::details::zero_memory_deleter::operator()((const web::details::zero_memory_deleter *)&data, v54);
  if ( (ec.__val_ & 1) != 0 )
    operator delete(ptr);
  if ( (v93[0] & 1) != 0 )
    operator delete(v94);
  v55 = code.__val_;
  if ( code.__val_ )
  {
    v56 = code.__cat_;
    strcpy((char *)&data.__buf_.__lx[17], "auth");
    *(_WORD *)&data.__buf_.__lx[22] = 0;
    strcpy((char *)&data, "(set_proxy_basic");
    web::websockets::client::details::build_error_msg(
      (__int64)&data.__buf_.__lx[24],
      (unsigned int *)&code,
      data.__buf_.__lx);
    v131.__val_ = v55;
    v131.__cat_ = v56;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v97,
      v131,
      (const utility::string_t *)&data.__buf_.__lx[24]);
    pplx::get_ambient_scheduler();
    ec = *(std::error_code *)v81;
    _mm_storel_ps((double *)&ptr, *(__m128 *)v81);
    LOBYTE(v77) = 0;
    LOWORD(v78) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)v32,
      (unsigned int)v97,
      (unsigned int)&ec,
      v57,
      v58,
      v59,
      *(std::__shared_weak_count **)data.__buf_.__lx,
      *(__int64 *)&data.__buf_.__lx[8],
      *(std::__shared_weak_count **)&data.__buf_.__lx[16],
      *(__int64 *)&data.__buf_.__lx[24],
      data.__f_,
      (&data.__f_)[1],
      ec.__val_,
      ec.__cat_,
      ptr,
      0,
      v76,
      v77,
      0,
      0,
      0,
      0,
      v78,
      *(__int64 *)&code.__val_,
      code.__cat_,
      v80);
  }
LABEL_98:
  *((_DWORD *)cntrl + 158) = 1;
  v89 = v83;
  v90 = v84;
  if ( v84 )
    _InterlockedAdd64((volatile signed __int64 *)v84 + 1, 1u);
  v60 = con.__ptr_;
  v61 = websocketpp::client<websocketpp::config::asio_tls_client>::connect(
          (websocketpp::client<websocketpp::config::asio_tls_client> *)v117,
          (websocketpp::client<websocketpp::config::asio_tls_client>::connection_ptr)__PAIR128__(
                                                                                       &v89,
                                                                                       (unsigned __int64)con.__ptr_));
  v62 = v118;
  if ( v118 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v118 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client> >::element_type *, std::__shared_weak_count *))(*(_QWORD *)v62 + 16LL))(
      v62,
      v60,
      v61.__cntrl_);
    std::__shared_weak_count::__release_weak(v62);
  }
  v63 = v90;
  if ( v90 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v90 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client> >::element_type *, std::__shared_weak_count *))(*(_QWORD *)v63 + 16LL))(
      v63,
      v60,
      v61.__cntrl_);
    std::__shared_weak_count::__release_weak(v63);
  }
  *(_QWORD *)&data.__buf_.__lx[24] = con.__ptr_;
  ZNSt3__16threadC2IZN3web10websockets6client7details20wspp_callback_client12connect_implIN11websocketpp6config15asio_tls_clientEEEN4pplx4taskIvEEvEUlvE_JEvEEOT_DpOT0_(
    (std::thread *)&ec,
    (struct __cppobj {websocketpp::client<websocketpp::config::asio_tls_client> *client;} *)&data.__buf_.__lx[24]);
  if ( *((_QWORD *)cntrl + 67) )
    std::terminate();
  *((_QWORD *)cntrl + 67) = *(_QWORD *)&ec.__val_;
  *(_QWORD *)&ec.__val_ = 0;
  std::thread::~thread((std::thread *)&ec);
  v87 = *((_QWORD *)cntrl + 70);
  v64 = (volatile signed __int64 *)*((_QWORD *)cntrl + 71);
  v88 = (std::__shared_weak_count *)v64;
  if ( v64 )
    _InterlockedAdd64(v64 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(std::error_code *)v109 = ec;
  _mm_storel_ps((double *)&v110, (__m128)ec);
  v111 = 0;
  v112 = 0;
  v114 = 0;
  *(_OWORD *)v113 = 0;
  v115 = 0;
  pplx::create_task<pplx::task_completion_event<void>>(v32, (__int64)&v87, (unsigned __int64)v109);
  if ( v113[1] )
  {
    *(void **)&v114 = v113[1];
    operator delete(v113[1]);
  }
  v65 = v111;
  if ( v111 && !_InterlockedSub64((volatile signed __int64 *)(v111 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  v111 = 0;
  v66 = v109[1];
  if ( v109[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v109[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v66 + 16LL))(v66);
    std::__shared_weak_count::__release_weak(v66);
  }
  v67 = v88;
  if ( v88 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v88 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v67 + 16LL))(v67);
    std::__shared_weak_count::__release_weak(v67);
  }
  v68 = v84;
  if ( v84 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v68 + 16LL))(v68);
    std::__shared_weak_count::__release_weak(v68);
  }
  return v32;
}


// Address: 0x25f1710 | Name: _ZN3web10websockets6client7details20wspp_callback_client12connect_implIN11websocketpp6config11asio_clientEEEN4pplx4taskIvEEv
pplx::task<void> *__fastcall web::websockets::client::details::wspp_callback_client::connect_impl<websocketpp::config::asio_client>(
        pplx::task<void> *a1,
        web::websockets::client::details::wspp_callback_client *this)
{
  __int64 v3; // rbx
  std::mutex *v4; // rax
  std::mutex *v5; // rbp
  std::mutex *v6; // rbx
  boost::asio::io_service *v7; // r12
  boost::asio::detail::service_registry *v8; // rbx
  std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client> >::element_type *v9; // rbp
  __int64 v10; // rbx
  char *v11; // rax
  __int64 v12; // rdx
  volatile signed __int64 *v13; // rbx
  websocketpp::connection<websocketpp::config::asio_client> *v14; // rcx
  std::__shared_weak_count *v15; // rax
  std::__shared_weak_count *v16; // rdi
  int v17; // ebx
  const std::error_category *v18; // rbp
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  char *v22; // rbp
  char *v23; // r13
  websocketpp::connection<websocketpp::config::asio_client> *v24; // r13
  char *v25; // rcx
  char *v26; // rax
  __int64 v27; // rbp
  bool v28; // zf
  std::__shared_weak_count *cntrl; // rbp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v30; // rax
  __int64 v31; // r13
  pplx::task<void> *v32; // r15
  std::function<void (std::weak_ptr<void>)>::__base *v33; // rbx
  std::function<void (std::weak_ptr<void>)>::__base *f; // r12
  websocketpp::connection<websocketpp::config::asio_client> *v35; // rbp
  int v36; // ebp
  const std::error_category *v37; // rbx
  int v38; // r15d
  int v39; // ecx
  int v40; // r8d
  int v41; // r9d
  std::function<void (std::weak_ptr<void>)>::__base *v42; // rax
  std::function<void (std::weak_ptr<void>)>::__base *v43; // rbp
  std::function<void (std::weak_ptr<void>)>::__base *v44; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v45; // rbx
  int v46; // ebx
  const std::error_category *v47; // rbp
  int v48; // ecx
  int v49; // r8d
  int v50; // r9d
  unsigned __int64 v51; // rax
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v52; // r14
  void *v53; // rbx
  utility::string_t *v54; // rsi
  int v55; // ebx
  const std::error_category *v56; // rbp
  int v57; // ecx
  int v58; // r8d
  int v59; // r9d
  std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client> >::element_type *v60; // rsi
  websocketpp::client<websocketpp::config::asio_client>::connection_ptr v61; // rax
  std::__shared_weak_count *v62; // rbx
  std::__shared_weak_count *v63; // rbx
  volatile signed __int64 *v64; // rax
  __int64 v65; // rdi
  std::__shared_weak_count *v66; // rbx
  std::__shared_weak_count *v67; // rbx
  std::__shared_weak_count *v68; // rbx
  char *exception; // rax
  int val; // ecx
  const std::error_category *cat; // rdx
  websocketpp::fail_handler data; // [rsp+0h] [rbp-3E8h] BYREF
  std::error_code ec; // [rsp+30h] [rbp-3B8h] BYREF
  void *ptr; // [rsp+40h] [rbp-3A8h] BYREF
  std::__shared_weak_count *v76; // [rsp+50h] [rbp-398h]
  __int64 v77; // [rsp+58h] [rbp-390h]
  void *v78; // [rsp+80h] [rbp-368h]
  std::error_code code; // [rsp+88h] [rbp-360h] BYREF
  __int64 v80; // [rsp+98h] [rbp-350h]
  int v81[4]; // [rsp+A0h] [rbp-348h] BYREF
  void *v82; // [rsp+B0h] [rbp-338h]
  websocketpp::connection<websocketpp::config::asio_client> *v83; // [rsp+C0h] [rbp-328h]
  std::__shared_weak_count *v84; // [rsp+C8h] [rbp-320h]
  pplx::task<void> *v85; // [rsp+D0h] [rbp-318h]
  websocketpp::client<websocketpp::config::asio_client>::connection_ptr con; // [rsp+D8h] [rbp-310h]
  __int64 v87; // [rsp+E8h] [rbp-300h] BYREF
  std::__shared_weak_count *v88; // [rsp+F0h] [rbp-2F8h]
  websocketpp::connection<websocketpp::config::asio_client> *v89; // [rsp+F8h] [rbp-2F0h] BYREF
  std::__shared_weak_count *v90; // [rsp+100h] [rbp-2E8h]
  _BYTE v91[16]; // [rsp+108h] [rbp-2E0h] BYREF
  void *v92; // [rsp+118h] [rbp-2D0h]
  _BYTE v93[16]; // [rsp+120h] [rbp-2C8h] BYREF
  void *v94; // [rsp+130h] [rbp-2B8h]
  _BYTE v95[16]; // [rsp+138h] [rbp-2B0h] BYREF
  void *v96; // [rsp+148h] [rbp-2A0h]
  void *v97[3]; // [rsp+150h] [rbp-298h] BYREF
  void *v98[3]; // [rsp+180h] [rbp-268h] BYREF
  void *v99[3]; // [rsp+1B0h] [rbp-238h] BYREF
  _BYTE v100[16]; // [rsp+1E0h] [rbp-208h] BYREF
  void *v101; // [rsp+1F0h] [rbp-1F8h]
  _BYTE v102[16]; // [rsp+1F8h] [rbp-1F0h] BYREF
  void *v103; // [rsp+208h] [rbp-1E0h]
  _BYTE v104[16]; // [rsp+210h] [rbp-1D8h] BYREF
  void *v105; // [rsp+220h] [rbp-1C8h]
  void *v106[3]; // [rsp+228h] [rbp-1C0h] BYREF
  _BYTE v107[16]; // [rsp+258h] [rbp-190h] BYREF
  void *v108; // [rsp+268h] [rbp-180h]
  std::__shared_weak_count *v109[2]; // [rsp+270h] [rbp-178h] BYREF
  __int64 v110; // [rsp+280h] [rbp-168h] BYREF
  __int64 v111; // [rsp+288h] [rbp-160h]
  char v112; // [rsp+298h] [rbp-150h]
  void *v113[2]; // [rsp+2A0h] [rbp-148h]
  __int128 v114; // [rsp+2B0h] [rbp-138h]
  __int16 v115; // [rsp+2C0h] [rbp-128h]
  __m128 v116; // [rsp+2D0h] [rbp-118h]
  char v117[8]; // [rsp+2E0h] [rbp-108h] BYREF
  std::__shared_weak_count *v118; // [rsp+2E8h] [rbp-100h]
  _QWORD v119[4]; // [rsp+2F0h] [rbp-F8h] BYREF
  _QWORD *v120; // [rsp+310h] [rbp-D8h]
  _QWORD v121[4]; // [rsp+320h] [rbp-C8h] BYREF
  _QWORD *v122; // [rsp+340h] [rbp-A8h]
  _QWORD v123[4]; // [rsp+350h] [rbp-98h] BYREF
  _QWORD *v124; // [rsp+370h] [rbp-78h]
  _QWORD v125[4]; // [rsp+380h] [rbp-68h] BYREF
  _QWORD *v126; // [rsp+3A0h] [rbp-48h]
  unsigned __int64 v127; // [rsp+3B0h] [rbp-38h]
  std::error_code v128; // 0:esi.4,8:rdx.8
  std::error_code v129; // 0:esi.4,8:rdx.8
  std::error_code v130; // 0:esi.4,8:rdx.8
  std::error_code v131; // 0:esi.4,8:rdx.8

  v127 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3) )
    v4 = (std::mutex *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  else
    v4 = (std::mutex *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = v4;
  v6 = v4 + 6;
  std::mutex::lock(v4 + 6);
  v5[7].__m_.__data.__count = 0;
  std::mutex::unlock(v6);
  std::mutex::lock((std::mutex *)((char *)v5 + 296));
  con.__ptr_ = (std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client> >::element_type *)v5;
  *((_DWORD *)&v5[8].__m_.__align + 5) = 0;
  std::mutex::unlock((std::mutex *)((char *)v5 + 296));
  v7 = (boost::asio::io_service *)operator new(0x10u);
  v8 = (boost::asio::detail::service_registry *)operator new(0x40u);
  boost::asio::detail::service_registry::service_registry<boost::asio::detail::task_io_service,unsigned long>(
    v8,
    v7,
    0,
    0xFFFFFFFFFFFFFFFFLL);
  v7->service_registry_ = v8;
  v7->impl_ = (boost::asio::io_service::impl_type *)v8->first_service_;
  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  v9 = con.__ptr_;
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::init_asio(
    (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)con.__ptr_,
    v7,
    &ec);
  if ( ec.__val_ )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    val = ec.__val_;
    cat = ec.__cat_;
    *(_QWORD *)exception = off_29C2B38;
    *(_OWORD *)(exception + 8) = 0;
    *((_QWORD *)exception + 3) = 0;
    *((_DWORD *)exception + 8) = val;
    *((_QWORD *)exception + 5) = cat;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::exception,
      (void (*)(void *))websocketpp::exception::~exception);
  }
  *((_BYTE *)v9 + 152) = 0;
  v10 = *((_QWORD *)v9 + 18);
  v11 = (char *)operator new(0x20u);
  *(_OWORD *)(v11 + 8) = 0;
  *(_QWORD *)v11 = off_29C2BD8;
  v12 = *(_QWORD *)(v10 + 8);
  *((_QWORD *)v11 + 3) = v12;
  _InterlockedAdd64((volatile signed __int64 *)(v12 + 184), 1u);
  *((_QWORD *)v9 + 24) = v11 + 24;
  v13 = (volatile signed __int64 *)*((_QWORD *)v9 + 25);
  *((_QWORD *)v9 + 25) = v11;
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  v125[0] = &off_29C4728;
  v125[1] = this;
  v126 = v125;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_open_handler(
    v9,
    data);
  if ( v125 == v126 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v126 + 32LL))(v126, v125);
  }
  else if ( v126 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v126 + 40LL))(v126, v125);
  }
  v123[0] = &off_29C47A8;
  v123[1] = this;
  v124 = v123;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_fail_handler(
    v9,
    data);
  if ( v123 == v124 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v124 + 32LL))(v124, v123);
  }
  else if ( v124 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v124 + 40LL))(v124, v123);
  }
  v121[0] = &off_29C4938;
  v121[1] = this;
  v122 = v121;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_message_handler(
    v9,
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::message_handler)data);
  if ( v121 == v122 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v122 + 32LL))(v122, v121);
  }
  else if ( v122 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v122 + 40LL))(v122, v121);
  }
  v119[0] = &off_29C49B8;
  v119[1] = this;
  v120 = v119;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_close_handler(
    v9,
    data);
  if ( v119 == v120 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v120 + 32LL))(v120, v119);
  }
  else if ( v120 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v120 + 40LL))(v120, v119);
  }
  code.__val_ = 0;
  code.__cat_ = (const std::error_category *)std::system_category();
  std::string::basic_string(v107, (char *)this + 8);
  utility::conversions::to_utf8string((__int64)&ec, (__int64)v107);
  websocketpp::client<websocketpp::config::asio_client>::get_connection(v9, (const std::string *)&ec, &code);
  if ( (ec.__val_ & 1) != 0 )
    operator delete(ptr);
  if ( (v107[0] & 1) != 0 )
    operator delete(v108);
  v14 = v83;
  v15 = v84;
  if ( v84 )
    _InterlockedAdd64((volatile signed __int64 *)v84 + 2, 1u);
  *((_QWORD *)this + 68) = v14;
  v16 = (std::__shared_weak_count *)*((_QWORD *)this + 69);
  *((_QWORD *)this + 69) = v15;
  if ( v16 )
    std::__shared_weak_count::__release_weak(v16);
  v17 = code.__val_;
  if ( code.__val_ )
  {
    v18 = code.__cat_;
    *(_QWORD *)&data.__buf_.__lx[16] = 0;
    data.__buf_.__lx[0] = 28;
    strcpy((char *)&data.__buf_.__lx[1], "get_connection");
    web::websockets::client::details::build_error_msg(
      (__int64)&data.__buf_.__lx[24],
      (unsigned int *)&code,
      data.__buf_.__lx);
    v128.__val_ = v17;
    v128.__cat_ = v18;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v106,
      v128,
      (const utility::string_t *)&data.__buf_.__lx[24]);
    pplx::get_ambient_scheduler();
    ec = *(std::error_code *)v81;
    _mm_storel_ps((double *)&ptr, *(__m128 *)v81);
    LOBYTE(v77) = 0;
    LOWORD(v78) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)a1,
      (unsigned int)v106,
      (unsigned int)&ec,
      v19,
      v20,
      v21,
      *(std::__shared_weak_count **)data.__buf_.__lx,
      *(__int64 *)&data.__buf_.__lx[8],
      *(std::__shared_weak_count **)&data.__buf_.__lx[16],
      *(__int64 *)&data.__buf_.__lx[24],
      data.__f_,
      (&data.__f_)[1],
      ec.__val_,
      ec.__cat_,
      ptr,
      0,
      v76,
      v77,
      0,
      0,
      0,
      0,
      v78,
      *(__int64 *)&code.__val_,
      code.__cat_,
      v80);
  }
  v85 = a1;
  v22 = (char *)*((_QWORD *)this + 58);
  con.__cntrl_ = this;
  v23 = (char *)this + 472;
  v80 = (__int64)this + 472;
  if ( v22 != (char *)this + 472 )
  {
    do
    {
      if ( utility::details::str_icmp((const utility::string_t *)(v22 + 32), (const utility::string_t *)&byte_2B12850) )
        goto LABEL_46;
      v24 = v83;
      std::string::basic_string(v104, v22 + 32);
      utility::conversions::to_utf8string((__int64)&ec, (__int64)v104);
      std::string::basic_string(v102, v22 + 56);
      utility::conversions::to_utf8string((__int64)&data.__buf_.__lx[24], (__int64)v102);
      websocketpp::connection<websocketpp::config::asio_client>::append_header(
        v24,
        (const std::string *)&ec,
        (const std::string *)&data.__buf_.__lx[24]);
      v23 = (char *)v80;
      if ( (data.__buf_.__lx[24] & 1) != 0 )
      {
        operator delete((&data.__f_)[1]);
        if ( (v102[0] & 1) == 0 )
          goto LABEL_43;
      }
      else if ( (v102[0] & 1) == 0 )
      {
LABEL_43:
        if ( (ec.__val_ & 1) != 0 )
        {
LABEL_38:
          operator delete(ptr);
          if ( (v104[0] & 1) == 0 )
            goto LABEL_46;
LABEL_45:
          operator delete(v105);
          goto LABEL_46;
        }
        goto LABEL_44;
      }
      operator delete(v103);
      if ( (ec.__val_ & 1) != 0 )
        goto LABEL_38;
LABEL_44:
      if ( (v104[0] & 1) != 0 )
        goto LABEL_45;
LABEL_46:
      v25 = (char *)*((_QWORD *)v22 + 1);
      if ( v25 )
      {
        do
        {
          v26 = v25;
          v25 = *(char **)v25;
        }
        while ( v25 );
      }
      else
      {
        v26 = (char *)*((_QWORD *)v22 + 2);
        if ( *(char **)v26 != v22 )
        {
          v27 = (__int64)(v22 + 16);
          do
          {
            v26 = *(char **)(*(_QWORD *)v27 + 16LL);
            v28 = *(_QWORD *)v26 == *(_QWORD *)v27;
            v27 = *(_QWORD *)v27 + 16LL;
          }
          while ( !v28 );
        }
      }
      v22 = v26;
    }
    while ( v26 != v23 );
  }
  cntrl = con.__cntrl_;
  v30.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)con.__cntrl_ + 464),
                 (const std::string *)&byte_2B12850).__ptr_;
  v31 = (__int64)cntrl + 184;
  v32 = v85;
  if ( v30.__ptr_ != (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v80 )
  {
    web::websockets::client::websocket_client_config::subprotocols(
      (web::websockets::client::websocket_client_config *)&data.__buf_.__lx[24],
      (__int64)cntrl + 184);
    v33 = *(std::function<void (std::weak_ptr<void>)>::__base **)&data.__buf_.__lx[24];
    f = data.__f_;
    if ( *(std::function<void (std::weak_ptr<void>)>::__base **)&data.__buf_.__lx[24] == data.__f_ )
    {
      if ( !*(_QWORD *)&data.__buf_.__lx[24] )
      {
LABEL_74:
        cntrl = con.__cntrl_;
        goto LABEL_75;
      }
    }
    else
    {
      v80 = (__int64)cntrl + 184;
      do
      {
        v35 = v83;
        std::string::basic_string(v100, v33);
        utility::conversions::to_utf8string((__int64)&ec, (__int64)v100);
        websocketpp::connection<websocketpp::config::asio_client>::add_subprotocol(v35, (const std::string *)&ec, &code);
        if ( (ec.__val_ & 1) != 0 )
          operator delete(ptr);
        if ( (v100[0] & 1) != 0 )
          operator delete(v101);
        v36 = code.__val_;
        if ( code.__val_ )
        {
          v37 = code.__cat_;
          v82 = 0;
          LOBYTE(v81[0]) = 30;
          *(_QWORD *)&v81[2] = 0x6C6F636F746F7270LL;
          *(_QWORD *)((char *)v81 + 1) = 0x706275735F646461LL;
          web::websockets::client::details::build_error_msg(
            (__int64)&data,
            (unsigned int *)&code,
            (unsigned __int8 *)v81);
          v129.__val_ = v36;
          v129.__cat_ = v37;
          web::websockets::client::websocket_exception::websocket_exception(
            (web::websockets::client::websocket_exception *)v99,
            v129,
            (const utility::string_t *)&data);
          v38 = (int)v85;
          pplx::get_ambient_scheduler();
          ec = (std::error_code)v116;
          _mm_storel_ps((double *)&ptr, v116);
          LOBYTE(v77) = 0;
          LOWORD(v78) = 0;
          pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
            v38,
            (unsigned int)v99,
            (unsigned int)&ec,
            v39,
            v40,
            v41,
            *(std::__shared_weak_count **)data.__buf_.__lx,
            *(__int64 *)&data.__buf_.__lx[8],
            *(std::__shared_weak_count **)&data.__buf_.__lx[16],
            *(__int64 *)&data.__buf_.__lx[24],
            data.__f_,
            (&data.__f_)[1],
            ec.__val_,
            ec.__cat_,
            ptr,
            0,
            v76,
            v77,
            0,
            0,
            0,
            0,
            v78,
            *(__int64 *)&code.__val_,
            code.__cat_,
            v80);
        }
        v33 += 3;
      }
      while ( f != v33 );
      v32 = v85;
      v31 = v80;
      v33 = *(std::function<void (std::weak_ptr<void>)>::__base **)&data.__buf_.__lx[24];
      if ( !*(_QWORD *)&data.__buf_.__lx[24] )
        goto LABEL_74;
    }
    v42 = data.__f_;
    if ( data.__f_ == v33 )
    {
      v44 = v33;
    }
    else
    {
      do
      {
        v43 = v42 - 3;
        if ( ((__int64)v42[-3]._vptr$__base & 1) != 0 )
          operator delete(v42[-1]._vptr$__base);
        v42 = v43;
      }
      while ( v33 != v43 );
      v44 = *(std::function<void (std::weak_ptr<void>)>::__base **)&data.__buf_.__lx[24];
    }
    data.__f_ = v33;
    operator delete(v44);
    goto LABEL_74;
  }
LABEL_75:
  if ( *((_DWORD *)cntrl + 90) != 3 )
    goto LABEL_98;
  v45 = v83;
  std::string::basic_string(v95, v31);
  utility::conversions::to_utf8string((__int64)&ec, (__int64)v95);
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_proxy(
    v45,
    (const std::string *)&ec,
    &code);
  if ( (ec.__val_ & 1) != 0 )
    operator delete(ptr);
  if ( (v95[0] & 1) != 0 )
    operator delete(v96);
  v46 = code.__val_;
  if ( code.__val_ )
  {
    v47 = code.__cat_;
    *(_QWORD *)&data.__buf_.__lx[8] = 30976;
    *(_QWORD *)&data.__buf_.__lx[16] = 0;
    data.__buf_.__lx[0] = 18;
    *(_QWORD *)&data.__buf_.__lx[1] = 0x786F72705F746573LL;
    web::websockets::client::details::build_error_msg(
      (__int64)&data.__buf_.__lx[24],
      (unsigned int *)&code,
      data.__buf_.__lx);
    v130.__val_ = v46;
    v130.__cat_ = v47;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v98,
      v130,
      (const utility::string_t *)&data.__buf_.__lx[24]);
    pplx::get_ambient_scheduler();
    ec = *(std::error_code *)v81;
    _mm_storel_ps((double *)&ptr, *(__m128 *)v81);
    LOBYTE(v77) = 0;
    LOWORD(v78) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)v32,
      (unsigned int)v98,
      (unsigned int)&ec,
      v48,
      v49,
      v50,
      *(std::__shared_weak_count **)data.__buf_.__lx,
      *(__int64 *)&data.__buf_.__lx[8],
      *(std::__shared_weak_count **)&data.__buf_.__lx[16],
      *(__int64 *)&data.__buf_.__lx[24],
      data.__f_,
      (&data.__f_)[1],
      ec.__val_,
      ec.__cat_,
      ptr,
      0,
      v76,
      v77,
      0,
      0,
      0,
      0,
      v78,
      *(__int64 *)&code.__val_,
      code.__cat_,
      v80);
  }
  v51 = *((unsigned __int8 *)cntrl + 368);
  if ( (v51 & 1) != 0 )
  {
    if ( !*((_QWORD *)cntrl + 47) )
      goto LABEL_98;
  }
  else if ( !(v51 >> 1) )
  {
    goto LABEL_98;
  }
  v52 = v83;
  std::string::basic_string(v93, (char *)cntrl + 368);
  utility::conversions::to_utf8string((__int64)&ec, (__int64)v93);
  v53 = operator new(0x18u);
  std::string::basic_string(v53, (char *)cntrl + 392);
  *(_QWORD *)data.__buf_.__lx = v53;
  std::string::basic_string(v91, v53);
  utility::conversions::to_utf8string((__int64)&data.__buf_.__lx[24], (__int64)v91);
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_proxy_basic_auth(
    v52,
    (const std::string *)&ec,
    (const std::string *)&data.__buf_.__lx[24],
    &code);
  if ( (data.__buf_.__lx[24] & 1) != 0 )
    operator delete((&data.__f_)[1]);
  if ( (v91[0] & 1) != 0 )
    operator delete(v92);
  v54 = *(utility::string_t **)data.__buf_.__lx;
  *(_QWORD *)data.__buf_.__lx = 0;
  if ( v54 )
    web::details::zero_memory_deleter::operator()((const web::details::zero_memory_deleter *)&data, v54);
  if ( (ec.__val_ & 1) != 0 )
    operator delete(ptr);
  if ( (v93[0] & 1) != 0 )
    operator delete(v94);
  v55 = code.__val_;
  if ( code.__val_ )
  {
    v56 = code.__cat_;
    strcpy((char *)&data.__buf_.__lx[17], "auth");
    *(_WORD *)&data.__buf_.__lx[22] = 0;
    strcpy((char *)&data, "(set_proxy_basic");
    web::websockets::client::details::build_error_msg(
      (__int64)&data.__buf_.__lx[24],
      (unsigned int *)&code,
      data.__buf_.__lx);
    v131.__val_ = v55;
    v131.__cat_ = v56;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v97,
      v131,
      (const utility::string_t *)&data.__buf_.__lx[24]);
    pplx::get_ambient_scheduler();
    ec = *(std::error_code *)v81;
    _mm_storel_ps((double *)&ptr, *(__m128 *)v81);
    LOBYTE(v77) = 0;
    LOWORD(v78) = 0;
    pplx::task_from_exception<void,web::websockets::client::websocket_exception>(
      (_DWORD)v32,
      (unsigned int)v97,
      (unsigned int)&ec,
      v57,
      v58,
      v59,
      *(std::__shared_weak_count **)data.__buf_.__lx,
      *(__int64 *)&data.__buf_.__lx[8],
      *(std::__shared_weak_count **)&data.__buf_.__lx[16],
      *(__int64 *)&data.__buf_.__lx[24],
      data.__f_,
      (&data.__f_)[1],
      ec.__val_,
      ec.__cat_,
      ptr,
      0,
      v76,
      v77,
      0,
      0,
      0,
      0,
      v78,
      *(__int64 *)&code.__val_,
      code.__cat_,
      v80);
  }
LABEL_98:
  *((_DWORD *)cntrl + 158) = 1;
  v89 = v83;
  v90 = v84;
  if ( v84 )
    _InterlockedAdd64((volatile signed __int64 *)v84 + 1, 1u);
  v60 = con.__ptr_;
  v61 = websocketpp::client<websocketpp::config::asio_client>::connect(
          (websocketpp::client<websocketpp::config::asio_client> *)v117,
          (websocketpp::client<websocketpp::config::asio_client>::connection_ptr)__PAIR128__(
                                                                                   &v89,
                                                                                   (unsigned __int64)con.__ptr_));
  v62 = v118;
  if ( v118 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v118 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client> >::element_type *, std::__shared_weak_count *))(*(_QWORD *)v62 + 16LL))(
      v62,
      v60,
      v61.__cntrl_);
    std::__shared_weak_count::__release_weak(v62);
  }
  v63 = v90;
  if ( v90 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v90 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client> >::element_type *, std::__shared_weak_count *))(*(_QWORD *)v63 + 16LL))(
      v63,
      v60,
      v61.__cntrl_);
    std::__shared_weak_count::__release_weak(v63);
  }
  *(_QWORD *)&data.__buf_.__lx[24] = con.__ptr_;
  ZNSt3__16threadC2IZN3web10websockets6client7details20wspp_callback_client12connect_implIN11websocketpp6config11asio_clientEEEN4pplx4taskIvEEvEUlvE_JEvEEOT_DpOT0_(
    (std::thread *)&ec,
    (struct __cppobj {websocketpp::client<websocketpp::config::asio_client> *client;} *)&data.__buf_.__lx[24]);
  if ( *((_QWORD *)cntrl + 67) )
    std::terminate();
  *((_QWORD *)cntrl + 67) = *(_QWORD *)&ec.__val_;
  *(_QWORD *)&ec.__val_ = 0;
  std::thread::~thread((std::thread *)&ec);
  v87 = *((_QWORD *)cntrl + 70);
  v64 = (volatile signed __int64 *)*((_QWORD *)cntrl + 71);
  v88 = (std::__shared_weak_count *)v64;
  if ( v64 )
    _InterlockedAdd64(v64 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(std::error_code *)v109 = ec;
  _mm_storel_ps((double *)&v110, (__m128)ec);
  v111 = 0;
  v112 = 0;
  v114 = 0;
  *(_OWORD *)v113 = 0;
  v115 = 0;
  pplx::create_task<pplx::task_completion_event<void>>(v32, (__int64)&v87, (unsigned __int64)v109);
  if ( v113[1] )
  {
    *(void **)&v114 = v113[1];
    operator delete(v113[1]);
  }
  v65 = v111;
  if ( v111 && !_InterlockedSub64((volatile signed __int64 *)(v111 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  v111 = 0;
  v66 = v109[1];
  if ( v109[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v109[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v66 + 16LL))(v66);
    std::__shared_weak_count::__release_weak(v66);
  }
  v67 = v88;
  if ( v88 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v88 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v67 + 16LL))(v67);
    std::__shared_weak_count::__release_weak(v67);
  }
  v68 = v84;
  if ( v84 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v68 + 16LL))(v68);
    std::__shared_weak_count::__release_weak(v68);
  }
  return v32;
}


// Address: 0x25f2fe0 | Name: _ZN3web10websockets6client7details20wspp_callback_client22websocketpp_tls_clientD2Ev
void __fastcall web::websockets::client::details::wspp_callback_client::websocketpp_tls_client::~websocketpp_tls_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *this)
{
  *(_QWORD *)this = off_29C2598;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::~endpoint((web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *)((char *)this + 16));
}


// Address: 0x25f3000 | Name: _ZN3web10websockets6client7details20wspp_callback_client22websocketpp_tls_clientD0Ev
void __fastcall web::websockets::client::details::wspp_callback_client::websocketpp_tls_client::~websocketpp_tls_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *this)
{
  *(_QWORD *)this = off_29C2598;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::~endpoint((web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *)((char *)this + 16));
  operator delete(this);
}


// Address: 0x25f3020 | Name: _ZN3web10websockets6client7details20wspp_callback_client23websocketpp_client_base14non_tls_clientEv
websocketpp::client<websocketpp::config::asio_client> *__fastcall __noreturn web::websockets::client::details::wspp_callback_client::websocketpp_client_base::non_tls_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_client_base *this)
{
  std::bad_cast *exception; // rbx

  exception = (std::bad_cast *)__cxa_allocate_exception(8u);
  std::bad_cast::bad_cast(exception);
  __cxa_throw(exception, (struct type_info *)&`typeinfo for'std::bad_cast, (void (*)(void *))&std::bad_cast::~bad_cast);
}


// Address: 0x25f3050 | Name: _ZN3web10websockets6client7details20wspp_callback_client22websocketpp_tls_client10tls_clientEv
websocketpp::client<websocketpp::config::asio_tls_client> *__fastcall web::websockets::client::details::wspp_callback_client::websocketpp_tls_client::tls_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *this)
{
  return (web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *)((char *)this + 16);
}


// Address: 0x25f3060 | Name: _ZNK3web10websockets6client7details20wspp_callback_client22websocketpp_tls_client13is_tls_clientEv
bool __fastcall web::websockets::client::details::wspp_callback_client::websocketpp_tls_client::is_tls_client(
        const web::websockets::client::details::wspp_callback_client::websocketpp_tls_client *this)
{
  return 1;
}


// Address: 0x25f3070 | Name: _ZN3web10websockets6client7details20wspp_callback_client23websocketpp_client_base10tls_clientEv
websocketpp::client<websocketpp::config::asio_tls_client> *__fastcall __noreturn web::websockets::client::details::wspp_callback_client::websocketpp_client_base::tls_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_client_base *this)
{
  std::bad_cast *exception; // rbx

  exception = (std::bad_cast *)__cxa_allocate_exception(8u);
  std::bad_cast::bad_cast(exception);
  __cxa_throw(exception, (struct type_info *)&`typeinfo for'std::bad_cast, (void (*)(void *))&std::bad_cast::~bad_cast);
}


// Address: 0x25f3f10 | Name: _ZZN3web10websockets6client7details20wspp_callback_client7connectEvENKUlNSt3__18weak_ptrIvEEE_clES6_
const const struct __cppobj {web::websockets::client::details::wspp_callback_client *this;} *__fastcall web::websockets::client::details::wspp_callback_client::connect(void)::{lambda(std::weak_ptr<void>)#1}::operator()(
        const const struct __cppobj {web::websockets::client::details::wspp_callback_client *this;} *this,
        websocketpp::connection_hdl a2)
{
  __int64 v2; // r12
  boost::asio::ssl::context *v3; // r13
  char *v4; // r15
  boost::asio::ssl::context::native_handle_type handle; // rbx
  __int64 verify_callback; // rax

  v2 = *(_QWORD *)a2.__ptr_;
  v3 = (boost::asio::ssl::context *)operator new(0x18u);
  boost::asio::ssl::context::context(v3, boost::asio::ssl::context_base::method::sslv23);
  this->this = (web::websockets::client::details::wspp_callback_client *)v3;
  v4 = (char *)operator new(0x20u);
  *(_OWORD *)(v4 + 8) = 0;
  *(_QWORD *)v4 = &off_29C27E8;
  *((_QWORD *)v4 + 3) = v3;
  *((_QWORD *)this + 1) = v4;
  boost::asio::ssl::context::set_default_verify_paths(v3);
  boost::system::system_category();
  SSL_CTX_set_options(v3->handle_, 2147485780LL);
  boost::system::system_category();
  boost::system::system_category();
  handle = v3->handle_;
  verify_callback = SSL_CTX_get_verify_callback(v3->handle_);
  SSL_CTX_set_verify(handle, 1, verify_callback);
  boost::system::system_category();
  boost::asio::ssl::context::set_verify_callback<web::websockets::client::details::wspp_callback_client::connect(void)::{lambda(std::weak_ptr<void>)#1}::operator() const(std::weak_ptr<void>)::{lambda(bool,boost::asio::ssl::verify_context &)#1}>(
    v3,
    v2);
  ERR_remove_thread_state(0);
  return this;
}


// Address: 0x25f50f0 | Name: _ZZZN3web10websockets6client7details20wspp_callback_client7connectEvENKUlNSt3__18weak_ptrIvEEE_clES6_ENKUlbRN5boost4asio3ssl14verify_contextEE_clEbSC_
bool __fastcall web::websockets::client::details::wspp_callback_client::connect(void)::{lambda(std::weak_ptr<void>)#1}::operator() const(std::weak_ptr<void>)::{lambda(bool,boost::asio::ssl::verify_context &)#1}::operator()(
        const const struct __cppobj {web::websockets::client::details::wspp_callback_client *this;} *this,
        bool preverified,
        boost::asio::ssl::verify_context *verifyCtx)
{
  bool v4; // bl
  _BYTE v6[16]; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v9; // [rsp+30h] [rbp-38h]
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v11; // [rsp+48h] [rbp-20h]

  std::string::basic_string(v10, (char *)this->this + 56);
  utility::conversions::to_utf8string((__int64)v6, (__int64)v10);
  std::string::basic_string(v8, v6);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
  v4 = boost::asio::ssl::rfc2818_verification::operator()(
         (const boost::asio::ssl::rfc2818_verification *)v8,
         preverified,
         verifyCtx);
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  return v4;
}


// Address: 0x25f5950 | Name: _ZZN3web10websockets6client7details20wspp_callback_client7connectEvENKUlNSt3__18weak_ptrIvEERN5boost4asio3ssl6streamINS8_19basic_stream_socketINS8_2ip3tcpENS8_21stream_socket_serviceISD_EEEEEEE_clES6_SI_
void __fastcall web::websockets::client::details::wspp_callback_client::connect(void)::{lambda(std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>> &)#1}::operator()(
        const const struct __cppobj {web::websockets::client::details::wspp_callback_client *this;} *this,
        websocketpp::connection_hdl a2,
        boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *ssl_stream)
{
  web::websockets::client::details::wspp_callback_client *v3; // rcx
  std::__shared_weak_count *cntrl; // rbx
  unsigned __int64 v5; // rax
  char *v6; // rcx
  char *v7; // rcx
  char v8; // [rsp+8h] [rbp-40h] BYREF
  char v9; // [rsp+9h] [rbp-3Fh] BYREF
  void *v10; // [rsp+18h] [rbp-30h]
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v3 = this->this;
  if ( !*((_BYTE *)this->this + 488) )
    return;
  cntrl = a2.__cntrl_;
  v5 = *((unsigned __int8 *)v3 + 496);
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)v3 + 63) )
      goto LABEL_4;
  }
  else if ( v5 >> 1 )
  {
LABEL_4:
    if ( (v5 & 1) != 0 )
      v6 = (char *)*((_QWORD *)v3 + 64);
    else
      v6 = (char *)v3 + 497;
    SSL_ctrl(*((_QWORD *)a2.__cntrl_ + 4), 55, 0, v6);
    return;
  }
  std::string::basic_string(v11, (char *)v3 + 56);
  utility::conversions::to_utf8string((__int64)&v8, (__int64)v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v8 & 1) != 0 )
    v7 = (char *)v10;
  else
    v7 = &v9;
  SSL_ctrl(*((_QWORD *)cntrl + 4), 55, 0, v7);
  if ( (v8 & 1) != 0 )
    operator delete(v10);
}


// Address: 0x25f9da0 | Name: _ZN3web10websockets6client7details20wspp_callback_client18shutdown_wspp_implIN11websocketpp6config15asio_tls_clientEEEvRKNSt3__18weak_ptrIvEEb
void __fastcall web::websockets::client::details::wspp_callback_client::shutdown_wspp_impl<websocketpp::config::asio_tls_client>(
        web::websockets::client::details::wspp_callback_client *this,
        const websocketpp::connection_hdl *con_hdl,
        bool connecting)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbp
  volatile signed __int64 *cntrl; // rax
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::connection_ptr con_from_hdl; // rax
  __int16 v9; // r13
  int v10; // r14d
  __int64 v11; // r12
  __int64 v12; // rsi
  volatile signed __int64 *v13; // rbx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  std::__shared_weak_count *v17; // rbx
  __int64 v18; // rdi
  std::__shared_weak_count *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  bool v21; // [rsp+Ch] [rbp-11Ch]
  std::weak_ptr<void>::element_type *hdl; // [rsp+10h] [rbp-118h] BYREF
  std::__shared_weak_count *v23; // [rsp+18h] [rbp-110h]
  __int64 v24; // [rsp+20h] [rbp-108h] BYREF
  std::__shared_weak_count *v25; // [rsp+28h] [rbp-100h]
  std::__shared_weak_count *v26[2]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-E0h]
  char v29; // [rsp+58h] [rbp-D0h]
  void *ptr[2]; // [rsp+60h] [rbp-C8h]
  __int128 v31; // [rsp+70h] [rbp-B8h]
  __int16 v32; // [rsp+80h] [rbp-A8h]
  web::websockets::client::details::wspp_callback_client *v33; // [rsp+90h] [rbp-98h] BYREF
  bool v34; // [rsp+98h] [rbp-90h]
  int v35; // [rsp+A0h] [rbp-88h]
  __int64 v36; // [rsp+A8h] [rbp-80h]
  __int16 v37; // [rsp+B0h] [rbp-78h]
  _BYTE v38[16]; // [rsp+B8h] [rbp-70h] BYREF
  void *v39; // [rsp+C8h] [rbp-60h]
  __m128 v40; // [rsp+D0h] [rbp-58h]
  char v41; // [rsp+E8h] [rbp-40h] BYREF
  std::__shared_weak_count *v42; // [rsp+F0h] [rbp-38h]

  std::mutex::lock((std::mutex *)((char *)this + 592));
  *((_DWORD *)this + 158) = 4;
  std::mutex::unlock((std::mutex *)((char *)this + 592));
  v4 = *((_QWORD *)this + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  else
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v6 = v5;
  hdl = con_hdl->__ptr_;
  cntrl = (volatile signed __int64 *)con_hdl->__cntrl_;
  v23 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 2, 1u);
  con_from_hdl = websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
                   (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)&v24,
                   (websocketpp::connection_hdl)__PAIR128__(&hdl, v6));
  v21 = connecting;
  if ( v23 )
    std::__shared_weak_count::__release_weak(v23);
  v9 = *(_WORD *)(v24 + 20568);
  v10 = *(_DWORD *)(v24 + 20632);
  v11 = *(_QWORD *)(v24 + 20640);
  v12 = v24 + 20576;
  v13 = *(volatile signed __int64 **)(v6 + 248);
  *(_OWORD *)(v6 + 240) = 0;
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, __int64, std::__shared_weak_count *))(*v13 + 16))(
      v13,
      v12,
      con_from_hdl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  v33 = this;
  v34 = v21;
  v35 = v10;
  v36 = v11;
  v37 = v9;
  std::string::basic_string(v38, v12);
  pplx::get_ambient_scheduler();
  *(__m128 *)v26 = v40;
  _mm_storel_ps((double *)&v27, v40);
  v28 = 0;
  v29 = 0;
  v31 = 0;
  *(_OWORD *)ptr = 0;
  v32 = 0;
  pplx::create_task<void web::websockets::client::details::wspp_callback_client::shutdown_wspp_impl<websocketpp::config::asio_tls_client>(std::weak_ptr<void> const&,bool)::{lambda(void)#1}>(
    (unsigned int)&v41,
    (unsigned int)&v33,
    (unsigned int)v26,
    v14,
    v15,
    v16);
  v17 = v42;
  if ( v42 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
    std::__shared_weak_count::__release_weak(v17);
  }
  if ( ptr[1] )
  {
    *(void **)&v31 = ptr[1];
    operator delete(ptr[1]);
  }
  v18 = v28;
  if ( v28 && !_InterlockedSub64((volatile signed __int64 *)(v28 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v28 = 0;
  v19 = v26[1];
  if ( !v26[1] || _InterlockedExchangeAdd64((volatile signed __int64 *)v26[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v38[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
  std::__shared_weak_count::__release_weak(v19);
  if ( (v38[0] & 1) != 0 )
LABEL_22:
    operator delete(v39);
LABEL_23:
  v20 = v25;
  if ( v25 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
      std::__shared_weak_count::__release_weak(v20);
    }
  }
}


// Address: 0x25fae60 | Name: _ZZN3web10websockets6client7details20wspp_callback_client18shutdown_wspp_implIN11websocketpp6config15asio_tls_clientEEEvRKNSt3__18weak_ptrIvEEbENKUlvE_clEv
char __fastcall web::websockets::client::details::wspp_callback_client::shutdown_wspp_impl<websocketpp::config::asio_tls_client>(std::weak_ptr<void> const&,bool)::{lambda(void)#1}::operator()(
        __int64 a1)
{
  std::thread *v2; // rbp
  std::__libcpp_thread_t t; // rdi
  int v4; // r15d
  const std::error_category *v5; // r14
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  int v10; // r14d
  std::__libcpp_thread_t v11; // rdi
  volatile signed __int64 *v12; // rax
  signed __int64 v13; // rax
  std::__shared_weak_count *v14; // rbx
  _QWORD *exception; // rax
  std::__libcpp_thread_t v17; // [rsp+0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v18[2]; // [rsp+8h] [rbp-B0h]
  _BYTE v19[16]; // [rsp+18h] [rbp-A0h] BYREF
  void *v20[4]; // [rsp+30h] [rbp-88h] BYREF
  int v21[4]; // [rsp+50h] [rbp-68h] BYREF
  void *ptr; // [rsp+60h] [rbp-58h]
  void (__fastcall **v23)(web::websockets::client::websocket_exception *__hidden); // [rsp+68h] [rbp-50h] BYREF
  __int128 v24; // [rsp+70h] [rbp-48h]
  _BYTE v25[16]; // [rsp+80h] [rbp-38h] BYREF
  std::error_code v26; // 0:esi.4,8:rdx.8

  v2 = *(std::thread **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 536LL) )
    std::thread::join(v2 + 67);
  t = v2[80].__t_;
  v2[80].__t_ = 0;
  if ( t )
    (*(void (__fastcall **)(std::__libcpp_thread_t))(*(_QWORD *)t + 8LL))(t);
  if ( *(_BYTE *)(a1 + 8) )
  {
    v4 = *(_DWORD *)(a1 + 16);
    v5 = *(const std::error_category **)(a1 + 24);
    BYTE1(v20[2]) = 0;
    WORD1(v20[2]) = 0;
    HIDWORD(v20[2]) = 0;
    strcpy((char *)v20, " set_fail_handle");
    web::websockets::client::details::build_error_msg((__int64)v21, (unsigned int *)(a1 + 16), (unsigned __int8 *)v20);
    v26.__val_ = v4;
    v26.__cat_ = v5;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)&v17,
      v26,
      (const utility::string_t *)v21);
    if ( (v21[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v20[0] & 1) != 0 )
      operator delete(v20[2]);
    v23 = off_29C1F08;
    v24 = *(_OWORD *)v18;
    std::string::basic_string(v25, v19);
    pplx::task_completion_event<void>::set_exception<web::websockets::client::websocket_exception>(
      (_DWORD)v2 + 560,
      (unsigned int)&v23,
      v6,
      v7,
      v8,
      v9,
      v17,
      v18[0],
      (char)v18[1]);
  }
  if ( v2[104].__t_ )
  {
    v10 = *(unsigned __int16 *)(a1 + 32);
    utility::conversions::to_string_t((__int64)&v17, a1 + 40);
    v21[0] = v10;
    v11 = v2[104].__t_;
    if ( !v11 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(std::__libcpp_thread_t, int *, std::__libcpp_thread_t *, __int64))(*(_QWORD *)v11 + 48LL))(
      v11,
      v21,
      &v17,
      a1 + 16);
    if ( (v17 & 1) != 0 )
      operator delete(v18[1]);
  }
  v17 = v2[72].__t_;
  v12 = (volatile signed __int64 *)v2[73].__t_;
  v18[0] = (std::__shared_weak_count *)v12;
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  LOBYTE(v13) = pplx::task_completion_event<unsigned char>::set(
                  (const pplx::task_completion_event<unsigned char> *)&v17,
                  0);
  v14 = v18[0];
  if ( v18[0] )
  {
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)v18[0] + 1, 0xFFFFFFFFFFFFFFFFLL);
    if ( !v13 )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
      LOBYTE(v13) = std::__shared_weak_count::__release_weak(v14);
    }
  }
  return v13;
}


// Address: 0x25fb4e0 | Name: _ZZN3web10websockets6client7details20wspp_callback_client12connect_implIN11websocketpp6config15asio_tls_clientEEEN4pplx4taskIvEEvENKUlNSt3__18weak_ptrIvEERKNSB_10shared_ptrINS5_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEEE_clESD_SM_
void __fastcall web::websockets::client::details::wspp_callback_client::connect_impl<websocketpp::config::asio_tls_client>(void)::{lambda(std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>> const&)#1}::operator()(
        const const struct __cppobj {web::websockets::client::details::wspp_callback_client *this;} *this,
        websocketpp::connection_hdl a2,
        const websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager>::ptr *msg)
{
  web::websockets::client::details::wspp_callback_client *v3; // r14
  std::__shared_weak_count *cntrl; // rbx
  void *v5; // r8
  __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v9; // rcx
  std::__shared_weak_count *v10; // rax
  volatile signed __int64 *v11; // rbx
  std::__shared_weak_count *v12; // rbx
  __int64 v13; // rdi
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v15; // rbx
  _QWORD *exception; // rax
  Concurrency::streams::container_buffer<std::string > v17; // [rsp+0h] [rbp-88h] BYREF
  int v18; // [rsp+18h] [rbp-70h]
  _QWORD v19[2]; // [rsp+20h] [rbp-68h] BYREF
  std::__shared_weak_count *v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+38h] [rbp-50h]
  __int128 v22; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]
  _QWORD v24[2]; // [rsp+58h] [rbp-30h] BYREF
  std::__shared_weak_count *v25; // [rsp+68h] [rbp-20h]

  v3 = this->this;
  if ( !*((_QWORD *)this->this + 98) )
    return;
  cntrl = a2.__cntrl_;
  Concurrency::streams::container_buffer<std::string>::container_buffer(&v17, 0x10u);
  v6 = *(_QWORD *)cntrl;
  v7 = *(_DWORD *)(*(_QWORD *)cntrl + 88LL);
  if ( v7 == 2 )
  {
    v7 = 1;
  }
  else if ( v7 == 1 )
  {
    v7 = 0;
  }
  v18 = v7;
  ptr = *(void **)(v6 + 80);
  v8 = (int)ptr;
  v22 = *(_OWORD *)(v6 + 64);
  *(_OWORD *)(v6 + 64) = 0;
  *(_QWORD *)(v6 + 80) = 0;
  Concurrency::streams::container_buffer<std::string>::container_buffer(v24, &v22, 8u, v8, v5);
  v9 = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *)v24[1];
  v10 = v25;
  if ( v25 )
    _InterlockedAdd64((volatile signed __int64 *)v25 + 1, 1u);
  v17.m_buffer.__ptr_ = v9;
  v11 = (volatile signed __int64 *)v17.m_buffer.__cntrl_;
  v17.m_buffer.__cntrl_ = v10;
  if ( v11 && !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  v24[0] = &off_29BEB78;
  v12 = v25;
  if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
    std::__shared_weak_count::__release_weak(v12);
    if ( (v22 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( (v22 & 1) != 0 )
LABEL_14:
    operator delete(ptr);
LABEL_15:
  v19[0] = &off_29BEB78;
  v19[1] = v17.m_buffer.__ptr_;
  v20 = v17.m_buffer.__cntrl_;
  if ( v17.m_buffer.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v17.m_buffer.__cntrl_ + 1, 1u);
  v19[0] = &Result;
  v21 = v18;
  v13 = *((_QWORD *)v3 + 98);
  if ( !v13 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 48LL))(v13, v19);
  v19[0] = &off_29BEB78;
  v14 = v20;
  if ( v20 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  v17._vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
  v15 = v17.m_buffer.__cntrl_;
  if ( v17.m_buffer.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v17.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
      std::__shared_weak_count::__release_weak(v15);
    }
  }
}


// Address: 0x264c130 | Name: _ZN3web10websockets6client7details20wspp_callback_client18websocketpp_clientD2Ev
void __fastcall web::websockets::client::details::wspp_callback_client::websocketpp_client::~websocketpp_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_client *this)
{
  *(_QWORD *)this = off_29C46D8;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::~endpoint((web::websockets::client::details::wspp_callback_client::websocketpp_client *)((char *)this + 16));
}


// Address: 0x264c150 | Name: _ZN3web10websockets6client7details20wspp_callback_client18websocketpp_clientD0Ev
void __fastcall web::websockets::client::details::wspp_callback_client::websocketpp_client::~websocketpp_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_client *this)
{
  *(_QWORD *)this = off_29C46D8;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::~endpoint((web::websockets::client::details::wspp_callback_client::websocketpp_client *)((char *)this + 16));
  operator delete(this);
}


// Address: 0x264c170 | Name: _ZN3web10websockets6client7details20wspp_callback_client18websocketpp_client14non_tls_clientEv
websocketpp::client<websocketpp::config::asio_client> *__fastcall web::websockets::client::details::wspp_callback_client::websocketpp_client::non_tls_client(
        web::websockets::client::details::wspp_callback_client::websocketpp_client *this)
{
  return (web::websockets::client::details::wspp_callback_client::websocketpp_client *)((char *)this + 16);
}


// Address: 0x264c180 | Name: _ZNK3web10websockets6client7details20wspp_callback_client18websocketpp_client13is_tls_clientEv
bool __fastcall web::websockets::client::details::wspp_callback_client::websocketpp_client::is_tls_client(
        const web::websockets::client::details::wspp_callback_client::websocketpp_client *this)
{
  return 0;
}


// Address: 0x264deb0 | Name: _ZN3web10websockets6client7details20wspp_callback_client18shutdown_wspp_implIN11websocketpp6config11asio_clientEEEvRKNSt3__18weak_ptrIvEEb
void __fastcall web::websockets::client::details::wspp_callback_client::shutdown_wspp_impl<websocketpp::config::asio_client>(
        web::websockets::client::details::wspp_callback_client *this,
        const websocketpp::connection_hdl *con_hdl,
        bool connecting)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbp
  volatile signed __int64 *cntrl; // rax
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::connection_ptr con_from_hdl; // rax
  __int16 v9; // r13
  int v10; // r14d
  __int64 v11; // r12
  __int64 v12; // rsi
  volatile signed __int64 *v13; // rbx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  std::__shared_weak_count *v17; // rbx
  __int64 v18; // rdi
  std::__shared_weak_count *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  bool v21; // [rsp+Ch] [rbp-11Ch]
  std::weak_ptr<void>::element_type *hdl; // [rsp+10h] [rbp-118h] BYREF
  std::__shared_weak_count *v23; // [rsp+18h] [rbp-110h]
  __int64 v24; // [rsp+20h] [rbp-108h] BYREF
  std::__shared_weak_count *v25; // [rsp+28h] [rbp-100h]
  std::__shared_weak_count *v26[2]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-E0h]
  char v29; // [rsp+58h] [rbp-D0h]
  void *ptr[2]; // [rsp+60h] [rbp-C8h]
  __int128 v31; // [rsp+70h] [rbp-B8h]
  __int16 v32; // [rsp+80h] [rbp-A8h]
  web::websockets::client::details::wspp_callback_client *v33; // [rsp+90h] [rbp-98h] BYREF
  bool v34; // [rsp+98h] [rbp-90h]
  int v35; // [rsp+A0h] [rbp-88h]
  __int64 v36; // [rsp+A8h] [rbp-80h]
  __int16 v37; // [rsp+B0h] [rbp-78h]
  _BYTE v38[16]; // [rsp+B8h] [rbp-70h] BYREF
  void *v39; // [rsp+C8h] [rbp-60h]
  __m128 v40; // [rsp+D0h] [rbp-58h]
  char v41; // [rsp+E8h] [rbp-40h] BYREF
  std::__shared_weak_count *v42; // [rsp+F0h] [rbp-38h]

  std::mutex::lock((std::mutex *)((char *)this + 592));
  *((_DWORD *)this + 158) = 4;
  std::mutex::unlock((std::mutex *)((char *)this + 592));
  v4 = *((_QWORD *)this + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  else
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v6 = v5;
  hdl = con_hdl->__ptr_;
  cntrl = (volatile signed __int64 *)con_hdl->__cntrl_;
  v23 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 2, 1u);
  con_from_hdl = websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
                   (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)&v24,
                   (websocketpp::connection_hdl)__PAIR128__(&hdl, v6));
  v21 = connecting;
  if ( v23 )
    std::__shared_weak_count::__release_weak(v23);
  v9 = *(_WORD *)(v24 + 20472);
  v10 = *(_DWORD *)(v24 + 20536);
  v11 = *(_QWORD *)(v24 + 20544);
  v12 = v24 + 20480;
  v13 = *(volatile signed __int64 **)(v6 + 200);
  *(_OWORD *)(v6 + 192) = 0;
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, __int64, std::__shared_weak_count *))(*v13 + 16))(
      v13,
      v12,
      con_from_hdl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  v33 = this;
  v34 = v21;
  v35 = v10;
  v36 = v11;
  v37 = v9;
  std::string::basic_string(v38, v12);
  pplx::get_ambient_scheduler();
  *(__m128 *)v26 = v40;
  _mm_storel_ps((double *)&v27, v40);
  v28 = 0;
  v29 = 0;
  v31 = 0;
  *(_OWORD *)ptr = 0;
  v32 = 0;
  pplx::create_task<void web::websockets::client::details::wspp_callback_client::shutdown_wspp_impl<websocketpp::config::asio_client>(std::weak_ptr<void> const&,bool)::{lambda(void)#1}>(
    (unsigned int)&v41,
    (unsigned int)&v33,
    (unsigned int)v26,
    v14,
    v15,
    v16);
  v17 = v42;
  if ( v42 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
    std::__shared_weak_count::__release_weak(v17);
  }
  if ( ptr[1] )
  {
    *(void **)&v31 = ptr[1];
    operator delete(ptr[1]);
  }
  v18 = v28;
  if ( v28 && !_InterlockedSub64((volatile signed __int64 *)(v28 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v28 = 0;
  v19 = v26[1];
  if ( !v26[1] || _InterlockedExchangeAdd64((volatile signed __int64 *)v26[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v38[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
  std::__shared_weak_count::__release_weak(v19);
  if ( (v38[0] & 1) != 0 )
LABEL_22:
    operator delete(v39);
LABEL_23:
  v20 = v25;
  if ( v25 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
      std::__shared_weak_count::__release_weak(v20);
    }
  }
}


// Address: 0x264ef70 | Name: _ZZN3web10websockets6client7details20wspp_callback_client18shutdown_wspp_implIN11websocketpp6config11asio_clientEEEvRKNSt3__18weak_ptrIvEEbENKUlvE_clEv
char __fastcall web::websockets::client::details::wspp_callback_client::shutdown_wspp_impl<websocketpp::config::asio_client>(std::weak_ptr<void> const&,bool)::{lambda(void)#1}::operator()(
        __int64 a1)
{
  std::thread *v2; // rbp
  std::__libcpp_thread_t t; // rdi
  int v4; // r15d
  const std::error_category *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r14d
  std::__libcpp_thread_t v11; // rdi
  volatile signed __int64 *v12; // rax
  signed __int64 v13; // rax
  std::__shared_weak_count *v14; // rbx
  _QWORD *exception; // rax
  std::__libcpp_thread_t v17; // [rsp+0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v18[2]; // [rsp+8h] [rbp-B0h]
  _BYTE v19[16]; // [rsp+18h] [rbp-A0h] BYREF
  void *v20[4]; // [rsp+30h] [rbp-88h] BYREF
  int v21[4]; // [rsp+50h] [rbp-68h] BYREF
  void *ptr; // [rsp+60h] [rbp-58h]
  void (__fastcall **v23)(web::websockets::client::websocket_exception *__hidden); // [rsp+68h] [rbp-50h] BYREF
  __int128 v24; // [rsp+70h] [rbp-48h]
  _BYTE v25[16]; // [rsp+80h] [rbp-38h] BYREF
  std::error_code v26; // 0:esi.4,8:rdx.8

  v2 = *(std::thread **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 536LL) )
    std::thread::join(v2 + 67);
  t = v2[80].__t_;
  v2[80].__t_ = 0;
  if ( t )
    (*(void (__fastcall **)(std::__libcpp_thread_t))(*(_QWORD *)t + 8LL))(t);
  if ( *(_BYTE *)(a1 + 8) )
  {
    v4 = *(_DWORD *)(a1 + 16);
    v5 = *(const std::error_category **)(a1 + 24);
    BYTE1(v20[2]) = 0;
    WORD1(v20[2]) = 0;
    HIDWORD(v20[2]) = 0;
    strcpy((char *)v20, " set_fail_handle");
    web::websockets::client::details::build_error_msg((__int64)v21, (unsigned int *)(a1 + 16), (unsigned __int8 *)v20);
    v26.__val_ = v4;
    v26.__cat_ = v5;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)&v17,
      v26,
      (const utility::string_t *)v21);
    if ( (v21[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v20[0] & 1) != 0 )
      operator delete(v20[2]);
    v23 = off_29C1F08;
    v24 = *(_OWORD *)v18;
    std::string::basic_string(v25, v19);
    pplx::task_completion_event<void>::set_exception<web::websockets::client::websocket_exception>(
      (__int64)&v2[70],
      (__int64)&v23,
      v6,
      v7,
      v8,
      v9,
      v17,
      (int)v18[0],
      (char)v18[1]);
  }
  if ( v2[104].__t_ )
  {
    v10 = *(unsigned __int16 *)(a1 + 32);
    utility::conversions::to_string_t((__int64)&v17, a1 + 40);
    v21[0] = v10;
    v11 = v2[104].__t_;
    if ( !v11 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(std::__libcpp_thread_t, int *, std::__libcpp_thread_t *, __int64))(*(_QWORD *)v11 + 48LL))(
      v11,
      v21,
      &v17,
      a1 + 16);
    if ( (v17 & 1) != 0 )
      operator delete(v18[1]);
  }
  v17 = v2[72].__t_;
  v12 = (volatile signed __int64 *)v2[73].__t_;
  v18[0] = (std::__shared_weak_count *)v12;
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  LOBYTE(v13) = pplx::task_completion_event<unsigned char>::set(
                  (const pplx::task_completion_event<unsigned char> *)&v17,
                  0);
  v14 = v18[0];
  if ( v18[0] )
  {
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)v18[0] + 1, 0xFFFFFFFFFFFFFFFFLL);
    if ( !v13 )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
      LOBYTE(v13) = std::__shared_weak_count::__release_weak(v14);
    }
  }
  return v13;
}


// Address: 0x264f380 | Name: _ZZN3web10websockets6client7details20wspp_callback_client12connect_implIN11websocketpp6config11asio_clientEEEN4pplx4taskIvEEvENKUlNSt3__18weak_ptrIvEERKNSB_10shared_ptrINS5_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEEE_clESD_SM_
void __fastcall web::websockets::client::details::wspp_callback_client::connect_impl<websocketpp::config::asio_client>(void)::{lambda(std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>> const&)#1}::operator()(
        const const struct __cppobj {web::websockets::client::details::wspp_callback_client *this;} *this,
        websocketpp::connection_hdl a2,
        const websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager>::ptr *msg)
{
  web::websockets::client::details::wspp_callback_client *v3; // r14
  std::__shared_weak_count *cntrl; // rbx
  void *v5; // r8
  __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v9; // rcx
  std::__shared_weak_count *v10; // rax
  volatile signed __int64 *v11; // rbx
  std::__shared_weak_count *v12; // rbx
  __int64 v13; // rdi
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v15; // rbx
  _QWORD *exception; // rax
  Concurrency::streams::container_buffer<std::string > v17; // [rsp+0h] [rbp-88h] BYREF
  int v18; // [rsp+18h] [rbp-70h]
  _QWORD v19[2]; // [rsp+20h] [rbp-68h] BYREF
  std::__shared_weak_count *v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+38h] [rbp-50h]
  __int128 v22; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]
  _QWORD v24[2]; // [rsp+58h] [rbp-30h] BYREF
  std::__shared_weak_count *v25; // [rsp+68h] [rbp-20h]

  v3 = this->this;
  if ( !*((_QWORD *)this->this + 98) )
    return;
  cntrl = a2.__cntrl_;
  Concurrency::streams::container_buffer<std::string>::container_buffer(&v17, 0x10u);
  v6 = *(_QWORD *)cntrl;
  v7 = *(_DWORD *)(*(_QWORD *)cntrl + 88LL);
  if ( v7 == 2 )
  {
    v7 = 1;
  }
  else if ( v7 == 1 )
  {
    v7 = 0;
  }
  v18 = v7;
  ptr = *(void **)(v6 + 80);
  v8 = (int)ptr;
  v22 = *(_OWORD *)(v6 + 64);
  *(_OWORD *)(v6 + 64) = 0;
  *(_QWORD *)(v6 + 80) = 0;
  Concurrency::streams::container_buffer<std::string>::container_buffer(v24, &v22, 8u, v8, v5);
  v9 = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *)v24[1];
  v10 = v25;
  if ( v25 )
    _InterlockedAdd64((volatile signed __int64 *)v25 + 1, 1u);
  v17.m_buffer.__ptr_ = v9;
  v11 = (volatile signed __int64 *)v17.m_buffer.__cntrl_;
  v17.m_buffer.__cntrl_ = v10;
  if ( v11 && !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
  v24[0] = &off_29BEB78;
  v12 = v25;
  if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
    std::__shared_weak_count::__release_weak(v12);
    if ( (v22 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( (v22 & 1) != 0 )
LABEL_14:
    operator delete(ptr);
LABEL_15:
  v19[0] = &off_29BEB78;
  v19[1] = v17.m_buffer.__ptr_;
  v20 = v17.m_buffer.__cntrl_;
  if ( v17.m_buffer.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v17.m_buffer.__cntrl_ + 1, 1u);
  v19[0] = &Result;
  v21 = v18;
  v13 = *((_QWORD *)v3 + 98);
  if ( !v13 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 48LL))(v13, v19);
  v19[0] = &off_29BEB78;
  v14 = v20;
  if ( v20 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  v17._vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
  v15 = v17.m_buffer.__cntrl_;
  if ( v17.m_buffer.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v17.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
      std::__shared_weak_count::__release_weak(v15);
    }
  }
}


// Address: 0x267e710 | Name: _ZN3web10websockets6client7details20wspp_callback_client8send_msgERNS1_26websocket_outgoing_messageE
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg(
        web::websockets::client::details::wspp_callback_client *this,
        web::websockets::client::websocket_outgoing_message *msg)
{
  std::__shared_weak_count *v3; // rdi
  volatile signed __int64 *v4; // rax
  Concurrency::streams::streambuf<unsigned char> *p_m_body; // r15
  std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *m_length; // r13
  std::__shared_weak_count *cntrl; // rdi
  std::__shared_weak_count *v8; // rbp
  std::shared_ptr<unsigned char>::element_type *v9; // r14
  char *v10; // r12
  int (**v11)(void); // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_websockets_client_ws_client_wspp_cpp:474:70),unsigned long>::_TaskOfType v12; // rax
  std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client; // xmm0
  volatile signed __int64 *v14; // rbp
  std::__shared_weak_count *v15; // rbp
  std::__shared_weak_count *v16; // rbp
  volatile signed __int64 *v17; // rax
  volatile signed __int64 *v18; // rax
  volatile signed __int64 *v19; // rax
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v20; // rcx
  volatile signed __int64 *v21; // rdx
  volatile signed __int64 *v22; // rdx
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_websockets_client_ws_client_wspp_cpp:508:17),std::error_code>::_TaskOfType v23; // rax
  std::__shared_weak_count *v24; // rbx
  std::__shared_weak_count *v25; // rbx
  __int64 v26; // rdi
  std::__shared_weak_count *v27; // rbx
  std::__shared_weak_count *v28; // rbx
  std::__shared_weak_count *v29; // rbx
  std::__shared_weak_count *v30; // rbx
  std::__shared_weak_count *v31; // rbx
  std::__shared_weak_count *v32; // rbx
  std::__shared_weak_count *v33; // rcx
  std::__shared_weak_count *v34; // rax
  volatile signed __int64 *v35; // rbp
  std::__shared_weak_count *v36; // rbp
  volatile signed __int64 *v37; // rax
  volatile signed __int64 *v38; // rax
  volatile signed __int64 *v39; // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_websockets_client_ws_client_wspp_cpp:436:61),unsigned long>::_TaskOfType v40; // rax
  std::__shared_weak_count *v41; // rbx
  std::__shared_weak_count *v42; // rbx
  std::__shared_weak_count *v43; // rbx
  std::__shared_weak_count *v44; // rbx
  std::__shared_weak_count *v45; // rbx
  std::__shared_weak_count *v46; // rbx
  std::__shared_weak_count *v47; // rbx
  std::__shared_weak_count *v48; // rbx
  _QWORD *exception; // rax
  __m256i v50; // [rsp+0h] [rbp-238h] BYREF
  volatile signed __int64 *v51; // [rsp+28h] [rbp-210h]
  $4328033C5DFB033B5B4F3DE4A1183775 v52; // [rsp+30h] [rbp-208h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-188h]
  std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *v54; // [rsp+B8h] [rbp-180h]
  pplx::task<std::error_code> _Func; // [rsp+C0h] [rbp-178h] BYREF
  std::shared_ptr<unsigned char>::element_type *v56; // [rsp+D0h] [rbp-168h] BYREF
  unsigned __int64 v57; // [rsp+D8h] [rbp-160h] BYREF
  pplx::task<unsigned long> v58; // [rsp+E0h] [rbp-158h] BYREF
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *ptr; // [rsp+F0h] [rbp-148h]
  std::__shared_weak_count *v60; // [rsp+F8h] [rbp-140h]
  Concurrency::streams::streambuf<unsigned char>_0 *v61; // [rsp+100h] [rbp-138h]
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v62; // [rsp+108h] [rbp-130h]
  std::__shared_weak_count *v63; // [rsp+110h] [rbp-128h]
  __int128 v64; // [rsp+118h] [rbp-120h]
  std::shared_ptr<unsigned char>::element_type *v65; // [rsp+128h] [rbp-110h]
  std::__shared_weak_count *v66; // [rsp+130h] [rbp-108h]
  std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *v67; // [rsp+138h] [rbp-100h]
  Concurrency::streams::streambuf<unsigned char>_0 *v68; // [rsp+148h] [rbp-F0h]
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v69; // [rsp+150h] [rbp-E8h]
  std::__shared_weak_count *v70; // [rsp+158h] [rbp-E0h]
  void *v71[3]; // [rsp+160h] [rbp-D8h] BYREF
  std::__shared_weak_count *v72[2]; // [rsp+190h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+1A0h] [rbp-98h] BYREF
  __int64 v74; // [rsp+1A8h] [rbp-90h]
  char v75; // [rsp+1B8h] [rbp-80h]
  void *v76[2]; // [rsp+1C0h] [rbp-78h]
  __int128 v77; // [rsp+1D0h] [rbp-68h]
  __int16 v78; // [rsp+1E0h] [rbp-58h]
  std::__shared_weak_count *v79; // [rsp+1F0h] [rbp-48h]
  std::__shared_weak_count *v80; // [rsp+200h] [rbp-38h]

  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 66);
  if ( !v3
    || (v54 = (std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *)*((_QWORD *)this + 65),
        (v4 = (volatile signed __int64 *)std::__shared_weak_count::lock(v3)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v51 = v4;
  v50.m256i_i64[1] = (__int64)v4;
  p_m_body = &msg->m_body;
  m_length = (std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *)msg->m_length;
  if ( m_length != (std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *)-1LL )
    goto LABEL_4;
  if ( (*((unsigned __int8 (__fastcall **)(Concurrency::streams::streambuf<unsigned char> *))p_m_body->_vptr$basic_streambuf
        + 5))(&msg->m_body) )
  {
    m_length = (std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *)(*((__int64 (__fastcall **)(Concurrency::streams::streambuf<unsigned char> *))p_m_body->_vptr$basic_streambuf
                                                                                              + 25))(&msg->m_body);
    if ( m_length == (std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *)-1LL )
    {
      v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_ = operator new(0x30u);
      v52.this_client = (std::shared_ptr<web::websockets::client::details::wspp_callback_client>)xmmword_3E8530;
      strcpy((char *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_, "Cannot send messages larger than SIZE_MAX.");
      web::websockets::client::websocket_exception::websocket_exception(
        (web::websockets::client::websocket_exception *)v71,
        (const utility::string_t *)&v52);
      std::make_exception_ptr<web::websockets::client::websocket_exception>((__int64)&v50.m256i_i64[2], (__int64)v71);
    }
LABEL_4:
    v57 = 0;
    pplx::get_ambient_scheduler();
    v52.this_client = (std::shared_ptr<web::websockets::client::details::wspp_callback_client>)v58;
    _mm_storel_ps((double *)&v52.msg, (__m128)v58);
    v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = 0;
    LOBYTE(v52.msg.m_body.m_buffer.__ptr_) = 0;
    memset(&v52.msg.m_body.m_buffer.__cntrl_, 0, 34);
    pplx::task_from_result((pplx::task<void> *)&v50.m256i_u64[2], (const pplx::task_options *)&v52);
    if ( *(_QWORD *)&v52.msg.m_msg_type )
    {
      v52.msg.m_length = *(_QWORD *)&v52.msg.m_msg_type;
      operator delete(*(void **)&v52.msg.m_msg_type);
    }
    cntrl = v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
    if ( v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_
      && !_InterlockedSub64((volatile signed __int64 *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_ + 1, 1u) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    }
    v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = 0;
    v8 = v52.this_client.__cntrl_;
    if ( v52.this_client.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v52.this_client.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
      std::__shared_weak_count::__release_weak(v8);
    }
    v53 = (*((__int64 (__fastcall **)(Concurrency::streams::streambuf<unsigned char> *, std::shared_ptr<unsigned char>::element_type **, unsigned __int64 *))p_m_body->_vptr$basic_streambuf
           + 31))(
            &msg->m_body,
            &v56,
            &v57);
    if ( v57 < (unsigned __int64)m_length || (unsigned __int8)v53 != 1 )
    {
      if ( v57 < (unsigned __int64)m_length )
      {
        v11 = p_m_body->_vptr$basic_streambuf;
        v53 = 0;
        ((void (__fastcall *)(Concurrency::streams::streambuf<unsigned char> *, std::shared_ptr<unsigned char>::element_type *, _QWORD))v11[32])(
          &msg->m_body,
          v56,
          0);
      }
      v9 = (std::shared_ptr<unsigned char>::element_type *)operator new[]((size_t)m_length);
      v10 = (char *)operator new(0x20u);
      *(_OWORD *)(v10 + 8) = 0;
      *(_QWORD *)v10 = &off_29C6498;
      *((_QWORD *)v10 + 3) = v9;
      (*((void (__fastcall **)(pplx::task<unsigned long> *, Concurrency::streams::streambuf<unsigned char> *, std::shared_ptr<unsigned char>::element_type *, std::shared_ptr<pplx::details::_Task_impl<std::error_code> >::element_type *))p_m_body->_vptr$basic_streambuf
       + 22))(
        &v58,
        &msg->m_body,
        v9,
        m_length);
      _Func._M_Impl.__ptr_ = m_length;
      v12 = pplx::task<unsigned long>::then<web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(unsigned long)#1}>(
              &v58,
              (const const struct __cppobj {unsigned __int64 length;} *)&_Func);
      this_client = v52.this_client;
      v52.this_client = 0;
      v14 = (volatile signed __int64 *)v50.m256i_i64[3];
      *(std::shared_ptr<web::websockets::client::details::wspp_callback_client> *)&v50.m256i_u64[2] = this_client;
      if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*v14 + 16))(
          v14,
          &v58,
          v12._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
      }
      v15 = v52.this_client.__cntrl_;
      if ( v52.this_client.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v52.this_client.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
          v15,
          &v58,
          v12._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v15);
      }
      v16 = v58._M_Impl.__cntrl_;
      if ( v58._M_Impl.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v58._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
          v16,
          &v58,
          v12._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v16);
      }
    }
    else
    {
      v9 = v56;
      v10 = (char *)operator new(0x20u);
      *(_OWORD *)(v10 + 8) = 0;
      *(_QWORD *)v10 = &off_29C66A8;
      *((_QWORD *)v10 + 3) = v9;
    }
    v58._M_Impl.__ptr_ = v54;
    v58._M_Impl.__cntrl_ = (std::__shared_weak_count *)v50.m256i_i64[1];
    _InterlockedAdd64((volatile signed __int64 *)(v50.m256i_i64[1] + 8), 1u);
    ptr = msg->m_body_sent._M_unitEvent._M_Impl.__ptr_;
    v17 = (volatile signed __int64 *)msg->m_body_sent._M_unitEvent._M_Impl.__cntrl_;
    v60 = (std::__shared_weak_count *)v17;
    if ( v17 )
      _InterlockedAdd64(v17 + 1, 1u);
    v61 = &buffer;
    v62 = msg->m_body.m_buffer.__ptr_;
    v18 = (volatile signed __int64 *)msg->m_body.m_buffer.__cntrl_;
    v63 = (std::__shared_weak_count *)v18;
    if ( v18 )
      _InterlockedAdd64(v18 + 1, 1u);
    v64 = *(_OWORD *)&msg->m_msg_type;
    v65 = v9;
    v66 = (std::__shared_weak_count *)v10;
    _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
    v67 = m_length;
    pplx::get_ambient_scheduler();
    *(std::shared_ptr<web::websockets::client::details::wspp_callback_client> *)v72 = v52.this_client;
    _mm_storel_ps((double *)&v73, (__m128)v52.this_client);
    v74 = 0;
    v75 = 0;
    v77 = 0;
    *(_OWORD *)v76 = 0;
    v78 = 0;
    pplx::task<void>::then<web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(void)#1}>(
      &_Func,
      &v50.m256i_u64[2],
      &v58,
      v72);
    v52.this_client.__ptr_ = v54;
    v52.this_client.__cntrl_ = (std::__shared_weak_count *)v50.m256i_i64[1];
    _InterlockedAdd64((volatile signed __int64 *)(v50.m256i_i64[1] + 8), 1u);
    v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_ = msg->m_body_sent._M_unitEvent._M_Impl.__ptr_;
    v19 = (volatile signed __int64 *)msg->m_body_sent._M_unitEvent._M_Impl.__cntrl_;
    v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = (std::__shared_weak_count *)v19;
    if ( v19 )
      _InterlockedAdd64(v19 + 1, 1u);
    v52.msg.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
    v20 = msg->m_body.m_buffer.__ptr_;
    v52.msg.m_body.m_buffer.__ptr_ = v20;
    v21 = (volatile signed __int64 *)msg->m_body.m_buffer.__cntrl_;
    v52.msg.m_body.m_buffer.__cntrl_ = (std::__shared_weak_count *)v21;
    if ( v21 )
    {
      _InterlockedAdd64(v21 + 1, 1u);
      v20 = msg->m_body.m_buffer.__ptr_;
      v22 = (volatile signed __int64 *)msg->m_body.m_buffer.__cntrl_;
    }
    else
    {
      v22 = 0;
    }
    *(_OWORD *)&v52.msg.m_msg_type = *(_OWORD *)&msg->m_msg_type;
    v52.is_buf._vptr$basic_streambuf = (int (**)(void))&buffer;
    v52.is_buf.m_buffer.__ptr_ = v20;
    v52.is_buf.m_buffer.__cntrl_ = (std::__shared_weak_count *)v22;
    if ( v22 )
      _InterlockedAdd64(v22 + 1, 1u);
    v52.acquired = v53;
    v52.sp_allocated.__ptr_ = v9;
    v52.sp_allocated.__cntrl_ = (std::__shared_weak_count *)v10;
    _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
    v52.length = (unsigned __int64)m_length;
    v23 = pplx::task<std::error_code>::then<web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(pplx::task<std::error_code>)#1}>(
            &_Func,
            (const const struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;Concurrency::streams::streambuf<unsigned char> is_buf;bool acquired;std::shared_ptr<unsigned char> sp_allocated;unsigned __int64 length;} *)&v52);
    v24 = v79;
    if ( v79 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v79 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<std::error_code> *, std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(
        v24,
        &_Func,
        v23._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v24);
    }
    web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(pplx::task<std::error_code>)#1}::~task((struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;Concurrency::streams::streambuf<unsigned char> is_buf;bool acquired;std::shared_ptr<unsigned char> sp_allocated;unsigned __int64 length;} *)&v52);
    v25 = _Func._M_Impl.__cntrl_;
    if ( _Func._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)_Func._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
      std::__shared_weak_count::__release_weak(v25);
    }
    if ( v76[1] )
    {
      *(void **)&v77 = v76[1];
      operator delete(v76[1]);
    }
    v26 = v74;
    if ( v74 && !_InterlockedSub64((volatile signed __int64 *)(v74 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    v74 = 0;
    v27 = v72[1];
    if ( v72[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v72[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v27 + 16LL))(v27);
      std::__shared_weak_count::__release_weak(v27);
    }
    v28 = v66;
    if ( v66 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v66 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
      std::__shared_weak_count::__release_weak(v28);
    }
    v61 = &buffer;
    v29 = v63;
    if ( v63 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
      std::__shared_weak_count::__release_weak(v29);
    }
    v30 = v60;
    if ( v60 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v60 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(v30);
      std::__shared_weak_count::__release_weak(v30);
    }
    v31 = v58._M_Impl.__cntrl_;
    if ( v58._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v58._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(v31);
      std::__shared_weak_count::__release_weak(v31);
    }
    v32 = (std::__shared_weak_count *)v50.m256i_i64[3];
    if ( v50.m256i_i64[3]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(v50.m256i_i64[3] + 8), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
      std::__shared_weak_count::__release_weak(v32);
    }
    ++v51;
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
    }
    goto LABEL_107;
  }
  Concurrency::streams::streambuf<unsigned char>::create_istream(
    (Concurrency::streams::basic_istream<unsigned char> *)&v58,
    &msg->m_body);
  Concurrency::streams::container_buffer<std::vector<unsigned char>>::container_buffer(
    (Concurrency::streams::container_buffer<std::vector<unsigned char> > *)&v52,
    0x10u);
  v33 = v52.this_client.__cntrl_;
  v34 = (std::__shared_weak_count *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_;
  if ( v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_ )
    _InterlockedAdd64((volatile signed __int64 *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_ + 1, 1u);
  msg->m_body.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)v33;
  v35 = (volatile signed __int64 *)msg->m_body.m_buffer.__cntrl_;
  msg->m_body.m_buffer.__cntrl_ = v34;
  if ( v35 && !_InterlockedExchangeAdd64(v35 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v35 + 16))(v35);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v35);
  }
  v52.this_client.__ptr_ = &buffer;
  v36 = (std::__shared_weak_count *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_;
  if ( v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v36 + 16LL))(v36);
    std::__shared_weak_count::__release_weak(v36);
  }
  v68 = &buffer;
  v69 = msg->m_body.m_buffer.__ptr_;
  v37 = (volatile signed __int64 *)msg->m_body.m_buffer.__cntrl_;
  v70 = (std::__shared_weak_count *)v37;
  if ( v37 )
    _InterlockedAdd64(v37 + 1, 1u);
  Concurrency::streams::basic_istream<unsigned char>::read_to_end(
    (const Concurrency::streams::basic_istream<unsigned char> *)&v50.m256i_u64[2],
    *(Concurrency::streams::streambuf<unsigned char> *)v50.m256i_i8);
  v52.this_client.__ptr_ = v54;
  v52.this_client.__cntrl_ = (std::__shared_weak_count *)v50.m256i_i64[1];
  _InterlockedAdd64((volatile signed __int64 *)(v50.m256i_i64[1] + 8), 1u);
  v52.msg.m_body_sent._M_unitEvent._M_Impl.__ptr_ = msg->m_body_sent._M_unitEvent._M_Impl.__ptr_;
  v38 = (volatile signed __int64 *)msg->m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = (std::__shared_weak_count *)v38;
  if ( v38 )
    _InterlockedAdd64(v38 + 1, 1u);
  v52.msg.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
  v52.msg.m_body.m_buffer.__ptr_ = msg->m_body.m_buffer.__ptr_;
  v39 = (volatile signed __int64 *)msg->m_body.m_buffer.__cntrl_;
  v52.msg.m_body.m_buffer.__cntrl_ = (std::__shared_weak_count *)v39;
  if ( v39 )
    _InterlockedAdd64(v39 + 1, 1u);
  *(_OWORD *)&v52.msg.m_msg_type = *(_OWORD *)&msg->m_msg_type;
  v40 = pplx::task<unsigned long>::then<web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(pplx::task<unsigned long>)#1}>(
          (const pplx::task<unsigned long> *)&v50.m256i_u64[2],
          (const const struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;} *)&v52);
  v41 = v80;
  if ( v80 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v80 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v41 + 16LL))(
      v41,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v41);
  }
  v52.msg.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
  v42 = v52.msg.m_body.m_buffer.__cntrl_;
  if ( v52.msg.m_body.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v52.msg.m_body.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v42 + 16LL))(
      v42,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v42);
  }
  v43 = v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  if ( v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v52.msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v43 + 16LL))(
      v43,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v43);
  }
  v44 = v52.this_client.__cntrl_;
  if ( v52.this_client.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v52.this_client.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v44 + 16LL))(
      v44,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v44);
  }
  v45 = (std::__shared_weak_count *)v50.m256i_i64[3];
  if ( v50.m256i_i64[3]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)(v50.m256i_i64[3] + 8), 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(
      v45,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v45);
  }
  v68 = &buffer;
  v46 = v70;
  if ( v70 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v46 + 16LL))(
      v46,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v46);
  }
  v47 = v58._M_Impl.__cntrl_;
  if ( v58._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v58._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64 *, std::__shared_weak_count *))(*(_QWORD *)v47 + 16LL))(
      v47,
      &v50.m256i_u64[2],
      v40._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v47);
  }
  ++v51;
LABEL_107:
  if ( !_InterlockedExchangeAdd64(v51, 0xFFFFFFFFFFFFFFFFLL) )
  {
    v48 = (std::__shared_weak_count *)v50.m256i_i64[1];
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50.m256i_i64[1] + 16LL))(v50.m256i_i64[1]);
    std::__shared_weak_count::__release_weak(v48);
  }
}


// Address: 0x2680590 | Name: _ZZN3web10websockets6client7details20wspp_callback_client8send_msgERNS1_26websocket_outgoing_messageEENUlN4pplx4taskINSt3__110error_codeEEEE_D2Ev
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(pplx::task<std::error_code>)#1}::~task(
        struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;Concurrency::streams::streambuf<unsigned char> is_buf;bool acquired;std::shared_ptr<unsigned char> sp_allocated;unsigned __int64 length;} *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx
  volatile signed __int64 *v4; // rbx
  volatile signed __int64 *v5; // rbx

  cntrl = (volatile signed __int64 *)this->sp_allocated.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  this->is_buf._vptr$basic_streambuf = (int (**)(void))&buffer;
  v2 = (volatile signed __int64 *)this->is_buf.m_buffer.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  this->msg.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
  v3 = (volatile signed __int64 *)this->msg.m_body.m_buffer.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  v4 = (volatile signed __int64 *)this->msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  v5 = (volatile signed __int64 *)this->this_client.__cntrl_;
  if ( v5 )
  {
    if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
  }
}


// Address: 0x2680690 | Name: _ZZN3web10websockets6client7details20wspp_callback_client8send_msgERNS1_26websocket_outgoing_messageEENUlvE_D2Ev
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(void)#1}::~websocket_outgoing_message(
        struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;std::shared_ptr<unsigned char> sp_allocated;unsigned __int64 length;} *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx
  volatile signed __int64 *v4; // rbx

  cntrl = (volatile signed __int64 *)this->sp_allocated.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  this->msg.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
  v2 = (volatile signed __int64 *)this->msg.m_body.m_buffer.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->msg.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  v4 = (volatile signed __int64 *)this->this_client.__cntrl_;
  if ( v4 )
  {
    if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
}


// Address: 0x26893b0 | Name: _ZZN3web10websockets6client7details20wspp_callback_client8send_msgERNS1_26websocket_outgoing_messageEENUlN4pplx4taskImEEE_clES8_
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;} *this,
        pplx::task<unsigned long> t)
{
  this->msg.m_length = pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)t._M_Impl.__ptr_);
  web::websockets::client::details::wspp_callback_client::send_msg(
    (web::websockets::client::details::wspp_callback_client *)this->this_client.__ptr_,
    &this->msg);
}


// Address: 0x268c5a0 | Name: _ZZN3web10websockets6client7details20wspp_callback_client8send_msgERNS1_26websocket_outgoing_messageEENKUlvE_clEv
std::error_code __fastcall web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(void)#1}::operator()(
        const const struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;std::shared_ptr<unsigned char> sp_allocated;unsigned __int64 length;} *this)
{
  std::mutex *v1; // r15
  char v2; // al
  web::websockets::client::websocket_outgoing_message *p_msg; // rsi
  std::shared_ptr<unsigned char> *p_sp_allocated; // rdx
  size_t length; // rcx
  web::websockets::client::websocket_exception *exception; // r14
  std::error_code v8; // [rsp+0h] [rbp-48h] BYREF
  __int128 v9; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v1 = (std::mutex *)((char *)this->this_client.__ptr_ + 592);
  std::mutex::lock(v1);
  if ( *((int *)this->this_client.__ptr_ + 158) >= 3 )
  {
    exception = (web::websockets::client::websocket_exception *)__cxa_allocate_exception(0x30u);
    ptr = operator new(0x20u);
    v9 = xmmword_3E71E0;
    strcpy((char *)ptr, "Websocket connection is closed.");
    web::websockets::client::websocket_exception::websocket_exception(exception, (const utility::string_t *)&v9);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::websockets::client::websocket_exception,
      (void (*)(void *))web::websockets::client::websocket_exception::~websocket_exception);
  }
  v8.__val_ = 0;
  v8.__cat_ = (const std::error_category *)std::system_category();
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->this_client.__ptr_ + 80) + 32LL))(*((_QWORD *)this->this_client.__ptr_
                                                                                                 + 80));
  p_msg = &this->msg;
  p_sp_allocated = &this->sp_allocated;
  length = this->length;
  if ( v2 )
    web::websockets::client::details::wspp_callback_client::send_msg_impl<websocketpp::config::asio_tls_client>(
      &this->this_client,
      p_msg,
      p_sp_allocated,
      length,
      &v8);
  else
    web::websockets::client::details::wspp_callback_client::send_msg_impl<websocketpp::config::asio_client>(
      &this->this_client,
      p_msg,
      p_sp_allocated,
      length,
      &v8);
  std::mutex::unlock(v1);
  result.__val_ = v8.__val_;
  result.__cat_ = v8.__cat_;
  return result;
}


// Address: 0x268c6f0 | Name: _ZN3web10websockets6client7details20wspp_callback_client13send_msg_implIN11websocketpp6config15asio_tls_clientEEEvRKNSt3__110shared_ptrIS3_EERKNS1_26websocket_outgoing_messageERKNS9_IhEEmRNS8_10error_codeE
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg_impl<websocketpp::config::asio_tls_client>(
        const std::shared_ptr<web::websockets::client::details::wspp_callback_client> *this_client,
        const web::websockets::client::websocket_outgoing_message *msg,
        const std::shared_ptr<unsigned char> *sp_allocated,
        size_t length,
        std::error_code *ec)
{
  __int64 v8; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v9; // rax
  std::error_code *v10; // r8
  web::websockets::client::websocket_message_type m_msg_type; // ecx
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::element_type *v12; // rcx
  volatile signed __int64 *v13; // rcx
  std::__shared_weak_count *cntrl; // rdi
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::element_type *v15; // rcx
  volatile signed __int64 *v16; // rcx
  _QWORD *v17; // rcx
  volatile signed __int64 *v18; // rcx
  std::error_code *v19; // [rsp+0h] [rbp-78h] BYREF
  std::__shared_weak_count *v20; // [rsp+8h] [rbp-70h]
  websocketpp::connection_hdl v21; // [rsp+10h] [rbp-68h] BYREF
  websocketpp::connection_hdl hdl; // [rsp+20h] [rbp-58h] BYREF
  __int128 v23; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v8 = *((_QWORD *)this_client->__ptr_ + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) )
    v9 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  else
    v9 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  m_msg_type = msg->m_msg_type;
  if ( m_msg_type == web::websockets::client::websocket_message_type::pong )
  {
    v17 = this_client->__ptr_;
    v19 = (std::error_code *)*((_QWORD *)this_client->__ptr_ + 68);
    v18 = (volatile signed __int64 *)v17[69];
    v20 = (std::__shared_weak_count *)v18;
    if ( v18 )
      _InterlockedAdd64(v18 + 2, 1u);
    v23 = 0;
    ptr = 0;
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::pong(
      v9,
      (websocketpp::connection_hdl)__PAIR128__(&v23, &v19),
      (const std::string *)ec,
      v10);
    if ( (v23 & 1) != 0 )
      operator delete(ptr);
    cntrl = v20;
    if ( v20 )
      goto LABEL_10;
  }
  else if ( m_msg_type == web::websockets::client::websocket_message_type::binary_message )
  {
    v15 = this_client->__ptr_;
    v21.__ptr_ = (std::weak_ptr<void>::element_type *)*((_QWORD *)this_client->__ptr_ + 68);
    v16 = (volatile signed __int64 *)*((_QWORD *)v15 + 69);
    v21.__cntrl_ = (std::__shared_weak_count *)v16;
    if ( v16 )
      _InterlockedAdd64(v16 + 2, 1u);
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::send(
      v9,
      (websocketpp::connection_hdl)__PAIR128__(sp_allocated->__ptr_, &v21),
      (const void *)length,
      2u,
      (websocketpp::frame::opcode::value)ec,
      v19);
    cntrl = v21.__cntrl_;
    if ( v21.__cntrl_ )
      goto LABEL_10;
  }
  else
  {
    if ( m_msg_type )
      abort();
    v12 = this_client->__ptr_;
    hdl.__ptr_ = (std::weak_ptr<void>::element_type *)*((_QWORD *)this_client->__ptr_ + 68);
    v13 = (volatile signed __int64 *)*((_QWORD *)v12 + 69);
    hdl.__cntrl_ = (std::__shared_weak_count *)v13;
    if ( v13 )
      _InterlockedAdd64(v13 + 2, 1u);
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::send(
      v9,
      (websocketpp::connection_hdl)__PAIR128__(sp_allocated->__ptr_, &hdl),
      (const void *)length,
      1u,
      (websocketpp::frame::opcode::value)ec,
      v19);
    cntrl = hdl.__cntrl_;
    if ( hdl.__cntrl_ )
LABEL_10:
      std::__shared_weak_count::__release_weak(cntrl);
  }
}


// Address: 0x268c8d0 | Name: _ZN3web10websockets6client7details20wspp_callback_client13send_msg_implIN11websocketpp6config11asio_clientEEEvRKNSt3__110shared_ptrIS3_EERKNS1_26websocket_outgoing_messageERKNS9_IhEEmRNS8_10error_codeE
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg_impl<websocketpp::config::asio_client>(
        const std::shared_ptr<web::websockets::client::details::wspp_callback_client> *this_client,
        const web::websockets::client::websocket_outgoing_message *msg,
        const std::shared_ptr<unsigned char> *sp_allocated,
        size_t length,
        std::error_code *ec)
{
  __int64 v8; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v9; // rax
  std::error_code *v10; // r8
  web::websockets::client::websocket_message_type m_msg_type; // ecx
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::element_type *v12; // rcx
  volatile signed __int64 *v13; // rcx
  std::__shared_weak_count *cntrl; // rdi
  std::shared_ptr<web::websockets::client::details::wspp_callback_client>::element_type *v15; // rcx
  volatile signed __int64 *v16; // rcx
  _QWORD *v17; // rcx
  volatile signed __int64 *v18; // rcx
  std::error_code *v19; // [rsp+0h] [rbp-78h] BYREF
  std::__shared_weak_count *v20; // [rsp+8h] [rbp-70h]
  websocketpp::connection_hdl v21; // [rsp+10h] [rbp-68h] BYREF
  websocketpp::connection_hdl hdl; // [rsp+20h] [rbp-58h] BYREF
  __int128 v23; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v8 = *((_QWORD *)this_client->__ptr_ + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) )
    v9 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  else
    v9 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  m_msg_type = msg->m_msg_type;
  if ( m_msg_type == web::websockets::client::websocket_message_type::pong )
  {
    v17 = this_client->__ptr_;
    v19 = (std::error_code *)*((_QWORD *)this_client->__ptr_ + 68);
    v18 = (volatile signed __int64 *)v17[69];
    v20 = (std::__shared_weak_count *)v18;
    if ( v18 )
      _InterlockedAdd64(v18 + 2, 1u);
    v23 = 0;
    ptr = 0;
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::pong(
      v9,
      (websocketpp::connection_hdl)__PAIR128__(&v23, &v19),
      (const std::string *)ec,
      v10);
    if ( (v23 & 1) != 0 )
      operator delete(ptr);
    cntrl = v20;
    if ( v20 )
      goto LABEL_10;
  }
  else if ( m_msg_type == web::websockets::client::websocket_message_type::binary_message )
  {
    v15 = this_client->__ptr_;
    v21.__ptr_ = (std::weak_ptr<void>::element_type *)*((_QWORD *)this_client->__ptr_ + 68);
    v16 = (volatile signed __int64 *)*((_QWORD *)v15 + 69);
    v21.__cntrl_ = (std::__shared_weak_count *)v16;
    if ( v16 )
      _InterlockedAdd64(v16 + 2, 1u);
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::send(
      v9,
      (websocketpp::connection_hdl)__PAIR128__(sp_allocated->__ptr_, &v21),
      (const void *)length,
      2u,
      (websocketpp::frame::opcode::value)ec,
      v19);
    cntrl = v21.__cntrl_;
    if ( v21.__cntrl_ )
      goto LABEL_10;
  }
  else
  {
    if ( m_msg_type )
      abort();
    v12 = this_client->__ptr_;
    hdl.__ptr_ = (std::weak_ptr<void>::element_type *)*((_QWORD *)this_client->__ptr_ + 68);
    v13 = (volatile signed __int64 *)*((_QWORD *)v12 + 69);
    hdl.__cntrl_ = (std::__shared_weak_count *)v13;
    if ( v13 )
      _InterlockedAdd64(v13 + 2, 1u);
    websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::send(
      v9,
      (websocketpp::connection_hdl)__PAIR128__(sp_allocated->__ptr_, &hdl),
      (const void *)length,
      1u,
      (websocketpp::frame::opcode::value)ec,
      v19);
    cntrl = hdl.__cntrl_;
    if ( hdl.__cntrl_ )
LABEL_10:
      std::__shared_weak_count::__release_weak(cntrl);
  }
}


// Address: 0x268f460 | Name: _ZZN3web10websockets6client7details20wspp_callback_client8send_msgERNS1_26websocket_outgoing_messageEENUlN4pplx4taskINSt3__110error_codeEEEE_clESA_
void __fastcall web::websockets::client::details::wspp_callback_client::send_msg(web::websockets::client::websocket_outgoing_message &)::{lambda(pplx::task<std::error_code>)#1}::operator()(
        struct __cppobj {std::shared_ptr<web::websockets::client::details::wspp_callback_client> this_client;web::websockets::client::websocket_outgoing_message msg;Concurrency::streams::streambuf<unsigned char> is_buf;bool acquired;std::shared_ptr<unsigned char> sp_allocated;unsigned __int64 length;} *this,
        pplx::task<std::error_code> previousTask)
{
  std::error_code v2; // rax
  int val; // ebx
  const std::error_category *cat; // r14
  char *cntrl; // rbx
  std::mutex *v6; // r14
  __int64 v7; // r13
  unsigned __int64 v8; // rbp
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *v9; // rcx
  volatile signed __int64 *v10; // rax
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v11; // rcx
  volatile signed __int64 *v12; // rax
  volatile signed __int64 *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v15; // rbx
  int v16[2]; // [rsp+0h] [rbp-D8h] BYREF
  web::websockets::client::websocket_outgoing_message _ExceptionPtr; // [rsp+8h] [rbp-D0h] BYREF
  int v18[4]; // [rsp+40h] [rbp-98h] BYREF
  void *v19; // [rsp+50h] [rbp-88h]
  int v20; // [rsp+60h] [rbp-78h] BYREF
  int v21[2]; // [rsp+68h] [rbp-70h]
  void *v22[3]; // [rsp+70h] [rbp-68h] BYREF
  char v23[56]; // [rsp+A0h] [rbp-38h] BYREF
  std::error_code v24; // 0:esi.4,8:rdx.8

  *(_QWORD *)v16 = 0;
  v2 = pplx::task<std::error_code>::get((const pplx::task<std::error_code> *)previousTask._M_Impl.__ptr_);
  val = v2.__val_;
  cat = v2.__cat_;
  v20 = v2.__val_;
  *(_QWORD *)v21 = v2.__cat_;
  if ( v2.__val_ )
  {
    v19 = 0;
    LOBYTE(v18[0]) = 30;
    *(_QWORD *)&v18[2] = 0x6567617373656D20LL;
    *(_QWORD *)((char *)v18 + 1) = 0x20676E69646E6573LL;
    web::websockets::client::details::build_error_msg(
      (__int64)&_ExceptionPtr,
      (unsigned int *)&v20,
      (unsigned __int8 *)v18);
    v24.__val_ = val;
    v24.__cat_ = cat;
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v22,
      v24,
      (const utility::string_t *)&_ExceptionPtr);
    std::make_exception_ptr<web::websockets::client::websocket_exception>((__int64)v23, (__int64)v22);
  }
  if ( this->acquired )
    (*((void (__fastcall **)(Concurrency::streams::streambuf<unsigned char> *, std::shared_ptr<unsigned char>::element_type *, unsigned __int64))this->is_buf._vptr$basic_streambuf
     + 32))(
      &this->is_buf,
      this->sp_allocated.__ptr_,
      this->length);
  pplx::task_completion_event<unsigned char>::set(&this->msg.m_body_sent._M_unitEvent, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this->this_client.__ptr_ + 184, 0xFFFFFFFF) >= 2 )
  {
    cntrl = (char *)operator new(0x78u);
    *(_OWORD *)(cntrl + 8) = 0;
    *(_QWORD *)cntrl = off_29B9A08;
    *(_OWORD *)(cntrl + 72) = 0;
    *(_OWORD *)(cntrl + 56) = 0;
    *(_OWORD *)(cntrl + 40) = 0;
    *(_OWORD *)(cntrl + 24) = 0;
    *((_OWORD *)cntrl + 6) = 0;
    *((_WORD *)cntrl + 56) = 0;
    _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__ptr_ = cntrl + 24;
    _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = (std::__shared_weak_count *)cntrl;
    _ExceptionPtr.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
    _ExceptionPtr.m_body.m_buffer = 0;
    v6 = (std::mutex *)((char *)this->this_client.__ptr_ + 648);
    std::mutex::lock(v6);
    v7 = *(_QWORD *)(*((_QWORD *)this->this_client.__ptr_ + 87)
                   + 8 * (*((_QWORD *)this->this_client.__ptr_ + 90) / 0x49uLL));
    v8 = 56 * (*((_QWORD *)this->this_client.__ptr_ + 90) % 0x49uLL);
    v9 = *(std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type **)(v7 + v8);
    v10 = *(volatile signed __int64 **)(v7 + v8 + 8);
    if ( v10 )
    {
      _InterlockedAdd64(v10 + 1, 1u);
      cntrl = (char *)_ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
      _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__ptr_ = v9;
      _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = (std::__shared_weak_count *)v10;
      if ( !cntrl )
      {
LABEL_12:
        v11 = *(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type **)(v7 + v8 + 24);
        v12 = *(volatile signed __int64 **)(v7 + v8 + 32);
        if ( v12 )
          _InterlockedAdd64(v12 + 1, 1u);
        _ExceptionPtr.m_body.m_buffer.__ptr_ = v11;
        v13 = (volatile signed __int64 *)_ExceptionPtr.m_body.m_buffer.__cntrl_;
        _ExceptionPtr.m_body.m_buffer.__cntrl_ = (std::__shared_weak_count *)v12;
        if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
        }
        *(_OWORD *)&_ExceptionPtr.m_msg_type = *(_OWORD *)(v7 + v8 + 40);
        std::deque<web::websockets::client::websocket_outgoing_message>::pop_front((std::deque<web::websockets::client::websocket_outgoing_message> *)((char *)this->this_client.__ptr_ + 688));
        std::mutex::unlock(v6);
        web::websockets::client::details::wspp_callback_client::send_msg(
          (web::websockets::client::details::wspp_callback_client *)this->this_client.__ptr_,
          &_ExceptionPtr);
        _ExceptionPtr.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
        v14 = _ExceptionPtr.m_body.m_buffer.__cntrl_;
        if ( _ExceptionPtr.m_body.m_buffer.__cntrl_
          && !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)_ExceptionPtr.m_body.m_buffer.__cntrl_ + 1,
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
          std::__shared_weak_count::__release_weak(v14);
        }
        v15 = _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
        if ( _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_
          && !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)_ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_ + 1,
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
          std::__shared_weak_count::__release_weak(v15);
        }
        goto LABEL_23;
      }
    }
    else
    {
      _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__ptr_ = *(std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type **)(v7 + v8);
      _ExceptionPtr.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = 0;
    }
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    goto LABEL_12;
  }
LABEL_23:
  std::exception_ptr::~exception_ptr((std::exception_ptr *)v16);
}


// Address: 0x2691610 | Name: _ZN3web10websockets6client7details20wspp_callback_client10close_implIN11websocketpp6config15asio_tls_clientEEEvNS1_22websocket_close_statusERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERNS9_10error_codeE
void __fastcall web::websockets::client::details::wspp_callback_client::close_impl<websocketpp::config::asio_tls_client>(
        web::websockets::client::details::wspp_callback_client *this,
        web::websockets::client::websocket_close_status status,
        const utility::string_t *reason,
        std::error_code *ec)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v8; // rbp
  volatile signed __int64 *v9; // rax
  std::error_code *v10; // r9
  __int64 v11; // [rsp+0h] [rbp-68h] BYREF
  std::__shared_weak_count *v12; // [rsp+8h] [rbp-60h]
  _BYTE v13[16]; // [rsp+10h] [rbp-58h] BYREF
  void *v14; // [rsp+20h] [rbp-48h]
  _BYTE code[16]; // [rsp+28h] [rbp-40h] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]

  v6 = *((_QWORD *)this + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) )
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  else
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v8 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)v7;
  v11 = *((_QWORD *)this + 68);
  v9 = (volatile signed __int64 *)*((_QWORD *)this + 69);
  v12 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 2, 1u);
  std::string::basic_string(v13, reason);
  utility::conversions::to_utf8string((__int64)code, (__int64)v13);
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::close(
    v8,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int16)status, &v11),
    (const websocketpp::close::status::value)code,
    (const std::string *)ec,
    v10);
  if ( (code[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  if ( v12 )
    std::__shared_weak_count::__release_weak(v12);
}


// Address: 0x2691740 | Name: _ZN3web10websockets6client7details20wspp_callback_client10close_implIN11websocketpp6config11asio_clientEEEvNS1_22websocket_close_statusERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERNS9_10error_codeE
void __fastcall web::websockets::client::details::wspp_callback_client::close_impl<websocketpp::config::asio_client>(
        web::websockets::client::details::wspp_callback_client *this,
        web::websockets::client::websocket_close_status status,
        const utility::string_t *reason,
        std::error_code *ec)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v8; // rbp
  volatile signed __int64 *v9; // rax
  std::error_code *v10; // r9
  __int64 v11; // [rsp+0h] [rbp-68h] BYREF
  std::__shared_weak_count *v12; // [rsp+8h] [rbp-60h]
  _BYTE v13[16]; // [rsp+10h] [rbp-58h] BYREF
  void *v14; // [rsp+20h] [rbp-48h]
  _BYTE code[16]; // [rsp+28h] [rbp-40h] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]

  v6 = *((_QWORD *)this + 80);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) )
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  else
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v8 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)v7;
  v11 = *((_QWORD *)this + 68);
  v9 = (volatile signed __int64 *)*((_QWORD *)this + 69);
  v12 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 2, 1u);
  std::string::basic_string(v13, reason);
  utility::conversions::to_utf8string((__int64)code, (__int64)v13);
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::close(
    v8,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int16)status, &v11),
    (const websocketpp::close::status::value)code,
    (const std::string *)ec,
    v10);
  if ( (code[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  if ( v12 )
    std::__shared_weak_count::__release_weak(v12);
}


// Address: 0x2691b60 | Name: _GLOBAL__sub_I_ws_client_wspp.cpp
void __cdecl GLOBAL__sub_I_ws_client_wspp_cpp()
{
  _OWORD *v0; // rax

  qword_2B127E0 = (__int64)boost::system::generic_category();
  qword_2B127E8 = (__int64)boost::system::generic_category();
  qword_2B127F0 = (__int64)boost::system::system_category();
  qword_2B127F8 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 && __cxa_guard_acquire(&byte_2B114F0) )
    __cxa_guard_release(&byte_2B114F0);
  _s = 0;
  qword_2B12810 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &_s, &dso_handle);
  xmmword_2B12820 = 0;
  qword_2B12830 = 0;
  qword_2B12830 = (__int64)operator new(0x50u);
  xmmword_2B12820 = xmmword_3E8C40;
  strcpy((char *)qword_2B12830, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12820, &dso_handle);
  xmmword_2B12838 = 0;
  qword_2B12848 = 0;
  v0 = operator new(0x10u);
  *(_QWORD *)&xmmword_2B12838 = v0;
  qword_2B12848 = (__int64)(v0 + 1);
  *v0 = xmmword_3EADB0;
  *((_QWORD *)&xmmword_2B12838 + 1) = v0 + 1;
  __cxa_atexit((void (*)(void *))std::__vector_base<int>::~__vector_base, &xmmword_2B12838, &dso_handle);
  strcpy(&byte_2B12850, ",Sec-WebSocket-Protocol");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12850, &dso_handle);
}


