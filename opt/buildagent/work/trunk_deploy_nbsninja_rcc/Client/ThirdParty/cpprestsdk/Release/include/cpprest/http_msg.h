// Address: 0x25a3fb0 | Name: _ZN3web4http7details13_http_requestD2Ev
void __fastcall web::http::details::_http_request::~_http_request(web::http::details::_http_request *this)
{
  volatile signed __int64 *v2; // r14
  volatile signed __int64 *v3; // r14
  volatile signed __int64 *v4; // r14
  volatile signed __int64 *v5; // rdi
  __int64 v6; // rdi
  std::__shared_weak_count *v7; // rdi

  *(_QWORD *)this = &off_29BFA48;
  v2 = (volatile signed __int64 *)*((_QWORD *)this + 71);
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)*((_QWORD *)this + 69);
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 67);
  if ( !v4 || _InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 504) & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  if ( (*((_BYTE *)this + 504) & 1) != 0 )
LABEL_10:
    operator delete(*((void **)this + 65));
LABEL_11:
  web::details::uri_components::~uri_components((web::http::details::_http_request *)((char *)this + 352));
  if ( (*((_BYTE *)this + 328) & 1) != 0 )
    operator delete(*((void **)this + 43));
  web::details::uri_components::~uri_components((web::http::details::_http_request *)((char *)this + 176));
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 18);
  if ( v5 && !_InterlockedSub64(v5 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
  *((_QWORD *)this + 18) = 0;
  v6 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
    operator delete(*((void **)this + 15));
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 12);
  if ( v7 )
    std::__shared_weak_count::__release_weak(v7);
  web::http::details::http_msg_base::~http_msg_base((web::http::details::http_msg_base *)this);
}


// Address: 0x25a4140 | Name: _ZN3web4http7details13http_msg_baseD2Ev
void __fastcall web::http::details::http_msg_base::~http_msg_base(web::http::details::http_msg_base *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v2; // r14
  volatile signed __int64 *v3; // rbx

  this->_vptr$http_msg_base = (int (**)(void))off_29BFAF0;
  cntrl = (volatile signed __int64 *)this->m_data_available._M_Impl.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &this->m_headers.m_headers.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)this->m_headers.m_headers.__tree_.__pair1_.__value_.__left_);
  v2 = (volatile signed __int64 *)this->m_outStream.m_helper.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_inStream.m_helper.__cntrl_;
  if ( v3 )
  {
    if ( !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
    }
  }
}


