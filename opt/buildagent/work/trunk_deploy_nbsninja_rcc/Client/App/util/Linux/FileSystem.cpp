// Address: 0x1037230 | Name: _ZN3RBX10FileSystem16getUserDirectoryEbNS_13FileSystemDirEPKc
soap *__fastcall RBX::FileSystem::getUserDirectory(soap *this, bool a2, int a3, char *a4, size_t a5, const void *a6)
{
  *(_OWORD *)&this->_vptr$soap = 0;
  *(_QWORD *)&this->imode = 0;
  switch ( a3 )
  {
    case 0:
      std::string::operator=(this, (int)&xmmword_2A01260, a3, a4, a5, a6);
      break;
    case 1:
      std::string::operator=(this, (int)&xmmword_2A01290, a3, a4, a5, a6);
      break;
    case 2:
      std::string::operator=(this, (int)&xmmword_2A012A0 + 8, a3, a4, a5, a6);
      break;
    case 3:
      std::string::operator=(this, (int)&xmmword_2A01270 + 8, a3, a4, a5, a6);
      break;
    default:
      break;
  }
  if ( a4 )
    boost::filesystem::path::operator/=((boost::filesystem::path *)this, a4);
  `anonymous namespace'::createAndValidateDirectory(a2, (const boost::filesystem::path *)this);
  return this;
}


// Address: 0x10372f0 | Name: _ZN12_GLOBAL__N_126createAndValidateDirectoryEbRKN5boost10filesystem4pathE
void __fastcall `anonymous namespace'::createAndValidateDirectory(bool create, const boost::filesystem::path *path)
{
  RBX *exception; // rbp
  const char *v3; // rbx
  const char *v4; // rbx

  if ( create
    && (unsigned int)boost::filesystem::detail::status(path, 0).m_value <= boost::filesystem::file_type::file_not_found )
  {
    boost::filesystem::detail::create_directories(path, 0);
  }
  if ( (unsigned int)boost::filesystem::detail::status(path, 0).m_value <= boost::filesystem::file_type::file_not_found )
  {
    if ( create )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*(_BYTE *)path & 1) != 0 )
        v4 = (const char *)*((_QWORD *)path + 2);
      else
        v4 = (char *)path + 1;
      RBX::runtime_error(exception, "Path does not exist: %s", v4);
LABEL_16:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( boost::filesystem::detail::status(path, 0).m_value != boost::filesystem::file_type::directory_file )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)path & 1) != 0 )
      v3 = (const char *)*((_QWORD *)path + 2);
    else
      v3 = (char *)path + 1;
    RBX::runtime_error(exception, "Path is not a directory: %s", v3);
    goto LABEL_16;
  }
}


// Address: 0x10373d0 | Name: _ZN3RBX10FileSystem17getCacheDirectoryEbPKc
RBX::FileSystem *__fastcall RBX::FileSystem::getCacheDirectory(RBX::FileSystem *this, bool a2, const char *a3)
{
  std::string::basic_string(this, &xmmword_2A01230);
  if ( a3 )
    boost::filesystem::path::operator/=(this, a3);
  `anonymous namespace'::createAndValidateDirectory(a2, this);
  return this;
}


// Address: 0x1037430 | Name: _ZN3RBX10FileSystem16getLogsDirectoryEv
RBX::FileSystem *__fastcall RBX::FileSystem::getLogsDirectory(RBX::FileSystem *this)
{
  std::string::basic_string(this, (char *)&xmmword_2A01240 + 8);
  `anonymous namespace'::createAndValidateDirectory(1, this);
  return this;
}


// Address: 0x1037480 | Name: _ZN12_GLOBAL__N_114getEnvFallbackEPKcRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall `anonymous namespace'::getEnvFallback(__int64 a1, const char *a2, __int64 a3)
{
  char *v4; // rax
  char *v5; // r14
  size_t v6; // rax
  size_t v7; // r13
  void *v8; // r12
  size_t v9; // rbx

  v4 = getenv(a2);
  if ( v4 )
  {
    v5 = v4;
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v6 = strlen(v4);
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(a1);
      JUMPOUT(0x1037536);
    }
    v7 = v6;
    if ( v6 >= 0x17 )
    {
      v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v8 = operator new(v9);
      *(_QWORD *)(a1 + 16) = v8;
      *(_QWORD *)a1 = v9 | 1;
      *(_QWORD *)(a1 + 8) = v7;
    }
    else
    {
      *(_BYTE *)a1 = 2 * v6;
      v8 = (void *)(a1 + 1);
      if ( !v6 )
        goto LABEL_9;
    }
    memcpy(v8, v5, v7);
LABEL_9:
    *((_BYTE *)v8 + v7) = 0;
    return a1;
  }
  std::string::basic_string(a1, a3);
  return a1;
}


