// Address: 0x25e32e0 | Name: _ZN3web10websockets6client23websocket_client_config15add_subprotocolERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::websockets::client::websocket_client_config::add_subprotocol(
        web::websockets::client::websocket_client_config *this,
        const utility::string_t *name)
{
  web::http::http_headers::add<std::string>((web::http::http_headers *)((char *)this + 280), &byte_2B127A8, name);
}


// Address: 0x25e3300 | Name: _ZNK3web10websockets6client23websocket_client_config12subprotocolsEv
web::websockets::client::websocket_client_config *__fastcall web::websockets::client::websocket_client_config::subprotocols(
        web::websockets::client::websocket_client_config *this,
        __int64 a2)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v3; // r12
  std::istream *v4; // rax
  __int64 v5; // rdi
  __int128 v7; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  __int128 v9; // [rsp+20h] [rbp-148h] BYREF
  int *v10; // [rsp+30h] [rbp-138h]
  _QWORD v11[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v12; // [rsp+78h] [rbp-F0h]
  void *v13[2]; // [rsp+88h] [rbp-E0h]
  int v14; // [rsp+98h] [rbp-D0h]
  _QWORD v15[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v16; // [rsp+130h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 280),
                (const std::string *)&byte_2B127A8).__ptr_;
  if ( v3.__ptr_ == (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)(a2 + 288) )
    return this;
  v15[0] = &off_2875320;
  v9 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v15, v11);
  v15[17] = 0;
  v16 = -1;
  *(_QWORD *)&v9 = &off_28751B0;
  v15[0] = off_2875200;
  v10 = &off_28751D8;
  std::streambuf::basic_streambuf(v11);
  v11[0] = &off_28753A8;
  *(_OWORD *)v13 = 0;
  v12 = 0;
  v14 = 24;
  std::stringbuf::str((std::stringbuf *)v11, (const std::stringbuf::string_type *)&v3.__ptr_[7]);
  v7 = 0;
  ptr = 0;
  while ( 1 )
  {
    v4 = std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)&v9, (std::string *)&v7, 44);
    if ( (*((_BYTE *)v4 + *(_QWORD *)(*(_QWORD *)v4 - 24LL) + 32) & 5) != 0 )
      break;
    web::http::details::trim_whitespace((utility::string_t *)&v7);
    if ( (v7 & 1) != 0 )
    {
      if ( *((_QWORD *)&v7 + 1) )
        goto LABEL_8;
    }
    else if ( (unsigned __int64)(unsigned __int8)v7 >> 1 )
    {
LABEL_8:
      v5 = *((_QWORD *)this + 1);
      if ( v5 == *((_QWORD *)this + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string const&>(this, (const std::string *)&v7);
      }
      else
      {
        std::string::basic_string(v5, &v7);
        *((_QWORD *)this + 1) += 24LL;
      }
    }
  }
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v9 = &off_28751B0;
  v15[0] = off_2875200;
  v10 = &off_28751D8;
  v11[0] = &off_28753A8;
  if ( (v12 & 1) != 0 )
    operator delete(v13[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v9, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x25e3610 | Name: _ZNK3web10websockets6client26websocket_incoming_message14extract_stringEv
__int64 __fastcall web::websockets::client::websocket_incoming_message::extract_string(
        __int64 a1,
        const web::websockets::client::websocket_incoming_message *this)
{
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *v6; // rax
  __int64 v7; // rdi
  std::__shared_weak_count *v8; // rbx
  std::logic_error *exception; // r14
  _BYTE v11[24]; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v12; // [rsp+18h] [rbp-E0h]
  std::__shared_weak_count *v13[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C0h]
  void *v16; // [rsp+40h] [rbp-B8h]
  __int64 v17; // [rsp+48h] [rbp-B0h]
  void *ptr[2]; // [rsp+50h] [rbp-A8h]
  __int128 v19; // [rsp+60h] [rbp-98h]
  __int16 v20; // [rsp+70h] [rbp-88h]
  int v21; // [rsp+78h] [rbp-80h]
  __int128 v22; // [rsp+80h] [rbp-78h] BYREF
  void *v23; // [rsp+90h] [rbp-68h]
  __int16 v24; // [rsp+98h] [rbp-60h]
  void *v25[3]; // [rsp+A0h] [rbp-58h] BYREF
  __m128 v26; // [rsp+D0h] [rbp-28h]

  if ( this->m_msg_type == web::websockets::client::websocket_message_type::binary_message )
  {
    strcpy(&v11[17], "type");
    *(_WORD *)&v11[22] = 0;
    strcpy(v11, "(Invalid message");
    web::websockets::client::websocket_exception::websocket_exception(
      (web::websockets::client::websocket_exception *)v25,
      (const utility::string_t *)v11);
    pplx::get_ambient_scheduler();
    *(__m128 *)v13 = v26;
    _mm_storel_ps((double *)&v14, v26);
    LOBYTE(v17) = 0;
    pplx::task_from_exception<std::string,web::websockets::client::websocket_exception>(
      a1,
      (unsigned int)v25,
      (unsigned int)v13,
      v3,
      v4,
      v5,
      *(std::__shared_weak_count **)v11,
      *(__int64 *)&v11[8],
      *(std::__shared_weak_count **)&v11[16],
      v12,
      v13[0],
      v13[1],
      v14,
      0,
      v16,
      v17,
      0,
      0,
      0,
      0,
      0,
      v21,
      (void *)v22,
      *((__int64 *)&v22 + 1),
      (_DWORD)v23,
      v24);
  }
  v6 = this->m_body.m_buffer.__ptr_;
  if ( !v6 )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "Invalid streambuf object");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v23 = v6[7]._vptr$basic_streambuf;
  v22 = *(_OWORD *)&v6[5]._vptr$basic_streambuf;
  *(_OWORD *)&v6[5]._vptr$basic_streambuf = 0;
  v6[7]._vptr$basic_streambuf = 0;
  pplx::get_ambient_scheduler();
  *(_OWORD *)v13 = *(_OWORD *)v11;
  _mm_storel_ps((double *)&v14, *(__m128 *)v11);
  v15 = 0;
  LOBYTE(v17) = 0;
  v19 = 0;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  pplx::task_from_result<std::string>(a1, &v22, v13);
  if ( ptr[1] )
  {
    *(void **)&v19 = ptr[1];
    operator delete(ptr[1]);
  }
  v7 = v15;
  if ( v15 && !_InterlockedSub64((volatile signed __int64 *)(v15 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v15 = 0;
  v8 = v13[1];
  if ( v13[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    std::__shared_weak_count::__release_weak(v8);
  }
  if ( (v22 & 1) != 0 )
    operator delete(v23);
  return a1;
}


// Address: 0x25e52a0 | Name: _GLOBAL__sub_I_ws_msg.cpp
void __cdecl GLOBAL__sub_I_ws_msg_cpp()
{
  qword_2B12788 = (__int64)boost::system::generic_category();
  qword_2B12790 = (__int64)boost::system::generic_category();
  qword_2B12798 = (__int64)boost::system::system_category();
  qword_2B127A0 = (__int64)boost::system::system_category();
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
  strcpy(&byte_2B127A8, ",Sec-WebSocket-Protocol");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B127A8, &dso_handle);
}


