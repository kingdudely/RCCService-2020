// Address: 0x25f3570 | Name: _ZN11websocketpp3log5basicINS_11concurrency5basicENS0_6alevelEE5writeEjPKc
void __fastcall websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *this,
        websocketpp::log::level channel,
        const char *msg)
{
  const char *v5; // rbx
  char *v6; // rbp
  size_t v7; // rax
  const char *v8; // rsi
  const char *v9; // rbp
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // r12
  const char *v13; // r13
  size_t v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rbx
  size_t v17; // rax
  std::ostream *v18; // rax
  std::ostream *__os; // [rsp+8h] [rbp-A0h]
  time_t timer; // [rsp+10h] [rbp-98h] BYREF
  struct tm tp; // [rsp+18h] [rbp-90h] BYREF
  char s[32]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  std::mutex::lock(&this->m_lock);
  if ( (channel & this->m_dynamic_channels) != 0 )
  {
    __os = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)this->m_out, "[", 1u);
    timer = time(0);
    localtime_r(&timer, &tp);
    v5 = msg;
    v6 = "Unknown";
    if ( strftime(s, 0x14u, "%Y-%m-%d %H:%M:%S", &tp) )
      v6 = s;
    v7 = strlen(v6);
    v8 = v6;
    v9 = v5;
    v10 = std::__put_character_sequence<char,std::char_traits<char>>(__os, v8, v7);
    v11 = std::__put_character_sequence<char,std::char_traits<char>>(v10, "] ", 2u);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, "[", 1u);
    if ( (int)channel <= 127 )
    {
      v13 = "connect";
      switch ( channel )
      {
        case 1u:
          goto LABEL_29;
        case 2u:
          v13 = "disconnect";
          break;
        case 4u:
          v13 = "control";
          break;
        case 8u:
          v13 = "frame_header";
          break;
        case 0x10u:
          v13 = "frame_payload";
          break;
        case 0x20u:
          v13 = "message_header";
          break;
        case 0x40u:
          v13 = "message_payload";
          break;
        default:
          goto LABEL_28;
      }
      goto LABEL_29;
    }
    if ( (int)channel <= 1023 )
    {
      switch ( channel )
      {
        case 0x80u:
          v13 = "endpoint";
          goto LABEL_29;
        case 0x100u:
          v13 = "debug_handshake";
          goto LABEL_29;
        case 0x200u:
          v13 = "debug_close";
          goto LABEL_29;
      }
    }
    else if ( (int)channel > 4095 )
    {
      if ( channel == 4096 )
      {
        v13 = "http";
        goto LABEL_29;
      }
      if ( channel == 0x2000 )
      {
        v13 = "fail";
        goto LABEL_29;
      }
    }
    else
    {
      if ( channel == 1024 )
      {
        v13 = "devel";
        goto LABEL_29;
      }
      if ( channel == 2048 )
      {
        v13 = "application";
LABEL_29:
        v14 = strlen(v13);
        v15 = std::__put_character_sequence<char,std::char_traits<char>>(v12, v13, v14);
        v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, "] ", 2u);
        v17 = strlen(v9);
        v18 = std::__put_character_sequence<char,std::char_traits<char>>(v16, v9, v17);
        std::__put_character_sequence<char,std::char_traits<char>>(v18, "\n", 1u);
        std::ostream::flush(this->m_out);
        goto LABEL_30;
      }
    }
LABEL_28:
    v13 = "unknown";
    goto LABEL_29;
  }
LABEL_30:
  std::mutex::unlock(&this->m_lock);
}


// Address: 0x25f6ff0 | Name: _ZN11websocketpp3log5basicINS_11concurrency5basicENS0_6elevelEE5writeEjPKc
void __fastcall websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *this,
        websocketpp::log::level channel,
        const char *msg)
{
  std::ostream *v4; // r12
  char *v5; // rbx
  size_t v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // r12
  const char *v10; // rbx
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rbx
  size_t v14; // rax
  std::ostream *v15; // rax
  time_t v16; // [rsp+0h] [rbp-98h] BYREF
  struct tm tp; // [rsp+8h] [rbp-90h] BYREF
  char s[32]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  std::mutex::lock(&this->m_lock);
  if ( (channel & this->m_dynamic_channels) != 0 )
  {
    v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)this->m_out, "[", 1u);
    v16 = time(0);
    localtime_r(&v16, &tp);
    v5 = "Unknown";
    if ( strftime(s, 0x14u, "%Y-%m-%d %H:%M:%S", &tp) )
      v5 = s;
    v6 = strlen(v5);
    v7 = std::__put_character_sequence<char,std::char_traits<char>>(v4, v5, v6);
    v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, "] ", 2u);
    v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, "[", 1u);
    v10 = "devel";
    switch ( channel )
    {
      case 1u:
        break;
      case 2u:
        v10 = "library";
        break;
      case 4u:
        v10 = "info";
        break;
      case 8u:
        v10 = "warning";
        break;
      case 0x10u:
        v10 = "error";
        break;
      case 0x20u:
        v10 = "fatal";
        break;
      default:
        v10 = "unknown";
        break;
    }
    v11 = strlen(v10);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "] ", 2u);
    v14 = strlen(msg);
    v15 = std::__put_character_sequence<char,std::char_traits<char>>(v13, msg, v14);
    std::__put_character_sequence<char,std::char_traits<char>>(v15, "\n", 1u);
    std::ostream::flush(this->m_out);
  }
  std::mutex::unlock(&this->m_lock);
}