// Address: 0x10375c0 | Name: _GLOBAL__sub_I_FileSystem.cpp
void __cdecl GLOBAL__sub_I_FileSystem_cpp()
{
  char *v0; // rax
  __int128 v1; // [rsp+0h] [rbp-10B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-10A8h]
  __int128 v3; // [rsp+20h] [rbp-1098h] BYREF
  void *v4; // [rsp+30h] [rbp-1088h]
  __int128 v5; // [rsp+40h] [rbp-1078h] BYREF
  void *v6; // [rsp+50h] [rbp-1068h]
  _BYTE v7[16]; // [rsp+58h] [rbp-1060h] BYREF
  void *v8; // [rsp+68h] [rbp-1050h]
  unsigned __int8 v9[16]; // [rsp+70h] [rbp-1048h] BYREF
  void *v10; // [rsp+80h] [rbp-1038h]
  unsigned __int8 v11[8]; // [rsp+88h] [rbp-1030h] BYREF
  __int64 v12; // [rsp+90h] [rbp-1028h]
  void *v13; // [rsp+98h] [rbp-1020h]
  char s[4104]; // [rsp+A0h] [rbp-1018h] BYREF
  unsigned __int64 v15; // [rsp+10A8h] [rbp-10h]

  v15 = __readfsqword(0x28u);
  qword_2A01218 = (__int64)boost::system::generic_category();
  qword_2A01220 = (__int64)boost::system::generic_category();
  qword_2A01228 = (__int64)boost::system::system_category();
  xmmword_2A012B0 = 0;
  xmmword_2A012A0 = 0;
  xmmword_2A01290 = 0;
  xmmword_2A01280 = 0;
  xmmword_2A01270 = 0;
  xmmword_2A01260 = 0;
  xmmword_2A01250 = 0;
  xmmword_2A01240 = 0;
  xmmword_2A01230 = 0;
  memset(s, 0, 0x1001u);
  readlink("/proc/self/exe", s, 0x1001u);
  v0 = dirname(s);
  std::string::assign((char *)&xmmword_2A01270 + 8, v0);
  v1 = 0;
  ptr = 0;
  `anonymous namespace'::getEnvFallback((__int64)v11, "ROBLOX_BASEDIR", (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v11[0] & 1) != 0 )
  {
    if ( v12 )
      goto LABEL_5;
LABEL_8:
    v5 = 0;
    v6 = 0;
    LOWORD(v5) = 11778;
    BYTE2(v5) = 0;
    `anonymous namespace'::getEnvFallback((__int64)&v1, "HOME", (__int64)&v5);
    if ( (v5 & 1) != 0 )
      operator delete(v6);
    std::operator+<char>((__int64)v9, (unsigned __int8 *)&v1, "/.cache");
    `anonymous namespace'::getEnvFallback((__int64)&v5, "XDG_CACHE_HOME", (__int64)v9);
    if ( (v9[0] & 1) != 0 )
      operator delete(v10);
    std::operator+<char>((__int64)&v3, (unsigned __int8 *)&v1, "/.local/share");
    `anonymous namespace'::getEnvFallback((__int64)v9, "XDG_DATA_HOME", (__int64)&v3);
    if ( (v3 & 1) != 0 )
      operator delete(v4);
    std::operator+<char>((__int64)&v3, (unsigned __int8 *)&v5, "/Roblox");
    if ( (xmmword_2A01230 & 1) != 0 )
    {
      *(_BYTE *)xmmword_2A01240 = 0;
      *((_QWORD *)&xmmword_2A01230 + 1) = 0;
    }
    else
    {
      LOWORD(xmmword_2A01230) = 0;
    }
    std::string::reserve(&xmmword_2A01230, 0);
    *(_QWORD *)&xmmword_2A01240 = v4;
    xmmword_2A01230 = v3;
    std::operator+<char>((__int64)&v3, (unsigned __int8 *)&v5, "/Roblox/log");
    if ( (BYTE8(xmmword_2A01240) & 1) != 0 )
    {
      **((_BYTE **)&xmmword_2A01250 + 1) = 0;
      *(_QWORD *)&xmmword_2A01250 = 0;
    }
    else
    {
      WORD4(xmmword_2A01240) = 0;
    }
    std::string::reserve((char *)&xmmword_2A01240 + 8, 0);
    *((_QWORD *)&xmmword_2A01250 + 1) = v4;
    *(__int128 *)((char *)&xmmword_2A01240 + 8) = v3;
    std::operator+<char>((__int64)&v3, v9, "/Roblox");
    if ( (xmmword_2A01260 & 1) != 0 )
    {
      *(_BYTE *)xmmword_2A01270 = 0;
      *((_QWORD *)&xmmword_2A01260 + 1) = 0;
    }
    else
    {
      LOWORD(xmmword_2A01260) = 0;
    }
    std::string::reserve(&xmmword_2A01260, 0);
    *(_QWORD *)&xmmword_2A01270 = v4;
    xmmword_2A01260 = v3;
    std::operator+<char>((__int64)v7, (unsigned __int8 *)&v1, "/Pictures");
    `anonymous namespace'::getEnvFallback((__int64)&v3, "XDG_PICTURES_DIR", (__int64)v7);
    if ( (xmmword_2A01290 & 1) != 0 )
    {
      *(_BYTE *)xmmword_2A012A0 = 0;
      *((_QWORD *)&xmmword_2A01290 + 1) = 0;
    }
    else
    {
      LOWORD(xmmword_2A01290) = 0;
    }
    std::string::reserve(&xmmword_2A01290, 0);
    *(_QWORD *)&xmmword_2A012A0 = v4;
    xmmword_2A01290 = v3;
    v3 = 0;
    v4 = 0;
    if ( (v7[0] & 1) != 0 )
      operator delete(v8);
    std::operator+<char>((__int64)v7, (unsigned __int8 *)&v1, "/Videos");
    `anonymous namespace'::getEnvFallback((__int64)&v3, "XDG_VIDEOS_DIR", (__int64)v7);
    if ( (BYTE8(xmmword_2A012A0) & 1) != 0 )
    {
      **((_BYTE **)&xmmword_2A012B0 + 1) = 0;
      *(_QWORD *)&xmmword_2A012B0 = 0;
    }
    else
    {
      WORD4(xmmword_2A012A0) = 0;
    }
    std::string::reserve((char *)&xmmword_2A012A0 + 8, 0);
    *((_QWORD *)&xmmword_2A012B0 + 1) = v4;
    *(__int128 *)((char *)&xmmword_2A012A0 + 8) = v3;
    v3 = 0;
    v4 = 0;
    if ( (v7[0] & 1) != 0 )
    {
      operator delete(v8);
      if ( (v9[0] & 1) == 0 )
      {
LABEL_48:
        if ( (v5 & 1) == 0 )
          goto LABEL_49;
        goto LABEL_55;
      }
    }
    else if ( (v9[0] & 1) == 0 )
    {
      goto LABEL_48;
    }
    operator delete(v10);
    if ( (v5 & 1) == 0 )
    {
LABEL_49:
      if ( (v1 & 1) == 0 )
        goto LABEL_50;
      goto LABEL_56;
    }
LABEL_55:
    operator delete(v6);
    if ( (v1 & 1) == 0 )
    {
LABEL_50:
      if ( (v11[0] & 1) == 0 )
        goto LABEL_52;
LABEL_51:
      operator delete(v13);
      goto LABEL_52;
    }
LABEL_56:
    operator delete(ptr);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_52;
    goto LABEL_51;
  }
  if ( !((unsigned __int64)v11[0] >> 1) )
    goto LABEL_8;
