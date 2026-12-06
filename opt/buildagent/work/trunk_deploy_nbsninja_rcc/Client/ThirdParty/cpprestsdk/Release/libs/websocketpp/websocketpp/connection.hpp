// Address: 0x25fd450 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE10set_handleENSt3__18weak_ptrIvEE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::set_handle(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::connection_hdl hdl)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  std::__shared_weak_count *v5; // rdi
  __int64 v6; // r15
  volatile signed __int64 *v7; // rbx
  std::__shared_weak_count *v8; // rdi
  std::__shared_weak_count *v9; // rdi

  v3 = *(_QWORD *)hdl.__ptr_;
  v4 = *((_QWORD *)hdl.__ptr_ + 1);
  if ( v4 )
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 16), 1u);
  *((_QWORD *)this + 359) = v3;
  v5 = (std::__shared_weak_count *)*((_QWORD *)this + 360);
  *((_QWORD *)this + 360) = v4;
  if ( v5 )
    std::__shared_weak_count::__release_weak(v5);
  v6 = *(_QWORD *)hdl.__ptr_;
  v7 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  if ( v7 )
  {
    _InterlockedAdd64(v7 + 2, 1u);
    _InterlockedAdd64(v7 + 2, 1u);
  }
  *((_QWORD *)this + 37) = v6;
  v8 = (std::__shared_weak_count *)*((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = v7;
  if ( v8 )
    std::__shared_weak_count::__release_weak(v8);
  if ( v7 )
  {
    _InterlockedAdd64(v7 + 2, 1u);
    _InterlockedAdd64(v7 + 2, 1u);
  }
  *((_QWORD *)this + 12) = v6;
  v9 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v7;
  if ( v9 )
    std::__shared_weak_count::__release_weak(v9);
  if ( v7 )
  {
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
}


// Address: 0x25fdbe0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEEC2EbRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS_3log5basicINS_11concurrency5basicENSD_6alevelEEERNSE_ISG_NSD_6elevelEEERNS_6random13random_device13int_generatorIjSG_EE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::connection(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        bool p_is_server,
        const std::string *ua,
        websocketpp::connection<websocketpp::config::asio_tls_client>::alog_type *alog,
        websocketpp::connection<websocketpp::config::asio_tls_client>::elog_type *elog,
        websocketpp::connection<websocketpp::config::asio_tls_client>::rng_type *rng)
{
  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *v10; // rax
  char *v11; // rax
  char *v12; // rax

  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::connection(
    this,
    p_is_server,
    alog,
    elog);
  *((_QWORD *)this + 344) = &off_29C36A8;
  *(_OWORD *)((char *)this + 2760) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_frame;
  *((_QWORD *)this + 347) = this;
  *((_QWORD *)this + 348) = (char *)this + 2752;
  *((_QWORD *)this + 350) = &off_29C3758;
  *(_OWORD *)((char *)this + 2808) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_write_frame;
  *((_QWORD *)this + 353) = this;
  *((_QWORD *)this + 354) = (char *)this + 2800;
  std::string::basic_string((char *)this + 2848, ua);
  *(_OWORD *)((char *)this + 2872) = 0;
  *((_QWORD *)this + 366) = 0;
  *((_QWORD *)this + 372) = 0;
  *((_QWORD *)this + 378) = 0;
  *((_QWORD *)this + 384) = 0;
  *((_QWORD *)this + 390) = 0;
  *((_QWORD *)this + 396) = 0;
  *((_QWORD *)this + 402) = 0;
  *((_QWORD *)this + 408) = 0;
  *((_QWORD *)this + 414) = 0;
  *((_QWORD *)this + 420) = 0;
  *((_OWORD *)this + 211) = xmmword_3E8F50;
  *((__m128i *)this + 212) = _mm_load_si128((const __m128i *)&xmmword_3EAB40);
  *((_QWORD *)this + 2490) = 0;
  *((_OWORD *)this + 217) = 0;
  *((_OWORD *)this + 216) = 0;
  *((_OWORD *)this + 215) = 0;
  *((_OWORD *)this + 214) = 0;
  *((_OWORD *)this + 213) = 0;
  *((_QWORD *)this + 436) = 0;
  v10 = (websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *)operator new(0x10u);
  *v10 = 0;
  std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>(
    (std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *)this
  + 1246,
    v10,
    0);
  *((_OWORD *)this + 1257) = 0;
  *((_OWORD *)this + 1256) = 0;
  *((_OWORD *)this + 1255) = 0;
  *((_OWORD *)this + 1254) = 0;
  *((_OWORD *)this + 1253) = 0;
  *((_OWORD *)this + 1252) = 0;
  *((_OWORD *)this + 1251) = 0;
  *((_OWORD *)this + 1250) = 0;
  *((_OWORD *)this + 1249) = 0;
  *((_OWORD *)this + 1248) = 0;
  *((_OWORD *)this + 1247) = 0;
  *((_WORD *)this + 10064) = 256;
  *(_OWORD *)((char *)this + 20136) = 0;
  *((_QWORD *)this + 2519) = 0;
  *(_OWORD *)((char *)this + 20168) = 0;
  *((_QWORD *)this + 2520) = (char *)this + 20168;
  *(_OWORD *)((char *)this + 20200) = 0;
  *(_OWORD *)((char *)this + 20184) = 0;
  *((_QWORD *)this + 2527) = 0;
  *((_QWORD *)this + 2528) = 32000000;
  *((_DWORD *)this + 5058) = 0;
  v11 = (char *)operator new(0x30u);
  *(_OWORD *)(v11 + 8) = 0;
  *(_QWORD *)v11 = off_29C3838;
  *(_OWORD *)(v11 + 24) = 0;
  *((_QWORD *)v11 + 5) = 0;
  *((_QWORD *)this + 2530) = v11 + 24;
  *((_QWORD *)this + 2531) = v11;
  *((_OWORD *)this + 1266) = 0;
  *((_OWORD *)this + 1267) = 0;
  *((_OWORD *)this + 1268) = 0;
  *((_BYTE *)this + 20304) = 0;
  *(_OWORD *)((char *)this + 20312) = 0;
  *((_QWORD *)this + 2541) = 0;
  *(_OWORD *)((char *)this + 20344) = 0;
  *((_QWORD *)this + 2542) = (char *)this + 20344;
  *(_OWORD *)((char *)this + 20360) = 0;
  *(_OWORD *)((char *)this + 20376) = 0;
  *((_QWORD *)this + 2549) = 0;
  *((_QWORD *)this + 2550) = 32000000;
  *((_DWORD *)this + 5102) = 0;
  *((_OWORD *)this + 1277) = 0;
  *((_OWORD *)this + 1276) = 0;
  v12 = (char *)operator new(0x30u);
  *(_OWORD *)(v12 + 8) = 0;
  *(_QWORD *)v12 = off_29C3838;
  *(_OWORD *)(v12 + 24) = 0;
  *((_QWORD *)v12 + 5) = 0;
  *((_QWORD *)this + 2556) = v12 + 24;
  *((_QWORD *)this + 2557) = v12;
  *((_OWORD *)this + 1279) = 0;
  *((_OWORD *)this + 1280) = 0;
  *((_OWORD *)this + 1281) = 0;
  *((_OWORD *)this + 1282) = 0;
  *((_QWORD *)this + 2566) = 0;
  *((_BYTE *)this + 20536) = p_is_server;
  *((_QWORD *)this + 2568) = alog;
  *((_QWORD *)this + 2569) = elog;
  *((_QWORD *)this + 2570) = rng;
  *((_WORD *)this + 10284) = 1006;
  *((_OWORD *)this + 1286) = 0;
  *((_QWORD *)this + 2574) = 0;
  *((_WORD *)this + 10300) = 1006;
  *((_OWORD *)this + 1288) = 0;
  *(_OWORD *)((char *)this + 20620) = 0;
  *((_QWORD *)this + 2580) = std::system_category();
  *((_WORD *)this + 10324) = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection constructor");
}


// Address: 0x2600370 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE7log_errINSt3__110error_codeEEEvjPKcRKT_
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::log::level l,
        const char *msg,
        const std::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::ostream *v18; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v19; // rbx
  std::error_code v20; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v22; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v22 = this;
  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  v10 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)ec->__cat_ + 16LL))(ec->__cat_);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  LOBYTE(v20.__val_) = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, (const char *)&v20, 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, (unsigned int)ec->__val_);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " (", 2u);
  std::error_code::message(&v20);
  if ( (v20.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v20.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v20.__val_) >> 1;
    v16 = (char *)&v20.__val_ + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, ")", 1u);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  v19 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)v22 + 2569);
  std::stringbuf::str((__int64)&v20, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v19,
    l,
    (const std::string *)&v20);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x2602cd0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE10get_sharedEv
