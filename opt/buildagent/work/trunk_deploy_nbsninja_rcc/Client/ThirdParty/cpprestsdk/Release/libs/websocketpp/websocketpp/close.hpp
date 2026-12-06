// Address: 0x2614c70 | Name: _ZN11websocketpp5close12extract_codeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_10error_codeE
websocketpp::close::status::value __fastcall websocketpp::close::extract_code(
        const std::string *payload,
        std::error_code *ec)
{
  const std::error_category *v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  int v5; // ebx
  unsigned __int16 *v6; // rbx
  int v7; // ecx

  v2 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  ec->__cat_ = v2;
  v3 = *(unsigned __int8 *)payload;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)payload + 1);
    if ( v4 )
      goto LABEL_3;
LABEL_7:
    LOWORD(v5) = 1005;
    return v5;
  }
  v4 = v3 >> 1;
  if ( !(v3 >> 1) )
    goto LABEL_7;
LABEL_3:
  if ( v4 == 1 )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 10;
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
    LOWORD(v5) = 1002;
    return v5;
  }
  if ( (v3 & 1) != 0 )
    v6 = (unsigned __int16 *)*((_QWORD *)payload + 2);
  else
    v6 = (unsigned __int16 *)((char *)payload + 1);
  v5 = *v6;
  LOWORD(v5) = __ROL2__(v5, 8);
  if ( (unsigned __int16)(v5 - 1000) > 0xF9Fu
    || (unsigned __int16)(v5 - 1005) <= 0xAu && (v7 = 1027, _bittest(&v7, v5 - 1005)) )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 12;
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
LABEL_16:
    if ( (unsigned __int16)v5 != 1014 && (unsigned __int16)v5 != 1004 )
      return v5;
    goto LABEL_18;
  }
  if ( (unsigned __int16)(v5 - 1016) >= 0x7C0u )
    goto LABEL_16;
LABEL_18:
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 11;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
  return v5;
}


// Address: 0x2614e70 | Name: _ZN11websocketpp5close14extract_reasonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_10error_codeE
std::string *__fastcall websocketpp::close::extract_reason(std::string *this, unsigned __int8 *a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int8 v10; // si
  unsigned __int8 *v11; // rbx
  char *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = std::system_category();
  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = v5;
  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)a2 + 1);
    if ( v7 < 3 )
    {
LABEL_3:
      v8 = 0;
      v9 = 0;
      v10 = 0;
      goto LABEL_9;
    }
  }
  else
  {
    v7 = v6 >> 1;
    if ( v6 >> 1 < 3 )
      goto LABEL_3;
  }
  if ( (v6 & 1) != 0 )
    v11 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  else
    v11 = a2 + 1;
  std::string::__append_forward_unsafe<std::__wrap_iter<char const*>>(
    this,
    (std::__wrap_iter<const char *>)(v11 + 2),
    (std::__wrap_iter<const char *>)&v11[v7]);
  v10 = *(_BYTE *)this;
  v9 = (char *)*((_QWORD *)this + 2);
  v8 = *((_QWORD *)this + 1);
LABEL_9:
  v12 = (char *)this + 1;
  if ( (v10 & 1) != 0 )
    v12 = v9;
  v13 = v10 >> 1;
  if ( (v10 & 1) != 0 )
    v13 = v8;
  if ( v13 )
  {
    v14 = 0;
    v15 = 0;
    while ( 1 )
    {
      v15 = byte_5D7EB0[16 * v15 + 256 + byte_5D7EB0[(unsigned __int8)v12[v14]]];
      if ( v15 == 1 )
        break;
      if ( v13 == ++v14 )
      {
        if ( !(_BYTE)v15 )
          return this;
        break;
      }
    }
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    *(_DWORD *)a3 = 13;
    *(_QWORD *)(a3 + 8) = &qword_2B12898;
  }
  return this;
}