// Address: 0x25a4c70 | Name: _ZNK3web4http13http_response14extract_stringEb
__int64 __fastcall web::http::http_response::extract_string(
        __int64 a1,
        const web::http::http_response *this,
        bool ignore_content_type)
{
  std::shared_ptr<web::http::details::_http_response>::element_type *v5; // rbx
  volatile signed __int64 *cntrl; // r15
  std::shared_ptr<web::http::details::_http_response>::element_type *v7; // rax
  volatile signed __int64 *v8; // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_http_msg_h:466:71),unsigned long>::_TaskOfType v9; // rax
  std::__shared_weak_count *v10; // rbp
  std::__shared_weak_count *v11; // rbp
  __int64 v12; // rdi
  std::__shared_weak_count *v13; // rbp
  std::__shared_weak_count *v14; // rbp
  struct __cppobj __attribute__((aligned(8))) {std::shared_ptr<web::http::details::_http_response> impl;bool ignore_content_type;} v16; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+20h] [rbp-98h] BYREF
  std::__shared_weak_count *v18; // [rsp+28h] [rbp-90h]
  pplx::task<unsigned long> v19; // [rsp+30h] [rbp-88h] BYREF
  std::__shared_weak_count *v20[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v21; // [rsp+50h] [rbp-68h] BYREF
  __int64 v22; // [rsp+58h] [rbp-60h]
  char v23; // [rsp+68h] [rbp-50h]
  void *ptr[2]; // [rsp+70h] [rbp-48h]
  __int128 v25; // [rsp+80h] [rbp-38h]
  __int16 v26; // [rsp+90h] [rbp-28h]

  v5 = this->_m_impl.__ptr_;
  cntrl = (volatile signed __int64 *)this->_m_impl.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v7 = this->_m_impl.__ptr_;
  v17 = *((_QWORD *)this->_m_impl.__ptr_ + 9);
  v8 = (volatile signed __int64 *)*((_QWORD *)v7 + 10);
  v18 = (std::__shared_weak_count *)v8;
  if ( v8 )
    _InterlockedAdd64(v8 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(std::shared_ptr<web::http::details::_http_response> *)v20 = v16.impl;
  _mm_storel_ps((double *)&v21, (__m128)v16.impl);
  v22 = 0;
  v23 = 0;
  v25 = 0;
  *(_OWORD *)ptr = 0;
  v26 = 0;
  pplx::create_task<pplx::task_completion_event<unsigned long>>(&v19, (__int64)&v17, (unsigned __int64)v20);
  v16.impl.__ptr_ = v5;
  v16.impl.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v16.ignore_content_type = ignore_content_type;
  v9 = pplx::task<unsigned long>::then<web::http::http_response::extract_string(bool)::{lambda(unsigned long)#1}>(
         &v19,
         &v16);
  v10 = v16.impl.__cntrl_;
  if ( v16.impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16.impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
      v10,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v10);
  }
  v11 = v19._M_Impl.__cntrl_;
  if ( v19._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
      v11,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v11);
  }
  if ( ptr[1] )
  {
    *(void **)&v25 = ptr[1];
    operator delete(ptr[1]);
  }
  v12 = v22;
  if ( v22 && !_InterlockedSub64((volatile signed __int64 *)(v22 + 8), 1u) )
    (*(void (__fastcall **)(__int64, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(
      v12,
      &v19,
      v9._M_Impl.__cntrl_);
  v22 = 0;
  v13 = v20[1];
  if ( v20[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
      v13,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v18;
  if ( v18 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(
      v14,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v14);
  }
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*cntrl + 16))(
      cntrl,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x25b0030 | Name: _ZN3web4http14http_exceptionC2ERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::http::http_exception::http_exception(
        web::http::http_exception *this,
        const utility::string_t *whatArg)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)this = off_29BFAC8;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = std::system_category();
  std::string::basic_string(v2, whatArg);
  utility::conversions::to_utf8string((char *)this + 24, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25b00b0 | Name: _ZN3web4http14http_exceptionD2Ev
void __fastcall web::http::http_exception::~http_exception(web::http::http_exception *this)
{
  *(_QWORD *)this = off_29BFAC8;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  std::exception::~exception(this);
}


// Address: 0x25b0320 | Name: _ZN3web4http13http_pipeline9propagateENS0_12http_requestE
web::http::http_pipeline *__fastcall web::http::http_pipeline::propagate(
        web::http::http_pipeline *this,
        web::http::http_request request)
{
  std::__shared_weak_count *cntrl; // r15
  __int64 CurrentThreadId; // rbp
  __int64 v4; // rax
  __int64 *v5; // rdx
  __int64 v6; // rbp
  volatile signed __int64 *v7; // r12
  _QWORD *v8; // rcx
  volatile signed __int64 *v9; // rax
  std::__shared_weak_count *v10; // rbx
  __int64 v12; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v13; // [rsp+10h] [rbp-38h]

  cntrl = request._m_impl.__cntrl_;
  CurrentThreadId = pplx::details::platform::GetCurrentThreadId();
  if ( *((_QWORD *)request._m_impl.__ptr_ + 10) == CurrentThreadId )
  {
    v4 = *((_QWORD *)request._m_impl.__ptr_ + 11) + 1LL;
    *((_QWORD *)request._m_impl.__ptr_ + 11) = v4;
  }
  else
  {
    std::mutex::lock((std::mutex *)request._m_impl.__ptr_ + 1);
    *((_QWORD *)request._m_impl.__ptr_ + 10) = CurrentThreadId;
    *((_QWORD *)request._m_impl.__ptr_ + 11) = 1;
    v4 = 1;
  }
  v5 = (__int64 *)((char *)request._m_impl.__ptr_ + 24);
  if ( *((_QWORD *)request._m_impl.__ptr_ + 1) != *(_QWORD *)request._m_impl.__ptr_ )
    v5 = *(__int64 **)request._m_impl.__ptr_;
  v6 = *v5;
  v7 = (volatile signed __int64 *)v5[1];
  if ( v7 )
  {
    _InterlockedAdd64(v7 + 1, 1u);
    v8 = (char *)request._m_impl.__ptr_ + 88;
    v4 = *((_QWORD *)request._m_impl.__ptr_ + 11);
  }
  else
  {
    v8 = (char *)request._m_impl.__ptr_ + 88;
  }
  *v8 = v4 - 1;
  if ( v4 == 1 )
  {
    *((_QWORD *)request._m_impl.__ptr_ + 10) = -1;
    std::mutex::unlock((std::mutex *)request._m_impl.__ptr_ + 1);
  }
  v12 = *(_QWORD *)cntrl;
  v9 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
  v13 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 1, 1u);
  (*(void (__fastcall **)(web::http::http_pipeline *, __int64, __int64 *))(*(_QWORD *)v6 + 16LL))(this, v6, &v12);
  v10 = v13;
  if ( v13 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  return this;
}


// Address: 0x25b04d0 | Name: _ZN3web4http7details14_http_responseD2Ev
void __fastcall web::http::details::_http_response::~_http_response(web::http::details::_http_response *this)
{
  __int64 v2; // rdi

  *(_QWORD *)this = off_29BFA00;
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
    operator delete(*((void **)this + 15));
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  web::http::details::http_msg_base::~http_msg_base((web::http::details::http_msg_base *)this);
}


// Address: 0x25b0510 | Name: _ZN3web4http7details14_http_responseD0Ev
void __fastcall web::http::details::_http_response::~_http_response(web::http::details::_http_response *this)
{
  __int64 v2; // rdi

  *(_QWORD *)this = off_29BFA00;
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
    operator delete(*((void **)this + 15));
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  web::http::details::http_msg_base::~http_msg_base((web::http::details::http_msg_base *)this);
  operator delete(this);
}


// Address: 0x25b0560 | Name: _ZN3web4http7details13_http_requestD0Ev
void __fastcall web::http::details::_http_request::~_http_request(web::http::details::_http_request *this)
{
  web::http::details::_http_request::~_http_request(this);
  operator delete(this);
}


// Address: 0x25b05c0 | Name: _ZN3web4http14http_exceptionD0Ev
void __fastcall web::http::http_exception::~http_exception(web::http::http_exception *this)
{
  *(_QWORD *)this = off_29BFAC8;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x25bdba0 | Name: _ZN3web4http7details13http_msg_baseD0Ev
void __fastcall web::http::details::http_msg_base::~http_msg_base(web::http::details::http_msg_base *this)
{
  web::http::details::http_msg_base::~http_msg_base(this);
  operator delete(this);
}


// Address: 0x2695670 | Name: _ZN3web4http14http_exceptionC2EiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::http::http_exception::http_exception(
        web::http::http_exception *this,
        int errorCode,
        const utility::string_t *whatArg)
{
  const std::error_category *v4; // rax
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  *(_QWORD *)this = off_29BFAC8;
  v4 = utility::details::platform_category();
  *((_DWORD *)this + 2) = errorCode;
  *((_QWORD *)this + 2) = v4;
  std::string::basic_string(v5, whatArg);
  utility::conversions::to_utf8string((__int64)this + 24, (__int64)v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x26959e0 | Name: _ZN3web4http13http_pipeline6appendERKNSt3__110shared_ptrINS0_19http_pipeline_stageEEE
void __fastcall web::http::http_pipeline::append(
        web::http::http_pipeline *this,
        const std::shared_ptr<web::http::http_pipeline_stage> *stage)
{
  __int64 CurrentThreadId; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  volatile signed __int64 *v6; // r12
  std::shared_ptr<web::http::http_pipeline_stage>::element_type *ptr; // rdx
  std::__shared_weak_count *cntrl; // rcx
  volatile signed __int64 *v9; // r13
  std::shared_ptr<web::http::http_pipeline_stage>::element_type *v10; // rax
  std::shared_ptr<web::http::http_pipeline_stage>::element_type *v11; // rdx
  volatile signed __int64 *v12; // rcx
  volatile signed __int64 *v13; // rbx
  std::shared_ptr<web::http::http_pipeline_stage>::element_type **v14; // rax
  std::__shared_weak_count *v15; // rcx
  bool v16; // zf

  CurrentThreadId = pplx::details::platform::GetCurrentThreadId();
  if ( *((_QWORD *)this + 10) == CurrentThreadId )
  {
    ++*((_QWORD *)this + 11);
  }
  else
  {
    std::mutex::lock((std::mutex *)this + 1);
    *((_QWORD *)this + 10) = CurrentThreadId;
    *((_QWORD *)this + 11) = 1;
  }
  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v3 + v4 - 16);
    v6 = *(volatile signed __int64 **)(v3 + v4 - 8);
    if ( v6 )
      _InterlockedAdd64(v6 + 1, 1u);
    ptr = stage->__ptr_;
    cntrl = stage->__cntrl_;
    if ( cntrl )
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    *(_QWORD *)(v5 + 24) = ptr;
    v9 = *(volatile signed __int64 **)(v5 + 32);
    *(_QWORD *)(v5 + 32) = cntrl;
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
    if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
    }
  }
  v10 = stage->__ptr_;
  v11 = (std::shared_ptr<web::http::http_pipeline_stage>::element_type *)*((_QWORD *)this + 3);
  v12 = (volatile signed __int64 *)*((_QWORD *)this + 4);
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  v10->m_next_stage.__ptr_ = v11;
  v13 = (volatile signed __int64 *)v10->m_next_stage.__cntrl_;
  v10->m_next_stage.__cntrl_ = (std::__shared_weak_count *)v12;
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  v14 = (std::shared_ptr<web::http::http_pipeline_stage>::element_type **)*((_QWORD *)this + 1);
  if ( v14 == *((std::shared_ptr<web::http::http_pipeline_stage>::element_type ***)this + 2) )
  {
    std::vector<std::shared_ptr<web::http::http_pipeline_stage>>::__push_back_slow_path<std::shared_ptr<web::http::http_pipeline_stage> const&>(
      this,
      stage);
    v16 = (*((_QWORD *)this + 11))-- == 1;
    if ( v16 )
    {
LABEL_27:
      *((_QWORD *)this + 10) = -1;
      std::mutex::unlock((std::mutex *)this + 1);
    }
  }
  else
  {
    *v14 = stage->__ptr_;
    v15 = stage->__cntrl_;
    v14[1] = (std::shared_ptr<web::http::http_pipeline_stage>::element_type *)v15;
    if ( v15 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v15 + 1, 1u);
      v14 = (std::shared_ptr<web::http::http_pipeline_stage>::element_type **)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 1) = v14 + 2;
    v16 = (*((_QWORD *)this + 11))-- == 1;
    if ( v16 )
      goto LABEL_27;
  }
}


// Address: 0x2695e80 | Name: _ZN3web4http19http_pipeline_stageD2Ev
void __fastcall web::http::http_pipeline_stage::~http_pipeline_stage(web::http::http_pipeline_stage *this)
{
  volatile signed __int64 *cntrl; // r14
  std::__shared_weak_count *v2; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))&off_29C6F48;
  cntrl = (volatile signed __int64 *)this->m_next_stage.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = this->__weak_this_.__cntrl_;
  if ( v2 )
    std::__shared_weak_count::__release_weak(v2);
}


