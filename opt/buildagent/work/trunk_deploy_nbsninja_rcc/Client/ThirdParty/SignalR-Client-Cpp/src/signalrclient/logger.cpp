// Address: 0x257e8c0 | Name: _ZN7signalr6logger3logENS_11trace_levelERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall signalr::logger::log(signalr::logger *this, signalr::trace_level level, const utility::string_t *entry)
{
  const char *v5; // rsi
  size_t v6; // rdx
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  __int64 v9; // rcx
  size_t v10; // rdx
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  unsigned __int64 v13; // rdx
  const char *v14; // rsi
  size_t v15; // rdx
  std::ostream *v16; // rbx
  __int64 v17; // rax
  char v18; // bp
  std::shared_ptr<signalr::log_writer>::element_type *v19; // rbx
  char v20[16]; // [rsp+0h] [rbp-188h] BYREF
  void *ptr; // [rsp+10h] [rbp-178h]
  utility::datetime v22; // [rsp+20h] [rbp-168h] BYREF
  size_t v23; // [rsp+28h] [rbp-160h]
  void *v24; // [rsp+30h] [rbp-158h]
  std::locale v25; // [rsp+40h] [rbp-148h] BYREF
  utility::datetime::date_format v26[2]; // [rsp+48h] [rbp-140h] BYREF
  std::locale v27; // [rsp+50h] [rbp-138h] BYREF
  int *v28; // [rsp+58h] [rbp-130h] BYREF
  __int128 v29; // [rsp+98h] [rbp-F0h]
  void *v30[2]; // [rsp+A8h] [rbp-E0h]
  int v31; // [rsp+B8h] [rbp-D0h]
  _QWORD v32[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v33; // [rsp+150h] [rbp-38h]

  if ( (level & this->m_trace_level) != 0 )
  {
    v32[0] = &off_2876B60;
    std::ios_base::init((std::ios_base *)v32, &v28);
    v32[17] = 0;
    v33 = -1;
    v27.__locale_ = (std::locale::__imp *)&off_2876AC8;
    v32[0] = off_2876AF0;
    std::streambuf::basic_streambuf(&v28);
    v28 = &off_28753A8;
    *(_OWORD *)v30 = 0;
    v29 = 0;
    v31 = 16;
    *(utility::datetime *)v26 = utility::datetime::utc_now();
    utility::datetime::to_string(&v22, (utility::datetime::date_format)v26);
    if ( (v22.m_interval & 1) != 0 )
    {
      v5 = (const char *)v24;
      v6 = v23;
    }
    else
    {
      v6 = (unsigned __int64)LOBYTE(v22.m_interval) >> 1;
      v5 = (char *)&v22.m_interval + 1;
    }
    v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v27, v5, v6);
    v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, " [", 2u);
    v9 = *(_QWORD *)v8;
    *(_DWORD *)((char *)v8 + *(_QWORD *)(*(_QWORD *)v8 - 24LL) + 8) = *(_DWORD *)((_BYTE *)v8
                                                                                + *(_QWORD *)(*(_QWORD *)v8 - 24LL)
                                                                                + 8)
                                                                    & 0xFFFFFF4F
                                                                    | 0x20;
    *(_QWORD *)((char *)v8 + *(_QWORD *)(v9 - 24) + 24) = 12;
    switch ( level )
    {
      case signalr::trace_level::messages:
        *(_QWORD *)&v20[8] = 0;
        ptr = 0;
        v20[0] = 14;
        strcpy(&v20[1], "message");
        v10 = 7;
        break;
      case signalr::trace_level::events:
        *(_OWORD *)v20 = 0;
        ptr = 0;
        strcpy(v20, "\nevent");
        v10 = 5;
        break;
      case signalr::trace_level::state_changes:
        *(_WORD *)&v20[14] = 0;
        ptr = 0;
        v20[0] = 24;
        strcpy(&v20[1], "state change");
        v10 = 12;
        break;
      case signalr::trace_level::errors:
        *(_OWORD *)v20 = 0;
        ptr = 0;
        strcpy(v20, "\nerror");
        v10 = 5;
        break;
      case signalr::trace_level::info:
        *(_OWORD *)v20 = 0;
        ptr = 0;
        v20[0] = 8;
        strcpy(&v20[1], "info");
        v10 = 4;
        break;
      default:
        strcpy(&v20[9], ")");
        v20[11] = 0;
        *(_DWORD *)&v20[12] = 0;
        ptr = 0;
        v20[0] = 18;
        strcpy(&v20[1], "(unknow");
        v10 = 9;
        break;
    }
    v11 = std::__put_character_sequence<char,std::char_traits<char>>(v8, &v20[1], v10);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, "] ", 2u);
    v13 = *(unsigned __int8 *)entry;
    if ( (v13 & 1) != 0 )
    {
      v14 = (const char *)*((_QWORD *)entry + 2);
      v15 = *((_QWORD *)entry + 1);
    }
    else
    {
      v14 = (char *)entry + 1;
      v15 = v13 >> 1;
    }
    v16 = std::__put_character_sequence<char,std::char_traits<char>>(v12, v14, v15);
    std::ios_base::getloc((std::ios_base *)&v25);
    v17 = std::locale::use_facet(&v25, &std::ctype<char>::id);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, 10);
    std::locale::~locale(&v25);
    std::ostream::put(v16, (unsigned int)v18);
    std::ostream::flush(v16);
    if ( (v22.m_interval & 1) != 0 )
      operator delete(v24);
    v19 = this->m_log_writer.__ptr_;
    std::stringbuf::str((__int64)&v22, (__int64)&v28);
    (*((void (__fastcall **)(std::shared_ptr<signalr::log_writer>::element_type *, utility::datetime *))v19->_vptr$log_writer
     + 2))(
      v19,
      &v22);
    if ( (v22.m_interval & 1) != 0 )
      operator delete(v24);
    v27.__locale_ = (std::locale::__imp *)&off_2876AC8;
    v32[0] = off_2876AF0;
    v28 = &off_28753A8;
    if ( (v29 & 1) != 0 )
      operator delete(v30[0]);
    std::streambuf::~streambuf();
    std::ostream::~ostream(&v27, data);
    std::ios::~ios();
  }
}