_QWORD *__fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(
        _QWORD *a1,
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  std::__shared_weak_count *v3; // rdi
  __int64 v4; // r15
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // rbx
  _QWORD *exception; // rax

  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v3 || (v4 = *(_QWORD *)this, (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(v3)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = v5;
  _InterlockedAdd64(v5 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  *a1 = v4;
  a1[1] = v6;
  _InterlockedAdd64(v6 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return a1;
}


// Address: 0x2617a00 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEED2Ev
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::~connection(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  volatile signed __int64 *v6; // rbx
  volatile signed __int64 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r12
  volatile signed __int64 *v10; // rbx
  void *v11; // rdi
  void *v12; // rdi
  void **v13; // r14
  void **v14; // rbx
  void **v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  volatile signed __int64 *v18; // rbx
  volatile signed __int64 *v19; // rbx
  volatile signed __int64 *v20; // rbx
  volatile signed __int64 *v21; // rbx
  websocketpp::connection<websocketpp::config::asio_tls_client> *v22; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v23; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v24; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v25; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v26; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v27; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v28; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v29; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v30; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v31; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v32; // rdi
  std::__shared_weak_count *v33; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v34; // rdi
  websocketpp::connection<websocketpp::config::asio_tls_client> *v35; // rdi

  if ( (*((_BYTE *)this + 20608) & 1) != 0 )
    operator delete(*((void **)this + 2578));
  if ( (*((_BYTE *)this + 20576) & 1) != 0 )
    operator delete(*((void **)this + 2574));
  v2 = *((_QWORD *)this + 2564);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 2565);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 2564);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 2564);
    }
    *((_QWORD *)this + 2565) = v2;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 20488) & 1) != 0 )
    operator delete(*((void **)this + 2563));
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 2560);
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v7 = (volatile signed __int64 *)*((_QWORD *)this + 2557);
  if ( !v7 || _InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 20416) & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  if ( (*((_BYTE *)this + 20416) & 1) != 0 )