// Address: 0x25fd890 | Name: _ZN11websocketpp3log5basicINS_11concurrency5basicENS0_6elevelEE5writeEjRKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *this,
        websocketpp::log::level channel,
        const std::string *msg)
{
  std::ostream *v4; // r12
  char *v5; // rbx
  size_t v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // r12
  const char *v10; // rbx
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  unsigned __int64 v14; // rdx
  size_t v15; // rdx
  const char *v16; // r14
  std::ostream *v17; // rax
  time_t v18; // [rsp+0h] [rbp-98h] BYREF
  struct tm tp; // [rsp+8h] [rbp-90h] BYREF
  char s[32]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-38h]

  v21 = __readfsqword(0x28u);
  std::mutex::lock(&this->m_lock);
  if ( (channel & this->m_dynamic_channels) != 0 )
  {
    v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)this->m_out, "[", 1u);
    v18 = time(0);
    localtime_r(&v18, &tp);
    v5 = "Unknown";
    if ( strftime(s, 0x14u, "%Y-%m-%d %H:%M:%S", &tp) )
      v5 = s;
    v6 = strlen(v5);
    v7 = std::__put_character_sequence<char,std::char_traits<char>>(v4, v5, v6);
    v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, "] ", 2u);
    v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, "[", 1u);
    v10 = "devel";
    switch ( channel )
    {
      case 1u:
        break;
      case 2u:
        v10 = "library";
        break;
      case 4u:
        v10 = "info";
        break;
      case 8u:
        v10 = "warning";
        break;
      case 0x10u:
        v10 = "error";
        break;
      case 0x20u:
        v10 = "fatal";
        break;
      default:
        v10 = "unknown";
        break;
    }
    v11 = strlen(v10);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "] ", 2u);
    v14 = *(unsigned __int8 *)msg;
    if ( (v14 & 1) != 0 )
    {
      v15 = *((_QWORD *)msg + 1);
      v16 = (const char *)*((_QWORD *)msg + 2);
    }
    else
    {
      v16 = (char *)msg + 1;
      v15 = v14 >> 1;
    }
    v17 = std::__put_character_sequence<char,std::char_traits<char>>(v13, v16, v15);
    std::__put_character_sequence<char,std::char_traits<char>>(v17, "\n", 1u);
    std::ostream::flush(this->m_out);
  }
  std::mutex::unlock(&this->m_lock);
}


// Address: 0x2600680 | Name: _ZN11websocketpp3log5basicINS_11concurrency5basicENS0_6alevelEE5writeEjRKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *this,
        websocketpp::log::level channel,
        const std::string *msg)
{
  const std::string *v4; // rbx
  char *v5; // rbp
  size_t v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // r12
  const char *v10; // r13
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  unsigned __int64 v14; // rdx
  size_t v15; // rdx
  const char *v16; // rbp
  std::ostream *v17; // rax
  std::ostream *__os; // [rsp+8h] [rbp-A0h]
  time_t timer; // [rsp+10h] [rbp-98h] BYREF
  struct tm tp; // [rsp+18h] [rbp-90h] BYREF
  char s[32]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-38h]

  v22 = __readfsqword(0x28u);
  std::mutex::lock(&this->m_lock);
  if ( (channel & this->m_dynamic_channels) == 0 )
    goto LABEL_33;
  __os = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)this->m_out, "[", 1u);
  timer = time(0);
  localtime_r(&timer, &tp);
  v4 = msg;
  v5 = "Unknown";
  if ( strftime(s, 0x14u, "%Y-%m-%d %H:%M:%S", &tp) )
    v5 = s;
  v6 = strlen(v5);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(__os, v5, v6);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, "] ", 2u);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, "[", 1u);
  if ( (int)channel <= 127 )
  {
    v10 = "connect";
    switch ( channel )
    {
      case 1u:
        goto LABEL_29;
      case 2u:
        v10 = "disconnect";
        break;
      case 4u:
        v10 = "control";
        break;
      case 8u:
        v10 = "frame_header";
        break;
      case 0x10u:
        v10 = "frame_payload";
        break;
      case 0x20u:
        v10 = "message_header";
        break;
      case 0x40u:
        v10 = "message_payload";
        break;
      default:
        goto LABEL_28;
    }
    goto LABEL_29;
  }
  if ( (int)channel <= 1023 )
  {
    switch ( channel )
    {
      case 0x80u:
        v10 = "endpoint";
        goto LABEL_29;
      case 0x100u:
        v10 = "debug_handshake";
        goto LABEL_29;
      case 0x200u:
        v10 = "debug_close";
        goto LABEL_29;
    }
LABEL_28:
    v10 = "unknown";
    goto LABEL_29;
  }
  if ( (int)channel > 4095 )
  {
    if ( channel == 4096 )
    {
      v10 = "http";
      goto LABEL_29;
    }
    if ( channel == 0x2000 )
    {
      v10 = "fail";
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  if ( channel == 1024 )
  {
    v10 = "devel";
    goto LABEL_29;
  }
  if ( channel != 2048 )
    goto LABEL_28;
  v10 = "application";
LABEL_29:
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "] ", 2u);
  v14 = *(unsigned __int8 *)v4;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_QWORD *)v4 + 1);
    v16 = (const char *)*((_QWORD *)v4 + 2);
  }
  else
  {
    v16 = (char *)v4 + 1;
    v15 = v14 >> 1;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v13, v16, v15);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, "\n", 1u);
  std::ostream::flush(this->m_out);
LABEL_33:
  std::mutex::unlock(&this->m_lock);
}


