// Address: 0x13bf680 | Name: _ZN29ApiCrashUploadUrlConstruction21constructBacktraceUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 __fastcall ApiCrashUploadUrlConstruction::constructBacktraceUrl(__int64 a1)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int8 v9; // [rsp+8h] [rbp-40h] BYREF
  char v10; // [rsp+9h] [rbp-3Fh] BYREF
  unsigned __int64 v11; // [rsp+10h] [rbp-38h]
  void *v12; // [rsp+18h] [rbp-30h]
  _BYTE v13[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  std::string::basic_string(&v9, &xmmword_2A1C2F0);
  std::string::operator=((soap *)&v9, (int)&xmmword_2A1C290, v1, v2, v3, v4);
  std::operator+<char>((__int64)v13, (unsigned __int8 *)&xmmword_2A1C210, "&token=");
  if ( (v9 & 1) != 0 )
  {
    v5 = (char *)v12;
    v6 = v11;
  }
  else
  {
    v6 = (unsigned __int64)v9 >> 1;
    v5 = &v10;
  }
  v7 = std::string::append(v13, v5, v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9 & 1) != 0 )
    operator delete(v12);
  return a1;
}


// Address: 0x13bf790 | Name: _ZN29ApiCrashUploadUrlConstruction31constructUploadErrorDumpFileUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiCrashUploadUrlConstruction::constructUploadErrorDumpFileUrl(RBX::Url *this)
{
  char v2; // [rsp+78h] [rbp-A0h]
  void *v3; // [rsp+88h] [rbp-90h]
  RBX::Random v4; // [rsp+90h] [rbp-88h] BYREF
  void *v5; // [rsp+A0h] [rbp-78h]
  char v6; // [rsp+A8h] [rbp-70h]
  void *v7; // [rsp+B8h] [rbp-60h]
  char v8; // [rsp+C0h] [rbp-58h]
  void *v9; // [rsp+D0h] [rbp-48h]
  char v10; // [rsp+D8h] [rbp-40h]
  void *v11; // [rsp+E8h] [rbp-30h]
  char v12; // [rsp+F0h] [rbp-28h]
  void *ptr; // [rsp+100h] [rbp-18h]

  if ( dword_2A1C32C )
  {
    if ( dword_2A1C32C > dword_2A1C1F8 )
      goto LABEL_3;
LABEL_11:
    ApiCrashUploadUrlConstruction::constructBacktraceUrl((__int64)this);
    return this;
  }
  RBX::Random::Random(&v4);
  dword_2A1C32C = RBX::Random::nextInteger(&v4, 1, 100);
  if ( dword_2A1C32C <= dword_2A1C1F8 )
    goto LABEL_11;
LABEL_3:
  getRobloxDataHost();
  RBX::Url::fromComponents((RBX::Url *)&v4);
  RBX::Url::asString(this);
  if ( (v12 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v10 & 1) == 0 )
    {
LABEL_5:
      if ( (v8 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_14;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_6:
    if ( (v6 & 1) == 0 )
      goto LABEL_7;
LABEL_15:
    operator delete(v7);
    if ( (v4.state & 1) == 0 )
      goto LABEL_8;
    goto LABEL_16;
  }
LABEL_14:
  operator delete(v9);
  if ( (v6 & 1) != 0 )
    goto LABEL_15;
LABEL_7:
  if ( (v4.state & 1) == 0 )
    goto LABEL_8;
LABEL_16:
  operator delete(v5);
LABEL_8:
  if ( (v2 & 1) != 0 )
    operator delete(v3);
  return this;
}


// Address: 0x13bfbb0 | Name: _ZN29ApiCrashUploadUrlConstruction16IsUsingBacktraceEv
bool __cdecl ApiCrashUploadUrlConstruction::IsUsingBacktrace()
{
  int v0; // eax
  RBX::Random v2; // [rsp+8h] [rbp-10h] BYREF

  v0 = dword_2A1C32C;
  if ( !dword_2A1C32C )
  {
    RBX::Random::Random(&v2);
    v0 = RBX::Random::nextInteger(&v2, 1, 100);
    dword_2A1C32C = v0;
  }
  return v0 <= dword_2A1C1F8;
}


// Address: 0x13bfc00 | Name: _ZN29ApiCrashUploadUrlConstruction31constructUploadErrorGridFileUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiCrashUploadUrlConstruction::constructUploadErrorGridFileUrl(RBX::Url *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *v4; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  char v9; // [rsp+78h] [rbp-A0h]
  void *v10; // [rsp+88h] [rbp-90h]
  RBX::Random v11; // [rsp+90h] [rbp-88h] BYREF
  void *v12; // [rsp+A0h] [rbp-78h]
  char v13; // [rsp+A8h] [rbp-70h]
  void *v14; // [rsp+B8h] [rbp-60h]
  char v15; // [rsp+C0h] [rbp-58h]
  void *v16; // [rsp+D0h] [rbp-48h]
  char v17; // [rsp+D8h] [rbp-40h]
  void *v18; // [rsp+E8h] [rbp-30h]
  char v19; // [rsp+F0h] [rbp-28h]
  void *ptr; // [rsp+100h] [rbp-18h]

  if ( dword_2A1C32C )
  {
    if ( dword_2A1C32C > dword_2A1C1F8 )
      goto LABEL_3;
LABEL_15:
    ApiCrashUploadUrlConstruction::constructBacktraceUrl((__int64)this);
    return this;
  }
  RBX::Random::Random(&v11);
  dword_2A1C32C = RBX::Random::nextInteger(&v11, 1, 100);
  if ( dword_2A1C32C <= dword_2A1C1F8 )
    goto LABEL_15;
LABEL_3:
  v3 = 0;
  v4 = 0;
  strcpy((char *)&v3, "\nhttps");
  getRobloxDataHost();
  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " /Error/Grid.ash");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v17 & 1) == 0 )
    {
LABEL_5:
      if ( (v15 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_18;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_6:
    if ( (v13 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_7:
    if ( (v11.state & 1) == 0 )
      goto LABEL_8;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v14);
  if ( (v11.state & 1) == 0 )
  {
LABEL_8:
    if ( (v5 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_11;
LABEL_23:
    operator delete(v2[2]);
    if ( (v9 & 1) == 0 )
    {
LABEL_12:
      if ( (v3 & 1) == 0 )
        return this;
      goto LABEL_25;
    }
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) != 0 )
    goto LABEL_23;
LABEL_11:
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_24:
  operator delete(v10);
  if ( (v3 & 1) != 0 )
LABEL_25:
    operator delete(v4);
  return this;
}


// Address: 0x13c0010 | Name: _ZN29ApiCrashUploadUrlConstruction35constructUploadErrorBreakpadFileUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiCrashUploadUrlConstruction::constructUploadErrorBreakpadFileUrl(RBX::Url *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *v4; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  char v9; // [rsp+78h] [rbp-A0h]
  void *v10; // [rsp+88h] [rbp-90h]
  RBX::Random v11; // [rsp+90h] [rbp-88h] BYREF
  void *v12; // [rsp+A0h] [rbp-78h]
  char v13; // [rsp+A8h] [rbp-70h]
  void *v14; // [rsp+B8h] [rbp-60h]
  char v15; // [rsp+C0h] [rbp-58h]
  void *v16; // [rsp+D0h] [rbp-48h]
  char v17; // [rsp+D8h] [rbp-40h]
  void *v18; // [rsp+E8h] [rbp-30h]
  char v19; // [rsp+F0h] [rbp-28h]
  void *ptr; // [rsp+100h] [rbp-18h]

  if ( dword_2A1C32C )
  {
    if ( dword_2A1C32C > dword_2A1C1F8 )
      goto LABEL_3;
LABEL_15:
    ApiCrashUploadUrlConstruction::constructBacktraceUrl((__int64)this);
    return this;
  }
  RBX::Random::Random(&v11);
  dword_2A1C32C = RBX::Random::nextInteger(&v11, 1, 100);
  if ( dword_2A1C32C <= dword_2A1C1F8 )
    goto LABEL_15;
LABEL_3:
  v3 = 0;
  v4 = 0;
  strcpy((char *)&v3, "\nhttps");
  getRobloxDataHost();
  strcpy((char *)&v2[2] + 1, "ashx");
  HIWORD(v2[2]) = 0;
  strcpy((char *)v2, "(/Error/Breakpad");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v17 & 1) == 0 )
    {
LABEL_5:
      if ( (v15 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_18;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_6:
    if ( (v13 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_7:
    if ( (v11.state & 1) == 0 )
      goto LABEL_8;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v14);
  if ( (v11.state & 1) == 0 )
  {
LABEL_8:
    if ( (v5 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_11;
LABEL_23:
    operator delete(v2[2]);
    if ( (v9 & 1) == 0 )
    {
LABEL_12:
      if ( (v3 & 1) == 0 )
        return this;
      goto LABEL_25;
    }
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) != 0 )
    goto LABEL_23;
LABEL_11:
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_24:
  operator delete(v10);
  if ( (v3 & 1) != 0 )
LABEL_25:
    operator delete(v4);
  return this;
}


// Address: 0x13c0420 | Name: _GLOBAL__sub_I_ApiCrashUploadUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiCrashUploadUrlConstruction_cpp()
{
  qword_2A1C1E0 = (__int64)boost::system::generic_category();
  qword_2A1C1E8 = (__int64)boost::system::generic_category();
  qword_2A1C1F0 = (__int64)boost::system::system_category();
  dword_2A1C1FC = FLog::RegisterInt(
                    "CrashUploadToBacktracePercentage",
                    &dword_2A1C1F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C200 = FLog::RegisterInt(
                    "CrashUploadAttachmentKiloByteLimit",
                    &dword_285BE78,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C210 = 0;
  qword_2A1C220 = 0;
  qword_2A1C220 = (__int64)operator new(0x40u);
  xmmword_2A1C210 = xmmword_3E71F0;
  strcpy((char *)qword_2A1C220, "https://upload.crashes.rbxinfra.com/post?format=minidump");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C210, &dso_handle);
  dword_2A1C228 = FLog::RegisterString(
                    "CrashUploadToBacktraceBaseUrl",
                    (std::string *)&xmmword_2A1C210,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C230 = 0;
  qword_2A1C240 = 0;
  qword_2A1C240 = (__int64)operator new(0x50u);
  xmmword_2A1C230 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C240, "417ecb0fbc032ce087e6af3b780c298e3356089f050c8130d2318109e80417a4");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C230, &dso_handle);
  dword_2A1C248 = FLog::RegisterString(
                    "CrashUploadToBacktraceWindowsPlayerToken",
                    (std::string *)&xmmword_2A1C230,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C250 = 0;
  qword_2A1C260 = 0;
  qword_2A1C260 = (__int64)operator new(0x50u);
  xmmword_2A1C250 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C260, "8608fce9cad86072eee36b7d1d9dc56d68101a6b1f783c7bf568d80972ee1837");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C250, &dso_handle);
  dword_2A1C268 = FLog::RegisterString(
                    "CrashUploadToBacktraceWindowsStudioToken",
                    (std::string *)&xmmword_2A1C250,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C270 = 0;
  qword_2A1C280 = 0;
  qword_2A1C280 = (__int64)operator new(0x50u);
  xmmword_2A1C270 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C280, "82fc562ca79e6df76a1add3c37aca015601a7326f48d4476fdc37bfe85e44673");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C270, &dso_handle);
  dword_2A1C288 = FLog::RegisterString(
                    "CrashUploadToBacktraceWindowsRCCToken",
                    (std::string *)&xmmword_2A1C270,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C290 = 0;
  qword_2A1C2A0 = 0;
  qword_2A1C2A0 = (__int64)operator new(0x50u);
  xmmword_2A1C290 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C2A0, "82fc562ca79e6df76a1add3c37aca015601a7326f48d4476fdc37bfe85e44673");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C290, &dso_handle);
  dword_2A1C2A8 = FLog::RegisterString(
                    "CrashUploadToBacktraceLinuxRCCToken",
                    (std::string *)&xmmword_2A1C290,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C2B0 = 0;
  qword_2A1C2C0 = 0;
  qword_2A1C2C0 = (__int64)operator new(0x50u);
  xmmword_2A1C2B0 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C2C0, "24cb37449e120c3a0618b1bf0585e339571828cae4dc73c7b8c99f67fcd751e9");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C2B0, &dso_handle);
  dword_2A1C2C8 = FLog::RegisterString(
                    "CrashUploadToBacktraceMacPlayerToken",
                    (std::string *)&xmmword_2A1C2B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C2D0 = 0;
  qword_2A1C2E0 = 0;
  qword_2A1C2E0 = (__int64)operator new(0x50u);
  xmmword_2A1C2D0 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C2E0, "71f38d9e22eac3ed9fdb80607d798f829e051303baa63cb9766e6f2e9d0584d8");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C2D0, &dso_handle);
  dword_2A1C2E8 = FLog::RegisterString(
                    "CrashUploadToBacktraceMacStudioToken",
                    (std::string *)&xmmword_2A1C2D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C2F0 = 0;
  qword_2A1C300 = 0;
  qword_2A1C300 = (__int64)operator new(0x50u);
  xmmword_2A1C2F0 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C300, "7705528468a303e4e34a13fbcf9e42e219633ed6868e143e5ab16cd33bd2a069");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C2F0, &dso_handle);
  dword_2A1C308 = FLog::RegisterString(
                    "CrashUploadToBacktraceBlackholeToken",
                    (std::string *)&xmmword_2A1C2F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1C310 = 0;
  qword_2A1C320 = 0;
  qword_2A1C320 = (__int64)operator new(0x50u);
  xmmword_2A1C310 = xmmword_3E8C40;
  strcpy((char *)qword_2A1C320, "a604d0cebc61b31687842404ac5add8588a98ad0719dbe0769dbc9abdf5618e1");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C310, &dso_handle);
  dword_2A1C328 = FLog::RegisterString(
                    "CrashUploadToBacktraceXboxPlayerToken",
                    (std::string *)&xmmword_2A1C310,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