LABEL_21:
    operator delete(*((void **)this + 2554));
LABEL_22:
  if ( (*((_BYTE *)this + 20368) & 1) != 0 )
    operator delete(*((void **)this + 2548));
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20336),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 2543));
  if ( (*((_BYTE *)this + 20312) & 1) != 0 )
    operator delete(*((void **)this + 2541));
  websocketpp::http::parser::request::~request((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136));
  v8 = *((_QWORD *)this + 2513);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 2514);
    if ( v9 == v8 )
    {
      v11 = (void *)*((_QWORD *)this + 2513);
    }
    else
    {
      do
      {
        while ( 1 )
        {
          v10 = *(volatile signed __int64 **)(v9 - 8);
          v9 -= 16;
          if ( v10 )
          {
            if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
              break;
          }
          if ( v8 == v9 )
            goto LABEL_33;
        }
        (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
      }
      while ( v8 != v9 );
LABEL_33:
      v11 = (void *)*((_QWORD *)this + 2513);
    }
    *((_QWORD *)this + 2514) = v8;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 2510);
  if ( v12 )
  {
    *((_QWORD *)this + 2511) = v12;
    operator delete(v12);
  }
  v13 = (void **)((char *)this + 20024);
  std::__deque_base<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::clear((std::__deque_base<std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >> *)((char *)this + 20024));
  v14 = (void **)*((_QWORD *)this + 2504);
  v15 = (void **)*((_QWORD *)this + 2505);
  if ( v14 != v15 )
  {
    do
      operator delete(*v14++);
    while ( v15 != v14 );
    v16 = *((_QWORD *)this + 2504);
    v17 = *((_QWORD *)this + 2505);
    if ( v17 != v16 )
      *((_QWORD *)this + 2505) = v17 + (~(v17 - 8 - v16) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v13 )
    operator delete(*v13);
  v18 = (volatile signed __int64 *)*((_QWORD *)this + 2502);
  if ( v18 && !_InterlockedExchangeAdd64(v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v18 + 16))(v18);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v18);
    if ( (*((_BYTE *)this + 19984) & 1) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
  if ( (*((_BYTE *)this + 19984) & 1) != 0 )
LABEL_49:
    operator delete(*((void **)this + 2500));
LABEL_50:
  v19 = (volatile signed __int64 *)*((_QWORD *)this + 2497);
  if ( v19 && !_InterlockedExchangeAdd64(v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v19 + 16))(v19);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v19);
  }
  v20 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
  if ( v20 && !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
  }
  v21 = (volatile signed __int64 *)*((_QWORD *)this + 2493);
  if ( v21 && !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v21 + 16))(v21);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  }
  v22 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 2490);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 19888) == v22 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v22 + 32LL))(v22);
  }
  else if ( v22 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v22 + 40LL))(v22);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 3456));
  std::mutex::~mutex((std::mutex *)((char *)this + 3416));
  v23 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 420);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3328) == v23 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v23 + 32LL))(v23);
  }
  else if ( v23 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v23 + 40LL))(v23);
  }
  v24 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 414);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3280) == v24 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v24 + 32LL))(v24);
  }
  else if ( v24 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v24 + 40LL))(v24);
  }
  v25 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 408);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3232) == v25 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v25 + 32LL))(v25);
  }
  else if ( v25 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v25 + 40LL))(v25);
  }
  v26 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 402);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3184) == v26 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v26 + 32LL))(v26);
  }
  else if ( v26 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v26 + 40LL))(v26);
  }
  v27 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 396);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3136) == v27 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v27 + 32LL))(v27);
  }
  else if ( v27 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v27 + 40LL))(v27);
  }
  v28 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 390);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3088) == v28 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v28 + 32LL))(v28);
  }
  else if ( v28 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v28 + 40LL))(v28);
  }
  v29 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 384);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 3040) == v29 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v29 + 32LL))(v29);
  }
  else if ( v29 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v29 + 40LL))(v29);
  }
  v30 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 378);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2992) == v30 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v30 + 32LL))(v30);
  }
  else if ( v30 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v30 + 40LL))(v30);
  }
  v31 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 372);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2944) == v31 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v31 + 32LL))(v31);
  }
  else if ( v31 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v31 + 40LL))(v31);
  }
  v32 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 366);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2896) == v32 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v32 + 32LL))(v32);
  }
  else if ( v32 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v32 + 40LL))(v32);
  }
  v33 = (std::__shared_weak_count *)*((_QWORD *)this + 360);
  if ( v33 )
    std::__shared_weak_count::__release_weak(v33);
  if ( (*((_BYTE *)this + 2848) & 1) != 0 )
    operator delete(*((void **)this + 358));
  v34 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 354);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2800) == v34 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v34 + 32LL))(v34);
  }
  else if ( v34 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v34 + 40LL))(v34);
  }
  v35 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 348);
  if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2752) == v35 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v35 + 32LL))(v35);
  }
  else if ( v35 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v35 + 40LL))(v35);
  }
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::~connection(this);
}


