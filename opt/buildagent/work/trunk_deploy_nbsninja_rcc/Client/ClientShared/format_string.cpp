// Address: 0x2786150 | Name: _Z11convert_w2sRKNSt3__112basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEE
__int64 __fastcall convert_w2s(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r12
  unsigned __int8 *v4; // r15
  __int64 v5; // r12
  __int64 v6; // rbx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    if ( !v3 )
      return a1;
  }
  else
  {
    v3 = v2 >> 1;
    if ( !(v2 >> 1) )
      return a1;
  }
  if ( (v2 & 1) != 0 )
    v4 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  else
    v4 = a2 + 4;
  v5 = 4 * v3;
  v6 = 0;
  do
  {
    std::string::push_back(a1, (unsigned int)(char)v4[v6]);
    v6 += 4;
  }
  while ( v5 != v6 );
  return a1;
}


// Address: 0x27861e0 | Name: _Z11convert_s2wRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
void __fastcall convert_s2w(__int64 a1, const std::string *str)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r12
  char *v4; // r15
  __int64 v5; // rbx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = *(unsigned __int8 *)str;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)str + 1);
    if ( !v3 )
      return;
  }
  else
  {
    v3 = v2 >> 1;
    if ( !(v2 >> 1) )
      return;
  }
  if ( (v2 & 1) != 0 )
    v4 = (char *)*((_QWORD *)str + 2);
  else
    v4 = (char *)str + 1;
  v5 = 0;
  do
    std::wstring::push_back(a1, (unsigned int)v4[v5++]);
  while ( v3 != v5 );
}


// Address: 0x2786270 | Name: _Z13format_stringPKcz
__int64 format_string(RBX *this, ...)
{
  const char *v1; // rsi
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, this);
  v1 = va_arg(va, const char *);
  RBX::vformat(this, v1, va);
  return (__int64)this;
}


// Address: 0x2786310 | Name: _Z7splitOnRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKcb
std::vector<std::string> *__fastcall splitOn(
        std::vector<std::string> *this,
        std::string *__x,
        char *a3,
        unsigned __int8 a4)
{
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  __int128 v17; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  char *v19; // [rsp+18h] [rbp-50h]
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  void *v21; // [rsp+30h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v19 = a3;
  v6 = std::string::find(__x, (unsigned int)*a3, 0);
  if ( v6 != -1 )
  {
    v7 = v6;
    v8 = 0;
    while ( 1 )
    {
      std::string::basic_string(&v17, __x, v8, v7 - v8, __x);
      if ( (v17 & 1) != 0 )
        v9 = *((_QWORD *)&v17 + 1);
      else
        v9 = (unsigned __int64)(unsigned __int8)v17 >> 1;
      if ( (a4 & (v9 == 0)) == 0 )
      {
        v10 = *((_QWORD *)this + 1);
        if ( v10 == *((_QWORD *)this + 2) )
        {
          std::vector<std::string>::__push_back_slow_path<std::string const&>(this, (const std::string *)&v17);
        }
        else
        {
          std::string::basic_string(v10, &v17);
          *((_QWORD *)this + 1) += 24LL;
        }
      }
      v8 = v7 + 1;
      v7 = std::string::find(__x, (unsigned int)*v19, v7 + 1);
      if ( v7 == -1 )
      {
        v11 = *(unsigned __int8 *)__x;
        v12 = (v11 & 1) != 0 ? *((_QWORD *)__x + 1) : v11 >> 1;
        std::string::basic_string(&v20, __x, v8, v12 - v8, __x);
        if ( (v17 & 1) != 0 )
        {
          *(_BYTE *)ptr = 0;
          *((_QWORD *)&v17 + 1) = 0;
        }
        else
        {
          LOWORD(v17) = 0;
        }
        std::string::reserve(&v17, 0);
        v17 = v20;
        ptr = v21;
        v13 = (v20 & 1) != 0 ? *((_QWORD *)&v17 + 1) : (unsigned __int64)(unsigned __int8)v20 >> 1;
        if ( (a4 & (v13 == 0)) == 0 )
        {
          v14 = *((_QWORD *)this + 1);
          if ( v14 != *((_QWORD *)this + 2) )
          {
            std::string::basic_string(v14, &v17);
            *((_QWORD *)this + 1) += 24LL;
            if ( (v17 & 1) == 0 )
              goto LABEL_27;
LABEL_26:
            operator delete(ptr);
            goto LABEL_27;
          }
          std::vector<std::string>::__push_back_slow_path<std::string const&>(this, (const std::string *)&v17);
        }
      }
      if ( (v17 & 1) != 0 )
        goto LABEL_26;
LABEL_27:
      if ( v7 == -1 )
        return this;
    }
  }
  v15 = *(unsigned __int8 *)__x;
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)__x + 1) )
      goto LABEL_31;
