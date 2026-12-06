// Address: 0x25f6320 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE13append_headerERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::append_header(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::string *key,
        const std::string *val)
{
  int v3; // eax
  websocketpp::http::parser::parser *v4; // rdi
  _QWORD *exception; // rbx
  _OWORD *v6; // r15
  unsigned __int64 v7; // rax
  _QWORD *v8; // rbx
  _OWORD *v9; // r15
  unsigned __int64 v10; // rax
  std::error_code *v11; // rbx
  std::error_code *v12; // rbx
  __int128 v13; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v15; // [rsp+20h] [rbp-28h]

  v3 = *((_DWORD *)this + 853);
  if ( *((_BYTE *)this + 20536) )
  {
    if ( v3 != 6 )
    {
      exception = __cxa_allocate_exception(0x30u);
      v6 = exception;
      ptr = operator new(0x30u);
      v13 = *(_OWORD *)&xmmword_3E5060;
      strcpy((char *)ptr, "Call to append_header from invalid state");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      LODWORD(v15) = 9;
      *((_QWORD *)&v15 + 1) = &qword_2B12898;
      *exception = off_29C2B38;
      if ( (v13 & 1) != 0 )
        v7 = *((_QWORD *)&v13 + 1);
      else
        v7 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v11 = (std::error_code *)(exception + 1);
      if ( v7 )
        std::string::basic_string(v11, &v13);
      else
        std::error_code::message(v11);
      v6[2] = v15;
      __cxa_throw(
        v6,
        (struct type_info *)&`typeinfo for'websocketpp::exception,
        (void (*)(void *))websocketpp::exception::~exception);
    }
    v4 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20312);
  }
  else
  {
    if ( v3 )
    {
      v8 = __cxa_allocate_exception(0x30u);
      v9 = v8;
      ptr = operator new(0x30u);
      v13 = *(_OWORD *)&xmmword_3E5060;
      strcpy((char *)ptr, "Call to append_header from invalid state");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      LODWORD(v15) = 9;
      *((_QWORD *)&v15 + 1) = &qword_2B12898;
      *v8 = off_29C2B38;
      if ( (v13 & 1) != 0 )
        v10 = *((_QWORD *)&v13 + 1);
      else
        v10 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v12 = (std::error_code *)(v8 + 1);
      if ( v10 )
        std::string::basic_string(v12, &v13);
      else
        std::error_code::message(v12);
      v9[2] = v15;
      __cxa_throw(
        v9,
        (struct type_info *)&`typeinfo for'websocketpp::exception,
        (void (*)(void *))websocketpp::exception::~exception);
    }
    v4 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136);
  }
  websocketpp::http::parser::parser::append_header(v4, key, val);
}


// Address: 0x25f6600 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE15add_subprotocolERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::add_subprotocol(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::string *value,
        std::error_code *ec)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi

  if ( *((_BYTE *)this + 20536) )
  {
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    ec->__val_ = 19;
LABEL_18:
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
    return;
  }
  v5 = *(unsigned __int8 *)value;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)value + 1);
    if ( v6 )
      goto LABEL_6;
LABEL_16:
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 14;
    goto LABEL_18;
  }
  v6 = v5 >> 1;
  if ( !(v5 >> 1) )
    goto LABEL_16;
LABEL_6:
  if ( (v5 & 1) != 0 )
    v7 = (char *)*((_QWORD *)value + 2);
  else
    v7 = (char *)value + 1;
  v8 = 0;
  while ( byte_5D8040[(unsigned __int8)v7[v8]] )
  {
    if ( v6 == ++v8 )
      goto LABEL_19;
  }
  if ( v6 != v8 )
    goto LABEL_16;
LABEL_19:
  v9 = *((_QWORD *)this + 2565);
  if ( v9 == *((_QWORD *)this + 2566) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>(
      (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20512),
      value);
  }
  else
  {
    std::string::basic_string(v9, value);
    *((_QWORD *)this + 2565) += 24LL;
  }
}


// Address: 0x25fe890 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE17handle_read_frameERKNSt3__110error_codeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_frame(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec,
        size_t bytes_transferred)
{
  websocketpp::connection<websocketpp::config::asio_tls_client> *v3; // r13
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v8; // rbp
  size_t v9; // r15
  size_t v10; // rbp
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v13; // r13
  std::ostream *v14; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rbp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v16; // rbp
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  std::__shared_weak_count *cntrl; // rbp
  volatile signed __int64 *v20; // rcx
  __int64 v21; // rdi
  std::__shared_weak_count *v22; // rbp
  std::__shared_weak_count *v23; // rbp
  int v24; // eax
  websocketpp::log::level v25; // esi
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rdi
  const char *v27; // rdx
  std::error_code *v28; // rsi
  int val; // r14d
  __int64 *v30; // rbp
  websocketpp::close::status::value v31; // bp
  unsigned int v32; // r14d
  const char *v33; // rdx
  std::error_code *v34; // rbp
  _QWORD *exception; // rax
  websocketpp::connection<websocketpp::config::asio_tls_client> *v36; // [rsp+0h] [rbp-1D8h]
  std::error_code v37; // [rsp+8h] [rbp-1D0h] BYREF
  void *ptr; // [rsp+18h] [rbp-1C0h]
  __m128i v39; // [rsp+20h] [rbp-1B8h] BYREF
  std::error_code si128; // [rsp+30h] [rbp-1A8h] BYREF
  void *v41; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v42[8]; // [rsp+48h] [rbp-190h] BYREF
  __int128 v43; // [rsp+88h] [rbp-150h]
  void *v44[2]; // [rsp+98h] [rbp-140h]
  int v45; // [rsp+A8h] [rbp-130h]
  _QWORD v46[17]; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v47; // [rsp+138h] [rbp-A0h]
  int v48; // [rsp+140h] [rbp-98h]
  std::error_code v49; // [rsp+150h] [rbp-88h] BYREF
  websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msg; // [rsp+160h] [rbp-78h] BYREF
  __int64 v51; // [rsp+170h] [rbp-68h] BYREF
  std::__shared_weak_count *cat; // [rsp+178h] [rbp-60h]
  __int64 v53; // [rsp+180h] [rbp-58h] BYREF
  std::__shared_weak_count *v54; // [rsp+188h] [rbp-50h]
  __m128i v55[4]; // [rsp+190h] [rbp-48h] BYREF

  v3 = this;
  v39 = _mm_loadu_si128((const __m128i *)ec);
  if ( v39.m128i_i32[0] )
    goto LABEL_60;
  if ( *((_DWORD *)this + 853) != 7 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v39.m128i_i32[0] = 9;
    v39.m128i_i64[1] = (__int64)&qword_2B12898;
LABEL_60:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v39.m128i_i64[1] == &qword_2B128A8 && v39.m128i_i32[0] == 7 )
    {
      v24 = *((_DWORD *)this + 852);
      v25 = 16;
      if ( v24 != 2 )
      {
        if ( v24 == 3 )
        {
          v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
          v27 = "got eof from closed con";
LABEL_71:
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(v26, 0x400u, v27);
          return;
        }
        goto LABEL_99;
      }
      if ( *((_BYTE *)this + 20536) )
        goto LABEL_99;
LABEL_78:
      si128.__val_ = 0;
      si128.__cat_ = (const std::error_category *)std::system_category();
      v28 = &si128;
LABEL_101:
      websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, v28);
      return;
    }
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    if ( (__int64 *)v39.m128i_i64[1] == &qword_2B12898 && v39.m128i_i32[0] == 9 )
    {
      v25 = 16;
      if ( *((_DWORD *)this + 852) == 3 )
      {
        v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
        v27 = "handle_read_frame: got invalid istate in closed state";
        goto LABEL_71;
      }
LABEL_99:
      v33 = "handle_read_frame";
      v34 = (std::error_code *)&v39;
      goto LABEL_100;
    }
    if ( (_BYTE)byte_2B128B0 || !__cxa_guard_acquire(&byte_2B128B0) )
    {
      if ( (__int64 *)v39.m128i_i64[1] != &qword_2B128A8 )
        goto LABEL_94;
    }
    else
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
      if ( (__int64 *)v39.m128i_i64[1] != &qword_2B128A8 )
        goto LABEL_94;
    }
    if ( v39.m128i_i32[0] == 8 )
    {
      v25 = 16;
      if ( *((_DWORD *)this + 852) != 3 )
        goto LABEL_99;
      goto LABEL_78;
    }
LABEL_94:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v25 = 4;
    if ( v39.m128i_i32[0] != 10 )
      v25 = 16;
    if ( (__int64 *)v39.m128i_i64[1] != &qword_2B128A8 )
      v25 = 16;
    goto LABEL_99;
  }
  v36 = this;
  if ( (*(_BYTE *)(*((_QWORD *)this + 2568) + 41LL) & 4) != 0 )
  {
    v46[0] = &off_2875320;
    si128 = (std::error_code)(unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v46, v42);
    v47 = 0;
    v48 = -1;
    *(_QWORD *)&si128.__val_ = &off_28751B0;
    v46[0] = off_2875200;
    v41 = &off_28751D8;
    std::streambuf::basic_streambuf(v42);
    v42[0] = &off_28753A8;
    *(_OWORD *)v44 = 0;
    v43 = 0;
    v45 = 24;
    v5 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v41, "p = ", 4u);
    v6 = (std::ostream *)std::ostream::operator<<(v5, 0);
    v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " bytes transferred = ", 0x15u);
    std::ostream::operator<<(v7, bytes_transferred);
    v8 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
    std::stringbuf::str((__int64)&v37, (__int64)v42);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v8,
      0x400u,
      (const std::string *)&v37);
    if ( (v37.__val_ & 1) != 0 )
      operator delete(ptr);
    *(_QWORD *)&si128.__val_ = &off_28751B0;
    v46[0] = off_2875200;
    v41 = &off_28751D8;
    v42[0] = &off_28753A8;
    if ( (v43 & 1) != 0 )
      operator delete(v44[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&si128, off_2875218);
    std::ios::~ios();
    v3 = this;
  }
  if ( !bytes_transferred )
  {
LABEL_57:
    websocketpp::connection<websocketpp::config::asio_tls_client>::read_frame(v3);
    return;
  }
  v9 = 0;
  v55[0] = (__m128i)(unsigned __int64)&off_28752F8;
  while ( 1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 2568) + 41LL) & 4) != 0 )
    {
      v41 = &off_28751D8;
      v46[0] = &off_2875320;
      si128 = (std::error_code)_mm_load_si128(v55);
      std::ios_base::init((std::ios_base *)v46, v42);
      v47 = 0;
      v48 = -1;
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      std::streambuf::basic_streambuf(v42);
      v42[0] = &off_28753A8;
      *(_OWORD *)v44 = 0;
      v43 = 0;
      v45 = 24;
      v11 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v41,
              "calling consume with ",
              0x15u);
      v10 = bytes_transferred - v9;
      v12 = (std::ostream *)std::ostream::operator<<(v11, bytes_transferred - v9);
      std::__put_character_sequence<char,std::char_traits<char>>(v12, " bytes", 6u);
      v13 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v36 + 2568);
      std::stringbuf::str((__int64)&v37, (__int64)v42);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v13,
        0x400u,
        (const std::string *)&v37);
      if ( (v37.__val_ & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      v42[0] = &off_28753A8;
      v3 = v36;
      if ( (v43 & 1) != 0 )
        operator delete(v44[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&si128, off_2875218);
      std::ios::~ios();
    }
    else
    {
      v10 = bytes_transferred - v9;
    }
    v49.__val_ = 0;
    v49.__cat_ = (const std::error_category *)std::system_category();
    v9 += (*(__int64 (__fastcall **)(_QWORD, size_t, size_t, std::error_code *))(**((_QWORD **)v3 + 2501) + 104LL))(
            *((_QWORD *)v3 + 2501),
            (size_t)v3 + v9 + 3496,
            v10,
            &v49);
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 2568) + 41LL) & 4) != 0 )
    {
      v41 = &off_28751D8;
      v46[0] = &off_2875320;
      si128 = (std::error_code)_mm_load_si128(v55);
      std::ios_base::init((std::ios_base *)v46, v42);
      v47 = 0;
      v48 = -1;
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      std::streambuf::basic_streambuf(v42);
      v42[0] = &off_28753A8;
      *(_OWORD *)v44 = 0;
      v43 = 0;
      v45 = 24;
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v41,
              "bytes left after consume: ",
              0x1Au);
      std::ostream::operator<<(v14, bytes_transferred - v9);
      v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v36 + 2568);
      std::stringbuf::str((__int64)&v37, (__int64)v42);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v15,
        0x400u,
        (const std::string *)&v37);
      if ( (v37.__val_ & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      v42[0] = &off_28753A8;
      if ( (v43 & 1) != 0 )
        operator delete(v44[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&si128, off_2875218);
      std::ios::~ios();
      v3 = v36;
    }
    if ( v49.__val_ )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 2501) + 112LL))(*((_QWORD *)v3 + 2501)) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v3 + 2568) + 41LL) & 4) != 0 )
      {
        v41 = &off_28751D8;
        v46[0] = &off_2875320;
        si128 = (std::error_code)_mm_load_si128(v55);
        std::ios_base::init((std::ios_base *)v46, v42);
        v47 = 0;
        v48 = -1;
        *(_QWORD *)&si128.__val_ = &off_28751B0;
        v46[0] = off_2875200;
        v41 = &off_28751D8;
        std::streambuf::basic_streambuf(v42);
        v42[0] = &off_28753A8;
        *(_OWORD *)v44 = 0;
        v43 = 0;
        v45 = 24;
        std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)&v41,
          "Complete message received. Dispatching",
          0x26u);
        v16 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v36 + 2568);
        std::stringbuf::str((__int64)&v37, (__int64)v42);
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v16,
          0x400u,
          (const std::string *)&v37);
        if ( (v37.__val_ & 1) != 0 )
          operator delete(ptr);
        *(_QWORD *)&si128.__val_ = &off_28751B0;
        v46[0] = off_2875200;
        v41 = &off_28751D8;
        v42[0] = &off_28753A8;
        v3 = v36;
        if ( (v43 & 1) != 0 )
          operator delete(v44[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&si128, off_2875218);
        std::ios::~ios();
      }
      (*(void (__fastcall **)(std::error_code *))(**((_QWORD **)v3 + 2501) + 120LL))(&si128);
      v18 = *(_QWORD *)&si128.__val_;
      if ( *(_QWORD *)&si128.__val_ )
      {
        if ( *(int *)(*(_QWORD *)&si128.__val_ + 88LL) <= 7 )
        {
          if ( *((_DWORD *)v3 + 852) == 1 )
          {
            if ( *((_QWORD *)v3 + 420) )
            {
              v53 = *((_QWORD *)v3 + 359);
              v20 = (volatile signed __int64 *)*((_QWORD *)v3 + 360);
              v54 = (std::__shared_weak_count *)v20;
              if ( v20 )
                _InterlockedAdd64(v20 + 2, 1u);
              v51 = v18;
              cat = si128.__cat_;
              if ( si128.__cat_ )
                _InterlockedAdd64((volatile signed __int64 *)si128.__cat_ + 1, 1u);
              v21 = *((_QWORD *)v3 + 420);
              if ( !v21 )
              {
                exception = __cxa_allocate_exception(8u);
                *exception = off_28852C8;
                __cxa_throw(
                  exception,
                  (struct type_info *)&`typeinfo for'std::bad_function_call,
                  (void (*)(void *))&std::exception::~exception);
              }
              (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v53, &v51);
              v22 = cat;
              if ( cat && !_InterlockedExchangeAdd64((volatile signed __int64 *)cat + 1, 0xFFFFFFFFFFFFFFFFLL) )
              {
                (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
                std::__shared_weak_count::__release_weak(v22);
              }
              if ( v54 )
                std::__shared_weak_count::__release_weak(v54);
            }
          }
          else
          {
            websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
              *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)v3 + 2569),
              8u,
              "got non-close frame while closing");
          }
        }
        else
        {
          msg = (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)si128;
          if ( si128.__cat_ )
            _InterlockedAdd64((volatile signed __int64 *)si128.__cat_ + 1, 1u);
          websocketpp::connection<websocketpp::config::asio_tls_client>::process_control_frame(
            v3,
            (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(v17, &msg));
          cntrl = msg.__cntrl_;
          if ( msg.__cntrl_
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)msg.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
            std::__shared_weak_count::__release_weak(cntrl);
          }
        }
      }
      else
      {
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)v3 + 2568),
          0x400u,
          "null message from m_processor");
      }
      v23 = si128.__cat_;
      if ( si128.__cat_ )
      {
        if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)si128.__cat_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
          std::__shared_weak_count::__release_weak(v23);
        }
      }
    }
    if ( v9 >= bytes_transferred )
      goto LABEL_57;
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(v3, 0x10u, "consume", &v49);
  v37.__val_ = 0;
  v37.__cat_ = (const std::error_category *)std::system_category();
  val = v49.__val_;
  v30 = (__int64 *)v49.__cat_;
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  if ( v30 == &qword_2B128C0 )
  {
    v32 = val - 3;
    v31 = 1011;
    if ( v32 <= 0x16 )
      v31 = word_5D81B0[v32];
  }
  else
  {
    v31 = 0;
  }
  std::error_code::message(&si128);
  websocketpp::connection<websocketpp::config::asio_tls_client>::close(v3, v31, (const std::string *)&si128, &v37);
  if ( (si128.__val_ & 1) != 0 )
    operator delete(v41);
  if ( v37.__val_ )
  {
    v33 = "Protocol error close frame ";
    v34 = &v37;
    v25 = 32;
LABEL_100:
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(v3, v25, v33, v34);
    this = v3;
    v28 = v34;
    goto LABEL_101;
  }
}


// Address: 0x25ff900 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE18handle_write_frameERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_write_frame(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  char v5; // r12
  __int64 v6; // r13
  volatile signed __int64 *v7; // rbx
  websocketpp::connection<websocketpp::config::asio_tls_client> *v8; // rdi
  __int64 v9; // rbp
  char *v10; // rax
  std::error_code v11; // rax
  std::__shared_weak_count *v12; // rbx
  websocketpp::transport::dispatch_handler handler; // [rsp+0h] [rbp-88h] BYREF
  websocketpp::transport::dispatch_handler *v14; // [rsp+40h] [rbp-48h]
  unsigned __int64 v15; // [rsp+50h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "connection handle_write_frame");
  v4 = *((_QWORD *)this + 2514);
  v5 = *(_BYTE *)(*(_QWORD *)(v4 - 16) + 94LL);
  v6 = *((_QWORD *)this + 2513);
  *((_QWORD *)this + 2511) = *((_QWORD *)this + 2510);
  while ( v6 != v4 )
  {
    while ( 1 )
    {
      v7 = *(volatile signed __int64 **)(v4 - 8);
      v4 -= 16;
      if ( v7 )
      {
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          break;
      }
      if ( v6 == v4 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
LABEL_9:
  *((_QWORD *)this + 2514) = v6;
  if ( ec->__val_ )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
      this,
      0x20u,
      "handle_write_frame",
      ec);
    v8 = this;
LABEL_13:
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(v8, ec);
    return;
  }
  if ( v5 )
  {
    *(_DWORD *)handler.__buf_.__lx = 0;
    *(_QWORD *)&handler.__buf_.__lx[8] = std::system_category();
    ec = (const std::error_code *)&handler;
    v8 = this;
    goto LABEL_13;
  }
  std::mutex::lock((std::mutex *)((char *)this + 3456));
  *((_BYTE *)this + 20128) = 0;
  v9 = *((_QWORD *)this + 2508);
  std::mutex::unlock((std::mutex *)((char *)this + 3456));
  if ( v9 )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(this);
    *(_OWORD *)&handler.__buf_.__lx[16] = *(_OWORD *)handler.__buf_.__lx;
    *(_OWORD *)handler.__buf_.__lx = 0;
    v14 = 0;
    v10 = (char *)operator new(0x28u);
    *(_QWORD *)v10 = &off_29C3588;
    *(_OWORD *)(v10 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::write_frame;
    *(__m128i *)(v10 + 24) = _mm_load_si128((const __m128i *)&handler.__buf_.__lx[16]);
    v14 = (websocketpp::transport::dispatch_handler *)v10;
    v11 = websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::dispatch(
            this,
            handler);
    if ( &handler.__f_ == (std::function<void ()>::__base **)v14 )
    {
      (*(void (__fastcall **)(websocketpp::transport::dispatch_handler *, std::function<void ()>::__base **, const std::error_category *))(*(_QWORD *)v14->__buf_.__lx + 32LL))(
        v14,
        &handler.__f_,
        v11.__cat_);
    }
    else if ( v14 )
    {
      (*(void (__fastcall **)(websocketpp::transport::dispatch_handler *, std::function<void ()>::__base **, const std::error_category *))(*(_QWORD *)v14->__buf_.__lx + 40LL))(
        v14,
        &handler.__f_,
        v11.__cat_);
    }
    v12 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
    if ( *(_QWORD *)&handler.__buf_.__lx[8] )
    {
      if ( !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, std::function<void ()>::__base **, const std::error_category *))(*(_QWORD *)v12 + 16LL))(
          v12,
          &handler.__f_,
          v11.__cat_);
        std::__shared_weak_count::__release_weak(v12);
      }
    }
  }
}


// Address: 0x25ffff0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE9terminateERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  volatile signed __int64 *v5; // rbx
  __m128i *v6; // rbx
  int v7; // eax
  int v8; // ebx
  char *v9; // rax
  std::__shared_weak_count *v10; // rbx
  websocketpp::transport::shutdown_handler callback; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v13; // [rsp+50h] [rbp-38h]
  unsigned __int64 v14; // [rsp+68h] [rbp-20h]

  v14 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "connection terminate");
  v4 = *((_QWORD *)this + 2494);
  if ( !v4 )
    goto LABEL_8;
  boost::system::system_category();
  if ( *(_BYTE *)(v4 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v4 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v4 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v4 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v4 + 16) = 0;
  }
  boost::system::system_category();
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
  *((_OWORD *)this + 1247) = 0;
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    if ( !ec->__val_ )
      goto LABEL_13;
  }
  else
  {
LABEL_8:
    if ( !ec->__val_ )
      goto LABEL_13;
  }
  *(std::error_code *)((char *)this + 20632) = *ec;
  *((_WORD *)this + 10284) = 1006;
  std::error_code::message((std::error_code *)&callback);
  v6 = (__m128i *)((char *)this + 20576);
  if ( (*((_BYTE *)this + 20576) & 1) != 0 )
  {
    **((_BYTE **)this + 2574) = 0;
    *((_QWORD *)this + 2573) = 0;
  }
  else
  {
    v6->m128i_i16[0] = 0;
  }
  std::string::reserve((char *)this + 20576, 0);
  *((_QWORD *)this + 2574) = *(_QWORD *)&callback.__buf_.__lx[16];
  *v6 = _mm_loadu_si128((const __m128i *)&callback);
LABEL_13:
  v7 = *((_DWORD *)this + 852);
  if ( v7 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "terminate called on connection that was already terminated");
  }
  else
  {
    if ( v7 )
    {
      *((_DWORD *)this + 852) = 3;
      v8 = 2;
    }
    else
    {
      *((_DWORD *)this + 852) = 3;
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      if ( *((__int64 **)this + 2580) != &qword_2B12898 || (v8 = 1, *((_DWORD *)this + 5158) != 21) )
      {
        websocketpp::connection<websocketpp::config::asio_tls_client>::log_fail_result(this);
        v8 = 1;
      }
    }
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(this);
    *(_OWORD *)&callback.__f_ = *(_OWORD *)callback.__buf_.__lx;
    *(_OWORD *)callback.__buf_.__lx = 0;
    v13 = 0;
    v9 = (char *)operator new(0x30u);
    *(_QWORD *)v9 = &off_29C33D8;
    *(_OWORD *)(v9 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_terminate;
    *(__m128i *)(v9 + 24) = _mm_load_si128((const __m128i *)&callback.__f_);
    *((_DWORD *)v9 + 10) = v8;
    v13 = v9;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_shutdown(
      this,
      callback);
    if ( v12 == v13 )
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v13 + 32LL))(v13, v12);
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v13 + 40LL))(v13, v12);
    }
    v10 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
    if ( *(_QWORD *)&callback.__buf_.__lx[8] )
    {
      if ( !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *))(*(_QWORD *)v10 + 16LL))(v10, v12);
        std::__shared_weak_count::__release_weak(v10);
      }
    }
  }
}


// Address: 0x2600910 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE5closeEtRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::close(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const websocketpp::close::status::value code,
        const std::string *reason,
        std::error_code *ec)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  std::mutex *v11; // r15
  std::error_code v12; // rax
  int val; // ebp
  const std::error_category *cat; // rbx
  __int64 v15; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v7 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v7 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v7,
      0x400u,
      "connection close");
  v8 = *(unsigned __int8 *)reason;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)reason + 1);
  else
    v9 = v8 >> 1;
  v10 = 123;
  if ( v9 < 0x7B )
    v10 = v9;
  std::string::basic_string(v16, reason, 0, v10, &v15);
  v11 = (std::mutex *)((char *)this + 3416);
  std::mutex::lock((std::mutex *)((char *)this + 3416));
  if ( *((_DWORD *)this + 852) == 1 )
  {
    v12 = websocketpp::connection<websocketpp::config::asio_tls_client>::send_close_frame(
            this,
            code,
            (const std::string *)v16,
            0,
            ((unsigned __int16)(code - 1002) < 0xAu) & (unsigned __int8)((0x2E1u >> (code + 22)) & 1));
    val = v12.__val_;
    cat = v12.__cat_;
  }
  else
  {
    cat = (const std::error_category *)&qword_2B12898;
    val = 9;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      cat = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
  ec->__val_ = val;
  ec->__cat_ = cat;
  std::mutex::unlock(v11);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x2600a90 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE21process_control_frameENSt3__110shared_ptrINS_14message_buffer7messageINS6_5alloc15con_msg_managerEEEEE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::process_control_frame(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msg)
{
  unsigned int v3; // ebp
  std::ostream *v4; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v5; // r14
  int v6; // eax
  volatile signed __int64 *v7; // rax
  __int64 v8; // rdi
  char v9; // bp
  volatile signed __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v15; // rbp
  std::error_code v16; // rax
  __m128i *v17; // rbp
  std::error_code v18; // rax
  int v19; // eax
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  std::ostream *v22; // rax
  unsigned __int64 v23; // rdx
  const char *v24; // rbp
  size_t v25; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rbp
  std::error_code v27; // rax
  _QWORD *v28; // rax
  _QWORD *exception; // rax
  std::error_code v30[2]; // [rsp+0h] [rbp-1C8h] BYREF
  std::error_code ec; // [rsp+20h] [rbp-1A8h] BYREF
  __int64 v32; // [rsp+30h] [rbp-198h] BYREF
  std::__shared_weak_count *v33; // [rsp+38h] [rbp-190h]
  __int64 v34; // [rsp+40h] [rbp-188h] BYREF
  std::__shared_weak_count *v35; // [rsp+48h] [rbp-180h]
  _BYTE v36[16]; // [rsp+50h] [rbp-178h] BYREF
  void *v37; // [rsp+60h] [rbp-168h]
  _BYTE v38[16]; // [rsp+68h] [rbp-160h] BYREF
  void *v39; // [rsp+78h] [rbp-150h]
  __int128 v40; // [rsp+80h] [rbp-148h] BYREF
  int *v41; // [rsp+90h] [rbp-138h] BYREF
  _QWORD v42[8]; // [rsp+98h] [rbp-130h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-F0h]
  void *v44[2]; // [rsp+E8h] [rbp-E0h]
  int v45; // [rsp+F8h] [rbp-D0h]
  _QWORD v46[18]; // [rsp+100h] [rbp-C8h] BYREF
  int v47; // [rsp+190h] [rbp-38h]

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "process_control_frame");
  v3 = *(_DWORD *)(*(_QWORD *)msg.__ptr_ + 88LL);
  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  v46[0] = &off_2875320;
  v40 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v46, v42);
  v46[17] = 0;
  v47 = -1;
  *(_QWORD *)&v40 = &off_28751B0;
  v46[0] = off_2875200;
  v41 = &off_28751D8;
  std::streambuf::basic_streambuf(v42);
  v42[0] = &off_28753A8;
  *(_OWORD *)v44 = 0;
  v43 = 0;
  v45 = 24;
  v4 = std::__put_character_sequence<char,std::char_traits<char>>(
         (std::ostream *)&v41,
         "Control frame received with opcode ",
         0x23u);
  std::ostream::operator<<(v4, v3);
  v5 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  std::stringbuf::str((__int64)v30, (__int64)v42);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v5,
    4u,
    (const std::string *)v30);
  if ( (v30[0].__val_ & 1) != 0 )
    operator delete(*(void **)&v30[1].__val_);
  v6 = *((_DWORD *)this + 852);
  if ( v6 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
      8u,
      "got frame in state closed");
    goto LABEL_8;
  }
  if ( v3 != 8 && v6 != 1 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
      8u,
      "got non-close frame in state closing");
    goto LABEL_8;
  }
  if ( v3 != 8 )
  {
    if ( v3 == 10 )
    {
      if ( *((_QWORD *)this + 390) )
      {
        v32 = *((_QWORD *)this + 359);
        v10 = (volatile signed __int64 *)*((_QWORD *)this + 360);
        v33 = (std::__shared_weak_count *)v10;
        if ( v10 )
          _InterlockedAdd64(v10 + 2, 1u);
        std::string::basic_string(v36, *(_QWORD *)msg.__ptr_ + 64LL);
        v11 = *((_QWORD *)this + 390);
        if ( !v11 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
        (*(void (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 48LL))(v11, &v32, v36);
        if ( (v36[0] & 1) != 0 )
          operator delete(v37);
        if ( v33 )
          std::__shared_weak_count::__release_weak(v33);
      }
      v12 = *((_QWORD *)this + 2496);
      if ( v12 )
      {
        boost::system::system_category();
        if ( *(_BYTE *)(v12 + 16) )
        {
          boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
            *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v12 + 104LL),
            (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v12 + 40LL),
            (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v12 + 24),
            0xFFFFFFFFFFFFFFFFLL);
          *(_BYTE *)(v12 + 16) = 0;
        }
        boost::system::system_category();
      }
    }
    else if ( v3 == 9 )
    {
      if ( !*((_QWORD *)this + 384) )
        goto LABEL_23;
      v34 = *((_QWORD *)this + 359);
      v7 = (volatile signed __int64 *)*((_QWORD *)this + 360);
      v35 = (std::__shared_weak_count *)v7;
      if ( v7 )
        _InterlockedAdd64(v7 + 2, 1u);
      std::string::basic_string(v38, *(_QWORD *)msg.__ptr_ + 64LL);
      v8 = *((_QWORD *)this + 384);
      if ( !v8 )
      {
        v28 = __cxa_allocate_exception(8u);
        *v28 = off_28852C8;
        __cxa_throw(
          v28,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v8 + 48LL))(v8, &v34, v38);
      if ( (v38[0] & 1) != 0 )
        operator delete(v39);
      if ( v35 )
        std::__shared_weak_count::__release_weak(v35);
      if ( v9 )
      {
LABEL_23:
        websocketpp::connection<websocketpp::config::asio_tls_client>::pong(
          this,
          (const std::string *)(*(_QWORD *)msg.__ptr_ + 64LL),
          &ec);
        if ( ec.__val_ )
          websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
            this,
            1u,
            "Failed to send response pong",
            &ec);
      }
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
        1u,
        "Got control frame with invalid opcode");
    }
    goto LABEL_8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "got close frame");
  *((_WORD *)this + 10300) = websocketpp::close::extract_code((const std::string *)(*(_QWORD *)msg.__ptr_ + 64LL), &ec);
  if ( ec.__val_ )
  {
    memset(v30, 0, 24);
    std::stringbuf::str((std::stringbuf *)v42, (const std::stringbuf::string_type *)v30);
    if ( (v30[0].__val_ & 1) != 0 )
      operator delete(*(void **)&v30[1].__val_);
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v41,
            "Received invalid close code ",
            0x1Cu);
    v14 = (std::ostream *)std::ostream::operator<<(v13, *((unsigned __int16 *)this + 10300));
    std::__put_character_sequence<char,std::char_traits<char>>(v14, " sending acknowledgement and closing", 0x24u);
    v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 2569);
    std::stringbuf::str((__int64)v30, (__int64)v42);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      v15,
      1u,
      (const std::string *)v30);
    if ( (v30[0].__val_ & 1) != 0 )
      operator delete(*(void **)&v30[1].__val_);
    *(_QWORD *)&v30[1].__val_ = 6644736;
    LOBYTE(v30[0].__val_) = 36;
    *(__m128i *)((char *)v30 + 1) = _mm_loadu_si128(&xmmword_3F0737);
    v16 = websocketpp::connection<websocketpp::config::asio_tls_client>::send_close_frame(
            this,
            0x3EAu,
            (const std::string *)v30,
            1,
            *((_BYTE *)this + 20536));
    ec = v16;
    if ( (v30[0].__val_ & 1) != 0 )
    {
      operator delete(*(void **)&v30[1].__val_);
      v16.__val_ = ec.__val_;
    }
    if ( v16.__val_ )
LABEL_70:
      websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
        this,
        1u,
        "send_close_ack",
        &ec);
  }
  else
  {
    websocketpp::close::extract_reason((std::string *)v30);
    v17 = (__m128i *)((char *)this + 20608);
    if ( (*((_BYTE *)this + 20608) & 1) != 0 )
    {
      **((_BYTE **)this + 2578) = 0;
      *((_QWORD *)this + 2577) = 0;
    }
    else
    {
      v17->m128i_i16[0] = 0;
    }
    std::string::reserve((char *)this + 20608, 0);
    *((_QWORD *)this + 2578) = *(_QWORD *)&v30[1].__val_;
    *v17 = _mm_loadu_si128((const __m128i *)v30);
    if ( !ec.__val_ )
    {
      v19 = *((_DWORD *)this + 852);
      if ( v19 == 2 )
      {
        if ( !*((_BYTE *)this + 20649) )
        {
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
            *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
            0x400u,
            "Got acknowledgement of close");
          *((_BYTE *)this + 20649) = 1;
          if ( *((_BYTE *)this + 20536) )
          {
            v30[0].__val_ = 0;
            v30[0].__cat_ = (const std::error_category *)std::system_category();
            websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, v30);
          }
          goto LABEL_8;
        }
      }
      else if ( v19 == 1 )
      {
        memset(v30, 0, 24);
        std::stringbuf::str((std::stringbuf *)v42, (const std::stringbuf::string_type *)v30);
        if ( (v30[0].__val_ & 1) != 0 )
          operator delete(*(void **)&v30[1].__val_);
        v20 = std::__put_character_sequence<char,std::char_traits<char>>(
                (std::ostream *)&v41,
                "Received close frame with code ",
                0x1Fu);
        v21 = (std::ostream *)std::ostream::operator<<(v20, *((unsigned __int16 *)this + 10300));
        v22 = std::__put_character_sequence<char,std::char_traits<char>>(v21, " and reason ", 0xCu);
        v23 = *((unsigned __int8 *)this + 20608);
        if ( (v23 & 1) != 0 )
        {
          v24 = (const char *)*((_QWORD *)this + 2578);
          v25 = *((_QWORD *)this + 2577);
        }
        else
        {
          v24 = (char *)this + 20609;
          v25 = v23 >> 1;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(v22, v24, v25);
        v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
        std::stringbuf::str((__int64)v30, (__int64)v42);
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v26,
          0x400u,
          (const std::string *)v30);
        if ( (v30[0].__val_ & 1) != 0 )
          operator delete(*(void **)&v30[1].__val_);
        memset(v30, 0, 24);
        v27 = websocketpp::connection<websocketpp::config::asio_tls_client>::send_close_frame(
                this,
                0,
                (const std::string *)v30,
                1,
                *((_BYTE *)this + 20536));
        ec = v27;
        if ( (v30[0].__val_ & 1) != 0 )
        {
          operator delete(*(void **)&v30[1].__val_);
          v27.__val_ = ec.__val_;
        }
        if ( v27.__val_ )
          goto LABEL_70;
        goto LABEL_8;
      }
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
        1u,
        "Got close frame in wrong state");
      goto LABEL_8;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
      1u,
      "Received invalid close reason. Sending acknowledgement and closing");
    *(_QWORD *)&v30[1].__val_ = 0x6E6F736100LL;
    LOBYTE(v30[0].__val_) = 40;
    *(__m128i *)((char *)v30 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_3F6272);
    v18 = websocketpp::connection<websocketpp::config::asio_tls_client>::send_close_frame(
            this,
            0x3EAu,
            (const std::string *)v30,
            1,
            *((_BYTE *)this + 20536));
    ec = v18;
    if ( (v30[0].__val_ & 1) != 0 )
    {
      operator delete(*(void **)&v30[1].__val_);
      v18.__val_ = ec.__val_;
    }
    if ( v18.__val_ )
      goto LABEL_70;
  }
LABEL_8:
  *(_QWORD *)&v40 = &off_28751B0;
  v46[0] = off_2875200;
  v41 = &off_28751D8;
  v42[0] = &off_28753A8;
  if ( (v43 & 1) != 0 )
    operator delete(v44[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v40, off_2875218);
  std::ios::~ios();
}


// Address: 0x2601490 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE10read_frameEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::read_frame(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  char *v2; // r14
  websocketpp::connection<websocketpp::config::asio_tls_client> *v3; // rdi
  websocketpp::transport::read_handler v4; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  if ( *((_BYTE *)this + 20129) )
  {
    v2 = (char *)this + 3496;
    v3 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 348);
    if ( v3 )
    {
      if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2752) == v3 )
      {
        v4.__f_ = (std::function<void (const std::error_code &,unsigned long)>::__base *)&v4;
        (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      else
      {
        v4.__f_ = (std::function<void (const std::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    else
    {
      v4.__f_ = 0;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_read_at_least(
      this,
      1u,
      v2,
      0x4000u,
      v4);
    if ( &v4 == (websocketpp::transport::read_handler *)v4.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &,unsigned long)>::__base *))v4.__f_->_vptr$__base
       + 4))(v4.__f_);
    }
    else if ( v4.__f_ )
    {
      (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
    }
  }
}


// Address: 0x26018a0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE15log_fail_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::log_fail_result(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  int v1; // ebx
  const char *p_str; // rsi
  size_t v3; // rdx
  std::ostream *v4; // rax
  char *v5; // r12
  __int128 *v6; // rsi
  char *v7; // r15
  bool v8; // al
  websocketpp::connection<websocketpp::config::asio_tls_client> *v9; // r15
  std::ostream *v10; // rbp
  char *v11; // rsi
  size_t v12; // rdx
  std::ostream *v13; // rax
  __int64 v14; // rsi
  unsigned __int8 v15; // cl
  char *v16; // rdi
  size_t v17; // rax
  const char *v18; // rsi
  size_t v19; // rdx
  std::ostream *v20; // rax
  std::ostream *v21; // rbx
  const char *v22; // rbp
  size_t v23; // rax
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rax
  std::ostream *v27; // rbx
  char *v28; // rsi
  size_t v29; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v30; // rbx
  size_t __len[2]; // [rsp+0h] [rbp-1D8h] BYREF
  char *v32; // [rsp+10h] [rbp-1C8h]
  unsigned __int8 v33; // [rsp+18h] [rbp-1C0h] BYREF
  char __str; // [rsp+19h] [rbp-1BFh] BYREF
  size_t v35; // [rsp+20h] [rbp-1B8h]
  void *ptr; // [rsp+28h] [rbp-1B0h]
  __int128 v37; // [rsp+30h] [rbp-1A8h] BYREF
  void *v38; // [rsp+40h] [rbp-198h]
  __int128 v39; // [rsp+50h] [rbp-188h] BYREF
  void *v40; // [rsp+60h] [rbp-178h]
  int **v41; // [rsp+68h] [rbp-170h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v42; // [rsp+70h] [rbp-168h]
  _BYTE v43[16]; // [rsp+78h] [rbp-160h] BYREF
  void *v44; // [rsp+88h] [rbp-150h]
  __int128 v45; // [rsp+90h] [rbp-148h] BYREF
  int *v46; // [rsp+A0h] [rbp-138h] BYREF
  _QWORD v47[8]; // [rsp+A8h] [rbp-130h] BYREF
  __int128 v48; // [rsp+E8h] [rbp-F0h]
  void *v49[2]; // [rsp+F8h] [rbp-E0h]
  int v50; // [rsp+108h] [rbp-D0h]
  _QWORD v51[18]; // [rsp+110h] [rbp-C8h] BYREF
  int v52; // [rsp+1A0h] [rbp-38h]

  v51[0] = &off_2875320;
  v45 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v51, v47);
  v51[17] = 0;
  v52 = -1;
  *(_QWORD *)&v45 = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  std::streambuf::basic_streambuf(v47);
  v47[0] = &off_28753A8;
  *(_OWORD *)v49 = 0;
  v48 = 0;
  v50 = 24;
  v1 = websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136));
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, "WebSocket Connection ", 0x15u);
  v41 = &v46;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::get_remote_endpoint(
    &v33,
    this);
  if ( (v33 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v3 = v35;
  }
  else
  {
    v3 = (unsigned __int64)v33 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, p_str, v3);
  if ( (v33 & 1) != 0 )
    operator delete(ptr);
  if ( v1 < 0 )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " -", 2u);
  }
  else
  {
    v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " v", 2u);
    std::ostream::operator<<(v4, (unsigned int)v1);
  }
  HIDWORD(__len[1]) = 0;
  v32 = 0;
  LOBYTE(__len[0]) = 20;
  strcpy((char *)__len + 1, "User-Agent");
  v5 = (char *)*((_QWORD *)this + 2521);
  v6 = &_s;
  v42 = this;
  if ( v5 )
  {
    v7 = (char *)this + 20168;
    do
    {
      v8 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)this + 20176,
             (const std::string *)(v5 + 32),
             (const std::string *)__len);
      if ( !v8 )
        v7 = v5;
      v5 = *(char **)&v5[8 * v8];
    }
    while ( v5 );
    if ( v7 == (char *)this + 20168 )
    {
      v6 = &_s;
    }
    else
    {
      v6 = &_s;
      if ( !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20176,
              (const std::string *)__len,
              (const std::string *)(v7 + 32)) )
        v6 = (__int128 *)(v7 + 56);
    }
  }
  std::string::basic_string(&v33, v6);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  v9 = v42;
  if ( (v33 & 1) != 0 )
  {
    if ( v35 )
      goto LABEL_25;
  }
  else if ( (unsigned __int64)v33 >> 1 )
  {
    goto LABEL_25;
  }
  if ( !(unsigned int)std::string::compare(&v33, 0, -1, &uri_string, 0) )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " \"\" ", 4u);
    goto LABEL_38;
  }
LABEL_25:
  v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " \"", 2u);
  std::string::basic_string(v43, &v33);
  v39 = 0;
  v40 = 0;
  LOWORD(v39) = 8706;
  BYTE2(v39) = 0;
  v37 = 0;
  v38 = 0;
  LOBYTE(v37) = 4;
  *(_WORD *)((char *)&v37 + 1) = 8796;
  BYTE3(v37) = 0;
  websocketpp::utility::string_replace_all(__len, v43, &v39, &v37);
  if ( (__len[0] & 1) != 0 )
  {
    v11 = v32;
    v12 = __len[1];
  }
  else
  {
    v12 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v11 = (char *)__len + 1;
  }
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v10, v11, v12);
  std::__put_character_sequence<char,std::char_traits<char>>(v13, "\" ", 2u);
  if ( (__len[0] & 1) != 0 )
  {
    operator delete(v32);
    if ( (v37 & 1) == 0 )
    {
LABEL_30:
      if ( (v39 & 1) == 0 )
        goto LABEL_31;
LABEL_35:
      operator delete(v40);
      if ( (v43[0] & 1) == 0 )
        goto LABEL_38;
      goto LABEL_36;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v38);
  if ( (v39 & 1) != 0 )
    goto LABEL_35;
LABEL_31:
  if ( (v43[0] & 1) != 0 )
LABEL_36:
    operator delete(v44);
LABEL_38:
  v14 = *((_QWORD *)v9 + 2559);
  if ( v14 )
  {
    std::string::basic_string(__len, v14 + 48);
    v15 = __len[0];
    v16 = v32;
    v17 = __len[1];
    v18 = (char *)__len + 1;
  }
  else
  {
    *(_OWORD *)__len = 0;
    v32 = 0;
    LOWORD(__len[0]) = 11522;
    v18 = (char *)__len + 1;
    BYTE2(__len[0]) = 0;
    v15 = 2;
    v17 = 0;
    v16 = 0;
  }
  v19 = v15 >> 1;
  if ( (v15 & 1) != 0 )
  {
    v18 = v16;
    v19 = v17;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, v18, v19);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " ", 1u);
  std::ostream::operator<<(v20, *((unsigned int *)v9 + 5116));
  v21 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " ", 1u);
  v22 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 2580) + 16LL))(*((_QWORD *)v9 + 2580));
  v23 = strlen(v22);
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v21, v22, v23);
  LOBYTE(__len[0]) = 58;
  v25 = std::__put_character_sequence<char,std::char_traits<char>>(v24, (const char *)__len, 1u);
  v26 = (std::ostream *)std::ostream::operator<<(v25, *((unsigned int *)v9 + 5158));
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v26, " ", 1u);
  std::error_code::message((std::error_code *)__len);
  if ( (__len[0] & 1) != 0 )
  {
    v28 = v32;
    v29 = __len[1];
  }
  else
  {
    v29 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v28 = (char *)__len + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v27, v28, v29);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  v30 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v9 + 2568);
  std::stringbuf::str((__int64)__len, (__int64)v47);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v30,
    0x2000u,
    (const std::string *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  if ( (v33 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v45 = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  v47[0] = &off_28753A8;
  if ( (v48 & 1) != 0 )
    operator delete(v49[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v45, off_2875218);
  std::ios::~ios();
}


// Address: 0x2602870 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE16handle_terminateENS3_16terminate_statusERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_terminate(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::connection<websocketpp::config::asio_tls_client>::terminate_status tstat,
        const std::error_code *ec)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  volatile signed __int64 *v7; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rax
  websocketpp::connection<websocketpp::config::asio_tls_client>::ptr shared; // rax
  __int64 v11; // rdi
  std::__shared_weak_count *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *exception; // rax
  __int64 v16; // [rsp+20h] [rbp-78h] BYREF
  std::__shared_weak_count *v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  std::__shared_weak_count *v19; // [rsp+38h] [rbp-60h]
  _BYTE v20[8]; // [rsp+60h] [rbp-38h] BYREF
  std::__shared_weak_count *v21; // [rsp+68h] [rbp-30h]

  v5 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v5 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v5,
      0x400u,
      "connection handle_terminate");
  if ( ec->__val_ )
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
      this,
      1u,
      "handle_terminate",
      ec);
  if ( tstat != websocketpp::connection<websocketpp::config::asio_tls_client>::terminate_status::closed )
  {
    if ( tstat == websocketpp::connection<websocketpp::config::asio_tls_client>::terminate_status::failed )
    {
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      if ( *((__int64 **)this + 2580) != &qword_2B12898 || *((_DWORD *)this + 5158) != 21 )
      {
        v6 = *((_QWORD *)this + 378);
        if ( v6 )
        {
          v18 = *((_QWORD *)this + 359);
          v7 = (volatile signed __int64 *)*((_QWORD *)this + 360);
          v19 = (std::__shared_weak_count *)v7;
          if ( v7 )
          {
            _InterlockedAdd64(v7 + 2, 1u);
            v6 = *((_QWORD *)this + 378);
            if ( !v6 )
            {
              exception = __cxa_allocate_exception(8u);
              *exception = off_28852C8;
              __cxa_throw(
                exception,
                (struct type_info *)&`typeinfo for'std::bad_function_call,
                (void (*)(void *))&std::exception::~exception);
            }
          }
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v18);
          if ( v19 )
            std::__shared_weak_count::__release_weak(v19);
        }
      }
      if ( !*((_QWORD *)this + 2490) )
        return;
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
        0x10u,
        "Unknown terminate_status");
      if ( !*((_QWORD *)this + 2490) )
        return;
    }
LABEL_25:
    shared = websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(this);
    v11 = *((_QWORD *)this + 2490);
    if ( !v11 )
    {
      v13 = __cxa_allocate_exception(8u);
      *v13 = off_28852C8;
      __cxa_throw(
        v13,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, _BYTE *, std::__shared_weak_count *))(*(_QWORD *)v11 + 48LL))(
      v11,
      v20,
      shared.__cntrl_);
    v12 = v21;
    if ( v21 )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
        std::__shared_weak_count::__release_weak(v12);
      }
    }
    return;
  }
  v8 = *((_QWORD *)this + 372);
  if ( v8 )
  {
    v16 = *((_QWORD *)this + 359);
    v9 = (volatile signed __int64 *)*((_QWORD *)this + 360);
    v17 = (std::__shared_weak_count *)v9;
    if ( v9 )
    {
      _InterlockedAdd64(v9 + 2, 1u);
      v8 = *((_QWORD *)this + 372);
      if ( !v8 )
      {
        v14 = __cxa_allocate_exception(8u);
        *v14 = off_28852C8;
        __cxa_throw(
          v14,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v16);
    if ( v17 )
      std::__shared_weak_count::__release_weak(v17);
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::log_close_result(this);
  if ( *((_QWORD *)this + 2490) )
    goto LABEL_25;
}


// Address: 0x260b930 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE16log_close_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::log_close_result(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  std::ostream *v1; // rax
  std::ostream *v2; // rax
  std::ostream *v3; // r12
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int8 v6; // dl
  char *v7; // rcx
  size_t v8; // rax
  const char *v9; // rsi
  bool v10; // zf
  size_t v11; // rdx
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  std::ostream *v17; // r12
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int8 v20; // dl
  char *v21; // rcx
  size_t v22; // rax
  const char *v23; // rsi
  size_t v24; // rdx
  std::ostream *v25; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rbx
  size_t __len[2]; // [rsp+0h] [rbp-188h] BYREF
  char *__str; // [rsp+10h] [rbp-178h]
  size_t v29[2]; // [rsp+20h] [rbp-168h] BYREF
  char *v30; // [rsp+30h] [rbp-158h]
  __int128 v31; // [rsp+40h] [rbp-148h] BYREF
  int *v32; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v33[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v34; // [rsp+98h] [rbp-F0h]
  void *ptr[2]; // [rsp+A8h] [rbp-E0h]
  int v36; // [rsp+B8h] [rbp-D0h]
  _QWORD v37[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v38; // [rsp+150h] [rbp-38h]

  v37[0] = &off_2875320;
  v31 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v37, v33);
  v37[17] = 0;
  v38 = -1;
  *(_QWORD *)&v31 = &off_28751B0;
  v37[0] = off_2875200;
  v32 = &off_28751D8;
  std::streambuf::basic_streambuf(v33);
  v33[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v34 = 0;
  v36 = 24;
  v1 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v32, "Disconnect ", 0xBu);
  v2 = std::__put_character_sequence<char,std::char_traits<char>>(v1, "close local:[", 0xDu);
  v3 = (std::ostream *)std::ostream::operator<<(v2, *((unsigned __int16 *)this + 10284));
  v4 = *((unsigned __int8 *)this + 20576);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)this + 2573);
  else
    v5 = v4 >> 1;
  if ( !v5 && !(unsigned int)std::string::compare((char *)this + 20576, 0, -1, &uri_string, 0) )
  {
    *(_OWORD *)__len = 0;
    __str = 0;
    v8 = 0;
    v7 = 0;
    v6 = 0;
  }
  else
  {
    std::operator+<char>(__len, ",", (char *)this + 20576);
    v6 = __len[0];
    v7 = __str;
    v8 = __len[1];
  }
  v9 = (char *)__len + 1;
  v10 = (v6 & 1) == 0;
  v11 = v6 >> 1;
  if ( !v10 )
  {
    v9 = v7;
    v11 = v8;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v3, v9, v11);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "] remote:[", 0xAu);
  v17 = (std::ostream *)std::ostream::operator<<(v13, *((unsigned __int16 *)this + 10300));
  v18 = *((unsigned __int8 *)this + 20608);
  if ( (v18 & 1) != 0 )
    v19 = *((_QWORD *)this + 2577);
  else
    v19 = v18 >> 1;
  if ( !v19 && !(unsigned int)std::string::compare((char *)this + 20608, 0, -1, &uri_string, 0) )
  {
    *(_OWORD *)v29 = 0;
    v30 = 0;
    v22 = 0;
    v21 = 0;
    v20 = 0;
  }
  else
  {
    std::operator+<char>(v29, ",", (char *)this + 20608, v14, v15, v16, __len[0], __len[1], __str);
    v20 = v29[0];
    v21 = v30;
    v22 = v29[1];
  }
  v23 = (char *)v29 + 1;
  v10 = (v20 & 1) == 0;
  v24 = v20 >> 1;
  if ( !v10 )
  {
    v23 = v21;
    v24 = v22;
  }
  v25 = std::__put_character_sequence<char,std::char_traits<char>>(v17, v23, v24);
  std::__put_character_sequence<char,std::char_traits<char>>(v25, "]", 1u);
  if ( (v29[0] & 1) != 0 )
    operator delete(v30);
  if ( (__len[0] & 1) != 0 )
    operator delete(__str);
  v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  std::stringbuf::str((__int64)__len, (__int64)v33);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v26,
    2u,
    (const std::string *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(__str);
  *(_QWORD *)&v31 = &off_28751B0;
  v37[0] = off_2875200;
  v32 = &off_28751D8;
  v33[0] = &off_28753A8;
  if ( (v34 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v31, off_2875218);
  std::ios::~ios();
}


// Address: 0x260bf60 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE16send_close_frameEtRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbb
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::send_close_frame(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::close::status::value code,
        const std::string *reason,
        bool ack,
        bool terminal)
{
  int v7; // ebp
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  soap *v13; // rdi
  int v14; // esi
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rdi
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  unsigned __int64 v19; // rdx
  const char *v20; // rsi
  size_t v21; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v22; // rbx
  __int64 v23; // rdi
  unsigned __int16 v24; // ax
  int v25; // ebp
  const std::error_category *v26; // rdx
  const std::error_category *v27; // r14
  std::__shared_weak_count *v28; // rbx
  __int64 v29; // rbp
  char *v30; // rax
  __m128i si128; // xmm0
  volatile signed __int64 *v32; // rbp
  std::__shared_weak_count *v33; // rbx
  std::__shared_weak_count *v34; // rbx
  unsigned __int64 v35; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v37; // rbx
  __int64 v39; // rbx
  char *v40; // rax
  std::error_code v41; // rax
  std::__shared_weak_count *v42; // rbx
  websocketpp::transport::dispatch_handler v43; // [rsp+0h] [rbp-228h] BYREF
  __m128i v44; // [rsp+30h] [rbp-1F8h] BYREF
  std::__shared_weak_count *v45[2]; // [rsp+40h] [rbp-1E8h] BYREF
  websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msg; // [rsp+50h] [rbp-1D8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-1C8h] BYREF
  std::__shared_weak_count *v48; // [rsp+68h] [rbp-1C0h]
  __int128 v49; // [rsp+70h] [rbp-1B8h] BYREF
  int *v50; // [rsp+80h] [rbp-1A8h] BYREF
  _QWORD v51[8]; // [rsp+88h] [rbp-1A0h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-160h]
  void *v53[2]; // [rsp+D8h] [rbp-150h]
  int v54; // [rsp+E8h] [rbp-140h]
  _QWORD v55[18]; // [rsp+F0h] [rbp-138h] BYREF
  int v56; // [rsp+180h] [rbp-A8h]
  _BYTE v57[32]; // [rsp+190h] [rbp-98h] BYREF
  _BYTE *v58; // [rsp+1B0h] [rbp-78h]
  _BYTE v59[32]; // [rsp+1C0h] [rbp-68h] BYREF
  _BYTE *v60; // [rsp+1E0h] [rbp-48h]
  unsigned __int64 v61; // [rsp+1F0h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v7 = (int)reason;
  v61 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "send_close_frame");
  if ( code )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "closing with specified codes");
    *((_WORD *)this + 10284) = code;
    v13 = (soap *)((char *)this + 20576);
    v14 = v7;
LABEL_3:
    std::string::operator=(v13, v14, v9, v10, v11, v12);
    goto LABEL_9;
  }
  if ( ack )
  {
    v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
    if ( *((_WORD *)this + 10300) != 1005 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v15,
        0x400u,
        "acknowledging with remote codes");
      *((_WORD *)this + 10284) = *((_WORD *)this + 10300);
      v14 = (_DWORD)this + 20608;
      v13 = (soap *)((char *)this + 20576);
      goto LABEL_3;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v15,
      0x400u,
      "acknowledging a no-status close with normal code");
    *((_WORD *)this + 10284) = 1000;
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "closing with no status code");
    *((_WORD *)this + 10284) = 1005;
  }
  std::string::assign((char *)this + 20576, &uri_string);
LABEL_9:
  v55[0] = &off_2875320;
  v49 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v55, v51);
  v55[17] = 0;
  v56 = -1;
  *(_QWORD *)&v49 = &off_28751B0;
  v55[0] = off_2875200;
  v50 = &off_28751D8;
  std::streambuf::basic_streambuf(v51);
  v51[0] = &off_28753A8;
  *(_OWORD *)v53 = 0;
  v52 = 0;
  v54 = 24;
  v16 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v50, "Closing with code: ", 0x13u);
  v17 = (std::ostream *)std::ostream::operator<<(v16, *((unsigned __int16 *)this + 10284));
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, ", and reason: ", 0xEu);
  v19 = *((unsigned __int8 *)this + 20576);
  if ( (v19 & 1) != 0 )
  {
    v20 = (const char *)*((_QWORD *)this + 2574);
    v21 = *((_QWORD *)this + 2573);
  }
  else
  {
    v20 = (char *)this + 20577;
    v21 = v19 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v18, v20, v21);
  v22 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  std::stringbuf::str((__int64)&v43.__buf_.__lx[8], (__int64)v51);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v22,
    0x400u,
    (const std::string *)&v43.__buf_.__lx[8]);
  if ( (v43.__buf_.__lx[8] & 1) != 0 )
    operator delete(*(void **)&v43.__buf_.__lx[24]);
  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(*((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this + 2492));
  if ( *(_QWORD *)&v43.__buf_.__lx[8] )
  {
    v23 = *((_QWORD *)this + 2501);
    v24 = *((_WORD *)this + 10284);
    v47 = *(_QWORD *)&v43.__buf_.__lx[8];
    v48 = *(std::__shared_weak_count **)&v43.__buf_.__lx[16];
    if ( *(_QWORD *)&v43.__buf_.__lx[16] )
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)&v43.__buf_.__lx[16] + 8LL), 1u);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64 *))(*(_QWORD *)v23 + 168LL))(
            v23,
            v24,
            (char *)this + 20576,
            &v47);
    v27 = v26;
    v28 = v48;
    if ( v48 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
      std::__shared_weak_count::__release_weak(v28);
      if ( !v25 )
      {
LABEL_20:
        if ( terminal )
          *(_BYTE *)(*(_QWORD *)&v43.__buf_.__lx[8] + 94LL) = 1;
        *((_DWORD *)this + 852) = 2;
        if ( ack )
          *((_BYTE *)this + 20649) = 1;
        v29 = *((_QWORD *)this + 423);
        if ( v29 > 0 )
        {
          websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(v45, this);
          v44 = *(__m128i *)v45;
          *(_OWORD *)v45 = 0;
          v60 = 0;
          v30 = (char *)operator new(0x28u);
          *(_QWORD *)v30 = &off_29C34C8;
          *(_OWORD *)(v30 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_close_handshake_timeout;
          *(__m128i *)(v30 + 24) = _mm_load_si128(&v44);
          v60 = v30;
          websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
            (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&v43.__f_,
            (__int64)this,
            v29,
            (__int64)v59);
          si128 = _mm_load_si128((const __m128i *)&v43.__f_);
          *(_OWORD *)&v43.__f_ = 0;
          v32 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
          *((__m128i *)this + 1247) = si128;
          if ( v32 && !_InterlockedExchangeAdd64(v32 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v32 + 16))(v32);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v32);
          }
          v33 = (std::__shared_weak_count *)(&v43.__f_)[1];
          if ( (&v43.__f_)[1]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v43.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
            std::__shared_weak_count::__release_weak(v33);
          }
          if ( v59 == v60 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v60 + 32LL))(v60);
          }
          else if ( v60 )
          {
            (*(void (**)(void))(*(_QWORD *)v60 + 40LL))();
          }
          v34 = v45[1];
          if ( v45[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v45[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v34 + 16LL))(v34);
            std::__shared_weak_count::__release_weak(v34);
          }
        }
        std::mutex::lock((std::mutex *)((char *)this + 3456));
        msg = *(websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr *)&v43.__buf_.__lx[8];
        if ( *(_QWORD *)&v43.__buf_.__lx[16] )
          _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)&v43.__buf_.__lx[16] + 8LL), 1u);
        websocketpp::connection<websocketpp::config::asio_tls_client>::write_push(
          this,
          (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(v35, &msg));
        cntrl = msg.__cntrl_;
        if ( msg.__cntrl_
          && !_InterlockedExchangeAdd64((volatile signed __int64 *)msg.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
          std::__shared_weak_count::__release_weak(cntrl);
          if ( *((_BYTE *)this + 20128) )
            goto LABEL_49;
        }
        else if ( *((_BYTE *)this + 20128) )
        {
LABEL_49:
          std::mutex::unlock((std::mutex *)((char *)this + 3456));
LABEL_50:
          v25 = 0;
          v27 = (const std::error_category *)std::system_category();
          goto LABEL_51;
        }
        v39 = *((_QWORD *)this + 2508);
        std::mutex::unlock((std::mutex *)((char *)this + 3456));
        if ( v39 )
        {
          websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&v43.__f_, this);
          v44 = *(__m128i *)&v43.__f_;
          *(_OWORD *)&v43.__f_ = 0;
          v58 = 0;
          v40 = (char *)operator new(0x28u);
          *(_QWORD *)v40 = &off_29C3588;
          *(_OWORD *)(v40 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::write_frame;
          *(__m128i *)(v40 + 24) = _mm_load_si128(&v44);
          v58 = v40;
          v41 = websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::dispatch(
                  this,
                  v43);
          if ( v57 == v58 )
          {
            (*(void (__fastcall **)(_BYTE *, _BYTE *, const std::error_category *))(*(_QWORD *)v58 + 32LL))(
              v58,
              v57,
              v41.__cat_);
          }
          else if ( v58 )
          {
            (*(void (__fastcall **)(_BYTE *, _BYTE *, const std::error_category *))(*(_QWORD *)v58 + 40LL))(
              v58,
              v57,
              v41.__cat_);
          }
          v42 = (std::__shared_weak_count *)(&v43.__f_)[1];
          if ( (&v43.__f_)[1]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v43.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *, const std::error_category *))(*(_QWORD *)v42 + 16LL))(
              v42,
              v57,
              v41.__cat_);
            std::__shared_weak_count::__release_weak(v42);
          }
        }
        goto LABEL_50;
      }
    }
    else if ( !v25 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v27 = (const std::error_category *)&qword_2B12898;
    v25 = 7;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v27 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
LABEL_51:
  v37 = *(std::__shared_weak_count **)&v43.__buf_.__lx[16];
  if ( *(_QWORD *)&v43.__buf_.__lx[16]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&v43.__buf_.__lx[16] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v37 + 16LL))(v37);
    std::__shared_weak_count::__release_weak(v37);
  }
  *(_QWORD *)&v49 = &off_28751B0;
  v55[0] = off_2875200;
  v50 = &off_28751D8;
  v51[0] = &off_28753A8;
  if ( (v52 & 1) != 0 )
    operator delete(v53[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v49, off_2875218);
  std::ios::~ios();
  result.__val_ = v25;
  result.__cat_ = v27;
  return result;
}


// Address: 0x260ca40 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE30handle_close_handshake_timeoutERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_close_handshake_timeout(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  int val; // eax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v3; // r15
  __int64 v4; // rax
  std::error_code v5; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::error_code v7; // [rsp+18h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]

  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  val = ec->__val_;
  if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && val == 5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "asio close handshake timer cancelled");
  }
  else
  {
    v3 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
    if ( val )
    {
      std::error_code::message(&v7);
      v4 = std::string::insert(&v7, 0, "asio open handle_close_handshake_timeout error: ");
      ptr = *(void **)(v4 + 16);
      v5 = *(std::error_code *)v4;
      *(_OWORD *)v4 = 0;
      *(_QWORD *)(v4 + 16) = 0;
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v3,
        0x400u,
        (const std::string *)&v5);
      if ( (v5.__val_ & 1) != 0 )
        operator delete(ptr);
      if ( (v7.__val_ & 1) != 0 )
        operator delete(v8);
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "asio close handshake timer expired");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      v5.__val_ = 23;
      v5.__cat_ = (const std::error_category *)&qword_2B12898;
      websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, &v5);
    }
  }
}


// Address: 0x260cc40 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE10write_pushENSt3__110shared_ptrINS_14message_buffer7messageINS6_5alloc15con_msg_managerEEEEE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::write_push(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msg)
{
  __int64 v2; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v3; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v17; // rbx
  _BYTE v18[16]; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v20; // [rsp+20h] [rbp-148h] BYREF
  int *v21; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v22[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v23; // [rsp+78h] [rbp-F0h]
  void *v24[2]; // [rsp+88h] [rbp-E0h]
  int v25; // [rsp+98h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v27; // [rsp+130h] [rbp-38h]

  v2 = *(_QWORD *)msg.__ptr_;
  if ( *(_QWORD *)msg.__ptr_ )
  {
    v3 = msg.__ptr_;
    v5 = *(unsigned __int8 *)(v2 + 64);
    if ( (v5 & 1) != 0 )
      v6 = *(_QWORD *)(v2 + 72);
    else
      v6 = v5 >> 1;
    *((_QWORD *)this + 2509) += v6;
    v7 = *((_QWORD *)this + 2504);
    v8 = 32 * (*((_QWORD *)this + 2505) - v7) - 1;
    if ( *((_QWORD *)this + 2505) == v7 )
      v8 = *((_QWORD *)this + 2505) - v7;
    v9 = *((_QWORD *)this + 2508);
    v10 = v9 + *((_QWORD *)this + 2507);
    if ( v8 == v10 )
    {
      std::deque<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::__add_back_capacity((std::deque<std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >> *)((char *)this + 20024));
      v7 = *((_QWORD *)this + 2504);
      v9 = *((_QWORD *)this + 2508);
      v10 = v9 + *((_QWORD *)this + 2507);
      v2 = *(_QWORD *)v3;
    }
    v11 = *(_QWORD *)(v7 + 8 * (v10 >> 8));
    v12 = 16LL * (unsigned __int8)v10;
    *(_QWORD *)(v11 + v12) = v2;
    v13 = *((_QWORD *)v3 + 1);
    *(_QWORD *)(v11 + v12 + 8) = v13;
    if ( v13 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 8), 1u);
      v9 = *((_QWORD *)this + 2508);
    }
    *((_QWORD *)this + 2508) = v9 + 1;
    if ( (*(_BYTE *)(*((_QWORD *)this + 2568) + 41LL) & 4) != 0 )
    {
      v26[0] = &off_2875320;
      v20 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v26, v22);
      v26[17] = 0;
      v27 = -1;
      *(_QWORD *)&v20 = &off_28751B0;
      v26[0] = off_2875200;
      v21 = &off_28751D8;
      std::streambuf::basic_streambuf(v22);
      v22[0] = &off_28753A8;
      *(_OWORD *)v24 = 0;
      v23 = 0;
      v25 = 24;
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v21,
              "write_push: message count: ",
              0x1Bu);
      v15 = (std::ostream *)std::ostream::operator<<(v14, *((_QWORD *)this + 2508));
      v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, " buffer size: ", 0xEu);
      std::ostream::operator<<(v16, *((_QWORD *)this + 2509));
      v17 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
      std::stringbuf::str((__int64)v18, (__int64)v22);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v17,
        0x400u,
        (const std::string *)v18);
      if ( (v18[0] & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&v20 = &off_28751B0;
      v26[0] = off_2875200;
      v21 = &off_28751D8;
      v22[0] = &off_28753A8;
      if ( (v23 & 1) != 0 )
        operator delete(v24[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v20, off_2875218);
      std::ios::~ios();
    }
  }
}


// Address: 0x260d190 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE11write_frameEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::write_frame(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  std::mutex *v2; // r13
  void *p_x; // rsi
  websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr v4; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **v5; // rcx
  std::__shared_weak_count *cntrl; // rax
  volatile signed __int64 *v7; // rbp
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > v8; // xmm0
  volatile signed __int64 *v9; // rbp
  int v10; // r14d
  std::__shared_weak_count *v11; // rbp
  __int64 *i; // r13
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v15; // rcx
  std::__shared_weak_count *v16; // rax
  __m128i *v17; // rax
  unsigned __int64 v18; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v19; // rbp
  std::__shared_weak_count *v20; // rax
  __m128i *v21; // rax
  __int64 v22; // rax
  std::ostream *v23; // rax
  std::ostream *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rbx
  __int64 v28; // r14
  unsigned __int64 v29; // r15
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // rax
  std::ostream *v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rsi
  std::ostream *v40; // rax
  std::ostream *v41; // rbp
  const char *v42; // rsi
  size_t v43; // rdx
  std::ostream *v44; // rax
  __int64 v45; // rax
  std::ostream *v46; // rax
  std::ostream *v47; // rax
  std::ostream *v48; // rax
  __int64 v49; // rcx
  unsigned __int64 v50; // rsi
  __int64 v51; // rsi
  std::ostream *v52; // rax
  std::ostream *v53; // rax
  std::ostream *v54; // rax
  std::ostream *v55; // rbp
  __int64 v56; // rax
  __int64 v57; // rsi
  const char *v58; // rsi
  size_t v59; // rdx
  std::ostream *v60; // rax
  std::ostream *v61; // rax
  std::ostream *v62; // rax
  std::ostream *v63; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v64; // rbp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v65; // rbp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v66; // rbp
  websocketpp::connection<websocketpp::config::asio_tls_client> *v67; // rdi
  websocketpp::transport::write_handler v68; // [rsp+0h] [rbp-408h] BYREF
  __m128i v69; // [rsp+30h] [rbp-3D8h] BYREF
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > __x; // [rsp+40h] [rbp-3C8h] BYREF
  int *v71; // [rsp+50h] [rbp-3B8h] BYREF
  _QWORD v72[8]; // [rsp+58h] [rbp-3B0h] BYREF
  __int128 v73; // [rsp+98h] [rbp-370h]
  void *v74[2]; // [rsp+A8h] [rbp-360h]
  int v75; // [rsp+B8h] [rbp-350h]
  _QWORD v76[18]; // [rsp+C0h] [rbp-348h] BYREF
  int v77; // [rsp+150h] [rbp-2B8h]
  __m128i v78; // [rsp+160h] [rbp-2A8h] BYREF
  int *v79; // [rsp+170h] [rbp-298h] BYREF
  _QWORD v80[8]; // [rsp+178h] [rbp-290h] BYREF
  __int128 v81; // [rsp+1B8h] [rbp-250h]
  void *v82[2]; // [rsp+1C8h] [rbp-240h]
  int v83; // [rsp+1D8h] [rbp-230h]
  _QWORD v84[18]; // [rsp+1E0h] [rbp-228h] BYREF
  int v85; // [rsp+270h] [rbp-198h]
  __m128i v86; // [rsp+280h] [rbp-188h] BYREF
  int *v87; // [rsp+290h] [rbp-178h] BYREF
  _QWORD v88[8]; // [rsp+298h] [rbp-170h] BYREF
  __int128 v89; // [rsp+2D8h] [rbp-130h]
  void *v90[2]; // [rsp+2E8h] [rbp-120h]
  int v91; // [rsp+2F8h] [rbp-110h]
  _QWORD v92[18]; // [rsp+300h] [rbp-108h] BYREF
  int v93; // [rsp+390h] [rbp-78h]
  _BYTE v94[32]; // [rsp+3A0h] [rbp-68h] BYREF
  _BYTE *v95; // [rsp+3C0h] [rbp-48h]
  unsigned __int64 v96; // [rsp+3D0h] [rbp-38h]

  v96 = __readfsqword(0x28u);
  v2 = (std::mutex *)((char *)this + 3456);
  std::mutex::lock((std::mutex *)((char *)this + 3456));
  if ( *((_BYTE *)this + 20128) )
  {
    std::mutex::unlock(v2);
    return;
  }
  p_x = this;
  v4 = websocketpp::connection<websocketpp::config::asio_tls_client>::write_pop(this);
  for ( v4.__ptr_ = __x.__ptr_; __x.__ptr_; v4.__ptr_ = __x.__ptr_ )
  {
    v5 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)*((_QWORD *)this + 2514);
    if ( v5 == *((std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type ***)this
               + 2515) )
    {
      p_x = &__x;
      std::vector<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::__push_back_slow_path<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>> const&>(
        (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20104),
        &__x);
    }
    else
    {
      *v5 = v4.__ptr_;
      cntrl = __x.__cntrl_;
      v5[1] = __x.__cntrl_;
      if ( cntrl )
      {
        _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
        v5 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)*((_QWORD *)this + 2514);
      }
      *((_QWORD *)this + 2514) = v5 + 2;
    }
    if ( *((_BYTE *)__x.__ptr_ + 94) )
    {
      v7 = (volatile signed __int64 *)__x.__cntrl_;
      __x = 0;
      if ( !v7 )
        break;
    }
    else
    {
      p_x = this;
      v4 = websocketpp::connection<websocketpp::config::asio_tls_client>::write_pop(this);
      v8 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)_mm_load_si128(&v78);
      v78 = 0;
      v9 = (volatile signed __int64 *)__x.__cntrl_;
      __x = v8;
      if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::connection<websocketpp::config::asio_tls_client> *, std::__shared_weak_count *))(*v9 + 16))(
          v9,
          this,
          v4.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
      }
      v7 = (volatile signed __int64 *)v78.m128i_i64[1];
      if ( !v78.m128i_i64[1] )
        continue;
    }
    if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, void *, std::__shared_weak_count *))(*v7 + 16))(
        v7,
        p_x,
        v4.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
  }
  if ( *((_QWORD *)this + 2513) == *((_QWORD *)this + 2514) )
  {
    v10 = 1;
  }
  else
  {
    *((_BYTE *)this + 20128) = 1;
    v10 = 0;
  }
  v11 = __x.__cntrl_;
  if ( __x.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)__x.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, void *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
      v11,
      p_x,
      v4.__cntrl_);
    std::__shared_weak_count::__release_weak(v11);
  }
  std::mutex::unlock(v2);
  if ( !v10 )
  {
    *(_QWORD *)&v68.__buf_.__lx[24] = (char *)this + 20104;
    for ( i = (__int64 *)*((_QWORD *)this + 2513); i != *((__int64 **)this + 2514); i += 2 )
    {
      v13 = *i;
      v14 = *(unsigned __int8 *)(*i + 16);
      if ( (v14 & 1) != 0 )
      {
        v16 = *(std::__shared_weak_count **)(v13 + 24);
        v15 = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)(v13 + 32);
      }
      else
      {
        v15 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)(v13 + 17);
        v16 = (std::__shared_weak_count *)(v14 >> 1);
      }
      __x.__ptr_ = v15;
      __x.__cntrl_ = v16;
      v17 = (__m128i *)*((_QWORD *)this + 2511);
      if ( (unsigned __int64)v17 >= *((_QWORD *)this + 2512) )
      {
        std::vector<websocketpp::transport::buffer>::__push_back_slow_path<websocketpp::transport::buffer>(
          (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20080),
          (websocketpp::transport::buffer *)&__x);
      }
      else
      {
        *v17 = _mm_loadu_si128((const __m128i *)&__x);
        *((_QWORD *)this + 2511) += 16LL;
      }
      v18 = *(unsigned __int8 *)(v13 + 64);
      if ( (v18 & 1) != 0 )
      {
        v20 = *(std::__shared_weak_count **)(v13 + 72);
        v19 = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)(v13 + 80);
      }
      else
      {
        v19 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)(v13 + 65);
        v20 = (std::__shared_weak_count *)(v18 >> 1);
      }
      __x.__ptr_ = v19;
      __x.__cntrl_ = v20;
      v21 = (__m128i *)*((_QWORD *)this + 2511);
      if ( (unsigned __int64)v21 >= *((_QWORD *)this + 2512) )
      {
        std::vector<websocketpp::transport::buffer>::__push_back_slow_path<websocketpp::transport::buffer>(
          (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20080),
          (websocketpp::transport::buffer *)&__x);
      }
      else
      {
        *v21 = _mm_loadu_si128((const __m128i *)&__x);
        *((_QWORD *)this + 2511) += 16LL;
      }
    }
    v22 = *((_QWORD *)this + 2568);
    if ( (*(_BYTE *)(v22 + 40) & 8) != 0 && (*(_BYTE *)(v22 + 44) & 8) != 0 )
    {
      v71 = &off_28751D8;
      v76[0] = &off_2875320;
      v69 = (__m128i)(unsigned __int64)&off_28752F8;
      __x = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)(unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v76, v72);
      v76[17] = 0;
      v77 = -1;
      __x.__ptr_ = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)&off_28751B0;
      v76[0] = off_2875200;
      v71 = &off_28751D8;
      std::streambuf::basic_streambuf(v72);
      v72[0] = &off_28753A8;
      *(_OWORD *)v74 = 0;
      v73 = 0;
      v75 = 24;
      v79 = &off_28751D8;
      v84[0] = &off_2875320;
      v78 = _mm_load_si128(&v69);
      std::ios_base::init((std::ios_base *)v84, v80);
      v84[17] = 0;
      v85 = -1;
      v78.m128i_i64[0] = (__int64)&off_28751B0;
      v84[0] = off_2875200;
      v79 = &off_28751D8;
      std::streambuf::basic_streambuf(v80);
      v80[0] = &off_28753A8;
      *(_OWORD *)v82 = 0;
      v81 = 0;
      v83 = 24;
      v87 = &off_28751D8;
      v92[0] = &off_2875320;
      v86 = _mm_load_si128(&v69);
      std::ios_base::init((std::ios_base *)v92, v88);
      v92[17] = 0;
      v93 = -1;
      v86.m128i_i64[0] = (__int64)&off_28751B0;
      v92[0] = off_2875200;
      v87 = &off_28751D8;
      std::streambuf::basic_streambuf(v88);
      v88[0] = &off_28753A8;
      *(_OWORD *)v90 = 0;
      v89 = 0;
      v91 = 24;
      v23 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v71,
              "Dispatching write containing ",
              0x1Du);
      v24 = (std::ostream *)std::ostream::operator<<(
                              v23,
                              (__int64)(*((_QWORD *)this + 2514) - *((_QWORD *)this + 2513)) >> 4);
      std::__put_character_sequence<char,std::char_traits<char>>(v24, " message(s) containing ", 0x17u);
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v79, "Header Bytes: \n", 0xFu);
      v68.__f_ = (std::function<void (const std::error_code &)>::__base *)&v87;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v87, "Payload Bytes: \n", 0x10u);
      v25 = *((_QWORD *)this + 2513);
      if ( *((_QWORD *)this + 2514) == v25 )
      {
        v26 = 0;
        v27 = 0;
      }
      else
      {
        v28 = 0;
        v29 = 0;
        v27 = 0;
        v26 = 0;
        do
        {
          v30 = *(_QWORD *)(v25 + v28);
          v31 = *(unsigned __int8 *)(v30 + 16);
          if ( (v31 & 1) != 0 )
            v32 = *(_QWORD *)(v30 + 24);
          else
            v32 = v31 >> 1;
          v33 = *(unsigned __int8 *)(v30 + 64);
          v69.m128i_i64[0] = v32;
          if ( (v33 & 1) != 0 )
            (&v68.__f_)[1] = *(std::function<void (const std::error_code &)>::__base **)(v30 + 72);
          else
            (&v68.__f_)[1] = (std::function<void (const std::error_code &)>::__base *)(v33 >> 1);
          v34 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v79, "[", 1u);
          v35 = (std::ostream *)std::ostream::operator<<(v34, v29);
          v36 = std::__put_character_sequence<char,std::char_traits<char>>(v35, "] (", 3u);
          v37 = *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28);
          v38 = *(unsigned __int8 *)(v37 + 16);
          if ( (v38 & 1) != 0 )
            v39 = *(_QWORD *)(v37 + 24);
          else
            v39 = v38 >> 1;
          v40 = (std::ostream *)std::ostream::operator<<(v36, v39);
          v41 = std::__put_character_sequence<char,std::char_traits<char>>(v40, ") ", 2u);
          websocketpp::utility::to_hex(&v68, *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28) + 16LL);
          if ( (v68.__buf_.__lx[0] & 1) != 0 )
          {
            v42 = *(const char **)&v68.__buf_.__lx[16];
            v43 = *(_QWORD *)&v68.__buf_.__lx[8];
          }
          else
          {
            v43 = (unsigned __int64)v68.__buf_.__lx[0] >> 1;
            v42 = (const char *)&v68.__buf_.__lx[1];
          }
          v44 = std::__put_character_sequence<char,std::char_traits<char>>(v41, v42, v43);
          std::__put_character_sequence<char,std::char_traits<char>>(v44, "\n", 1u);
          if ( (v68.__buf_.__lx[0] & 1) != 0 )
            operator delete(*(void **)&v68.__buf_.__lx[16]);
          v45 = *((_QWORD *)this + 2568);
          if ( (*(_BYTE *)(v45 + 40) & 0x10) != 0 && (*(_BYTE *)(v45 + 44) & 0x10) != 0 )
          {
            v46 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v87, "[", 1u);
            v47 = (std::ostream *)std::ostream::operator<<(v46, v29);
            v48 = std::__put_character_sequence<char,std::char_traits<char>>(v47, "] (", 3u);
            v49 = *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28);
            v50 = *(unsigned __int8 *)(v49 + 64);
            v51 = (v50 & 1) != 0 ? *(_QWORD *)(v49 + 72) : v50 >> 1;
            v52 = (std::ostream *)std::ostream::operator<<(v48, v51);
            v53 = std::__put_character_sequence<char,std::char_traits<char>>(v52, ") [", 3u);
            v54 = (std::ostream *)std::ostream::operator<<(
                                    v53,
                                    *(unsigned int *)(*(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28) + 88LL));
            v55 = std::__put_character_sequence<char,std::char_traits<char>>(v54, "] ", 2u);
            v56 = *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28);
            v57 = v56 + 64;
            if ( *(_DWORD *)(v56 + 88) == 1 )
              std::string::basic_string(&v68, v57);
            else
              websocketpp::utility::to_hex(&v68, v57);
            if ( (v68.__buf_.__lx[0] & 1) != 0 )
            {
              v58 = *(const char **)&v68.__buf_.__lx[16];
              v59 = *(_QWORD *)&v68.__buf_.__lx[8];
            }
            else
            {
              v59 = (unsigned __int64)v68.__buf_.__lx[0] >> 1;
              v58 = (const char *)&v68.__buf_.__lx[1];
            }
            v60 = std::__put_character_sequence<char,std::char_traits<char>>(v55, v58, v59);
            std::__put_character_sequence<char,std::char_traits<char>>(v60, "\n", 1u);
            if ( (v68.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&v68.__buf_.__lx[16]);
          }
          v26 += v69.m128i_i64[0];
          v27 += (__int64)(&v68.__f_)[1];
          ++v29;
          v25 = *((_QWORD *)this + 2513);
          v28 += 16;
        }
        while ( v29 < (*((_QWORD *)this + 2514) - v25) >> 4 );
      }
      v61 = (std::ostream *)std::ostream::operator<<(&v71, v26);
      v62 = std::__put_character_sequence<char,std::char_traits<char>>(v61, " header bytes and ", 0x12u);
      v63 = (std::ostream *)std::ostream::operator<<(v62, v27);
      std::__put_character_sequence<char,std::char_traits<char>>(v63, " payload bytes", 0xEu);
      v64 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
      std::stringbuf::str((__int64)&v68, (__int64)v72);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v64,
        8u,
        (const std::string *)&v68);
      if ( (v68.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&v68.__buf_.__lx[16]);
      v65 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
      std::stringbuf::str((__int64)&v68, (__int64)v80);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v65,
        8u,
        (const std::string *)&v68);
      if ( (v68.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&v68.__buf_.__lx[16]);
      v66 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
      std::stringbuf::str((__int64)&v68, (__int64)v88);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v66,
        0x10u,
        (const std::string *)&v68);
      if ( (v68.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&v68.__buf_.__lx[16]);
      v86.m128i_i64[0] = (__int64)&off_28751B0;
      v92[0] = off_2875200;
      v87 = &off_28751D8;
      v88[0] = &off_28753A8;
      if ( (v89 & 1) != 0 )
        operator delete(v90[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v86, off_2875218);
      std::ios::~ios();
      v78.m128i_i64[0] = (__int64)&off_28751B0;
      v84[0] = off_2875200;
      v79 = &off_28751D8;
      v80[0] = &off_28753A8;
      if ( (v81 & 1) != 0 )
        operator delete(v82[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v78, off_2875218);
      std::ios::~ios();
      __x.__ptr_ = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)&off_28751B0;
      v76[0] = off_2875200;
      v71 = &off_28751D8;
      v72[0] = &off_28753A8;
      if ( (v73 & 1) != 0 )
        operator delete(v74[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&__x, off_2875218);
      std::ios::~ios();
    }
    v67 = (websocketpp::connection<websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 354);
    if ( v67 )
    {
      if ( (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 2800) == v67 )
      {
        v95 = v94;
        (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v67 + 24LL))(v67);
      }
      else
      {
        v95 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::connection<websocketpp::config::asio_tls_client> *))(*(_QWORD *)v67 + 16LL))(v67);
      }
    }
    else
    {
      v95 = 0;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_write(
      this,
      (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20080),
      v68);
    if ( v94 == v95 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v95 + 32LL))(v95);
    }
    else if ( v95 )
    {
      (*(void (**)(void))(*(_QWORD *)v95 + 40LL))();
    }
  }
}


// Address: 0x2610a10 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE9write_popEv
__int64 __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::write_pop(
        __int64 a1,
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  volatile signed __int64 *v9; // rbx
  __m128i v10; // xmm0
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v14; // rbx
  _BYTE v16[16]; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v18; // [rsp+20h] [rbp-148h] BYREF
  int *v19; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v20[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v21; // [rsp+78h] [rbp-F0h]
  void *v22[2]; // [rsp+88h] [rbp-E0h]
  int v23; // [rsp+98h] [rbp-D0h]
  _QWORD v24[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v25; // [rsp+130h] [rbp-38h]

  *(_OWORD *)a1 = 0;
  if ( *((_QWORD *)this + 2508) )
  {
    v2 = *((_QWORD *)this + 2507);
    v3 = (unsigned __int8)v2;
    v4 = *(_QWORD *)(*((_QWORD *)this + 2504) + 8 * (v2 >> 8));
    v3 *= 16;
    v5 = *(_QWORD *)(v4 + v3);
    v6 = *(_QWORD *)(v4 + v3 + 8);
    if ( v6 )
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 8), 1u);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v6;
    v7 = *(unsigned __int8 *)(v5 + 64);
    if ( (v7 & 1) != 0 )
      v8 = *(_QWORD *)(v5 + 72);
    else
      v8 = v7 >> 1;
    *((_QWORD *)this + 2509) -= v8;
    v9 = *(volatile signed __int64 **)(*(_QWORD *)(*((_QWORD *)this + 2504) + 8LL * (*((_QWORD *)this + 2507) >> 8))
                                     + 16LL * (unsigned __int8)*((_QWORD *)this + 2507)
                                     + 8);
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
    v10 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)((char *)this + 20056)), (__m128i)xmmword_3E67C0);
    *(__m128i *)((char *)this + 20056) = v10;
    if ( v10.m128i_i64[0] >= 0x200uLL )
    {
      operator delete(**((void ***)this + 2504));
      *((_QWORD *)this + 2504) += 8LL;
      *((_QWORD *)this + 2507) -= 256LL;
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 2568) + 41LL) & 4) != 0 )
    {
      v24[0] = &off_2875320;
      v18 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v24, v20);
      v24[17] = 0;
      v25 = -1;
      *(_QWORD *)&v18 = &off_28751B0;
      v24[0] = off_2875200;
      v19 = &off_28751D8;
      std::streambuf::basic_streambuf(v20);
      v20[0] = &off_28753A8;
      *(_OWORD *)v22 = 0;
      v21 = 0;
      v23 = 24;
      v11 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v19,
              "write_pop: message count: ",
              0x1Au);
      v12 = (std::ostream *)std::ostream::operator<<(v11, *((_QWORD *)this + 2508));
      v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, " buffer size: ", 0xEu);
      std::ostream::operator<<(v13, *((_QWORD *)this + 2509));
      v14 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
      std::stringbuf::str((__int64)v16, (__int64)v20);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v14,
        0x400u,
        (const std::string *)v16);
      if ( (v16[0] & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&v18 = &off_28751B0;
      v24[0] = off_2875200;
      v19 = &off_28751D8;
      v20[0] = &off_28753A8;
      if ( (v21 & 1) != 0 )
        operator delete(v22[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v18, off_2875218);
      std::ios::~ios();
    }
  }
  return a1;
}


// Address: 0x26145a0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE4pongERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::pong(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::string *payload,
        std::error_code *ec)
{
  __int64 v5; // rdi
  std::mutex *v6; // r15
  __int64 v7; // rdi
  int val; // eax
  const std::error_category *v9; // rdx
  std::__shared_weak_count *v10; // rbp
  unsigned __int64 v11; // rdx
  std::__shared_weak_count *v12; // r12
  const std::error_category *v13; // rax
  std::ostream *v14; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  __int64 v17; // rbp
  char *v18; // rax
  std::__shared_weak_count *v19; // rbx
  websocketpp::transport::dispatch_handler handler; // [rsp+0h] [rbp-1D8h] BYREF
  std::__shared_weak_count *v21; // [rsp+30h] [rbp-1A8h] BYREF
  std::__shared_weak_count *v22; // [rsp+38h] [rbp-1A0h]
  __m128i v23; // [rsp+40h] [rbp-198h] BYREF
  std::__shared_weak_count *v24[2]; // [rsp+50h] [rbp-188h] BYREF
  int *v25; // [rsp+60h] [rbp-178h] BYREF
  _QWORD v26[8]; // [rsp+68h] [rbp-170h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-130h]
  void *ptr[2]; // [rsp+B8h] [rbp-120h]
  int v29; // [rsp+C8h] [rbp-110h]
  _QWORD v30[18]; // [rsp+D0h] [rbp-108h] BYREF
  int v31; // [rsp+160h] [rbp-78h]
  _BYTE v32[32]; // [rsp+170h] [rbp-68h] BYREF
  _BYTE *v33; // [rsp+190h] [rbp-48h]
  unsigned __int64 v34; // [rsp+1A0h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  v5 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v5 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v5,
      0x400u,
      "connection pong");
  v6 = (std::mutex *)((char *)this + 3416);
  std::mutex::lock((std::mutex *)((char *)this + 3416));
  if ( *((_DWORD *)this + 852) == 1 )
  {
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
      v24,
      *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
      + 2492));
    if ( v24[0] )
    {
      v7 = *((_QWORD *)this + 2501);
      v21 = v24[0];
      v22 = v24[1];
      if ( v24[1] )
        _InterlockedAdd64((volatile signed __int64 *)v24[1] + 1, 1u);
      val = (*(__int64 (__fastcall **)(__int64, const std::string *, std::__shared_weak_count **))(*(_QWORD *)v7 + 160LL))(
              v7,
              payload,
              &v21);
      ec->__val_ = val;
      ec->__cat_ = v9;
      v10 = v22;
      if ( v22 )
      {
        if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
          std::__shared_weak_count::__release_weak(v10);
        }
        val = ec->__val_;
      }
      if ( val )
        goto LABEL_29;
      std::mutex::lock((std::mutex *)((char *)this + 3456));
      handler.__f_ = (std::function<void ()>::__base *)v24[0];
      (&handler.__f_)[1] = (std::function<void ()>::__base *)v24[1];
      if ( v24[1] )
        _InterlockedAdd64((volatile signed __int64 *)v24[1] + 1, 1u);
      websocketpp::connection<websocketpp::config::asio_tls_client>::write_push(
        this,
        (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(
                                                                                      v11,
                                                                                      (websocketpp::transport::dispatch_handler *)&handler.__f_));
      v12 = (std::__shared_weak_count *)(&handler.__f_)[1];
      if ( (&handler.__f_)[1]
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&handler.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
        std::__shared_weak_count::__release_weak(v12);
      }
      if ( *((_BYTE *)this + 20128) )
      {
        std::mutex::unlock((std::mutex *)((char *)this + 3456));
      }
      else
      {
        v17 = *((_QWORD *)this + 2508);
        std::mutex::unlock((std::mutex *)((char *)this + 3456));
        if ( v17 )
        {
          websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler, this);
          v23 = *(__m128i *)handler.__buf_.__lx;
          *(_OWORD *)handler.__buf_.__lx = 0;
          v33 = 0;
          v18 = (char *)operator new(0x28u);
          *(_QWORD *)v18 = &off_29C3588;
          *(_OWORD *)(v18 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::write_frame;
          *(__m128i *)(v18 + 24) = _mm_load_si128(&v23);
          v33 = v18;
          websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::dispatch(
            this,
            (__int64)v32);
          if ( v32 == v33 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v33 + 32LL))(v33);
          }
          else if ( v33 )
          {
            (*(void (**)(void))(*(_QWORD *)v33 + 40LL))();
          }
          v19 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
          if ( *(_QWORD *)&handler.__buf_.__lx[8]
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
            std::__shared_weak_count::__release_weak(v19);
          }
        }
      }
      v13 = (const std::error_category *)std::system_category();
      ec->__val_ = 0;
    }
    else
    {
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      ec->__val_ = 7;
      v13 = (const std::error_category *)&qword_2B12898;
    }
    ec->__cat_ = v13;
LABEL_29:
    v16 = v24[1];
    if ( v24[1] )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v24[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
        std::__shared_weak_count::__release_weak(v16);
      }
    }
    return;
  }
  v30[0] = &off_2875320;
  *(_OWORD *)v24 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v30, v26);
  v30[17] = 0;
  v31 = -1;
  v24[0] = (std::__shared_weak_count *)&off_28751B0;
  v30[0] = off_2875200;
  v25 = &off_28751D8;
  std::streambuf::basic_streambuf(v26);
  v26[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v27 = 0;
  v29 = 24;
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)&v25,
          "connection::pong called from invalid state ",
          0x2Bu);
  std::ostream::operator<<(v14, *((unsigned int *)this + 852));
  v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  std::stringbuf::str((__int64)&handler, (__int64)v26);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v15,
    0x400u,
    (const std::string *)&handler);
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&handler.__buf_.__lx[16]);
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 9;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
  v24[0] = (std::__shared_weak_count *)&off_28751B0;
  v30[0] = off_2875200;
  v25 = &off_28751D8;
  v26[0] = &off_28753A8;
  if ( (v27 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(v24, off_2875218);
  std::ios::~ios();
  std::mutex::unlock(v6);
}


// Address: 0x2627070 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE5startEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::start(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  char *v1; // rax
  std::__shared_weak_count *v2; // rbx
  websocketpp::transport::init_handler callback; // [rsp+0h] [rbp-78h] BYREF
  websocketpp::transport::init_handler *v4; // [rsp+40h] [rbp-38h]
  unsigned __int64 v5; // [rsp+58h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection start");
  if ( *((_DWORD *)this + 853) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "Start called in invalid state");
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    *(_DWORD *)callback.__buf_.__lx = 9;
    *(_QWORD *)&callback.__buf_.__lx[8] = &qword_2B12898;
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, (const std::error_code *)&callback);
  }
  else
  {
    *((_DWORD *)this + 853) = 1;
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&callback, this);
    *(_OWORD *)&callback.__buf_.__lx[16] = *(_OWORD *)callback.__buf_.__lx;
    *(_OWORD *)callback.__buf_.__lx = 0;
    v4 = 0;
    v1 = (char *)operator new(0x28u);
    *(_QWORD *)v1 = &off_29C34C8;
    *(_OWORD *)(v1 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_transport_init;
    *(__m128i *)(v1 + 24) = _mm_load_si128((const __m128i *)&callback.__buf_.__lx[16]);
    v4 = (websocketpp::transport::init_handler *)v1;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::init(
      this,
      callback);
    if ( &callback.__f_ == (std::function<void (const std::error_code &)>::__base **)v4 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, std::function<void (const std::error_code &)>::__base **))(*(_QWORD *)v4->__buf_.__lx + 32LL))(
        v4,
        &callback.__f_);
    }
    else if ( v4 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, std::function<void (const std::error_code &)>::__base **))(*(_QWORD *)v4->__buf_.__lx + 40LL))(
        v4,
        &callback.__f_);
    }
    v2 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
    if ( *(_QWORD *)&callback.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, std::function<void (const std::error_code &)>::__base **))(*(_QWORD *)v2 + 16LL))(
        v2,
        &callback.__f_);
      std::__shared_weak_count::__release_weak(v2);
    }
  }
}


// Address: 0x26274d0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE21handle_transport_initERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_transport_init(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  std::ostream *v2; // rbx
  const char *v3; // rsi
  size_t cat; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v5; // rbx
  websocketpp::connection<websocketpp::config::asio_tls_client>::processor_ptr processor; // rax
  __m128i si128; // xmm0
  volatile signed __int64 *v8; // rbx
  std::__shared_weak_count *v9; // rbx
  std::error_code v10; // [rsp+8h] [rbp-170h] BYREF
  void *ptr; // [rsp+18h] [rbp-160h]
  std::error_code v12; // [rsp+20h] [rbp-158h] BYREF
  std::__shared_weak_count *v13[2]; // [rsp+30h] [rbp-148h] BYREF
  int *v14; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v15[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v16; // [rsp+88h] [rbp-F0h]
  void *v17[2]; // [rsp+98h] [rbp-E0h]
  int v18; // [rsp+A8h] [rbp-D0h]
  _QWORD v19[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v20; // [rsp+140h] [rbp-38h]

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection handle_transport_init");
  v12 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( *((_DWORD *)this + 853) == 1 )
  {
    if ( !v12.__val_ )
    {
      if ( *((_BYTE *)this + 20536) )
      {
        *((_DWORD *)this + 853) = 2;
        websocketpp::connection<websocketpp::config::asio_tls_client>::read_handshake(this, 1u);
      }
      else
      {
        *((_DWORD *)this + 853) = 3;
        processor = websocketpp::connection<websocketpp::config::asio_tls_client>::get_processor(this, 13);
        si128 = _mm_load_si128((const __m128i *)v13);
        *(_OWORD *)v13 = 0;
        v8 = (volatile signed __int64 *)*((_QWORD *)this + 2502);
        *(__m128i *)((char *)this + 20008) = si128;
        if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::connection<websocketpp::config::asio_tls_client> *, std::__shared_weak_count *))(*v8 + 16))(
            v8,
            this,
            processor.__cntrl_);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
        }
        v9 = v13[1];
        if ( v13[1] )
        {
          if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::connection<websocketpp::config::asio_tls_client> *, std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(
              v9,
              this,
              processor.__cntrl_);
            std::__shared_weak_count::__release_weak(v9);
          }
        }
        websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_request(this);
      }
      return;
    }
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "handle_transport_init must be called from transport init state");
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v12.__val_ = 9;
    v12.__cat_ = (const std::error_category *)&qword_2B12898;
  }
  v19[0] = &off_2875320;
  *(_OWORD *)v13 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v19, v15);
  v19[17] = 0;
  v20 = -1;
  v13[0] = (std::__shared_weak_count *)&off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  std::streambuf::basic_streambuf(v15);
  v15[0] = &off_28753A8;
  *(_OWORD *)v17 = 0;
  v16 = 0;
  v18 = 24;
  v2 = std::__put_character_sequence<char,std::char_traits<char>>(
         (std::ostream *)&v14,
         "handle_transport_init received error: ",
         0x26u);
  std::error_code::message(&v10);
  if ( (v10.__val_ & 1) != 0 )
  {
    v3 = (const char *)ptr;
    cat = (size_t)v10.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v10.__val_) >> 1;
    v3 = (char *)&v10.__val_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v2, v3, cat);
  if ( (v10.__val_ & 1) != 0 )
    operator delete(ptr);
  v5 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 2569);
  std::stringbuf::str((__int64)&v10, (__int64)v15);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v5,
    0x10u,
    (const std::string *)&v10);
  if ( (v10.__val_ & 1) != 0 )
    operator delete(ptr);
  websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, &v12);
  v13[0] = (std::__shared_weak_count *)&off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  v15[0] = &off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(v17[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(v13, off_2875218);
  std::ios::~ios();
}


// Address: 0x2638880 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE14read_handshakeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::read_handshake(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        size_t num_bytes)
{
  __int64 v2; // rbx
  char *v3; // rax
  __int128 v4; // xmm0
  volatile signed __int64 *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  char *v8; // rax
  std::__shared_weak_count *v9; // rbx
  websocketpp::transport::read_handler handler; // [rsp+0h] [rbp-B8h] BYREF
  _BYTE v11[32]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE *v12; // [rsp+50h] [rbp-68h]
  _BYTE v13[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE *v14; // [rsp+80h] [rbp-38h]
  unsigned __int64 v15; // [rsp+90h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection read");
  v2 = *((_QWORD *)this + 422);
  if ( v2 > 0 )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler.__f_, this);
    *(_OWORD *)&handler.__buf_.__lx[16] = *(_OWORD *)&handler.__f_;
    *(_OWORD *)&handler.__f_ = 0;
    v14 = 0;
    v3 = (char *)operator new(0x28u);
    *(_QWORD *)v3 = &off_29C34C8;
    *(_OWORD *)(v3 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_open_handshake_timeout;
    *(__m128i *)(v3 + 24) = _mm_load_si128((const __m128i *)&handler.__buf_.__lx[16]);
    v14 = v3;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&handler,
      (__int64)this,
      v2,
      (__int64)v13);
    v4 = *(_OWORD *)handler.__buf_.__lx;
    *(_OWORD *)handler.__buf_.__lx = 0;
    v5 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
    *((_OWORD *)this + 1247) = v4;
    if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
    v6 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
    if ( *(_QWORD *)&handler.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
      std::__shared_weak_count::__release_weak(v6);
    }
    if ( v13 == v14 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 32LL))(v14);
    }
    else if ( v14 )
    {
      (*(void (**)(void))(*(_QWORD *)v14 + 40LL))();
    }
    v7 = (std::__shared_weak_count *)(&handler.__f_)[1];
    if ( (&handler.__f_)[1]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&handler.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
      std::__shared_weak_count::__release_weak(v7);
    }
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler, this);
  *(_OWORD *)&handler.__buf_.__lx[16] = *(_OWORD *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  v12 = 0;
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_29C40D8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_handshake;
  *(__m128i *)(v8 + 24) = _mm_load_si128((const __m128i *)&handler.__buf_.__lx[16]);
  v12 = v8;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_read_at_least(
    this,
    (boost::asio::detail::transfer_at_least_t)num_bytes,
    (char *)this + 3496,
    0x4000u,
    (__int64)v11);
  if ( v11 == v12 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (**)(void))(*(_QWORD *)v12 + 40LL))();
  }
  v9 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
  }
}


// Address: 0x2638bf0 | Name: _ZNK11websocketpp10connectionINS_6config15asio_tls_clientEE13get_processorEi
_QWORD *__fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::get_processor(
        _QWORD *a1,
        const websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        int version)
{
  char *v3; // r15
  char *v4; // rbx
  char v5; // cl
  __int64 v6; // rax
  volatile signed __int64 *v7; // r13
  char *v8; // r15
  __int64 v9; // rbp
  char *v10; // r15
  char v11; // cl
  __int64 v12; // rax
  volatile signed __int64 *v13; // r15
  bool v15; // [rsp+7h] [rbp-51h] BYREF
  std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> > __args; // [rsp+8h] [rbp-50h] BYREF
  __int128 v17; // [rsp+10h] [rbp-48h]

  *(_OWORD *)a1 = 0;
  switch ( version )
  {
    case 0:
      v3 = (char *)operator new(0x60u);
      v4 = v3;
      *(_OWORD *)(v3 + 8) = 0;
      *(_QWORD *)v3 = off_29C4168;
      v5 = *((_BYTE *)this + 20536);
      v6 = *((_QWORD *)this + 2492);
      v7 = (volatile signed __int64 *)*((_QWORD *)this + 2493);
      if ( v7 )
        _InterlockedAdd64(v7 + 1, 1u);
      v8 = v3 + 24;
      v4[32] = 1;
      v4[33] = v5;
      *((_QWORD *)v4 + 5) = 32000000;
      *((_QWORD *)v4 + 3) = &off_29C41B8;
      *((_WORD *)v4 + 24) = -256;
      *((_DWORD *)v4 + 13) = 0;
      *((_QWORD *)v4 + 7) = v6;
      *((_QWORD *)v4 + 8) = v7;
      if ( v7 )
      {
        _InterlockedAdd64(v7 + 1, 1u);
        *(_OWORD *)(v4 + 72) = 0;
        *((_QWORD *)v4 + 11) = 0;
        goto LABEL_14;
      }
      *(_OWORD *)(v4 + 72) = 0;
      *((_QWORD *)v4 + 11) = 0;
      goto LABEL_17;
    case 7:
      v15 = 1;
      __args.__f_ = (std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> >::type *)*((_QWORD *)this + 2570);
      std::shared_ptr<websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>>::make_shared<bool,bool const&,std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>> const&,std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>>>(
        &v15,
        (const bool *)this + 20536,
        (const std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *)this
      + 1246,
        &__args);
      goto LABEL_8;
    case 8:
      v15 = 1;
      __args.__f_ = (std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> >::type *)*((_QWORD *)this + 2570);
      std::shared_ptr<websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>>::make_shared<bool,bool const&,std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>> const&,std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>>>(
        &v15,
        (const bool *)this + 20536,
        (const std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *)this
      + 1246,
        &__args);
LABEL_8:
      *(_OWORD *)a1 = v17;
      goto LABEL_20;
    case 13:
      v9 = *((_QWORD *)this + 2570);
      v10 = (char *)operator new(0xC0u);
      v4 = v10;
      *(_OWORD *)(v10 + 8) = 0;
      *(_QWORD *)v10 = off_29C45E8;
      v11 = *((_BYTE *)this + 20536);
      v12 = *((_QWORD *)this + 2492);
      v7 = (volatile signed __int64 *)*((_QWORD *)this + 2493);
      if ( v7 )
        _InterlockedAdd64(v7 + 1, 1u);
      v10[32] = 1;
      v10[33] = v11;
      *((_QWORD *)v10 + 5) = 32000000;
      *((_QWORD *)v10 + 3) = &off_29C44D8;
      *((_WORD *)v10 + 24) = 0;
      *((_QWORD *)v10 + 7) = v12;
      *((_QWORD *)v10 + 8) = v7;
      if ( v7 )
        _InterlockedAdd64(v7 + 1, 1u);
      v8 = v10 + 24;
      *(_OWORD *)(v4 + 88) = 0;
      *((_QWORD *)v4 + 18) = 0;
      *((_OWORD *)v4 + 7) = 0;
      *((_QWORD *)v4 + 16) = 0;
      *((_QWORD *)v4 + 22) = v9;
      *((_DWORD *)v4 + 46) = 0;
      *((_QWORD *)v4 + 9) = 2;
      *((_WORD *)v4 + 24) = 0;
      *((_DWORD *)v4 + 42) = 0;
      *((_QWORD *)v4 + 20) = 0;
      if ( v7 )
      {
LABEL_14:
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
        }
      }
LABEL_17:
      *a1 = v8;
      v13 = (volatile signed __int64 *)a1[1];
      a1[1] = v4;
      if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
      }
LABEL_20:
      *(_QWORD *)(*a1 + 16LL) = *((_QWORD *)this + 425);
      break;
    default:
      return a1;
  }
  return a1;
}


// Address: 0x2638ed0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE17send_http_requestEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_request(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // r13
  volatile signed __int64 *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  std::__shared_weak_count *v7; // rbx
  char *v8; // rbp
  char *v9; // r14
  __int128 *v10; // r15
  bool v11; // al
  bool v12; // al
  unsigned __int64 v13; // rax
  bool v14; // bl
  unsigned __int64 v15; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v16; // rax
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // r15
  std::function<void (const std::error_code &)>::__base *f; // rbx
  bool v22; // al
  __m128i *v23; // r14
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v24; // rbx
  __int64 v25; // rbx
  char *v26; // rax
  __m128i si128; // xmm0
  volatile signed __int64 *v28; // rbx
  std::__shared_weak_count *v29; // rbx
  std::__shared_weak_count *value; // rbx
  unsigned __int64 v31; // r15
  const char *v32; // r14
  size_t v33; // r15
  char *v34; // rax
  std::__shared_weak_count *v35; // rbx
  websocketpp::transport::timer_handler callback; // [rsp+0h] [rbp-F8h] BYREF
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v37; // [rsp+38h] [rbp-C0h]
  std::tuple<const std::string &> v38[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-A8h] BYREF
  std::__shared_weak_count *v40; // [rsp+58h] [rbp-A0h]
  char v41; // [rsp+60h] [rbp-98h] BYREF
  char *v42; // [rsp+80h] [rbp-78h]
  _BYTE v43[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE *v44; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v45; // [rsp+C0h] [rbp-38h]

  v45 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection send_http_request");
  if ( !*((_QWORD *)this + 2501) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
      0x20u,
      "Internal library error: missing processor");
    return;
  }
  *(_DWORD *)callback.__buf_.__lx = 0;
  *(_QWORD *)&callback.__buf_.__lx[8] = std::system_category();
  v2 = *((_QWORD *)this + 2501);
  v3 = (unsigned __int8 *)this + 20136;
  v39 = *((_QWORD *)this + 2559);
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 2560);
  v40 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  v5 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *, char *))(*(_QWORD *)v2 + 56LL))(
         v2,
         (char *)this + 20136,
         &v39,
         (char *)this + 20512);
  *(_DWORD *)callback.__buf_.__lx = v5;
  *(_QWORD *)&callback.__buf_.__lx[8] = v6;
  v7 = v40;
  if ( v40 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
      std::__shared_weak_count::__release_weak(v7);
    }
    v5 = *(_DWORD *)callback.__buf_.__lx;
  }
  if ( v5 )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
      this,
      0x20u,
      "Internal library error: Processor",
      (const std::error_code *)&callback);
    return;
  }
  *(_DWORD *)&callback.__buf_.__lx[12] = 0;
  *(_QWORD *)&callback.__buf_.__lx[16] = 0;
  callback.__buf_.__lx[0] = 20;
  strcpy((char *)&callback.__buf_.__lx[1], "User-Agent");
  v8 = (char *)this + 20168;
  v9 = (char *)*((_QWORD *)this + 2521);
  v10 = &_s;
  callback.__f_ = (std::function<void (const std::error_code &)>::__base *)((char *)this + 20168);
  if ( v9 )
  {
    v37 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20136);
    do
    {
      v11 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20176,
              (const std::string *)(v9 + 32),
              (const std::string *)&callback);
      if ( !v11 )
        v8 = v9;
      v9 = *(char **)&v9[8 * v11];
    }
    while ( v9 );
    if ( v8 == (char *)callback.__f_ )
    {
      v3 = (unsigned __int8 *)v37;
    }
    else
    {
      v12 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20176,
              (const std::string *)&callback,
              (const std::string *)(v8 + 32));
      v3 = (unsigned __int8 *)v37;
      if ( !v12 )
        v10 = (__int128 *)(v8 + 56);
    }
  }
  v13 = *(unsigned __int8 *)v10;
  if ( (v13 & 1) != 0 )
  {
    if ( *((_QWORD *)v10 + 1) )
      goto LABEL_23;
  }
  else if ( v13 >> 1 )
  {
LABEL_23:
    v14 = 0;
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v14 = (unsigned int)std::string::compare(v10, 0, -1, &uri_string, 0) == 0;
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_24:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_25:
  if ( !v14 )
    goto LABEL_44;
  v15 = *((unsigned __int8 *)this + 2848);
  if ( (v15 & 1) == 0 )
  {
    if ( v15 >> 1 )
      goto LABEL_28;
LABEL_34:
    *(_DWORD *)&callback.__buf_.__lx[12] = 0;
    *(_QWORD *)&callback.__buf_.__lx[16] = 0;
    callback.__buf_.__lx[0] = 20;
    strcpy((char *)&callback.__buf_.__lx[1], "User-Agent");
    v20 = *((_QWORD *)this + 2521);
    if ( v20 )
    {
      v37 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20160);
      f = callback.__f_;
      do
      {
        v22 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20176,
                (const std::string *)(v20 + 32),
                (const std::string *)&callback);
        if ( !v22 )
          f = (std::function<void (const std::error_code &)>::__base *)v20;
        v20 = *(_QWORD *)(v20 + 8LL * v22);
      }
      while ( v20 );
      if ( f != callback.__f_
        && !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20176,
              (const std::string *)&callback,
              (const std::string *)&f[4]) )
      {
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::erase(
          v37,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)f);
      }
    }
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( !*((_QWORD *)this + 357) )
    goto LABEL_34;
LABEL_28:
  *(_DWORD *)&callback.__buf_.__lx[12] = 0;
  *(_QWORD *)&callback.__buf_.__lx[16] = 0;
  callback.__buf_.__lx[0] = 20;
  strcpy((char *)&callback.__buf_.__lx[1], "User-Agent");
  v38[0].__base_.__value_ = (const std::string *)&callback;
  v16 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
        + 840,
          (const std::string *)&callback,
          &stru_5D7E80,
          v38,
          (std::tuple<> *)&callback.__buf_.__lx[24]);
  std::string::operator=((soap *)&v16.first.__ptr_[7], (_DWORD)this + 2848, *(int *)&v16.second, v17, v18, v19);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_43:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_44:
  websocketpp::http::parser::request::raw((websocketpp::http::parser::request *)&callback, v3);
  v23 = (__m128i *)((char *)this + 19984);
  if ( (*((_BYTE *)this + 19984) & 1) != 0 )
  {
    **((_BYTE **)this + 2500) = 0;
    *((_QWORD *)this + 2499) = 0;
  }
  else
  {
    v23->m128i_i16[0] = 0;
  }
  std::string::reserve((char *)this + 19984, 0);
  *((_QWORD *)this + 2500) = *(_QWORD *)&callback.__buf_.__lx[16];
  *v23 = _mm_loadu_si128((const __m128i *)&callback);
  v24 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  if ( (v24->m_static_channels & 0x400) != 0 )
  {
    std::operator+<char>(&callback, "Raw Handshake request:\n", (char *)this + 19984);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v24,
      0x400u,
      (const std::string *)&callback);
    if ( (callback.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&callback.__buf_.__lx[16]);
  }
  v25 = *((_QWORD *)this + 422);
  if ( v25 > 0 )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(v38, this);
    *(_OWORD *)&callback.__f_ = *(_OWORD *)&v38[0].__base_.__value_;
    *(_OWORD *)&v38[0].__base_.__value_ = 0;
    v44 = 0;
    v26 = (char *)operator new(0x28u);
    *(_QWORD *)v26 = &off_29C34C8;
    *(_OWORD *)(v26 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_open_handshake_timeout;
    *(__m128i *)(v26 + 24) = _mm_load_si128((const __m128i *)&callback.__f_);
    v44 = v26;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&callback,
      (__int64)this,
      v25,
      (__int64)v43);
    si128 = _mm_load_si128((const __m128i *)&callback);
    *(_OWORD *)callback.__buf_.__lx = 0;
    v28 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
    *((__m128i *)this + 1247) = si128;
    if ( v28 && !_InterlockedExchangeAdd64(v28 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v28 + 16))(v28);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v28);
    }
    v29 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
    if ( *(_QWORD *)&callback.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
      std::__shared_weak_count::__release_weak(v29);
    }
    if ( v43 == v44 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v44 + 32LL))(v44);
    }
    else if ( v44 )
    {
      (*(void (**)(void))(*(_QWORD *)v44 + 40LL))();
    }
    value = v38[1].__base_.__value_;
    if ( v38[1].__base_.__value_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v38[1].__base_.__value_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)value + 16LL))(value);
      std::__shared_weak_count::__release_weak(value);
    }
  }
  v31 = v23->m128i_u8[0];
  if ( (v31 & 1) != 0 )
  {
    v33 = *((_QWORD *)this + 2499);
    v32 = (const char *)*((_QWORD *)this + 2500);
  }
  else
  {
    v32 = (char *)this + 19985;
    v33 = v31 >> 1;
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&callback, this);
  *(_OWORD *)&callback.__f_ = *(_OWORD *)callback.__buf_.__lx;
  *(_OWORD *)callback.__buf_.__lx = 0;
  v42 = 0;
  v34 = (char *)operator new(0x28u);
  *(_QWORD *)v34 = &off_29C34C8;
  *(_OWORD *)(v34 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_send_http_request;
  *(__m128i *)(v34 + 24) = _mm_load_si128((const __m128i *)&callback.__f_);
  v42 = v34;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_write(
    this,
    v32,
    v33,
    callback);
  if ( &v41 == v42 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v42 + 32LL))(v42);
  }
  else if ( v42 )
  {
    (*(void (**)(void))(*(_QWORD *)v42 + 40LL))();
  }
  v35 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
  if ( *(_QWORD *)&callback.__buf_.__lx[8] )
  {
    if ( !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v35 + 16LL))(v35);
      std::__shared_weak_count::__release_weak(v35);
    }
  }
}


// Address: 0x26396f0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE29handle_open_handshake_timeoutERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_open_handshake_timeout(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  int val; // eax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v3; // r15
  __int64 v4; // rax
  std::error_code v5; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::error_code v7; // [rsp+18h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]

  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  val = ec->__val_;
  if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && val == 5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "open handshake timer cancelled");
  }
  else
  {
    v3 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
    if ( val )
    {
      std::error_code::message(&v7);
      v4 = std::string::insert(&v7, 0, "open handle_open_handshake_timeout error: ");
      ptr = *(void **)(v4 + 16);
      v5 = *(std::error_code *)v4;
      *(_OWORD *)v4 = 0;
      *(_QWORD *)(v4 + 16) = 0;
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v3,
        0x400u,
        (const std::string *)&v5);
      if ( (v5.__val_ & 1) != 0 )
        operator delete(ptr);
      if ( (v7.__val_ & 1) != 0 )
        operator delete(v8);
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "open handshake timer expired");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      v5.__val_ = 22;
      v5.__cat_ = (const std::error_category *)&qword_2B12898;
      websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, &v5);
    }
  }
}


// Address: 0x26398f0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE21handle_read_handshakeERKNSt3__110error_codeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_handshake(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec,
        size_t bytes_transferred)
{
  int v5; // eax
  unsigned __int8 *v6; // r13
  char *v7; // r15
  size_t v8; // r12
  std::error_code *v9; // rsi
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v14; // rbp
  std::error_code *v15; // rsi
  char *v16; // rax
  __int64 v17; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v18; // rax
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  __int64 v22; // rbp
  char *v23; // r15
  char *v24; // r12
  __int128 *v25; // rdi
  bool v26; // al
  bool v27; // al
  std::__shared_weak_count *v28; // rbx
  _WORD *v29; // rdi
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  bool v32; // bp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v33; // r13
  char *v34; // rbp
  unsigned __int8 *v35; // rsi
  char *v36; // r12
  bool v37; // al
  bool v38; // al
  _BYTE v39[24]; // [rsp+0h] [rbp-1F8h] BYREF
  std::tuple<> __args; // [rsp+18h] [rbp-1E0h] BYREF
  __m128i v41; // [rsp+20h] [rbp-1D8h] BYREF
  char *v42; // [rsp+30h] [rbp-1C8h]
  char *v43; // [rsp+38h] [rbp-1C0h]
  std::error_code v44; // [rsp+40h] [rbp-1B8h] BYREF
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v45; // [rsp+58h] [rbp-1A0h]
  _BYTE v46[24]; // [rsp+60h] [rbp-198h] BYREF
  _QWORD v47[8]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-140h]
  void *v49[2]; // [rsp+C8h] [rbp-130h]
  int v50; // [rsp+D8h] [rbp-120h]
  _QWORD v51[18]; // [rsp+E0h] [rbp-118h] BYREF
  int v52; // [rsp+170h] [rbp-88h]
  std::tuple<const std::string &> v53; // [rsp+178h] [rbp-80h] BYREF
  std::error_code v54; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v55[32]; // [rsp+190h] [rbp-68h] BYREF
  _BYTE *v56; // [rsp+1B0h] [rbp-48h]
  unsigned __int64 v57; // [rsp+1C0h] [rbp-38h]

  v57 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection handle_read_handshake");
  v44 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( v44.__val_ )
  {
LABEL_11:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v44.__cat_ == &qword_2B128A8 && v44.__val_ == 7 && *((_DWORD *)this + 852) == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "got (expected) eof/state error from closed con");
      return;
    }
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
      this,
      0x10u,
      "handle_read_handshake",
      &v44);
    v9 = &v44;
    goto LABEL_17;
  }
  std::mutex::lock((std::mutex *)((char *)this + 3416));
  v5 = *((_DWORD *)this + 852);
  if ( v5 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "handle_read_handshake invoked after connection was closed");
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    return;
  }
  if ( v5 || *((_DWORD *)this + 853) != 2 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v44.__val_ = 9;
    v44.__cat_ = (const std::error_category *)&qword_2B12898;
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    goto LABEL_11;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 3416));
  if ( bytes_transferred >= 0x4001
    || (v6 = (unsigned __int8 *)this + 20136,
        v7 = (char *)this + 3496,
        v8 = websocketpp::http::parser::request::consume(
               (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136),
               (const char *)this + 3496,
               bytes_transferred),
        v8 > bytes_transferred) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2569),
      0x20u,
      "Fatal boundaries checking error.");
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    *(_DWORD *)v46 = 1;
    *(_QWORD *)&v46[8] = &qword_2B12898;
    v9 = (std::error_code *)v46;
LABEL_17:
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, v9);
    return;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 2568) + 41LL) & 4) != 0 )
  {
    v41.m128i_i64[0] = (__int64)this + 20136;
    v51[0] = &off_2875320;
    *(_OWORD *)v46 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v51, v47);
    v51[17] = 0;
    v52 = -1;
    *(_QWORD *)v46 = &off_28751B0;
    v51[0] = off_2875200;
    *(_QWORD *)&v46[16] = &off_28751D8;
    std::streambuf::basic_streambuf(v47);
    v47[0] = &off_28753A8;
    *(_OWORD *)v49 = 0;
    v48 = 0;
    v50 = 24;
    v10 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v46[16],
            "bytes_transferred: ",
            0x13u);
    v7 = (char *)this + 3496;
    v11 = (std::ostream *)std::ostream::operator<<(v10, bytes_transferred);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, " bytes, bytes processed: ", 0x19u);
    v13 = (std::ostream *)std::ostream::operator<<(v12, v8);
    std::__put_character_sequence<char,std::char_traits<char>>(v13, " bytes", 6u);
    v14 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
    std::stringbuf::str((__int64)v39, (__int64)v47);
    v6 = (unsigned __int8 *)v41.m128i_i64[0];
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v14,
      0x400u,
      (const std::string *)v39);
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    *(_QWORD *)v46 = &off_28751B0;
    v51[0] = off_2875200;
    *(_QWORD *)&v46[16] = &off_28751D8;
    v47[0] = &off_28753A8;
    if ( (v48 & 1) != 0 )
      operator delete(v49[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(v46, off_2875218);
    std::ios::~ios();
  }
  if ( *((_BYTE *)this + 20304) )
  {
    v54 = websocketpp::connection<websocketpp::config::asio_tls_client>::initialize_processor(this);
    if ( v54.__val_ )
    {
      v15 = &v54;
LABEL_29:
      websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_response_error(this, v15);
      return;
    }
    v17 = *((_QWORD *)this + 2501);
    if ( v17 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17) )
    {
      if ( bytes_transferred - v8 < 8 )
      {
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
          0x400u,
          "short key3 read");
        *((_DWORD *)this + 5116) = 500;
        v29 = (_WORD *)((char *)this + 20416);
        if ( (*((_BYTE *)this + 20416) & 1) != 0 )
        {
          **((_BYTE **)this + 2554) = 0;
          *((_QWORD *)this + 2553) = 0;
        }
        else
        {
          *v29 = 0;
        }
        std::string::reserve(v29, 0);
        *((_BYTE *)this + 20416) = 42;
        *(_QWORD *)((char *)this + 20430) = 0x726F727245207265LL;
        *(__m128i *)((char *)this + 20417) = _mm_loadu_si128((const __m128i *)&xmmword_434326);
        *((_WORD *)this + 10219) = 0;
        if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
        {
          qword_2B128C0 = (__int64)off_29C3648;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
          __cxa_guard_release(&byte_2B128C8);
        }
        *(_DWORD *)v46 = 30;
        *(_QWORD *)&v46[8] = &qword_2B128C0;
        v15 = (std::error_code *)v46;
        goto LABEL_29;
      }
      strcpy(&v46[17], "y3");
      *(_DWORD *)&v46[20] = 0;
      strcpy(v46, "$Sec-WebSocket-K");
      memset(v39, 0, sizeof(v39));
      v39[0] = 16;
      *(_QWORD *)&v39[1] = *(_QWORD *)((char *)this + v8 + 3496);
      v39[9] = 0;
      v53.__base_.__value_ = (const std::string *)v46;
      v18 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
            + 840,
              (const std::string *)v46,
              &stru_5D7E80,
              &v53,
              &__args);
      std::string::operator=((soap *)&v18.first.__ptr_[7], (int)v39, *(int *)&v18.second, v19, v20, v21);
      if ( (v39[0] & 1) != 0 )
        operator delete(*(void **)&v39[16]);
      if ( (v46[0] & 1) != 0 )
        operator delete(*(void **)&v46[16]);
      v8 += 8LL;
    }
    v22 = *((_QWORD *)this + 2568);
    if ( (*(_BYTE *)(v22 + 41) & 4) != 0 )
    {
      websocketpp::http::parser::request::raw((websocketpp::http::parser::request *)v46, v6);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v22,
        0x400u,
        (const std::string *)v46);
      v41.m128i_i64[0] = v8;
      if ( (v46[0] & 1) != 0 )
        operator delete(*(void **)&v46[16]);
      v42 = v7;
      *(_QWORD *)&v46[16] = 3373312;
      v46[0] = 36;
      *(__m128i *)&v46[1] = _mm_loadu_si128(&xmmword_43E925);
      v23 = (char *)this + 20168;
      v24 = (char *)*((_QWORD *)this + 2521);
      v25 = &_s;
      v43 = (char *)this + 20168;
      if ( v24 )
      {
        do
        {
          v26 = websocketpp::utility::ci_less::operator()(
                  (const websocketpp::utility::ci_less *)this + 20176,
                  (const std::string *)(v24 + 32),
                  (const std::string *)v46);
          if ( !v26 )
            v23 = v24;
          v24 = *(char **)&v24[8 * v26];
        }
        while ( v24 );
        if ( v23 == v43 )
        {
          v8 = v41.m128i_i64[0];
          v25 = &_s;
        }
        else
        {
          v27 = websocketpp::utility::ci_less::operator()(
                  (const websocketpp::utility::ci_less *)this + 20176,
                  (const std::string *)v46,
                  (const std::string *)(v23 + 32));
          v8 = v41.m128i_i64[0];
          v25 = &_s;
          if ( !v27 )
            v25 = (__int128 *)(v23 + 56);
        }
      }
      else
      {
        v8 = v41.m128i_i64[0];
      }
      v30 = *(unsigned __int8 *)v25;
      if ( (v30 & 1) != 0 )
        v31 = *((_QWORD *)v25 + 1);
      else
        v31 = v30 >> 1;
      v7 = v42;
      v32 = 1;
      if ( !v31 )
        v32 = (unsigned int)std::string::compare(v25, 0, -1, &uri_string, 0) != 0;
      if ( (v46[0] & 1) != 0 )
        operator delete(*(void **)&v46[16]);
      if ( v32 )
      {
        v33 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
        *(_QWORD *)&v39[16] = 3373312;
        v39[0] = 36;
        *(__m128i *)&v39[1] = _mm_loadu_si128(&xmmword_43E925);
        v34 = (char *)*((_QWORD *)this + 2521);
        v35 = (unsigned __int8 *)&_s;
        if ( v34 )
        {
          v45 = v33;
          v36 = v43;
          do
          {
            v37 = websocketpp::utility::ci_less::operator()(
                    (const websocketpp::utility::ci_less *)this + 20176,
                    (const std::string *)(v34 + 32),
                    (const std::string *)v39);
            if ( !v37 )
              v36 = v34;
            v34 = *(char **)&v34[8 * v37];
          }
          while ( v34 );
          if ( v36 == v43 )
          {
            v7 = v42;
            v33 = v45;
            v35 = (unsigned __int8 *)&_s;
          }
          else
          {
            v38 = websocketpp::utility::ci_less::operator()(
                    (const websocketpp::utility::ci_less *)this + 20176,
                    (const std::string *)v39,
                    (const std::string *)(v36 + 32));
            v7 = v42;
            v33 = v45;
            v35 = (unsigned __int8 *)&_s;
            if ( !v38 )
              v35 = (unsigned __int8 *)(v36 + 56);
          }
        }
        websocketpp::utility::to_hex((__int64)v46, v35);
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v33,
          0x400u,
          (const std::string *)v46);
        v8 = v41.m128i_i64[0];
        if ( (v46[0] & 1) != 0 )
          operator delete(*(void **)&v46[16]);
        if ( (v39[0] & 1) != 0 )
          operator delete(*(void **)&v39[16]);
      }
    }
    if ( bytes_transferred != v8 )
      memmove(v7, (char *)this + v8 + 3496, bytes_transferred - v8);
    *((_QWORD *)this + 2485) = bytes_transferred - v8;
    *((_DWORD *)this + 853) = 6;
    *(std::error_code *)v46 = websocketpp::connection<websocketpp::config::asio_tls_client>::process_handshake_request(this);
    websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_response(
      this,
      (const std::error_code *)v46);
  }
  else
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(v46, this);
    v41 = *(__m128i *)v46;
    *(_OWORD *)v46 = 0;
    v56 = 0;
    v16 = (char *)operator new(0x28u);
    *(_QWORD *)v16 = &off_29C40D8;
    *(_OWORD *)(v16 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_handshake;
    *(__m128i *)(v16 + 24) = _mm_load_si128(&v41);
    v56 = v16;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_read_at_least(
      this,
      (boost::asio::detail::transfer_at_least_t)1LL,
      v7,
      0x4000u,
      (__int64)v55);
    if ( v55 == v56 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v56 + 32LL))(v56);
    }
    else if ( v56 )
    {
      (*(void (**)(void))(*(_QWORD *)v56 + 40LL))();
    }
    v28 = *(std::__shared_weak_count **)&v46[8];
    if ( *(_QWORD *)&v46[8]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v46[8] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
      std::__shared_weak_count::__release_weak(v28);
    }
  }
}


// Address: 0x263ac30 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE24send_http_response_errorERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_response_error(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  std::error_code v2; // [rsp+0h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 853) == 2 )
  {
    *((_DWORD *)this + 853) = 6;
    websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_response(this, ec);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "send_http_response_error called in invalid state");
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    v2.__val_ = 9;
    v2.__cat_ = (const std::error_category *)&qword_2B12898;
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, &v2);
  }
}


// Address: 0x263acf0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE20initialize_processorEv
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::initialize_processor(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  int v2; // eax
  __m128i si128; // xmm0
  volatile signed __int64 *v4; // rbp
  std::__shared_weak_count *v5; // rbp
  int v6; // ebx
  const std::error_category *v7; // rbp
  _WORD *v8; // rdi
  _WORD *v9; // rdi
  __int64 v10; // r14
  size_t v11; // rax
  const char *v12; // rsi
  unsigned __int8 v13; // cl
  size_t v14; // rdx
  std::ostream *v15; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v16; // rax
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  std::tuple<> __args; // [rsp+8h] [rbp-1C0h] BYREF
  char v22; // [rsp+10h] [rbp-1B8h] BYREF
  _BYTE v23[23]; // [rsp+11h] [rbp-1B7h] BYREF
  char __str[16]; // [rsp+30h] [rbp-198h] BYREF
  void *v25; // [rsp+40h] [rbp-188h]
  _BYTE v26[16]; // [rsp+50h] [rbp-178h] BYREF
  void *ptr; // [rsp+60h] [rbp-168h]
  std::tuple<const std::string &> v28; // [rsp+68h] [rbp-160h] BYREF
  std::__shared_weak_count *v29[2]; // [rsp+70h] [rbp-158h] BYREF
  int *v30; // [rsp+80h] [rbp-148h] BYREF
  _QWORD v31[8]; // [rsp+88h] [rbp-140h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-100h]
  void *v33[2]; // [rsp+D8h] [rbp-F0h]
  int v34; // [rsp+E8h] [rbp-E0h]
  _QWORD v35[18]; // [rsp+F0h] [rbp-D8h] BYREF
  int v36; // [rsp+180h] [rbp-48h]
  unsigned __int64 v37; // [rsp+190h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v37 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "initialize_processor");
  if ( !websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136)) )
    goto LABEL_9;
  v2 = websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136));
  if ( v2 >= 0 )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_processor(v29, this, v2);
    si128 = _mm_load_si128((const __m128i *)v29);
    *(_OWORD *)v29 = 0;
    v4 = (volatile signed __int64 *)*((_QWORD *)this + 2502);
    *(__m128i *)((char *)this + 20008) = si128;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
    v5 = v29[1];
    if ( v29[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v29[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
      std::__shared_weak_count::__release_weak(v5);
      if ( *((_QWORD *)this + 2501) )
        goto LABEL_9;
    }
    else if ( *((_QWORD *)this + 2501) )
    {
LABEL_9:
      v6 = 0;
      v7 = (const std::error_category *)std::system_category();
      goto LABEL_37;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "BAD REQUEST: no processor for version");
    *((_DWORD *)this + 5116) = 400;
    LOWORD(v29[1]) = 0;
    v29[0] = 0;
    BYTE2(v29[1]) = 0;
    v9 = (_WORD *)((char *)this + 20416);
    if ( (*((_BYTE *)this + 20416) & 1) != 0 )
    {
      **((_BYTE **)this + 2554) = 0;
      *((_QWORD *)this + 2553) = 0;
    }
    else
    {
      *v9 = 0;
    }
    std::string::reserve(v9, 0);
    *((_BYTE *)this + 20416) = 22;
    *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
    *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
    *((_BYTE *)this + 20439) = BYTE2(v29[1]);
    *(_WORD *)((char *)this + 20437) = v29[1];
    *(std::__shared_weak_count **)((char *)this + 20429) = v29[0];
    v30 = &off_28751D8;
    v35[0] = &off_2875320;
    *(_OWORD *)v29 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v35, v31);
    v35[17] = 0;
    v36 = -1;
    v29[0] = (std::__shared_weak_count *)&off_28751B0;
    v35[0] = off_2875200;
    v30 = &off_28751D8;
    std::streambuf::basic_streambuf(v31);
    v31[0] = &off_28753A8;
    *(_OWORD *)v33 = 0;
    v32 = 0;
    v34 = 24;
    *(_OWORD *)__str = 0;
    v25 = 0;
    if ( (_QWORD)xmmword_2B12838 != *((_QWORD *)&xmmword_2B12838 + 1) )
    {
      v10 = xmmword_2B12838 + 4;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      while ( 1 )
      {
        v14 = v13 >> 1;
        if ( (v13 & 1) != 0 )
          v14 = v11;
        else
          v12 = &__str[1];
        v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v30, v12, v14);
        std::ostream::operator<<(v15, *(unsigned int *)(v10 - 4));
        std::string::assign(__str, ",");
        if ( v10 == *((_QWORD *)&xmmword_2B12838 + 1) )
          break;
        v13 = __str[0];
        v12 = (const char *)v25;
        v11 = *(_QWORD *)&__str[8];
        v10 += 4;
      }
    }
    v23[22] = 0;
    v22 = 42;
    *(__m128i *)v23 = _mm_loadu_si128((const __m128i *)&xmmword_46BAD7);
    strcpy(&v23[13], "-Version");
    std::stringbuf::str((__int64)v26, (__int64)v31);
    v28.__base_.__value_ = (const std::string *)&v22;
    v16 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20336),
            (const std::string *)&v22,
            &stru_5D7E80,
            &v28,
            &__args);
    std::string::operator=((soap *)&v16.first.__ptr_[7], (int)v26, *(int *)&v16.second, v17, v18, v19);
    if ( (v26[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v22 & 1) != 0 )
      operator delete(*(void **)&v23[15]);
    if ( (_BYTE)byte_2B128A0 || !__cxa_guard_acquire(&byte_2B128A0) )
    {
      if ( (__str[0] & 1) == 0 )
      {
LABEL_34:
        v29[0] = (std::__shared_weak_count *)&off_28751B0;
        v35[0] = off_2875200;
        v30 = &off_28751D8;
        v31[0] = &off_28753A8;
        if ( (v32 & 1) != 0 )
          operator delete(v33[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(v29, off_2875218);
        std::ios::~ios();
        v6 = 30;
        v7 = (const std::error_category *)&qword_2B12898;
        goto LABEL_37;
      }
    }
    else
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
      if ( (__str[0] & 1) == 0 )
        goto LABEL_34;
    }
    operator delete(v25);
    goto LABEL_34;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "BAD REQUEST: can't determine version");
  *((_DWORD *)this + 5116) = 400;
  LOWORD(v29[1]) = 0;
  v29[0] = 0;
  BYTE2(v29[1]) = 0;
  v8 = (_WORD *)((char *)this + 20416);
  if ( (*((_BYTE *)this + 20416) & 1) != 0 )
  {
    **((_BYTE **)this + 2554) = 0;
    *((_QWORD *)this + 2553) = 0;
  }
  else
  {
    *v8 = 0;
  }
  std::string::reserve(v8, 0);
  *((_BYTE *)this + 20416) = 22;
  *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
  *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
  *((_BYTE *)this + 20439) = BYTE2(v29[1]);
  *(_WORD *)((char *)this + 20437) = v29[1];
  *(std::__shared_weak_count **)((char *)this + 20429) = v29[0];
  v6 = 29;
  v7 = (const std::error_category *)&qword_2B12898;
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    v7 = (const std::error_category *)&qword_2B12898;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
LABEL_37:
  result.__val_ = v6;
  result.__cat_ = v7;
  return result;
}


// Address: 0x263b410 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE25process_handshake_requestEv
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::process_handshake_request(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  __int64 v2; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v3; // r14
  const __m128i *v4; // rax
  _WORD *v5; // rdi
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __m128i si128; // xmm0
  volatile signed __int64 *v10; // rbp
  std::__shared_weak_count *v11; // rbp
  __int64 v12; // rdi
  volatile signed __int64 *v13; // rax
  char v14; // al
  int val; // ebp
  _WORD *v16; // rdi
  const std::error_category *v17; // rbx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v18; // rbp
  const __m128i *v19; // rax
  _WORD *v20; // rdi
  __m128i *v22; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v23; // rax
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  __m128i v27; // xmm0
  volatile signed __int64 *v28; // rbp
  std::__shared_weak_count *v29; // rbp
  __int64 v30; // rdi
  volatile signed __int64 *v31; // rax
  char v32; // bp
  _WORD *v33; // r12
  _WORD *v34; // rdi
  __int64 v35; // rdx
  std::ostream *v36; // r13
  const char *v37; // rbp
  size_t v38; // rax
  std::ostream *v39; // rax
  std::ostream *v40; // rax
  std::ostream *v41; // rax
  std::ostream *v42; // rbp
  const char *v43; // rsi
  size_t cat; // rdx
  _WORD *v45; // rdi
  char v46; // al
  std::ostream *v47; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v48; // rbp
  _QWORD *exception; // rax
  _QWORD *v50; // rax
  std::error_code __str; // [rsp+0h] [rbp-1F8h] BYREF
  void *v52; // [rsp+10h] [rbp-1E8h]
  std::tuple<> __args; // [rsp+18h] [rbp-1E0h] BYREF
  unsigned int v54; // [rsp+20h] [rbp-1D8h]
  const std::error_category *v55; // [rsp+28h] [rbp-1D0h]
  std::error_code v56; // [rsp+30h] [rbp-1C8h] BYREF
  void *v57[2]; // [rsp+40h] [rbp-1B8h] BYREF
  void *v58; // [rsp+50h] [rbp-1A8h]
  void *v59; // [rsp+58h] [rbp-1A0h]
  __int128 v60; // [rsp+60h] [rbp-198h] BYREF
  void *v61; // [rsp+70h] [rbp-188h]
  __int64 v62; // [rsp+80h] [rbp-178h] BYREF
  std::__shared_weak_count *v63; // [rsp+88h] [rbp-170h]
  __int64 v64; // [rsp+90h] [rbp-168h] BYREF
  std::__shared_weak_count *v65; // [rsp+98h] [rbp-160h]
  std::__shared_weak_count *v66[2]; // [rsp+A0h] [rbp-158h] BYREF
  __m128i ptr; // [rsp+B0h] [rbp-148h] BYREF
  void *v68; // [rsp+C0h] [rbp-138h]
  __int128 v69; // [rsp+F8h] [rbp-100h]
  void *v70[2]; // [rsp+108h] [rbp-F0h]
  int v71; // [rsp+118h] [rbp-E0h]
  _QWORD v72[18]; // [rsp+120h] [rbp-D8h] BYREF
  int v73; // [rsp+1B0h] [rbp-48h]
  unsigned __int64 v74; // [rsp+1C0h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v74 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "process handshake request");
  if ( !websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136)) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "HTTP REQUEST");
    v60 = 0;
    v61 = 0;
    strcpy((char *)&v60, "\nhttps");
    websocketpp::processor::get_uri_from_host<websocketpp::http::parser::request>(
      (unsigned int)v66,
      (_DWORD)this + 20136,
      (unsigned int)&v60,
      v6,
      v7,
      v8,
      __str.__val_,
      __str.__cat_,
      (_DWORD)v52,
      __args.gap0,
      v54,
      (__int64)v55,
      v56.__val_,
      v56.__cat_,
      v57[0],
      (char)v57[1],
      (_DWORD)v58,
      v59);
    si128 = _mm_load_si128((const __m128i *)v66);
    *(_OWORD *)v66 = 0;
    v10 = (volatile signed __int64 *)*((_QWORD *)this + 2560);
    *(__m128i *)((char *)this + 20472) = si128;
    if ( v10 && !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
    }
    v11 = v66[1];
    if ( v66[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v66[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
    if ( (v60 & 1) != 0 )
      operator delete(v61);
    if ( *(_BYTE *)(*((_QWORD *)this + 2559) + 75LL) )
    {
      v12 = *((_QWORD *)this + 408);
      if ( v12 )
      {
        *((_BYTE *)this + 20648) = 1;
        v64 = *((_QWORD *)this + 359);
        v13 = (volatile signed __int64 *)*((_QWORD *)this + 360);
        v65 = (std::__shared_weak_count *)v13;
        if ( v13 )
        {
          _InterlockedAdd64(v13 + 2, 1u);
          v12 = *((_QWORD *)this + 408);
          if ( !v12 )
          {
            exception = __cxa_allocate_exception(8u);
            *exception = off_28852C8;
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::bad_function_call,
              (void (*)(void *))&std::exception::~exception);
          }
        }
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v64);
        if ( v65 )
          std::__shared_weak_count::__release_weak(v65);
        if ( *((_DWORD *)this + 852) != 3 )
        {
          val = 0;
          v17 = (const std::error_category *)std::system_category();
          goto LABEL_42;
        }
        v14 = byte_2B128A0;
        val = 21;
      }
      else
      {
        websocketpp::connection<websocketpp::config::asio_tls_client>::set_status(
          this,
          websocketpp::http::status_code::value::upgrade_required);
        v14 = byte_2B128A0;
        val = 28;
      }
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "Bad request: failed to parse uri");
      *((_DWORD *)this + 5116) = 400;
      LOWORD(v66[1]) = 0;
      v66[0] = 0;
      BYTE2(v66[1]) = 0;
      v16 = (_WORD *)((char *)this + 20416);
      if ( (*((_BYTE *)this + 20416) & 1) != 0 )
      {
        **((_BYTE **)this + 2554) = 0;
        *((_QWORD *)this + 2553) = 0;
      }
      else
      {
        *v16 = 0;
      }
      std::string::reserve(v16, 0);
      *((_BYTE *)this + 20416) = 22;
      *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
      *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
      *((_BYTE *)this + 20439) = BYTE2(v66[1]);
      *(_WORD *)((char *)this + 20437) = v66[1];
      *(std::__shared_weak_count **)((char *)this + 20429) = v66[0];
      v14 = byte_2B128A0;
      val = 6;
    }
    v17 = (const std::error_category *)&qword_2B12898;
    if ( !v14 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v17 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    goto LABEL_42;
  }
  v54 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2501) + 40LL))(
          *((_QWORD *)this + 2501),
          (char *)this + 20136);
  v55 = (const std::error_category *)v2;
  if ( v54 )
  {
    v3 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
    std::error_code::message(&v56);
    v4 = (const __m128i *)std::string::insert(&v56, 0, "Bad request ");
    ptr.m128i_i64[0] = v4[1].m128i_i64[0];
    *(__m128i *)v66 = _mm_loadu_si128(v4);
    *v4 = 0;
    v4[1].m128i_i64[0] = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v3,
      0x400u,
      (const std::string *)v66);
    if ( ((__int64)v66[0] & 1) != 0 )
      operator delete((void *)ptr.m128i_i64[0]);
    if ( (v56.__val_ & 1) != 0 )
      operator delete(v57[0]);
    *((_DWORD *)this + 5116) = 400;
    LOWORD(v66[1]) = 0;
    v66[0] = 0;
    BYTE2(v66[1]) = 0;
    v5 = (_WORD *)((char *)this + 20416);
    if ( (*((_BYTE *)this + 20416) & 1) != 0 )
    {
      **((_BYTE **)this + 2554) = 0;
      *((_QWORD *)this + 2553) = 0;
    }
    else
    {
      *v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_BYTE *)this + 20416) = 22;
    *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
    *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
    *((_BYTE *)this + 20439) = BYTE2(v66[1]);
    *(_WORD *)((char *)this + 20437) = v66[1];
    *(std::__shared_weak_count **)((char *)this + 20429) = v66[0];
    val = v54;
    v17 = v55;
    goto LABEL_42;
  }
  v56.__val_ = 0;
  v56.__cat_ = (const std::error_category *)std::system_category();
  *(_OWORD *)v57 = 0;
  v58 = 0;
  (*(void (__fastcall **)(std::__shared_weak_count **, _QWORD, char *))(**((_QWORD **)this + 2501) + 32LL))(
    v66,
    *((_QWORD *)this + 2501),
    (char *)this + 20136);
  v56 = *(std::error_code *)v66;
  LOWORD(v57[0]) = 0;
  std::string::reserve(v57, 0);
  v58 = v68;
  *(__m128i *)v57 = _mm_loadu_si128(&ptr);
  if ( !v56.__val_ )
  {
    if ( ((__int64)v57[0] & 1) != 0 )
    {
      if ( !v57[1] )
        goto LABEL_52;
    }
    else if ( !((unsigned __int64)LOBYTE(v57[0]) >> 1) )
    {
      goto LABEL_52;
    }
    *(_OWORD *)v66 = 0;
    ptr.m128i_i64[0] = 0;
    v22 = (__m128i *)operator new(0x20u);
    ptr.m128i_i64[0] = (__int64)v22;
    *(_OWORD *)v66 = *(_OWORD *)&userJoinData.vtable;
    *v22 = _mm_loadu_si128((const __m128i *)&xmmword_4709DB);
    strcpy(v22[1].m128i_i8, "tensions");
    *(_QWORD *)&__str.__val_ = v66;
    v23 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20336),
            (const std::string *)v66,
            &stru_5D7E80,
            (std::tuple<const std::string &> *)&__str,
            &__args);
    std::string::operator=((soap *)&v23.first.__ptr_[7], (int)v57, *(int *)&v23.second, v24, v25, v26);
    if ( ((__int64)v66[0] & 1) != 0 )
      operator delete((void *)ptr.m128i_i64[0]);
LABEL_52:
    (*(void (__fastcall **)(std::__shared_weak_count **, _QWORD, char *))(**((_QWORD **)this + 2501) + 96LL))(
      v66,
      *((_QWORD *)this + 2501),
      (char *)this + 20136);
    v27 = _mm_load_si128((const __m128i *)v66);
    *(_OWORD *)v66 = 0;
    v28 = (volatile signed __int64 *)*((_QWORD *)this + 2560);
    *(__m128i *)((char *)this + 20472) = v27;
    if ( v28 && !_InterlockedExchangeAdd64(v28 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v28 + 16))(v28);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v28);
    }
    v29 = v66[1];
    if ( v66[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v66[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
      std::__shared_weak_count::__release_weak(v29);
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 2559) + 75LL) )
    {
      (*(void (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2501) + 88LL))(
        *((_QWORD *)this + 2501),
        (char *)this + 20136,
        (char *)this + 20512);
      v30 = *((_QWORD *)this + 414);
      if ( !v30 )
        goto LABEL_65;
      v62 = *((_QWORD *)this + 359);
      v31 = (volatile signed __int64 *)*((_QWORD *)this + 360);
      v63 = (std::__shared_weak_count *)v31;
      if ( v31 )
      {
        _InterlockedAdd64(v31 + 2, 1u);
        v30 = *((_QWORD *)this + 414);
        if ( !v30 )
        {
          v50 = __cxa_allocate_exception(8u);
          *v50 = off_28852C8;
          __cxa_throw(
            v50,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
      }
      v32 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 48LL))(v30, &v62);
      if ( v63 )
        std::__shared_weak_count::__release_weak(v63);
      if ( v32 )
      {
LABEL_65:
        *((_DWORD *)this + 5116) = 101;
        BYTE2(v66[0]) = 0;
        LOWORD(v66[0]) = 0;
        v33 = (_WORD *)((char *)this + 20416);
        if ( (*((_BYTE *)this + 20416) & 1) != 0 )
        {
          **((_BYTE **)this + 2554) = 0;
          *((_QWORD *)this + 2553) = 0;
        }
        else
        {
          *v33 = 0;
        }
        std::string::reserve((char *)this + 20416, 0);
        *((_BYTE *)this + 20416) = 38;
        *(__m128i *)((char *)this + 20417) = _mm_loadu_si128(xmmword_4847A8);
        *((_BYTE *)this + 20435) = 115;
        *(_WORD *)((char *)this + 20433) = 27759;
        *((_BYTE *)this + 20436) = 0;
        *((_BYTE *)this + 20439) = BYTE2(v66[0]);
        *(_WORD *)((char *)this + 20437) = v66[0];
        v54 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, char *))(**((_QWORD **)this + 2501) + 48LL))(
                *((_QWORD *)this + 2501),
                (char *)this + 20136,
                (char *)this + 20488,
                (char *)this + 20312);
        v55 = (const std::error_category *)v35;
        if ( v54 )
        {
          ptr.m128i_i64[0] = (__int64)&off_28751D8;
          v72[0] = &off_2875320;
          *(_OWORD *)v66 = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v72, &ptr.m128i_u64[1]);
          v72[17] = 0;
          v73 = -1;
          v66[0] = (std::__shared_weak_count *)&off_28751B0;
          v72[0] = off_2875200;
          ptr.m128i_i64[0] = (__int64)&off_28751D8;
          std::streambuf::basic_streambuf(&ptr.m128i_u64[1]);
          ptr.m128i_i64[1] = (__int64)&off_28753A8;
          *(_OWORD *)v70 = 0;
          v69 = 0;
          v71 = 24;
          v36 = std::__put_character_sequence<char,std::char_traits<char>>(
                  (std::ostream *)&ptr,
                  "Processing error: ",
                  0x12u);
          v37 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)v55 + 16LL))(v55);
          v38 = strlen(v37);
          v39 = std::__put_character_sequence<char,std::char_traits<char>>(v36, v37, v38);
          LOBYTE(__str.__val_) = 58;
          v40 = std::__put_character_sequence<char,std::char_traits<char>>(v39, (const char *)&__str, 1u);
          v41 = (std::ostream *)std::ostream::operator<<(v40, v54);
          v42 = std::__put_character_sequence<char,std::char_traits<char>>(v41, "(", 1u);
          std::error_code::message(&__str);
          if ( (__str.__val_ & 1) != 0 )
          {
            v43 = (const char *)v52;
            cat = (size_t)__str.__cat_;
          }
          else
          {
            cat = (unsigned __int64)LOBYTE(__str.__val_) >> 1;
            v43 = (char *)&__str.__val_ + 1;
          }
          v47 = std::__put_character_sequence<char,std::char_traits<char>>(v42, v43, cat);
          std::__put_character_sequence<char,std::char_traits<char>>(v47, ")", 1u);
          if ( (__str.__val_ & 1) != 0 )
            operator delete(v52);
          v48 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
          std::stringbuf::str((__int64)&__str, (__int64)&ptr.m128i_i64[1]);
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
            v48,
            0x400u,
            (const std::string *)&__str);
          if ( (__str.__val_ & 1) != 0 )
            operator delete(v52);
          *((_DWORD *)this + 5116) = 500;
          if ( (*((_BYTE *)this + 20416) & 1) != 0 )
          {
            **((_BYTE **)this + 2554) = 0;
            *((_QWORD *)this + 2553) = 0;
          }
          else
          {
            *v33 = 0;
          }
          std::string::reserve((char *)this + 20416, 0);
          *((_BYTE *)this + 20416) = 42;
          *(_QWORD *)((char *)this + 20430) = 0x726F727245207265LL;
          *(__m128i *)((char *)this + 20417) = _mm_loadu_si128((const __m128i *)&xmmword_434326);
          *((_WORD *)this + 10219) = 0;
          val = v54;
          v17 = v55;
          v66[0] = (std::__shared_weak_count *)&off_28751B0;
          v72[0] = off_2875200;
          ptr.m128i_i64[0] = (__int64)&off_28751D8;
          ptr.m128i_i64[1] = (__int64)&off_28753A8;
          if ( (v69 & 1) != 0 )
            operator delete(v70[0]);
          std::streambuf::~streambuf();
          std::iostream::~iostream(v66, off_2875218);
          std::ios::~ios();
          if ( ((__int64)v57[0] & 1) != 0 )
            goto LABEL_97;
          goto LABEL_42;
        }
        val = 0;
        v17 = (const std::error_category *)std::system_category();
        if ( ((__int64)v57[0] & 1) == 0 )
          goto LABEL_42;
LABEL_97:
        operator delete(v58);
        goto LABEL_42;
      }
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "USER REJECT");
      if ( !*((_DWORD *)this + 5116) )
      {
        *((_DWORD *)this + 5116) = 400;
        LOWORD(v66[1]) = 0;
        v66[0] = 0;
        BYTE2(v66[1]) = 0;
        v45 = (_WORD *)((char *)this + 20416);
        if ( (*((_BYTE *)this + 20416) & 1) != 0 )
        {
          **((_BYTE **)this + 2554) = 0;
          *((_QWORD *)this + 2553) = 0;
        }
        else
        {
          *v45 = 0;
        }
        std::string::reserve(v45, 0);
        *((_BYTE *)this + 20416) = 22;
        *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
        *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
        *((_BYTE *)this + 20439) = BYTE2(v66[1]);
        *(_WORD *)((char *)this + 20437) = v66[1];
        *(std::__shared_weak_count **)((char *)this + 20429) = v66[0];
      }
      v46 = byte_2B128A0;
      val = 27;
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "Bad request: failed to parse uri");
      *((_DWORD *)this + 5116) = 400;
      LOWORD(v66[1]) = 0;
      v66[0] = 0;
      BYTE2(v66[1]) = 0;
      v34 = (_WORD *)((char *)this + 20416);
      if ( (*((_BYTE *)this + 20416) & 1) != 0 )
      {
        **((_BYTE **)this + 2554) = 0;
        *((_QWORD *)this + 2553) = 0;
      }
      else
      {
        *v34 = 0;
      }
      std::string::reserve(v34, 0);
      *((_BYTE *)this + 20416) = 22;
      *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
      *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
      *((_BYTE *)this + 20439) = BYTE2(v66[1]);
      *(_WORD *)((char *)this + 20437) = v66[1];
      *(std::__shared_weak_count **)((char *)this + 20429) = v66[0];
      v46 = byte_2B128A0;
      val = 6;
    }
    v17 = (const std::error_category *)&qword_2B12898;
    if ( v46 || !__cxa_guard_acquire(&byte_2B128A0) )
    {
      if ( ((__int64)v57[0] & 1) == 0 )
        goto LABEL_42;
    }
    else
    {
      qword_2B12898 = (__int64)off_29C2948;
      v17 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
      if ( ((__int64)v57[0] & 1) == 0 )
        goto LABEL_42;
    }
    goto LABEL_97;
  }
  v18 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  std::error_code::message(&__str);
  v19 = (const __m128i *)std::string::insert(&__str, 0, "Bad request: ");
  ptr.m128i_i64[0] = v19[1].m128i_i64[0];
  *(__m128i *)v66 = _mm_loadu_si128(v19);
  *v19 = 0;
  v19[1].m128i_i64[0] = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v18,
    0x400u,
    (const std::string *)v66);
  if ( ((__int64)v66[0] & 1) != 0 )
    operator delete((void *)ptr.m128i_i64[0]);
  if ( (__str.__val_ & 1) != 0 )
    operator delete(v52);
  *((_DWORD *)this + 5116) = 400;
  LOWORD(v66[1]) = 0;
  v66[0] = 0;
  BYTE2(v66[1]) = 0;
  v20 = (_WORD *)((char *)this + 20416);
  if ( (*((_BYTE *)this + 20416) & 1) != 0 )
  {
    **((_BYTE **)this + 2554) = 0;
    *((_QWORD *)this + 2553) = 0;
  }
  else
  {
    *v20 = 0;
  }
  std::string::reserve(v20, 0);
  *((_BYTE *)this + 20416) = 22;
  *(_QWORD *)((char *)this + 20417) = 0x7571655220646142LL;
  *(_DWORD *)((char *)this + 20425) = (_DWORD)&unk_747365;
  *((_BYTE *)this + 20439) = BYTE2(v66[1]);
  *(_WORD *)((char *)this + 20437) = v66[1];
  *(std::__shared_weak_count **)((char *)this + 20429) = v66[0];
  val = v56.__val_;
  v17 = v56.__cat_;
  if ( ((__int64)v57[0] & 1) != 0 )
    goto LABEL_97;
LABEL_42:
  result.__val_ = val;
  result.__cat_ = v17;
  return result;
}


// Address: 0x263c540 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE18send_http_responseERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::send_http_response(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  _WORD *v7; // rdi
  unsigned __int8 *f; // rbp
  char *v9; // r15
  char *v10; // r14
  __int128 *v11; // r12
  bool v12; // al
  bool v13; // al
  unsigned __int64 v14; // rax
  bool v15; // bl
  unsigned __int64 v16; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v17; // rax
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  __int64 v21; // r15
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v22; // rbx
  bool v23; // al
  __int64 v24; // rsi
  char *v25; // rbx
  __int64 v26; // rbx
  unsigned __int8 *v27; // r14
  __int64 v28; // r15
  __int128 *v29; // rdi
  __int64 v30; // rbp
  bool v31; // al
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  bool v34; // bl
  std::function<void (const std::error_code &)>::__base *v35; // rbx
  __int64 v36; // r12
  unsigned __int8 *v37; // rsi
  __int64 v38; // r15
  bool v39; // al
  bool v40; // al
  unsigned __int64 v41; // rbx
  const char *v42; // r14
  size_t v43; // rbx
  char *v44; // rax
  std::__shared_weak_count *v45; // rbx
  websocketpp::transport::write_handler handler; // [rsp+0h] [rbp-C8h] BYREF
  __m128i v47; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v48[24]; // [rsp+40h] [rbp-88h] BYREF
  char v49; // [rsp+60h] [rbp-68h] BYREF
  char *v50; // [rsp+80h] [rbp-48h]
  unsigned __int64 v51; // [rsp+90h] [rbp-38h]

  v51 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "connection send_http_response");
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  if ( (__int64 *)ec->__cat_ == &qword_2B12898 && ec->__val_ == 21 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x1000u,
      "An HTTP handler took over the connection.");
    return;
  }
  if ( *((_DWORD *)this + 5116) )
  {
    *(__m128i *)((char *)this + 20632) = _mm_loadu_si128((const __m128i *)ec);
  }
  else
  {
    *((_DWORD *)this + 5116) = 500;
    v7 = (_WORD *)((char *)this + 20416);
    if ( (*((_BYTE *)this + 20416) & 1) != 0 )
    {
      **((_BYTE **)this + 2554) = 0;
      *((_QWORD *)this + 2553) = 0;
    }
    else
    {
      *v7 = 0;
    }
    std::string::reserve(v7, 0);
    *((_BYTE *)this + 20416) = 42;
    *(_QWORD *)((char *)this + 20430) = 0x726F727245207265LL;
    *(__m128i *)((char *)this + 20417) = _mm_loadu_si128((const __m128i *)&xmmword_434326);
    *((_WORD *)this + 10219) = 0;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    *((_DWORD *)this + 5158) = 1;
    *((_QWORD *)this + 2580) = &qword_2B12898;
  }
  f = (unsigned __int8 *)this + 20312;
  handler.__buf_.__lx[9] = 0;
  *(_WORD *)&handler.__buf_.__lx[10] = 0;
  *(_DWORD *)&handler.__buf_.__lx[12] = 0;
  *(_QWORD *)&handler.__buf_.__lx[16] = 0;
  handler.__buf_.__lx[0] = 16;
  strcpy((char *)&handler.__buf_.__lx[1], "HTTP/1.");
  std::string::operator=((soap *)((char *)this + 20312), (int)&handler, v3, v4, v5, v6);
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&handler.__buf_.__lx[16]);
  *(_OWORD *)&handler.__buf_.__lx[8] = 0;
  handler.__buf_.__lx[0] = 12;
  strcpy((char *)&handler.__buf_.__lx[1], "Server");
  v9 = (char *)this + 20344;
  v10 = (char *)*((_QWORD *)this + 2543);
  v11 = &_s;
  v47.m128i_i64[0] = (__int64)this + 20344;
  if ( v10 )
  {
    handler.__f_ = (std::function<void (const std::error_code &)>::__base *)((char *)this + 20312);
    do
    {
      v12 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20352,
              (const std::string *)(v10 + 32),
              (const std::string *)&handler);
      if ( !v12 )
        v9 = v10;
      v10 = *(char **)&v10[8 * v12];
    }
    while ( v10 );
    if ( v9 == (char *)v47.m128i_i64[0] )
    {
      f = (unsigned __int8 *)handler.__f_;
    }
    else
    {
      v13 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20352,
              (const std::string *)&handler,
              (const std::string *)(v9 + 32));
      f = (unsigned __int8 *)handler.__f_;
      if ( !v13 )
        v11 = (__int128 *)(v9 + 56);
    }
  }
  v14 = *(unsigned __int8 *)v11;
  if ( (v14 & 1) != 0 )
  {
    if ( *((_QWORD *)v11 + 1) )
      goto LABEL_25;
  }
  else if ( v14 >> 1 )
  {
LABEL_25:
    v15 = 0;
    if ( (handler.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v15 = (unsigned int)std::string::compare(v11, 0, -1, &uri_string, 0) == 0;
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
LABEL_26:
    operator delete(*(void **)&handler.__buf_.__lx[16]);
LABEL_27:
  if ( !v15 )
    goto LABEL_46;
  v16 = *((unsigned __int8 *)this + 2848);
  if ( (v16 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 357) )
    {
LABEL_30:
      *(_OWORD *)&handler.__buf_.__lx[8] = 0;
      handler.__buf_.__lx[0] = 12;
      strcpy((char *)&handler.__buf_.__lx[1], "Server");
      *(_QWORD *)v48 = &handler;
      v17 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20336),
              (const std::string *)&handler,
              &stru_5D7E80,
              (std::tuple<const std::string &> *)v48,
              (std::tuple<> *)&(&handler.__f_)[1]);
      std::string::operator=((soap *)&v17.first.__ptr_[7], (_DWORD)this + 2848, *(int *)&v17.second, v18, v19, v20);
      if ( (handler.__buf_.__lx[0] & 1) == 0 )
        goto LABEL_46;
      goto LABEL_45;
    }
  }
  else if ( v16 >> 1 )
  {
    goto LABEL_30;
  }
  *(_OWORD *)&handler.__buf_.__lx[8] = 0;
  handler.__buf_.__lx[0] = 12;
  strcpy((char *)&handler.__buf_.__lx[1], "Server");
  v21 = *((_QWORD *)this + 2543);
  if ( v21 )
  {
    handler.__f_ = (std::function<void (const std::error_code &)>::__base *)((char *)this + 20336);
    v22.__ptr_ = (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v47.m128i_i64[0];
    do
    {
      v23 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20352,
              (const std::string *)(v21 + 32),
              (const std::string *)&handler);
      if ( !v23 )
        v22.__ptr_ = (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v21;
      v21 = *(_QWORD *)(v21 + 8LL * v23);
    }
    while ( v21 );
    if ( v22.__ptr_ != (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v47.m128i_i64[0]
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 20352,
            (const std::string *)&handler,
            (const std::string *)&v22.__ptr_[4]) )
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::erase(
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)handler.__f_,
        v22);
    }
  }
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
LABEL_45:
    operator delete(*(void **)&handler.__buf_.__lx[16]);
LABEL_46:
  v24 = *((_QWORD *)this + 2501);
  if ( v24 )
  {
    (*(void (__fastcall **)(websocketpp::transport::write_handler *, __int64, unsigned __int8 *))(*(_QWORD *)v24 + 72LL))(
      &handler,
      v24,
      f);
    v25 = (char *)this + 19984;
    if ( (*((_BYTE *)this + 19984) & 1) != 0 )
    {
      **((_BYTE **)this + 2500) = 0;
      *((_QWORD *)this + 2499) = 0;
    }
    else
    {
      *(_WORD *)v25 = 0;
    }
  }
  else
  {
    websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)&handler, f);
    v25 = (char *)this + 19984;
    if ( (*((_BYTE *)this + 19984) & 1) != 0 )
    {
      **((_BYTE **)this + 2500) = 0;
      *((_QWORD *)this + 2499) = 0;
    }
    else
    {
      *(_WORD *)v25 = 0;
    }
  }
  std::string::reserve((char *)this + 19984, 0);
  *((_QWORD *)v25 + 2) = *(_QWORD *)&handler.__buf_.__lx[16];
  *(__m128i *)v25 = _mm_loadu_si128((const __m128i *)&handler);
  v26 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v26 + 41) & 4) != 0 )
  {
    v27 = (unsigned __int8 *)this + 19984;
    std::operator+<char>(&handler, "Raw Handshake response:\n", (char *)this + 19984);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v26,
      0x400u,
      (const std::string *)&handler);
    if ( (handler.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&handler.__buf_.__lx[16]);
    *(_QWORD *)&handler.__buf_.__lx[16] = 3373312;
    handler.__buf_.__lx[0] = 36;
    *(__m128i *)&handler.__buf_.__lx[1] = _mm_loadu_si128(&xmmword_43E925);
    v28 = *(_QWORD *)v47.m128i_i64[0];
    v29 = &_s;
    if ( *(_QWORD *)v47.m128i_i64[0] )
    {
      v30 = v47.m128i_i64[0];
      do
      {
        v31 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20352,
                (const std::string *)(v28 + 32),
                (const std::string *)&handler);
        if ( !v31 )
          v30 = v28;
        v28 = *(_QWORD *)(v28 + 8LL * v31);
      }
      while ( v28 );
      if ( v30 == v47.m128i_i64[0] )
      {
        v29 = &_s;
      }
      else
      {
        v29 = &_s;
        if ( !websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20352,
                (const std::string *)&handler,
                (const std::string *)(v30 + 32)) )
          v29 = (__int128 *)(v30 + 56);
      }
    }
    v32 = *(unsigned __int8 *)v29;
    if ( (v32 & 1) != 0 )
      v33 = *((_QWORD *)v29 + 1);
    else
      v33 = v32 >> 1;
    v34 = 1;
    if ( v33 )
    {
      if ( (handler.__buf_.__lx[0] & 1) == 0 )
        goto LABEL_72;
    }
    else
    {
      v34 = (unsigned int)std::string::compare(v29, 0, -1, &uri_string, 0) != 0;
      if ( (handler.__buf_.__lx[0] & 1) == 0 )
      {
LABEL_72:
        if ( v34 )
        {
          v35 = (std::function<void (const std::error_code &)>::__base *)*((_QWORD *)this + 2568);
          *(_QWORD *)&v48[16] = 3373312;
          v48[0] = 36;
          *(__m128i *)&v48[1] = _mm_loadu_si128(&xmmword_43E925);
          v36 = *((_QWORD *)this + 2543);
          v37 = (unsigned __int8 *)&_s;
          if ( v36 )
          {
            handler.__f_ = v35;
            v38 = v47.m128i_i64[0];
            do
            {
              v39 = websocketpp::utility::ci_less::operator()(
                      (const websocketpp::utility::ci_less *)this + 20352,
                      (const std::string *)(v36 + 32),
                      (const std::string *)v48);
              if ( !v39 )
                v38 = v36;
              v36 = *(_QWORD *)(v36 + 8LL * v39);
            }
            while ( v36 );
            if ( v38 == v47.m128i_i64[0] )
            {
              v35 = handler.__f_;
              v37 = (unsigned __int8 *)&_s;
            }
            else
            {
              v40 = websocketpp::utility::ci_less::operator()(
                      (const websocketpp::utility::ci_less *)this + 20352,
                      (const std::string *)v48,
                      (const std::string *)(v38 + 32));
              v35 = handler.__f_;
              v37 = (unsigned __int8 *)&_s;
              if ( !v40 )
                v37 = (unsigned __int8 *)(v38 + 56);
            }
          }
          websocketpp::utility::to_hex((__int64)&handler, v37);
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
            (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v35,
            0x400u,
            (const std::string *)&handler);
          if ( (handler.__buf_.__lx[0] & 1) != 0 )
            operator delete(*(void **)&handler.__buf_.__lx[16]);
          if ( (v48[0] & 1) != 0 )
            operator delete(*(void **)&v48[16]);
        }
        goto LABEL_88;
      }
    }
    operator delete(*(void **)&handler.__buf_.__lx[16]);
    goto LABEL_72;
  }
  v27 = (unsigned __int8 *)this + 19984;
LABEL_88:
  v41 = *v27;
  if ( (v41 & 1) != 0 )
  {
    v43 = *((_QWORD *)this + 2499);
    v42 = (const char *)*((_QWORD *)this + 2500);
  }
  else
  {
    v42 = (const char *)(v27 + 1);
    v43 = v41 >> 1;
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler, this);
  v47 = *(__m128i *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  v50 = 0;
  v44 = (char *)operator new(0x28u);
  *(_QWORD *)v44 = &off_29C34C8;
  *(_OWORD *)(v44 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_send_http_response;
  *(__m128i *)(v44 + 24) = _mm_load_si128(&v47);
  v50 = v44;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_write(
    this,
    v42,
    v43,
    handler);
  if ( &v49 == v50 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v50 + 32LL))(v50);
  }
  else if ( v50 )
  {
    (*(void (**)(void))(*(_QWORD *)v50 + 40LL))();
  }
  v45 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(v45);
      std::__shared_weak_count::__release_weak(v45);
    }
  }
}


// Address: 0x263ed10 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE10set_statusENS_4http11status_code5valueE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::set_status(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::http::status_code::value code)
{
  _WORD *v2; // r14
  _QWORD *exception; // rbx
  _OWORD *v4; // r14
  unsigned __int64 v5; // rax
  std::error_code *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v9; // [rsp+20h] [rbp-28h]

  if ( *((_DWORD *)this + 853) != 6 )
  {
    exception = __cxa_allocate_exception(0x30u);
    v4 = exception;
    ptr = operator new(0x30u);
    v7 = xmmword_3E6A90;
    strcpy((char *)ptr, "Call to set_status from invalid state");
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    LODWORD(v9) = 9;
    *((_QWORD *)&v9 + 1) = &qword_2B12898;
    *exception = off_29C2B38;
    if ( (v7 & 1) != 0 )
      v5 = *((_QWORD *)&v7 + 1);
    else
      v5 = (unsigned __int64)(unsigned __int8)v7 >> 1;
    v6 = (std::error_code *)(exception + 1);
    if ( v5 )
      std::string::basic_string(v6, &v7);
    else
      std::error_code::message(v6);
    v4[2] = v9;
    __cxa_throw(
      v4,
      (struct type_info *)&`typeinfo for'websocketpp::exception,
      (void (*)(void *))websocketpp::exception::~exception);
  }
  *((_DWORD *)this + 5116) = code;
  websocketpp::http::status_code::get_string((websocketpp::http::status_code *)&v7, code);
  v2 = (_WORD *)((char *)this + 20416);
  if ( (*((_BYTE *)this + 20416) & 1) != 0 )
  {
    **((_BYTE **)this + 2554) = 0;
    *((_QWORD *)this + 2553) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 20416, 0);
  *((_QWORD *)this + 2554) = ptr;
  *(_OWORD *)v2 = v7;
}


// Address: 0x263f7a0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE25handle_send_http_responseERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_send_http_response(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  int v3; // eax
  __int64 v4; // rbx
  volatile signed __int64 *v5; // r14
  __int64 v6; // rdi
  volatile signed __int64 *v7; // rax
  std::error_code *v8; // rsi
  std::error_code *v9; // r14
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v10; // r15
  __int64 v11; // rax
  std::ostream *v12; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v13; // r12
  _QWORD *exception; // rax
  std::error_code v15; // [rsp+8h] [rbp-180h] BYREF
  void *v16; // [rsp+18h] [rbp-170h]
  std::error_code v17; // [rsp+20h] [rbp-168h] BYREF
  __int64 v18; // [rsp+30h] [rbp-158h] BYREF
  std::__shared_weak_count *v19; // [rsp+38h] [rbp-150h]
  std::error_code v20; // [rsp+40h] [rbp-148h] BYREF
  void *ptr; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v22[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v23; // [rsp+98h] [rbp-F0h]
  void *v24[2]; // [rsp+A8h] [rbp-E0h]
  int v25; // [rsp+B8h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v27; // [rsp+150h] [rbp-38h]

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "handle_send_http_response");
  v17 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( v17.__val_ )
  {
LABEL_20:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v17.__cat_ == &qword_2B128A8 && v17.__val_ == 7 && *((_DWORD *)this + 852) == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "got (expected) eof/state error from closed con");
      return;
    }
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
      this,
      0x10u,
      "handle_send_http_response",
      &v17);
    v8 = &v17;
    goto LABEL_26;
  }
  std::mutex::lock((std::mutex *)((char *)this + 3416));
  v3 = *((_DWORD *)this + 852);
  if ( v3 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "handle_send_http_response invoked after connection was closed");
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    return;
  }
  if ( v3 || *((_DWORD *)this + 853) != 6 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v17.__val_ = 9;
    v17.__cat_ = (const std::error_category *)&qword_2B12898;
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    goto LABEL_20;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 3416));
  v4 = *((_QWORD *)this + 2494);
  if ( v4 )
  {
    boost::system::system_category();
    if ( *(_BYTE *)(v4 + 16) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v4 + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v4 + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v4 + 24),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v4 + 16) = 0;
    }
    boost::system::system_category();
    v5 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
    *((_OWORD *)this + 1247) = 0;
    if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
  }
  if ( *((_DWORD *)this + 5116) != 101 )
  {
    if ( *((_BYTE *)this + 20648) )
    {
      websocketpp::connection<websocketpp::config::asio_tls_client>::log_http_result(this);
      v9 = (std::error_code *)((char *)this + 20632);
      if ( *((_DWORD *)this + 5158) )
      {
        v10 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
        std::error_code::message(&v15);
        v11 = std::string::insert(&v15, 0, "got to writing HTTP results with m_ec set: ");
        ptr = *(void **)(v11 + 16);
        v20 = (std::error_code)_mm_loadu_si128((const __m128i *)v11);
        *(_OWORD *)v11 = 0;
        *(_QWORD *)(v11 + 16) = 0;
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v10,
          0x400u,
          (const std::string *)&v20);
        if ( (v20.__val_ & 1) != 0 )
          operator delete(ptr);
        if ( (v15.__val_ & 1) != 0 )
          operator delete(v16);
      }
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      *((_DWORD *)this + 5158) = 21;
      *((_QWORD *)this + 2580) = &qword_2B12898;
    }
    else
    {
      v26[0] = &off_2875320;
      v20 = (std::error_code)(unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v26, v22);
      v26[17] = 0;
      v27 = -1;
      *(_QWORD *)&v20.__val_ = &off_28751B0;
      v26[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v22);
      v22[0] = &off_28753A8;
      *(_OWORD *)v24 = 0;
      v23 = 0;
      v25 = 24;
      v12 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&ptr,
              "Handshake ended with HTTP error: ",
              0x21u);
      std::ostream::operator<<(v12, *((unsigned int *)this + 5116));
      v13 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 2569);
      std::stringbuf::str((__int64)&v15, (__int64)v22);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        v13,
        0x10u,
        (const std::string *)&v15);
      if ( (v15.__val_ & 1) != 0 )
        operator delete(v16);
      *(_QWORD *)&v20.__val_ = &off_28751B0;
      v26[0] = off_2875200;
      ptr = &off_28751D8;
      v22[0] = &off_28753A8;
      if ( (v23 & 1) != 0 )
        operator delete(v24[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v20, off_2875218);
      std::ios::~ios();
      v9 = (std::error_code *)((char *)this + 20632);
    }
    v8 = v9;
LABEL_26:
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, v8);
    return;
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::log_open_result(this);
  *((_QWORD *)this + 426) = 0x700000001LL;
  v6 = *((_QWORD *)this + 366);
  if ( v6 )
  {
    v18 = *((_QWORD *)this + 359);
    v7 = (volatile signed __int64 *)*((_QWORD *)this + 360);
    v19 = (std::__shared_weak_count *)v7;
    if ( v7 )
    {
      _InterlockedAdd64(v7 + 2, 1u);
      v6 = *((_QWORD *)this + 366);
      if ( !v6 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v18);
    if ( v19 )
      std::__shared_weak_count::__release_weak(v19);
  }
  v20.__val_ = 0;
  v20.__cat_ = (const std::error_category *)std::system_category();
  websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_frame(this, &v20, *((_QWORD *)this + 2485));
}


// Address: 0x263ff00 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE15log_http_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::log_http_result(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  char *v2; // r12
  char *v3; // r13
  __int128 *v4; // rbp
  bool v5; // al
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int128 *v9; // r14
  char *v10; // rbp
  bool v11; // al
  unsigned __int8 v12; // cl
  char *v13; // rdi
  size_t v14; // rax
  char v15; // r14
  const char *v16; // rsi
  size_t v17; // rdx
  std::ostream *v18; // rax
  std::ostream *v19; // rbx
  const char *v20; // rsi
  size_t v21; // rdx
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  unsigned __int64 v24; // rdx
  const char *v25; // rsi
  size_t v26; // rdx
  std::ostream *v27; // rax
  std::ostream *v28; // rbp
  __int64 v29; // rsi
  unsigned __int8 v30; // cl
  char *v31; // rdi
  size_t v32; // rax
  const char *v33; // rsi
  size_t v34; // rdx
  std::ostream *v35; // rax
  std::ostream *v36; // rax
  unsigned __int64 v37; // rdx
  const char *v38; // rsi
  size_t v39; // rdx
  std::ostream *v40; // rax
  std::ostream *v41; // rax
  std::ostream *v42; // rax
  std::ostream *v43; // rax
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  __int64 v46; // rbx
  __int128 *v47; // r14
  char *v48; // rbp
  bool v49; // al
  std::ostream *v50; // rbp
  const char *v51; // rsi
  size_t v52; // rdx
  std::ostream *v53; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v54; // rbx
  char v55[16]; // [rsp+0h] [rbp-208h] BYREF
  void *v56; // [rsp+10h] [rbp-1F8h]
  size_t v57[2]; // [rsp+20h] [rbp-1E8h] BYREF
  char *v58; // [rsp+30h] [rbp-1D8h]
  size_t __len[2]; // [rsp+40h] [rbp-1C8h] BYREF
  char *__str; // [rsp+50h] [rbp-1B8h]
  char v61[16]; // [rsp+60h] [rbp-1A8h] BYREF
  void *v62; // [rsp+70h] [rbp-198h]
  char *v63; // [rsp+78h] [rbp-190h]
  __int128 v64; // [rsp+80h] [rbp-188h] BYREF
  void *ptr; // [rsp+90h] [rbp-178h]
  int **v66; // [rsp+98h] [rbp-170h]
  char *v67; // [rsp+A0h] [rbp-168h]
  unsigned __int8 v68[16]; // [rsp+A8h] [rbp-160h] BYREF
  void *v69; // [rsp+B8h] [rbp-150h]
  __int128 v70; // [rsp+C0h] [rbp-148h] BYREF
  int *v71; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v72[8]; // [rsp+D8h] [rbp-130h] BYREF
  __int128 v73; // [rsp+118h] [rbp-F0h]
  void *v74[2]; // [rsp+128h] [rbp-E0h]
  int v75; // [rsp+138h] [rbp-D0h]
  _QWORD v76[18]; // [rsp+140h] [rbp-C8h] BYREF
  int v77; // [rsp+1D0h] [rbp-38h]

  v76[0] = &off_2875320;
  v70 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v76, v72);
  v76[17] = 0;
  v77 = -1;
  *(_QWORD *)&v70 = &off_28751B0;
  v76[0] = off_2875200;
  v71 = &off_28751D8;
  std::streambuf::basic_streambuf(v72);
  v72[0] = &off_28753A8;
  *(_OWORD *)v74 = 0;
  v73 = 0;
  v75 = 24;
  v67 = (char *)this + 20136;
  if ( websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136)) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "Call to log_http_result for WebSocket");
    goto LABEL_88;
  }
  v66 = &v71;
  *(_OWORD *)v55 = 0;
  v56 = 0;
  v55[0] = 8;
  strcpy(&v55[1], "host");
  v2 = (char *)this + 20168;
  v3 = (char *)*((_QWORD *)this + 2521);
  v4 = &_s;
  v63 = (char *)this + 20168;
  if ( v3 )
  {
    do
    {
      v5 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)this + 20176,
             (const std::string *)(v3 + 32),
             (const std::string *)v55);
      if ( !v5 )
        v2 = v3;
      v3 = *(char **)&v3[8 * v5];
    }
    while ( v3 );
    if ( v2 != v63
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 20176,
            (const std::string *)v55,
            (const std::string *)(v2 + 32)) )
    {
      v4 = (__int128 *)(v2 + 56);
    }
  }
  v6 = *(unsigned __int8 *)v4;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)v4 + 1);
  else
    v7 = v6 >> 1;
  if ( !v7 && !(unsigned int)std::string::compare(v4, 0, -1, &uri_string, 0) )
  {
    *(_OWORD *)__len = 0;
    __str = 0;
    LOWORD(__len[0]) = 11522;
    v16 = (char *)__len + 1;
    BYTE2(__len[0]) = 0;
    v12 = 2;
    v14 = 0;
    v13 = 0;
    v15 = 0;
  }
  else
  {
    v64 = 0;
    ptr = 0;
    LOBYTE(v64) = 8;
    *(_DWORD *)((char *)&v64 + 1) = 1953722216;
    BYTE5(v64) = 0;
    v8 = *(_QWORD *)v63;
    v9 = &_s;
    if ( *(_QWORD *)v63 )
    {
      v10 = v63;
      do
      {
        v11 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20176,
                (const std::string *)(v8 + 32),
                (const std::string *)&v64);
        if ( !v11 )
          v10 = (char *)v8;
        v8 = *(_QWORD *)(v8 + 8LL * v11);
      }
      while ( v8 );
      if ( v10 != v63
        && !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20176,
              (const std::string *)&v64,
              (const std::string *)(v10 + 32)) )
      {
        v9 = (__int128 *)(v10 + 56);
      }
    }
    std::string::basic_string(__len, v9);
    v12 = __len[0];
    v13 = __str;
    v14 = __len[1];
    v15 = 1;
    v16 = (char *)__len + 1;
  }
  v17 = v12 >> 1;
  if ( (v12 & 1) != 0 )
  {
    v16 = v13;
    v17 = v14;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v71, v16, v17);
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, " ", 1u);
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::get_remote_endpoint(
    (__int64)v61,
    (__int64)this);
  if ( (v61[0] & 1) != 0 )
  {
    v20 = (const char *)v62;
    v21 = *(_QWORD *)&v61[8];
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v61[0] >> 1;
    v20 = &v61[1];
  }
  v22 = std::__put_character_sequence<char,std::char_traits<char>>(v19, v20, v21);
  v23 = std::__put_character_sequence<char,std::char_traits<char>>(v22, " \"", 2u);
  v24 = *((unsigned __int8 *)this + 20256);
  if ( (v24 & 1) != 0 )
  {
    v25 = (const char *)*((_QWORD *)this + 2534);
    v26 = *((_QWORD *)this + 2533);
  }
  else
  {
    v25 = (char *)this + 20257;
    v26 = v24 >> 1;
  }
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v23, v25, v26);
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, " ", 1u);
  v29 = *((_QWORD *)this + 2559);
  if ( v29 )
  {
    std::string::basic_string(v57, v29 + 48);
    v30 = v57[0];
    v31 = v58;
    v32 = v57[1];
    v33 = (char *)v57 + 1;
  }
  else
  {
    *(_OWORD *)v57 = 0;
    v58 = 0;
    LOWORD(v57[0]) = 11522;
    v33 = (char *)v57 + 1;
    BYTE2(v57[0]) = 0;
    v30 = 2;
    v32 = 0;
    v31 = 0;
  }
  v34 = v30 >> 1;
  if ( (v30 & 1) != 0 )
  {
    v33 = v31;
    v34 = v32;
  }
  v35 = std::__put_character_sequence<char,std::char_traits<char>>(v28, v33, v34);
  v36 = std::__put_character_sequence<char,std::char_traits<char>>(v35, " ", 1u);
  v37 = *((unsigned __int8 *)this + 20136);
  if ( (v37 & 1) != 0 )
  {
    v38 = (const char *)*((_QWORD *)this + 2519);
    v39 = *((_QWORD *)this + 2518);
  }
  else
  {
    v38 = v67 + 1;
    v39 = v37 >> 1;
  }
  v40 = std::__put_character_sequence<char,std::char_traits<char>>(v36, v38, v39);
  v41 = std::__put_character_sequence<char,std::char_traits<char>>(v40, "\" ", 2u);
  v42 = (std::ostream *)std::ostream::operator<<(v41, *((unsigned int *)this + 5116));
  v43 = std::__put_character_sequence<char,std::char_traits<char>>(v42, " ", 1u);
  v44 = *((unsigned __int8 *)this + 20368);
  if ( (v44 & 1) != 0 )
    v45 = *((_QWORD *)this + 2547);
  else
    v45 = v44 >> 1;
  std::ostream::operator<<(v43, v45);
  if ( (v57[0] & 1) != 0 )
  {
    operator delete(v58);
    if ( (v61[0] & 1) == 0 )
    {
LABEL_45:
      if ( (__len[0] & 1) == 0 )
        goto LABEL_46;
      goto LABEL_52;
    }
  }
  else if ( (v61[0] & 1) == 0 )
  {
    goto LABEL_45;
  }
  operator delete(v62);
  if ( (__len[0] & 1) == 0 )
  {
LABEL_46:
    if ( !v15 )
      goto LABEL_53;
    goto LABEL_47;
  }
LABEL_52:
  operator delete(__str);
  if ( !v15 )
  {
LABEL_53:
    if ( (v55[0] & 1) == 0 )
      goto LABEL_55;
    goto LABEL_54;
  }
LABEL_47:
  if ( (v64 & 1) == 0 )
    goto LABEL_53;
  operator delete(ptr);
  if ( (v55[0] & 1) != 0 )
LABEL_54:
    operator delete(v56);
LABEL_55:
  *(_DWORD *)&v55[12] = 0;
  v56 = 0;
  v55[0] = 20;
  strcpy(&v55[1], "User-Agent");
  v46 = *(_QWORD *)v63;
  v47 = &_s;
  if ( *(_QWORD *)v63 )
  {
    v48 = v63;
    do
    {
      v49 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20176,
              (const std::string *)(v46 + 32),
              (const std::string *)v55);
      if ( !v49 )
        v48 = (char *)v46;
      v46 = *(_QWORD *)(v46 + 8LL * v49);
    }
    while ( v46 );
    if ( v48 != v63
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 20176,
            (const std::string *)v55,
            (const std::string *)(v48 + 32)) )
    {
      v47 = (__int128 *)(v48 + 56);
    }
  }
  std::string::basic_string(__len, v47);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
  if ( (__len[0] & 1) != 0 )
  {
    if ( __len[1] )
      goto LABEL_70;
  }
  else if ( (unsigned __int64)LOBYTE(__len[0]) >> 1 )
  {
    goto LABEL_70;
  }
  if ( !(unsigned int)std::string::compare(__len, 0, -1, &uri_string, 0) )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v71, " \"\" ", 4u);
    goto LABEL_84;
  }
LABEL_70:
  v50 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v71, " \"", 2u);
  std::string::basic_string(v68, __len);
  *(_OWORD *)v61 = 0;
  v62 = 0;
  *(_WORD *)v61 = 8706;
  v61[2] = 0;
  *(_OWORD *)v57 = 0;
  v58 = 0;
  LOBYTE(v57[0]) = 4;
  *(_WORD *)((char *)v57 + 1) = 8796;
  BYTE3(v57[0]) = 0;
  websocketpp::utility::string_replace_all((__int64)v55, v68, (unsigned __int8 *)v61, (unsigned __int8 *)v57);
  if ( (v55[0] & 1) != 0 )
  {
    v51 = (const char *)v56;
    v52 = *(_QWORD *)&v55[8];
  }
  else
  {
    v52 = (unsigned __int64)(unsigned __int8)v55[0] >> 1;
    v51 = &v55[1];
  }
  v53 = std::__put_character_sequence<char,std::char_traits<char>>(v50, v51, v52);
  std::__put_character_sequence<char,std::char_traits<char>>(v53, "\" ", 2u);
  if ( (v55[0] & 1) != 0 )
  {
    operator delete(v56);
    if ( (v57[0] & 1) == 0 )
    {
LABEL_75:
      if ( (v61[0] & 1) == 0 )
        goto LABEL_76;
      goto LABEL_80;
    }
  }
  else if ( (v57[0] & 1) == 0 )
  {
    goto LABEL_75;
  }
  operator delete(v58);
  if ( (v61[0] & 1) == 0 )
  {
LABEL_76:
    if ( (v68[0] & 1) == 0 )
      goto LABEL_84;
    goto LABEL_81;
  }
LABEL_80:
  operator delete(v62);
  if ( (v68[0] & 1) != 0 )
LABEL_81:
    operator delete(v69);
LABEL_84:
  v54 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  std::stringbuf::str((__int64)v55, (__int64)v72);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v54,
    0x1000u,
    (const std::string *)v55);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
  if ( (__len[0] & 1) != 0 )
    operator delete(__str);
LABEL_88:
  *(_QWORD *)&v70 = &off_28751B0;
  v76[0] = off_2875200;
  v71 = &off_28751D8;
  v72[0] = &off_28753A8;
  if ( (v73 & 1) != 0 )
    operator delete(v74[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v70, off_2875218);
  std::ios::~ios();
}


// Address: 0x26409d0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE15log_open_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::log_open_result(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this)
{
  unsigned int v1; // ebp
  const char *v2; // rsi
  std::ostream *v3; // rax
  const char *p_str; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  char *v9; // r12
  __int128 *v10; // rbp
  const websocketpp::utility::ci_less *v11; // rbx
  char *v12; // r15
  bool v13; // al
  websocketpp::connection<websocketpp::config::asio_tls_client> *v14; // rbx
  std::ostream *v15; // rbp
  char *v16; // rsi
  size_t v17; // rdx
  std::ostream *v18; // rax
  __int64 v19; // rsi
  unsigned __int8 v20; // cl
  char *v21; // rdi
  size_t v22; // rax
  const char *v23; // rsi
  size_t v24; // rdx
  std::ostream *v25; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rbx
  size_t __len[2]; // [rsp+0h] [rbp-1D8h] BYREF
  char *v28; // [rsp+10h] [rbp-1C8h]
  unsigned __int8 v29; // [rsp+18h] [rbp-1C0h] BYREF
  char __str; // [rsp+19h] [rbp-1BFh] BYREF
  size_t v31; // [rsp+20h] [rbp-1B8h]
  void *ptr; // [rsp+28h] [rbp-1B0h]
  __int128 v33; // [rsp+30h] [rbp-1A8h] BYREF
  void *v34; // [rsp+40h] [rbp-198h]
  __int128 v35; // [rsp+50h] [rbp-188h] BYREF
  void *v36; // [rsp+60h] [rbp-178h]
  int **v37; // [rsp+68h] [rbp-170h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v38; // [rsp+70h] [rbp-168h]
  unsigned __int8 v39[16]; // [rsp+78h] [rbp-160h] BYREF
  void *v40; // [rsp+88h] [rbp-150h]
  __int128 v41; // [rsp+90h] [rbp-148h] BYREF
  int *v42; // [rsp+A0h] [rbp-138h] BYREF
  _QWORD v43[8]; // [rsp+A8h] [rbp-130h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-F0h]
  void *v45[2]; // [rsp+F8h] [rbp-E0h]
  int v46; // [rsp+108h] [rbp-D0h]
  _QWORD v47[18]; // [rsp+110h] [rbp-C8h] BYREF
  int v48; // [rsp+1A0h] [rbp-38h]

  v47[0] = &off_2875320;
  v41 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v47, v43);
  v47[17] = 0;
  v48 = -1;
  *(_QWORD *)&v41 = &off_28751B0;
  v47[0] = off_2875200;
  v42 = &off_28751D8;
  std::streambuf::basic_streambuf(v43);
  v43[0] = &off_28753A8;
  *(_OWORD *)v45 = 0;
  v44 = 0;
  v46 = 24;
  v1 = -1;
  if ( websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136)) )
    v1 = websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20136));
  v2 = "WebSocket";
  if ( v1 == -1 )
    v2 = "HTTP";
  v3 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, v2, 5LL * (v1 != -1) + 4);
  std::__put_character_sequence<char,std::char_traits<char>>(v3, " Connection ", 0xCu);
  v37 = &v42;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::get_remote_endpoint(
    (__int64)&v29,
    (__int64)this);
  if ( (v29 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v5 = v31;
  }
  else
  {
    v5 = (unsigned __int64)v29 >> 1;
    p_str = &__str;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, p_str, v5);
  std::__put_character_sequence<char,std::char_traits<char>>(v6, " ", 1u);
  if ( (v29 & 1) != 0 )
    operator delete(ptr);
  if ( v1 != -1 )
  {
    v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, "v", 1u);
    v8 = (std::ostream *)std::ostream::operator<<(v7, v1);
    std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  }
  HIDWORD(__len[1]) = 0;
  v28 = 0;
  LOBYTE(__len[0]) = 20;
  strcpy((char *)__len + 1, "User-Agent");
  v9 = (char *)*((_QWORD *)this + 2521);
  v10 = &_s;
  v38 = this;
  if ( v9 )
  {
    v11 = (const websocketpp::utility::ci_less *)this + 20176;
    v12 = (char *)this + 20168;
    do
    {
      v13 = websocketpp::utility::ci_less::operator()(v11, (const std::string *)(v9 + 32), (const std::string *)__len);
      if ( !v13 )
        v12 = v9;
      v9 = *(char **)&v9[8 * v13];
    }
    while ( v9 );
    if ( v12 != (char *)this + 20168
      && !websocketpp::utility::ci_less::operator()(v11, (const std::string *)__len, (const std::string *)(v12 + 32)) )
    {
      v10 = (__int128 *)(v12 + 56);
    }
  }
  std::string::basic_string(&v29, v10);
  if ( (__len[0] & 1) != 0 )
    operator delete(v28);
  v14 = v38;
  if ( (v29 & 1) != 0 )
  {
    if ( v31 )
      goto LABEL_27;
  }
  else if ( (unsigned __int64)v29 >> 1 )
  {
    goto LABEL_27;
  }
  if ( !(unsigned int)std::string::compare(&v29, 0, -1, &uri_string, 0) )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, "\"\" ", 3u);
    goto LABEL_40;
  }
LABEL_27:
  v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, "\"", 1u);
  std::string::basic_string(v39, &v29);
  v35 = 0;
  v36 = 0;
  LOWORD(v35) = 8706;
  BYTE2(v35) = 0;
  v33 = 0;
  v34 = 0;
  LOBYTE(v33) = 4;
  *(_WORD *)((char *)&v33 + 1) = 8796;
  BYTE3(v33) = 0;
  websocketpp::utility::string_replace_all((__int64)__len, v39, (unsigned __int8 *)&v35, (unsigned __int8 *)&v33);
  if ( (__len[0] & 1) != 0 )
  {
    v16 = v28;
    v17 = __len[1];
  }
  else
  {
    v17 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v16 = (char *)__len + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, "\" ", 2u);
  if ( (__len[0] & 1) != 0 )
  {
    operator delete(v28);
    if ( (v33 & 1) == 0 )
    {
LABEL_32:
      if ( (v35 & 1) == 0 )
        goto LABEL_33;
LABEL_37:
      operator delete(v36);
      if ( (v39[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_38;
    }
  }
  else if ( (v33 & 1) == 0 )
  {
    goto LABEL_32;
  }
  operator delete(v34);
  if ( (v35 & 1) != 0 )
    goto LABEL_37;
LABEL_33:
  if ( (v39[0] & 1) != 0 )
LABEL_38:
    operator delete(v40);
LABEL_40:
  v19 = *((_QWORD *)v14 + 2559);
  if ( v19 )
  {
    std::string::basic_string(__len, v19 + 48);
    v20 = __len[0];
    v21 = v28;
    v22 = __len[1];
    v23 = (char *)__len + 1;
  }
  else
  {
    *(_OWORD *)__len = 0;
    v28 = 0;
    LOBYTE(__len[0]) = 8;
    v23 = (char *)__len + 1;
    *(_DWORD *)((char *)__len + 1) = 1280070990;
    BYTE5(__len[0]) = 0;
    v20 = 8;
    v22 = 0;
    v21 = 0;
  }
  v24 = v20 >> 1;
  if ( (v20 & 1) != 0 )
  {
    v23 = v21;
    v24 = v22;
  }
  v25 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, v23, v24);
  std::__put_character_sequence<char,std::char_traits<char>>(v25, " ", 1u);
  if ( (__len[0] & 1) != 0 )
    operator delete(v28);
  std::ostream::operator<<(&v42, *((unsigned int *)v14 + 5116));
  v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v14 + 2568);
  std::stringbuf::str((__int64)__len, (__int64)v43);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v26,
    1u,
    (const std::string *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(v28);
  if ( (v29 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v41 = &off_28751B0;
  v47[0] = off_2875200;
  v42 = &off_28751D8;
  v43[0] = &off_28753A8;
  if ( (v44 & 1) != 0 )
    operator delete(v45[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v41, off_2875218);
  std::ios::~ios();
}


// Address: 0x264b120 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE24handle_send_http_requestERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_send_http_request(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec)
{
  int v2; // eax
  char *v3; // rax
  std::__shared_weak_count *v4; // rbx
  websocketpp::transport::read_handler handler; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v7; // [rsp+50h] [rbp-38h]
  unsigned __int64 v8; // [rsp+68h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "handle_send_http_request");
  *(__m128i *)handler.__buf_.__lx = _mm_loadu_si128((const __m128i *)ec);
  if ( !*(_DWORD *)handler.__buf_.__lx )
  {
    std::mutex::lock((std::mutex *)((char *)this + 3416));
    v2 = *((_DWORD *)this + 852);
    if ( v2 == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "handle_send_http_request invoked after connection was closed");
      std::mutex::unlock((std::mutex *)((char *)this + 3416));
      return;
    }
    if ( !v2 && *((_DWORD *)this + 853) == 3 )
    {
      *((_DWORD *)this + 853) = 4;
      std::mutex::unlock((std::mutex *)((char *)this + 3416));
      websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler.__buf_.__lx[16], this);
      *(_OWORD *)&handler.__f_ = *(_OWORD *)&handler.__buf_.__lx[16];
      *(_OWORD *)&handler.__buf_.__lx[16] = 0;
      v7 = 0;
      v3 = (char *)operator new(0x28u);
      *(_QWORD *)v3 = &off_29C40D8;
      *(_OWORD *)(v3 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_http_response;
      *(__m128i *)(v3 + 24) = _mm_load_si128((const __m128i *)&handler.__f_);
      v7 = v3;
      websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_read_at_least(
        this,
        (boost::asio::detail::transfer_at_least_t)1LL,
        (char *)this + 3496,
        0x4000u,
        (__int64)v6);
      if ( v6 == v7 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 32LL))(v7);
      }
      else if ( v7 )
      {
        (*(void (**)(void))(*(_QWORD *)v7 + 40LL))();
      }
      v4 = *(std::__shared_weak_count **)&handler.__buf_.__lx[24];
      if ( *(_QWORD *)&handler.__buf_.__lx[24] )
      {
        if ( !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[24] + 8LL),
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
          std::__shared_weak_count::__release_weak(v4);
        }
      }
      return;
    }
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    *(_DWORD *)handler.__buf_.__lx = 9;
    *(_QWORD *)&handler.__buf_.__lx[8] = &qword_2B12898;
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
  }
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  if ( *(__int64 **)&handler.__buf_.__lx[8] == &qword_2B128A8
    && *(_DWORD *)handler.__buf_.__lx == 7
    && *((_DWORD *)this + 852) == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "got (expected) eof/state error from closed con");
  }
  else
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
      this,
      0x10u,
      "handle_send_http_request",
      (const std::error_code *)&handler);
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, (const std::error_code *)&handler);
  }
}


// Address: 0x264b4a0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE25handle_read_http_responseERKNSt3__110error_codeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_http_response(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const std::error_code *ec,
        size_t bytes_transferred)
{
  int v5; // eax
  size_t v6; // r12
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v7; // rbx
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  const char *v10; // rdx
  const std::error_code *p_handler; // rbx
  const __m128i *v12; // rax
  __int64 v13; // rbx
  volatile signed __int64 *v14; // rbx
  __int64 v15; // rdx
  char *v16; // rax
  __int64 v17; // rdi
  volatile signed __int64 *v18; // rax
  std::__shared_weak_count *v19; // rbx
  _QWORD *exception; // rax
  websocketpp::transport::read_handler handler; // [rsp+0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-C8h]
  std::error_code v23; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int8 v24; // [rsp+58h] [rbp-A0h] BYREF
  char v25; // [rsp+59h] [rbp-9Fh] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-98h]
  void *v27; // [rsp+68h] [rbp-90h]
  __int64 v28; // [rsp+70h] [rbp-88h] BYREF
  std::__shared_weak_count *v29; // [rsp+78h] [rbp-80h]
  __m128i v30; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v31[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE *v32; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v33; // [rsp+C0h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
    0x400u,
    "handle_read_http_response");
  v23 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( v23.__val_ )
  {
LABEL_9:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v23.__cat_ == &qword_2B128A8 && v23.__val_ == 7 && *((_DWORD *)this + 852) == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
        0x400u,
        "got (expected) eof/state error from closed con");
      return;
    }
    v10 = "handle_read_http_response";
    p_handler = &v23;
    goto LABEL_15;
  }
  std::mutex::lock((std::mutex *)((char *)this + 3416));
  v5 = *((_DWORD *)this + 852);
  if ( v5 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2568),
      0x400u,
      "handle_read_http_response invoked after connection was closed");
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    return;
  }
  if ( v5 || *((_DWORD *)this + 853) != 4 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v23.__val_ = 9;
    v23.__cat_ = (const std::error_category *)&qword_2B12898;
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    goto LABEL_9;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 3416));
  v6 = websocketpp::http::parser::response::consume(
         (websocketpp::connection<websocketpp::config::asio_tls_client> *)((char *)this + 20312),
         (const char *)this + 3496,
         bytes_transferred);
  v7 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2568);
  ptr = 0;
  LOBYTE(handler.__f_) = 28;
  strcpy((char *)&handler.__f_ + 1, "Raw response: ");
  websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)&v24, (unsigned __int8 *)this + 20312);
  if ( (v24 & 1) != 0 )
  {
    v8 = (char *)v27;
    v9 = v26;
  }
  else
  {
    v9 = (unsigned __int64)v24 >> 1;
    v8 = &v25;
  }
  v12 = (const __m128i *)std::string::append(&handler.__f_, v8, v9);
  *(_QWORD *)&handler.__buf_.__lx[16] = v12[1].m128i_i64[0];
  *(__m128i *)handler.__buf_.__lx = _mm_loadu_si128(v12);
  *v12 = 0;
  v12[1].m128i_i64[0] = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v7,
    0x400u,
    (const std::string *)&handler);
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
  {
    operator delete(*(void **)&handler.__buf_.__lx[16]);
    if ( (v24 & 1) == 0 )
    {
LABEL_21:
      if ( ((__int64)handler.__f_ & 1) == 0 )
        goto LABEL_23;
      goto LABEL_22;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v27);
  if ( ((__int64)handler.__f_ & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  if ( (*((_DWORD *)this + 5117) | 1) == 3 )
  {
    v13 = *((_QWORD *)this + 2494);
    if ( v13 )
    {
      boost::system::system_category();
      if ( *(_BYTE *)(v13 + 16) )
      {
        boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
          *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v13 + 104LL),
          (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v13 + 40LL),
          (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v13 + 24),
          0xFFFFFFFFFFFFFFFFLL);
        *(_BYTE *)(v13 + 16) = 0;
      }
      boost::system::system_category();
      v14 = (volatile signed __int64 *)*((_QWORD *)this + 2495);
      *((_OWORD *)this + 1247) = 0;
      if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v14 + 16))(v14);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
      }
    }
    *(_DWORD *)handler.__buf_.__lx = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2501)
                                                                                       + 64LL))(
                                       *((_QWORD *)this + 2501),
                                       (char *)this + 20136,
                                       (char *)this + 20312);
    *(_QWORD *)&handler.__buf_.__lx[8] = v15;
    if ( *(_DWORD *)handler.__buf_.__lx )
    {
      v10 = "Server handshake response";
      p_handler = (const std::error_code *)&handler;
LABEL_15:
      websocketpp::connection<websocketpp::config::asio_tls_client>::log_err<std::error_code>(
        this,
        0x10u,
        v10,
        p_handler);
      websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(this, p_handler);
      return;
    }
    *((_QWORD *)this + 426) = 0x700000001LL;
    websocketpp::connection<websocketpp::config::asio_tls_client>::log_open_result(this);
    v17 = *((_QWORD *)this + 366);
    if ( v17 )
    {
      v28 = *((_QWORD *)this + 359);
      v18 = (volatile signed __int64 *)*((_QWORD *)this + 360);
      v29 = (std::__shared_weak_count *)v18;
      if ( v18 )
      {
        _InterlockedAdd64(v18 + 2, 1u);
        v17 = *((_QWORD *)this + 366);
        if ( !v17 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &v28);
      if ( v29 )
        std::__shared_weak_count::__release_weak(v29);
    }
    if ( bytes_transferred != v6 )
      memmove((char *)this + 3496, (char *)this + v6 + 3496, bytes_transferred - v6);
    *((_QWORD *)this + 2485) = bytes_transferred - v6;
    LODWORD(handler.__f_) = 0;
    (&handler.__f_)[1] = (std::function<void (const std::error_code &,unsigned long)>::__base *)std::system_category();
    websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_frame(
      this,
      (const std::error_code *)&handler.__f_,
      *((_QWORD *)this + 2485));
  }
  else
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler, this);
    v30 = *(__m128i *)handler.__buf_.__lx;
    *(_OWORD *)handler.__buf_.__lx = 0;
    v32 = 0;
    v16 = (char *)operator new(0x28u);
    *(_QWORD *)v16 = &off_29C40D8;
    *(_OWORD *)(v16 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::handle_read_http_response;
    *(__m128i *)(v16 + 24) = _mm_load_si128(&v30);
    v32 = v16;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_read_at_least(
      this,
      (boost::asio::detail::transfer_at_least_t)1LL,
      (char *)this + 3496,
      0x4000u,
      (__int64)v31);
    if ( v31 == v32 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v32 + 32LL))(v32);
    }
    else if ( v32 )
    {
      (*(void (**)(void))(*(_QWORD *)v32 + 40LL))();
    }
    v19 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
    if ( *(_QWORD *)&handler.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
      std::__shared_weak_count::__release_weak(v19);
    }
  }
}


// Address: 0x264cff0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE13append_headerERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::append_header(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::string *key,
        const std::string *val)
{
  int v3; // eax
  websocketpp::http::parser::parser *v4; // rdi
  _QWORD *exception; // rbx
  _OWORD *v6; // r15
  unsigned __int64 v7; // rax
  _QWORD *v8; // rbx
  _OWORD *v9; // r15
  unsigned __int64 v10; // rax
  std::error_code *v11; // rbx
  std::error_code *v12; // rbx
  __int128 v13; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v15; // [rsp+20h] [rbp-28h]

  v3 = *((_DWORD *)this + 829);
  if ( *((_BYTE *)this + 20440) )
  {
    if ( v3 != 6 )
    {
      exception = __cxa_allocate_exception(0x30u);
      v6 = exception;
      ptr = operator new(0x30u);
      v13 = *(_OWORD *)&xmmword_3E5060;
      strcpy((char *)ptr, "Call to append_header from invalid state");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      LODWORD(v15) = 9;
      *((_QWORD *)&v15 + 1) = &qword_2B12898;
      *exception = off_29C2B38;
      if ( (v13 & 1) != 0 )
        v7 = *((_QWORD *)&v13 + 1);
      else
        v7 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v11 = (std::error_code *)(exception + 1);
      if ( v7 )
        std::string::basic_string(v11, &v13);
      else
        std::error_code::message(v11);
      v6[2] = v15;
      __cxa_throw(
        v6,
        (struct type_info *)&`typeinfo for'websocketpp::exception,
        (void (*)(void *))websocketpp::exception::~exception);
    }
    v4 = (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20216);
  }
  else
  {
    if ( v3 )
    {
      v8 = __cxa_allocate_exception(0x30u);
      v9 = v8;
      ptr = operator new(0x30u);
      v13 = *(_OWORD *)&xmmword_3E5060;
      strcpy((char *)ptr, "Call to append_header from invalid state");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      LODWORD(v15) = 9;
      *((_QWORD *)&v15 + 1) = &qword_2B12898;
      *v8 = off_29C2B38;
      if ( (v13 & 1) != 0 )
        v10 = *((_QWORD *)&v13 + 1);
      else
        v10 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v12 = (std::error_code *)(v8 + 1);
      if ( v10 )
        std::string::basic_string(v12, &v13);
      else
        std::error_code::message(v12);
      v9[2] = v15;
      __cxa_throw(
        v9,
        (struct type_info *)&`typeinfo for'websocketpp::exception,
        (void (*)(void *))websocketpp::exception::~exception);
    }
    v4 = (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040);
  }
  websocketpp::http::parser::parser::append_header(v4, key, val);
}


// Address: 0x264d2d0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE15add_subprotocolERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::add_subprotocol(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::string *value,
        std::error_code *ec)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi

  if ( *((_BYTE *)this + 20440) )
  {
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    ec->__val_ = 19;
LABEL_18:
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
    return;
  }
  v5 = *(unsigned __int8 *)value;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)value + 1);
    if ( v6 )
      goto LABEL_6;
LABEL_16:
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 14;
    goto LABEL_18;
  }
  v6 = v5 >> 1;
  if ( !(v5 >> 1) )
    goto LABEL_16;
LABEL_6:
  if ( (v5 & 1) != 0 )
    v7 = (char *)*((_QWORD *)value + 2);
  else
    v7 = (char *)value + 1;
  v8 = 0;
  while ( byte_5D8040[(unsigned __int8)v7[v8]] )
  {
    if ( v6 == ++v8 )
      goto LABEL_19;
  }
  if ( v6 != v8 )
    goto LABEL_16;
LABEL_19:
  v9 = *((_QWORD *)this + 2553);
  if ( v9 == *((_QWORD *)this + 2554) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>(
      (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20416),
      value);
  }
  else
  {
    std::string::basic_string(v9, value);
    *((_QWORD *)this + 2553) += 24LL;
  }
}


// Address: 0x2651b20 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE17handle_read_frameERKNSt3__110error_codeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_read_frame(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec,
        size_t bytes_transferred)
{
  websocketpp::connection<websocketpp::config::asio_client> *v3; // r13
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v8; // rbp
  size_t v9; // r15
  size_t v10; // rbp
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v13; // r13
  std::ostream *v14; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rbp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v16; // rbp
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  std::__shared_weak_count *cntrl; // rbp
  volatile signed __int64 *v20; // rcx
  __int64 v21; // rdi
  std::__shared_weak_count *v22; // rbp
  std::__shared_weak_count *v23; // rbp
  int v24; // eax
  websocketpp::log::level v25; // esi
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rdi
  const char *v27; // rdx
  std::error_code *v28; // rsi
  int val; // r14d
  __int64 *v30; // rbp
  websocketpp::close::status::value v31; // bp
  unsigned int v32; // r14d
  const char *v33; // rdx
  std::error_code *v34; // rbp
  _QWORD *exception; // rax
  websocketpp::connection<websocketpp::config::asio_client> *v36; // [rsp+0h] [rbp-1D8h]
  std::error_code v37; // [rsp+8h] [rbp-1D0h] BYREF
  void *ptr; // [rsp+18h] [rbp-1C0h]
  __m128i v39; // [rsp+20h] [rbp-1B8h] BYREF
  std::error_code si128; // [rsp+30h] [rbp-1A8h] BYREF
  void *v41; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v42[8]; // [rsp+48h] [rbp-190h] BYREF
  __int128 v43; // [rsp+88h] [rbp-150h]
  void *v44[2]; // [rsp+98h] [rbp-140h]
  int v45; // [rsp+A8h] [rbp-130h]
  _QWORD v46[17]; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v47; // [rsp+138h] [rbp-A0h]
  int v48; // [rsp+140h] [rbp-98h]
  std::error_code v49; // [rsp+150h] [rbp-88h] BYREF
  websocketpp::connection<websocketpp::config::asio_client>::message_ptr msg; // [rsp+160h] [rbp-78h] BYREF
  __int64 v51; // [rsp+170h] [rbp-68h] BYREF
  std::__shared_weak_count *cat; // [rsp+178h] [rbp-60h]
  __int64 v53; // [rsp+180h] [rbp-58h] BYREF
  std::__shared_weak_count *v54; // [rsp+188h] [rbp-50h]
  __m128i v55[4]; // [rsp+190h] [rbp-48h] BYREF

  v3 = this;
  v39 = _mm_loadu_si128((const __m128i *)ec);
  if ( v39.m128i_i32[0] )
    goto LABEL_60;
  if ( *((_DWORD *)this + 829) != 7 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v39.m128i_i32[0] = 9;
    v39.m128i_i64[1] = (__int64)&qword_2B12898;
LABEL_60:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v39.m128i_i64[1] == &qword_2B128A8 && v39.m128i_i32[0] == 7 )
    {
      v24 = *((_DWORD *)this + 828);
      v25 = 16;
      if ( v24 != 2 )
      {
        if ( v24 == 3 )
        {
          v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
          v27 = "got eof from closed con";
LABEL_71:
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(v26, 0x400u, v27);
          return;
        }
        goto LABEL_99;
      }
      if ( *((_BYTE *)this + 20440) )
        goto LABEL_99;
LABEL_78:
      si128.__val_ = 0;
      si128.__cat_ = (const std::error_category *)std::system_category();
      v28 = &si128;
LABEL_101:
      websocketpp::connection<websocketpp::config::asio_client>::terminate(this, v28);
      return;
    }
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    if ( (__int64 *)v39.m128i_i64[1] == &qword_2B12898 && v39.m128i_i32[0] == 9 )
    {
      v25 = 16;
      if ( *((_DWORD *)this + 828) == 3 )
      {
        v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
        v27 = "handle_read_frame: got invalid istate in closed state";
        goto LABEL_71;
      }
LABEL_99:
      v33 = "handle_read_frame";
      v34 = (std::error_code *)&v39;
      goto LABEL_100;
    }
    if ( (_BYTE)byte_2B128B0 || !__cxa_guard_acquire(&byte_2B128B0) )
    {
      if ( (__int64 *)v39.m128i_i64[1] != &qword_2B128A8 )
        goto LABEL_94;
    }
    else
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
      if ( (__int64 *)v39.m128i_i64[1] != &qword_2B128A8 )
        goto LABEL_94;
    }
    if ( v39.m128i_i32[0] == 8 )
    {
      v25 = 16;
      if ( *((_DWORD *)this + 828) != 3 )
        goto LABEL_99;
      goto LABEL_78;
    }
LABEL_94:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v25 = 4;
    if ( v39.m128i_i32[0] != 10 )
      v25 = 16;
    if ( (__int64 *)v39.m128i_i64[1] != &qword_2B128A8 )
      v25 = 16;
    goto LABEL_99;
  }
  v36 = this;
  if ( (*(_BYTE *)(*((_QWORD *)this + 2556) + 41LL) & 4) != 0 )
  {
    v46[0] = &off_2875320;
    si128 = (std::error_code)(unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v46, v42);
    v47 = 0;
    v48 = -1;
    *(_QWORD *)&si128.__val_ = &off_28751B0;
    v46[0] = off_2875200;
    v41 = &off_28751D8;
    std::streambuf::basic_streambuf(v42);
    v42[0] = &off_28753A8;
    *(_OWORD *)v44 = 0;
    v43 = 0;
    v45 = 24;
    v5 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v41, "p = ", 4u);
    v6 = (std::ostream *)std::ostream::operator<<(v5, 0);
    v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " bytes transferred = ", 0x15u);
    std::ostream::operator<<(v7, bytes_transferred);
    v8 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
    std::stringbuf::str((__int64)&v37, (__int64)v42);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v8,
      0x400u,
      (const std::string *)&v37);
    if ( (v37.__val_ & 1) != 0 )
      operator delete(ptr);
    *(_QWORD *)&si128.__val_ = &off_28751B0;
    v46[0] = off_2875200;
    v41 = &off_28751D8;
    v42[0] = &off_28753A8;
    if ( (v43 & 1) != 0 )
      operator delete(v44[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&si128, off_2875218);
    std::ios::~ios();
    v3 = this;
  }
  if ( !bytes_transferred )
  {
LABEL_57:
    websocketpp::connection<websocketpp::config::asio_client>::read_frame(v3);
    return;
  }
  v9 = 0;
  v55[0] = (__m128i)(unsigned __int64)&off_28752F8;
  while ( 1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 2556) + 41LL) & 4) != 0 )
    {
      v41 = &off_28751D8;
      v46[0] = &off_2875320;
      si128 = (std::error_code)_mm_load_si128(v55);
      std::ios_base::init((std::ios_base *)v46, v42);
      v47 = 0;
      v48 = -1;
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      std::streambuf::basic_streambuf(v42);
      v42[0] = &off_28753A8;
      *(_OWORD *)v44 = 0;
      v43 = 0;
      v45 = 24;
      v11 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v41,
              "calling consume with ",
              0x15u);
      v10 = bytes_transferred - v9;
      v12 = (std::ostream *)std::ostream::operator<<(v11, bytes_transferred - v9);
      std::__put_character_sequence<char,std::char_traits<char>>(v12, " bytes", 6u);
      v13 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v36 + 2556);
      std::stringbuf::str((__int64)&v37, (__int64)v42);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v13,
        0x400u,
        (const std::string *)&v37);
      if ( (v37.__val_ & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      v42[0] = &off_28753A8;
      v3 = v36;
      if ( (v43 & 1) != 0 )
        operator delete(v44[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&si128, off_2875218);
      std::ios::~ios();
    }
    else
    {
      v10 = bytes_transferred - v9;
    }
    v49.__val_ = 0;
    v49.__cat_ = (const std::error_category *)std::system_category();
    v9 += (*(__int64 (__fastcall **)(_QWORD, size_t, size_t, std::error_code *))(**((_QWORD **)v3 + 2489) + 104LL))(
            *((_QWORD *)v3 + 2489),
            (size_t)v3 + v9 + 3400,
            v10,
            &v49);
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 2556) + 41LL) & 4) != 0 )
    {
      v41 = &off_28751D8;
      v46[0] = &off_2875320;
      si128 = (std::error_code)_mm_load_si128(v55);
      std::ios_base::init((std::ios_base *)v46, v42);
      v47 = 0;
      v48 = -1;
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      std::streambuf::basic_streambuf(v42);
      v42[0] = &off_28753A8;
      *(_OWORD *)v44 = 0;
      v43 = 0;
      v45 = 24;
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v41,
              "bytes left after consume: ",
              0x1Au);
      std::ostream::operator<<(v14, bytes_transferred - v9);
      v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v36 + 2556);
      std::stringbuf::str((__int64)&v37, (__int64)v42);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v15,
        0x400u,
        (const std::string *)&v37);
      if ( (v37.__val_ & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&si128.__val_ = &off_28751B0;
      v46[0] = off_2875200;
      v41 = &off_28751D8;
      v42[0] = &off_28753A8;
      if ( (v43 & 1) != 0 )
        operator delete(v44[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&si128, off_2875218);
      std::ios::~ios();
      v3 = v36;
    }
    if ( v49.__val_ )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 2489) + 112LL))(*((_QWORD *)v3 + 2489)) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v3 + 2556) + 41LL) & 4) != 0 )
      {
        v41 = &off_28751D8;
        v46[0] = &off_2875320;
        si128 = (std::error_code)_mm_load_si128(v55);
        std::ios_base::init((std::ios_base *)v46, v42);
        v47 = 0;
        v48 = -1;
        *(_QWORD *)&si128.__val_ = &off_28751B0;
        v46[0] = off_2875200;
        v41 = &off_28751D8;
        std::streambuf::basic_streambuf(v42);
        v42[0] = &off_28753A8;
        *(_OWORD *)v44 = 0;
        v43 = 0;
        v45 = 24;
        std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)&v41,
          "Complete message received. Dispatching",
          0x26u);
        v16 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v36 + 2556);
        std::stringbuf::str((__int64)&v37, (__int64)v42);
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v16,
          0x400u,
          (const std::string *)&v37);
        if ( (v37.__val_ & 1) != 0 )
          operator delete(ptr);
        *(_QWORD *)&si128.__val_ = &off_28751B0;
        v46[0] = off_2875200;
        v41 = &off_28751D8;
        v42[0] = &off_28753A8;
        v3 = v36;
        if ( (v43 & 1) != 0 )
          operator delete(v44[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&si128, off_2875218);
        std::ios::~ios();
      }
      (*(void (__fastcall **)(std::error_code *))(**((_QWORD **)v3 + 2489) + 120LL))(&si128);
      v18 = *(_QWORD *)&si128.__val_;
      if ( *(_QWORD *)&si128.__val_ )
      {
        if ( *(int *)(*(_QWORD *)&si128.__val_ + 88LL) <= 7 )
        {
          if ( *((_DWORD *)v3 + 828) == 1 )
          {
            if ( *((_QWORD *)v3 + 408) )
            {
              v53 = *((_QWORD *)v3 + 347);
              v20 = (volatile signed __int64 *)*((_QWORD *)v3 + 348);
              v54 = (std::__shared_weak_count *)v20;
              if ( v20 )
                _InterlockedAdd64(v20 + 2, 1u);
              v51 = v18;
              cat = si128.__cat_;
              if ( si128.__cat_ )
                _InterlockedAdd64((volatile signed __int64 *)si128.__cat_ + 1, 1u);
              v21 = *((_QWORD *)v3 + 408);
              if ( !v21 )
              {
                exception = __cxa_allocate_exception(8u);
                *exception = off_28852C8;
                __cxa_throw(
                  exception,
                  (struct type_info *)&`typeinfo for'std::bad_function_call,
                  (void (*)(void *))&std::exception::~exception);
              }
              (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v53, &v51);
              v22 = cat;
              if ( cat && !_InterlockedExchangeAdd64((volatile signed __int64 *)cat + 1, 0xFFFFFFFFFFFFFFFFLL) )
              {
                (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
                std::__shared_weak_count::__release_weak(v22);
              }
              if ( v54 )
                std::__shared_weak_count::__release_weak(v54);
            }
          }
          else
          {
            websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
              *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)v3 + 2557),
              8u,
              "got non-close frame while closing");
          }
        }
        else
        {
          msg = (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)si128;
          if ( si128.__cat_ )
            _InterlockedAdd64((volatile signed __int64 *)si128.__cat_ + 1, 1u);
          websocketpp::connection<websocketpp::config::asio_client>::process_control_frame(
            v3,
            (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)__PAIR128__(v17, &msg));
          cntrl = msg.__cntrl_;
          if ( msg.__cntrl_
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)msg.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
            std::__shared_weak_count::__release_weak(cntrl);
          }
        }
      }
      else
      {
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)v3 + 2556),
          0x400u,
          "null message from m_processor");
      }
      v23 = si128.__cat_;
      if ( si128.__cat_ )
      {
        if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)si128.__cat_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
          std::__shared_weak_count::__release_weak(v23);
        }
      }
    }
    if ( v9 >= bytes_transferred )
      goto LABEL_57;
  }
  websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(v3, 0x10u, "consume", &v49);
  v37.__val_ = 0;
  v37.__cat_ = (const std::error_category *)std::system_category();
  val = v49.__val_;
  v30 = (__int64 *)v49.__cat_;
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  if ( v30 == &qword_2B128C0 )
  {
    v32 = val - 3;
    v31 = 1011;
    if ( v32 <= 0x16 )
      v31 = word_5D81B0[v32];
  }
  else
  {
    v31 = 0;
  }
  std::error_code::message(&si128);
  websocketpp::connection<websocketpp::config::asio_client>::close(v3, v31, (const std::string *)&si128, &v37);
  if ( (si128.__val_ & 1) != 0 )
    operator delete(v41);
  if ( v37.__val_ )
  {
    v33 = "Protocol error close frame ";
    v34 = &v37;
    v25 = 32;
LABEL_100:
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(v3, v25, v33, v34);
    this = v3;
    v28 = v34;
    goto LABEL_101;
  }
}


// Address: 0x2652b90 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE18handle_write_frameERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_write_frame(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  char v5; // r12
  __int64 v6; // r13
  volatile signed __int64 *v7; // rbx
  websocketpp::connection<websocketpp::config::asio_client> *v8; // rdi
  __int64 v9; // rbp
  char *v10; // rax
  std::error_code v11; // rax
  std::__shared_weak_count *v12; // rbx
  websocketpp::transport::dispatch_handler handler; // [rsp+0h] [rbp-88h] BYREF
  websocketpp::transport::dispatch_handler *v14; // [rsp+40h] [rbp-48h]
  unsigned __int64 v15; // [rsp+50h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "connection handle_write_frame");
  v4 = *((_QWORD *)this + 2502);
  v5 = *(_BYTE *)(*(_QWORD *)(v4 - 16) + 94LL);
  v6 = *((_QWORD *)this + 2501);
  *((_QWORD *)this + 2499) = *((_QWORD *)this + 2498);
  while ( v6 != v4 )
  {
    while ( 1 )
    {
      v7 = *(volatile signed __int64 **)(v4 - 8);
      v4 -= 16;
      if ( v7 )
      {
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          break;
      }
      if ( v6 == v4 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
LABEL_9:
  *((_QWORD *)this + 2502) = v6;
  if ( ec->__val_ )
  {
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
      this,
      0x20u,
      "handle_write_frame",
      ec);
    v8 = this;
LABEL_13:
    websocketpp::connection<websocketpp::config::asio_client>::terminate(v8, ec);
    return;
  }
  if ( v5 )
  {
    *(_DWORD *)handler.__buf_.__lx = 0;
    *(_QWORD *)&handler.__buf_.__lx[8] = std::system_category();
    ec = (const std::error_code *)&handler;
    v8 = this;
    goto LABEL_13;
  }
  std::mutex::lock((std::mutex *)this + 84);
  *((_BYTE *)this + 20032) = 0;
  v9 = *((_QWORD *)this + 2496);
  std::mutex::unlock((std::mutex *)this + 84);
  if ( v9 )
  {
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(this);
    *(_OWORD *)&handler.__buf_.__lx[16] = *(_OWORD *)handler.__buf_.__lx;
    *(_OWORD *)handler.__buf_.__lx = 0;
    v14 = 0;
    v10 = (char *)operator new(0x28u);
    *(_QWORD *)v10 = &off_29C4D28;
    *(_OWORD *)(v10 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::write_frame;
    *(__m128i *)(v10 + 24) = _mm_load_si128((const __m128i *)&handler.__buf_.__lx[16]);
    v14 = (websocketpp::transport::dispatch_handler *)v10;
    v11 = websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::dispatch(
            this,
            handler);
    if ( &handler.__f_ == (std::function<void ()>::__base **)v14 )
    {
      (*(void (__fastcall **)(websocketpp::transport::dispatch_handler *, std::function<void ()>::__base **, const std::error_category *))(*(_QWORD *)v14->__buf_.__lx + 32LL))(
        v14,
        &handler.__f_,
        v11.__cat_);
    }
    else if ( v14 )
    {
      (*(void (__fastcall **)(websocketpp::transport::dispatch_handler *, std::function<void ()>::__base **, const std::error_category *))(*(_QWORD *)v14->__buf_.__lx + 40LL))(
        v14,
        &handler.__f_,
        v11.__cat_);
    }
    v12 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
    if ( *(_QWORD *)&handler.__buf_.__lx[8] )
    {
      if ( !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, std::function<void ()>::__base **, const std::error_category *))(*(_QWORD *)v12 + 16LL))(
          v12,
          &handler.__f_,
          v11.__cat_);
        std::__shared_weak_count::__release_weak(v12);
      }
    }
  }
}


// Address: 0x2653080 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE9terminateERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::terminate(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  volatile signed __int64 *v5; // rbx
  __m128i *v6; // rbx
  int v7; // eax
  int v8; // ebx
  char *v9; // rax
  std::__shared_weak_count *v10; // rbx
  websocketpp::transport::shutdown_handler callback; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v13; // [rsp+50h] [rbp-38h]
  unsigned __int64 v14; // [rsp+68h] [rbp-20h]

  v14 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "connection terminate");
  v4 = *((_QWORD *)this + 2482);
  if ( !v4 )
    goto LABEL_8;
  boost::system::system_category();
  if ( *(_BYTE *)(v4 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v4 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v4 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v4 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v4 + 16) = 0;
  }
  boost::system::system_category();
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
  *((_OWORD *)this + 1241) = 0;
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    if ( !ec->__val_ )
      goto LABEL_13;
  }
  else
  {
LABEL_8:
    if ( !ec->__val_ )
      goto LABEL_13;
  }
  *(std::error_code *)((char *)this + 20536) = *ec;
  *((_WORD *)this + 10236) = 1006;
  std::error_code::message((std::error_code *)&callback);
  v6 = (__m128i *)((char *)this + 20480);
  if ( (*((_BYTE *)this + 20480) & 1) != 0 )
  {
    **((_BYTE **)this + 2562) = 0;
    *((_QWORD *)this + 2561) = 0;
  }
  else
  {
    v6->m128i_i16[0] = 0;
  }
  std::string::reserve((char *)this + 20480, 0);
  *((_QWORD *)this + 2562) = *(_QWORD *)&callback.__buf_.__lx[16];
  *v6 = _mm_loadu_si128((const __m128i *)&callback);
LABEL_13:
  v7 = *((_DWORD *)this + 828);
  if ( v7 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "terminate called on connection that was already terminated");
  }
  else
  {
    if ( v7 )
    {
      *((_DWORD *)this + 828) = 3;
      v8 = 2;
    }
    else
    {
      *((_DWORD *)this + 828) = 3;
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      if ( *((__int64 **)this + 2568) != &qword_2B12898 || (v8 = 1, *((_DWORD *)this + 5134) != 21) )
      {
        websocketpp::connection<websocketpp::config::asio_client>::log_fail_result(this);
        v8 = 1;
      }
    }
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(this);
    *(_OWORD *)&callback.__f_ = *(_OWORD *)callback.__buf_.__lx;
    *(_OWORD *)callback.__buf_.__lx = 0;
    v13 = 0;
    v9 = (char *)operator new(0x30u);
    *(_QWORD *)v9 = &off_29C4BC8;
    *(_OWORD *)(v9 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_terminate;
    *(__m128i *)(v9 + 24) = _mm_load_si128((const __m128i *)&callback.__f_);
    *((_DWORD *)v9 + 10) = v8;
    v13 = v9;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_shutdown(
      this,
      callback);
    if ( v12 == v13 )
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v13 + 32LL))(v13, v12);
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v13 + 40LL))(v13, v12);
    }
    v10 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
    if ( *(_QWORD *)&callback.__buf_.__lx[8] )
    {
      if ( !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *))(*(_QWORD *)v10 + 16LL))(v10, v12);
        std::__shared_weak_count::__release_weak(v10);
      }
    }
  }
}


// Address: 0x2653710 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE5closeEtRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::close(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const websocketpp::close::status::value code,
        const std::string *reason,
        std::error_code *ec)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  std::mutex *v11; // r15
  std::error_code v12; // rax
  int val; // ebp
  const std::error_category *cat; // rbx
  __int64 v15; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v7 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v7 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v7,
      0x400u,
      "connection close");
  v8 = *(unsigned __int8 *)reason;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)reason + 1);
  else
    v9 = v8 >> 1;
  v10 = 123;
  if ( v9 < 0x7B )
    v10 = v9;
  std::string::basic_string(v16, reason, 0, v10, &v15);
  v11 = (std::mutex *)((char *)this + 3320);
  std::mutex::lock((std::mutex *)this + 83);
  if ( *((_DWORD *)this + 828) == 1 )
  {
    v12 = websocketpp::connection<websocketpp::config::asio_client>::send_close_frame(
            this,
            code,
            (const std::string *)v16,
            0,
            ((unsigned __int16)(code - 1002) < 0xAu) & (unsigned __int8)((0x2E1u >> (code + 22)) & 1));
    val = v12.__val_;
    cat = v12.__cat_;
  }
  else
  {
    cat = (const std::error_category *)&qword_2B12898;
    val = 9;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      cat = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
  ec->__val_ = val;
  ec->__cat_ = cat;
  std::mutex::unlock(v11);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x2653890 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE21process_control_frameENSt3__110shared_ptrINS_14message_buffer7messageINS6_5alloc15con_msg_managerEEEEE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::process_control_frame(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::connection<websocketpp::config::asio_client>::message_ptr msg)
{
  unsigned int v3; // ebp
  std::ostream *v4; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v5; // r14
  int v6; // eax
  volatile signed __int64 *v7; // rax
  __int64 v8; // rdi
  char v9; // bp
  volatile signed __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v15; // rbp
  std::error_code v16; // rax
  __m128i *v17; // rbp
  std::error_code v18; // rax
  int v19; // eax
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  std::ostream *v22; // rax
  unsigned __int64 v23; // rdx
  const char *v24; // rbp
  size_t v25; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rbp
  std::error_code v27; // rax
  _QWORD *v28; // rax
  _QWORD *exception; // rax
  std::error_code v30[2]; // [rsp+0h] [rbp-1C8h] BYREF
  std::error_code ec; // [rsp+20h] [rbp-1A8h] BYREF
  __int64 v32; // [rsp+30h] [rbp-198h] BYREF
  std::__shared_weak_count *v33; // [rsp+38h] [rbp-190h]
  __int64 v34; // [rsp+40h] [rbp-188h] BYREF
  std::__shared_weak_count *v35; // [rsp+48h] [rbp-180h]
  _BYTE v36[16]; // [rsp+50h] [rbp-178h] BYREF
  void *v37; // [rsp+60h] [rbp-168h]
  _BYTE v38[16]; // [rsp+68h] [rbp-160h] BYREF
  void *v39; // [rsp+78h] [rbp-150h]
  __int128 v40; // [rsp+80h] [rbp-148h] BYREF
  int *v41; // [rsp+90h] [rbp-138h] BYREF
  _QWORD v42[8]; // [rsp+98h] [rbp-130h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-F0h]
  void *v44[2]; // [rsp+E8h] [rbp-E0h]
  int v45; // [rsp+F8h] [rbp-D0h]
  _QWORD v46[18]; // [rsp+100h] [rbp-C8h] BYREF
  int v47; // [rsp+190h] [rbp-38h]

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "process_control_frame");
  v3 = *(_DWORD *)(*(_QWORD *)msg.__ptr_ + 88LL);
  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  v46[0] = &off_2875320;
  v40 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v46, v42);
  v46[17] = 0;
  v47 = -1;
  *(_QWORD *)&v40 = &off_28751B0;
  v46[0] = off_2875200;
  v41 = &off_28751D8;
  std::streambuf::basic_streambuf(v42);
  v42[0] = &off_28753A8;
  *(_OWORD *)v44 = 0;
  v43 = 0;
  v45 = 24;
  v4 = std::__put_character_sequence<char,std::char_traits<char>>(
         (std::ostream *)&v41,
         "Control frame received with opcode ",
         0x23u);
  std::ostream::operator<<(v4, v3);
  v5 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  std::stringbuf::str((__int64)v30, (__int64)v42);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v5,
    4u,
    (const std::string *)v30);
  if ( (v30[0].__val_ & 1) != 0 )
    operator delete(*(void **)&v30[1].__val_);
  v6 = *((_DWORD *)this + 828);
  if ( v6 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
      8u,
      "got frame in state closed");
    goto LABEL_8;
  }
  if ( v3 != 8 && v6 != 1 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
      8u,
      "got non-close frame in state closing");
    goto LABEL_8;
  }
  if ( v3 != 8 )
  {
    if ( v3 == 10 )
    {
      if ( *((_QWORD *)this + 378) )
      {
        v32 = *((_QWORD *)this + 347);
        v10 = (volatile signed __int64 *)*((_QWORD *)this + 348);
        v33 = (std::__shared_weak_count *)v10;
        if ( v10 )
          _InterlockedAdd64(v10 + 2, 1u);
        std::string::basic_string(v36, *(_QWORD *)msg.__ptr_ + 64LL);
        v11 = *((_QWORD *)this + 378);
        if ( !v11 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
        (*(void (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 48LL))(v11, &v32, v36);
        if ( (v36[0] & 1) != 0 )
          operator delete(v37);
        if ( v33 )
          std::__shared_weak_count::__release_weak(v33);
      }
      v12 = *((_QWORD *)this + 2484);
      if ( v12 )
      {
        boost::system::system_category();
        if ( *(_BYTE *)(v12 + 16) )
        {
          boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
            *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v12 + 104LL),
            (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v12 + 40LL),
            (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v12 + 24),
            0xFFFFFFFFFFFFFFFFLL);
          *(_BYTE *)(v12 + 16) = 0;
        }
        boost::system::system_category();
      }
    }
    else if ( v3 == 9 )
    {
      if ( !*((_QWORD *)this + 372) )
        goto LABEL_23;
      v34 = *((_QWORD *)this + 347);
      v7 = (volatile signed __int64 *)*((_QWORD *)this + 348);
      v35 = (std::__shared_weak_count *)v7;
      if ( v7 )
        _InterlockedAdd64(v7 + 2, 1u);
      std::string::basic_string(v38, *(_QWORD *)msg.__ptr_ + 64LL);
      v8 = *((_QWORD *)this + 372);
      if ( !v8 )
      {
        v28 = __cxa_allocate_exception(8u);
        *v28 = off_28852C8;
        __cxa_throw(
          v28,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v8 + 48LL))(v8, &v34, v38);
      if ( (v38[0] & 1) != 0 )
        operator delete(v39);
      if ( v35 )
        std::__shared_weak_count::__release_weak(v35);
      if ( v9 )
      {
LABEL_23:
        websocketpp::connection<websocketpp::config::asio_client>::pong(
          this,
          (const std::string *)(*(_QWORD *)msg.__ptr_ + 64LL),
          &ec);
        if ( ec.__val_ )
          websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
            this,
            1u,
            "Failed to send response pong",
            &ec);
      }
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
        1u,
        "Got control frame with invalid opcode");
    }
    goto LABEL_8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "got close frame");
  *((_WORD *)this + 10252) = websocketpp::close::extract_code((const std::string *)(*(_QWORD *)msg.__ptr_ + 64LL), &ec);
  if ( ec.__val_ )
  {
    memset(v30, 0, 24);
    std::stringbuf::str((std::stringbuf *)v42, (const std::stringbuf::string_type *)v30);
    if ( (v30[0].__val_ & 1) != 0 )
      operator delete(*(void **)&v30[1].__val_);
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v41,
            "Received invalid close code ",
            0x1Cu);
    v14 = (std::ostream *)std::ostream::operator<<(v13, *((unsigned __int16 *)this + 10252));
    std::__put_character_sequence<char,std::char_traits<char>>(v14, " sending acknowledgement and closing", 0x24u);
    v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 2557);
    std::stringbuf::str((__int64)v30, (__int64)v42);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      v15,
      1u,
      (const std::string *)v30);
    if ( (v30[0].__val_ & 1) != 0 )
      operator delete(*(void **)&v30[1].__val_);
    *(_QWORD *)&v30[1].__val_ = 6644736;
    LOBYTE(v30[0].__val_) = 36;
    *(__m128i *)((char *)v30 + 1) = _mm_loadu_si128(&xmmword_3F0737);
    v16 = websocketpp::connection<websocketpp::config::asio_client>::send_close_frame(
            this,
            0x3EAu,
            (const std::string *)v30,
            1,
            *((_BYTE *)this + 20440));
    ec = v16;
    if ( (v30[0].__val_ & 1) != 0 )
    {
      operator delete(*(void **)&v30[1].__val_);
      v16.__val_ = ec.__val_;
    }
    if ( v16.__val_ )
LABEL_70:
      websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
        this,
        1u,
        "send_close_ack",
        &ec);
  }
  else
  {
    websocketpp::close::extract_reason(
      (std::string *)v30,
      (unsigned __int8 *)(*(_QWORD *)msg.__ptr_ + 64LL),
      (__int64)&ec);
    v17 = (__m128i *)((char *)this + 20512);
    if ( (*((_BYTE *)this + 20512) & 1) != 0 )
    {
      **((_BYTE **)this + 2566) = 0;
      *((_QWORD *)this + 2565) = 0;
    }
    else
    {
      v17->m128i_i16[0] = 0;
    }
    std::string::reserve((char *)this + 20512, 0);
    *((_QWORD *)this + 2566) = *(_QWORD *)&v30[1].__val_;
    *v17 = _mm_loadu_si128((const __m128i *)v30);
    if ( !ec.__val_ )
    {
      v19 = *((_DWORD *)this + 828);
      if ( v19 == 2 )
      {
        if ( !*((_BYTE *)this + 20553) )
        {
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
            *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
            0x400u,
            "Got acknowledgement of close");
          *((_BYTE *)this + 20553) = 1;
          if ( *((_BYTE *)this + 20440) )
          {
            v30[0].__val_ = 0;
            v30[0].__cat_ = (const std::error_category *)std::system_category();
            websocketpp::connection<websocketpp::config::asio_client>::terminate(this, v30);
          }
          goto LABEL_8;
        }
      }
      else if ( v19 == 1 )
      {
        memset(v30, 0, 24);
        std::stringbuf::str((std::stringbuf *)v42, (const std::stringbuf::string_type *)v30);
        if ( (v30[0].__val_ & 1) != 0 )
          operator delete(*(void **)&v30[1].__val_);
        v20 = std::__put_character_sequence<char,std::char_traits<char>>(
                (std::ostream *)&v41,
                "Received close frame with code ",
                0x1Fu);
        v21 = (std::ostream *)std::ostream::operator<<(v20, *((unsigned __int16 *)this + 10252));
        v22 = std::__put_character_sequence<char,std::char_traits<char>>(v21, " and reason ", 0xCu);
        v23 = *((unsigned __int8 *)this + 20512);
        if ( (v23 & 1) != 0 )
        {
          v24 = (const char *)*((_QWORD *)this + 2566);
          v25 = *((_QWORD *)this + 2565);
        }
        else
        {
          v24 = (char *)this + 20513;
          v25 = v23 >> 1;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(v22, v24, v25);
        v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
        std::stringbuf::str((__int64)v30, (__int64)v42);
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v26,
          0x400u,
          (const std::string *)v30);
        if ( (v30[0].__val_ & 1) != 0 )
          operator delete(*(void **)&v30[1].__val_);
        memset(v30, 0, 24);
        v27 = websocketpp::connection<websocketpp::config::asio_client>::send_close_frame(
                this,
                0,
                (const std::string *)v30,
                1,
                *((_BYTE *)this + 20440));
        ec = v27;
        if ( (v30[0].__val_ & 1) != 0 )
        {
          operator delete(*(void **)&v30[1].__val_);
          v27.__val_ = ec.__val_;
        }
        if ( v27.__val_ )
          goto LABEL_70;
        goto LABEL_8;
      }
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
        1u,
        "Got close frame in wrong state");
      goto LABEL_8;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
      1u,
      "Received invalid close reason. Sending acknowledgement and closing");
    *(_QWORD *)&v30[1].__val_ = 0x6E6F736100LL;
    LOBYTE(v30[0].__val_) = 40;
    *(__m128i *)((char *)v30 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_3F6272);
    v18 = websocketpp::connection<websocketpp::config::asio_client>::send_close_frame(
            this,
            0x3EAu,
            (const std::string *)v30,
            1,
            *((_BYTE *)this + 20440));
    ec = v18;
    if ( (v30[0].__val_ & 1) != 0 )
    {
      operator delete(*(void **)&v30[1].__val_);
      v18.__val_ = ec.__val_;
    }
    if ( v18.__val_ )
      goto LABEL_70;
  }
LABEL_8:
  *(_QWORD *)&v40 = &off_28751B0;
  v46[0] = off_2875200;
  v41 = &off_28751D8;
  v42[0] = &off_28753A8;
  if ( (v43 & 1) != 0 )
    operator delete(v44[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v40, off_2875218);
  std::ios::~ios();
}


// Address: 0x2654290 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE10read_frameEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::read_frame(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  char *v2; // r14
  websocketpp::connection<websocketpp::config::asio_client> *v3; // rdi
  websocketpp::transport::read_handler v4; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  if ( *((_BYTE *)this + 20033) )
  {
    v2 = (char *)this + 3400;
    v3 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 336);
    if ( v3 )
    {
      if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2656) == v3 )
      {
        v4.__f_ = (std::function<void (const std::error_code &,unsigned long)>::__base *)&v4;
        (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      else
      {
        v4.__f_ = (std::function<void (const std::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    else
    {
      v4.__f_ = 0;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_read_at_least(
      this,
      1u,
      v2,
      0x4000u,
      v4);
    if ( &v4 == (websocketpp::transport::read_handler *)v4.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &,unsigned long)>::__base *))v4.__f_->_vptr$__base
       + 4))(v4.__f_);
    }
    else if ( v4.__f_ )
    {
      (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
    }
  }
}


// Address: 0x2654390 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE15log_fail_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::log_fail_result(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  int v1; // ebx
  const char *p_str; // rsi
  size_t v3; // rdx
  std::ostream *v4; // rax
  char *v5; // r12
  __int128 *v6; // rsi
  char *v7; // r15
  bool v8; // al
  websocketpp::connection<websocketpp::config::asio_client> *v9; // r15
  std::ostream *v10; // rbp
  char *v11; // rsi
  size_t v12; // rdx
  std::ostream *v13; // rax
  __int64 v14; // rsi
  unsigned __int8 v15; // cl
  char *v16; // rdi
  size_t v17; // rax
  const char *v18; // rsi
  size_t v19; // rdx
  std::ostream *v20; // rax
  std::ostream *v21; // rbx
  const char *v22; // rbp
  size_t v23; // rax
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rax
  std::ostream *v27; // rbx
  char *v28; // rsi
  size_t v29; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v30; // rbx
  size_t __len[2]; // [rsp+0h] [rbp-1D8h] BYREF
  char *v32; // [rsp+10h] [rbp-1C8h]
  unsigned __int8 v33; // [rsp+18h] [rbp-1C0h] BYREF
  char __str; // [rsp+19h] [rbp-1BFh] BYREF
  size_t v35; // [rsp+20h] [rbp-1B8h]
  void *ptr; // [rsp+28h] [rbp-1B0h]
  __int128 v37; // [rsp+30h] [rbp-1A8h] BYREF
  void *v38; // [rsp+40h] [rbp-198h]
  __int128 v39; // [rsp+50h] [rbp-188h] BYREF
  void *v40; // [rsp+60h] [rbp-178h]
  int **v41; // [rsp+68h] [rbp-170h]
  websocketpp::connection<websocketpp::config::asio_client> *v42; // [rsp+70h] [rbp-168h]
  unsigned __int8 v43[16]; // [rsp+78h] [rbp-160h] BYREF
  void *v44; // [rsp+88h] [rbp-150h]
  __int128 v45; // [rsp+90h] [rbp-148h] BYREF
  int *v46; // [rsp+A0h] [rbp-138h] BYREF
  _QWORD v47[8]; // [rsp+A8h] [rbp-130h] BYREF
  __int128 v48; // [rsp+E8h] [rbp-F0h]
  void *v49[2]; // [rsp+F8h] [rbp-E0h]
  int v50; // [rsp+108h] [rbp-D0h]
  _QWORD v51[18]; // [rsp+110h] [rbp-C8h] BYREF
  int v52; // [rsp+1A0h] [rbp-38h]

  v51[0] = &off_2875320;
  v45 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v51, v47);
  v51[17] = 0;
  v52 = -1;
  *(_QWORD *)&v45 = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  std::streambuf::basic_streambuf(v47);
  v47[0] = &off_28753A8;
  *(_OWORD *)v49 = 0;
  v48 = 0;
  v50 = 24;
  v1 = websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040));
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, "WebSocket Connection ", 0x15u);
  v41 = &v46;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::get_remote_endpoint(
    &v33,
    this);
  if ( (v33 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v3 = v35;
  }
  else
  {
    v3 = (unsigned __int64)v33 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, p_str, v3);
  if ( (v33 & 1) != 0 )
    operator delete(ptr);
  if ( v1 < 0 )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " -", 2u);
  }
  else
  {
    v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " v", 2u);
    std::ostream::operator<<(v4, (unsigned int)v1);
  }
  HIDWORD(__len[1]) = 0;
  v32 = 0;
  LOBYTE(__len[0]) = 20;
  strcpy((char *)__len + 1, "User-Agent");
  v5 = (char *)*((_QWORD *)this + 2509);
  v6 = &_s;
  v42 = this;
  if ( v5 )
  {
    v7 = (char *)this + 20072;
    do
    {
      v8 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)this + 20080,
             (const std::string *)(v5 + 32),
             (const std::string *)__len);
      if ( !v8 )
        v7 = v5;
      v5 = *(char **)&v5[8 * v8];
    }
    while ( v5 );
    if ( v7 == (char *)this + 20072 )
    {
      v6 = &_s;
    }
    else
    {
      v6 = &_s;
      if ( !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20080,
              (const std::string *)__len,
              (const std::string *)(v7 + 32)) )
        v6 = (__int128 *)(v7 + 56);
    }
  }
  std::string::basic_string(&v33, v6);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  v9 = v42;
  if ( (v33 & 1) != 0 )
  {
    if ( v35 )
      goto LABEL_25;
  }
  else if ( (unsigned __int64)v33 >> 1 )
  {
    goto LABEL_25;
  }
  if ( !(unsigned int)std::string::compare(&v33, 0, -1, &uri_string, 0) )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " \"\" ", 4u);
    goto LABEL_38;
  }
LABEL_25:
  v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " \"", 2u);
  std::string::basic_string(v43, &v33);
  v39 = 0;
  v40 = 0;
  LOWORD(v39) = 8706;
  BYTE2(v39) = 0;
  v37 = 0;
  v38 = 0;
  LOBYTE(v37) = 4;
  *(_WORD *)((char *)&v37 + 1) = 8796;
  BYTE3(v37) = 0;
  websocketpp::utility::string_replace_all((__int64)__len, v43, (unsigned __int8 *)&v39, (unsigned __int8 *)&v37);
  if ( (__len[0] & 1) != 0 )
  {
    v11 = v32;
    v12 = __len[1];
  }
  else
  {
    v12 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v11 = (char *)__len + 1;
  }
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v10, v11, v12);
  std::__put_character_sequence<char,std::char_traits<char>>(v13, "\" ", 2u);
  if ( (__len[0] & 1) != 0 )
  {
    operator delete(v32);
    if ( (v37 & 1) == 0 )
    {
LABEL_30:
      if ( (v39 & 1) == 0 )
        goto LABEL_31;
LABEL_35:
      operator delete(v40);
      if ( (v43[0] & 1) == 0 )
        goto LABEL_38;
      goto LABEL_36;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v38);
  if ( (v39 & 1) != 0 )
    goto LABEL_35;
LABEL_31:
  if ( (v43[0] & 1) != 0 )
LABEL_36:
    operator delete(v44);
LABEL_38:
  v14 = *((_QWORD *)v9 + 2547);
  if ( v14 )
  {
    std::string::basic_string(__len, v14 + 48);
    v15 = __len[0];
    v16 = v32;
    v17 = __len[1];
    v18 = (char *)__len + 1;
  }
  else
  {
    *(_OWORD *)__len = 0;
    v32 = 0;
    LOWORD(__len[0]) = 11522;
    v18 = (char *)__len + 1;
    BYTE2(__len[0]) = 0;
    v15 = 2;
    v17 = 0;
    v16 = 0;
  }
  v19 = v15 >> 1;
  if ( (v15 & 1) != 0 )
  {
    v18 = v16;
    v19 = v17;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, v18, v19);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " ", 1u);
  std::ostream::operator<<(v20, *((unsigned int *)v9 + 5092));
  v21 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, " ", 1u);
  v22 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 2568) + 16LL))(*((_QWORD *)v9 + 2568));
  v23 = strlen(v22);
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v21, v22, v23);
  LOBYTE(__len[0]) = 58;
  v25 = std::__put_character_sequence<char,std::char_traits<char>>(v24, (const char *)__len, 1u);
  v26 = (std::ostream *)std::ostream::operator<<(v25, *((unsigned int *)v9 + 5134));
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v26, " ", 1u);
  std::error_code::message((std::error_code *)__len);
  if ( (__len[0] & 1) != 0 )
  {
    v28 = v32;
    v29 = __len[1];
  }
  else
  {
    v29 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v28 = (char *)__len + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v27, v28, v29);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  v30 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v9 + 2556);
  std::stringbuf::str((__int64)__len, (__int64)v47);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v30,
    0x2000u,
    (const std::string *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(v32);
  if ( (v33 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v45 = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  v47[0] = &off_28753A8;
  if ( (v48 & 1) != 0 )
    operator delete(v49[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v45, off_2875218);
  std::ios::~ios();
}


// Address: 0x2655360 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE16handle_terminateENS3_16terminate_statusERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_terminate(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::connection<websocketpp::config::asio_client>::terminate_status tstat,
        const std::error_code *ec)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  volatile signed __int64 *v7; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // rax
  websocketpp::connection<websocketpp::config::asio_client>::ptr shared; // rax
  __int64 v11; // rdi
  std::__shared_weak_count *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *exception; // rax
  __int64 v16; // [rsp+20h] [rbp-78h] BYREF
  std::__shared_weak_count *v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  std::__shared_weak_count *v19; // [rsp+38h] [rbp-60h]
  _BYTE v20[8]; // [rsp+60h] [rbp-38h] BYREF
  std::__shared_weak_count *v21; // [rsp+68h] [rbp-30h]

  v5 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v5 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v5,
      0x400u,
      "connection handle_terminate");
  if ( ec->__val_ )
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
      this,
      1u,
      "handle_terminate",
      ec);
  if ( tstat != websocketpp::connection<websocketpp::config::asio_client>::terminate_status::closed )
  {
    if ( tstat == websocketpp::connection<websocketpp::config::asio_client>::terminate_status::failed )
    {
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      if ( *((__int64 **)this + 2568) != &qword_2B12898 || *((_DWORD *)this + 5134) != 21 )
      {
        v6 = *((_QWORD *)this + 366);
        if ( v6 )
        {
          v18 = *((_QWORD *)this + 347);
          v7 = (volatile signed __int64 *)*((_QWORD *)this + 348);
          v19 = (std::__shared_weak_count *)v7;
          if ( v7 )
          {
            _InterlockedAdd64(v7 + 2, 1u);
            v6 = *((_QWORD *)this + 366);
            if ( !v6 )
            {
              exception = __cxa_allocate_exception(8u);
              *exception = off_28852C8;
              __cxa_throw(
                exception,
                (struct type_info *)&`typeinfo for'std::bad_function_call,
                (void (*)(void *))&std::exception::~exception);
            }
          }
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v18);
          if ( v19 )
            std::__shared_weak_count::__release_weak(v19);
        }
      }
      if ( !*((_QWORD *)this + 2478) )
        return;
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
        0x10u,
        "Unknown terminate_status");
      if ( !*((_QWORD *)this + 2478) )
        return;
    }
LABEL_25:
    shared = websocketpp::connection<websocketpp::config::asio_client>::get_shared(this);
    v11 = *((_QWORD *)this + 2478);
    if ( !v11 )
    {
      v13 = __cxa_allocate_exception(8u);
      *v13 = off_28852C8;
      __cxa_throw(
        v13,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, _BYTE *, std::__shared_weak_count *))(*(_QWORD *)v11 + 48LL))(
      v11,
      v20,
      shared.__cntrl_);
    v12 = v21;
    if ( v21 )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
        std::__shared_weak_count::__release_weak(v12);
      }
    }
    return;
  }
  v8 = *((_QWORD *)this + 360);
  if ( v8 )
  {
    v16 = *((_QWORD *)this + 347);
    v9 = (volatile signed __int64 *)*((_QWORD *)this + 348);
    v17 = (std::__shared_weak_count *)v9;
    if ( v9 )
    {
      _InterlockedAdd64(v9 + 2, 1u);
      v8 = *((_QWORD *)this + 360);
      if ( !v8 )
      {
        v14 = __cxa_allocate_exception(8u);
        *v14 = off_28852C8;
        __cxa_throw(
          v14,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v16);
    if ( v17 )
      std::__shared_weak_count::__release_weak(v17);
  }
  websocketpp::connection<websocketpp::config::asio_client>::log_close_result(this);
  if ( *((_QWORD *)this + 2478) )
    goto LABEL_25;
}


// Address: 0x26592d0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE16log_close_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::log_close_result(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  std::ostream *v1; // rax
  std::ostream *v2; // rax
  std::ostream *v3; // r12
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int8 v6; // dl
  char *v7; // rcx
  size_t v8; // rax
  const char *v9; // rsi
  bool v10; // zf
  size_t v11; // rdx
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  std::ostream *v17; // r12
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int8 v20; // dl
  char *v21; // rcx
  size_t v22; // rax
  const char *v23; // rsi
  size_t v24; // rdx
  std::ostream *v25; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rbx
  size_t __len[2]; // [rsp+0h] [rbp-188h] BYREF
  char *__str; // [rsp+10h] [rbp-178h]
  size_t v29[2]; // [rsp+20h] [rbp-168h] BYREF
  char *v30; // [rsp+30h] [rbp-158h]
  __int128 v31; // [rsp+40h] [rbp-148h] BYREF
  int *v32; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v33[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v34; // [rsp+98h] [rbp-F0h]
  void *ptr[2]; // [rsp+A8h] [rbp-E0h]
  int v36; // [rsp+B8h] [rbp-D0h]
  _QWORD v37[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v38; // [rsp+150h] [rbp-38h]

  v37[0] = &off_2875320;
  v31 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v37, v33);
  v37[17] = 0;
  v38 = -1;
  *(_QWORD *)&v31 = &off_28751B0;
  v37[0] = off_2875200;
  v32 = &off_28751D8;
  std::streambuf::basic_streambuf(v33);
  v33[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v34 = 0;
  v36 = 24;
  v1 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v32, "Disconnect ", 0xBu);
  v2 = std::__put_character_sequence<char,std::char_traits<char>>(v1, "close local:[", 0xDu);
  v3 = (std::ostream *)std::ostream::operator<<(v2, *((unsigned __int16 *)this + 10236));
  v4 = *((unsigned __int8 *)this + 20480);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)this + 2561);
  else
    v5 = v4 >> 1;
  if ( !v5 && !(unsigned int)std::string::compare((char *)this + 20480, 0, -1, &uri_string, 0) )
  {
    *(_OWORD *)__len = 0;
    __str = 0;
    v8 = 0;
    v7 = 0;
    v6 = 0;
  }
  else
  {
    std::operator+<char>(__len, ",", (char *)this + 20480);
    v6 = __len[0];
    v7 = __str;
    v8 = __len[1];
  }
  v9 = (char *)__len + 1;
  v10 = (v6 & 1) == 0;
  v11 = v6 >> 1;
  if ( !v10 )
  {
    v9 = v7;
    v11 = v8;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v3, v9, v11);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "] remote:[", 0xAu);
  v17 = (std::ostream *)std::ostream::operator<<(v13, *((unsigned __int16 *)this + 10252));
  v18 = *((unsigned __int8 *)this + 20512);
  if ( (v18 & 1) != 0 )
    v19 = *((_QWORD *)this + 2565);
  else
    v19 = v18 >> 1;
  if ( !v19 && !(unsigned int)std::string::compare((char *)this + 20512, 0, -1, &uri_string, 0) )
  {
    *(_OWORD *)v29 = 0;
    v30 = 0;
    v22 = 0;
    v21 = 0;
    v20 = 0;
  }
  else
  {
    std::operator+<char>(v29, ",", (char *)this + 20512, v14, v15, v16, __len[0], __len[1], __str);
    v20 = v29[0];
    v21 = v30;
    v22 = v29[1];
  }
  v23 = (char *)v29 + 1;
  v10 = (v20 & 1) == 0;
  v24 = v20 >> 1;
  if ( !v10 )
  {
    v23 = v21;
    v24 = v22;
  }
  v25 = std::__put_character_sequence<char,std::char_traits<char>>(v17, v23, v24);
  std::__put_character_sequence<char,std::char_traits<char>>(v25, "]", 1u);
  if ( (v29[0] & 1) != 0 )
    operator delete(v30);
  if ( (__len[0] & 1) != 0 )
    operator delete(__str);
  v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  std::stringbuf::str((__int64)__len, (__int64)v33);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v26,
    2u,
    (const std::string *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(__str);
  *(_QWORD *)&v31 = &off_28751B0;
  v37[0] = off_2875200;
  v32 = &off_28751D8;
  v33[0] = &off_28753A8;
  if ( (v34 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v31, off_2875218);
  std::ios::~ios();
}


// Address: 0x2659900 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE16send_close_frameEtRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbb
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_client>::send_close_frame(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::close::status::value code,
        const std::string *reason,
        bool ack,
        bool terminal)
{
  int v7; // ebp
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  soap *v13; // rdi
  int v14; // esi
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rdi
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  unsigned __int64 v19; // rdx
  const char *v20; // rsi
  size_t v21; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v22; // rbx
  __int64 v23; // rdi
  unsigned __int16 v24; // ax
  int v25; // ebp
  const std::error_category *v26; // rdx
  const std::error_category *v27; // r14
  std::__shared_weak_count *v28; // rbx
  __int64 v29; // rbp
  char *v30; // rax
  __m128i si128; // xmm0
  volatile signed __int64 *v32; // rbp
  std::__shared_weak_count *v33; // rbx
  std::__shared_weak_count *v34; // rbx
  unsigned __int64 v35; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v37; // rbx
  __int64 v39; // rbx
  char *v40; // rax
  std::error_code v41; // rax
  std::__shared_weak_count *v42; // rbx
  websocketpp::transport::dispatch_handler v43; // [rsp+0h] [rbp-228h] BYREF
  __m128i v44; // [rsp+30h] [rbp-1F8h] BYREF
  std::__shared_weak_count *v45[2]; // [rsp+40h] [rbp-1E8h] BYREF
  websocketpp::connection<websocketpp::config::asio_client>::message_ptr msg; // [rsp+50h] [rbp-1D8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-1C8h] BYREF
  std::__shared_weak_count *v48; // [rsp+68h] [rbp-1C0h]
  __int128 v49; // [rsp+70h] [rbp-1B8h] BYREF
  int *v50; // [rsp+80h] [rbp-1A8h] BYREF
  _QWORD v51[8]; // [rsp+88h] [rbp-1A0h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-160h]
  void *v53[2]; // [rsp+D8h] [rbp-150h]
  int v54; // [rsp+E8h] [rbp-140h]
  _QWORD v55[18]; // [rsp+F0h] [rbp-138h] BYREF
  int v56; // [rsp+180h] [rbp-A8h]
  _BYTE v57[32]; // [rsp+190h] [rbp-98h] BYREF
  _BYTE *v58; // [rsp+1B0h] [rbp-78h]
  _BYTE v59[32]; // [rsp+1C0h] [rbp-68h] BYREF
  _BYTE *v60; // [rsp+1E0h] [rbp-48h]
  unsigned __int64 v61; // [rsp+1F0h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v7 = (int)reason;
  v61 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "send_close_frame");
  if ( code )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "closing with specified codes");
    *((_WORD *)this + 10236) = code;
    v13 = (soap *)((char *)this + 20480);
    v14 = v7;
LABEL_3:
    std::string::operator=(v13, v14, v9, v10, v11, v12);
    goto LABEL_9;
  }
  if ( ack )
  {
    v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
    if ( *((_WORD *)this + 10252) != 1005 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v15,
        0x400u,
        "acknowledging with remote codes");
      *((_WORD *)this + 10236) = *((_WORD *)this + 10252);
      v14 = (_DWORD)this + 20512;
      v13 = (soap *)((char *)this + 20480);
      goto LABEL_3;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v15,
      0x400u,
      "acknowledging a no-status close with normal code");
    *((_WORD *)this + 10236) = 1000;
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "closing with no status code");
    *((_WORD *)this + 10236) = 1005;
  }
  std::string::assign((char *)this + 20480, &uri_string);
LABEL_9:
  v55[0] = &off_2875320;
  v49 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v55, v51);
  v55[17] = 0;
  v56 = -1;
  *(_QWORD *)&v49 = &off_28751B0;
  v55[0] = off_2875200;
  v50 = &off_28751D8;
  std::streambuf::basic_streambuf(v51);
  v51[0] = &off_28753A8;
  *(_OWORD *)v53 = 0;
  v52 = 0;
  v54 = 24;
  v16 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v50, "Closing with code: ", 0x13u);
  v17 = (std::ostream *)std::ostream::operator<<(v16, *((unsigned __int16 *)this + 10236));
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, ", and reason: ", 0xEu);
  v19 = *((unsigned __int8 *)this + 20480);
  if ( (v19 & 1) != 0 )
  {
    v20 = (const char *)*((_QWORD *)this + 2562);
    v21 = *((_QWORD *)this + 2561);
  }
  else
  {
    v20 = (char *)this + 20481;
    v21 = v19 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v18, v20, v21);
  v22 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  std::stringbuf::str((__int64)&v43.__buf_.__lx[8], (__int64)v51);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v22,
    0x400u,
    (const std::string *)&v43.__buf_.__lx[8]);
  if ( (v43.__buf_.__lx[8] & 1) != 0 )
    operator delete(*(void **)&v43.__buf_.__lx[24]);
  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
    &v43.__buf_.__lx[8],
    *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
    + 2480));
  if ( *(_QWORD *)&v43.__buf_.__lx[8] )
  {
    v23 = *((_QWORD *)this + 2489);
    v24 = *((_WORD *)this + 10236);
    v47 = *(_QWORD *)&v43.__buf_.__lx[8];
    v48 = *(std::__shared_weak_count **)&v43.__buf_.__lx[16];
    if ( *(_QWORD *)&v43.__buf_.__lx[16] )
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)&v43.__buf_.__lx[16] + 8LL), 1u);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64 *))(*(_QWORD *)v23 + 168LL))(
            v23,
            v24,
            (char *)this + 20480,
            &v47);
    v27 = v26;
    v28 = v48;
    if ( v48 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
      std::__shared_weak_count::__release_weak(v28);
      if ( !v25 )
      {
LABEL_20:
        if ( terminal )
          *(_BYTE *)(*(_QWORD *)&v43.__buf_.__lx[8] + 94LL) = 1;
        *((_DWORD *)this + 828) = 2;
        if ( ack )
          *((_BYTE *)this + 20553) = 1;
        v29 = *((_QWORD *)this + 411);
        if ( v29 > 0 )
        {
          websocketpp::connection<websocketpp::config::asio_client>::get_shared(v45, this);
          v44 = *(__m128i *)v45;
          *(_OWORD *)v45 = 0;
          v60 = 0;
          v30 = (char *)operator new(0x28u);
          *(_QWORD *)v30 = &off_29C4C68;
          *(_OWORD *)(v30 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_close_handshake_timeout;
          *(__m128i *)(v30 + 24) = _mm_load_si128(&v44);
          v60 = v30;
          websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
            (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&v43.__f_,
            (__int64)this,
            v29,
            (__int64)v59);
          si128 = _mm_load_si128((const __m128i *)&v43.__f_);
          *(_OWORD *)&v43.__f_ = 0;
          v32 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
          *((__m128i *)this + 1241) = si128;
          if ( v32 && !_InterlockedExchangeAdd64(v32 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v32 + 16))(v32);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v32);
          }
          v33 = (std::__shared_weak_count *)(&v43.__f_)[1];
          if ( (&v43.__f_)[1]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v43.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
            std::__shared_weak_count::__release_weak(v33);
          }
          if ( v59 == v60 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v60 + 32LL))(v60);
          }
          else if ( v60 )
          {
            (*(void (**)(void))(*(_QWORD *)v60 + 40LL))();
          }
          v34 = v45[1];
          if ( v45[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v45[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v34 + 16LL))(v34);
            std::__shared_weak_count::__release_weak(v34);
          }
        }
        std::mutex::lock((std::mutex *)this + 84);
        msg = *(websocketpp::connection<websocketpp::config::asio_client>::message_ptr *)&v43.__buf_.__lx[8];
        if ( *(_QWORD *)&v43.__buf_.__lx[16] )
          _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)&v43.__buf_.__lx[16] + 8LL), 1u);
        websocketpp::connection<websocketpp::config::asio_client>::write_push(
          this,
          (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)__PAIR128__(v35, &msg));
        cntrl = msg.__cntrl_;
        if ( msg.__cntrl_
          && !_InterlockedExchangeAdd64((volatile signed __int64 *)msg.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
          std::__shared_weak_count::__release_weak(cntrl);
          if ( *((_BYTE *)this + 20032) )
            goto LABEL_49;
        }
        else if ( *((_BYTE *)this + 20032) )
        {
LABEL_49:
          std::mutex::unlock((std::mutex *)this + 84);
LABEL_50:
          v25 = 0;
          v27 = (const std::error_category *)std::system_category();
          goto LABEL_51;
        }
        v39 = *((_QWORD *)this + 2496);
        std::mutex::unlock((std::mutex *)this + 84);
        if ( v39 )
        {
          websocketpp::connection<websocketpp::config::asio_client>::get_shared(&v43.__f_, this);
          v44 = *(__m128i *)&v43.__f_;
          *(_OWORD *)&v43.__f_ = 0;
          v58 = 0;
          v40 = (char *)operator new(0x28u);
          *(_QWORD *)v40 = &off_29C4D28;
          *(_OWORD *)(v40 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::write_frame;
          *(__m128i *)(v40 + 24) = _mm_load_si128(&v44);
          v58 = v40;
          v41 = websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::dispatch(
                  this,
                  v43);
          if ( v57 == v58 )
          {
            (*(void (__fastcall **)(_BYTE *, _BYTE *, const std::error_category *))(*(_QWORD *)v58 + 32LL))(
              v58,
              v57,
              v41.__cat_);
          }
          else if ( v58 )
          {
            (*(void (__fastcall **)(_BYTE *, _BYTE *, const std::error_category *))(*(_QWORD *)v58 + 40LL))(
              v58,
              v57,
              v41.__cat_);
          }
          v42 = (std::__shared_weak_count *)(&v43.__f_)[1];
          if ( (&v43.__f_)[1]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&v43.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *, const std::error_category *))(*(_QWORD *)v42 + 16LL))(
              v42,
              v57,
              v41.__cat_);
            std::__shared_weak_count::__release_weak(v42);
          }
        }
        goto LABEL_50;
      }
    }
    else if ( !v25 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v27 = (const std::error_category *)&qword_2B12898;
    v25 = 7;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v27 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
LABEL_51:
  v37 = *(std::__shared_weak_count **)&v43.__buf_.__lx[16];
  if ( *(_QWORD *)&v43.__buf_.__lx[16]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&v43.__buf_.__lx[16] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v37 + 16LL))(v37);
    std::__shared_weak_count::__release_weak(v37);
  }
  *(_QWORD *)&v49 = &off_28751B0;
  v55[0] = off_2875200;
  v50 = &off_28751D8;
  v51[0] = &off_28753A8;
  if ( (v52 & 1) != 0 )
    operator delete(v53[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v49, off_2875218);
  std::ios::~ios();
  result.__val_ = v25;
  result.__cat_ = v27;
  return result;
}


// Address: 0x265a2c0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE30handle_close_handshake_timeoutERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_close_handshake_timeout(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  int val; // eax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v3; // r15
  __int64 v4; // rax
  std::error_code v5; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::error_code v7; // [rsp+18h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]

  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  val = ec->__val_;
  if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && val == 5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "asio close handshake timer cancelled");
  }
  else
  {
    v3 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
    if ( val )
    {
      std::error_code::message(&v7);
      v4 = std::string::insert(&v7, 0, "asio open handle_close_handshake_timeout error: ");
      ptr = *(void **)(v4 + 16);
      v5 = *(std::error_code *)v4;
      *(_OWORD *)v4 = 0;
      *(_QWORD *)(v4 + 16) = 0;
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v3,
        0x400u,
        (const std::string *)&v5);
      if ( (v5.__val_ & 1) != 0 )
        operator delete(ptr);
      if ( (v7.__val_ & 1) != 0 )
        operator delete(v8);
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "asio close handshake timer expired");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      v5.__val_ = 23;
      v5.__cat_ = (const std::error_category *)&qword_2B12898;
      websocketpp::connection<websocketpp::config::asio_client>::terminate(this, &v5);
    }
  }
}


// Address: 0x265a4c0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE10write_pushENSt3__110shared_ptrINS_14message_buffer7messageINS6_5alloc15con_msg_managerEEEEE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::write_push(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::connection<websocketpp::config::asio_client>::message_ptr msg)
{
  __int64 v2; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v3; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v17; // rbx
  _BYTE v18[16]; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v20; // [rsp+20h] [rbp-148h] BYREF
  int *v21; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v22[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v23; // [rsp+78h] [rbp-F0h]
  void *v24[2]; // [rsp+88h] [rbp-E0h]
  int v25; // [rsp+98h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v27; // [rsp+130h] [rbp-38h]

  v2 = *(_QWORD *)msg.__ptr_;
  if ( *(_QWORD *)msg.__ptr_ )
  {
    v3 = msg.__ptr_;
    v5 = *(unsigned __int8 *)(v2 + 64);
    if ( (v5 & 1) != 0 )
      v6 = *(_QWORD *)(v2 + 72);
    else
      v6 = v5 >> 1;
    *((_QWORD *)this + 2497) += v6;
    v7 = *((_QWORD *)this + 2492);
    v8 = 32 * (*((_QWORD *)this + 2493) - v7) - 1;
    if ( *((_QWORD *)this + 2493) == v7 )
      v8 = *((_QWORD *)this + 2493) - v7;
    v9 = *((_QWORD *)this + 2496);
    v10 = v9 + *((_QWORD *)this + 2495);
    if ( v8 == v10 )
    {
      std::deque<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::__add_back_capacity((std::deque<std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >> *)((char *)this + 19928));
      v7 = *((_QWORD *)this + 2492);
      v9 = *((_QWORD *)this + 2496);
      v10 = v9 + *((_QWORD *)this + 2495);
      v2 = *(_QWORD *)v3;
    }
    v11 = *(_QWORD *)(v7 + 8 * (v10 >> 8));
    v12 = 16LL * (unsigned __int8)v10;
    *(_QWORD *)(v11 + v12) = v2;
    v13 = *((_QWORD *)v3 + 1);
    *(_QWORD *)(v11 + v12 + 8) = v13;
    if ( v13 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 8), 1u);
      v9 = *((_QWORD *)this + 2496);
    }
    *((_QWORD *)this + 2496) = v9 + 1;
    if ( (*(_BYTE *)(*((_QWORD *)this + 2556) + 41LL) & 4) != 0 )
    {
      v26[0] = &off_2875320;
      v20 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v26, v22);
      v26[17] = 0;
      v27 = -1;
      *(_QWORD *)&v20 = &off_28751B0;
      v26[0] = off_2875200;
      v21 = &off_28751D8;
      std::streambuf::basic_streambuf(v22);
      v22[0] = &off_28753A8;
      *(_OWORD *)v24 = 0;
      v23 = 0;
      v25 = 24;
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v21,
              "write_push: message count: ",
              0x1Bu);
      v15 = (std::ostream *)std::ostream::operator<<(v14, *((_QWORD *)this + 2496));
      v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, " buffer size: ", 0xEu);
      std::ostream::operator<<(v16, *((_QWORD *)this + 2497));
      v17 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
      std::stringbuf::str((__int64)v18, (__int64)v22);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v17,
        0x400u,
        (const std::string *)v18);
      if ( (v18[0] & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&v20 = &off_28751B0;
      v26[0] = off_2875200;
      v21 = &off_28751D8;
      v22[0] = &off_28753A8;
      if ( (v23 & 1) != 0 )
        operator delete(v24[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v20, off_2875218);
      std::ios::~ios();
    }
  }
}


// Address: 0x265aa10 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE11write_frameEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::write_frame(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  std::mutex *v2; // r13
  void *p_x; // rsi
  websocketpp::connection<websocketpp::config::asio_client>::message_ptr v4; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **v5; // rcx
  std::__shared_weak_count *cntrl; // rax
  volatile signed __int64 *v7; // rbp
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > v8; // xmm0
  volatile signed __int64 *v9; // rbp
  int v10; // r14d
  std::__shared_weak_count *v11; // rbp
  __int64 *i; // r13
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v15; // rcx
  std::__shared_weak_count *v16; // rax
  __m128i *v17; // rax
  unsigned __int64 v18; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v19; // rbp
  std::__shared_weak_count *v20; // rax
  __m128i *v21; // rax
  __int64 v22; // rax
  std::ostream *v23; // rax
  std::ostream *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rbx
  __int64 v28; // r14
  unsigned __int64 v29; // r15
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // rax
  std::ostream *v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rsi
  std::ostream *v40; // rax
  std::ostream *v41; // rbp
  const char *v42; // rsi
  size_t v43; // rdx
  std::ostream *v44; // rax
  __int64 v45; // rax
  std::ostream *v46; // rax
  std::ostream *v47; // rax
  std::ostream *v48; // rax
  __int64 v49; // rcx
  unsigned __int64 v50; // rsi
  __int64 v51; // rsi
  std::ostream *v52; // rax
  std::ostream *v53; // rax
  std::ostream *v54; // rax
  std::ostream *v55; // rbp
  __int64 v56; // rax
  unsigned __int8 *v57; // rsi
  const char *v58; // rsi
  size_t v59; // rdx
  std::ostream *v60; // rax
  std::ostream *v61; // rax
  std::ostream *v62; // rax
  std::ostream *v63; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v64; // rbp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v65; // rbp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v66; // rbp
  websocketpp::connection<websocketpp::config::asio_client> *v67; // rdi
  websocketpp::transport::write_handler v68; // [rsp+0h] [rbp-408h] BYREF
  __m128i v69; // [rsp+30h] [rbp-3D8h] BYREF
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > __x; // [rsp+40h] [rbp-3C8h] BYREF
  int *v71; // [rsp+50h] [rbp-3B8h] BYREF
  _QWORD v72[8]; // [rsp+58h] [rbp-3B0h] BYREF
  __int128 v73; // [rsp+98h] [rbp-370h]
  void *v74[2]; // [rsp+A8h] [rbp-360h]
  int v75; // [rsp+B8h] [rbp-350h]
  _QWORD v76[18]; // [rsp+C0h] [rbp-348h] BYREF
  int v77; // [rsp+150h] [rbp-2B8h]
  __m128i v78; // [rsp+160h] [rbp-2A8h] BYREF
  int *v79; // [rsp+170h] [rbp-298h] BYREF
  _QWORD v80[8]; // [rsp+178h] [rbp-290h] BYREF
  __int128 v81; // [rsp+1B8h] [rbp-250h]
  void *v82[2]; // [rsp+1C8h] [rbp-240h]
  int v83; // [rsp+1D8h] [rbp-230h]
  _QWORD v84[18]; // [rsp+1E0h] [rbp-228h] BYREF
  int v85; // [rsp+270h] [rbp-198h]
  __m128i v86; // [rsp+280h] [rbp-188h] BYREF
  int *v87; // [rsp+290h] [rbp-178h] BYREF
  _QWORD v88[8]; // [rsp+298h] [rbp-170h] BYREF
  __int128 v89; // [rsp+2D8h] [rbp-130h]
  void *v90[2]; // [rsp+2E8h] [rbp-120h]
  int v91; // [rsp+2F8h] [rbp-110h]
  _QWORD v92[18]; // [rsp+300h] [rbp-108h] BYREF
  int v93; // [rsp+390h] [rbp-78h]
  _BYTE v94[32]; // [rsp+3A0h] [rbp-68h] BYREF
  _BYTE *v95; // [rsp+3C0h] [rbp-48h]
  unsigned __int64 v96; // [rsp+3D0h] [rbp-38h]

  v96 = __readfsqword(0x28u);
  v2 = (std::mutex *)((char *)this + 3360);
  std::mutex::lock((std::mutex *)this + 84);
  if ( *((_BYTE *)this + 20032) )
  {
    std::mutex::unlock(v2);
    return;
  }
  p_x = this;
  v4 = websocketpp::connection<websocketpp::config::asio_client>::write_pop(this);
  for ( v4.__ptr_ = __x.__ptr_; __x.__ptr_; v4.__ptr_ = __x.__ptr_ )
  {
    v5 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)*((_QWORD *)this + 2502);
    if ( v5 == *((std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type ***)this
               + 2503) )
    {
      p_x = &__x;
      std::vector<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>::__push_back_slow_path<std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>> const&>(
        (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20008),
        &__x);
    }
    else
    {
      *v5 = v4.__ptr_;
      cntrl = __x.__cntrl_;
      v5[1] = __x.__cntrl_;
      if ( cntrl )
      {
        _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
        v5 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)*((_QWORD *)this + 2502);
      }
      *((_QWORD *)this + 2502) = v5 + 2;
    }
    if ( *((_BYTE *)__x.__ptr_ + 94) )
    {
      v7 = (volatile signed __int64 *)__x.__cntrl_;
      __x = 0;
      if ( !v7 )
        break;
    }
    else
    {
      p_x = this;
      v4 = websocketpp::connection<websocketpp::config::asio_client>::write_pop(this);
      v8 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)_mm_load_si128(&v78);
      v78 = 0;
      v9 = (volatile signed __int64 *)__x.__cntrl_;
      __x = v8;
      if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::connection<websocketpp::config::asio_client> *, std::__shared_weak_count *))(*v9 + 16))(
          v9,
          this,
          v4.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
      }
      v7 = (volatile signed __int64 *)v78.m128i_i64[1];
      if ( !v78.m128i_i64[1] )
        continue;
    }
    if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, void *, std::__shared_weak_count *))(*v7 + 16))(
        v7,
        p_x,
        v4.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
  }
  if ( *((_QWORD *)this + 2501) == *((_QWORD *)this + 2502) )
  {
    v10 = 1;
  }
  else
  {
    *((_BYTE *)this + 20032) = 1;
    v10 = 0;
  }
  v11 = __x.__cntrl_;
  if ( __x.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)__x.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, void *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
      v11,
      p_x,
      v4.__cntrl_);
    std::__shared_weak_count::__release_weak(v11);
  }
  std::mutex::unlock(v2);
  if ( !v10 )
  {
    *(_QWORD *)&v68.__buf_.__lx[24] = (char *)this + 20008;
    for ( i = (__int64 *)*((_QWORD *)this + 2501); i != *((__int64 **)this + 2502); i += 2 )
    {
      v13 = *i;
      v14 = *(unsigned __int8 *)(*i + 16);
      if ( (v14 & 1) != 0 )
      {
        v16 = *(std::__shared_weak_count **)(v13 + 24);
        v15 = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)(v13 + 32);
      }
      else
      {
        v15 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)(v13 + 17);
        v16 = (std::__shared_weak_count *)(v14 >> 1);
      }
      __x.__ptr_ = v15;
      __x.__cntrl_ = v16;
      v17 = (__m128i *)*((_QWORD *)this + 2499);
      if ( (unsigned __int64)v17 >= *((_QWORD *)this + 2500) )
      {
        std::vector<websocketpp::transport::buffer>::__push_back_slow_path<websocketpp::transport::buffer>(
          (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 19984),
          (websocketpp::transport::buffer *)&__x);
      }
      else
      {
        *v17 = _mm_loadu_si128((const __m128i *)&__x);
        *((_QWORD *)this + 2499) += 16LL;
      }
      v18 = *(unsigned __int8 *)(v13 + 64);
      if ( (v18 & 1) != 0 )
      {
        v20 = *(std::__shared_weak_count **)(v13 + 72);
        v19 = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)(v13 + 80);
      }
      else
      {
        v19 = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)(v13 + 65);
        v20 = (std::__shared_weak_count *)(v18 >> 1);
      }
      __x.__ptr_ = v19;
      __x.__cntrl_ = v20;
      v21 = (__m128i *)*((_QWORD *)this + 2499);
      if ( (unsigned __int64)v21 >= *((_QWORD *)this + 2500) )
      {
        std::vector<websocketpp::transport::buffer>::__push_back_slow_path<websocketpp::transport::buffer>(
          (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 19984),
          (websocketpp::transport::buffer *)&__x);
      }
      else
      {
        *v21 = _mm_loadu_si128((const __m128i *)&__x);
        *((_QWORD *)this + 2499) += 16LL;
      }
    }
    v22 = *((_QWORD *)this + 2556);
    if ( (*(_BYTE *)(v22 + 40) & 8) != 0 && (*(_BYTE *)(v22 + 44) & 8) != 0 )
    {
      v71 = &off_28751D8;
      v76[0] = &off_2875320;
      v69 = (__m128i)(unsigned __int64)&off_28752F8;
      __x = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)(unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v76, v72);
      v76[17] = 0;
      v77 = -1;
      __x.__ptr_ = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)&off_28751B0;
      v76[0] = off_2875200;
      v71 = &off_28751D8;
      std::streambuf::basic_streambuf(v72);
      v72[0] = &off_28753A8;
      *(_OWORD *)v74 = 0;
      v73 = 0;
      v75 = 24;
      v79 = &off_28751D8;
      v84[0] = &off_2875320;
      v78 = _mm_load_si128(&v69);
      std::ios_base::init((std::ios_base *)v84, v80);
      v84[17] = 0;
      v85 = -1;
      v78.m128i_i64[0] = (__int64)&off_28751B0;
      v84[0] = off_2875200;
      v79 = &off_28751D8;
      std::streambuf::basic_streambuf(v80);
      v80[0] = &off_28753A8;
      *(_OWORD *)v82 = 0;
      v81 = 0;
      v83 = 24;
      v87 = &off_28751D8;
      v92[0] = &off_2875320;
      v86 = _mm_load_si128(&v69);
      std::ios_base::init((std::ios_base *)v92, v88);
      v92[17] = 0;
      v93 = -1;
      v86.m128i_i64[0] = (__int64)&off_28751B0;
      v92[0] = off_2875200;
      v87 = &off_28751D8;
      std::streambuf::basic_streambuf(v88);
      v88[0] = &off_28753A8;
      *(_OWORD *)v90 = 0;
      v89 = 0;
      v91 = 24;
      v23 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v71,
              "Dispatching write containing ",
              0x1Du);
      v24 = (std::ostream *)std::ostream::operator<<(
                              v23,
                              (__int64)(*((_QWORD *)this + 2502) - *((_QWORD *)this + 2501)) >> 4);
      std::__put_character_sequence<char,std::char_traits<char>>(v24, " message(s) containing ", 0x17u);
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v79, "Header Bytes: \n", 0xFu);
      v68.__f_ = (std::function<void (const std::error_code &)>::__base *)&v87;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v87, "Payload Bytes: \n", 0x10u);
      v25 = *((_QWORD *)this + 2501);
      if ( *((_QWORD *)this + 2502) == v25 )
      {
        v26 = 0;
        v27 = 0;
      }
      else
      {
        v28 = 0;
        v29 = 0;
        v27 = 0;
        v26 = 0;
        do
        {
          v30 = *(_QWORD *)(v25 + v28);
          v31 = *(unsigned __int8 *)(v30 + 16);
          if ( (v31 & 1) != 0 )
            v32 = *(_QWORD *)(v30 + 24);
          else
            v32 = v31 >> 1;
          v33 = *(unsigned __int8 *)(v30 + 64);
          v69.m128i_i64[0] = v32;
          if ( (v33 & 1) != 0 )
            (&v68.__f_)[1] = *(std::function<void (const std::error_code &)>::__base **)(v30 + 72);
          else
            (&v68.__f_)[1] = (std::function<void (const std::error_code &)>::__base *)(v33 >> 1);
          v34 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v79, "[", 1u);
          v35 = (std::ostream *)std::ostream::operator<<(v34, v29);
          v36 = std::__put_character_sequence<char,std::char_traits<char>>(v35, "] (", 3u);
          v37 = *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28);
          v38 = *(unsigned __int8 *)(v37 + 16);
          if ( (v38 & 1) != 0 )
            v39 = *(_QWORD *)(v37 + 24);
          else
            v39 = v38 >> 1;
          v40 = (std::ostream *)std::ostream::operator<<(v36, v39);
          v41 = std::__put_character_sequence<char,std::char_traits<char>>(v40, ") ", 2u);
          websocketpp::utility::to_hex(
            (__int64)&v68,
            (unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28) + 16LL));
          if ( (v68.__buf_.__lx[0] & 1) != 0 )
          {
            v42 = *(const char **)&v68.__buf_.__lx[16];
            v43 = *(_QWORD *)&v68.__buf_.__lx[8];
          }
          else
          {
            v43 = (unsigned __int64)v68.__buf_.__lx[0] >> 1;
            v42 = (const char *)&v68.__buf_.__lx[1];
          }
          v44 = std::__put_character_sequence<char,std::char_traits<char>>(v41, v42, v43);
          std::__put_character_sequence<char,std::char_traits<char>>(v44, "\n", 1u);
          if ( (v68.__buf_.__lx[0] & 1) != 0 )
            operator delete(*(void **)&v68.__buf_.__lx[16]);
          v45 = *((_QWORD *)this + 2556);
          if ( (*(_BYTE *)(v45 + 40) & 0x10) != 0 && (*(_BYTE *)(v45 + 44) & 0x10) != 0 )
          {
            v46 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v87, "[", 1u);
            v47 = (std::ostream *)std::ostream::operator<<(v46, v29);
            v48 = std::__put_character_sequence<char,std::char_traits<char>>(v47, "] (", 3u);
            v49 = *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28);
            v50 = *(unsigned __int8 *)(v49 + 64);
            v51 = (v50 & 1) != 0 ? *(_QWORD *)(v49 + 72) : v50 >> 1;
            v52 = (std::ostream *)std::ostream::operator<<(v48, v51);
            v53 = std::__put_character_sequence<char,std::char_traits<char>>(v52, ") [", 3u);
            v54 = (std::ostream *)std::ostream::operator<<(
                                    v53,
                                    *(unsigned int *)(*(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28) + 88LL));
            v55 = std::__put_character_sequence<char,std::char_traits<char>>(v54, "] ", 2u);
            v56 = *(_QWORD *)(**(_QWORD **)&v68.__buf_.__lx[24] + v28);
            v57 = (unsigned __int8 *)(v56 + 64);
            if ( *(_DWORD *)(v56 + 88) == 1 )
              std::string::basic_string(&v68, v57);
            else
              websocketpp::utility::to_hex((__int64)&v68, v57);
            if ( (v68.__buf_.__lx[0] & 1) != 0 )
            {
              v58 = *(const char **)&v68.__buf_.__lx[16];
              v59 = *(_QWORD *)&v68.__buf_.__lx[8];
            }
            else
            {
              v59 = (unsigned __int64)v68.__buf_.__lx[0] >> 1;
              v58 = (const char *)&v68.__buf_.__lx[1];
            }
            v60 = std::__put_character_sequence<char,std::char_traits<char>>(v55, v58, v59);
            std::__put_character_sequence<char,std::char_traits<char>>(v60, "\n", 1u);
            if ( (v68.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&v68.__buf_.__lx[16]);
          }
          v26 += v69.m128i_i64[0];
          v27 += (__int64)(&v68.__f_)[1];
          ++v29;
          v25 = *((_QWORD *)this + 2501);
          v28 += 16;
        }
        while ( v29 < (*((_QWORD *)this + 2502) - v25) >> 4 );
      }
      v61 = (std::ostream *)std::ostream::operator<<(&v71, v26);
      v62 = std::__put_character_sequence<char,std::char_traits<char>>(v61, " header bytes and ", 0x12u);
      v63 = (std::ostream *)std::ostream::operator<<(v62, v27);
      std::__put_character_sequence<char,std::char_traits<char>>(v63, " payload bytes", 0xEu);
      v64 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
      std::stringbuf::str((__int64)&v68, (__int64)v72);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v64,
        8u,
        (const std::string *)&v68);
      if ( (v68.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&v68.__buf_.__lx[16]);
      v65 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
      std::stringbuf::str((__int64)&v68, (__int64)v80);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v65,
        8u,
        (const std::string *)&v68);
      if ( (v68.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&v68.__buf_.__lx[16]);
      v66 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
      std::stringbuf::str((__int64)&v68, (__int64)v88);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v66,
        0x10u,
        (const std::string *)&v68);
      if ( (v68.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&v68.__buf_.__lx[16]);
      v86.m128i_i64[0] = (__int64)&off_28751B0;
      v92[0] = off_2875200;
      v87 = &off_28751D8;
      v88[0] = &off_28753A8;
      if ( (v89 & 1) != 0 )
        operator delete(v90[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v86, off_2875218);
      std::ios::~ios();
      v78.m128i_i64[0] = (__int64)&off_28751B0;
      v84[0] = off_2875200;
      v79 = &off_28751D8;
      v80[0] = &off_28753A8;
      if ( (v81 & 1) != 0 )
        operator delete(v82[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v78, off_2875218);
      std::ios::~ios();
      __x.__ptr_ = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)&off_28751B0;
      v76[0] = off_2875200;
      v71 = &off_28751D8;
      v72[0] = &off_28753A8;
      if ( (v73 & 1) != 0 )
        operator delete(v74[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&__x, off_2875218);
      std::ios::~ios();
    }
    v67 = (websocketpp::connection<websocketpp::config::asio_client> *)*((_QWORD *)this + 342);
    if ( v67 )
    {
      if ( (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 2704) == v67 )
      {
        v95 = v94;
        (*(void (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v67 + 24LL))(v67);
      }
      else
      {
        v95 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::connection<websocketpp::config::asio_client> *))(*(_QWORD *)v67 + 16LL))(v67);
      }
    }
    else
    {
      v95 = 0;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_write(
      this,
      (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 19984),
      v68);
    if ( v94 == v95 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v95 + 32LL))(v95);
    }
    else if ( v95 )
    {
      (*(void (**)(void))(*(_QWORD *)v95 + 40LL))();
    }
  }
}


// Address: 0x265b9c0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE9write_popEv
__int64 __fastcall websocketpp::connection<websocketpp::config::asio_client>::write_pop(
        __int64 a1,
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  volatile signed __int64 *v9; // rbx
  __m128i v10; // xmm0
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v14; // rbx
  _BYTE v16[16]; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v18; // [rsp+20h] [rbp-148h] BYREF
  int *v19; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v20[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v21; // [rsp+78h] [rbp-F0h]
  void *v22[2]; // [rsp+88h] [rbp-E0h]
  int v23; // [rsp+98h] [rbp-D0h]
  _QWORD v24[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v25; // [rsp+130h] [rbp-38h]

  *(_OWORD *)a1 = 0;
  if ( *((_QWORD *)this + 2496) )
  {
    v2 = *((_QWORD *)this + 2495);
    v3 = (unsigned __int8)v2;
    v4 = *(_QWORD *)(*((_QWORD *)this + 2492) + 8 * (v2 >> 8));
    v3 *= 16;
    v5 = *(_QWORD *)(v4 + v3);
    v6 = *(_QWORD *)(v4 + v3 + 8);
    if ( v6 )
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 8), 1u);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v6;
    v7 = *(unsigned __int8 *)(v5 + 64);
    if ( (v7 & 1) != 0 )
      v8 = *(_QWORD *)(v5 + 72);
    else
      v8 = v7 >> 1;
    *((_QWORD *)this + 2497) -= v8;
    v9 = *(volatile signed __int64 **)(*(_QWORD *)(*((_QWORD *)this + 2492) + 8LL * (*((_QWORD *)this + 2495) >> 8))
                                     + 16LL * (unsigned __int8)*((_QWORD *)this + 2495)
                                     + 8);
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
    v10 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)((char *)this + 19960)), (__m128i)xmmword_3E67C0);
    *(__m128i *)((char *)this + 19960) = v10;
    if ( v10.m128i_i64[0] >= 0x200uLL )
    {
      operator delete(**((void ***)this + 2492));
      *((_QWORD *)this + 2492) += 8LL;
      *((_QWORD *)this + 2495) -= 256LL;
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 2556) + 41LL) & 4) != 0 )
    {
      v24[0] = &off_2875320;
      v18 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v24, v20);
      v24[17] = 0;
      v25 = -1;
      *(_QWORD *)&v18 = &off_28751B0;
      v24[0] = off_2875200;
      v19 = &off_28751D8;
      std::streambuf::basic_streambuf(v20);
      v20[0] = &off_28753A8;
      *(_OWORD *)v22 = 0;
      v21 = 0;
      v23 = 24;
      v11 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&v19,
              "write_pop: message count: ",
              0x1Au);
      v12 = (std::ostream *)std::ostream::operator<<(v11, *((_QWORD *)this + 2496));
      v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, " buffer size: ", 0xEu);
      std::ostream::operator<<(v13, *((_QWORD *)this + 2497));
      v14 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
      std::stringbuf::str((__int64)v16, (__int64)v20);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v14,
        0x400u,
        (const std::string *)v16);
      if ( (v16[0] & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&v18 = &off_28751B0;
      v24[0] = off_2875200;
      v19 = &off_28751D8;
      v20[0] = &off_28753A8;
      if ( (v21 & 1) != 0 )
        operator delete(v22[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v18, off_2875218);
      std::ios::~ios();
    }
  }
  return a1;
}


// Address: 0x265cdb0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE4pongERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::pong(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::string *payload,
        std::error_code *ec)
{
  __int64 v5; // rdi
  std::mutex *v6; // r15
  __int64 v7; // rdi
  int val; // eax
  const std::error_category *v9; // rdx
  std::__shared_weak_count *v10; // rbp
  unsigned __int64 v11; // rdx
  std::__shared_weak_count *v12; // r12
  const std::error_category *v13; // rax
  std::ostream *v14; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  __int64 v17; // rbp
  char *v18; // rax
  std::__shared_weak_count *v19; // rbx
  websocketpp::transport::dispatch_handler handler; // [rsp+0h] [rbp-1D8h] BYREF
  std::__shared_weak_count *v21; // [rsp+30h] [rbp-1A8h] BYREF
  std::__shared_weak_count *v22; // [rsp+38h] [rbp-1A0h]
  __m128i v23; // [rsp+40h] [rbp-198h] BYREF
  std::__shared_weak_count *v24[2]; // [rsp+50h] [rbp-188h] BYREF
  int *v25; // [rsp+60h] [rbp-178h] BYREF
  _QWORD v26[8]; // [rsp+68h] [rbp-170h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-130h]
  void *ptr[2]; // [rsp+B8h] [rbp-120h]
  int v29; // [rsp+C8h] [rbp-110h]
  _QWORD v30[18]; // [rsp+D0h] [rbp-108h] BYREF
  int v31; // [rsp+160h] [rbp-78h]
  _BYTE v32[32]; // [rsp+170h] [rbp-68h] BYREF
  _BYTE *v33; // [rsp+190h] [rbp-48h]
  unsigned __int64 v34; // [rsp+1A0h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  v5 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v5 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v5,
      0x400u,
      "connection pong");
  v6 = (std::mutex *)((char *)this + 3320);
  std::mutex::lock((std::mutex *)this + 83);
  if ( *((_DWORD *)this + 828) == 1 )
  {
    std::mutex::unlock((std::mutex *)this + 83);
    websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
      v24,
      *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
      + 2480));
    if ( v24[0] )
    {
      v7 = *((_QWORD *)this + 2489);
      v21 = v24[0];
      v22 = v24[1];
      if ( v24[1] )
        _InterlockedAdd64((volatile signed __int64 *)v24[1] + 1, 1u);
      val = (*(__int64 (__fastcall **)(__int64, const std::string *, std::__shared_weak_count **))(*(_QWORD *)v7 + 160LL))(
              v7,
              payload,
              &v21);
      ec->__val_ = val;
      ec->__cat_ = v9;
      v10 = v22;
      if ( v22 )
      {
        if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
          std::__shared_weak_count::__release_weak(v10);
        }
        val = ec->__val_;
      }
      if ( val )
        goto LABEL_29;
      std::mutex::lock((std::mutex *)this + 84);
      handler.__f_ = (std::function<void ()>::__base *)v24[0];
      (&handler.__f_)[1] = (std::function<void ()>::__base *)v24[1];
      if ( v24[1] )
        _InterlockedAdd64((volatile signed __int64 *)v24[1] + 1, 1u);
      websocketpp::connection<websocketpp::config::asio_client>::write_push(
        this,
        (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)__PAIR128__(
                                                                                  v11,
                                                                                  (websocketpp::transport::dispatch_handler *)&handler.__f_));
      v12 = (std::__shared_weak_count *)(&handler.__f_)[1];
      if ( (&handler.__f_)[1]
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&handler.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
        std::__shared_weak_count::__release_weak(v12);
      }
      if ( *((_BYTE *)this + 20032) )
      {
        std::mutex::unlock((std::mutex *)this + 84);
      }
      else
      {
        v17 = *((_QWORD *)this + 2496);
        std::mutex::unlock((std::mutex *)this + 84);
        if ( v17 )
        {
          websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler, this);
          v23 = *(__m128i *)handler.__buf_.__lx;
          *(_OWORD *)handler.__buf_.__lx = 0;
          v33 = 0;
          v18 = (char *)operator new(0x28u);
          *(_QWORD *)v18 = &off_29C4D28;
          *(_OWORD *)(v18 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::write_frame;
          *(__m128i *)(v18 + 24) = _mm_load_si128(&v23);
          v33 = v18;
          websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::dispatch(
            this,
            (__int64)v32);
          if ( v32 == v33 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v33 + 32LL))(v33);
          }
          else if ( v33 )
          {
            (*(void (**)(void))(*(_QWORD *)v33 + 40LL))();
          }
          v19 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
          if ( *(_QWORD *)&handler.__buf_.__lx[8]
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
            std::__shared_weak_count::__release_weak(v19);
          }
        }
      }
      v13 = (const std::error_category *)std::system_category();
      ec->__val_ = 0;
    }
    else
    {
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      ec->__val_ = 7;
      v13 = (const std::error_category *)&qword_2B12898;
    }
    ec->__cat_ = v13;
LABEL_29:
    v16 = v24[1];
    if ( v24[1] )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v24[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
        std::__shared_weak_count::__release_weak(v16);
      }
    }
    return;
  }
  v30[0] = &off_2875320;
  *(_OWORD *)v24 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v30, v26);
  v30[17] = 0;
  v31 = -1;
  v24[0] = (std::__shared_weak_count *)&off_28751B0;
  v30[0] = off_2875200;
  v25 = &off_28751D8;
  std::streambuf::basic_streambuf(v26);
  v26[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v27 = 0;
  v29 = 24;
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)&v25,
          "connection::pong called from invalid state ",
          0x2Bu);
  std::ostream::operator<<(v14, *((unsigned int *)this + 828));
  v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  std::stringbuf::str((__int64)&handler, (__int64)v26);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v15,
    0x400u,
    (const std::string *)&handler);
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&handler.__buf_.__lx[16]);
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 9;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
  v24[0] = (std::__shared_weak_count *)&off_28751B0;
  v30[0] = off_2875200;
  v25 = &off_28751D8;
  v26[0] = &off_28753A8;
  if ( (v27 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(v24, off_2875218);
  std::ios::~ios();
  std::mutex::unlock(v6);
}


// Address: 0x2668a10 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE5startEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::start(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  char *v1; // rax
  std::__shared_weak_count *v2; // rbx
  websocketpp::transport::init_handler callback; // [rsp+0h] [rbp-78h] BYREF
  websocketpp::transport::init_handler *v4; // [rsp+40h] [rbp-38h]
  unsigned __int64 v5; // [rsp+58h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection start");
  if ( *((_DWORD *)this + 829) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "Start called in invalid state");
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    *(_DWORD *)callback.__buf_.__lx = 9;
    *(_QWORD *)&callback.__buf_.__lx[8] = &qword_2B12898;
    websocketpp::connection<websocketpp::config::asio_client>::terminate(this, (const std::error_code *)&callback);
  }
  else
  {
    *((_DWORD *)this + 829) = 1;
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(&callback, this);
    *(_OWORD *)&callback.__buf_.__lx[16] = *(_OWORD *)callback.__buf_.__lx;
    *(_OWORD *)callback.__buf_.__lx = 0;
    v4 = 0;
    v1 = (char *)operator new(0x28u);
    *(_QWORD *)v1 = &off_29C4C68;
    *(_OWORD *)(v1 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_transport_init;
    *(__m128i *)(v1 + 24) = _mm_load_si128((const __m128i *)&callback.__buf_.__lx[16]);
    v4 = (websocketpp::transport::init_handler *)v1;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::init(this, callback);
    if ( &callback.__f_ == (std::function<void (const std::error_code &)>::__base **)v4 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, std::function<void (const std::error_code &)>::__base **))(*(_QWORD *)v4->__buf_.__lx + 32LL))(
        v4,
        &callback.__f_);
    }
    else if ( v4 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, std::function<void (const std::error_code &)>::__base **))(*(_QWORD *)v4->__buf_.__lx + 40LL))(
        v4,
        &callback.__f_);
    }
    v2 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
    if ( *(_QWORD *)&callback.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, std::function<void (const std::error_code &)>::__base **))(*(_QWORD *)v2 + 16LL))(
        v2,
        &callback.__f_);
      std::__shared_weak_count::__release_weak(v2);
    }
  }
}


// Address: 0x2668e60 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE21handle_transport_initERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_transport_init(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  std::ostream *v2; // rbx
  const char *v3; // rsi
  size_t cat; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v5; // rbx
  websocketpp::connection<websocketpp::config::asio_client>::processor_ptr processor; // rax
  __m128i si128; // xmm0
  volatile signed __int64 *v8; // rbx
  std::__shared_weak_count *v9; // rbx
  std::error_code v10; // [rsp+8h] [rbp-170h] BYREF
  void *ptr; // [rsp+18h] [rbp-160h]
  std::error_code v12; // [rsp+20h] [rbp-158h] BYREF
  std::__shared_weak_count *v13[2]; // [rsp+30h] [rbp-148h] BYREF
  int *v14; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v15[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v16; // [rsp+88h] [rbp-F0h]
  void *v17[2]; // [rsp+98h] [rbp-E0h]
  int v18; // [rsp+A8h] [rbp-D0h]
  _QWORD v19[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v20; // [rsp+140h] [rbp-38h]

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection handle_transport_init");
  v12 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( *((_DWORD *)this + 829) == 1 )
  {
    if ( !v12.__val_ )
    {
      if ( *((_BYTE *)this + 20440) )
      {
        *((_DWORD *)this + 829) = 2;
        websocketpp::connection<websocketpp::config::asio_client>::read_handshake(this, 1u);
      }
      else
      {
        *((_DWORD *)this + 829) = 3;
        processor = websocketpp::connection<websocketpp::config::asio_client>::get_processor(this, 13);
        si128 = _mm_load_si128((const __m128i *)v13);
        *(_OWORD *)v13 = 0;
        v8 = (volatile signed __int64 *)*((_QWORD *)this + 2490);
        *(__m128i *)((char *)this + 19912) = si128;
        if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::connection<websocketpp::config::asio_client> *, std::__shared_weak_count *))(*v8 + 16))(
            v8,
            this,
            processor.__cntrl_);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
        }
        v9 = v13[1];
        if ( v13[1] )
        {
          if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v13[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::connection<websocketpp::config::asio_client> *, std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(
              v9,
              this,
              processor.__cntrl_);
            std::__shared_weak_count::__release_weak(v9);
          }
        }
        websocketpp::connection<websocketpp::config::asio_client>::send_http_request(this);
      }
      return;
    }
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "handle_transport_init must be called from transport init state");
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v12.__val_ = 9;
    v12.__cat_ = (const std::error_category *)&qword_2B12898;
  }
  v19[0] = &off_2875320;
  *(_OWORD *)v13 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v19, v15);
  v19[17] = 0;
  v20 = -1;
  v13[0] = (std::__shared_weak_count *)&off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  std::streambuf::basic_streambuf(v15);
  v15[0] = &off_28753A8;
  *(_OWORD *)v17 = 0;
  v16 = 0;
  v18 = 24;
  v2 = std::__put_character_sequence<char,std::char_traits<char>>(
         (std::ostream *)&v14,
         "handle_transport_init received error: ",
         0x26u);
  std::error_code::message(&v10);
  if ( (v10.__val_ & 1) != 0 )
  {
    v3 = (const char *)ptr;
    cat = (size_t)v10.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v10.__val_) >> 1;
    v3 = (char *)&v10.__val_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v2, v3, cat);
  if ( (v10.__val_ & 1) != 0 )
    operator delete(ptr);
  v5 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 2557);
  std::stringbuf::str((__int64)&v10, (__int64)v15);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v5,
    0x10u,
    (const std::string *)&v10);
  if ( (v10.__val_ & 1) != 0 )
    operator delete(ptr);
  websocketpp::connection<websocketpp::config::asio_client>::terminate(this, &v12);
  v13[0] = (std::__shared_weak_count *)&off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  v15[0] = &off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(v17[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(v13, off_2875218);
  std::ios::~ios();
}


// Address: 0x26707f0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE14read_handshakeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::read_handshake(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        size_t num_bytes)
{
  __int64 v2; // rbx
  char *v3; // rax
  __int128 v4; // xmm0
  volatile signed __int64 *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  char *v8; // rax
  std::__shared_weak_count *v9; // rbx
  websocketpp::transport::read_handler handler; // [rsp+0h] [rbp-B8h] BYREF
  _BYTE v11[32]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE *v12; // [rsp+50h] [rbp-68h]
  _BYTE v13[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE *v14; // [rsp+80h] [rbp-38h]
  unsigned __int64 v15; // [rsp+90h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection read");
  v2 = *((_QWORD *)this + 410);
  if ( v2 > 0 )
  {
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler.__f_, this);
    *(_OWORD *)&handler.__buf_.__lx[16] = *(_OWORD *)&handler.__f_;
    *(_OWORD *)&handler.__f_ = 0;
    v14 = 0;
    v3 = (char *)operator new(0x28u);
    *(_QWORD *)v3 = &off_29C4C68;
    *(_OWORD *)(v3 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_open_handshake_timeout;
    *(__m128i *)(v3 + 24) = _mm_load_si128((const __m128i *)&handler.__buf_.__lx[16]);
    v14 = v3;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&handler,
      (__int64)this,
      v2,
      (__int64)v13);
    v4 = *(_OWORD *)handler.__buf_.__lx;
    *(_OWORD *)handler.__buf_.__lx = 0;
    v5 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
    *((_OWORD *)this + 1241) = v4;
    if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
    v6 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
    if ( *(_QWORD *)&handler.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
      std::__shared_weak_count::__release_weak(v6);
    }
    if ( v13 == v14 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 32LL))(v14);
    }
    else if ( v14 )
    {
      (*(void (**)(void))(*(_QWORD *)v14 + 40LL))();
    }
    v7 = (std::__shared_weak_count *)(&handler.__f_)[1];
    if ( (&handler.__f_)[1]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&handler.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
      std::__shared_weak_count::__release_weak(v7);
    }
  }
  websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler, this);
  *(_OWORD *)&handler.__buf_.__lx[16] = *(_OWORD *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  v12 = 0;
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_29C52D8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_read_handshake;
  *(__m128i *)(v8 + 24) = _mm_load_si128((const __m128i *)&handler.__buf_.__lx[16]);
  v12 = v8;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_read_at_least(
    this,
    (boost::asio::detail::transfer_at_least_t)num_bytes,
    (char *)this + 3400,
    0x4000u,
    (__int64)v11);
  if ( v11 == v12 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (**)(void))(*(_QWORD *)v12 + 40LL))();
  }
  v9 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
  }
}


// Address: 0x2670b60 | Name: _ZNK11websocketpp10connectionINS_6config11asio_clientEE13get_processorEi
_QWORD *__fastcall websocketpp::connection<websocketpp::config::asio_client>::get_processor(
        _QWORD *a1,
        const websocketpp::connection<websocketpp::config::asio_client> *this,
        int version)
{
  char *v3; // r15
  char *v4; // rbx
  char v5; // cl
  __int64 v6; // rax
  volatile signed __int64 *v7; // r13
  char *v8; // r15
  __int64 v9; // rbp
  char *v10; // r15
  char v11; // cl
  __int64 v12; // rax
  volatile signed __int64 *v13; // r15
  bool v15; // [rsp+7h] [rbp-51h] BYREF
  std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> > __args; // [rsp+8h] [rbp-50h] BYREF
  __int128 v17; // [rsp+10h] [rbp-48h]

  *(_OWORD *)a1 = 0;
  switch ( version )
  {
    case 0:
      v3 = (char *)operator new(0x60u);
      v4 = v3;
      *(_OWORD *)(v3 + 8) = 0;
      *(_QWORD *)v3 = off_29C5368;
      v5 = *((_BYTE *)this + 20440);
      v6 = *((_QWORD *)this + 2480);
      v7 = (volatile signed __int64 *)*((_QWORD *)this + 2481);
      if ( v7 )
        _InterlockedAdd64(v7 + 1, 1u);
      v8 = v3 + 24;
      v4[32] = 0;
      v4[33] = v5;
      *((_QWORD *)v4 + 5) = 32000000;
      *((_QWORD *)v4 + 3) = &off_29C53B8;
      *((_WORD *)v4 + 24) = -256;
      *((_DWORD *)v4 + 13) = 0;
      *((_QWORD *)v4 + 7) = v6;
      *((_QWORD *)v4 + 8) = v7;
      if ( v7 )
      {
        _InterlockedAdd64(v7 + 1, 1u);
        *(_OWORD *)(v4 + 72) = 0;
        *((_QWORD *)v4 + 11) = 0;
        goto LABEL_14;
      }
      *(_OWORD *)(v4 + 72) = 0;
      *((_QWORD *)v4 + 11) = 0;
      goto LABEL_17;
    case 7:
      v15 = 0;
      __args.__f_ = (std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> >::type *)*((_QWORD *)this + 2558);
      std::shared_ptr<websocketpp::processor::hybi07<websocketpp::config::asio_client>>::make_shared<bool,bool const&,std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>> const&,std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>>>(
        &v15,
        (const bool *)this + 20440,
        (const std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *)this
      + 1240,
        &__args);
      goto LABEL_8;
    case 8:
      v15 = 0;
      __args.__f_ = (std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> >::type *)*((_QWORD *)this + 2558);
      std::shared_ptr<websocketpp::processor::hybi08<websocketpp::config::asio_client>>::make_shared<bool,bool const&,std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>> const&,std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>>>(
        &v15,
        (const bool *)this + 20440,
        (const std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *)this
      + 1240,
        &__args);
LABEL_8:
      *(_OWORD *)a1 = v17;
      goto LABEL_20;
    case 13:
      v9 = *((_QWORD *)this + 2558);
      v10 = (char *)operator new(0xC0u);
      v4 = v10;
      *(_OWORD *)(v10 + 8) = 0;
      *(_QWORD *)v10 = off_29C57E8;
      v11 = *((_BYTE *)this + 20440);
      v12 = *((_QWORD *)this + 2480);
      v7 = (volatile signed __int64 *)*((_QWORD *)this + 2481);
      if ( v7 )
        _InterlockedAdd64(v7 + 1, 1u);
      v10[32] = 0;
      v10[33] = v11;
      *((_QWORD *)v10 + 5) = 32000000;
      *((_QWORD *)v10 + 3) = &off_29C56D8;
      *((_WORD *)v10 + 24) = 0;
      *((_QWORD *)v10 + 7) = v12;
      *((_QWORD *)v10 + 8) = v7;
      if ( v7 )
        _InterlockedAdd64(v7 + 1, 1u);
      v8 = v10 + 24;
      *(_OWORD *)(v4 + 88) = 0;
      *((_QWORD *)v4 + 18) = 0;
      *((_OWORD *)v4 + 7) = 0;
      *((_QWORD *)v4 + 16) = 0;
      *((_QWORD *)v4 + 22) = v9;
      *((_DWORD *)v4 + 46) = 0;
      *((_QWORD *)v4 + 9) = 2;
      *((_WORD *)v4 + 24) = 0;
      *((_DWORD *)v4 + 42) = 0;
      *((_QWORD *)v4 + 20) = 0;
      if ( v7 )
      {
LABEL_14:
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
        }
      }
LABEL_17:
      *a1 = v8;
      v13 = (volatile signed __int64 *)a1[1];
      a1[1] = v4;
      if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
      }
LABEL_20:
      *(_QWORD *)(*a1 + 16LL) = *((_QWORD *)this + 413);
      break;
    default:
      return a1;
  }
  return a1;
}


// Address: 0x2670e40 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE17send_http_requestEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::send_http_request(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // r13
  volatile signed __int64 *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  std::__shared_weak_count *v7; // rbx
  char *v8; // rbp
  char *v9; // r14
  __int128 *v10; // r15
  bool v11; // al
  bool v12; // al
  unsigned __int64 v13; // rax
  bool v14; // bl
  unsigned __int64 v15; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v16; // rax
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // r15
  std::function<void (const std::error_code &)>::__base *f; // rbx
  bool v22; // al
  __m128i *v23; // r14
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v24; // rbx
  __int64 v25; // rbx
  char *v26; // rax
  __m128i si128; // xmm0
  volatile signed __int64 *v28; // rbx
  std::__shared_weak_count *v29; // rbx
  std::__shared_weak_count *value; // rbx
  unsigned __int64 v31; // r15
  const char *v32; // r14
  size_t v33; // r15
  char *v34; // rax
  std::__shared_weak_count *v35; // rbx
  websocketpp::transport::timer_handler callback; // [rsp+0h] [rbp-F8h] BYREF
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v37; // [rsp+38h] [rbp-C0h]
  std::tuple<const std::string &> v38[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-A8h] BYREF
  std::__shared_weak_count *v40; // [rsp+58h] [rbp-A0h]
  char v41; // [rsp+60h] [rbp-98h] BYREF
  char *v42; // [rsp+80h] [rbp-78h]
  _BYTE v43[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE *v44; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v45; // [rsp+C0h] [rbp-38h]

  v45 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection send_http_request");
  if ( !*((_QWORD *)this + 2489) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
      0x20u,
      "Internal library error: missing processor");
    return;
  }
  *(_DWORD *)callback.__buf_.__lx = 0;
  *(_QWORD *)&callback.__buf_.__lx[8] = std::system_category();
  v2 = *((_QWORD *)this + 2489);
  v3 = (unsigned __int8 *)this + 20040;
  v39 = *((_QWORD *)this + 2547);
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 2548);
  v40 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  v5 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *, char *))(*(_QWORD *)v2 + 56LL))(
         v2,
         (char *)this + 20040,
         &v39,
         (char *)this + 20416);
  *(_DWORD *)callback.__buf_.__lx = v5;
  *(_QWORD *)&callback.__buf_.__lx[8] = v6;
  v7 = v40;
  if ( v40 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
      std::__shared_weak_count::__release_weak(v7);
    }
    v5 = *(_DWORD *)callback.__buf_.__lx;
  }
  if ( v5 )
  {
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
      this,
      0x20u,
      "Internal library error: Processor",
      (const std::error_code *)&callback);
    return;
  }
  *(_DWORD *)&callback.__buf_.__lx[12] = 0;
  *(_QWORD *)&callback.__buf_.__lx[16] = 0;
  callback.__buf_.__lx[0] = 20;
  strcpy((char *)&callback.__buf_.__lx[1], "User-Agent");
  v8 = (char *)this + 20072;
  v9 = (char *)*((_QWORD *)this + 2509);
  v10 = &_s;
  callback.__f_ = (std::function<void (const std::error_code &)>::__base *)((char *)this + 20072);
  if ( v9 )
  {
    v37 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20040);
    do
    {
      v11 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20080,
              (const std::string *)(v9 + 32),
              (const std::string *)&callback);
      if ( !v11 )
        v8 = v9;
      v9 = *(char **)&v9[8 * v11];
    }
    while ( v9 );
    if ( v8 == (char *)callback.__f_ )
    {
      v3 = (unsigned __int8 *)v37;
    }
    else
    {
      v12 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20080,
              (const std::string *)&callback,
              (const std::string *)(v8 + 32));
      v3 = (unsigned __int8 *)v37;
      if ( !v12 )
        v10 = (__int128 *)(v8 + 56);
    }
  }
  v13 = *(unsigned __int8 *)v10;
  if ( (v13 & 1) != 0 )
  {
    if ( *((_QWORD *)v10 + 1) )
      goto LABEL_23;
  }
  else if ( v13 >> 1 )
  {
LABEL_23:
    v14 = 0;
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v14 = (unsigned int)std::string::compare(v10, 0, -1, &uri_string, 0) == 0;
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_24:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_25:
  if ( !v14 )
    goto LABEL_44;
  v15 = *((unsigned __int8 *)this + 2752);
  if ( (v15 & 1) == 0 )
  {
    if ( v15 >> 1 )
      goto LABEL_28;
LABEL_34:
    *(_DWORD *)&callback.__buf_.__lx[12] = 0;
    *(_QWORD *)&callback.__buf_.__lx[16] = 0;
    callback.__buf_.__lx[0] = 20;
    strcpy((char *)&callback.__buf_.__lx[1], "User-Agent");
    v20 = *((_QWORD *)this + 2509);
    if ( v20 )
    {
      v37 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20064);
      f = callback.__f_;
      do
      {
        v22 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20080,
                (const std::string *)(v20 + 32),
                (const std::string *)&callback);
        if ( !v22 )
          f = (std::function<void (const std::error_code &)>::__base *)v20;
        v20 = *(_QWORD *)(v20 + 8LL * v22);
      }
      while ( v20 );
      if ( f != callback.__f_
        && !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20080,
              (const std::string *)&callback,
              (const std::string *)&f[4]) )
      {
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::erase(
          v37,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)f);
      }
    }
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( !*((_QWORD *)this + 345) )
    goto LABEL_34;
LABEL_28:
  *(_DWORD *)&callback.__buf_.__lx[12] = 0;
  *(_QWORD *)&callback.__buf_.__lx[16] = 0;
  callback.__buf_.__lx[0] = 20;
  strcpy((char *)&callback.__buf_.__lx[1], "User-Agent");
  v38[0].__base_.__value_ = (const std::string *)&callback;
  v16 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
        + 836,
          (const std::string *)&callback,
          &stru_5D7E80,
          v38,
          (std::tuple<> *)&callback.__buf_.__lx[24]);
  std::string::operator=((soap *)&v16.first.__ptr_[7], (_DWORD)this + 2752, *(int *)&v16.second, v17, v18, v19);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_43:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_44:
  websocketpp::http::parser::request::raw((websocketpp::http::parser::request *)&callback, v3);
  v23 = (__m128i *)((char *)this + 19888);
  if ( (*((_BYTE *)this + 19888) & 1) != 0 )
  {
    **((_BYTE **)this + 2488) = 0;
    *((_QWORD *)this + 2487) = 0;
  }
  else
  {
    v23->m128i_i16[0] = 0;
  }
  std::string::reserve((char *)this + 19888, 0);
  *((_QWORD *)this + 2488) = *(_QWORD *)&callback.__buf_.__lx[16];
  *v23 = _mm_loadu_si128((const __m128i *)&callback);
  v24 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  if ( (v24->m_static_channels & 0x400) != 0 )
  {
    std::operator+<char>(&callback, "Raw Handshake request:\n", (char *)this + 19888);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v24,
      0x400u,
      (const std::string *)&callback);
    if ( (callback.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&callback.__buf_.__lx[16]);
  }
  v25 = *((_QWORD *)this + 410);
  if ( v25 > 0 )
  {
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(v38, this);
    *(_OWORD *)&callback.__f_ = *(_OWORD *)&v38[0].__base_.__value_;
    *(_OWORD *)&v38[0].__base_.__value_ = 0;
    v44 = 0;
    v26 = (char *)operator new(0x28u);
    *(_QWORD *)v26 = &off_29C4C68;
    *(_OWORD *)(v26 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_open_handshake_timeout;
    *(__m128i *)(v26 + 24) = _mm_load_si128((const __m128i *)&callback.__f_);
    v44 = v26;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&callback,
      (__int64)this,
      v25,
      (__int64)v43);
    si128 = _mm_load_si128((const __m128i *)&callback);
    *(_OWORD *)callback.__buf_.__lx = 0;
    v28 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
    *((__m128i *)this + 1241) = si128;
    if ( v28 && !_InterlockedExchangeAdd64(v28 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v28 + 16))(v28);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v28);
    }
    v29 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
    if ( *(_QWORD *)&callback.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
      std::__shared_weak_count::__release_weak(v29);
    }
    if ( v43 == v44 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v44 + 32LL))(v44);
    }
    else if ( v44 )
    {
      (*(void (**)(void))(*(_QWORD *)v44 + 40LL))();
    }
    value = v38[1].__base_.__value_;
    if ( v38[1].__base_.__value_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v38[1].__base_.__value_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)value + 16LL))(value);
      std::__shared_weak_count::__release_weak(value);
    }
  }
  v31 = v23->m128i_u8[0];
  if ( (v31 & 1) != 0 )
  {
    v33 = *((_QWORD *)this + 2487);
    v32 = (const char *)*((_QWORD *)this + 2488);
  }
  else
  {
    v32 = (char *)this + 19889;
    v33 = v31 >> 1;
  }
  websocketpp::connection<websocketpp::config::asio_client>::get_shared(&callback, this);
  *(_OWORD *)&callback.__f_ = *(_OWORD *)callback.__buf_.__lx;
  *(_OWORD *)callback.__buf_.__lx = 0;
  v42 = 0;
  v34 = (char *)operator new(0x28u);
  *(_QWORD *)v34 = &off_29C4C68;
  *(_OWORD *)(v34 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_send_http_request;
  *(__m128i *)(v34 + 24) = _mm_load_si128((const __m128i *)&callback.__f_);
  v42 = v34;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_write(
    this,
    v32,
    v33,
    callback);
  if ( &v41 == v42 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v42 + 32LL))(v42);
  }
  else if ( v42 )
  {
    (*(void (**)(void))(*(_QWORD *)v42 + 40LL))();
  }
  v35 = *(std::__shared_weak_count **)&callback.__buf_.__lx[8];
  if ( *(_QWORD *)&callback.__buf_.__lx[8] )
  {
    if ( !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v35 + 16LL))(v35);
      std::__shared_weak_count::__release_weak(v35);
    }
  }
}


// Address: 0x2671660 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE29handle_open_handshake_timeoutERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_open_handshake_timeout(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  int val; // eax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v3; // r15
  __int64 v4; // rax
  std::error_code v5; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::error_code v7; // [rsp+18h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]

  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  val = ec->__val_;
  if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && val == 5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "open handshake timer cancelled");
  }
  else
  {
    v3 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
    if ( val )
    {
      std::error_code::message(&v7);
      v4 = std::string::insert(&v7, 0, "open handle_open_handshake_timeout error: ");
      ptr = *(void **)(v4 + 16);
      v5 = *(std::error_code *)v4;
      *(_OWORD *)v4 = 0;
      *(_QWORD *)(v4 + 16) = 0;
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v3,
        0x400u,
        (const std::string *)&v5);
      if ( (v5.__val_ & 1) != 0 )
        operator delete(ptr);
      if ( (v7.__val_ & 1) != 0 )
        operator delete(v8);
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "open handshake timer expired");
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      v5.__val_ = 22;
      v5.__cat_ = (const std::error_category *)&qword_2B12898;
      websocketpp::connection<websocketpp::config::asio_client>::terminate(this, &v5);
    }
  }
}


// Address: 0x2671860 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE21handle_read_handshakeERKNSt3__110error_codeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_read_handshake(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec,
        size_t bytes_transferred)
{
  int v5; // eax
  unsigned __int8 *v6; // r13
  char *v7; // r15
  size_t v8; // r12
  std::error_code *v9; // rsi
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v14; // rbp
  std::error_code *v15; // rsi
  char *v16; // rax
  __int64 v17; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v18; // rax
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  __int64 v22; // rbp
  char *v23; // r15
  char *v24; // r12
  __int128 *v25; // rdi
  bool v26; // al
  bool v27; // al
  std::__shared_weak_count *v28; // rbx
  _WORD *v29; // rdi
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  bool v32; // bp
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v33; // r13
  char *v34; // rbp
  unsigned __int8 *v35; // rsi
  char *v36; // r12
  bool v37; // al
  bool v38; // al
  _BYTE v39[24]; // [rsp+0h] [rbp-1F8h] BYREF
  std::tuple<> __args; // [rsp+18h] [rbp-1E0h] BYREF
  __m128i v41; // [rsp+20h] [rbp-1D8h] BYREF
  char *v42; // [rsp+30h] [rbp-1C8h]
  char *v43; // [rsp+38h] [rbp-1C0h]
  std::error_code v44; // [rsp+40h] [rbp-1B8h] BYREF
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v45; // [rsp+58h] [rbp-1A0h]
  _BYTE v46[24]; // [rsp+60h] [rbp-198h] BYREF
  _QWORD v47[8]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-140h]
  void *v49[2]; // [rsp+C8h] [rbp-130h]
  int v50; // [rsp+D8h] [rbp-120h]
  _QWORD v51[18]; // [rsp+E0h] [rbp-118h] BYREF
  int v52; // [rsp+170h] [rbp-88h]
  std::tuple<const std::string &> v53; // [rsp+178h] [rbp-80h] BYREF
  std::error_code v54; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v55[32]; // [rsp+190h] [rbp-68h] BYREF
  _BYTE *v56; // [rsp+1B0h] [rbp-48h]
  unsigned __int64 v57; // [rsp+1C0h] [rbp-38h]

  v57 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection handle_read_handshake");
  v44 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( v44.__val_ )
  {
LABEL_11:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v44.__cat_ == &qword_2B128A8 && v44.__val_ == 7 && *((_DWORD *)this + 828) == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "got (expected) eof/state error from closed con");
      return;
    }
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
      this,
      0x10u,
      "handle_read_handshake",
      &v44);
    v9 = &v44;
    goto LABEL_17;
  }
  std::mutex::lock((std::mutex *)this + 83);
  v5 = *((_DWORD *)this + 828);
  if ( v5 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "handle_read_handshake invoked after connection was closed");
    std::mutex::unlock((std::mutex *)this + 83);
    return;
  }
  if ( v5 || *((_DWORD *)this + 829) != 2 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v44.__val_ = 9;
    v44.__cat_ = (const std::error_category *)&qword_2B12898;
    std::mutex::unlock((std::mutex *)this + 83);
    goto LABEL_11;
  }
  std::mutex::unlock((std::mutex *)this + 83);
  if ( bytes_transferred >= 0x4001
    || (v6 = (unsigned __int8 *)this + 20040,
        v7 = (char *)this + 3400,
        v8 = websocketpp::http::parser::request::consume(
               (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040),
               (const char *)this + 3400,
               bytes_transferred),
        v8 > bytes_transferred) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 2557),
      0x20u,
      "Fatal boundaries checking error.");
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    *(_DWORD *)v46 = 1;
    *(_QWORD *)&v46[8] = &qword_2B12898;
    v9 = (std::error_code *)v46;
LABEL_17:
    websocketpp::connection<websocketpp::config::asio_client>::terminate(this, v9);
    return;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 2556) + 41LL) & 4) != 0 )
  {
    v41.m128i_i64[0] = (__int64)this + 20040;
    v51[0] = &off_2875320;
    *(_OWORD *)v46 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v51, v47);
    v51[17] = 0;
    v52 = -1;
    *(_QWORD *)v46 = &off_28751B0;
    v51[0] = off_2875200;
    *(_QWORD *)&v46[16] = &off_28751D8;
    std::streambuf::basic_streambuf(v47);
    v47[0] = &off_28753A8;
    *(_OWORD *)v49 = 0;
    v48 = 0;
    v50 = 24;
    v10 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v46[16],
            "bytes_transferred: ",
            0x13u);
    v7 = (char *)this + 3400;
    v11 = (std::ostream *)std::ostream::operator<<(v10, bytes_transferred);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, " bytes, bytes processed: ", 0x19u);
    v13 = (std::ostream *)std::ostream::operator<<(v12, v8);
    std::__put_character_sequence<char,std::char_traits<char>>(v13, " bytes", 6u);
    v14 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
    std::stringbuf::str((__int64)v39, (__int64)v47);
    v6 = (unsigned __int8 *)v41.m128i_i64[0];
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v14,
      0x400u,
      (const std::string *)v39);
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    *(_QWORD *)v46 = &off_28751B0;
    v51[0] = off_2875200;
    *(_QWORD *)&v46[16] = &off_28751D8;
    v47[0] = &off_28753A8;
    if ( (v48 & 1) != 0 )
      operator delete(v49[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(v46, off_2875218);
    std::ios::~ios();
  }
  if ( *((_BYTE *)this + 20208) )
  {
    v54 = websocketpp::connection<websocketpp::config::asio_client>::initialize_processor(this);
    if ( v54.__val_ )
    {
      v15 = &v54;
LABEL_29:
      websocketpp::connection<websocketpp::config::asio_client>::send_http_response_error(this, v15);
      return;
    }
    v17 = *((_QWORD *)this + 2489);
    if ( v17 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17) )
    {
      if ( bytes_transferred - v8 < 8 )
      {
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
          0x400u,
          "short key3 read");
        *((_DWORD *)this + 5092) = 500;
        v29 = (_WORD *)((char *)this + 20320);
        if ( (*((_BYTE *)this + 20320) & 1) != 0 )
        {
          **((_BYTE **)this + 2542) = 0;
          *((_QWORD *)this + 2541) = 0;
        }
        else
        {
          *v29 = 0;
        }
        std::string::reserve(v29, 0);
        *((_BYTE *)this + 20320) = 42;
        *(_QWORD *)((char *)this + 20334) = 0x726F727245207265LL;
        *(__m128i *)((char *)this + 20321) = _mm_loadu_si128((const __m128i *)&xmmword_434326);
        *((_WORD *)this + 10171) = 0;
        if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
        {
          qword_2B128C0 = (__int64)off_29C3648;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
          __cxa_guard_release(&byte_2B128C8);
        }
        *(_DWORD *)v46 = 30;
        *(_QWORD *)&v46[8] = &qword_2B128C0;
        v15 = (std::error_code *)v46;
        goto LABEL_29;
      }
      strcpy(&v46[17], "y3");
      *(_DWORD *)&v46[20] = 0;
      strcpy(v46, "$Sec-WebSocket-K");
      memset(v39, 0, sizeof(v39));
      v39[0] = 16;
      *(_QWORD *)&v39[1] = *(_QWORD *)((char *)this + v8 + 3400);
      v39[9] = 0;
      v53.__base_.__value_ = (const std::string *)v46;
      v18 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
            + 836,
              (const std::string *)v46,
              &stru_5D7E80,
              &v53,
              &__args);
      std::string::operator=((soap *)&v18.first.__ptr_[7], (int)v39, *(int *)&v18.second, v19, v20, v21);
      if ( (v39[0] & 1) != 0 )
        operator delete(*(void **)&v39[16]);
      if ( (v46[0] & 1) != 0 )
        operator delete(*(void **)&v46[16]);
      v8 += 8LL;
    }
    v22 = *((_QWORD *)this + 2556);
    if ( (*(_BYTE *)(v22 + 41) & 4) != 0 )
    {
      websocketpp::http::parser::request::raw((websocketpp::http::parser::request *)v46, v6);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v22,
        0x400u,
        (const std::string *)v46);
      v41.m128i_i64[0] = v8;
      if ( (v46[0] & 1) != 0 )
        operator delete(*(void **)&v46[16]);
      v42 = v7;
      *(_QWORD *)&v46[16] = 3373312;
      v46[0] = 36;
      *(__m128i *)&v46[1] = _mm_loadu_si128(&xmmword_43E925);
      v23 = (char *)this + 20072;
      v24 = (char *)*((_QWORD *)this + 2509);
      v25 = &_s;
      v43 = (char *)this + 20072;
      if ( v24 )
      {
        do
        {
          v26 = websocketpp::utility::ci_less::operator()(
                  (const websocketpp::utility::ci_less *)this + 20080,
                  (const std::string *)(v24 + 32),
                  (const std::string *)v46);
          if ( !v26 )
            v23 = v24;
          v24 = *(char **)&v24[8 * v26];
        }
        while ( v24 );
        if ( v23 == v43 )
        {
          v8 = v41.m128i_i64[0];
          v25 = &_s;
        }
        else
        {
          v27 = websocketpp::utility::ci_less::operator()(
                  (const websocketpp::utility::ci_less *)this + 20080,
                  (const std::string *)v46,
                  (const std::string *)(v23 + 32));
          v8 = v41.m128i_i64[0];
          v25 = &_s;
          if ( !v27 )
            v25 = (__int128 *)(v23 + 56);
        }
      }
      else
      {
        v8 = v41.m128i_i64[0];
      }
      v30 = *(unsigned __int8 *)v25;
      if ( (v30 & 1) != 0 )
        v31 = *((_QWORD *)v25 + 1);
      else
        v31 = v30 >> 1;
      v7 = v42;
      v32 = 1;
      if ( !v31 )
        v32 = (unsigned int)std::string::compare(v25, 0, -1, &uri_string, 0) != 0;
      if ( (v46[0] & 1) != 0 )
        operator delete(*(void **)&v46[16]);
      if ( v32 )
      {
        v33 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
        *(_QWORD *)&v39[16] = 3373312;
        v39[0] = 36;
        *(__m128i *)&v39[1] = _mm_loadu_si128(&xmmword_43E925);
        v34 = (char *)*((_QWORD *)this + 2509);
        v35 = (unsigned __int8 *)&_s;
        if ( v34 )
        {
          v45 = v33;
          v36 = v43;
          do
          {
            v37 = websocketpp::utility::ci_less::operator()(
                    (const websocketpp::utility::ci_less *)this + 20080,
                    (const std::string *)(v34 + 32),
                    (const std::string *)v39);
            if ( !v37 )
              v36 = v34;
            v34 = *(char **)&v34[8 * v37];
          }
          while ( v34 );
          if ( v36 == v43 )
          {
            v7 = v42;
            v33 = v45;
            v35 = (unsigned __int8 *)&_s;
          }
          else
          {
            v38 = websocketpp::utility::ci_less::operator()(
                    (const websocketpp::utility::ci_less *)this + 20080,
                    (const std::string *)v39,
                    (const std::string *)(v36 + 32));
            v7 = v42;
            v33 = v45;
            v35 = (unsigned __int8 *)&_s;
            if ( !v38 )
              v35 = (unsigned __int8 *)(v36 + 56);
          }
        }
        websocketpp::utility::to_hex((__int64)v46, v35);
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v33,
          0x400u,
          (const std::string *)v46);
        v8 = v41.m128i_i64[0];
        if ( (v46[0] & 1) != 0 )
          operator delete(*(void **)&v46[16]);
        if ( (v39[0] & 1) != 0 )
          operator delete(*(void **)&v39[16]);
      }
    }
    if ( bytes_transferred != v8 )
      memmove(v7, (char *)this + v8 + 3400, bytes_transferred - v8);
    *((_QWORD *)this + 2473) = bytes_transferred - v8;
    *((_DWORD *)this + 829) = 6;
    *(std::error_code *)v46 = websocketpp::connection<websocketpp::config::asio_client>::process_handshake_request(this);
    websocketpp::connection<websocketpp::config::asio_client>::send_http_response(this, (const std::error_code *)v46);
  }
  else
  {
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(v46, this);
    v41 = *(__m128i *)v46;
    *(_OWORD *)v46 = 0;
    v56 = 0;
    v16 = (char *)operator new(0x28u);
    *(_QWORD *)v16 = &off_29C52D8;
    *(_OWORD *)(v16 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_read_handshake;
    *(__m128i *)(v16 + 24) = _mm_load_si128(&v41);
    v56 = v16;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_read_at_least(
      this,
      (boost::asio::detail::transfer_at_least_t)1LL,
      v7,
      0x4000u,
      (__int64)v55);
    if ( v55 == v56 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v56 + 32LL))(v56);
    }
    else if ( v56 )
    {
      (*(void (**)(void))(*(_QWORD *)v56 + 40LL))();
    }
    v28 = *(std::__shared_weak_count **)&v46[8];
    if ( *(_QWORD *)&v46[8]
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v46[8] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
      std::__shared_weak_count::__release_weak(v28);
    }
  }
}


// Address: 0x26725e0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE24send_http_response_errorERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::send_http_response_error(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  std::error_code v2; // [rsp+0h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 829) == 2 )
  {
    *((_DWORD *)this + 829) = 6;
    websocketpp::connection<websocketpp::config::asio_client>::send_http_response(this, ec);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "send_http_response_error called in invalid state");
    if ( !(_BYTE)byte_2B128A0 )
    {
      if ( __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
    }
    v2.__val_ = 9;
    v2.__cat_ = (const std::error_category *)&qword_2B12898;
    websocketpp::connection<websocketpp::config::asio_client>::terminate(this, &v2);
  }
}


// Address: 0x26726a0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE20initialize_processorEv
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_client>::initialize_processor(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  int v2; // eax
  __m128i si128; // xmm0
  volatile signed __int64 *v4; // rbp
  std::__shared_weak_count *v5; // rbp
  int v6; // ebx
  const std::error_category *v7; // rbp
  _WORD *v8; // rdi
  _WORD *v9; // rdi
  __int64 v10; // r14
  size_t v11; // rax
  const char *v12; // rsi
  unsigned __int8 v13; // cl
  size_t v14; // rdx
  std::ostream *v15; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v16; // rax
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  std::tuple<> __args; // [rsp+8h] [rbp-1C0h] BYREF
  char v22; // [rsp+10h] [rbp-1B8h] BYREF
  _BYTE v23[23]; // [rsp+11h] [rbp-1B7h] BYREF
  char __str[16]; // [rsp+30h] [rbp-198h] BYREF
  void *v25; // [rsp+40h] [rbp-188h]
  _BYTE v26[16]; // [rsp+50h] [rbp-178h] BYREF
  void *ptr; // [rsp+60h] [rbp-168h]
  std::tuple<const std::string &> v28; // [rsp+68h] [rbp-160h] BYREF
  std::__shared_weak_count *v29[2]; // [rsp+70h] [rbp-158h] BYREF
  int *v30; // [rsp+80h] [rbp-148h] BYREF
  _QWORD v31[8]; // [rsp+88h] [rbp-140h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-100h]
  void *v33[2]; // [rsp+D8h] [rbp-F0h]
  int v34; // [rsp+E8h] [rbp-E0h]
  _QWORD v35[18]; // [rsp+F0h] [rbp-D8h] BYREF
  int v36; // [rsp+180h] [rbp-48h]
  unsigned __int64 v37; // [rsp+190h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v37 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "initialize_processor");
  if ( !websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040)) )
    goto LABEL_9;
  v2 = websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040));
  if ( v2 >= 0 )
  {
    websocketpp::connection<websocketpp::config::asio_client>::get_processor(v29, this, v2);
    si128 = _mm_load_si128((const __m128i *)v29);
    *(_OWORD *)v29 = 0;
    v4 = (volatile signed __int64 *)*((_QWORD *)this + 2490);
    *(__m128i *)((char *)this + 19912) = si128;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
    v5 = v29[1];
    if ( v29[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v29[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
      std::__shared_weak_count::__release_weak(v5);
      if ( *((_QWORD *)this + 2489) )
        goto LABEL_9;
    }
    else if ( *((_QWORD *)this + 2489) )
    {
LABEL_9:
      v6 = 0;
      v7 = (const std::error_category *)std::system_category();
      goto LABEL_37;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "BAD REQUEST: no processor for version");
    *((_DWORD *)this + 5092) = 400;
    LOWORD(v29[1]) = 0;
    v29[0] = 0;
    BYTE2(v29[1]) = 0;
    v9 = (_WORD *)((char *)this + 20320);
    if ( (*((_BYTE *)this + 20320) & 1) != 0 )
    {
      **((_BYTE **)this + 2542) = 0;
      *((_QWORD *)this + 2541) = 0;
    }
    else
    {
      *v9 = 0;
    }
    std::string::reserve(v9, 0);
    *((_BYTE *)this + 20320) = 22;
    *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
    *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
    *((_BYTE *)this + 20343) = BYTE2(v29[1]);
    *(_WORD *)((char *)this + 20341) = v29[1];
    *(std::__shared_weak_count **)((char *)this + 20333) = v29[0];
    v30 = &off_28751D8;
    v35[0] = &off_2875320;
    *(_OWORD *)v29 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v35, v31);
    v35[17] = 0;
    v36 = -1;
    v29[0] = (std::__shared_weak_count *)&off_28751B0;
    v35[0] = off_2875200;
    v30 = &off_28751D8;
    std::streambuf::basic_streambuf(v31);
    v31[0] = &off_28753A8;
    *(_OWORD *)v33 = 0;
    v32 = 0;
    v34 = 24;
    *(_OWORD *)__str = 0;
    v25 = 0;
    if ( (_QWORD)xmmword_2B12838 != *((_QWORD *)&xmmword_2B12838 + 1) )
    {
      v10 = xmmword_2B12838 + 4;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      while ( 1 )
      {
        v14 = v13 >> 1;
        if ( (v13 & 1) != 0 )
          v14 = v11;
        else
          v12 = &__str[1];
        v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v30, v12, v14);
        std::ostream::operator<<(v15, *(unsigned int *)(v10 - 4));
        std::string::assign(__str, ",");
        if ( v10 == *((_QWORD *)&xmmword_2B12838 + 1) )
          break;
        v13 = __str[0];
        v12 = (const char *)v25;
        v11 = *(_QWORD *)&__str[8];
        v10 += 4;
      }
    }
    v23[22] = 0;
    v22 = 42;
    *(__m128i *)v23 = _mm_loadu_si128((const __m128i *)&xmmword_46BAD7);
    strcpy(&v23[13], "-Version");
    std::stringbuf::str((__int64)v26, (__int64)v31);
    v28.__base_.__value_ = (const std::string *)&v22;
    v16 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20240),
            (const std::string *)&v22,
            &stru_5D7E80,
            &v28,
            &__args);
    std::string::operator=((soap *)&v16.first.__ptr_[7], (int)v26, *(int *)&v16.second, v17, v18, v19);
    if ( (v26[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v22 & 1) != 0 )
      operator delete(*(void **)&v23[15]);
    if ( (_BYTE)byte_2B128A0 || !__cxa_guard_acquire(&byte_2B128A0) )
    {
      if ( (__str[0] & 1) == 0 )
      {
LABEL_34:
        v29[0] = (std::__shared_weak_count *)&off_28751B0;
        v35[0] = off_2875200;
        v30 = &off_28751D8;
        v31[0] = &off_28753A8;
        if ( (v32 & 1) != 0 )
          operator delete(v33[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(v29, off_2875218);
        std::ios::~ios();
        v6 = 30;
        v7 = (const std::error_category *)&qword_2B12898;
        goto LABEL_37;
      }
    }
    else
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
      if ( (__str[0] & 1) == 0 )
        goto LABEL_34;
    }
    operator delete(v25);
    goto LABEL_34;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "BAD REQUEST: can't determine version");
  *((_DWORD *)this + 5092) = 400;
  LOWORD(v29[1]) = 0;
  v29[0] = 0;
  BYTE2(v29[1]) = 0;
  v8 = (_WORD *)((char *)this + 20320);
  if ( (*((_BYTE *)this + 20320) & 1) != 0 )
  {
    **((_BYTE **)this + 2542) = 0;
    *((_QWORD *)this + 2541) = 0;
  }
  else
  {
    *v8 = 0;
  }
  std::string::reserve(v8, 0);
  *((_BYTE *)this + 20320) = 22;
  *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
  *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
  *((_BYTE *)this + 20343) = BYTE2(v29[1]);
  *(_WORD *)((char *)this + 20341) = v29[1];
  *(std::__shared_weak_count **)((char *)this + 20333) = v29[0];
  v6 = 29;
  v7 = (const std::error_category *)&qword_2B12898;
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    v7 = (const std::error_category *)&qword_2B12898;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
LABEL_37:
  result.__val_ = v6;
  result.__cat_ = v7;
  return result;
}


// Address: 0x2672dc0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE25process_handshake_requestEv
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_client>::process_handshake_request(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  const std::error_category *v2; // rdx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v3; // r14
  const __m128i *v4; // rax
  _WORD *v5; // rdi
  __m128i si128; // xmm0
  volatile signed __int64 *v7; // rbp
  std::__shared_weak_count *v8; // rbp
  __int64 v9; // rdi
  volatile signed __int64 *v10; // rax
  char v11; // al
  int val; // ebp
  _WORD *v13; // rdi
  const std::error_category *v14; // rbx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v15; // rbp
  const __m128i *v16; // rax
  _WORD *v17; // rdi
  __m128i *v19; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v20; // rax
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  __m128i v24; // xmm0
  volatile signed __int64 *v25; // rbp
  std::__shared_weak_count *v26; // rbp
  __int64 v27; // rdi
  volatile signed __int64 *v28; // rax
  char v29; // bp
  _WORD *v30; // r12
  _WORD *v31; // rdi
  const std::error_category *v32; // rdx
  std::ostream *v33; // r13
  const char *v34; // rbp
  size_t v35; // rax
  std::ostream *v36; // rax
  std::ostream *v37; // rax
  std::ostream *v38; // rax
  std::ostream *v39; // rbp
  const char *v40; // rsi
  size_t cat; // rdx
  _WORD *v42; // rdi
  char v43; // al
  std::ostream *v44; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v45; // rbp
  _QWORD *exception; // rax
  _QWORD *v47; // rax
  std::error_code __str; // [rsp+0h] [rbp-1F8h] BYREF
  void *v49; // [rsp+10h] [rbp-1E8h]
  std::tuple<> __args; // [rsp+18h] [rbp-1E0h] BYREF
  unsigned int v51; // [rsp+20h] [rbp-1D8h]
  const std::error_category *v52; // [rsp+28h] [rbp-1D0h]
  std::error_code v53; // [rsp+30h] [rbp-1C8h] BYREF
  void *v54[2]; // [rsp+40h] [rbp-1B8h] BYREF
  void *v55; // [rsp+50h] [rbp-1A8h]
  __int128 v56; // [rsp+60h] [rbp-198h] BYREF
  void *v57; // [rsp+70h] [rbp-188h]
  __int64 v58; // [rsp+80h] [rbp-178h] BYREF
  std::__shared_weak_count *v59; // [rsp+88h] [rbp-170h]
  __int64 v60; // [rsp+90h] [rbp-168h] BYREF
  std::__shared_weak_count *v61; // [rsp+98h] [rbp-160h]
  std::__shared_weak_count *v62[2]; // [rsp+A0h] [rbp-158h] BYREF
  __m128i ptr; // [rsp+B0h] [rbp-148h] BYREF
  void *v64; // [rsp+C0h] [rbp-138h]
  __int128 v65; // [rsp+F8h] [rbp-100h]
  void *v66[2]; // [rsp+108h] [rbp-F0h]
  int v67; // [rsp+118h] [rbp-E0h]
  _QWORD v68[18]; // [rsp+120h] [rbp-D8h] BYREF
  int v69; // [rsp+1B0h] [rbp-48h]
  unsigned __int64 v70; // [rsp+1C0h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v70 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "process handshake request");
  if ( !websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040)) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "HTTP REQUEST");
    v56 = 0;
    v57 = 0;
    LOBYTE(v56) = 8;
    *(_DWORD *)((char *)&v56 + 1) = 1886680168;
    BYTE5(v56) = 0;
    websocketpp::processor::get_uri_from_host<websocketpp::http::parser::request>(
      v62,
      (__int64)this + 20040,
      (std::string *)&v56);
    si128 = _mm_load_si128((const __m128i *)v62);
    *(_OWORD *)v62 = 0;
    v7 = (volatile signed __int64 *)*((_QWORD *)this + 2548);
    *(__m128i *)((char *)this + 20376) = si128;
    if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
    v8 = v62[1];
    if ( v62[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v62[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
      std::__shared_weak_count::__release_weak(v8);
    }
    if ( (v56 & 1) != 0 )
      operator delete(v57);
    if ( *(_BYTE *)(*((_QWORD *)this + 2547) + 75LL) )
    {
      v9 = *((_QWORD *)this + 396);
      if ( v9 )
      {
        *((_BYTE *)this + 20552) = 1;
        v60 = *((_QWORD *)this + 347);
        v10 = (volatile signed __int64 *)*((_QWORD *)this + 348);
        v61 = (std::__shared_weak_count *)v10;
        if ( v10 )
        {
          _InterlockedAdd64(v10 + 2, 1u);
          v9 = *((_QWORD *)this + 396);
          if ( !v9 )
          {
            exception = __cxa_allocate_exception(8u);
            *exception = off_28852C8;
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::bad_function_call,
              (void (*)(void *))&std::exception::~exception);
          }
        }
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v60);
        if ( v61 )
          std::__shared_weak_count::__release_weak(v61);
        if ( *((_DWORD *)this + 828) != 3 )
        {
          val = 0;
          v14 = (const std::error_category *)std::system_category();
          goto LABEL_42;
        }
        v11 = byte_2B128A0;
        val = 21;
      }
      else
      {
        websocketpp::connection<websocketpp::config::asio_client>::set_status(
          this,
          websocketpp::http::status_code::value::upgrade_required);
        v11 = byte_2B128A0;
        val = 28;
      }
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "Bad request: failed to parse uri");
      *((_DWORD *)this + 5092) = 400;
      LOWORD(v62[1]) = 0;
      v62[0] = 0;
      BYTE2(v62[1]) = 0;
      v13 = (_WORD *)((char *)this + 20320);
      if ( (*((_BYTE *)this + 20320) & 1) != 0 )
      {
        **((_BYTE **)this + 2542) = 0;
        *((_QWORD *)this + 2541) = 0;
      }
      else
      {
        *v13 = 0;
      }
      std::string::reserve(v13, 0);
      *((_BYTE *)this + 20320) = 22;
      *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
      *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
      *((_BYTE *)this + 20343) = BYTE2(v62[1]);
      *(_WORD *)((char *)this + 20341) = v62[1];
      *(std::__shared_weak_count **)((char *)this + 20333) = v62[0];
      v11 = byte_2B128A0;
      val = 6;
    }
    v14 = (const std::error_category *)&qword_2B12898;
    if ( !v11 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v14 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    goto LABEL_42;
  }
  v51 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2489) + 40LL))(
          *((_QWORD *)this + 2489),
          (char *)this + 20040);
  v52 = v2;
  if ( v51 )
  {
    v3 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
    std::error_code::message(&v53);
    v4 = (const __m128i *)std::string::insert(&v53, 0, "Bad request ");
    ptr.m128i_i64[0] = v4[1].m128i_i64[0];
    *(__m128i *)v62 = _mm_loadu_si128(v4);
    *v4 = 0;
    v4[1].m128i_i64[0] = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v3,
      0x400u,
      (const std::string *)v62);
    if ( ((__int64)v62[0] & 1) != 0 )
      operator delete((void *)ptr.m128i_i64[0]);
    if ( (v53.__val_ & 1) != 0 )
      operator delete(v54[0]);
    *((_DWORD *)this + 5092) = 400;
    LOWORD(v62[1]) = 0;
    v62[0] = 0;
    BYTE2(v62[1]) = 0;
    v5 = (_WORD *)((char *)this + 20320);
    if ( (*((_BYTE *)this + 20320) & 1) != 0 )
    {
      **((_BYTE **)this + 2542) = 0;
      *((_QWORD *)this + 2541) = 0;
    }
    else
    {
      *v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_BYTE *)this + 20320) = 22;
    *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
    *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
    *((_BYTE *)this + 20343) = BYTE2(v62[1]);
    *(_WORD *)((char *)this + 20341) = v62[1];
    *(std::__shared_weak_count **)((char *)this + 20333) = v62[0];
    val = v51;
    v14 = v52;
    goto LABEL_42;
  }
  v53.__val_ = 0;
  v53.__cat_ = (const std::error_category *)std::system_category();
  *(_OWORD *)v54 = 0;
  v55 = 0;
  (*(void (__fastcall **)(std::__shared_weak_count **, _QWORD, char *))(**((_QWORD **)this + 2489) + 32LL))(
    v62,
    *((_QWORD *)this + 2489),
    (char *)this + 20040);
  v53 = *(std::error_code *)v62;
  LOWORD(v54[0]) = 0;
  std::string::reserve(v54, 0);
  v55 = v64;
  *(__m128i *)v54 = _mm_loadu_si128(&ptr);
  if ( !v53.__val_ )
  {
    if ( ((__int64)v54[0] & 1) != 0 )
    {
      if ( !v54[1] )
        goto LABEL_52;
    }
    else if ( !((unsigned __int64)LOBYTE(v54[0]) >> 1) )
    {
      goto LABEL_52;
    }
    *(_OWORD *)v62 = 0;
    ptr.m128i_i64[0] = 0;
    v19 = (__m128i *)operator new(0x20u);
    ptr.m128i_i64[0] = (__int64)v19;
    *(_OWORD *)v62 = *(_OWORD *)&userJoinData.vtable;
    *v19 = _mm_loadu_si128((const __m128i *)&xmmword_4709DB);
    strcpy(v19[1].m128i_i8, "tensions");
    *(_QWORD *)&__str.__val_ = v62;
    v20 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20240),
            (const std::string *)v62,
            &stru_5D7E80,
            (std::tuple<const std::string &> *)&__str,
            &__args);
    std::string::operator=((soap *)&v20.first.__ptr_[7], (int)v54, *(int *)&v20.second, v21, v22, v23);
    if ( ((__int64)v62[0] & 1) != 0 )
      operator delete((void *)ptr.m128i_i64[0]);
LABEL_52:
    (*(void (__fastcall **)(std::__shared_weak_count **, _QWORD, char *))(**((_QWORD **)this + 2489) + 96LL))(
      v62,
      *((_QWORD *)this + 2489),
      (char *)this + 20040);
    v24 = _mm_load_si128((const __m128i *)v62);
    *(_OWORD *)v62 = 0;
    v25 = (volatile signed __int64 *)*((_QWORD *)this + 2548);
    *(__m128i *)((char *)this + 20376) = v24;
    if ( v25 && !_InterlockedExchangeAdd64(v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v25 + 16))(v25);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v25);
    }
    v26 = v62[1];
    if ( v62[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v62[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v26 + 16LL))(v26);
      std::__shared_weak_count::__release_weak(v26);
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 2547) + 75LL) )
    {
      (*(void (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2489) + 88LL))(
        *((_QWORD *)this + 2489),
        (char *)this + 20040,
        (char *)this + 20416);
      v27 = *((_QWORD *)this + 402);
      if ( !v27 )
        goto LABEL_65;
      v58 = *((_QWORD *)this + 347);
      v28 = (volatile signed __int64 *)*((_QWORD *)this + 348);
      v59 = (std::__shared_weak_count *)v28;
      if ( v28 )
      {
        _InterlockedAdd64(v28 + 2, 1u);
        v27 = *((_QWORD *)this + 402);
        if ( !v27 )
        {
          v47 = __cxa_allocate_exception(8u);
          *v47 = off_28852C8;
          __cxa_throw(
            v47,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
      }
      v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, &v58);
      if ( v59 )
        std::__shared_weak_count::__release_weak(v59);
      if ( v29 )
      {
LABEL_65:
        *((_DWORD *)this + 5092) = 101;
        BYTE2(v62[0]) = 0;
        LOWORD(v62[0]) = 0;
        v30 = (_WORD *)((char *)this + 20320);
        if ( (*((_BYTE *)this + 20320) & 1) != 0 )
        {
          **((_BYTE **)this + 2542) = 0;
          *((_QWORD *)this + 2541) = 0;
        }
        else
        {
          *v30 = 0;
        }
        std::string::reserve((char *)this + 20320, 0);
        *((_BYTE *)this + 20320) = 38;
        *(__m128i *)((char *)this + 20321) = _mm_loadu_si128(xmmword_4847A8);
        *((_BYTE *)this + 20339) = 115;
        *(_WORD *)((char *)this + 20337) = 27759;
        *((_BYTE *)this + 20340) = 0;
        *((_BYTE *)this + 20343) = BYTE2(v62[0]);
        *(_WORD *)((char *)this + 20341) = v62[0];
        v51 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, char *))(**((_QWORD **)this + 2489) + 48LL))(
                *((_QWORD *)this + 2489),
                (char *)this + 20040,
                (char *)this + 20392,
                (char *)this + 20216);
        v52 = v32;
        if ( v51 )
        {
          ptr.m128i_i64[0] = (__int64)&off_28751D8;
          v68[0] = &off_2875320;
          *(_OWORD *)v62 = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v68, &ptr.m128i_u64[1]);
          v68[17] = 0;
          v69 = -1;
          v62[0] = (std::__shared_weak_count *)&off_28751B0;
          v68[0] = off_2875200;
          ptr.m128i_i64[0] = (__int64)&off_28751D8;
          std::streambuf::basic_streambuf(&ptr.m128i_u64[1]);
          ptr.m128i_i64[1] = (__int64)&off_28753A8;
          *(_OWORD *)v66 = 0;
          v65 = 0;
          v67 = 24;
          v33 = std::__put_character_sequence<char,std::char_traits<char>>(
                  (std::ostream *)&ptr,
                  "Processing error: ",
                  0x12u);
          v34 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)v52 + 16LL))(v52);
          v35 = strlen(v34);
          v36 = std::__put_character_sequence<char,std::char_traits<char>>(v33, v34, v35);
          LOBYTE(__str.__val_) = 58;
          v37 = std::__put_character_sequence<char,std::char_traits<char>>(v36, (const char *)&__str, 1u);
          v38 = (std::ostream *)std::ostream::operator<<(v37, v51);
          v39 = std::__put_character_sequence<char,std::char_traits<char>>(v38, "(", 1u);
          std::error_code::message(&__str);
          if ( (__str.__val_ & 1) != 0 )
          {
            v40 = (const char *)v49;
            cat = (size_t)__str.__cat_;
          }
          else
          {
            cat = (unsigned __int64)LOBYTE(__str.__val_) >> 1;
            v40 = (char *)&__str.__val_ + 1;
          }
          v44 = std::__put_character_sequence<char,std::char_traits<char>>(v39, v40, cat);
          std::__put_character_sequence<char,std::char_traits<char>>(v44, ")", 1u);
          if ( (__str.__val_ & 1) != 0 )
            operator delete(v49);
          v45 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
          std::stringbuf::str((__int64)&__str, (__int64)&ptr.m128i_i64[1]);
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
            v45,
            0x400u,
            (const std::string *)&__str);
          if ( (__str.__val_ & 1) != 0 )
            operator delete(v49);
          *((_DWORD *)this + 5092) = 500;
          if ( (*((_BYTE *)this + 20320) & 1) != 0 )
          {
            **((_BYTE **)this + 2542) = 0;
            *((_QWORD *)this + 2541) = 0;
          }
          else
          {
            *v30 = 0;
          }
          std::string::reserve((char *)this + 20320, 0);
          *((_BYTE *)this + 20320) = 42;
          *(_QWORD *)((char *)this + 20334) = 0x726F727245207265LL;
          *(__m128i *)((char *)this + 20321) = _mm_loadu_si128((const __m128i *)&xmmword_434326);
          *((_WORD *)this + 10171) = 0;
          val = v51;
          v14 = v52;
          v62[0] = (std::__shared_weak_count *)&off_28751B0;
          v68[0] = off_2875200;
          ptr.m128i_i64[0] = (__int64)&off_28751D8;
          ptr.m128i_i64[1] = (__int64)&off_28753A8;
          if ( (v65 & 1) != 0 )
            operator delete(v66[0]);
          std::streambuf::~streambuf();
          std::iostream::~iostream(v62, off_2875218);
          std::ios::~ios();
          if ( ((__int64)v54[0] & 1) != 0 )
            goto LABEL_97;
          goto LABEL_42;
        }
        val = 0;
        v14 = (const std::error_category *)std::system_category();
        if ( ((__int64)v54[0] & 1) == 0 )
          goto LABEL_42;
LABEL_97:
        operator delete(v55);
        goto LABEL_42;
      }
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "USER REJECT");
      if ( !*((_DWORD *)this + 5092) )
      {
        *((_DWORD *)this + 5092) = 400;
        LOWORD(v62[1]) = 0;
        v62[0] = 0;
        BYTE2(v62[1]) = 0;
        v42 = (_WORD *)((char *)this + 20320);
        if ( (*((_BYTE *)this + 20320) & 1) != 0 )
        {
          **((_BYTE **)this + 2542) = 0;
          *((_QWORD *)this + 2541) = 0;
        }
        else
        {
          *v42 = 0;
        }
        std::string::reserve(v42, 0);
        *((_BYTE *)this + 20320) = 22;
        *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
        *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
        *((_BYTE *)this + 20343) = BYTE2(v62[1]);
        *(_WORD *)((char *)this + 20341) = v62[1];
        *(std::__shared_weak_count **)((char *)this + 20333) = v62[0];
      }
      v43 = byte_2B128A0;
      val = 27;
    }
    else
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "Bad request: failed to parse uri");
      *((_DWORD *)this + 5092) = 400;
      LOWORD(v62[1]) = 0;
      v62[0] = 0;
      BYTE2(v62[1]) = 0;
      v31 = (_WORD *)((char *)this + 20320);
      if ( (*((_BYTE *)this + 20320) & 1) != 0 )
      {
        **((_BYTE **)this + 2542) = 0;
        *((_QWORD *)this + 2541) = 0;
      }
      else
      {
        *v31 = 0;
      }
      std::string::reserve(v31, 0);
      *((_BYTE *)this + 20320) = 22;
      *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
      *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
      *((_BYTE *)this + 20343) = BYTE2(v62[1]);
      *(_WORD *)((char *)this + 20341) = v62[1];
      *(std::__shared_weak_count **)((char *)this + 20333) = v62[0];
      v43 = byte_2B128A0;
      val = 6;
    }
    v14 = (const std::error_category *)&qword_2B12898;
    if ( v43 || !__cxa_guard_acquire(&byte_2B128A0) )
    {
      if ( ((__int64)v54[0] & 1) == 0 )
        goto LABEL_42;
    }
    else
    {
      qword_2B12898 = (__int64)off_29C2948;
      v14 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
      if ( ((__int64)v54[0] & 1) == 0 )
        goto LABEL_42;
    }
    goto LABEL_97;
  }
  v15 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  std::error_code::message(&__str);
  v16 = (const __m128i *)std::string::insert(&__str, 0, "Bad request: ");
  ptr.m128i_i64[0] = v16[1].m128i_i64[0];
  *(__m128i *)v62 = _mm_loadu_si128(v16);
  *v16 = 0;
  v16[1].m128i_i64[0] = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v15,
    0x400u,
    (const std::string *)v62);
  if ( ((__int64)v62[0] & 1) != 0 )
    operator delete((void *)ptr.m128i_i64[0]);
  if ( (__str.__val_ & 1) != 0 )
    operator delete(v49);
  *((_DWORD *)this + 5092) = 400;
  LOWORD(v62[1]) = 0;
  v62[0] = 0;
  BYTE2(v62[1]) = 0;
  v17 = (_WORD *)((char *)this + 20320);
  if ( (*((_BYTE *)this + 20320) & 1) != 0 )
  {
    **((_BYTE **)this + 2542) = 0;
    *((_QWORD *)this + 2541) = 0;
  }
  else
  {
    *v17 = 0;
  }
  std::string::reserve(v17, 0);
  *((_BYTE *)this + 20320) = 22;
  *(_QWORD *)((char *)this + 20321) = 0x7571655220646142LL;
  *(_DWORD *)((char *)this + 20329) = (_DWORD)&unk_747365;
  *((_BYTE *)this + 20343) = BYTE2(v62[1]);
  *(_WORD *)((char *)this + 20341) = v62[1];
  *(std::__shared_weak_count **)((char *)this + 20333) = v62[0];
  val = v53.__val_;
  v14 = v53.__cat_;
  if ( ((__int64)v54[0] & 1) != 0 )
    goto LABEL_97;
LABEL_42:
  result.__val_ = val;
  result.__cat_ = v14;
  return result;
}


// Address: 0x2673ef0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE18send_http_responseERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::send_http_response(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  _WORD *v7; // rdi
  unsigned __int8 *f; // rbp
  char *v9; // r15
  char *v10; // r14
  __int128 *v11; // r12
  bool v12; // al
  bool v13; // al
  unsigned __int64 v14; // rax
  bool v15; // bl
  unsigned __int64 v16; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v17; // rax
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  __int64 v21; // r15
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v22; // rbx
  bool v23; // al
  __int64 v24; // rsi
  char *v25; // rbx
  __int64 v26; // rbx
  unsigned __int8 *v27; // r14
  __int64 v28; // r15
  __int128 *v29; // rdi
  __int64 v30; // rbp
  bool v31; // al
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  bool v34; // bl
  std::function<void (const std::error_code &)>::__base *v35; // rbx
  __int64 v36; // r12
  unsigned __int8 *v37; // rsi
  __int64 v38; // r15
  bool v39; // al
  bool v40; // al
  unsigned __int64 v41; // rbx
  const char *v42; // r14
  size_t v43; // rbx
  char *v44; // rax
  std::__shared_weak_count *v45; // rbx
  websocketpp::transport::write_handler handler; // [rsp+0h] [rbp-C8h] BYREF
  __m128i v47; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v48[24]; // [rsp+40h] [rbp-88h] BYREF
  char v49; // [rsp+60h] [rbp-68h] BYREF
  char *v50; // [rsp+80h] [rbp-48h]
  unsigned __int64 v51; // [rsp+90h] [rbp-38h]

  v51 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "connection send_http_response");
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  if ( (__int64 *)ec->__cat_ == &qword_2B12898 && ec->__val_ == 21 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x1000u,
      "An HTTP handler took over the connection.");
    return;
  }
  if ( *((_DWORD *)this + 5092) )
  {
    *(__m128i *)((char *)this + 20536) = _mm_loadu_si128((const __m128i *)ec);
  }
  else
  {
    *((_DWORD *)this + 5092) = 500;
    v7 = (_WORD *)((char *)this + 20320);
    if ( (*((_BYTE *)this + 20320) & 1) != 0 )
    {
      **((_BYTE **)this + 2542) = 0;
      *((_QWORD *)this + 2541) = 0;
    }
    else
    {
      *v7 = 0;
    }
    std::string::reserve(v7, 0);
    *((_BYTE *)this + 20320) = 42;
    *(_QWORD *)((char *)this + 20334) = 0x726F727245207265LL;
    *(__m128i *)((char *)this + 20321) = _mm_loadu_si128((const __m128i *)&xmmword_434326);
    *((_WORD *)this + 10171) = 0;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    *((_DWORD *)this + 5134) = 1;
    *((_QWORD *)this + 2568) = &qword_2B12898;
  }
  f = (unsigned __int8 *)this + 20216;
  handler.__buf_.__lx[9] = 0;
  *(_WORD *)&handler.__buf_.__lx[10] = 0;
  *(_DWORD *)&handler.__buf_.__lx[12] = 0;
  *(_QWORD *)&handler.__buf_.__lx[16] = 0;
  handler.__buf_.__lx[0] = 16;
  strcpy((char *)&handler.__buf_.__lx[1], "HTTP/1.");
  std::string::operator=((soap *)((char *)this + 20216), (int)&handler, v3, v4, v5, v6);
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&handler.__buf_.__lx[16]);
  *(_OWORD *)&handler.__buf_.__lx[8] = 0;
  handler.__buf_.__lx[0] = 12;
  strcpy((char *)&handler.__buf_.__lx[1], "Server");
  v9 = (char *)this + 20248;
  v10 = (char *)*((_QWORD *)this + 2531);
  v11 = &_s;
  v47.m128i_i64[0] = (__int64)this + 20248;
  if ( v10 )
  {
    handler.__f_ = (std::function<void (const std::error_code &)>::__base *)((char *)this + 20216);
    do
    {
      v12 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20256,
              (const std::string *)(v10 + 32),
              (const std::string *)&handler);
      if ( !v12 )
        v9 = v10;
      v10 = *(char **)&v10[8 * v12];
    }
    while ( v10 );
    if ( v9 == (char *)v47.m128i_i64[0] )
    {
      f = (unsigned __int8 *)handler.__f_;
    }
    else
    {
      v13 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20256,
              (const std::string *)&handler,
              (const std::string *)(v9 + 32));
      f = (unsigned __int8 *)handler.__f_;
      if ( !v13 )
        v11 = (__int128 *)(v9 + 56);
    }
  }
  v14 = *(unsigned __int8 *)v11;
  if ( (v14 & 1) != 0 )
  {
    if ( *((_QWORD *)v11 + 1) )
      goto LABEL_25;
  }
  else if ( v14 >> 1 )
  {
LABEL_25:
    v15 = 0;
    if ( (handler.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v15 = (unsigned int)std::string::compare(v11, 0, -1, &uri_string, 0) == 0;
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
LABEL_26:
    operator delete(*(void **)&handler.__buf_.__lx[16]);
LABEL_27:
  if ( !v15 )
    goto LABEL_46;
  v16 = *((unsigned __int8 *)this + 2752);
  if ( (v16 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 345) )
    {
LABEL_30:
      *(_OWORD *)&handler.__buf_.__lx[8] = 0;
      handler.__buf_.__lx[0] = 12;
      strcpy((char *)&handler.__buf_.__lx[1], "Server");
      *(_QWORD *)v48 = &handler;
      v17 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 20240),
              (const std::string *)&handler,
              &stru_5D7E80,
              (std::tuple<const std::string &> *)v48,
              (std::tuple<> *)&(&handler.__f_)[1]);
      std::string::operator=((soap *)&v17.first.__ptr_[7], (_DWORD)this + 2752, *(int *)&v17.second, v18, v19, v20);
      if ( (handler.__buf_.__lx[0] & 1) == 0 )
        goto LABEL_46;
      goto LABEL_45;
    }
  }
  else if ( v16 >> 1 )
  {
    goto LABEL_30;
  }
  *(_OWORD *)&handler.__buf_.__lx[8] = 0;
  handler.__buf_.__lx[0] = 12;
  strcpy((char *)&handler.__buf_.__lx[1], "Server");
  v21 = *((_QWORD *)this + 2531);
  if ( v21 )
  {
    handler.__f_ = (std::function<void (const std::error_code &)>::__base *)((char *)this + 20240);
    v22.__ptr_ = (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v47.m128i_i64[0];
    do
    {
      v23 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20256,
              (const std::string *)(v21 + 32),
              (const std::string *)&handler);
      if ( !v23 )
        v22.__ptr_ = (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v21;
      v21 = *(_QWORD *)(v21 + 8LL * v23);
    }
    while ( v21 );
    if ( v22.__ptr_ != (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)v47.m128i_i64[0]
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 20256,
            (const std::string *)&handler,
            (const std::string *)&v22.__ptr_[4]) )
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::erase(
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)handler.__f_,
        v22);
    }
  }
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
LABEL_45:
    operator delete(*(void **)&handler.__buf_.__lx[16]);
LABEL_46:
  v24 = *((_QWORD *)this + 2489);
  if ( v24 )
  {
    (*(void (__fastcall **)(websocketpp::transport::write_handler *, __int64, unsigned __int8 *))(*(_QWORD *)v24 + 72LL))(
      &handler,
      v24,
      f);
    v25 = (char *)this + 19888;
    if ( (*((_BYTE *)this + 19888) & 1) != 0 )
    {
      **((_BYTE **)this + 2488) = 0;
      *((_QWORD *)this + 2487) = 0;
    }
    else
    {
      *(_WORD *)v25 = 0;
    }
  }
  else
  {
    websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)&handler, f);
    v25 = (char *)this + 19888;
    if ( (*((_BYTE *)this + 19888) & 1) != 0 )
    {
      **((_BYTE **)this + 2488) = 0;
      *((_QWORD *)this + 2487) = 0;
    }
    else
    {
      *(_WORD *)v25 = 0;
    }
  }
  std::string::reserve((char *)this + 19888, 0);
  *((_QWORD *)v25 + 2) = *(_QWORD *)&handler.__buf_.__lx[16];
  *(__m128i *)v25 = _mm_loadu_si128((const __m128i *)&handler);
  v26 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v26 + 41) & 4) != 0 )
  {
    v27 = (unsigned __int8 *)this + 19888;
    std::operator+<char>(&handler, "Raw Handshake response:\n", (char *)this + 19888);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v26,
      0x400u,
      (const std::string *)&handler);
    if ( (handler.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&handler.__buf_.__lx[16]);
    *(_QWORD *)&handler.__buf_.__lx[16] = 3373312;
    handler.__buf_.__lx[0] = 36;
    *(__m128i *)&handler.__buf_.__lx[1] = _mm_loadu_si128(&xmmword_43E925);
    v28 = *(_QWORD *)v47.m128i_i64[0];
    v29 = &_s;
    if ( *(_QWORD *)v47.m128i_i64[0] )
    {
      v30 = v47.m128i_i64[0];
      do
      {
        v31 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20256,
                (const std::string *)(v28 + 32),
                (const std::string *)&handler);
        if ( !v31 )
          v30 = v28;
        v28 = *(_QWORD *)(v28 + 8LL * v31);
      }
      while ( v28 );
      if ( v30 == v47.m128i_i64[0] )
      {
        v29 = &_s;
      }
      else
      {
        v29 = &_s;
        if ( !websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20256,
                (const std::string *)&handler,
                (const std::string *)(v30 + 32)) )
          v29 = (__int128 *)(v30 + 56);
      }
    }
    v32 = *(unsigned __int8 *)v29;
    if ( (v32 & 1) != 0 )
      v33 = *((_QWORD *)v29 + 1);
    else
      v33 = v32 >> 1;
    v34 = 1;
    if ( v33 )
    {
      if ( (handler.__buf_.__lx[0] & 1) == 0 )
        goto LABEL_72;
    }
    else
    {
      v34 = (unsigned int)std::string::compare(v29, 0, -1, &uri_string, 0) != 0;
      if ( (handler.__buf_.__lx[0] & 1) == 0 )
      {
LABEL_72:
        if ( v34 )
        {
          v35 = (std::function<void (const std::error_code &)>::__base *)*((_QWORD *)this + 2556);
          *(_QWORD *)&v48[16] = 3373312;
          v48[0] = 36;
          *(__m128i *)&v48[1] = _mm_loadu_si128(&xmmword_43E925);
          v36 = *((_QWORD *)this + 2531);
          v37 = (unsigned __int8 *)&_s;
          if ( v36 )
          {
            handler.__f_ = v35;
            v38 = v47.m128i_i64[0];
            do
            {
              v39 = websocketpp::utility::ci_less::operator()(
                      (const websocketpp::utility::ci_less *)this + 20256,
                      (const std::string *)(v36 + 32),
                      (const std::string *)v48);
              if ( !v39 )
                v38 = v36;
              v36 = *(_QWORD *)(v36 + 8LL * v39);
            }
            while ( v36 );
            if ( v38 == v47.m128i_i64[0] )
            {
              v35 = handler.__f_;
              v37 = (unsigned __int8 *)&_s;
            }
            else
            {
              v40 = websocketpp::utility::ci_less::operator()(
                      (const websocketpp::utility::ci_less *)this + 20256,
                      (const std::string *)v48,
                      (const std::string *)(v38 + 32));
              v35 = handler.__f_;
              v37 = (unsigned __int8 *)&_s;
              if ( !v40 )
                v37 = (unsigned __int8 *)(v38 + 56);
            }
          }
          websocketpp::utility::to_hex((__int64)&handler, v37);
          websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
            (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v35,
            0x400u,
            (const std::string *)&handler);
          if ( (handler.__buf_.__lx[0] & 1) != 0 )
            operator delete(*(void **)&handler.__buf_.__lx[16]);
          if ( (v48[0] & 1) != 0 )
            operator delete(*(void **)&v48[16]);
        }
        goto LABEL_88;
      }
    }
    operator delete(*(void **)&handler.__buf_.__lx[16]);
    goto LABEL_72;
  }
  v27 = (unsigned __int8 *)this + 19888;
LABEL_88:
  v41 = *v27;
  if ( (v41 & 1) != 0 )
  {
    v43 = *((_QWORD *)this + 2487);
    v42 = (const char *)*((_QWORD *)this + 2488);
  }
  else
  {
    v42 = (const char *)(v27 + 1);
    v43 = v41 >> 1;
  }
  websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler, this);
  v47 = *(__m128i *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  v50 = 0;
  v44 = (char *)operator new(0x28u);
  *(_QWORD *)v44 = &off_29C4C68;
  *(_OWORD *)(v44 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_send_http_response;
  *(__m128i *)(v44 + 24) = _mm_load_si128(&v47);
  v50 = v44;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_write(
    this,
    v42,
    v43,
    handler);
  if ( &v49 == v50 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v50 + 32LL))(v50);
  }
  else if ( v50 )
  {
    (*(void (**)(void))(*(_QWORD *)v50 + 40LL))();
  }
  v45 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(v45);
      std::__shared_weak_count::__release_weak(v45);
    }
  }
}


// Address: 0x26748e0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE10set_statusENS_4http11status_code5valueE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::set_status(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::http::status_code::value code)
{
  _WORD *v2; // r14
  _QWORD *exception; // rbx
  _OWORD *v4; // r14
  unsigned __int64 v5; // rax
  std::error_code *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v9; // [rsp+20h] [rbp-28h]

  if ( *((_DWORD *)this + 829) != 6 )
  {
    exception = __cxa_allocate_exception(0x30u);
    v4 = exception;
    ptr = operator new(0x30u);
    v7 = xmmword_3E6A90;
    strcpy((char *)ptr, "Call to set_status from invalid state");
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    LODWORD(v9) = 9;
    *((_QWORD *)&v9 + 1) = &qword_2B12898;
    *exception = off_29C2B38;
    if ( (v7 & 1) != 0 )
      v5 = *((_QWORD *)&v7 + 1);
    else
      v5 = (unsigned __int64)(unsigned __int8)v7 >> 1;
    v6 = (std::error_code *)(exception + 1);
    if ( v5 )
      std::string::basic_string(v6, &v7);
    else
      std::error_code::message(v6);
    v4[2] = v9;
    __cxa_throw(
      v4,
      (struct type_info *)&`typeinfo for'websocketpp::exception,
      (void (*)(void *))websocketpp::exception::~exception);
  }
  *((_DWORD *)this + 5092) = code;
  websocketpp::http::status_code::get_string((websocketpp::http::status_code *)&v7, code);
  v2 = (_WORD *)((char *)this + 20320);
  if ( (*((_BYTE *)this + 20320) & 1) != 0 )
  {
    **((_BYTE **)this + 2542) = 0;
    *((_QWORD *)this + 2541) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 20320, 0);
  *((_QWORD *)this + 2542) = ptr;
  *(_OWORD *)v2 = v7;
}


// Address: 0x2674e80 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE25handle_send_http_responseERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_send_http_response(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  int v3; // eax
  __int64 v4; // rbx
  volatile signed __int64 *v5; // r14
  __int64 v6; // rdi
  volatile signed __int64 *v7; // rax
  std::error_code *v8; // rsi
  std::error_code *v9; // r14
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v10; // r15
  __int64 v11; // rax
  std::ostream *v12; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v13; // r12
  _QWORD *exception; // rax
  std::error_code v15; // [rsp+8h] [rbp-180h] BYREF
  void *v16; // [rsp+18h] [rbp-170h]
  std::error_code v17; // [rsp+20h] [rbp-168h] BYREF
  __int64 v18; // [rsp+30h] [rbp-158h] BYREF
  std::__shared_weak_count *v19; // [rsp+38h] [rbp-150h]
  std::error_code v20; // [rsp+40h] [rbp-148h] BYREF
  void *ptr; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v22[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v23; // [rsp+98h] [rbp-F0h]
  void *v24[2]; // [rsp+A8h] [rbp-E0h]
  int v25; // [rsp+B8h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v27; // [rsp+150h] [rbp-38h]

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "handle_send_http_response");
  v17 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( v17.__val_ )
  {
LABEL_20:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v17.__cat_ == &qword_2B128A8 && v17.__val_ == 7 && *((_DWORD *)this + 828) == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "got (expected) eof/state error from closed con");
      return;
    }
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
      this,
      0x10u,
      "handle_send_http_response",
      &v17);
    v8 = &v17;
    goto LABEL_26;
  }
  std::mutex::lock((std::mutex *)this + 83);
  v3 = *((_DWORD *)this + 828);
  if ( v3 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "handle_send_http_response invoked after connection was closed");
    std::mutex::unlock((std::mutex *)this + 83);
    return;
  }
  if ( v3 || *((_DWORD *)this + 829) != 6 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v17.__val_ = 9;
    v17.__cat_ = (const std::error_category *)&qword_2B12898;
    std::mutex::unlock((std::mutex *)this + 83);
    goto LABEL_20;
  }
  std::mutex::unlock((std::mutex *)this + 83);
  v4 = *((_QWORD *)this + 2482);
  if ( v4 )
  {
    boost::system::system_category();
    if ( *(_BYTE *)(v4 + 16) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v4 + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v4 + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v4 + 24),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v4 + 16) = 0;
    }
    boost::system::system_category();
    v5 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
    *((_OWORD *)this + 1241) = 0;
    if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
  }
  if ( *((_DWORD *)this + 5092) != 101 )
  {
    if ( *((_BYTE *)this + 20552) )
    {
      websocketpp::connection<websocketpp::config::asio_client>::log_http_result(this);
      v9 = (std::error_code *)((char *)this + 20536);
      if ( *((_DWORD *)this + 5134) )
      {
        v10 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
        std::error_code::message(&v15);
        v11 = std::string::insert(&v15, 0, "got to writing HTTP results with m_ec set: ");
        ptr = *(void **)(v11 + 16);
        v20 = (std::error_code)_mm_loadu_si128((const __m128i *)v11);
        *(_OWORD *)v11 = 0;
        *(_QWORD *)(v11 + 16) = 0;
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
          v10,
          0x400u,
          (const std::string *)&v20);
        if ( (v20.__val_ & 1) != 0 )
          operator delete(ptr);
        if ( (v15.__val_ & 1) != 0 )
          operator delete(v16);
      }
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      *((_DWORD *)this + 5134) = 21;
      *((_QWORD *)this + 2568) = &qword_2B12898;
    }
    else
    {
      v26[0] = &off_2875320;
      v20 = (std::error_code)(unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v26, v22);
      v26[17] = 0;
      v27 = -1;
      *(_QWORD *)&v20.__val_ = &off_28751B0;
      v26[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v22);
      v22[0] = &off_28753A8;
      *(_OWORD *)v24 = 0;
      v23 = 0;
      v25 = 24;
      v12 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&ptr,
              "Handshake ended with HTTP error: ",
              0x21u);
      std::ostream::operator<<(v12, *((unsigned int *)this + 5092));
      v13 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 2557);
      std::stringbuf::str((__int64)&v15, (__int64)v22);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        v13,
        0x10u,
        (const std::string *)&v15);
      if ( (v15.__val_ & 1) != 0 )
        operator delete(v16);
      *(_QWORD *)&v20.__val_ = &off_28751B0;
      v26[0] = off_2875200;
      ptr = &off_28751D8;
      v22[0] = &off_28753A8;
      if ( (v23 & 1) != 0 )
        operator delete(v24[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v20, off_2875218);
      std::ios::~ios();
      v9 = (std::error_code *)((char *)this + 20536);
    }
    v8 = v9;
LABEL_26:
    websocketpp::connection<websocketpp::config::asio_client>::terminate(this, v8);
    return;
  }
  websocketpp::connection<websocketpp::config::asio_client>::log_open_result(this);
  *((_QWORD *)this + 414) = 0x700000001LL;
  v6 = *((_QWORD *)this + 354);
  if ( v6 )
  {
    v18 = *((_QWORD *)this + 347);
    v7 = (volatile signed __int64 *)*((_QWORD *)this + 348);
    v19 = (std::__shared_weak_count *)v7;
    if ( v7 )
    {
      _InterlockedAdd64(v7 + 2, 1u);
      v6 = *((_QWORD *)this + 354);
      if ( !v6 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v18);
    if ( v19 )
      std::__shared_weak_count::__release_weak(v19);
  }
  v20.__val_ = 0;
  v20.__cat_ = (const std::error_category *)std::system_category();
  websocketpp::connection<websocketpp::config::asio_client>::handle_read_frame(this, &v20, *((_QWORD *)this + 2473));
}


// Address: 0x2675550 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE15log_http_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::log_http_result(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  char *v2; // r12
  char *v3; // r13
  __int128 *v4; // rbp
  bool v5; // al
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int128 *v9; // r14
  char *v10; // rbp
  bool v11; // al
  unsigned __int8 v12; // cl
  char *v13; // rdi
  size_t v14; // rax
  char v15; // r14
  const char *v16; // rsi
  size_t v17; // rdx
  std::ostream *v18; // rax
  std::ostream *v19; // rbx
  const char *v20; // rsi
  size_t v21; // rdx
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  unsigned __int64 v24; // rdx
  const char *v25; // rsi
  size_t v26; // rdx
  std::ostream *v27; // rax
  std::ostream *v28; // rbp
  __int64 v29; // rsi
  unsigned __int8 v30; // cl
  char *v31; // rdi
  size_t v32; // rax
  const char *v33; // rsi
  size_t v34; // rdx
  std::ostream *v35; // rax
  std::ostream *v36; // rax
  unsigned __int64 v37; // rdx
  const char *v38; // rsi
  size_t v39; // rdx
  std::ostream *v40; // rax
  std::ostream *v41; // rax
  std::ostream *v42; // rax
  std::ostream *v43; // rax
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  __int64 v46; // rbx
  __int128 *v47; // r14
  char *v48; // rbp
  bool v49; // al
  std::ostream *v50; // rbp
  const char *v51; // rsi
  size_t v52; // rdx
  std::ostream *v53; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v54; // rbx
  char v55[16]; // [rsp+0h] [rbp-208h] BYREF
  void *v56; // [rsp+10h] [rbp-1F8h]
  size_t v57[2]; // [rsp+20h] [rbp-1E8h] BYREF
  char *v58; // [rsp+30h] [rbp-1D8h]
  size_t __len[2]; // [rsp+40h] [rbp-1C8h] BYREF
  char *__str; // [rsp+50h] [rbp-1B8h]
  char v61[16]; // [rsp+60h] [rbp-1A8h] BYREF
  void *v62; // [rsp+70h] [rbp-198h]
  char *v63; // [rsp+78h] [rbp-190h]
  __int128 v64; // [rsp+80h] [rbp-188h] BYREF
  void *ptr; // [rsp+90h] [rbp-178h]
  int **v66; // [rsp+98h] [rbp-170h]
  char *v67; // [rsp+A0h] [rbp-168h]
  unsigned __int8 v68[16]; // [rsp+A8h] [rbp-160h] BYREF
  void *v69; // [rsp+B8h] [rbp-150h]
  __int128 v70; // [rsp+C0h] [rbp-148h] BYREF
  int *v71; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v72[8]; // [rsp+D8h] [rbp-130h] BYREF
  __int128 v73; // [rsp+118h] [rbp-F0h]
  void *v74[2]; // [rsp+128h] [rbp-E0h]
  int v75; // [rsp+138h] [rbp-D0h]
  _QWORD v76[18]; // [rsp+140h] [rbp-C8h] BYREF
  int v77; // [rsp+1D0h] [rbp-38h]

  v76[0] = &off_2875320;
  v70 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v76, v72);
  v76[17] = 0;
  v77 = -1;
  *(_QWORD *)&v70 = &off_28751B0;
  v76[0] = off_2875200;
  v71 = &off_28751D8;
  std::streambuf::basic_streambuf(v72);
  v72[0] = &off_28753A8;
  *(_OWORD *)v74 = 0;
  v73 = 0;
  v75 = 24;
  v67 = (char *)this + 20040;
  if ( websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040)) )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "Call to log_http_result for WebSocket");
    goto LABEL_88;
  }
  v66 = &v71;
  *(_OWORD *)v55 = 0;
  v56 = 0;
  v55[0] = 8;
  strcpy(&v55[1], "host");
  v2 = (char *)this + 20072;
  v3 = (char *)*((_QWORD *)this + 2509);
  v4 = &_s;
  v63 = (char *)this + 20072;
  if ( v3 )
  {
    do
    {
      v5 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)this + 20080,
             (const std::string *)(v3 + 32),
             (const std::string *)v55);
      if ( !v5 )
        v2 = v3;
      v3 = *(char **)&v3[8 * v5];
    }
    while ( v3 );
    if ( v2 != v63
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 20080,
            (const std::string *)v55,
            (const std::string *)(v2 + 32)) )
    {
      v4 = (__int128 *)(v2 + 56);
    }
  }
  v6 = *(unsigned __int8 *)v4;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)v4 + 1);
  else
    v7 = v6 >> 1;
  if ( !v7 && !(unsigned int)std::string::compare(v4, 0, -1, &uri_string, 0) )
  {
    *(_OWORD *)__len = 0;
    __str = 0;
    LOWORD(__len[0]) = 11522;
    v16 = (char *)__len + 1;
    BYTE2(__len[0]) = 0;
    v12 = 2;
    v14 = 0;
    v13 = 0;
    v15 = 0;
  }
  else
  {
    v64 = 0;
    ptr = 0;
    LOBYTE(v64) = 8;
    *(_DWORD *)((char *)&v64 + 1) = 1953722216;
    BYTE5(v64) = 0;
    v8 = *(_QWORD *)v63;
    v9 = &_s;
    if ( *(_QWORD *)v63 )
    {
      v10 = v63;
      do
      {
        v11 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 20080,
                (const std::string *)(v8 + 32),
                (const std::string *)&v64);
        if ( !v11 )
          v10 = (char *)v8;
        v8 = *(_QWORD *)(v8 + 8LL * v11);
      }
      while ( v8 );
      if ( v10 != v63
        && !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20080,
              (const std::string *)&v64,
              (const std::string *)(v10 + 32)) )
      {
        v9 = (__int128 *)(v10 + 56);
      }
    }
    std::string::basic_string(__len, v9);
    v12 = __len[0];
    v13 = __str;
    v14 = __len[1];
    v15 = 1;
    v16 = (char *)__len + 1;
  }
  v17 = v12 >> 1;
  if ( (v12 & 1) != 0 )
  {
    v16 = v13;
    v17 = v14;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v71, v16, v17);
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, " ", 1u);
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::get_remote_endpoint(
    (__int64)v61,
    (__int64)this);
  if ( (v61[0] & 1) != 0 )
  {
    v20 = (const char *)v62;
    v21 = *(_QWORD *)&v61[8];
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v61[0] >> 1;
    v20 = &v61[1];
  }
  v22 = std::__put_character_sequence<char,std::char_traits<char>>(v19, v20, v21);
  v23 = std::__put_character_sequence<char,std::char_traits<char>>(v22, " \"", 2u);
  v24 = *((unsigned __int8 *)this + 20160);
  if ( (v24 & 1) != 0 )
  {
    v25 = (const char *)*((_QWORD *)this + 2522);
    v26 = *((_QWORD *)this + 2521);
  }
  else
  {
    v25 = (char *)this + 20161;
    v26 = v24 >> 1;
  }
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v23, v25, v26);
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, " ", 1u);
  v29 = *((_QWORD *)this + 2547);
  if ( v29 )
  {
    std::string::basic_string(v57, v29 + 48);
    v30 = v57[0];
    v31 = v58;
    v32 = v57[1];
    v33 = (char *)v57 + 1;
  }
  else
  {
    *(_OWORD *)v57 = 0;
    v58 = 0;
    LOWORD(v57[0]) = 11522;
    v33 = (char *)v57 + 1;
    BYTE2(v57[0]) = 0;
    v30 = 2;
    v32 = 0;
    v31 = 0;
  }
  v34 = v30 >> 1;
  if ( (v30 & 1) != 0 )
  {
    v33 = v31;
    v34 = v32;
  }
  v35 = std::__put_character_sequence<char,std::char_traits<char>>(v28, v33, v34);
  v36 = std::__put_character_sequence<char,std::char_traits<char>>(v35, " ", 1u);
  v37 = *((unsigned __int8 *)this + 20040);
  if ( (v37 & 1) != 0 )
  {
    v38 = (const char *)*((_QWORD *)this + 2507);
    v39 = *((_QWORD *)this + 2506);
  }
  else
  {
    v38 = v67 + 1;
    v39 = v37 >> 1;
  }
  v40 = std::__put_character_sequence<char,std::char_traits<char>>(v36, v38, v39);
  v41 = std::__put_character_sequence<char,std::char_traits<char>>(v40, "\" ", 2u);
  v42 = (std::ostream *)std::ostream::operator<<(v41, *((unsigned int *)this + 5092));
  v43 = std::__put_character_sequence<char,std::char_traits<char>>(v42, " ", 1u);
  v44 = *((unsigned __int8 *)this + 20272);
  if ( (v44 & 1) != 0 )
    v45 = *((_QWORD *)this + 2535);
  else
    v45 = v44 >> 1;
  std::ostream::operator<<(v43, v45);
  if ( (v57[0] & 1) != 0 )
  {
    operator delete(v58);
    if ( (v61[0] & 1) == 0 )
    {
LABEL_45:
      if ( (__len[0] & 1) == 0 )
        goto LABEL_46;
      goto LABEL_52;
    }
  }
  else if ( (v61[0] & 1) == 0 )
  {
    goto LABEL_45;
  }
  operator delete(v62);
  if ( (__len[0] & 1) == 0 )
  {
LABEL_46:
    if ( !v15 )
      goto LABEL_53;
    goto LABEL_47;
  }
LABEL_52:
  operator delete(__str);
  if ( !v15 )
  {
LABEL_53:
    if ( (v55[0] & 1) == 0 )
      goto LABEL_55;
    goto LABEL_54;
  }
LABEL_47:
  if ( (v64 & 1) == 0 )
    goto LABEL_53;
  operator delete(ptr);
  if ( (v55[0] & 1) != 0 )
LABEL_54:
    operator delete(v56);
LABEL_55:
  *(_DWORD *)&v55[12] = 0;
  v56 = 0;
  v55[0] = 20;
  strcpy(&v55[1], "User-Agent");
  v46 = *(_QWORD *)v63;
  v47 = &_s;
  if ( *(_QWORD *)v63 )
  {
    v48 = v63;
    do
    {
      v49 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 20080,
              (const std::string *)(v46 + 32),
              (const std::string *)v55);
      if ( !v49 )
        v48 = (char *)v46;
      v46 = *(_QWORD *)(v46 + 8LL * v49);
    }
    while ( v46 );
    if ( v48 != v63
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 20080,
            (const std::string *)v55,
            (const std::string *)(v48 + 32)) )
    {
      v47 = (__int128 *)(v48 + 56);
    }
  }
  std::string::basic_string(__len, v47);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
  if ( (__len[0] & 1) != 0 )
  {
    if ( __len[1] )
      goto LABEL_70;
  }
  else if ( (unsigned __int64)LOBYTE(__len[0]) >> 1 )
  {
    goto LABEL_70;
  }
  if ( !(unsigned int)std::string::compare(__len, 0, -1, &uri_string, 0) )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v71, " \"\" ", 4u);
    goto LABEL_84;
  }
LABEL_70:
  v50 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v71, " \"", 2u);
  std::string::basic_string(v68, __len);
  *(_OWORD *)v61 = 0;
  v62 = 0;
  *(_WORD *)v61 = 8706;
  v61[2] = 0;
  *(_OWORD *)v57 = 0;
  v58 = 0;
  LOBYTE(v57[0]) = 4;
  *(_WORD *)((char *)v57 + 1) = 8796;
  BYTE3(v57[0]) = 0;
  websocketpp::utility::string_replace_all((__int64)v55, v68, (unsigned __int8 *)v61, (unsigned __int8 *)v57);
  if ( (v55[0] & 1) != 0 )
  {
    v51 = (const char *)v56;
    v52 = *(_QWORD *)&v55[8];
  }
  else
  {
    v52 = (unsigned __int64)(unsigned __int8)v55[0] >> 1;
    v51 = &v55[1];
  }
  v53 = std::__put_character_sequence<char,std::char_traits<char>>(v50, v51, v52);
  std::__put_character_sequence<char,std::char_traits<char>>(v53, "\" ", 2u);
  if ( (v55[0] & 1) != 0 )
  {
    operator delete(v56);
    if ( (v57[0] & 1) == 0 )
    {
LABEL_75:
      if ( (v61[0] & 1) == 0 )
        goto LABEL_76;
      goto LABEL_80;
    }
  }
  else if ( (v57[0] & 1) == 0 )
  {
    goto LABEL_75;
  }
  operator delete(v58);
  if ( (v61[0] & 1) == 0 )
  {
LABEL_76:
    if ( (v68[0] & 1) == 0 )
      goto LABEL_84;
    goto LABEL_81;
  }
LABEL_80:
  operator delete(v62);
  if ( (v68[0] & 1) != 0 )
LABEL_81:
    operator delete(v69);
LABEL_84:
  v54 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  std::stringbuf::str((__int64)v55, (__int64)v72);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v54,
    0x1000u,
    (const std::string *)v55);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
  if ( (__len[0] & 1) != 0 )
    operator delete(__str);
LABEL_88:
  *(_QWORD *)&v70 = &off_28751B0;
  v76[0] = off_2875200;
  v71 = &off_28751D8;
  v72[0] = &off_28753A8;
  if ( (v73 & 1) != 0 )
    operator delete(v74[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v70, off_2875218);
  std::ios::~ios();
}


// Address: 0x2676020 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE15log_open_resultEv
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::log_open_result(
        websocketpp::connection<websocketpp::config::asio_client> *this)
{
  unsigned int v1; // ebp
  const char *v2; // rsi
  std::ostream *v3; // rax
  const char *p_str; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  char *v9; // r12
  __int128 *v10; // rbp
  const websocketpp::utility::ci_less *v11; // rbx
  char *v12; // r15
  bool v13; // al
  websocketpp::connection<websocketpp::config::asio_client> *v14; // rbx
  std::ostream *v15; // rbp
  char *v16; // rsi
  size_t v17; // rdx
  std::ostream *v18; // rax
  __int64 v19; // rsi
  unsigned __int8 v20; // cl
  char *v21; // rdi
  size_t v22; // rax
  const char *v23; // rsi
  size_t v24; // rdx
  std::ostream *v25; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v26; // rbx
  size_t __len[2]; // [rsp+0h] [rbp-1D8h] BYREF
  char *v28; // [rsp+10h] [rbp-1C8h]
  unsigned __int8 v29; // [rsp+18h] [rbp-1C0h] BYREF
  char __str; // [rsp+19h] [rbp-1BFh] BYREF
  size_t v31; // [rsp+20h] [rbp-1B8h]
  void *ptr; // [rsp+28h] [rbp-1B0h]
  __int128 v33; // [rsp+30h] [rbp-1A8h] BYREF
  void *v34; // [rsp+40h] [rbp-198h]
  __int128 v35; // [rsp+50h] [rbp-188h] BYREF
  void *v36; // [rsp+60h] [rbp-178h]
  int **v37; // [rsp+68h] [rbp-170h]
  websocketpp::connection<websocketpp::config::asio_client> *v38; // [rsp+70h] [rbp-168h]
  unsigned __int8 v39[16]; // [rsp+78h] [rbp-160h] BYREF
  void *v40; // [rsp+88h] [rbp-150h]
  __int128 v41; // [rsp+90h] [rbp-148h] BYREF
  int *v42; // [rsp+A0h] [rbp-138h] BYREF
  _QWORD v43[8]; // [rsp+A8h] [rbp-130h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-F0h]
  void *v45[2]; // [rsp+F8h] [rbp-E0h]
  int v46; // [rsp+108h] [rbp-D0h]
  _QWORD v47[18]; // [rsp+110h] [rbp-C8h] BYREF
  int v48; // [rsp+1A0h] [rbp-38h]

  v47[0] = &off_2875320;
  v41 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v47, v43);
  v47[17] = 0;
  v48 = -1;
  *(_QWORD *)&v41 = &off_28751B0;
  v47[0] = off_2875200;
  v42 = &off_28751D8;
  std::streambuf::basic_streambuf(v43);
  v43[0] = &off_28753A8;
  *(_OWORD *)v45 = 0;
  v44 = 0;
  v46 = 24;
  v1 = -1;
  if ( websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040)) )
    v1 = websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>((websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20040));
  v2 = "WebSocket";
  if ( v1 == -1 )
    v2 = "HTTP";
  v3 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, v2, 5LL * (v1 != -1) + 4);
  std::__put_character_sequence<char,std::char_traits<char>>(v3, " Connection ", 0xCu);
  v37 = &v42;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::get_remote_endpoint(
    (__int64)&v29,
    (__int64)this);
  if ( (v29 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v5 = v31;
  }
  else
  {
    v5 = (unsigned __int64)v29 >> 1;
    p_str = &__str;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, p_str, v5);
  std::__put_character_sequence<char,std::char_traits<char>>(v6, " ", 1u);
  if ( (v29 & 1) != 0 )
    operator delete(ptr);
  if ( v1 != -1 )
  {
    v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, "v", 1u);
    v8 = (std::ostream *)std::ostream::operator<<(v7, v1);
    std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  }
  HIDWORD(__len[1]) = 0;
  v28 = 0;
  LOBYTE(__len[0]) = 20;
  strcpy((char *)__len + 1, "User-Agent");
  v9 = (char *)*((_QWORD *)this + 2509);
  v10 = &_s;
  v38 = this;
  if ( v9 )
  {
    v11 = (const websocketpp::utility::ci_less *)this + 20080;
    v12 = (char *)this + 20072;
    do
    {
      v13 = websocketpp::utility::ci_less::operator()(v11, (const std::string *)(v9 + 32), (const std::string *)__len);
      if ( !v13 )
        v12 = v9;
      v9 = *(char **)&v9[8 * v13];
    }
    while ( v9 );
    if ( v12 != (char *)this + 20072
      && !websocketpp::utility::ci_less::operator()(v11, (const std::string *)__len, (const std::string *)(v12 + 32)) )
    {
      v10 = (__int128 *)(v12 + 56);
    }
  }
  std::string::basic_string(&v29, v10);
  if ( (__len[0] & 1) != 0 )
    operator delete(v28);
  v14 = v38;
  if ( (v29 & 1) != 0 )
  {
    if ( v31 )
      goto LABEL_27;
  }
  else if ( (unsigned __int64)v29 >> 1 )
  {
    goto LABEL_27;
  }
  if ( !(unsigned int)std::string::compare(&v29, 0, -1, &uri_string, 0) )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, "\"\" ", 3u);
    goto LABEL_40;
  }
LABEL_27:
  v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, "\"", 1u);
  std::string::basic_string(v39, &v29);
  v35 = 0;
  v36 = 0;
  LOWORD(v35) = 8706;
  BYTE2(v35) = 0;
  v33 = 0;
  v34 = 0;
  LOBYTE(v33) = 4;
  *(_WORD *)((char *)&v33 + 1) = 8796;
  BYTE3(v33) = 0;
  websocketpp::utility::string_replace_all((__int64)__len, v39, (unsigned __int8 *)&v35, (unsigned __int8 *)&v33);
  if ( (__len[0] & 1) != 0 )
  {
    v16 = v28;
    v17 = __len[1];
  }
  else
  {
    v17 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v16 = (char *)__len + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, "\" ", 2u);
  if ( (__len[0] & 1) != 0 )
  {
    operator delete(v28);
    if ( (v33 & 1) == 0 )
    {
LABEL_32:
      if ( (v35 & 1) == 0 )
        goto LABEL_33;
LABEL_37:
      operator delete(v36);
      if ( (v39[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_38;
    }
  }
  else if ( (v33 & 1) == 0 )
  {
    goto LABEL_32;
  }
  operator delete(v34);
  if ( (v35 & 1) != 0 )
    goto LABEL_37;
LABEL_33:
  if ( (v39[0] & 1) != 0 )
LABEL_38:
    operator delete(v40);
LABEL_40:
  v19 = *((_QWORD *)v14 + 2547);
  if ( v19 )
  {
    std::string::basic_string(__len, v19 + 48);
    v20 = __len[0];
    v21 = v28;
    v22 = __len[1];
    v23 = (char *)__len + 1;
  }
  else
  {
    *(_OWORD *)__len = 0;
    v28 = 0;
    LOBYTE(__len[0]) = 8;
    v23 = (char *)__len + 1;
    *(_DWORD *)((char *)__len + 1) = 1280070990;
    BYTE5(__len[0]) = 0;
    v20 = 8;
    v22 = 0;
    v21 = 0;
  }
  v24 = v20 >> 1;
  if ( (v20 & 1) != 0 )
  {
    v23 = v21;
    v24 = v22;
  }
  v25 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v42, v23, v24);
  std::__put_character_sequence<char,std::char_traits<char>>(v25, " ", 1u);
  if ( (__len[0] & 1) != 0 )
    operator delete(v28);
  std::ostream::operator<<(&v42, *((unsigned int *)v14 + 5092));
  v26 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)v14 + 2556);
  std::stringbuf::str((__int64)__len, (__int64)v43);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v26,
    1u,
    (const std::string *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(v28);
  if ( (v29 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v41 = &off_28751B0;
  v47[0] = off_2875200;
  v42 = &off_28751D8;
  v43[0] = &off_28753A8;
  if ( (v44 & 1) != 0 )
    operator delete(v45[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v41, off_2875218);
  std::ios::~ios();
}


// Address: 0x267d700 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE24handle_send_http_requestERKNSt3__110error_codeE
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_send_http_request(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec)
{
  int v2; // eax
  char *v3; // rax
  std::__shared_weak_count *v4; // rbx
  websocketpp::transport::read_handler handler; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v7; // [rsp+50h] [rbp-38h]
  unsigned __int64 v8; // [rsp+68h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "handle_send_http_request");
  *(__m128i *)handler.__buf_.__lx = _mm_loadu_si128((const __m128i *)ec);
  if ( !*(_DWORD *)handler.__buf_.__lx )
  {
    std::mutex::lock((std::mutex *)this + 83);
    v2 = *((_DWORD *)this + 828);
    if ( v2 == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "handle_send_http_request invoked after connection was closed");
      std::mutex::unlock((std::mutex *)this + 83);
      return;
    }
    if ( !v2 && *((_DWORD *)this + 829) == 3 )
    {
      *((_DWORD *)this + 829) = 4;
      std::mutex::unlock((std::mutex *)this + 83);
      websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler.__buf_.__lx[16], this);
      *(_OWORD *)&handler.__f_ = *(_OWORD *)&handler.__buf_.__lx[16];
      *(_OWORD *)&handler.__buf_.__lx[16] = 0;
      v7 = 0;
      v3 = (char *)operator new(0x28u);
      *(_QWORD *)v3 = &off_29C52D8;
      *(_OWORD *)(v3 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_read_http_response;
      *(__m128i *)(v3 + 24) = _mm_load_si128((const __m128i *)&handler.__f_);
      v7 = v3;
      websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_read_at_least(
        this,
        (boost::asio::detail::transfer_at_least_t)1LL,
        (char *)this + 3400,
        0x4000u,
        (__int64)v6);
      if ( v6 == v7 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 32LL))(v7);
      }
      else if ( v7 )
      {
        (*(void (**)(void))(*(_QWORD *)v7 + 40LL))();
      }
      v4 = *(std::__shared_weak_count **)&handler.__buf_.__lx[24];
      if ( *(_QWORD *)&handler.__buf_.__lx[24] )
      {
        if ( !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[24] + 8LL),
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
          std::__shared_weak_count::__release_weak(v4);
        }
      }
      return;
    }
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    *(_DWORD *)handler.__buf_.__lx = 9;
    *(_QWORD *)&handler.__buf_.__lx[8] = &qword_2B12898;
    std::mutex::unlock((std::mutex *)this + 83);
  }
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  if ( *(__int64 **)&handler.__buf_.__lx[8] == &qword_2B128A8
    && *(_DWORD *)handler.__buf_.__lx == 7
    && *((_DWORD *)this + 828) == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "got (expected) eof/state error from closed con");
  }
  else
  {
    websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(
      this,
      0x10u,
      "handle_send_http_request",
      (const std::error_code *)&handler);
    websocketpp::connection<websocketpp::config::asio_client>::terminate(this, (const std::error_code *)&handler);
  }
}


// Address: 0x267da80 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE25handle_read_http_responseERKNSt3__110error_codeEm
void __fastcall websocketpp::connection<websocketpp::config::asio_client>::handle_read_http_response(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const std::error_code *ec,
        size_t bytes_transferred)
{
  int v5; // eax
  size_t v6; // r12
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v7; // rbx
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  const char *v10; // rdx
  const std::error_code *p_handler; // rbx
  const __m128i *v12; // rax
  __int64 v13; // rbx
  volatile signed __int64 *v14; // rbx
  __int64 v15; // rdx
  char *v16; // rax
  __int64 v17; // rdi
  volatile signed __int64 *v18; // rax
  std::__shared_weak_count *v19; // rbx
  _QWORD *exception; // rax
  websocketpp::transport::read_handler handler; // [rsp+0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-C8h]
  std::error_code v23; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int8 v24; // [rsp+58h] [rbp-A0h] BYREF
  char v25; // [rsp+59h] [rbp-9Fh] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-98h]
  void *v27; // [rsp+68h] [rbp-90h]
  __int64 v28; // [rsp+70h] [rbp-88h] BYREF
  std::__shared_weak_count *v29; // [rsp+78h] [rbp-80h]
  __m128i v30; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v31[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE *v32; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v33; // [rsp+C0h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
    0x400u,
    "handle_read_http_response");
  v23 = (std::error_code)_mm_loadu_si128((const __m128i *)ec);
  if ( v23.__val_ )
  {
LABEL_9:
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)v23.__cat_ == &qword_2B128A8 && v23.__val_ == 7 && *((_DWORD *)this + 828) == 3 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
        0x400u,
        "got (expected) eof/state error from closed con");
      return;
    }
    v10 = "handle_read_http_response";
    p_handler = &v23;
    goto LABEL_15;
  }
  std::mutex::lock((std::mutex *)this + 83);
  v5 = *((_DWORD *)this + 828);
  if ( v5 == 3 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 2556),
      0x400u,
      "handle_read_http_response invoked after connection was closed");
    std::mutex::unlock((std::mutex *)this + 83);
    return;
  }
  if ( v5 || *((_DWORD *)this + 829) != 4 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    v23.__val_ = 9;
    v23.__cat_ = (const std::error_category *)&qword_2B12898;
    std::mutex::unlock((std::mutex *)this + 83);
    goto LABEL_9;
  }
  std::mutex::unlock((std::mutex *)this + 83);
  v6 = websocketpp::http::parser::response::consume(
         (websocketpp::connection<websocketpp::config::asio_client> *)((char *)this + 20216),
         (const char *)this + 3400,
         bytes_transferred);
  v7 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 2556);
  ptr = 0;
  LOBYTE(handler.__f_) = 28;
  strcpy((char *)&handler.__f_ + 1, "Raw response: ");
  websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)&v24, (unsigned __int8 *)this + 20216);
  if ( (v24 & 1) != 0 )
  {
    v8 = (char *)v27;
    v9 = v26;
  }
  else
  {
    v9 = (unsigned __int64)v24 >> 1;
    v8 = &v25;
  }
  v12 = (const __m128i *)std::string::append(&handler.__f_, v8, v9);
  *(_QWORD *)&handler.__buf_.__lx[16] = v12[1].m128i_i64[0];
  *(__m128i *)handler.__buf_.__lx = _mm_loadu_si128(v12);
  *v12 = 0;
  v12[1].m128i_i64[0] = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v7,
    0x400u,
    (const std::string *)&handler);
  if ( (handler.__buf_.__lx[0] & 1) != 0 )
  {
    operator delete(*(void **)&handler.__buf_.__lx[16]);
    if ( (v24 & 1) == 0 )
    {
LABEL_21:
      if ( ((__int64)handler.__f_ & 1) == 0 )
        goto LABEL_23;
      goto LABEL_22;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v27);
  if ( ((__int64)handler.__f_ & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  if ( (*((_DWORD *)this + 5093) | 1) == 3 )
  {
    v13 = *((_QWORD *)this + 2482);
    if ( v13 )
    {
      boost::system::system_category();
      if ( *(_BYTE *)(v13 + 16) )
      {
        boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
          *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v13 + 104LL),
          (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v13 + 40LL),
          (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v13 + 24),
          0xFFFFFFFFFFFFFFFFLL);
        *(_BYTE *)(v13 + 16) = 0;
      }
      boost::system::system_category();
      v14 = (volatile signed __int64 *)*((_QWORD *)this + 2483);
      *((_OWORD *)this + 1241) = 0;
      if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v14 + 16))(v14);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
      }
    }
    *(_DWORD *)handler.__buf_.__lx = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2489)
                                                                                       + 64LL))(
                                       *((_QWORD *)this + 2489),
                                       (char *)this + 20040,
                                       (char *)this + 20216);
    *(_QWORD *)&handler.__buf_.__lx[8] = v15;
    if ( *(_DWORD *)handler.__buf_.__lx )
    {
      v10 = "Server handshake response";
      p_handler = (const std::error_code *)&handler;
LABEL_15:
      websocketpp::connection<websocketpp::config::asio_client>::log_err<std::error_code>(this, 0x10u, v10, p_handler);
      websocketpp::connection<websocketpp::config::asio_client>::terminate(this, p_handler);
      return;
    }
    *((_QWORD *)this + 414) = 0x700000001LL;
    websocketpp::connection<websocketpp::config::asio_client>::log_open_result(this);
    v17 = *((_QWORD *)this + 354);
    if ( v17 )
    {
      v28 = *((_QWORD *)this + 347);
      v18 = (volatile signed __int64 *)*((_QWORD *)this + 348);
      v29 = (std::__shared_weak_count *)v18;
      if ( v18 )
      {
        _InterlockedAdd64(v18 + 2, 1u);
        v17 = *((_QWORD *)this + 354);
        if ( !v17 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &v28);
      if ( v29 )
        std::__shared_weak_count::__release_weak(v29);
    }
    if ( bytes_transferred != v6 )
      memmove((char *)this + 3400, (char *)this + v6 + 3400, bytes_transferred - v6);
    *((_QWORD *)this + 2473) = bytes_transferred - v6;
    LODWORD(handler.__f_) = 0;
    (&handler.__f_)[1] = (std::function<void (const std::error_code &,unsigned long)>::__base *)std::system_category();
    websocketpp::connection<websocketpp::config::asio_client>::handle_read_frame(
      this,
      (const std::error_code *)&handler.__f_,
      *((_QWORD *)this + 2473));
  }
  else
  {
    websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler, this);
    v30 = *(__m128i *)handler.__buf_.__lx;
    *(_OWORD *)handler.__buf_.__lx = 0;
    v32 = 0;
    v16 = (char *)operator new(0x28u);
    *(_QWORD *)v16 = &off_29C52D8;
    *(_OWORD *)(v16 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::handle_read_http_response;
    *(__m128i *)(v16 + 24) = _mm_load_si128(&v30);
    v32 = v16;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_read_at_least(
      this,
      (boost::asio::detail::transfer_at_least_t)1LL,
      (char *)this + 3400,
      0x4000u,
      (__int64)v31);
    if ( v31 == v32 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v32 + 32LL))(v32);
    }
    else if ( v32 )
    {
      (*(void (**)(void))(*(_QWORD *)v32 + 40LL))();
    }
    v19 = *(std::__shared_weak_count **)&handler.__buf_.__lx[8];
    if ( *(_QWORD *)&handler.__buf_.__lx[8]
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
      std::__shared_weak_count::__release_weak(v19);
    }
  }
}


// Address: 0x268cca0 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE4sendEPKvmNS_5frame6opcode5valueE
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::send(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        const void *payload,
        size_t len,
        websocketpp::frame::opcode::value op)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  std::error_code v10; // rax
  int val; // ebp
  const std::error_category *cat; // r14
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v14; // rbx
  __int64 v16; // [rsp+0h] [rbp-48h] BYREF
  std::__shared_weak_count *v17; // [rsp+8h] [rbp-40h]
  websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msg; // [rsp+10h] [rbp-38h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
    (__int64)&v16,
    *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
    + 2492),
    op,
    len);
  v6 = v16 + 64;
  v7 = *(unsigned __int8 *)(v16 + 64);
  if ( (v7 & 1) != 0 )
    v8 = *(_QWORD *)(v16 + 72);
  else
    v8 = v7 >> 1;
  std::string::reserve(v16 + 64, len + v8);
  std::string::append(v6, payload, len);
  msg.__ptr_ = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)v16;
  msg.__cntrl_ = v17;
  if ( v17 )
    _InterlockedAdd64((volatile signed __int64 *)v17 + 1, 1u);
  v10 = websocketpp::connection<websocketpp::config::asio_tls_client>::send(
          this,
          (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(v9, &msg));
  val = v10.__val_;
  cat = v10.__cat_;
  cntrl = msg.__cntrl_;
  if ( msg.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)msg.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v14 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  result.__val_ = val;
  result.__cat_ = cat;
  return result;
}


// Address: 0x268ce10 | Name: _ZN11websocketpp10connectionINS_6config15asio_tls_clientEE4sendENSt3__110shared_ptrINS_14message_buffer7messageINS6_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::connection<websocketpp::config::asio_tls_client>::send(
        websocketpp::connection<websocketpp::config::asio_tls_client> *this,
        websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msg)
{
  __int64 v3; // rdi
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v4; // rbx
  volatile signed __int64 *v5; // r14
  unsigned __int64 v6; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::mutex *v8; // rdi
  unsigned int v9; // ebp
  std::function<void ()>::__base *v11; // r15
  __int64 v12; // rdi
  volatile signed __int64 *v13; // rax
  unsigned __int64 v14; // rdx
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  __int64 v17; // rbx
  std::mutex *v18; // rdi
  char *v19; // rax
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  websocketpp::transport::dispatch_handler handler; // [rsp+0h] [rbp-C8h] BYREF
  std::function<void ()>::__base *v23; // [rsp+30h] [rbp-98h] BYREF
  std::__shared_weak_count *v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+40h] [rbp-88h] BYREF
  std::__shared_weak_count *v26; // [rsp+48h] [rbp-80h]
  websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr msga; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE *v29; // [rsp+80h] [rbp-48h]
  unsigned __int64 v30; // [rsp+90h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 2568);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "connection send");
  std::mutex::lock((std::mutex *)((char *)this + 3416));
  if ( *((_DWORD *)this + 852) == 1 )
  {
    std::mutex::unlock((std::mutex *)((char *)this + 3416));
    v4 = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)msg.__ptr_;
    if ( *(_BYTE *)(*(_QWORD *)msg.__ptr_ + 92LL) )
    {
      v5 = (volatile signed __int64 *)*((_QWORD *)msg.__ptr_ + 1);
      if ( v5 )
        _InterlockedAdd64(v5 + 1, 1u);
      std::mutex::lock((std::mutex *)((char *)this + 3456));
      msga.__ptr_ = v4;
      msga.__cntrl_ = (std::__shared_weak_count *)v5;
      if ( v5 )
        _InterlockedAdd64(v5 + 1, 1u);
      websocketpp::connection<websocketpp::config::asio_tls_client>::write_push(
        this,
        (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(v6, &msga));
      cntrl = msga.__cntrl_;
      if ( msga.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)msga.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
        std::__shared_weak_count::__release_weak(cntrl);
        if ( *((_BYTE *)this + 20128) )
          goto LABEL_12;
      }
      else if ( *((_BYTE *)this + 20128) )
      {
LABEL_12:
        v8 = (std::mutex *)((char *)this + 3456);
LABEL_13:
        std::mutex::unlock(v8);
LABEL_14:
        v9 = 0;
        std::system_category();
        goto LABEL_15;
      }
      v17 = *((_QWORD *)this + 2508);
      v18 = (std::mutex *)((char *)this + 3456);
LABEL_37:
      std::mutex::unlock(v18);
      if ( v17 )
      {
        websocketpp::connection<websocketpp::config::asio_tls_client>::get_shared(&handler.__buf_.__lx[16], this);
        *(_OWORD *)handler.__buf_.__lx = *(_OWORD *)&handler.__buf_.__lx[16];
        *(_OWORD *)&handler.__buf_.__lx[16] = 0;
        v29 = 0;
        v19 = (char *)operator new(0x28u);
        *(_QWORD *)v19 = &off_29C3588;
        *(_OWORD *)(v19 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_tls_client>::write_frame;
        *(__m128i *)(v19 + 24) = _mm_load_si128((const __m128i *)&handler);
        v29 = v19;
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::dispatch(
          this,
          (__int64)v28);
        if ( v28 == v29 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v29 + 32LL))(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v29 + 40LL))(v29, v28);
        }
        v21 = *(std::__shared_weak_count **)&handler.__buf_.__lx[24];
        if ( *(_QWORD *)&handler.__buf_.__lx[24]
          && !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[24] + 8LL),
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
          std::__shared_weak_count::__release_weak(v21);
        }
      }
      goto LABEL_14;
    }
    websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
      &handler.__buf_.__lx[16],
      *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
      + 2492));
    v11 = *(std::function<void ()>::__base **)&handler.__buf_.__lx[16];
    v5 = *(volatile signed __int64 **)&handler.__buf_.__lx[24];
    if ( *(_QWORD *)&handler.__buf_.__lx[16] )
    {
      std::mutex::lock((std::mutex *)((char *)this + 3456));
      v12 = *((_QWORD *)this + 2501);
      v25 = *(_QWORD *)msg.__ptr_;
      v13 = (volatile signed __int64 *)*((_QWORD *)msg.__ptr_ + 1);
      v26 = (std::__shared_weak_count *)v13;
      if ( v13 )
        _InterlockedAdd64(v13 + 1, 1u);
      v23 = v11;
      v24 = (std::__shared_weak_count *)v5;
      if ( v5 )
        _InterlockedAdd64(v5 + 1, 1u);
      *(_QWORD *)handler.__buf_.__lx = (char *)this + 3456;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, std::function<void ()>::__base **))(*(_QWORD *)v12 + 144LL))(
             v12,
             &v25,
             &v23);
      v15 = v24;
      if ( v24 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
        std::__shared_weak_count::__release_weak(v15);
      }
      v16 = v26;
      if ( v26 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
        std::__shared_weak_count::__release_weak(v16);
      }
      if ( !v9 )
      {
        handler.__f_ = v11;
        (&handler.__f_)[1] = (std::function<void ()>::__base *)v5;
        if ( v5 )
          _InterlockedAdd64(v5 + 1, 1u);
        websocketpp::connection<websocketpp::config::asio_tls_client>::write_push(
          this,
          (websocketpp::connection<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(
                                                                                        v14,
                                                                                        (websocketpp::transport::dispatch_handler *)&handler.__f_));
        v20 = (std::__shared_weak_count *)(&handler.__f_)[1];
        if ( (&handler.__f_)[1]
          && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&handler.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
          std::__shared_weak_count::__release_weak(v20);
        }
        if ( *((_BYTE *)this + 20128) )
        {
          v8 = *(std::mutex **)handler.__buf_.__lx;
          goto LABEL_13;
        }
        v17 = *((_QWORD *)this + 2508);
        v18 = *(std::mutex **)handler.__buf_.__lx;
        goto LABEL_37;
      }
      std::mutex::unlock(*(std::mutex **)handler.__buf_.__lx);
      if ( !v5 )
        return v9;
    }
    else
    {
      v9 = 7;
      if ( (_BYTE)byte_2B128A0 || !__cxa_guard_acquire(&byte_2B128A0) )
      {
LABEL_15:
        if ( !v5 )
          return v9;
        goto LABEL_16;
      }
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
      if ( !v5 )
        return v9;
    }
LABEL_16:
    if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
    return v9;
  }
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  std::mutex::unlock((std::mutex *)((char *)this + 3416));
  return 9;
}


// Address: 0x268d670 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE4sendEPKvmNS_5frame6opcode5valueE
std::error_code __fastcall websocketpp::connection<websocketpp::config::asio_client>::send(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        const void *payload,
        size_t len,
        websocketpp::frame::opcode::value op)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  std::error_code v10; // rax
  int val; // ebp
  const std::error_category *cat; // r14
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v14; // rbx
  __int64 v16; // [rsp+0h] [rbp-48h] BYREF
  std::__shared_weak_count *v17; // [rsp+8h] [rbp-40h]
  websocketpp::connection<websocketpp::config::asio_client>::message_ptr msg; // [rsp+10h] [rbp-38h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
    (__int64)&v16,
    *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
    + 2480),
    op,
    len);
  v6 = v16 + 64;
  v7 = *(unsigned __int8 *)(v16 + 64);
  if ( (v7 & 1) != 0 )
    v8 = *(_QWORD *)(v16 + 72);
  else
    v8 = v7 >> 1;
  std::string::reserve(v16 + 64, len + v8);
  std::string::append(v6, payload, len);
  msg.__ptr_ = (std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *)v16;
  msg.__cntrl_ = v17;
  if ( v17 )
    _InterlockedAdd64((volatile signed __int64 *)v17 + 1, 1u);
  v10 = websocketpp::connection<websocketpp::config::asio_client>::send(
          this,
          (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)__PAIR128__(v9, &msg));
  val = v10.__val_;
  cat = v10.__cat_;
  cntrl = msg.__cntrl_;
  if ( msg.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)msg.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v14 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  result.__val_ = val;
  result.__cat_ = cat;
  return result;
}


// Address: 0x268d7e0 | Name: _ZN11websocketpp10connectionINS_6config11asio_clientEE4sendENSt3__110shared_ptrINS_14message_buffer7messageINS6_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::connection<websocketpp::config::asio_client>::send(
        websocketpp::connection<websocketpp::config::asio_client> *this,
        websocketpp::connection<websocketpp::config::asio_client>::message_ptr msg)
{
  __int64 v3; // rdi
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v4; // rbx
  volatile signed __int64 *v5; // r14
  unsigned __int64 v6; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::mutex *v8; // rdi
  unsigned int v9; // ebp
  std::function<void ()>::__base *v11; // r15
  __int64 v12; // rdi
  volatile signed __int64 *v13; // rax
  unsigned __int64 v14; // rdx
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  __int64 v17; // rbx
  std::mutex *v18; // rdi
  char *v19; // rax
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  websocketpp::transport::dispatch_handler handler; // [rsp+0h] [rbp-C8h] BYREF
  std::function<void ()>::__base *v23; // [rsp+30h] [rbp-98h] BYREF
  std::__shared_weak_count *v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+40h] [rbp-88h] BYREF
  std::__shared_weak_count *v26; // [rsp+48h] [rbp-80h]
  websocketpp::connection<websocketpp::config::asio_client>::message_ptr msga; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE *v29; // [rsp+80h] [rbp-48h]
  unsigned __int64 v30; // [rsp+90h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 2556);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "connection send");
  std::mutex::lock((std::mutex *)this + 83);
  if ( *((_DWORD *)this + 828) == 1 )
  {
    std::mutex::unlock((std::mutex *)this + 83);
    v4 = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)msg.__ptr_;
    if ( *(_BYTE *)(*(_QWORD *)msg.__ptr_ + 92LL) )
    {
      v5 = (volatile signed __int64 *)*((_QWORD *)msg.__ptr_ + 1);
      if ( v5 )
        _InterlockedAdd64(v5 + 1, 1u);
      std::mutex::lock((std::mutex *)this + 84);
      msga.__ptr_ = v4;
      msga.__cntrl_ = (std::__shared_weak_count *)v5;
      if ( v5 )
        _InterlockedAdd64(v5 + 1, 1u);
      websocketpp::connection<websocketpp::config::asio_client>::write_push(
        this,
        (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)__PAIR128__(v6, &msga));
      cntrl = msga.__cntrl_;
      if ( msga.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)msga.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
        std::__shared_weak_count::__release_weak(cntrl);
        if ( *((_BYTE *)this + 20032) )
          goto LABEL_12;
      }
      else if ( *((_BYTE *)this + 20032) )
      {
LABEL_12:
        v8 = (std::mutex *)((char *)this + 3360);
LABEL_13:
        std::mutex::unlock(v8);
LABEL_14:
        v9 = 0;
        std::system_category();
        goto LABEL_15;
      }
      v17 = *((_QWORD *)this + 2496);
      v18 = (std::mutex *)((char *)this + 3360);
LABEL_37:
      std::mutex::unlock(v18);
      if ( v17 )
      {
        websocketpp::connection<websocketpp::config::asio_client>::get_shared(&handler.__buf_.__lx[16], this);
        *(_OWORD *)handler.__buf_.__lx = *(_OWORD *)&handler.__buf_.__lx[16];
        *(_OWORD *)&handler.__buf_.__lx[16] = 0;
        v29 = 0;
        v19 = (char *)operator new(0x28u);
        *(_QWORD *)v19 = &off_29C4D28;
        *(_OWORD *)(v19 + 8) = (unsigned __int64)websocketpp::connection<websocketpp::config::asio_client>::write_frame;
        *(__m128i *)(v19 + 24) = _mm_load_si128((const __m128i *)&handler);
        v29 = v19;
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::dispatch(
          this,
          (__int64)v28);
        if ( v28 == v29 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v29 + 32LL))(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v29 + 40LL))(v29, v28);
        }
        v21 = *(std::__shared_weak_count **)&handler.__buf_.__lx[24];
        if ( *(_QWORD *)&handler.__buf_.__lx[24]
          && !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)&handler.__buf_.__lx[24] + 8LL),
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
          std::__shared_weak_count::__release_weak(v21);
        }
      }
      goto LABEL_14;
    }
    websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
      &handler.__buf_.__lx[16],
      *((websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > **)this
      + 2480));
    v11 = *(std::function<void ()>::__base **)&handler.__buf_.__lx[16];
    v5 = *(volatile signed __int64 **)&handler.__buf_.__lx[24];
    if ( *(_QWORD *)&handler.__buf_.__lx[16] )
    {
      std::mutex::lock((std::mutex *)this + 84);
      v12 = *((_QWORD *)this + 2489);
      v25 = *(_QWORD *)msg.__ptr_;
      v13 = (volatile signed __int64 *)*((_QWORD *)msg.__ptr_ + 1);
      v26 = (std::__shared_weak_count *)v13;
      if ( v13 )
        _InterlockedAdd64(v13 + 1, 1u);
      v23 = v11;
      v24 = (std::__shared_weak_count *)v5;
      if ( v5 )
        _InterlockedAdd64(v5 + 1, 1u);
      *(_QWORD *)handler.__buf_.__lx = (char *)this + 3360;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, std::function<void ()>::__base **))(*(_QWORD *)v12 + 144LL))(
             v12,
             &v25,
             &v23);
      v15 = v24;
      if ( v24 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
        std::__shared_weak_count::__release_weak(v15);
      }
      v16 = v26;
      if ( v26 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
        std::__shared_weak_count::__release_weak(v16);
      }
      if ( !v9 )
      {
        handler.__f_ = v11;
        (&handler.__f_)[1] = (std::function<void ()>::__base *)v5;
        if ( v5 )
          _InterlockedAdd64(v5 + 1, 1u);
        websocketpp::connection<websocketpp::config::asio_client>::write_push(
          this,
          (websocketpp::connection<websocketpp::config::asio_client>::message_ptr)__PAIR128__(
                                                                                    v14,
                                                                                    (websocketpp::transport::dispatch_handler *)&handler.__f_));
        v20 = (std::__shared_weak_count *)(&handler.__f_)[1];
        if ( (&handler.__f_)[1]
          && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&handler.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
          std::__shared_weak_count::__release_weak(v20);
        }
        if ( *((_BYTE *)this + 20032) )
        {
          v8 = *(std::mutex **)handler.__buf_.__lx;
          goto LABEL_13;
        }
        v17 = *((_QWORD *)this + 2496);
        v18 = *(std::mutex **)handler.__buf_.__lx;
        goto LABEL_37;
      }
      std::mutex::unlock(*(std::mutex **)handler.__buf_.__lx);
      if ( !v5 )
        return v9;
    }
    else
    {
      v9 = 7;
      if ( (_BYTE)byte_2B128A0 || !__cxa_guard_acquire(&byte_2B128A0) )
      {
LABEL_15:
        if ( !v5 )
          return v9;
        goto LABEL_16;
      }
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
      if ( !v5 )
        return v9;
    }
LABEL_16:
    if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
    }
    return v9;
  }
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  std::mutex::unlock((std::mutex *)this + 83);
  return 9;
}