// Address: 0x257f0f0 | Name: _ZN7signalr6logger21translate_trace_levelENS_11trace_levelE
signalr::logger *__fastcall signalr::logger::translate_trace_level(signalr::logger *this, signalr::trace_level a2)
{
  signalr::logger *result; // rax

  switch ( a2 )
  {
    case signalr::trace_level::messages:
      this->m_log_writer = 0;
      *(_QWORD *)&this->m_trace_level = 0;
      LOBYTE(this->m_log_writer.__ptr_) = 14;
      *(std::shared_ptr<signalr::log_writer>::element_type **)((char *)&this->m_log_writer.__ptr_ + 1) = (std::shared_ptr<signalr::log_writer>::element_type *)0x6567617373656DLL;
      result = this;
      break;
    case signalr::trace_level::events:
      this->m_log_writer = 0;
      *(_QWORD *)&this->m_trace_level = 0;
      strcpy((char *)this, "\nevent");
      result = this;
      break;
    case signalr::trace_level::state_changes:
      this->m_log_writer = 0;
      *(_QWORD *)&this->m_trace_level = 0;
      LOBYTE(this->m_log_writer.__ptr_) = 24;
      strcpy((char *)&this->m_log_writer.__ptr_ + 1, "state change");
      result = this;
      break;
    case signalr::trace_level::errors:
      this->m_log_writer = 0;
      *(_QWORD *)&this->m_trace_level = 0;
      strcpy((char *)this, "\nerror");
      result = this;
      break;
    case signalr::trace_level::info:
      this->m_log_writer = 0;
      *(_QWORD *)&this->m_trace_level = 0;
      LOBYTE(this->m_log_writer.__ptr_) = 8;
      strcpy((char *)&this->m_log_writer.__ptr_ + 1, "info");
      result = this;
      break;
    default:
      this->m_log_writer = 0;
      *(_QWORD *)&this->m_trace_level = 0;
      LOBYTE(this->m_log_writer.__ptr_) = 18;
      strcpy((char *)&this->m_log_writer.__ptr_ + 1, "(unknown)");
      result = this;
      break;
  }
  return result;
}