// Address: 0x2695ee0 | Name: _ZN3web4http19http_pipeline_stageD0Ev
void __fastcall __noreturn web::http::http_pipeline_stage::~http_pipeline_stage(web::http::http_pipeline_stage *this)
{
  BUG();
}


// Address: 0x26bcc00 | Name: _ZN3web4http14http_exceptionC2EiRKNSt3__114error_categoryE
void __fastcall web::http::http_exception::http_exception(
        web::http::http_exception *this,
        int errorCode,
        const std::error_category *cat)
{
  std::error_code *v3; // r14
  std::error_code v4; // [rsp+8h] [rbp-30h] BYREF
  __int64 v5; // [rsp+18h] [rbp-20h]

  *(_QWORD *)this = off_29BFAC8;
  *((_DWORD *)this + 2) = errorCode;
  *((_QWORD *)this + 2) = cat;
  v3 = (std::error_code *)((char *)this + 24);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  std::error_code::message(&v4);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    LOWORD(v3->__val_) = 0;
  }
  std::string::reserve(v3, 0);
  *((_QWORD *)this + 5) = v5;
  *v3 = v4;
}


// Address: 0x26c9690 | Name: _ZN3web4http12http_request14extract_stringEb
__int64 __fastcall web::http::http_request::extract_string(
        __int64 a1,
        web::http::http_request *this,
        bool ignore_content_type)
{
  std::shared_ptr<web::http::details::_http_request>::element_type *v5; // rbx
  volatile signed __int64 *cntrl; // r15
  std::shared_ptr<web::http::details::_http_request>::element_type *v7; // rax
  volatile signed __int64 *v8; // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_cpprest_http_msg_h:863:71),unsigned long>::_TaskOfType v9; // rax
  std::__shared_weak_count *v10; // rbp
  std::__shared_weak_count *v11; // rbp
  __int64 v12; // rdi
  std::__shared_weak_count *v13; // rbp
  std::__shared_weak_count *v14; // rbp
  struct __cppobj __attribute__((aligned(8))) {std::shared_ptr<web::http::details::_http_request> impl;bool ignore_content_type;} v16; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+20h] [rbp-98h] BYREF
  std::__shared_weak_count *v18; // [rsp+28h] [rbp-90h]
  pplx::task<unsigned long> v19; // [rsp+30h] [rbp-88h] BYREF
  std::__shared_weak_count *v20[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v21; // [rsp+50h] [rbp-68h] BYREF
  __int64 v22; // [rsp+58h] [rbp-60h]
  char v23; // [rsp+68h] [rbp-50h]
  void *ptr[2]; // [rsp+70h] [rbp-48h]
  __int128 v25; // [rsp+80h] [rbp-38h]
  __int16 v26; // [rsp+90h] [rbp-28h]

  v5 = this->_m_impl.__ptr_;
  cntrl = (volatile signed __int64 *)this->_m_impl.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v7 = this->_m_impl.__ptr_;
  v17 = *((_QWORD *)this->_m_impl.__ptr_ + 9);
  v8 = (volatile signed __int64 *)*((_QWORD *)v7 + 10);
  v18 = (std::__shared_weak_count *)v8;
  if ( v8 )
    _InterlockedAdd64(v8 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(std::shared_ptr<web::http::details::_http_request> *)v20 = v16.impl;
  _mm_storel_ps((double *)&v21, (__m128)v16.impl);
  v22 = 0;
  v23 = 0;
  v25 = 0;
  *(_OWORD *)ptr = 0;
  v26 = 0;
  pplx::create_task<pplx::task_completion_event<unsigned long>>(&v19, (__int64)&v17, (unsigned __int64)v20);
  v16.impl.__ptr_ = v5;
  v16.impl.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v16.ignore_content_type = ignore_content_type;
  v9 = pplx::task<unsigned long>::then<web::http::http_request::extract_string(bool)::{lambda(unsigned long)#1}>(
         &v19,
         &v16);
  v10 = v16.impl.__cntrl_;
  if ( v16.impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v16.impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
      v10,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v10);
  }
  v11 = v19._M_Impl.__cntrl_;
  if ( v19._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
      v11,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v11);
  }
  if ( ptr[1] )
  {
    *(void **)&v25 = ptr[1];
    operator delete(ptr[1]);
  }
  v12 = v22;
  if ( v22 && !_InterlockedSub64((volatile signed __int64 *)(v22 + 8), 1u) )
    (*(void (__fastcall **)(__int64, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(
      v12,
      &v19,
      v9._M_Impl.__cntrl_);
  v22 = 0;
  v13 = v20[1];
  if ( v20[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
      v13,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v18;
  if ( v18 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(
      v14,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v14);
  }
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*cntrl + 16))(
      cntrl,
      &v19,
      v9._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x26c99d0 | Name: _ZN3web4http12http_request8set_bodyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
void __fastcall web::http::http_request::set_body(
        web::http::http_request *this,
        const utf8string *body_text,
        const utf8string *content_type)
{
  web::http::details::http_msg_base *v4; // r15
  unsigned __int64 v5; // rdx
  utility::size64_t v6; // rdx
  std::__shared_weak_count *cntrl; // rbx
  Concurrency::streams::basic_istream<unsigned char> v8; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  v4 = (web::http::details::http_msg_base *)this->_m_impl.__ptr_;
  std::string::basic_string(v9, body_text);
  ((void (__usercall *)(Concurrency::streams::basic_istream<unsigned char> *@<rdi>))Concurrency::streams::bytestream::open_istream<std::string>)(&v8);
  v5 = *(unsigned __int8 *)body_text;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)body_text + 1);
  else
    v6 = v5 >> 1;
  web::http::details::http_msg_base::set_body(v4, &v8, v6, content_type);
  cntrl = v8.m_helper.__cntrl_;
  if ( v8.m_helper.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v8.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
    if ( (v9[0] & 1) == 0 )
      return;
  }
  else if ( (v9[0] & 1) == 0 )
  {
    return;
  }
  operator delete(ptr);
}


