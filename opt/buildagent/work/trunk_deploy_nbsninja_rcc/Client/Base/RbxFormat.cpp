// Address: 0x278cbb0 | Name: _ZN3RBX13runtime_errorEPKcz
__int64 RBX::runtime_error(RBX *this, const char *a2, ...)
{
  __int128 v3; // [rsp+0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+10h] [rbp-E8h]
  va_list argPtr; // [rsp+20h] [rbp-D8h] BYREF

  va_start(argPtr, a2);
  v3 = 0;
  ptr = 0;
  RBX::append_vformat((std::string *)&v3, a2, argPtr);
  std::runtime_error::runtime_error(this, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return (__int64)this;
}


// Address: 0x278cca0 | Name: _ZN3RBX14append_vformatERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKcP13__va_list_tag
void __fastcall RBX::append_vformat(std::string *ret, const char *fmt, __va_list_tag *argPtr)
{
  int v5; // eax
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  char *v9; // rdi
  __va_list_tag v10; // [rsp+0h] [rbp-48h] BYREF

  if ( fmt )
  {
    v10 = *argPtr;
    v5 = __vsnprintf_chk(0, 0, 1, -1, fmt, &v10);
    if ( v5 < 0 )
      v5 = 0;
    v6 = 1000000;
    if ( v5 < 1000001 )
      v6 = (unsigned int)v5;
    v7 = *(unsigned __int8 *)ret;
    if ( (v7 & 1) != 0 )
      v8 = *((_QWORD *)ret + 1);
    else
      v8 = v7 >> 1;
    std::string::resize(ret, v6 + v8, 0);
    if ( (*(_BYTE *)ret & 1) != 0 )
      v9 = (char *)*((_QWORD *)ret + 2);
    else
      v9 = (char *)ret + 1;
    __vsnprintf_chk(&v9[v8], (unsigned int)(v6 + 1), 1, -1, fmt, argPtr);
    std::string::resize(ret, v6 + v8, 0);
  }
}


// Address: 0x278cd90 | Name: _ZN3RBX19throw_runtime_errorEPKcz
void __noreturn RBX::throw_runtime_error(const char *fmt, ...)
{
  void *exception; // rbx
  __int128 v2; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  va_list argPtr; // [rsp+20h] [rbp-E8h] BYREF

  va_start(argPtr, fmt);
  v2 = 0;
  ptr = 0;
  RBX::append_vformat((std::string *)&v2, fmt, argPtr);
  exception = __cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x278cea0 | Name: _ZN3RBX6formatEPKcz
__int64 RBX::format(RBX *this, const char *a2, ...)
{
  va_list va; // [rsp+0h] [rbp-E8h] BYREF

  va_start(va, a2);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::append_vformat(this, a2, va);
  return (__int64)this;
}


// Address: 0x278cf70 | Name: _ZN3RBX13append_formatERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKcz
void RBX::append_format(std::string *str, const char *fmt, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, fmt);
  RBX::append_vformat(str, fmt, va);
}


// Address: 0x278d000 | Name: _ZN3RBX7vformatEPKcP13__va_list_tag
RBX *__fastcall RBX::vformat(RBX *this, const char *a2, __va_list_tag *a3)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::append_vformat(this, a2, a3);
  return this;
}


// Address: 0x278d040 | Name: _ZN3RBX24strlenFromSnprintfResultEmi
int __fastcall RBX::strlenFromSnprintfResult(size_t bufSize, int nformatResult)
{
  int v2; // edi
  int result; // eax

  v2 = bufSize - 1;
  if ( v2 > nformatResult )
    v2 = nformatResult;
  result = 0;
  if ( v2 >= 0 )
    return v2;
  return result;
}


// Address: 0x278d050 | Name: _ZN3RBX19systemErrorToStringEi
RBX *__fastcall RBX::systemErrorToString(RBX *this, unsigned int a2)
{
  const boost::system::error_category *v2; // rax

  v2 = boost::system::system_category();
  (*((void (__fastcall **)(RBX *, const boost::system::error_category *, _QWORD))v2->_vptr$error_category + 3))(
    this,
    v2,
    a2);
  return this;
}


// Address: 0x278d080 | Name: _GLOBAL__sub_I_RbxFormat.cpp
void __cdecl GLOBAL__sub_I_RbxFormat_cpp()
{
  qword_2BA4338 = (__int64)boost::system::generic_category();
  qword_2BA4340 = (__int64)boost::system::generic_category();
  qword_2BA4348 = (__int64)boost::system::system_category();
}