LABEL_5:
  std::operator+<char>((__int64)&v1, v11, "/cache");
  if ( (xmmword_2A01230 & 1) != 0 )
  {
    *(_BYTE *)xmmword_2A01240 = 0;
    *((_QWORD *)&xmmword_2A01230 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A01230) = 0;
  }
  std::string::reserve(&xmmword_2A01230, 0);
  *(_QWORD *)&xmmword_2A01240 = ptr;
  xmmword_2A01230 = v1;
  std::operator+<char>((__int64)&v1, v11, "/log");
  if ( (BYTE8(xmmword_2A01240) & 1) != 0 )
  {
    **((_BYTE **)&xmmword_2A01250 + 1) = 0;
    *(_QWORD *)&xmmword_2A01250 = 0;
  }
  else
  {
    WORD4(xmmword_2A01240) = 0;
  }
  std::string::reserve((char *)&xmmword_2A01240 + 8, 0);
  *((_QWORD *)&xmmword_2A01250 + 1) = ptr;
  *(__int128 *)((char *)&xmmword_2A01240 + 8) = v1;
  std::operator+<char>((__int64)&v1, v11, "/data");
  if ( (xmmword_2A01260 & 1) != 0 )
  {
    *(_BYTE *)xmmword_2A01270 = 0;
    *((_QWORD *)&xmmword_2A01260 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A01260) = 0;
  }
  std::string::reserve(&xmmword_2A01260, 0);
  *(_QWORD *)&xmmword_2A01270 = ptr;
  xmmword_2A01260 = v1;
  std::operator+<char>((__int64)&v1, v11, "/pictures");
  if ( (xmmword_2A01290 & 1) != 0 )
  {
    *(_BYTE *)xmmword_2A012A0 = 0;
    *((_QWORD *)&xmmword_2A01290 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A01290) = 0;
  }
  std::string::reserve(&xmmword_2A01290, 0);
  *(_QWORD *)&xmmword_2A012A0 = ptr;
  xmmword_2A01290 = v1;
  std::operator+<char>((__int64)&v1, v11, "/videos");
  if ( (BYTE8(xmmword_2A012A0) & 1) != 0 )
  {
    **((_BYTE **)&xmmword_2A012B0 + 1) = 0;
    *(_QWORD *)&xmmword_2A012B0 = 0;
  }
  else
  {
    WORD4(xmmword_2A012A0) = 0;
  }
  std::string::reserve((char *)&xmmword_2A012A0 + 8, 0);
  *((_QWORD *)&xmmword_2A012B0 + 1) = ptr;
  *(__int128 *)((char *)&xmmword_2A012A0 + 8) = v1;
  if ( (v11[0] & 1) != 0 )
    goto LABEL_51;
LABEL_52:
  __cxa_atexit(
    (void (*)(void *))RBX::FileSystem::DirectoriesSettings::~DirectoriesSettings,
    &xmmword_2A01230,
    &dso_handle);
}