// Address: 0x2650890 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE10set_handleENSt3__18weak_ptrIvEE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::set_handle(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::connection_hdl hdl)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  std::__shared_weak_count *v5; // rdi
  __int64 v6; // r15
  volatile signed __int64 *v7; // rbx
  std::__shared_weak_count *v8; // rdi
  std::__shared_weak_count *v9; // rdi

  v3 = *(_QWORD *)hdl.__ptr_;
  v4 = *((_QWORD *)hdl.__ptr_ + 1);
  if ( v4 )
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 16), 1u);
  *((_QWORD *)this + 347) = v3;
  v5 = (std::__shared_weak_count *)*((_QWORD *)this + 348);
  *((_QWORD *)this + 348) = v4;
  if ( v5 )
    std::__shared_weak_count::__release_weak(v5);
  v6 = *(_QWORD *)hdl.__ptr_;
  v7 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  if ( v7 )
  {
    _InterlockedAdd64(v7 + 2, 1u);
    _InterlockedAdd64(v7 + 2, 1u);
  }
  *((_QWORD *)this + 25) = v6;
  v8 = (std::__shared_weak_count *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = v7;
  if ( v8 )
    std::__shared_weak_count::__release_weak(v8);
  if ( v7 )
  {
    _InterlockedAdd64(v7 + 2, 1u);
    _InterlockedAdd64(v7 + 2, 1u);
  }
  *((_QWORD *)this + 5) = v6;
  v9 = (std::__shared_weak_count *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v7;
  if ( v9 )
    std::__shared_weak_count::__release_weak(v9);
  if ( v7 )
  {
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
}


// Address: 0x2650e40 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEEC2EbRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS_3log5basicINS_11concurrency5basicENSD_6alevelEEERNSE_ISG_NSD_6elevelEEERNS_6random13random_device13int_generatorIjSG_EE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::connection(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        bool p_is_server,
        const std::string *ua,
        websocketpp::connection<websocketpp::config::asio_client>::alog_type *alog,
        websocketpp::connection<websocketpp::config::asio_client>::elog_type *elog,
        websocketpp::connection<websocketpp::config::asio_client>::rng_type *rng)
{
  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *v10; // rax
  char *v11; // rax
  char *v12; // rax

  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::connection(
    this,
    p_is_server,
    alog,
    elog);
  *((_QWORD *)this + 332) = &off_29C4DE8;
  *(_OWORD *)((char *)this + 2664) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_read_frame;
  *((_QWORD *)this + 335) = this;
  *((_QWORD *)this + 336) = (char *)this + 2656;
  *((_QWORD *)this + 338) = &off_29C4E88;
  *(_OWORD *)((char *)this + 2712) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_write_frame;
  *((_QWORD *)this + 341) = this;
  *((_QWORD *)this + 342) = (char *)this + 2704;
  std::string::basic_string((char *)this + 2752, ua);
  *(_OWORD *)((char *)this + 2776) = 0;
  *((_QWORD *)this + 354) = 0;
  *((_QWORD *)this + 360) = 0;
  *((_QWORD *)this + 366) = 0;
  *((_QWORD *)this + 372) = 0;
  *((_QWORD *)this + 378) = 0;
  *((_QWORD *)this + 384) = 0;
  *((_QWORD *)this + 390) = 0;
  *((_QWORD *)this + 396) = 0;
  *((_QWORD *)this + 402) = 0;
  *((_QWORD *)this + 408) = 0;
  *((_OWORD *)this + 205) = xmmword_3E8F50;
  *((__m128i *)this + 206) = _mm_load_si128((const __m128i *)&xmmword_3EAB40);
  *((_QWORD *)this + 2478) = 0;
  *((_OWORD *)this + 211) = 0;
  *((_OWORD *)this + 210) = 0;
  *((_OWORD *)this + 209) = 0;
  *((_OWORD *)this + 208) = 0;
  *((_OWORD *)this + 207) = 0;
  *((_QWORD *)this + 424) = 0;
  v10 = (websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *)operator new(0x10u);
  *v10 = 0;
  std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>(
    (std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *)this
  + 1240,
    v10,
    0);
  *((_OWORD *)this + 1251) = 0;
  *((_OWORD *)this + 1250) = 0;
  *((_OWORD *)this + 1249) = 0;
  *((_OWORD *)this + 1248) = 0;
  *((_OWORD *)this + 1247) = 0;
  *((_OWORD *)this + 1246) = 0;
  *((_OWORD *)this + 1245) = 0;
  *((_OWORD *)this + 1244) = 0;
  *((_OWORD *)this + 1243) = 0;
  *((_OWORD *)this + 1242) = 0;
  *((_OWORD *)this + 1241) = 0;
  *((_WORD *)this + 10016) = 256;
  *(_OWORD *)((char *)this + 20040) = 0;
  *((_QWORD *)this + 2507) = 0;
  *(_OWORD *)((char *)this + 20072) = 0;
  *((_QWORD *)this + 2508) = (char *)this + 20072;
  *(_OWORD *)((char *)this + 20104) = 0;
  *(_OWORD *)((char *)this + 20088) = 0;
  *((_QWORD *)this + 2515) = 0;
  *((_QWORD *)this + 2516) = 32000000;
  *((_DWORD *)this + 5034) = 0;
  v11 = (char *)operator new(0x30u);
  *(_OWORD *)(v11 + 8) = 0;
  *(_QWORD *)v11 = off_29C3838;
  *(_OWORD *)(v11 + 24) = 0;
  *((_QWORD *)v11 + 5) = 0;
  *((_QWORD *)this + 2518) = v11 + 24;
  *((_QWORD *)this + 2519) = v11;
  *((_OWORD *)this + 1260) = 0;
  *((_OWORD *)this + 1261) = 0;
  *((_OWORD *)this + 1262) = 0;
  *((_BYTE *)this + 20208) = 0;
  *(_OWORD *)((char *)this + 20216) = 0;
  *((_QWORD *)this + 2529) = 0;
  *(_OWORD *)((char *)this + 20248) = 0;
  *((_QWORD *)this + 2530) = (char *)this + 20248;
  *(_OWORD *)((char *)this + 20264) = 0;
  *(_OWORD *)((char *)this + 20280) = 0;
  *((_QWORD *)this + 2537) = 0;
  *((_QWORD *)this + 2538) = 32000000;
  *((_DWORD *)this + 5078) = 0;
  *((_OWORD *)this + 1271) = 0;
  *((_OWORD *)this + 1270) = 0;
  v12 = (char *)operator new(0x30u);
  *(_OWORD *)(v12 + 8) = 0;
  *(_QWORD *)v12 = off_29C3838;
  *(_OWORD *)(v12 + 24) = 0;
  *((_QWORD *)v12 + 5) = 0;
  *((_QWORD *)this + 2544) = v12 + 24;
  *((_QWORD *)this + 2545) = v12;
  *((_OWORD *)this + 1273) = 0;
  *((_OWORD *)this + 1274) = 0;
  *((_OWORD *)this + 1275) = 0;
  *((_OWORD *)this + 1276) = 0;
  *((_QWORD *)this + 2554) = 0;
  *((_BYTE *)this + 20440) = p_is_server;
  *((_QWORD *)this + 2556) = alog;
  *((_QWORD *)this + 2557) = elog;
  *((_QWORD *)this + 2558) = rng;
  *((_WORD *)this + 10236) = 1006;
  *((_OWORD *)this + 1280) = 0;
  *((_QWORD *)this + 2562) = 0;
  *((_WORD *)this + 10252) = 1006;
  *((_OWORD *)this + 1282) = 0;
  *(_OWORD *)((char *)this + 20524) = 0;
  *((_QWORD *)this + 2568) = std::system_category();
  *((_WORD *)this + 10276) = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection constructor");
}


// Address: 0x2653400 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE7log_errINSt3__110error_codeEEEvjPKcRKT_
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::log::level l,
        const char *msg,
        const std::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::ostream *v18; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v19; // rbx
  std::error_code v20; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  websocketpp::connection<websocketpp::config::asio_client> *v22; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v22 = this;
  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  v10 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)ec->__cat_ + 16LL))(ec->__cat_);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  LOBYTE(v20.__val_) = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, (const char *)&v20, 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, (unsigned int)ec->__val_);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " (", 2u);
  std::error_code::message(&v20);
  if ( (v20.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v20.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v20.__val_) >> 1;
    v16 = (char *)&v20.__val_ + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, ")", 1u);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  v19 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)v22 + 2557);
  std::stringbuf::str((__int64)&v20, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v19,
    l,
    (const std::string *)&v20);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x26557c0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE10get_sharedEv
