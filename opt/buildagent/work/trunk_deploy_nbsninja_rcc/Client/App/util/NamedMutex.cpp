// Address: 0x1306750 | Name: _ZN3RBX16ScopedNamedMutexC2EPKc
void __fastcall RBX::ScopedNamedMutex::ScopedNamedMutex(RBX::ScopedNamedMutex *this, const char *name)
{
  std::ostream *v3; // rax
  std::ostream *v4; // rbx
  size_t v5; // rax
  FLog::Channel v6; // bl
  const char *v7; // rdx
  const char *v8; // rdi
  int v9; // ecx
  FLog::Channel v10; // bl
  int *v11; // rax
  char *v12; // rax
  RBX *exception; // r14
  FLog::Channel v14; // bl
  int *v15; // rax
  char *v16; // rax
  RBX *v17; // r14
  char v18; // [rsp+8h] [rbp-160h] BYREF
  char sarg[15]; // [rsp+9h] [rbp-15Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v21; // [rsp+20h] [rbp-148h] BYREF
  _OWORD v22[4]; // [rsp+30h] [rbp-138h] BYREF
  __int128 v23; // [rsp+78h] [rbp-F0h]
  void *v24[2]; // [rsp+88h] [rbp-E0h]
  int v25; // [rsp+98h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v27; // [rsp+130h] [rbp-38h]

  this->fd = -1;
  if ( byte_285B4A8 )
  {
    v26[0] = &off_2875320;
    v21 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v26, (char *)v22 + 8);
    v26[17] = 0;
    v27 = -1;
    *(_QWORD *)&v21 = &off_28751B0;
    v26[0] = off_2875200;
    *(_QWORD *)&v22[0] = &off_28751D8;
    std::streambuf::basic_streambuf((char *)v22 + 8);
    *((_QWORD *)&v22[0] + 1) = &off_28753A8;
    *(_OWORD *)v24 = 0;
    v23 = 0;
    v25 = 24;
    v3 = (std::ostream *)std::ostream::operator<<(v22, this);
    v4 = std::__put_character_sequence<char,std::char_traits<char>>(v3, "): ", 3u);
    v5 = strlen(name);
    std::__put_character_sequence<char,std::char_traits<char>>(v4, name, v5);
    v6 = byte_285B4A8;
    if ( byte_285B4A8 )
    {
      std::stringbuf::str((__int64)&v18, (__int64)v22 + 8);
      v7 = (v18 & 1) != 0 ? (const char *)ptr : sarg;
      FLog::FastLogS(v6, "ScopedNamedMutex(%s", v7);
      if ( (v18 & 1) != 0 )
        operator delete(ptr);
    }
    *(_QWORD *)&v21 = &off_28751B0;
    v26[0] = off_2875200;
    *(_QWORD *)&v22[0] = &off_28751D8;
    *((_QWORD *)&v22[0] + 1) = &off_28753A8;
    if ( (v23 & 1) != 0 )
      operator delete(v24[0]);
    std::streambuf::~streambuf((char *)v22 + 8);
    std::iostream::~iostream(&v21, off_2875218);
    std::ios::~ios(v26);
  }
  RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)&v18, 1, "mtx");
  boost::filesystem::path::operator/=((boost::filesystem::path *)&v18, name);
  if ( (v18 & 1) != 0 )
    v8 = (const char *)ptr;
  else
    v8 = sarg;
  v9 = open(v8, 64, 292);
  this->fd = v9;
  if ( v9 < 0 )
  {
    v10 = byte_285B4A8;
    if ( byte_285B4A8 )
    {
      v11 = __errno_location();
      v12 = strerror(*v11);
      FLog::FastLogS(v10, "ScopedNamedMutex: open() failed reason: %s", v12);
    }
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "ScopedNamedMutex: open() failed.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v22[0] = 0;
  v21 = 0;
  if ( fcntl(v9, 7, &v21) == -1 )
  {
    v14 = byte_285B4A8;
    if ( byte_285B4A8 )
    {
      v15 = __errno_location();
      v16 = strerror(*v15);
      FLog::FastLogS(v14, "ScopedNamedMutex: fcntl() failed: %s", v16);
    }
    v17 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v17, "ScopedNamedMutex: fcntl() failed.");
    __cxa_throw(
      v17,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1306b40 | Name: _ZN3RBX16ScopedNamedMutexD2Ev
void __fastcall RBX::ScopedNamedMutex::~ScopedNamedMutex(RBX::ScopedNamedMutex *this)
{
  FLog::Channel v1; // bl
  int *v2; // rax
  char *v3; // rax
  __int64 v4; // [rsp+0h] [rbp-38h] BYREF
  __int128 v5; // [rsp+8h] [rbp-30h]
  __int64 v6; // [rsp+18h] [rbp-20h]

  v6 = 0;
  v4 = 2;
  v5 = 0;
  if ( fcntl(this->fd, 6, &v4) < 0 )
  {
    v1 = byte_285B4A8;
    if ( byte_285B4A8 )
    {
      v2 = __errno_location();
      v3 = strerror(*v2);
      FLog::FastLogS(v1, "~ScopedNamedMutex: fcntl() failed: %s", v3);
    }
  }
  close(this->fd);
}


// Address: 0x1306bc0 | Name: _GLOBAL__sub_I_NamedMutex.cpp
void __cdecl GLOBAL__sub_I_NamedMutex_cpp()
{
  qword_2A15048 = (__int64)boost::system::generic_category();
  qword_2A15050 = (__int64)boost::system::generic_category();
  qword_2A15058 = (__int64)boost::system::system_category();
  dword_2A15060 = FLog::RegisterLogGroup("NamedMutex", &byte_285B4A8, FastVarType::FASTVARTYPE_DYNAMIC);
}


