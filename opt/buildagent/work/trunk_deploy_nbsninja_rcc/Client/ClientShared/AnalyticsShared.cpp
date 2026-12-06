// Address: 0x1f1f460 | Name: _ZN3RBX9Analytics13sanitizeParamERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
unsigned __int8 *__fastcall RBX::Analytics::sanitizeParam(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // r13
  unsigned __int64 v3; // rbx
  std::__wrap_iter<char *> v4; // r14
  char *v5; // r12
  std::__wrap_iter<char *> v6; // rax
  unsigned __int64 v7; // rdx
  boost::algorithm::detail::is_any_ofF<char> v9; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v10; // [rsp+20h] [rbp-38h]
  unsigned __int64 v11; // [rsp+28h] [rbp-30h]

  v11 = __readfsqword(0x28u);
  std::string::basic_string(a1, a2);
  v2 = *a1;
  v3 = *((_QWORD *)a1 + 1);
  v4.__i = (std::__wrap_iter<char *>::iterator_type)*((_QWORD *)a1 + 2);
  v9.m_Size = 8236;
  v10 = 2;
  std::__sort<std::__less<char,char> &,char *>(&v9.m_Size, (char *)&v9.m_Size + 2, &v9.m_Storage.m_fixSet[8]);
  v5 = (char *)(a1 + 1);
  if ( (v2 & 1) == 0 )
  {
    v4.__i = (std::__wrap_iter<char *>::iterator_type)(a1 + 1);
    v3 = v2 >> 1;
  }
  v6.__i = std::remove_if<std::__wrap_iter<char *>,boost::algorithm::detail::is_any_ofF<char>>(
             v4,
             (std::__wrap_iter<char *>)&v4.__i[v3],
             v9).__i;
  v7 = (unsigned __int64)&a1[((unsigned __int64)*a1 >> 1) + 1];
  if ( (*a1 & 1) != 0 )
  {
    v7 = *((_QWORD *)a1 + 2) + *((_QWORD *)a1 + 1);
    v5 = (char *)*((_QWORD *)a1 + 2);
  }
  std::string::erase(a1, v6.__i - v5, v7 - (unsigned __int64)v6.__i);
  if ( v10 >= 0x11 && v9.m_Size )
    operator delete[]((void *)v9.m_Size);
  return a1;
}


// Address: 0x1f1f5a0 | Name: _ZN3RBX9Analytics8tostringEl
RBX::Analytics *__fastcall RBX::Analytics::tostring(RBX::Analytics *this, __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-148h] BYREF
  int *v4; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v5[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v6; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v8; // [rsp+78h] [rbp-D0h]
  _QWORD v9[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v10; // [rsp+110h] [rbp-38h]

  v9[0] = &off_2875320;
  v3 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v9, v5);
  v9[17] = 0;
  v10 = -1;
  v9[0] = off_2875200;
  v4 = &off_28751D8;
  std::streambuf::basic_streambuf(v5);
  v5[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v6 = 0;
  v8 = 24;
  std::ostream::operator<<(&v4, a2);
  std::stringbuf::str((__int64)this, (__int64)v5);
  *(_QWORD *)&v3 = &off_28751B0;
  v9[0] = off_2875200;
  v4 = &off_28751D8;
  v5[0] = &off_28753A8;
  if ( (v6 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v3, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x1f1f760 | Name: _ZN3RBX9Analytics9setUserIdEl
void __fastcall RBX::Analytics::setUserId(int64_t id)
{
  __int128 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 v2; // [rsp+10h] [rbp-8h]

  RBX::Analytics::tostring((RBX::Analytics *)&v1, id);
  if ( (xmmword_2AB75E8 & 1) != 0 )
  {
    *(_BYTE *)qword_2AB75F8 = 0;
    *((_QWORD *)&xmmword_2AB75E8 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2AB75E8) = 0;
  }
  std::string::reserve(&xmmword_2AB75E8, 0);
  qword_2AB75F8 = v2;
  xmmword_2AB75E8 = v1;
}


// Address: 0x1f1f7d0 | Name: _ZN3RBX9Analytics10setPlaceIdEl
void __fastcall RBX::Analytics::setPlaceId(int64_t id)
{
  __int128 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 v2; // [rsp+10h] [rbp-8h]

  RBX::Analytics::tostring((RBX::Analytics *)&v1, id);
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    *(_BYTE *)qword_2AB7610 = 0;
    *((_QWORD *)&xmmword_2AB7600 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2AB7600) = 0;
  }
  std::string::reserve(&xmmword_2AB7600, 0);
  qword_2AB7610 = v2;
  xmmword_2AB7600 = v1;
}


// Address: 0x1f1f840 | Name: _ZN3RBX9Analytics13setAppVersionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Analytics::setAppVersion(const std::string *version)
{
  __int128 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 v2; // [rsp+10h] [rbp-8h]

  RBX::Analytics::sanitizeParam((unsigned __int8 *)&v1, (__int64)version);
  if ( (xmmword_2AB75A0 & 1) != 0 )
  {
    *(_BYTE *)qword_2AB75B0 = 0;
    *((_QWORD *)&xmmword_2AB75A0 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2AB75A0) = 0;
  }
  std::string::reserve(&xmmword_2AB75A0, 0);
  qword_2AB75B0 = v2;
  xmmword_2AB75A0 = v1;
}


// Address: 0x1f1f8b0 | Name: _ZN3RBX9Analytics11setLocationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Analytics::setLocation(const std::string *loc)
{
  __int128 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 v2; // [rsp+10h] [rbp-8h]

  RBX::Analytics::sanitizeParam((unsigned __int8 *)&v1, (__int64)loc);
  if ( (xmmword_2AB75D0 & 1) != 0 )
  {
    *(_BYTE *)qword_2AB75E0 = 0;
    *((_QWORD *)&xmmword_2AB75D0 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2AB75D0) = 0;
  }
  std::string::reserve(&xmmword_2AB75D0, 0);
  qword_2AB75E0 = v2;
  xmmword_2AB75D0 = v1;
}


// Address: 0x1f1f920 | Name: _ZN3RBX9Analytics11setReporterERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Analytics::setReporter(const std::string *rep)
{
  __int128 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 v2; // [rsp+10h] [rbp-8h]

  RBX::Analytics::sanitizeParam((unsigned __int8 *)&v1, (__int64)rep);
  if ( (xmmword_2AB75B8 & 1) != 0 )
  {
    *(_BYTE *)qword_2AB75C8 = 0;
    *((_QWORD *)&xmmword_2AB75B8 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2AB75B8) = 0;
  }
  std::string::reserve(&xmmword_2AB75B8, 0);
  qword_2AB75C8 = v2;
  xmmword_2AB75B8 = v1;
}


// Address: 0x1f1faf0 | Name: _GLOBAL__sub_I_AnalyticsShared.cpp
void __cdecl GLOBAL__sub_I_AnalyticsShared_cpp()
{
  qword_2AB7588 = (__int64)boost::system::generic_category();
  qword_2AB7590 = (__int64)boost::system::generic_category();
  qword_2AB7598 = (__int64)boost::system::system_category();
  xmmword_2AB75A0 = 0;
  qword_2AB75B0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB75A0, &dso_handle);
  xmmword_2AB75B8 = 0;
  qword_2AB75C8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB75B8, &dso_handle);
  xmmword_2AB75D0 = 0;
  qword_2AB75E0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB75D0, &dso_handle);
  xmmword_2AB75E8 = 0;
  qword_2AB75F8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB75E8, &dso_handle);
  xmmword_2AB7600 = 0;
  qword_2AB7610 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7600, &dso_handle);
}