_QWORD *__fastcall websocketpp::connection<websocketpp::config::asio_client>::get_shared(
        _QWORD *a1,
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  std::__shared_weak_count *v3; // rdi
  __int64 v4; // r15
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // rbx
  _QWORD *exception; // rax

  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v3 || (v4 = *(_QWORD *)this, (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(v3)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = v5;
  _InterlockedAdd64(v5 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  *a1 = v4;
  a1[1] = v6;
  _InterlockedAdd64(v6 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return a1;
}


// Address: 0x265e430 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEED2Ev
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::~connection(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  volatile signed __int64 *v6; // rbx
  volatile signed __int64 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r12
  volatile signed __int64 *v10; // rbx
  void *v11; // rdi
  void *v12; // rdi
  void **v13; // r14
  void **v14; // rbx
  void **v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  volatile signed __int64 *v18; // rbx
  volatile signed __int64 *v19; // rbx
  volatile signed __int64 *v20; // rbx
  volatile signed __int64 *v21; // rbx
  websocketpp::connection<websocketpp::config::asio_client> *v22; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v23; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v24; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v25; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v26; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v27; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v28; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v29; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v30; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v31; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v32; // rdi
  std::__shared_weak_count *v33; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v34; // rdi
  websocketpp::connection<websocketpp::config::asio_client> *v35; // rdi

  if ( (*((_BYTE *)this + 20512) & 1) != 0 )
    operator delete(*((void **)this + 2566));
  if ( (*((_BYTE *)this + 20480) & 1) != 0 )
    operator delete(*((void **)this + 2562));
  v2 = *((_QWORD *)this + 2552);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 2553);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 2552);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 2552);
    }
    *((_QWORD *)this + 2553) = v2;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 20392) & 1) != 0 )
    operator delete(*((void **)this + 2551));
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 2548);
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v7 = (volatile signed __int64 *)*((_QWORD *)this + 2545);
  if ( !v7 || _InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 20320) & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  if ( (*((_BYTE *)this + 20320) & 1) != 0 )