LABEL_34:
    std::vector<std::string>::__push_back_slow_path<std::string const&>(this, __x);
    return this;
  }
  if ( v15 >> 1 )
    goto LABEL_34;
LABEL_31:
  if ( !a4 )
    goto LABEL_34;
  return this;
}


// Address: 0x2786580 | Name: _Z7splitOnRKNSt3__112basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEERKwb
std::vector<std::wstring> *__fastcall splitOn(
        std::vector<std::wstring> *this,
        std::wstring *__x,
        unsigned int *a3,
        unsigned __int8 a4)
{
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  __int128 v17; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  unsigned int *v19; // [rsp+18h] [rbp-50h]
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  void *v21; // [rsp+30h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v19 = a3;
  v6 = std::wstring::find(__x, *a3, 0);
  if ( v6 != -1 )
  {
    v7 = v6;
    v8 = 0;
    while ( 1 )
    {
      std::wstring::basic_string(&v17, __x, v8, v7 - v8, __x);
      if ( (v17 & 1) != 0 )
        v9 = *((_QWORD *)&v17 + 1);
      else
        v9 = (unsigned __int64)(unsigned __int8)v17 >> 1;
      if ( (a4 & (v9 == 0)) == 0 )
      {
        v10 = *((_QWORD *)this + 1);
        if ( v10 == *((_QWORD *)this + 2) )
        {
          std::vector<std::wstring>::__push_back_slow_path<std::wstring const&>(this, (const std::wstring *)&v17);
        }
        else
        {
          std::wstring::basic_string(v10, &v17);
          *((_QWORD *)this + 1) += 24LL;
        }
      }
      v8 = v7 + 1;
      v7 = std::wstring::find(__x, *v19, v7 + 1);
      if ( v7 == -1 )
      {
        v11 = *(unsigned __int8 *)__x;
        v12 = (v11 & 1) != 0 ? *((_QWORD *)__x + 1) : v11 >> 1;
        std::wstring::basic_string(&v20, __x, v8, v12 - v8, __x);
        if ( (v17 & 1) != 0 )
        {
          *(_DWORD *)ptr = 0;
          *((_QWORD *)&v17 + 1) = 0;
        }
        else
        {
          DWORD1(v17) = 0;
          LOBYTE(v17) = 0;
        }
        std::wstring::reserve(&v17, 0);
        v17 = v20;
        ptr = v21;
        v13 = (v20 & 1) != 0 ? *((_QWORD *)&v17 + 1) : (unsigned __int64)(unsigned __int8)v20 >> 1;
        if ( (a4 & (v13 == 0)) == 0 )
        {
          v14 = *((_QWORD *)this + 1);
          if ( v14 != *((_QWORD *)this + 2) )
          {
            std::wstring::basic_string(v14, &v17);
            *((_QWORD *)this + 1) += 24LL;
            if ( (v17 & 1) == 0 )
              goto LABEL_27;
LABEL_26:
            operator delete(ptr);
            goto LABEL_27;
          }
          std::vector<std::wstring>::__push_back_slow_path<std::wstring const&>(this, (const std::wstring *)&v17);
        }
      }
      if ( (v17 & 1) != 0 )
        goto LABEL_26;
LABEL_27:
      if ( v7 == -1 )
        return this;
    }
  }
  v15 = *(unsigned __int8 *)__x;
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)__x + 1) )
      goto LABEL_31;
LABEL_34:
    std::vector<std::wstring>::__push_back_slow_path<std::wstring const&>(this, __x);
    return this;
  }
  if ( v15 >> 1 )
    goto LABEL_34;
LABEL_31:
  if ( !a4 )
    goto LABEL_34;
  return this;
}


// Address: 0x2786970 | Name: _GLOBAL__sub_I_format_string.cpp
void __cdecl GLOBAL__sub_I_format_string_cpp()
{
  stru_2B180A0.value = 1;
  stru_2B180A0.name = "RbxFormatMultiByteSizeFix";
  dword_2B180B0 = FLog::RegisterFlag("RbxFormatMultiByteSizeFix", &stru_2B180A0, FastVarType::FASTVARTYPE_DYNAMIC);
}