LABEL_21:
    operator delete(*((void **)this + 2542));
LABEL_22:
  if ( (*((_BYTE *)this + 20272) & 1) != 0 )
    operator delete(*((void **)this + 2536));
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20240),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 2531));
  if ( (*((_BYTE *)this + 20216) & 1) != 0 )
    operator delete(*((void **)this + 2529));
  websocketpp::http::parser::request::~request((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040));
  v8 = *((_QWORD *)this + 2501);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 2502);
    if ( v9 == v8 )
    {
      v11 = (void *)*((_QWORD *)this + 2501);
    }
    else
    {
      do
      {
        while ( 1 )
        {
          v10 = *(volatile signed __int64 **)(v9 - 8);
          v9 -= 16;
          if ( v10 )
          {
            if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
              break;
          }
          if ( v8 == v9 )
            goto LABEL_33;
        }
        (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
      }
      while ( v8 != v9 );
LABEL_33:
      v11 = (void *)*((_QWORD *)this + 2501);
    }
    *((_QWORD *)this + 2502) = v8;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 2498);
  if ( v12 )
  {
    *((_QWORD *)this + 2499) = v12;
    operator delete(v12);
  }
  v13 = (void **)((char *)this + 19928);
  std::__deque_base<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::clear((std::__deque_base<std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >> *)((char *)this + 19928));
  v14 = (void **)*((_QWORD *)this + 2492);
  v15 = (void **)*((_QWORD *)this + 2493);
  if ( v14 != v15 )
  {
    do
      operator delete(*v14++);
    while ( v15 != v14 );
    v16 = *((_QWORD *)this + 2492);
    v17 = *((_QWORD *)this + 2493);
    if ( v17 != v16 )
      *((_QWORD *)this + 2493) = v17 + (~(v17 - 8 - v16) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v13 )
    operator delete(*v13);
  v18 = (volatile signed __int64 *)*((_QWORD *)this + 2490);
  if ( v18 && !_InterlockedExchangeAdd64(v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v18 + 16))(v18);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v18);
    if ( (*((_BYTE *)this + 19888) & 1) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
  if ( (*((_BYTE *)this + 19888) & 1) != 0 )
LABEL_49:
    operator delete(*((void **)this + 2488));
LABEL_50:
  v19 = (volatile signed __int64 *)*((_QWORD *)this + 2485);
  if ( v19 && !_InterlockedExchangeAdd64(v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v19 + 16))(v19);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v19);
  }
  v20 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
  if ( v20 && !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
  }
  v21 = (volatile signed __int64 *)*((_QWORD *)this + 2481);
  if ( v21 && !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v21 + 16))(v21);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  }
  v22 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 2478);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 19792) == v22 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v22 + 32LL))(v22);
  }
  else if ( v22 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v22 + 40LL))(v22);
  }
  std::mutex::~mutex((std::mutex *)this + 84);
  std::mutex::~mutex((std::mutex *)this + 83);
  v23 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 408);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 3232) == v23 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v23 + 32LL))(v23);
  }
  else if ( v23 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v23 + 40LL))(v23);
  }
  v24 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 402);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 3184) == v24 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v24 + 32LL))(v24);
  }
  else if ( v24 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v24 + 40LL))(v24);
  }
  v25 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 396);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 3136) == v25 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v25 + 32LL))(v25);
  }
  else if ( v25 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v25 + 40LL))(v25);
  }
  v26 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 390);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 3088) == v26 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v26 + 32LL))(v26);
  }
  else if ( v26 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v26 + 40LL))(v26);
  }
  v27 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 384);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 3040) == v27 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v27 + 32LL))(v27);
  }
  else if ( v27 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v27 + 40LL))(v27);
  }
  v28 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 378);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2992) == v28 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v28 + 32LL))(v28);
  }
  else if ( v28 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v28 + 40LL))(v28);
  }
  v29 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 372);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2944) == v29 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v29 + 32LL))(v29);
  }
  else if ( v29 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v29 + 40LL))(v29);
  }
  v30 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 366);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2896) == v30 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v30 + 32LL))(v30);
  }
  else if ( v30 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v30 + 40LL))(v30);
  }
  v31 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 360);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2848) == v31 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v31 + 32LL))(v31);
  }
  else if ( v31 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v31 + 40LL))(v31);
  }
  v32 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 354);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2800) == v32 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v32 + 32LL))(v32);
  }
  else if ( v32 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v32 + 40LL))(v32);
  }
  v33 = (std::__shared_weak_count *)*((_QWORD *)this + 348);
  if ( v33 )
    std::__shared_weak_count::__release_weak(v33);
  if ( (*((_BYTE *)this + 2752) & 1) != 0 )
    operator delete(*((void **)this + 346));
  v34 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 342);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2704) == v34 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v34 + 32LL))(v34);
  }
  else if ( v34 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v34 + 40LL))(v34);
  }
  v35 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 336);
  if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2656) == v35 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v35 + 32LL))(v35);
  }
  else if ( v35 )
  {
    (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v35 + 40LL))(v35);
  }
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::~connection(this);
}


