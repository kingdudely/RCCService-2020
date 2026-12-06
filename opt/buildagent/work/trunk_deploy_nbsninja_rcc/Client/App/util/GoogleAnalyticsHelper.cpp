// Address: 0x1276ba0 | Name: _ZN3RBX9Analytics5Event10GAReporterC2ERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEii
void __fastcall RBX::Analytics::Event::GAReporter::GAReporter(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *accountPropertyID,
        int lotteryThreshold,
        int robloxLotteryThreshold)
{
  int v5; // r8d
  int v6; // eax
  unsigned __int64 v7; // rsi
  char *v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  bool value; // al

  *(_WORD *)this = 0;
  *((_BYTE *)this + 2) = 0;
  *((_DWORD *)this + 1) = lotteryThreshold;
  *((_DWORD *)this + 2) = robloxLotteryThreshold;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 17) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 40) = 18;
  strcpy((char *)this + 41, "clientID=");
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_BYTE *)this + 64) = 20;
  strcpy((char *)this + 65, "sessionID=");
  RBX::Analytics::Event::GAReporter::getSessionID();
  std::string::basic_string((char *)this + 88, &xmmword_2A129E0);
  RBX::Analytics::Event::GAReporter::getClientID();
  std::string::basic_string((char *)this + 112, &xmmword_2A129B8);
  std::string::basic_string((char *)this + 136, accountPropertyID);
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_BYTE *)this + 209) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 233) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 257) = 0;
  v5 = *((_DWORD *)this + 1);
  v6 = *((_DWORD *)this + 2);
  if ( v6 == -1 )
    v6 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 2) = v6;
  v7 = *((unsigned __int8 *)this + 112);
  if ( (v7 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)this + 16);
    v9 = *((_QWORD *)this + 15);
  }
  else
  {
    v8 = (char *)this + 113;
    v9 = v7 >> 1;
  }
  if ( !v9 )
  {
    v11 = 0;
    goto LABEL_15;
  }
  if ( v9 == 1 )
  {
    v10 = 0;
  }
  else
  {
    v12 = (v9 & 1) - v9;
    v10 = 0;
    do
    {
      v13 = v10 ^ (*v8 + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v10 = v13 ^ (v8[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
      v8 += 2;
      v12 += 2LL;
    }
    while ( v12 );
    if ( (v9 & 1) == 0 )
      goto LABEL_14;
  }
  v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v8;
LABEL_14:
  v11 = v10 % 0x64;
LABEL_15:
  if ( byte_2A111E0 )
  {
    FLog::FastLog(byte_2A111E0, "Google analytics lottery number = %d", (const void *)v11);
    v5 = *((_DWORD *)this + 1);
  }
  value = stru_2A111E8.value;
  if ( v11 < v5 || stru_2A111E8.value )
    *((_BYTE *)this + 1) = 1;
  if ( value || v11 < *((int *)this + 2) )
    *((_BYTE *)this + 2) = 1;
}


// Address: 0x1277000 | Name: _ZN3RBX9Analytics5Event10GAReporter12getSessionIDEv
const std::string *__cdecl RBX::Analytics::Event::GAReporter::getSessionID()
{
  __int128 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 v2; // [rsp+10h] [rbp-8h]

  if ( !(_BYTE)byte_2A129F8 && __cxa_guard_acquire(&byte_2A129F8) )
  {
    xmmword_2A129E0 = 0;
    qword_2A129F0 = 0;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A129E0, &dso_handle);
    __cxa_guard_release(&byte_2A129F8);
  }
  if ( (xmmword_2A129E0 & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_2A129E0 + 1) )
      return (const std::string *)&xmmword_2A129E0;
  }
  else if ( (unsigned __int64)(unsigned __int8)xmmword_2A129E0 >> 1 )
  {
    return (const std::string *)&xmmword_2A129E0;
  }
  RBX::Analytics::Event::GAReporter::generateGuid((RBX::Analytics::Event::GAReporter *)&v1);
  if ( (xmmword_2A129E0 & 1) != 0 )
  {
    *(_BYTE *)qword_2A129F0 = 0;
    *((_QWORD *)&xmmword_2A129E0 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A129E0) = 0;
  }
  std::string::reserve(&xmmword_2A129E0, 0);
  qword_2A129F0 = v2;
  xmmword_2A129E0 = v1;
  return (const std::string *)&xmmword_2A129E0;
}


// Address: 0x1277100 | Name: _ZN3RBX9Analytics5Event10GAReporter11getClientIDEv
const std::string *__cdecl RBX::Analytics::Event::GAReporter::getClientID()
{
  boost::shared_ptr<RBX::Analytics::Settings> v0; // rax
  volatile signed __int32 *v1; // rbx
  RBX::Analytics::GoogleAnalyticsConfiguration *v2; // rax
  RBX::Analytics::GoogleAnalyticsConfiguration *v3; // rax
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  volatile signed __int32 *v8; // rbx
  RBX::Settings *v10[2]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  __int64 v12; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v13; // [rsp+20h] [rbp-18h]

  if ( !(_BYTE)byte_2A129D0 && __cxa_guard_acquire(&byte_2A129D0) )
  {
    xmmword_2A129B8 = 0;
    qword_2A129C8 = 0;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A129B8, &dso_handle);
    __cxa_guard_release(&byte_2A129D0);
  }
  if ( (xmmword_2A129B8 & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_2A129B8 + 1) )
      return (const std::string *)&xmmword_2A129B8;
  }
  else if ( (unsigned __int64)(unsigned __int8)xmmword_2A129B8 >> 1 )
  {
    return (const std::string *)&xmmword_2A129B8;
  }
  RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::singleton();
  v0 = RBX::Analytics::Settings::singleton();
  *(_OWORD *)v10 = 0;
  ptr = 0;
  (*(void (__fastcall **)(__int64, RBX::Settings **, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 312LL))(
    v12,
    v10,
    v0.pn.pi_);
  if ( ((__int64)v10[0] & 1) != 0 )
    operator delete(ptr);
  v1 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::singleton();
  std::string::basic_string(v10, (char *)v2 + 136);
  if ( (xmmword_2A129B8 & 1) != 0 )
  {
    *(_BYTE *)qword_2A129C8 = 0;
    *((_QWORD *)&xmmword_2A129B8 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A129B8) = 0;
  }
  std::string::reserve(&xmmword_2A129B8, 0);
  xmmword_2A129B8 = *(_OWORD *)v10;
  qword_2A129C8 = (__int64)ptr;
  if ( ((__int64)v10[0] & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_2A129B8 + 1) )
      return (const std::string *)&xmmword_2A129B8;
  }
  else if ( (unsigned __int64)LOBYTE(v10[0]) >> 1 )
  {
    return (const std::string *)&xmmword_2A129B8;
  }
  RBX::Analytics::Event::GAReporter::generateGuid((RBX::Analytics::Event::GAReporter *)v10);
  if ( (xmmword_2A129B8 & 1) != 0 )
  {
    *(_BYTE *)qword_2A129C8 = 0;
    *((_QWORD *)&xmmword_2A129B8 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A129B8) = 0;
  }
  std::string::reserve(&xmmword_2A129B8, 0);
  qword_2A129C8 = (__int64)ptr;
  xmmword_2A129B8 = *(_OWORD *)v10;
  byte_2A129D8 = 1;
  v3 = RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::singleton();
  std::string::operator=((soap *)((char *)v3 + 136), (int)&xmmword_2A129B8, v4, v5, v6, v7);
  RBX::Analytics::Settings::singleton();
  RBX::Settings::saveState(v10[0]);
  v8 = (volatile signed __int32 *)v10[1];
  if ( v10[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v10[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  return (const std::string *)&xmmword_2A129B8;
}


// Address: 0x12773f0 | Name: _ZN3RBX9Analytics5Event10GAReporter19setLotteryThresholdEii
void __fastcall RBX::Analytics::Event::GAReporter::setLotteryThreshold(
        RBX::Analytics::Event::GAReporter *this,
        int lotteryThreshold,
        int robloxAnalyticsLottery)
{
  unsigned __int64 v4; // rdx
  char *v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  bool value; // al

  if ( robloxAnalyticsLottery == -1 )
    robloxAnalyticsLottery = lotteryThreshold;
  *((_DWORD *)this + 1) = lotteryThreshold;
  *((_DWORD *)this + 2) = robloxAnalyticsLottery;
  v4 = *((unsigned __int8 *)this + 112);
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)this + 16);
    v6 = *((_QWORD *)this + 15);
    if ( v6 )
      goto LABEL_5;
LABEL_8:
    v8 = 0;
    goto LABEL_14;
  }
  v5 = (char *)this + 113;
  v6 = v4 >> 1;
  if ( !v6 )
    goto LABEL_8;
LABEL_5:
  if ( v6 == 1 )
  {
    v7 = 0;
  }
  else
  {
    v9 = (v6 & 1) - v6;
    v7 = 0;
    do
    {
      v10 = v7 ^ (*v5 + (v7 >> 2) + (v7 << 6) + 2654435769u);
      v7 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v5 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( (v6 & 1) == 0 )
      goto LABEL_13;
  }
  v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v5;
LABEL_13:
  v8 = v7 % 0x64;
LABEL_14:
  if ( byte_2A111E0 )
  {
    FLog::FastLog(byte_2A111E0, "Google analytics lottery number = %d", (const void *)v8);
    lotteryThreshold = *((_DWORD *)this + 1);
  }
  value = stru_2A111E8.value;
  if ( v8 < lotteryThreshold || stru_2A111E8.value )
    *((_BYTE *)this + 1) = 1;
  if ( v8 < *((int *)this + 2) || value )
    *((_BYTE *)this + 2) = 1;
}


// Address: 0x1277540 | Name: _ZN3RBX9Analytics5Event10GAReporter14setProductNameERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::Event::GAReporter::setProductName(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *productName)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 16), (int)productName, v2, v3, v4, v5);
}


// Address: 0x1277550 | Name: _ZN3RBX9Analytics5Event10GAReporter13setSessionKeyERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::Event::GAReporter::setSessionKey(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *sessionKey)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 64), (int)sessionKey, v2, v3, v4, v5);
}


// Address: 0x1277560 | Name: _ZN3RBX9Analytics5Event10GAReporter14setClientIDKeyERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::Event::GAReporter::setClientIDKey(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *clientKey)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 40), (int)clientKey, v2, v3, v4, v5);
}


// Address: 0x1277570 | Name: _ZN3RBX9Analytics5Event10GAReporter11setUseHttpsEb
void __fastcall RBX::Analytics::Event::GAReporter::setUseHttps(RBX::Analytics::Event::GAReporter *this, bool useHttps)
{
  *(_BYTE *)this = useHttps;
}


// Address: 0x1277580 | Name: _ZN3RBX9Analytics5Event10GAReporter22setExperimentVariationERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEi
void __fastcall RBX::Analytics::Event::GAReporter::setExperimentVariation(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *name,
        int value)
{
  std::ostream *v4; // rax
  unsigned __int64 v5; // rdx
  size_t v6; // rdx
  const char *v7; // rbp
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  _WORD *v10; // rbp
  __int128 v11; // [rsp+8h] [rbp-160h] BYREF
  __int64 v12; // [rsp+18h] [rbp-150h]
  __int128 v13; // [rsp+20h] [rbp-148h] BYREF
  int *v14; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v15[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v16; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v18; // [rsp+98h] [rbp-D0h]
  _QWORD v19[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v20; // [rsp+130h] [rbp-38h]

  v19[0] = &off_2875320;
  v13 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v19, v15);
  v19[17] = 0;
  v20 = -1;
  *(_QWORD *)&v13 = &off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  std::streambuf::basic_streambuf(v15);
  v15[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v16 = 0;
  v18 = 24;
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v14, "&experiment=", 0xCu);
  v5 = *(unsigned __int8 *)name;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)name + 1);
    v7 = (const char *)*((_QWORD *)name + 2);
  }
  else
  {
    v7 = (char *)name + 1;
    v6 = v5 >> 1;
  }
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v4, v7, v6);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, "&variation=", 0xBu);
  std::ostream::operator<<(v9, (unsigned int)value);
  std::stringbuf::str((__int64)&v11, (__int64)v15);
  v10 = (_WORD *)((char *)this + 208);
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
  {
    **((_BYTE **)this + 28) = 0;
    *((_QWORD *)this + 27) = 0;
  }
  else
  {
    *v10 = 0;
  }
  std::string::reserve((char *)this + 208, 0);
  *((_QWORD *)this + 28) = v12;
  *(_OWORD *)v10 = v11;
  *(_QWORD *)&v13 = &off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  v15[0] = &off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v15);
  std::iostream::~iostream(&v13, off_2875218);
  std::ios::~ios(v19);
}


// Address: 0x12777f0 | Name: _ZN3RBX9Analytics5Event10GAReporter12generateGuidEv
RBX::Analytics::Event::GAReporter *__fastcall RBX::Analytics::Event::GAReporter::generateGuid(
        RBX::Analytics::Event::GAReporter *this)
{
  unsigned __int64 v1; // rcx
  char *v2; // r14
  char *v3; // rax
  unsigned __int64 v4; // rcx
  char *v5; // rsi
  char *v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  char *v9; // rsi
  char *v10; // rcx

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::Guid::generateStandardGUID(this);
  v1 = *(unsigned __int8 *)this;
  v2 = (char *)this + 1;
  if ( (v1 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)this + 2);
    v4 = *((_QWORD *)this + 1);
  }
  else
  {
    v4 = v1 >> 1;
    v3 = (char *)this + 1;
  }
  v5 = v3;
  if ( v4 )
  {
    v6 = &v3[v4];
    v5 = v3;
    while ( *v5 != 123 )
    {
      ++v5;
      if ( !--v4 )
      {
        v5 = v6;
        break;
      }
    }
  }
  std::string::erase(this, v5 - v3, 1);
  v7 = *(unsigned __int8 *)this;
  if ( (v7 & 1) != 0 )
  {
    v2 = (char *)*((_QWORD *)this + 2);
    v8 = *((_QWORD *)this + 1);
  }
  else
  {
    v8 = v7 >> 1;
  }
  v9 = v2;
  if ( v8 )
  {
    v10 = &v2[v8];
    v9 = v2;
    while ( *v9 != 125 )
    {
      ++v9;
      if ( !--v8 )
      {
        v9 = v10;
        break;
      }
    }
  }
  std::string::erase(this, v9 - v2, 1);
  return this;
}


// Address: 0x12778e0 | Name: _ZN3RBX9Analytics5Event10GAReporter25getGoogleAnalyticsBaseURLEb
const std::string *__fastcall RBX::Analytics::Event::GAReporter::getGoogleAnalyticsBaseURL(bool useHttps)
{
  const std::string *result; // rax

  result = (const std::string *)&url;
  if ( useHttps )
    return (const std::string *)&xmmword_2A129A0;
  return result;
}


// Address: 0x1277900 | Name: _ZN3RBX9Analytics5Event10GAReporter17isClientIDUpdatedEv
bool __cdecl RBX::Analytics::Event::GAReporter::isClientIDUpdated()
{
  return byte_2A129D8;
}


// Address: 0x1277910 | Name: _ZN3RBX9Analytics5Event10GAReporter15getAnalyticsUrlEv
RBX::Analytics::Event::GAReporter *__fastcall RBX::Analytics::Event::GAReporter::getAnalyticsUrl(
        RBX::Analytics::Event::GAReporter *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  char *v3; // rdx
  const char *v4; // rdx
  const char *v5; // rbx
  char v7; // [rsp+0h] [rbp-28h] BYREF
  char v8; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (xmmword_2A12900 & 1) != 0 )
    v3 = (char *)qword_2A12910;
  else
    v3 = (char *)&xmmword_2A12900 + 1;
  ReplaceTopSubdomain(&v7, BaseURL, v3);
  if ( (v7 & 1) != 0 )
  {
    v4 = (const char *)ptr;
    if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
    {
LABEL_6:
      v5 = *(const char **)(a2 + 32);
      goto LABEL_9;
    }
  }
  else
  {
    v4 = &v8;
    if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
      goto LABEL_6;
  }
  v5 = (const char *)(a2 + 17);
LABEL_9:
  RBX::format(this, "%s/%s/e.png", v4, v5);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x12779c0 | Name: _ZN3RBX9Analytics5Event10GAReporter22googleCollectionParamsERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
__int64 __fastcall RBX::Analytics::Event::GAReporter::googleCollectionParams(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  unsigned __int64 v7; // rdx
  const char *v8; // rsi
  size_t v9; // rdx
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  unsigned __int64 v12; // rdx
  const char *v13; // rsi
  size_t v14; // rdx
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  unsigned __int64 v17; // rdx
  size_t v18; // rdx
  const char *v19; // rbp
  std::ostream *v20; // rax
  size_t v21; // rdx
  const char *v22; // rbp
  unsigned __int64 v23; // rax
  size_t v24; // rdx
  const char *v25; // rbx
  __int128 v27; // [rsp+0h] [rbp-148h] BYREF
  int *v28; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v29[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v30; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v32; // [rsp+78h] [rbp-D0h]
  _QWORD v33[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v34; // [rsp+110h] [rbp-38h]

  v33[0] = &off_2875320;
  v27 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v33, v29);
  v33[17] = 0;
  v34 = -1;
  *(_QWORD *)&v27 = &off_28751B0;
  v33[0] = off_2875200;
  v28 = &off_28751D8;
  std::streambuf::basic_streambuf(v29);
  v29[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v30 = 0;
  v32 = 24;
  v5 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v28, "v=1", 3u);
  v6 = std::__put_character_sequence<char,std::char_traits<char>>(v5, "&tid=", 5u);
  v7 = *(unsigned __int8 *)(a2 + 136);
  if ( (v7 & 1) != 0 )
  {
    v8 = *(const char **)(a2 + 152);
    v9 = *(_QWORD *)(a2 + 144);
  }
  else
  {
    v8 = (const char *)(a2 + 137);
    v9 = v7 >> 1;
  }
  v10 = std::__put_character_sequence<char,std::char_traits<char>>(v6, v8, v9);
  v11 = std::__put_character_sequence<char,std::char_traits<char>>(v10, "&cid=", 5u);
  v12 = *(unsigned __int8 *)(a2 + 112);
  if ( (v12 & 1) != 0 )
  {
    v13 = *(const char **)(a2 + 128);
    v14 = *(_QWORD *)(a2 + 120);
  }
  else
  {
    v13 = (const char *)(a2 + 113);
    v14 = v12 >> 1;
  }
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v11, v13, v14);
  v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, "&t=", 3u);
  v17 = *a3;
  if ( (v17 & 1) != 0 )
  {
    v18 = *((_QWORD *)a3 + 1);
    v19 = (const char *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v19 = (const char *)(a3 + 1);
    v18 = v17 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v16, v19, v18);
  if ( stru_2A12920.value )
  {
    if ( (xmmword_2AB75E8 & 1) != 0 )
    {
      if ( !*((_QWORD *)&xmmword_2AB75E8 + 1) )
        goto LABEL_19;
    }
    else if ( !((unsigned __int64)(unsigned __int8)xmmword_2AB75E8 >> 1) )
    {
      goto LABEL_19;
    }
    v20 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v28, "&userId=", 8u);
    if ( (xmmword_2AB75E8 & 1) != 0 )
    {
      v21 = *((_QWORD *)&xmmword_2AB75E8 + 1);
      v22 = (const char *)qword_2AB75F8;
    }
    else
    {
      v21 = (unsigned __int64)(unsigned __int8)xmmword_2AB75E8 >> 1;
      v22 = (char *)&xmmword_2AB75E8 + 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v20, v22, v21);
  }
LABEL_19:
  v23 = *(unsigned __int8 *)(a2 + 256);
  if ( (v23 & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 264) )
      goto LABEL_21;
  }
  else if ( v23 >> 1 )
  {
LABEL_21:
    if ( (v23 & 1) != 0 )
    {
      v24 = *(_QWORD *)(a2 + 264);
      v25 = *(const char **)(a2 + 272);
    }
    else
    {
      v25 = (const char *)(a2 + 257);
      v24 = (unsigned __int8)v23 >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v28, v25, v24);
  }
  std::stringbuf::str(a1, (__int64)v29);
  *(_QWORD *)&v27 = &off_28751B0;
  v33[0] = off_2875200;
  v28 = &off_28751D8;
  v29[0] = &off_28753A8;
  if ( (v30 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v29);
  std::iostream::~iostream(&v27, off_2875218);
  std::ios::~ios(v33);
  return a1;
}


// Address: 0x1277d00 | Name: _ZN3RBX9Analytics5Event10GAReporter10trackEventEPKcS4_S4_lb
void __fastcall RBX::Analytics::Event::GAReporter::trackEvent(
        RBX::Analytics::Event::GAReporter *this,
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync)
{
  if ( *((_BYTE *)this + 1) )
    RBX::Analytics::Event::GAReporter::trackEventGA(this, category, action, label, value, sync);
  if ( *((_BYTE *)this + 2) )
    RBX::Analytics::Event::GAReporter::trackEventRoblox(this, category, action, label, value, sync);
}


// Address: 0x1277d80 | Name: _ZN3RBX9Analytics5Event10GAReporter12trackEventGAEPKcS4_S4_lb
void __fastcall RBX::Analytics::Event::GAReporter::trackEventGA(
        RBX::Analytics::Event::GAReporter *this,
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync)
{
  _BOOL4 v6; // ebx
  const char *v9; // r15
  const char *v10; // rsi
  unsigned __int64 v11; // rdx
  std::ostream *v12; // rax
  std::ostream *v13; // r13
  size_t v14; // rax
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  size_t v18; // rbp
  char *v19; // rbx
  size_t v20; // r14
  const char *v21; // rsi
  size_t v22; // rdx
  std::ostream *v23; // rax
  std::ostream *v24; // r12
  size_t v25; // rax
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  size_t v29; // rbx
  char *v30; // r14
  size_t v31; // rbp
  const char *v32; // rsi
  size_t v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // rbp
  int v36; // ecx
  int v37; // r8d
  int v38; // r9d
  const char *v39; // rsi
  size_t v40; // rdx
  std::ostream *v41; // rax
  std::ostream *v42; // r15
  size_t v43; // rax
  int v44; // ecx
  int v45; // r8d
  int v46; // r9d
  void *v47; // rbx
  char *v48; // r14
  size_t v49; // rbp
  const char *v50; // rsi
  size_t v51; // rdx
  bool v52; // r14
  char v53; // bl
  __int128 *v54; // rdi
  struct _Unwind_Exception *v55; // rbx
  char v56; // [rsp+0h] [rbp-428h]
  char v57; // [rsp+0h] [rbp-428h]
  char v58; // [rsp+0h] [rbp-428h]
  char v59; // [rsp+0h] [rbp-428h]
  int v60; // [rsp+8h] [rbp-420h] BYREF
  void *v61; // [rsp+10h] [rbp-418h]
  void *v62; // [rsp+18h] [rbp-410h]
  void *v63[2]; // [rsp+20h] [rbp-408h] BYREF
  void *v64; // [rsp+30h] [rbp-3F8h]
  int v65[4]; // [rsp+40h] [rbp-3E8h] BYREF
  void *v66; // [rsp+50h] [rbp-3D8h]
  __int128 dest; // [rsp+60h] [rbp-3C8h] BYREF
  void *v68; // [rsp+70h] [rbp-3B8h]
  _BOOL4 v69; // [rsp+7Ch] [rbp-3ACh]
  int v70[4]; // [rsp+80h] [rbp-3A8h] BYREF
  void *v71; // [rsp+90h] [rbp-398h]
  int v72[4]; // [rsp+A0h] [rbp-388h] BYREF
  void *v73; // [rsp+B0h] [rbp-378h]
  int v74[4]; // [rsp+C0h] [rbp-368h] BYREF
  void *v75; // [rsp+D0h] [rbp-358h]
  int v76[4]; // [rsp+E0h] [rbp-348h] BYREF
  void *v77; // [rsp+F0h] [rbp-338h]
  int v78[4]; // [rsp+100h] [rbp-328h] BYREF
  void *ptr; // [rsp+110h] [rbp-318h]
  char *v80; // [rsp+118h] [rbp-310h]
  int v81[2]; // [rsp+120h] [rbp-308h]
  unsigned __int8 v82; // [rsp+128h] [rbp-300h] BYREF
  _BYTE v83[15]; // [rsp+129h] [rbp-2FFh] BYREF
  void *v84; // [rsp+138h] [rbp-2F0h]
  unsigned __int8 v85; // [rsp+140h] [rbp-2E8h] BYREF
  _BYTE v86[15]; // [rsp+141h] [rbp-2E7h] BYREF
  void *v87; // [rsp+150h] [rbp-2D8h]
  unsigned __int8 v88; // [rsp+158h] [rbp-2D0h] BYREF
  _BYTE v89[15]; // [rsp+159h] [rbp-2CFh] BYREF
  void *v90; // [rsp+168h] [rbp-2C0h]
  unsigned __int8 v91; // [rsp+170h] [rbp-2B8h] BYREF
  _BYTE v92[15]; // [rsp+171h] [rbp-2B7h] BYREF
  void *v93; // [rsp+180h] [rbp-2A8h]
  int64_t v94; // [rsp+188h] [rbp-2A0h]
  char *s; // [rsp+190h] [rbp-298h]
  _BYTE v96[16]; // [rsp+198h] [rbp-290h] BYREF
  void *v97; // [rsp+1A8h] [rbp-280h]
  __m128i v98; // [rsp+1B0h] [rbp-278h] BYREF
  __m128i v99; // [rsp+1C0h] [rbp-268h] BYREF
  int *v100; // [rsp+1D0h] [rbp-258h] BYREF
  _QWORD v101[8]; // [rsp+1D8h] [rbp-250h] BYREF
  __int128 v102; // [rsp+218h] [rbp-210h]
  void *v103[2]; // [rsp+228h] [rbp-200h]
  int v104; // [rsp+238h] [rbp-1F0h]
  _QWORD v105[18]; // [rsp+240h] [rbp-1E8h] BYREF
  int v106; // [rsp+2D0h] [rbp-158h]
  __int128 v107; // [rsp+2E0h] [rbp-148h] BYREF
  int *v108; // [rsp+2F0h] [rbp-138h] BYREF
  _QWORD v109[8]; // [rsp+2F8h] [rbp-130h] BYREF
  __int128 v110; // [rsp+338h] [rbp-F0h]
  void *v111[2]; // [rsp+348h] [rbp-E0h]
  int v112; // [rsp+358h] [rbp-D0h]
  _QWORD v113[18]; // [rsp+360h] [rbp-C8h] BYREF
  int v114; // [rsp+3F0h] [rbp-38h]

  v6 = sync;
  v94 = value;
  v80 = (char *)label;
  s = (char *)category;
  *(_QWORD *)v81 = this;
  v113[0] = &off_2875320;
  v98 = (__m128i)(unsigned __int64)&off_28752F8;
  v107 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v113, v109);
  v69 = v6;
  v113[17] = 0;
  v114 = -1;
  *(_QWORD *)&v107 = &off_28751B0;
  v113[0] = off_2875200;
  v108 = &off_28751D8;
  std::streambuf::basic_streambuf(v109);
  v109[0] = &off_28753A8;
  *(_OWORD *)v111 = 0;
  v110 = 0;
  v112 = 24;
  v100 = &off_28751D8;
  v105[0] = &off_2875320;
  v99 = _mm_load_si128(&v98);
  std::ios_base::init((std::ios_base *)v105, v101);
  v105[17] = 0;
  v106 = -1;
  v99.m128i_i64[0] = (__int64)&off_28751B0;
  v105[0] = off_2875200;
  v100 = &off_28751D8;
  std::streambuf::basic_streambuf(v101);
  v101[0] = &off_28753A8;
  *(_OWORD *)v103 = 0;
  v102 = 0;
  v104 = 24;
  std::ostream::operator<<(&v100, v94);
  v9 = action;
  *(_OWORD *)v78 = 0;
  ptr = 0;
  strcpy((char *)v78, "\nevent");
  RBX::Analytics::Event::GAReporter::googleCollectionParams((__int64)&v60, (__int64)this, (unsigned __int8 *)v78);
  if ( (v60 & 1) != 0 )
  {
    v10 = (const char *)v62;
    v11 = (unsigned __int64)v61;
  }
  else
  {
    v11 = (unsigned __int64)(unsigned __int8)v60 >> 1;
    v10 = (char *)&v60 + 1;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v108, v10, v11);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "&", 1u);
  *(_OWORD *)v76 = 0;
  v77 = 0;
  v76[0] = 6513924;
  dest = 0;
  v68 = 0;
  v14 = strlen(category);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_73:
    std::__basic_string_common<true>::__throw_length_error(v65);
    goto LABEL_74;
  }
  v18 = v14;
  if ( v14 >= 0x17 )
  {
    v20 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = (char *)operator new(v20);
    v68 = v19;
    *(_QWORD *)&dest = v20 | 1;
    *((_QWORD *)&dest + 1) = v18;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v14;
  v19 = (char *)&dest + 1;
  if ( v14 )
LABEL_9:
    memcpy(v19, category, v18);
  v19[v18] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v91,
    (int)v76,
    (int)&dest,
    v15,
    v16,
    v17,
    v56,
    v60,
    v61,
    (char)v62,
    (int)v63[0],
    v63[1]);
  if ( (v91 & 1) != 0 )
  {
    v21 = (const char *)v93;
    v22 = *(_QWORD *)&v92[7];
  }
  else
  {
    v22 = (unsigned __int64)v91 >> 1;
    v21 = v92;
  }
  v23 = std::__put_character_sequence<char,std::char_traits<char>>(v13, v21, v22);
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v23, "&", 1u);
  *(_OWORD *)v74 = 0;
  v75 = 0;
  v74[0] = 6382852;
  *(_OWORD *)v65 = 0;
  v66 = 0;
  v25 = strlen(v9);
  if ( v25 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_73;
  v29 = v25;
  if ( v25 >= 0x17 )
  {
    v31 = (v25 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v30 = (char *)operator new(v31);
    v66 = v30;
    *(_QWORD *)v65 = v31 | 1;
    *(_QWORD *)&v65[2] = v29;
    goto LABEL_18;
  }
  LOBYTE(v65[0]) = 2 * v25;
  v30 = (char *)v65 + 1;
  if ( v25 )
LABEL_18:
    memcpy(v30, v9, v29);
  v30[v29] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v88,
    (int)v74,
    (int)v65,
    v26,
    v27,
    v28,
    v57,
    v60,
    v61,
    (char)v62,
    (int)v63[0],
    v63[1]);
  if ( (v88 & 1) != 0 )
  {
    v32 = (const char *)v90;
    v33 = *(_QWORD *)&v89[7];
  }
  else
  {
    v33 = (unsigned __int64)v88 >> 1;
    v32 = v89;
  }
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v24, v32, v33);
  v35 = std::__put_character_sequence<char,std::char_traits<char>>(v34, "&", 1u);
  *(_OWORD *)v72 = 0;
  v73 = 0;
  v72[0] = 7759108;
  std::stringbuf::str((__int64)v96, (__int64)v101);
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v85,
    (int)v72,
    (int)v96,
    v36,
    v37,
    v38,
    v58,
    v60,
    v61,
    (char)v62,
    (int)v63[0],
    v63[1]);
  if ( (v85 & 1) != 0 )
  {
    v39 = (const char *)v87;
    v40 = *(_QWORD *)&v86[7];
  }
  else
  {
    v40 = (unsigned __int64)v85 >> 1;
    v39 = v86;
  }
  v41 = std::__put_character_sequence<char,std::char_traits<char>>(v35, v39, v40);
  v42 = std::__put_character_sequence<char,std::char_traits<char>>(v41, "&", 1u);
  *(_OWORD *)v70 = 0;
  v71 = 0;
  v70[0] = 7103748;
  *(_OWORD *)v63 = 0;
  v64 = 0;
  v43 = strlen(v80);
  if ( v43 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_74:
    v55 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(v63);
    if ( (v70[0] & 1) != 0 )
    {
      operator delete(v71);
      if ( (v85 & 1) == 0 )
      {
LABEL_76:
        if ( (v96[0] & 1) == 0 )
          goto LABEL_77;
        goto LABEL_89;
      }
    }
    else if ( (v85 & 1) == 0 )
    {
      goto LABEL_76;
    }
    operator delete(v87);
    if ( (v96[0] & 1) == 0 )
    {
LABEL_77:
      if ( (v72[0] & 1) == 0 )
        goto LABEL_78;
      goto LABEL_90;
    }
LABEL_89:
    operator delete(v97);
    if ( (v72[0] & 1) == 0 )
    {
LABEL_78:
      if ( (v88 & 1) == 0 )
        goto LABEL_79;
      goto LABEL_91;
    }
LABEL_90:
    operator delete(v73);
    if ( (v88 & 1) == 0 )
    {
LABEL_79:
      if ( (v65[0] & 1) == 0 )
        goto LABEL_80;
      goto LABEL_92;
    }
LABEL_91:
    operator delete(v90);
    if ( (v65[0] & 1) == 0 )
    {
LABEL_80:
      if ( (v74[0] & 1) == 0 )
        goto LABEL_81;
      goto LABEL_93;
    }
LABEL_92:
    operator delete(v66);
    if ( (v74[0] & 1) == 0 )
    {
LABEL_81:
      if ( (v91 & 1) == 0 )
        goto LABEL_82;
      goto LABEL_94;
    }
LABEL_93:
    operator delete(v75);
    if ( (v91 & 1) == 0 )
    {
LABEL_82:
      if ( (dest & 1) == 0 )
        goto LABEL_83;
      goto LABEL_95;
    }
LABEL_94:
    operator delete(v93);
    if ( (dest & 1) == 0 )
    {
LABEL_83:
      if ( (v76[0] & 1) == 0 )
        goto LABEL_84;
      goto LABEL_96;
    }
LABEL_95:
    operator delete(v68);
    if ( (v76[0] & 1) == 0 )
    {
LABEL_84:
      if ( (v60 & 1) == 0 )
        goto LABEL_85;
      goto LABEL_97;
    }
LABEL_96:
    operator delete(v77);
    if ( (v60 & 1) == 0 )
    {
LABEL_85:
      if ( (v78[0] & 1) == 0 )
      {
LABEL_99:
        v99.m128i_i64[0] = (__int64)&off_28751B0;
        v105[0] = off_2875200;
        v100 = &off_28751D8;
        v101[0] = &off_28753A8;
        if ( (v102 & 1) != 0 )
          operator delete(v103[0]);
        std::streambuf::~streambuf(v101);
        std::iostream::~iostream(&v99, off_2875218);
        std::ios::~ios(v105);
        *(_QWORD *)&v107 = &off_28751B0;
        v113[0] = off_2875200;
        v108 = &off_28751D8;
        v109[0] = &off_28753A8;
        if ( (v110 & 1) != 0 )
          operator delete(v111[0]);
        std::streambuf::~streambuf(v109);
        std::iostream::~iostream(&v107, off_2875218);
        std::ios::~ios(v113);
        _Unwind_Resume(v55);
      }
LABEL_98:
      operator delete(ptr);
      goto LABEL_99;
    }
LABEL_97:
    operator delete(v62);
    if ( (v78[0] & 1) == 0 )
      goto LABEL_99;
    goto LABEL_98;
  }
  v47 = (void *)v43;
  if ( v43 >= 0x17 )
  {
    v49 = (v43 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v48 = (char *)operator new(v49);
    v64 = v48;
    v63[0] = (void *)(v49 | 1);
    v63[1] = v47;
    goto LABEL_30;
  }
  LOBYTE(v63[0]) = 2 * v43;
  v48 = (char *)v63 + 1;
  if ( v43 )
LABEL_30:
    memcpy(v48, v80, (size_t)v47);
  *((_BYTE *)v47 + (_QWORD)v48) = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v82,
    (int)v70,
    (int)v63,
    v44,
    v45,
    v46,
    v59,
    v60,
    v61,
    (char)v62,
    (int)v63[0],
    v63[1]);
  if ( (v82 & 1) != 0 )
  {
    v50 = (const char *)v84;
    v51 = *(_QWORD *)&v83[7];
  }
  else
  {
    v51 = (unsigned __int64)v82 >> 1;
    v50 = v83;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v42, v50, v51);
  v52 = v69;
  if ( (v82 & 1) != 0 )
  {
    operator delete(v84);
    if ( ((__int64)v63[0] & 1) == 0 )
    {
LABEL_36:
      if ( (v70[0] & 1) == 0 )
        goto LABEL_37;
      goto LABEL_60;
    }
  }
  else if ( ((__int64)v63[0] & 1) == 0 )
  {
    goto LABEL_36;
  }
  operator delete(v64);
  if ( (v70[0] & 1) == 0 )
  {
LABEL_37:
    if ( (v85 & 1) == 0 )
      goto LABEL_38;
    goto LABEL_61;
  }
LABEL_60:
  operator delete(v71);
  if ( (v85 & 1) == 0 )
  {
LABEL_38:
    if ( (v96[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_62;
  }
LABEL_61:
  operator delete(v87);
  if ( (v96[0] & 1) == 0 )
  {
LABEL_39:
    if ( (v72[0] & 1) == 0 )
      goto LABEL_40;
    goto LABEL_63;
  }
LABEL_62:
  operator delete(v97);
  if ( (v72[0] & 1) == 0 )
  {
LABEL_40:
    if ( (v88 & 1) == 0 )
      goto LABEL_41;
    goto LABEL_64;
  }
LABEL_63:
  operator delete(v73);
  if ( (v88 & 1) == 0 )
  {
LABEL_41:
    if ( (v65[0] & 1) == 0 )
      goto LABEL_42;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v90);
  if ( (v65[0] & 1) == 0 )
  {
LABEL_42:
    if ( (v74[0] & 1) == 0 )
      goto LABEL_43;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v66);
  if ( (v74[0] & 1) == 0 )
  {
LABEL_43:
    if ( (v91 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_67;
  }
LABEL_66:
  operator delete(v75);
  if ( (v91 & 1) == 0 )
  {
LABEL_44:
    if ( (dest & 1) == 0 )
      goto LABEL_45;
    goto LABEL_68;
  }
LABEL_67:
  operator delete(v93);
  if ( (dest & 1) == 0 )
  {
LABEL_45:
    if ( (v76[0] & 1) == 0 )
      goto LABEL_46;
    goto LABEL_69;
  }
LABEL_68:
  operator delete(v68);
  if ( (v76[0] & 1) == 0 )
  {
LABEL_46:
    if ( (v60 & 1) == 0 )
      goto LABEL_47;
    goto LABEL_70;
  }
LABEL_69:
  operator delete(v77);
  if ( (v60 & 1) == 0 )
  {
LABEL_47:
    if ( (v78[0] & 1) == 0 )
      goto LABEL_49;
    goto LABEL_48;
  }
LABEL_70:
  operator delete(v62);
  if ( (v78[0] & 1) != 0 )
LABEL_48:
    operator delete(ptr);
LABEL_49:
  v53 = **(_BYTE **)v81;
  std::stringbuf::str((__int64)&v60, (__int64)v109);
  v54 = &xmmword_2A129A0;
  if ( !v53 )
    v54 = &url;
  RBX::Analytics::postOrGet(
    (const std::string *)v54,
    (const std::string *)&v60,
    (const std::string *)&xmmword_2A1BE78,
    v52,
    0,
    1);
  if ( (v60 & 1) != 0 )
    operator delete(v62);
  v99.m128i_i64[0] = (__int64)&off_28751B0;
  v105[0] = off_2875200;
  v100 = &off_28751D8;
  v101[0] = &off_28753A8;
  if ( (v102 & 1) != 0 )
    operator delete(v103[0]);
  std::streambuf::~streambuf(v101);
  std::iostream::~iostream(&v99, off_2875218);
  std::ios::~ios(v105);
  *(_QWORD *)&v107 = &off_28751B0;
  v113[0] = off_2875200;
  v108 = &off_28751D8;
  v109[0] = &off_28753A8;
  if ( (v110 & 1) != 0 )
    operator delete(v111[0]);
  std::streambuf::~streambuf(v109);
  std::iostream::~iostream(&v107, off_2875218);
  std::ios::~ios(v113);
}


// Address: 0x1278bc0 | Name: _ZN3RBX9Analytics5Event10GAReporter16trackEventRobloxEPKcS4_S4_lb
void __fastcall RBX::Analytics::Event::GAReporter::trackEventRoblox(
        RBX::Analytics::Event::GAReporter *this,
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync)
{
  _BOOL4 v6; // ebx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // rbx
  const char *v12; // rsi
  size_t v13; // rdx
  std::ostream *v14; // rax
  unsigned __int64 v15; // rdx
  const char *v16; // rsi
  size_t v17; // rdx
  std::ostream *v18; // rax
  std::ostream *v19; // rax
  unsigned __int64 v20; // rdx
  const char *v21; // rsi
  size_t v22; // rdx
  std::ostream *v23; // rax
  unsigned __int64 v24; // rdx
  const char *v25; // rsi
  size_t v26; // rdx
  std::ostream *v27; // rax
  std::ostream *v28; // rbp
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  const char *v32; // rsi
  size_t v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // rbp
  int v36; // ecx
  int v37; // r8d
  int v38; // r9d
  const char *v39; // rsi
  size_t v40; // rdx
  std::ostream *v41; // rax
  std::ostream *v42; // rbp
  int v43; // ecx
  int v44; // r8d
  int v45; // r9d
  const char *v46; // rsi
  size_t v47; // rdx
  std::ostream *v48; // rax
  std::ostream *v49; // rbp
  size_t v50; // rax
  int v51; // ecx
  int v52; // r8d
  int v53; // r9d
  size_t v54; // r14
  char *v55; // r13
  size_t v56; // r12
  const char *v57; // rsi
  size_t v58; // rdx
  std::ostream *v59; // rax
  std::ostream *v60; // r14
  size_t v61; // rax
  int v62; // ecx
  int v63; // r8d
  int v64; // r9d
  size_t v65; // rbp
  char *v66; // r12
  size_t v67; // rbx
  const char *v68; // rsi
  size_t v69; // rdx
  std::ostream *v70; // rax
  std::ostream *v71; // r14
  size_t v72; // rax
  int v73; // ecx
  int v74; // r8d
  int v75; // r9d
  size_t v76; // rbp
  char *v77; // r12
  size_t v78; // rbx
  const char *v79; // rsi
  size_t v80; // rdx
  std::ostream *v81; // rax
  std::ostream *v82; // rbx
  int v83; // ecx
  int v84; // r8d
  int v85; // r9d
  const char *v86; // rsi
  size_t v87; // rdx
  std::ostream *v88; // rax
  unsigned __int64 v89; // rdx
  const char *v90; // rsi
  size_t v91; // rdx
  std::ostream *v92; // rax
  unsigned __int64 v93; // rdx
  const char *v94; // rsi
  size_t v95; // rdx
  struct _Unwind_Exception *v96; // rbx
  char v97[16]; // [rsp+0h] [rbp-5A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-598h]
  unsigned __int8 v99; // [rsp+18h] [rbp-590h] BYREF
  int v100; // [rsp+19h] [rbp-58Fh] BYREF
  size_t v101; // [rsp+20h] [rbp-588h]
  void *v102; // [rsp+28h] [rbp-580h]
  int v103[4]; // [rsp+30h] [rbp-578h] BYREF
  void *v104; // [rsp+40h] [rbp-568h]
  int v105[4]; // [rsp+50h] [rbp-558h] BYREF
  void *v106; // [rsp+60h] [rbp-548h]
  __int128 dest; // [rsp+70h] [rbp-538h] BYREF
  void *v108; // [rsp+80h] [rbp-528h]
  _BOOL4 v109; // [rsp+8Ch] [rbp-51Ch]
  int v110[4]; // [rsp+90h] [rbp-518h] BYREF
  void *v111; // [rsp+A0h] [rbp-508h]
  int v112[4]; // [rsp+B0h] [rbp-4F8h] BYREF
  void *v113; // [rsp+C0h] [rbp-4E8h]
  int v114[4]; // [rsp+D0h] [rbp-4D8h] BYREF
  void *v115; // [rsp+E0h] [rbp-4C8h]
  _BYTE v116[8]; // [rsp+E8h] [rbp-4C0h] BYREF
  void *v117[2]; // [rsp+F0h] [rbp-4B8h]
  int v118[4]; // [rsp+100h] [rbp-4A8h] BYREF
  void *v119; // [rsp+110h] [rbp-498h]
  int v120[4]; // [rsp+120h] [rbp-488h] BYREF
  void *v121; // [rsp+130h] [rbp-478h]
  char *v122; // [rsp+138h] [rbp-470h]
  char *v123; // [rsp+140h] [rbp-468h]
  unsigned __int8 v124; // [rsp+148h] [rbp-460h] BYREF
  _BYTE v125[15]; // [rsp+149h] [rbp-45Fh] BYREF
  void *v126; // [rsp+158h] [rbp-450h]
  unsigned __int8 v127; // [rsp+160h] [rbp-448h] BYREF
  _BYTE v128[15]; // [rsp+161h] [rbp-447h] BYREF
  void *v129; // [rsp+170h] [rbp-438h]
  unsigned __int8 v130; // [rsp+178h] [rbp-430h] BYREF
  _BYTE v131[15]; // [rsp+179h] [rbp-42Fh] BYREF
  void *v132; // [rsp+188h] [rbp-420h]
  unsigned __int8 v133; // [rsp+190h] [rbp-418h] BYREF
  _BYTE v134[15]; // [rsp+191h] [rbp-417h] BYREF
  void *v135; // [rsp+1A0h] [rbp-408h]
  unsigned __int8 v136; // [rsp+1A8h] [rbp-400h] BYREF
  _BYTE v137[15]; // [rsp+1A9h] [rbp-3FFh] BYREF
  void *v138; // [rsp+1B8h] [rbp-3F0h]
  unsigned __int8 v139; // [rsp+1C0h] [rbp-3E8h] BYREF
  _BYTE v140[15]; // [rsp+1C1h] [rbp-3E7h] BYREF
  void *v141; // [rsp+1D0h] [rbp-3D8h]
  char *s; // [rsp+1D8h] [rbp-3D0h]
  _BYTE v143[16]; // [rsp+1E0h] [rbp-3C8h] BYREF
  void *v144; // [rsp+1F0h] [rbp-3B8h]
  _BYTE v145[16]; // [rsp+1F8h] [rbp-3B0h] BYREF
  void *v146; // [rsp+208h] [rbp-3A0h]
  __m128i v147; // [rsp+210h] [rbp-398h] BYREF
  __m128i v148; // [rsp+220h] [rbp-388h] BYREF
  int *v149; // [rsp+230h] [rbp-378h] BYREF
  _QWORD v150[8]; // [rsp+238h] [rbp-370h] BYREF
  __int128 v151; // [rsp+278h] [rbp-330h]
  void *v152[2]; // [rsp+288h] [rbp-320h]
  int v153; // [rsp+298h] [rbp-310h]
  _QWORD v154[18]; // [rsp+2A0h] [rbp-308h] BYREF
  int v155; // [rsp+330h] [rbp-278h]
  __int128 v156; // [rsp+340h] [rbp-268h] BYREF
  int *v157; // [rsp+350h] [rbp-258h] BYREF
  _QWORD v158[8]; // [rsp+358h] [rbp-250h] BYREF
  __int128 v159; // [rsp+398h] [rbp-210h]
  void *v160[2]; // [rsp+3A8h] [rbp-200h]
  int v161; // [rsp+3B8h] [rbp-1F0h]
  _QWORD v162[18]; // [rsp+3C0h] [rbp-1E8h] BYREF
  int v163; // [rsp+450h] [rbp-158h]
  __m128i v164; // [rsp+460h] [rbp-148h] BYREF
  int *v165; // [rsp+470h] [rbp-138h] BYREF
  std::chrono::system_clock v166[8]; // [rsp+478h] [rbp-130h] BYREF
  __int128 v167; // [rsp+4B8h] [rbp-F0h]
  void *v168[2]; // [rsp+4C8h] [rbp-E0h]
  int v169; // [rsp+4D8h] [rbp-D0h]
  _QWORD v170[18]; // [rsp+4E0h] [rbp-C8h] BYREF
  int v171; // [rsp+570h] [rbp-38h]

  v6 = sync;
  v122 = (char *)label;
  v123 = (char *)action;
  s = (char *)category;
  v8 = *((unsigned __int8 *)this + 16);
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 3) )
      return;
  }
  else if ( !(v8 >> 1) )
  {
    return;
  }
  v162[0] = &off_2875320;
  v147 = (__m128i)(unsigned __int64)&off_28752F8;
  v156 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v162, v158);
  v109 = v6;
  v162[17] = 0;
  v163 = -1;
  *(_QWORD *)&v156 = &off_28751B0;
  v162[0] = off_2875200;
  v157 = &off_28751D8;
  std::streambuf::basic_streambuf(v158);
  v158[0] = &off_28753A8;
  *(_OWORD *)v160 = 0;
  v159 = 0;
  v161 = 24;
  v149 = &off_28751D8;
  v154[0] = &off_2875320;
  v148 = _mm_load_si128(&v147);
  std::ios_base::init((std::ios_base *)v154, v150);
  v154[17] = 0;
  v155 = -1;
  v148.m128i_i64[0] = (__int64)&off_28751B0;
  v154[0] = off_2875200;
  v149 = &off_28751D8;
  std::streambuf::basic_streambuf(v150);
  v150[0] = &off_28753A8;
  *(_OWORD *)v152 = 0;
  v151 = 0;
  v153 = 24;
  std::ostream::operator<<(&v149, value);
  v165 = &off_28751D8;
  v170[0] = &off_2875320;
  v164 = _mm_load_si128(&v147);
  std::ios_base::init((std::ios_base *)v170, v166);
  v170[17] = 0;
  v171 = -1;
  v164.m128i_i64[0] = (__int64)&off_28751B0;
  v170[0] = off_2875200;
  v165 = &off_28751D8;
  std::streambuf::basic_streambuf(v166);
  *(_QWORD *)&v166[0].gap0 = &off_28753A8;
  *(_OWORD *)v168 = 0;
  v167 = 0;
  v169 = 24;
  v9 = std::chrono::system_clock::now(v166);
  std::ostream::operator<<(&v165, v9 / 1000);
  v10 = *((unsigned __int8 *)this + 64);
  v11 = s;
  if ( (v10 & 1) != 0 )
  {
    v12 = (const char *)*((_QWORD *)this + 10);
    v13 = *((_QWORD *)this + 9);
  }
  else
  {
    v12 = (char *)this + 65;
    v13 = v10 >> 1;
  }
  v14 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v157, v12, v13);
  v15 = *((unsigned __int8 *)this + 88);
  if ( (v15 & 1) != 0 )
  {
    v16 = (const char *)*((_QWORD *)this + 13);
    v17 = *((_QWORD *)this + 12);
  }
  else
  {
    v16 = (char *)this + 89;
    v17 = v15 >> 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v14, v16, v17);
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, "&", 1u);
  v20 = *((unsigned __int8 *)this + 40);
  if ( (v20 & 1) != 0 )
  {
    v21 = (const char *)*((_QWORD *)this + 7);
    v22 = *((_QWORD *)this + 6);
  }
  else
  {
    v21 = (char *)this + 41;
    v22 = v20 >> 1;
  }
  v23 = std::__put_character_sequence<char,std::char_traits<char>>(v19, v21, v22);
  v24 = *((unsigned __int8 *)this + 112);
  if ( (v24 & 1) != 0 )
  {
    v25 = (const char *)*((_QWORD *)this + 16);
    v26 = *((_QWORD *)this + 15);
  }
  else
  {
    v25 = (char *)this + 113;
    v26 = v24 >> 1;
  }
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v23, v25, v26);
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "&", 1u);
  v97[9] = 112;
  strcpy(&v97[1], "timesta");
  std::stringbuf::str((__int64)v145, (__int64)v166);
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v99,
    (int)v97,
    (int)v145,
    v29,
    v30,
    v31,
    18,
    *(unsigned __int16 *)&v97[8],
    0,
    v99,
    v101,
    v102);
  if ( (v99 & 1) != 0 )
  {
    v32 = (const char *)v102;
    v33 = v101;
  }
  else
  {
    v33 = (unsigned __int64)v99 >> 1;
    v32 = (const char *)&v100;
  }
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v28, v32, v33);
  v35 = std::__put_character_sequence<char,std::char_traits<char>>(v34, "&", 1u);
  *(_OWORD *)v117 = 0;
  v116[0] = 12;
  strcpy(&v116[1], "userID");
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v139,
    (int)v116,
    (int)&xmmword_2AB75E8,
    v36,
    v37,
    v38,
    v97[0],
    *(int *)&v97[8],
    ptr,
    v99,
    v101,
    v102);
  if ( (v139 & 1) != 0 )
  {
    v39 = (const char *)v141;
    v40 = *(_QWORD *)&v140[7];
  }
  else
  {
    v40 = (unsigned __int64)v139 >> 1;
    v39 = v140;
  }
  v41 = std::__put_character_sequence<char,std::char_traits<char>>(v35, v39, v40);
  v42 = std::__put_character_sequence<char,std::char_traits<char>>(v41, "&", 1u);
  *(_QWORD *)&v120[2] = 0;
  v121 = 0;
  LOBYTE(v120[0]) = 14;
  *(_QWORD *)((char *)v120 + 1) = 0x44496563616C70LL;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v136,
    (int)v120,
    (int)&xmmword_2AB7600,
    v43,
    v44,
    v45,
    v97[0],
    *(int *)&v97[8],
    ptr,
    v99,
    v101,
    v102);
  if ( (v136 & 1) != 0 )
  {
    v46 = (const char *)v138;
    v47 = *(_QWORD *)&v137[7];
  }
  else
  {
    v47 = (unsigned __int64)v136 >> 1;
    v46 = v137;
  }
  v48 = std::__put_character_sequence<char,std::char_traits<char>>(v42, v46, v47);
  v49 = std::__put_character_sequence<char,std::char_traits<char>>(v48, "&", 1u);
  *(_QWORD *)&v114[2] = 0;
  v115 = 0;
  LOBYTE(v114[0]) = 16;
  *(_QWORD *)((char *)v114 + 1) = 0x79726F6765746163LL;
  dest = 0;
  v108 = 0;
  v50 = strlen(v11);
  if ( v50 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_114:
    std::__basic_string_common<true>::__throw_length_error(v105);
    goto LABEL_115;
  }
  v54 = v50;
  if ( v50 >= 0x17 )
  {
    v56 = (v50 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v55 = (char *)operator new(v56);
    v108 = v55;
    *(_QWORD *)&dest = v56 | 1;
    *((_QWORD *)&dest + 1) = v54;
    goto LABEL_31;
  }
  LOBYTE(dest) = 2 * v50;
  v55 = (char *)&dest + 1;
  if ( v50 )
LABEL_31:
    memcpy(v55, v11, v54);
  v55[v54] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v133,
    (int)v114,
    (int)&dest,
    v51,
    v52,
    v53,
    v97[0],
    *(int *)&v97[8],
    ptr,
    v99,
    v101,
    v102);
  if ( (v133 & 1) != 0 )
  {
    v57 = (const char *)v135;
    v58 = *(_QWORD *)&v134[7];
  }
  else
  {
    v58 = (unsigned __int64)v133 >> 1;
    v57 = v134;
  }
  v59 = std::__put_character_sequence<char,std::char_traits<char>>(v49, v57, v58);
  v60 = std::__put_character_sequence<char,std::char_traits<char>>(v59, "&", 1u);
  *(_OWORD *)v118 = 0;
  v119 = 0;
  LOBYTE(v118[0]) = 6;
  *(int *)((char *)v118 + 1) = (int)&unk_747665;
  *(_OWORD *)v105 = 0;
  v106 = 0;
  v61 = strlen(v123);
  if ( v61 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_114;
  v65 = v61;
  if ( v61 >= 0x17 )
  {
    v67 = (v61 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v66 = (char *)operator new(v67);
    v106 = v66;
    *(_QWORD *)v105 = v67 | 1;
    *(_QWORD *)&v105[2] = v65;
    goto LABEL_40;
  }
  LOBYTE(v105[0]) = 2 * v61;
  v66 = (char *)v105 + 1;
  if ( v61 )
LABEL_40:
    memcpy(v66, v123, v65);
  v66[v65] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v130,
    (int)v118,
    (int)v105,
    v62,
    v63,
    v64,
    v97[0],
    *(int *)&v97[8],
    ptr,
    v99,
    v101,
    v102);
  if ( (v130 & 1) != 0 )
  {
    v68 = (const char *)v132;
    v69 = *(_QWORD *)&v131[7];
  }
  else
  {
    v69 = (unsigned __int64)v130 >> 1;
    v68 = v131;
  }
  v70 = std::__put_character_sequence<char,std::char_traits<char>>(v60, v68, v69);
  v71 = std::__put_character_sequence<char,std::char_traits<char>>(v70, "&", 1u);
  *(_OWORD *)v112 = 0;
  v113 = 0;
  strcpy((char *)v112, "\nlabel");
  *(_OWORD *)v103 = 0;
  v104 = 0;
  v72 = strlen(v122);
  if ( v72 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_115:
    v96 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(v103);
    if ( (v112[0] & 1) != 0 )
    {
      operator delete(v113);
      if ( (v130 & 1) == 0 )
      {
LABEL_117:
        if ( (v105[0] & 1) == 0 )
          goto LABEL_118;
        goto LABEL_132;
      }
    }
    else if ( (v130 & 1) == 0 )
    {
      goto LABEL_117;
    }
    operator delete(v132);
    if ( (v105[0] & 1) == 0 )
    {
LABEL_118:
      if ( (v118[0] & 1) == 0 )
        goto LABEL_119;
      goto LABEL_133;
    }
LABEL_132:
    operator delete(v106);
    if ( (v118[0] & 1) == 0 )
    {
LABEL_119:
      if ( (v133 & 1) == 0 )
        goto LABEL_120;
      goto LABEL_134;
    }
LABEL_133:
    operator delete(v119);
    if ( (v133 & 1) == 0 )
    {
LABEL_120:
      if ( (dest & 1) == 0 )
        goto LABEL_121;
      goto LABEL_135;
    }
LABEL_134:
    operator delete(v135);
    if ( (dest & 1) == 0 )
    {
LABEL_121:
      if ( (v114[0] & 1) == 0 )
        goto LABEL_122;
      goto LABEL_136;
    }
LABEL_135:
    operator delete(v108);
    if ( (v114[0] & 1) == 0 )
    {
LABEL_122:
      if ( (v136 & 1) == 0 )
        goto LABEL_123;
      goto LABEL_137;
    }
LABEL_136:
    operator delete(v115);
    if ( (v136 & 1) == 0 )
    {
LABEL_123:
      if ( (v120[0] & 1) == 0 )
        goto LABEL_124;
      goto LABEL_138;
    }
LABEL_137:
    operator delete(v138);
    if ( (v120[0] & 1) == 0 )
    {
LABEL_124:
      if ( (v139 & 1) == 0 )
        goto LABEL_125;
      goto LABEL_139;
    }
LABEL_138:
    operator delete(v121);
    if ( (v139 & 1) == 0 )
    {
LABEL_125:
      if ( (v116[0] & 1) == 0 )
        goto LABEL_126;
      goto LABEL_140;
    }
LABEL_139:
    operator delete(v141);
    if ( (v116[0] & 1) == 0 )
    {
LABEL_126:
      if ( (v99 & 1) == 0 )
        goto LABEL_127;
      goto LABEL_141;
    }
LABEL_140:
    operator delete(v117[1]);
    if ( (v99 & 1) == 0 )
    {
LABEL_127:
      if ( (v145[0] & 1) == 0 )
        goto LABEL_128;
      goto LABEL_142;
    }
LABEL_141:
    operator delete(v102);
    if ( (v145[0] & 1) == 0 )
    {
LABEL_128:
      if ( (v97[0] & 1) == 0 )
      {
LABEL_144:
        v164.m128i_i64[0] = (__int64)&off_28751B0;
        v170[0] = off_2875200;
        v165 = &off_28751D8;
        *(_QWORD *)&v166[0].gap0 = &off_28753A8;
        if ( (v167 & 1) != 0 )
          operator delete(v168[0]);
        std::streambuf::~streambuf(v166);
        std::iostream::~iostream(&v164, off_2875218);
        std::ios::~ios(v170);
        v148.m128i_i64[0] = (__int64)&off_28751B0;
        v154[0] = off_2875200;
        v149 = &off_28751D8;
        v150[0] = &off_28753A8;
        if ( (v151 & 1) != 0 )
          operator delete(v152[0]);
        std::streambuf::~streambuf(v150);
        std::iostream::~iostream(&v148, off_2875218);
        std::ios::~ios(v154);
        *(_QWORD *)&v156 = &off_28751B0;
        v162[0] = off_2875200;
        v157 = &off_28751D8;
        v158[0] = &off_28753A8;
        if ( (v159 & 1) != 0 )
          operator delete(v160[0]);
        std::streambuf::~streambuf(v158);
        std::iostream::~iostream(&v156, off_2875218);
        std::ios::~ios(v162);
        _Unwind_Resume(v96);
      }
LABEL_143:
      operator delete(ptr);
      goto LABEL_144;
    }
LABEL_142:
    operator delete(v146);
    if ( (v97[0] & 1) == 0 )
      goto LABEL_144;
    goto LABEL_143;
  }
  v76 = v72;
  if ( v72 >= 0x17 )
  {
    v78 = (v72 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v77 = (char *)operator new(v78);
    v104 = v77;
    *(_QWORD *)v103 = v78 | 1;
    *(_QWORD *)&v103[2] = v76;
    goto LABEL_49;
  }
  LOBYTE(v103[0]) = 2 * v72;
  v77 = (char *)v103 + 1;
  if ( v72 )
LABEL_49:
    memcpy(v77, v122, v76);
  v77[v76] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v127,
    (int)v112,
    (int)v103,
    v73,
    v74,
    v75,
    v97[0],
    *(int *)&v97[8],
    ptr,
    v99,
    v101,
    v102);
  if ( (v127 & 1) != 0 )
  {
    v79 = (const char *)v129;
    v80 = *(_QWORD *)&v128[7];
  }
  else
  {
    v80 = (unsigned __int64)v127 >> 1;
    v79 = v128;
  }
  v81 = std::__put_character_sequence<char,std::char_traits<char>>(v71, v79, v80);
  v82 = std::__put_character_sequence<char,std::char_traits<char>>(v81, "&", 1u);
  *(_OWORD *)v110 = 0;
  v111 = 0;
  strcpy((char *)v110, "\nvalue");
  std::stringbuf::str((__int64)v143, (__int64)v150);
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v124,
    (int)v110,
    (int)v143,
    v83,
    v84,
    v85,
    v97[0],
    *(int *)&v97[8],
    ptr,
    v99,
    v101,
    v102);
  if ( (v124 & 1) != 0 )
  {
    v86 = (const char *)v126;
    v87 = *(_QWORD *)&v125[7];
  }
  else
  {
    v87 = (unsigned __int64)v124 >> 1;
    v86 = v125;
  }
  v88 = std::__put_character_sequence<char,std::char_traits<char>>(v82, v86, v87);
  v89 = *((unsigned __int8 *)this + 208);
  if ( (v89 & 1) != 0 )
  {
    v90 = (const char *)*((_QWORD *)this + 28);
    v91 = *((_QWORD *)this + 27);
  }
  else
  {
    v90 = (char *)this + 209;
    v91 = v89 >> 1;
  }
  v92 = std::__put_character_sequence<char,std::char_traits<char>>(v88, v90, v91);
  v93 = *((unsigned __int8 *)this + 232);
  if ( (v93 & 1) != 0 )
  {
    v94 = (const char *)*((_QWORD *)this + 31);
    v95 = *((_QWORD *)this + 30);
  }
  else
  {
    v94 = (char *)this + 233;
    v95 = v93 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v92, v94, v95);
  if ( (v124 & 1) != 0 )
  {
    operator delete(v126);
    if ( (v143[0] & 1) == 0 )
    {
LABEL_64:
      if ( (v110[0] & 1) == 0 )
        goto LABEL_65;
      goto LABEL_96;
    }
  }
  else if ( (v143[0] & 1) == 0 )
  {
    goto LABEL_64;
  }
  operator delete(v144);
  if ( (v110[0] & 1) == 0 )
  {
LABEL_65:
    if ( (v127 & 1) == 0 )
      goto LABEL_66;
    goto LABEL_97;
  }
LABEL_96:
  operator delete(v111);
  if ( (v127 & 1) == 0 )
  {
LABEL_66:
    if ( (v103[0] & 1) == 0 )
      goto LABEL_67;
    goto LABEL_98;
  }
LABEL_97:
  operator delete(v129);
  if ( (v103[0] & 1) == 0 )
  {
LABEL_67:
    if ( (v112[0] & 1) == 0 )
      goto LABEL_68;
    goto LABEL_99;
  }
LABEL_98:
  operator delete(v104);
  if ( (v112[0] & 1) == 0 )
  {
LABEL_68:
    if ( (v130 & 1) == 0 )
      goto LABEL_69;
    goto LABEL_100;
  }
LABEL_99:
  operator delete(v113);
  if ( (v130 & 1) == 0 )
  {
LABEL_69:
    if ( (v105[0] & 1) == 0 )
      goto LABEL_70;
    goto LABEL_101;
  }
LABEL_100:
  operator delete(v132);
  if ( (v105[0] & 1) == 0 )
  {
LABEL_70:
    if ( (v118[0] & 1) == 0 )
      goto LABEL_71;
    goto LABEL_102;
  }
LABEL_101:
  operator delete(v106);
  if ( (v118[0] & 1) == 0 )
  {
LABEL_71:
    if ( (v133 & 1) == 0 )
      goto LABEL_72;
    goto LABEL_103;
  }
LABEL_102:
  operator delete(v119);
  if ( (v133 & 1) == 0 )
  {
LABEL_72:
    if ( (dest & 1) == 0 )
      goto LABEL_73;
    goto LABEL_104;
  }
LABEL_103:
  operator delete(v135);
  if ( (dest & 1) == 0 )
  {
LABEL_73:
    if ( (v114[0] & 1) == 0 )
      goto LABEL_74;
    goto LABEL_105;
  }
LABEL_104:
  operator delete(v108);
  if ( (v114[0] & 1) == 0 )
  {
LABEL_74:
    if ( (v136 & 1) == 0 )
      goto LABEL_75;
    goto LABEL_106;
  }
LABEL_105:
  operator delete(v115);
  if ( (v136 & 1) == 0 )
  {
LABEL_75:
    if ( (v120[0] & 1) == 0 )
      goto LABEL_76;
    goto LABEL_107;
  }
LABEL_106:
  operator delete(v138);
  if ( (v120[0] & 1) == 0 )
  {
LABEL_76:
    if ( (v139 & 1) == 0 )
      goto LABEL_77;
    goto LABEL_108;
  }
LABEL_107:
  operator delete(v121);
  if ( (v139 & 1) == 0 )
  {
LABEL_77:
    if ( (v116[0] & 1) == 0 )
      goto LABEL_78;
    goto LABEL_109;
  }
LABEL_108:
  operator delete(v141);
  if ( (v116[0] & 1) == 0 )
  {
LABEL_78:
    if ( (v99 & 1) == 0 )
      goto LABEL_79;
    goto LABEL_110;
  }
LABEL_109:
  operator delete(v117[1]);
  if ( (v99 & 1) == 0 )
  {
LABEL_79:
    if ( (v145[0] & 1) == 0 )
      goto LABEL_80;
LABEL_111:
    operator delete(v146);
    if ( (v97[0] & 1) == 0 )
      goto LABEL_82;
    goto LABEL_81;
  }
LABEL_110:
  operator delete(v102);
  if ( (v145[0] & 1) != 0 )
    goto LABEL_111;
LABEL_80:
  if ( (v97[0] & 1) != 0 )
LABEL_81:
    operator delete(ptr);
LABEL_82:
  RBX::Analytics::Event::GAReporter::getAnalyticsUrl((RBX::Analytics::Event::GAReporter *)&v99, (__int64)this);
  std::stringbuf::str((__int64)v97, (__int64)v158);
  RBX::Analytics::postOrGet(
    (const std::string *)&v99,
    (const std::string *)v97,
    (const std::string *)&xmmword_2A1BE78,
    v109,
    1,
    1);
  if ( (v97[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v99 & 1) != 0 )
    operator delete(v102);
  v164.m128i_i64[0] = (__int64)&off_28751B0;
  v170[0] = off_2875200;
  v165 = &off_28751D8;
  *(_QWORD *)&v166[0].gap0 = &off_28753A8;
  if ( (v167 & 1) != 0 )
    operator delete(v168[0]);
  std::streambuf::~streambuf(v166);
  std::iostream::~iostream(&v164, off_2875218);
  std::ios::~ios(v170);
  v148.m128i_i64[0] = (__int64)&off_28751B0;
  v154[0] = off_2875200;
  v149 = &off_28751D8;
  v150[0] = &off_28753A8;
  if ( (v151 & 1) != 0 )
    operator delete(v152[0]);
  std::streambuf::~streambuf(v150);
  std::iostream::~iostream(&v148, off_2875218);
  std::ios::~ios(v154);
  *(_QWORD *)&v156 = &off_28751B0;
  v162[0] = off_2875200;
  v157 = &off_28751D8;
  v158[0] = &off_28753A8;
  if ( (v159 & 1) != 0 )
    operator delete(v160[0]);
  std::streambuf::~streambuf(v158);
  std::iostream::~iostream(&v156, off_2875218);
  std::ios::~ios(v162);
}


// Address: 0x127a090 | Name: _ZN3RBX9Analytics5Event10GAReporter18trackEventWithArgsEPKcS4_S4_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESE_NS5_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SE_EEEEEElb
void __fastcall RBX::Analytics::Event::GAReporter::trackEventWithArgs(
        RBX::Analytics::Event::GAReporter *this,
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        __int64 sync,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  const char *v10; // rbx
  __m128i v11; // xmm1
  double v12; // xmm0_8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  _QWORD *v18; // r14
  __int64 v19; // r12
  void **v20; // r15
  __m128i v21; // xmm1
  double v22; // xmm0_8
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rax
  size_t v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > v31; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+30h] [rbp-88h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v33; // [rsp+40h] [rbp-78h] BYREF
  bool synca[8]; // [rsp+70h] [rbp-48h]
  const char *v35; // [rsp+78h] [rbp-40h]
  const char *v36; // [rsp+80h] [rbp-38h]

  *(_QWORD *)synca = sync;
  v10 = category;
  if ( *((_BYTE *)this + 1) )
  {
    LOBYTE(v31.table_.size_) = 0;
    v11 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(value + 16), (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    LODWORD(v31.table_.bucket_count_) = *(_DWORD *)(value + 24);
    v12 = floor(
            (*(double *)_mm_shuffle_epi32(v11, 78).m128i_i64 + *(double *)v11.m128i_i64)
          / *(float *)&v31.table_.bucket_count_)
        + 1.0;
    v13 = (unsigned int)(int)v12;
    if ( v12 >= 9.223372036854776e18 )
      v13 = (unsigned int)(int)(v12 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v14 = -1;
    if ( v12 < 1.844674407370955e19 )
      v14 = v13;
    if ( v14 >= 5 )
    {
      v16 = (v14 - 1) | ((v14 - 1) >> 1) | (((v14 - 1) | ((v14 - 1) >> 1)) >> 2);
      v17 = v16 | (v16 >> 4) | ((v16 | (v16 >> 4)) >> 8);
      v15 = (v17 | (v17 >> 16) | ((v17 | (v17 >> 16)) >> 32)) + 1;
    }
    else
    {
      v15 = 4;
    }
    *(_QWORD *)&v31.table_.mlf_ = v15;
    v31.table_.max_load_ = 0;
    LODWORD(v31.table_.buckets_) = v31.table_.bucket_count_;
    v32 = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v31.table_.size_,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)value);
    *(_DWORD *)&v31.table_.current_ = args.table_.current_;
    RBX::Analytics::Event::GAReporter::trackEventGAWithArgs(
      this,
      category,
      action,
      label,
      v31,
      (int64_t)&v31.table_.size_,
      synca[0]);
    v18 = (_QWORD *)*((_QWORD *)&v32 + 1);
    if ( *((_QWORD *)&v32 + 1) )
    {
      if ( v31.table_.max_load_ )
      {
        v35 = category;
        v36 = action;
        v31.table_.bucket_count_ = (size_t)label;
        v19 = *(_QWORD *)&v31.table_.mlf_;
        v20 = *(void ***)(*((_QWORD *)&v32 + 1) + 8LL * *(_QWORD *)&v31.table_.mlf_);
        do
        {
          v18[v19] = *v20;
          if ( ((_BYTE)v20[5] & 1) != 0 )
            operator delete(v20[7]);
          if ( ((_BYTE)v20[2] & 1) != 0 )
            operator delete(v20[4]);
          operator delete(v20);
          --v31.table_.max_load_;
          v20 = (void **)v18[v19];
        }
        while ( v20 );
        v18 = (_QWORD *)*((_QWORD *)&v32 + 1);
        label = (const char *)v31.table_.bucket_count_;
        action = v36;
        v10 = v35;
      }
      operator delete(v18);
      v32 = 0;
    }
  }
  if ( *((_BYTE *)this + 2) )
  {
    v33.current_ = 0;
    v21 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(value + 16), (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    LODWORD(v31.table_.bucket_count_) = *(_DWORD *)(value + 24);
    v22 = floor(
            (*(double *)_mm_shuffle_epi32(v21, 78).m128i_i64 + *(double *)v21.m128i_i64)
          / *(float *)&v31.table_.bucket_count_)
        + 1.0;
    v23 = (unsigned int)(int)v22;
    if ( v22 >= 9.223372036854776e18 )
      v23 = (unsigned int)(int)(v22 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v24 = -1;
    if ( v22 < 1.844674407370955e19 )
      v24 = v23;
    if ( v24 >= 5 )
    {
      v26 = (v24 - 1) | ((v24 - 1) >> 1) | (((v24 - 1) | ((v24 - 1) >> 1)) >> 2);
      v27 = v26 | (v26 >> 4) | ((v26 | (v26 >> 4)) >> 8);
      v25 = (v27 | (v27 >> 16) | ((v27 | (v27 >> 16)) >> 32)) + 1;
    }
    else
    {
      v25 = 4;
    }
    v33.bucket_count_ = v25;
    v33.size_ = 0;
    v33.mlf_ = *(float *)&v31.table_.bucket_count_;
    *(_OWORD *)&v33.max_load_ = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      &v33,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)value);
    *(_DWORD *)&v31.table_.current_ = args.table_.current_;
    RBX::Analytics::Event::GAReporter::trackEventRobloxWithArgs(this, v10, action, label, v31, (int64_t)&v33, synca[0]);
    buckets = v33.buckets_;
    if ( v33.buckets_ )
    {
      if ( v33.size_ )
      {
        bucket_count = v33.bucket_count_;
        next = v33.buckets_[v33.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v33.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v33.buckets_;
      }
      operator delete(buckets);
    }
  }
}


// Address: 0x127a620 | Name: _ZN3RBX9Analytics5Event10GAReporter20trackEventGAWithArgsEPKcS4_S4_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESE_NS5_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SE_EEEEEElb
void __fastcall RBX::Analytics::Event::GAReporter::trackEventGAWithArgs(
        RBX::Analytics::Event::GAReporter *this,
        char *category,
        char *action,
        const char *label,
        _QWORD *value,
        __int64 sync,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  size_t v10; // rax
  __int64 *i; // r13
  std::ostream *v12; // rax
  unsigned __int64 v13; // rdx
  const char *v14; // rsi
  size_t v15; // rdx
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  unsigned __int64 v18; // rdx
  const char *v19; // rsi
  size_t v20; // rdx
  const char *v21; // rsi
  unsigned __int64 v22; // rdx
  std::ostream *v23; // rax
  std::ostream *v24; // r12
  size_t v25; // rax
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  size_t v29; // rbp
  char *v30; // rbx
  size_t v31; // r14
  const char *v32; // rsi
  size_t v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // r12
  size_t v36; // rax
  int v37; // ecx
  int v38; // r8d
  int v39; // r9d
  void *v40; // rbp
  char *v41; // r14
  size_t v42; // rbx
  const char *v43; // rsi
  size_t v44; // rdx
  std::ostream *v45; // rax
  std::ostream *v46; // rbx
  int v47; // ecx
  int v48; // r8d
  int v49; // r9d
  const char *v50; // rsi
  size_t v51; // rdx
  std::ostream *v52; // rax
  std::ostream *v53; // rbx
  int v54; // ecx
  int v55; // r8d
  int v56; // r9d
  const char *v57; // rsi
  size_t v58; // rdx
  char v59; // bl
  __int128 *v60; // rdi
  struct _Unwind_Exception *v61; // rbx
  char v62; // [rsp+0h] [rbp-548h]
  char v63; // [rsp+0h] [rbp-548h]
  char v64; // [rsp+0h] [rbp-548h]
  char v65; // [rsp+0h] [rbp-548h]
  int v66; // [rsp+8h] [rbp-540h] BYREF
  void *v67; // [rsp+10h] [rbp-538h]
  void *v68; // [rsp+18h] [rbp-530h]
  void *v69[2]; // [rsp+20h] [rbp-528h] BYREF
  void *v70; // [rsp+30h] [rbp-518h]
  __int128 dest; // [rsp+40h] [rbp-508h] BYREF
  void *v72; // [rsp+50h] [rbp-4F8h]
  int v73[4]; // [rsp+60h] [rbp-4E8h] BYREF
  void *v74; // [rsp+70h] [rbp-4D8h]
  int v75[4]; // [rsp+80h] [rbp-4C8h] BYREF
  void *v76; // [rsp+90h] [rbp-4B8h]
  int v77[4]; // [rsp+A0h] [rbp-4A8h] BYREF
  void *v78; // [rsp+B0h] [rbp-498h]
  int v79[4]; // [rsp+C0h] [rbp-488h] BYREF
  void *v80; // [rsp+D0h] [rbp-478h]
  int v81[4]; // [rsp+E0h] [rbp-468h] BYREF
  void *ptr; // [rsp+F0h] [rbp-458h]
  char *v83; // [rsp+100h] [rbp-448h]
  char *s; // [rsp+108h] [rbp-440h]
  int v85[2]; // [rsp+110h] [rbp-438h]
  unsigned __int8 v86; // [rsp+118h] [rbp-430h] BYREF
  _BYTE v87[15]; // [rsp+119h] [rbp-42Fh] BYREF
  void *v88; // [rsp+128h] [rbp-420h]
  unsigned __int8 v89; // [rsp+130h] [rbp-418h] BYREF
  _BYTE v90[15]; // [rsp+131h] [rbp-417h] BYREF
  void *v91; // [rsp+140h] [rbp-408h]
  unsigned __int8 v92; // [rsp+148h] [rbp-400h] BYREF
  _BYTE v93[15]; // [rsp+149h] [rbp-3FFh] BYREF
  void *v94; // [rsp+158h] [rbp-3F0h]
  unsigned __int8 v95; // [rsp+160h] [rbp-3E8h] BYREF
  _BYTE v96[15]; // [rsp+161h] [rbp-3E7h] BYREF
  void *v97; // [rsp+170h] [rbp-3D8h]
  __int64 v98; // [rsp+178h] [rbp-3D0h]
  _BYTE v99[16]; // [rsp+180h] [rbp-3C8h] BYREF
  void *v100; // [rsp+190h] [rbp-3B8h]
  _BYTE v101[16]; // [rsp+198h] [rbp-3B0h] BYREF
  void *v102; // [rsp+1A8h] [rbp-3A0h]
  __m128i v103; // [rsp+1B0h] [rbp-398h] BYREF
  __int128 v104; // [rsp+1C0h] [rbp-388h] BYREF
  int *v105; // [rsp+1D0h] [rbp-378h] BYREF
  _QWORD v106[8]; // [rsp+1D8h] [rbp-370h] BYREF
  __int128 v107; // [rsp+218h] [rbp-330h]
  void *v108[2]; // [rsp+228h] [rbp-320h]
  int v109; // [rsp+238h] [rbp-310h]
  _QWORD v110[18]; // [rsp+240h] [rbp-308h] BYREF
  int v111; // [rsp+2D0h] [rbp-278h]
  __m128i v112; // [rsp+2E0h] [rbp-268h] BYREF
  int *v113; // [rsp+2F0h] [rbp-258h] BYREF
  _QWORD v114[8]; // [rsp+2F8h] [rbp-250h] BYREF
  __int128 v115; // [rsp+338h] [rbp-210h]
  void *v116[2]; // [rsp+348h] [rbp-200h]
  int v117; // [rsp+358h] [rbp-1F0h]
  _QWORD v118[18]; // [rsp+360h] [rbp-1E8h] BYREF
  int v119; // [rsp+3F0h] [rbp-158h]
  __m128i v120; // [rsp+400h] [rbp-148h] BYREF
  int *v121; // [rsp+410h] [rbp-138h] BYREF
  _QWORD v122[8]; // [rsp+418h] [rbp-130h] BYREF
  __int128 v123; // [rsp+458h] [rbp-F0h]
  void *v124[2]; // [rsp+468h] [rbp-E0h]
  int v125; // [rsp+478h] [rbp-D0h]
  _QWORD v126[18]; // [rsp+480h] [rbp-C8h] BYREF
  int v127; // [rsp+510h] [rbp-38h]

  v83 = action;
  s = category;
  *(_QWORD *)v85 = this;
  v110[0] = &off_2875320;
  v103 = (__m128i)(unsigned __int64)&off_28752F8;
  v104 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v110, v106);
  v110[17] = 0;
  v111 = -1;
  *(_QWORD *)&v104 = &off_28751B0;
  v110[0] = off_2875200;
  v105 = &off_28751D8;
  std::streambuf::basic_streambuf(v106);
  v106[0] = &off_28753A8;
  *(_OWORD *)v108 = 0;
  v107 = 0;
  v109 = 24;
  v10 = strlen(label);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v105, label, v10);
  if ( value[2] )
  {
    for ( i = *(__int64 **)(value[5] + 8LL * value[1]); i; i = (__int64 *)*i )
    {
      v12 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v105, "&", 1u);
      v13 = *((unsigned __int8 *)i + 16);
      if ( (v13 & 1) != 0 )
      {
        v14 = (const char *)i[4];
        v15 = i[3];
      }
      else
      {
        v14 = (char *)i + 17;
        v15 = v13 >> 1;
      }
      v16 = std::__put_character_sequence<char,std::char_traits<char>>(v12, v14, v15);
      v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, "=", 1u);
      v18 = *((unsigned __int8 *)i + 40);
      if ( (v18 & 1) != 0 )
      {
        v19 = (const char *)i[7];
        v20 = i[6];
      }
      else
      {
        v19 = (char *)i + 41;
        v20 = v18 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v17, v19, v20);
    }
  }
  v98 = sync;
  std::stringbuf::str((__int64)v101, (__int64)v106);
  v113 = &off_28751D8;
  v118[0] = &off_2875320;
  v112 = _mm_load_si128(&v103);
  std::ios_base::init((std::ios_base *)v118, v114);
  v118[17] = 0;
  v119 = -1;
  v112.m128i_i64[0] = (__int64)&off_28751B0;
  v118[0] = off_2875200;
  v113 = &off_28751D8;
  std::streambuf::basic_streambuf(v114);
  v114[0] = &off_28753A8;
  *(_OWORD *)v116 = 0;
  v115 = 0;
  v117 = 24;
  v121 = &off_28751D8;
  v126[0] = &off_2875320;
  v120 = _mm_load_si128(&v103);
  std::ios_base::init((std::ios_base *)v126, v122);
  v126[17] = 0;
  v127 = -1;
  v120.m128i_i64[0] = (__int64)&off_28751B0;
  v126[0] = off_2875200;
  v121 = &off_28751D8;
  std::streambuf::basic_streambuf(v122);
  v122[0] = &off_28753A8;
  *(_OWORD *)v124 = 0;
  v123 = 0;
  v125 = 24;
  std::ostream::operator<<(&v121, sync);
  *(_OWORD *)v81 = 0;
  ptr = 0;
  strcpy((char *)v81, "\nevent");
  RBX::Analytics::Event::GAReporter::googleCollectionParams((__int64)&v66, *(__int64 *)v85, (unsigned __int8 *)v81);
  if ( (v66 & 1) != 0 )
  {
    v21 = (const char *)v68;
    v22 = (unsigned __int64)v67;
  }
  else
  {
    v22 = (unsigned __int64)(unsigned __int8)v66 >> 1;
    v21 = (char *)&v66 + 1;
  }
  v23 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v113, v21, v22);
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v23, "&", 1u);
  *(_OWORD *)v79 = 0;
  v80 = 0;
  v79[0] = 6513924;
  dest = 0;
  v72 = 0;
  v25 = strlen(s);
  if ( v25 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_78;
  }
  v29 = v25;
  if ( v25 >= 0x17 )
  {
    v31 = (v25 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v30 = (char *)operator new(v31);
    v72 = v30;
    *(_QWORD *)&dest = v31 | 1;
    *((_QWORD *)&dest + 1) = v29;
    goto LABEL_18;
  }
  LOBYTE(dest) = 2 * v25;
  v30 = (char *)&dest + 1;
  if ( v25 )
LABEL_18:
    memcpy(v30, s, v29);
  v30[v29] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v95,
    (int)v79,
    (int)&dest,
    v26,
    v27,
    v28,
    v62,
    v66,
    v67,
    (char)v68,
    (int)v69[0],
    v69[1]);
  if ( (v95 & 1) != 0 )
  {
    v32 = (const char *)v97;
    v33 = *(_QWORD *)&v96[7];
  }
  else
  {
    v33 = (unsigned __int64)v95 >> 1;
    v32 = v96;
  }
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v24, v32, v33);
  v35 = std::__put_character_sequence<char,std::char_traits<char>>(v34, "&", 1u);
  *(_OWORD *)v77 = 0;
  v78 = 0;
  v77[0] = 6382852;
  *(_OWORD *)v69 = 0;
  v70 = 0;
  v36 = strlen(v83);
  if ( v36 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_78:
    v61 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(v69);
    if ( (v77[0] & 1) != 0 )
    {
      operator delete(v78);
      if ( (v95 & 1) == 0 )
      {
LABEL_80:
        if ( (dest & 1) == 0 )
          goto LABEL_81;
        goto LABEL_87;
      }
    }
    else if ( (v95 & 1) == 0 )
    {
      goto LABEL_80;
    }
    operator delete(v97);
    if ( (dest & 1) == 0 )
    {
LABEL_81:
      if ( (v79[0] & 1) == 0 )
        goto LABEL_82;
      goto LABEL_88;
    }
LABEL_87:
    operator delete(v72);
    if ( (v79[0] & 1) == 0 )
    {
LABEL_82:
      if ( (v66 & 1) == 0 )
        goto LABEL_83;
      goto LABEL_89;
    }
LABEL_88:
    operator delete(v80);
    if ( (v66 & 1) == 0 )
    {
LABEL_83:
      if ( (v81[0] & 1) == 0 )
      {
LABEL_91:
        v120.m128i_i64[0] = (__int64)&off_28751B0;
        v126[0] = off_2875200;
        v121 = &off_28751D8;
        v122[0] = &off_28753A8;
        if ( (v123 & 1) != 0 )
          operator delete(v124[0]);
        std::streambuf::~streambuf(v122);
        std::iostream::~iostream(&v120, off_2875218);
        std::ios::~ios(v126);
        v112.m128i_i64[0] = (__int64)&off_28751B0;
        v118[0] = off_2875200;
        v113 = &off_28751D8;
        v114[0] = &off_28753A8;
        if ( (v115 & 1) != 0 )
          operator delete(v116[0]);
        std::streambuf::~streambuf(v114);
        std::iostream::~iostream(&v112, off_2875218);
        std::ios::~ios(v118);
        if ( (v101[0] & 1) != 0 )
          operator delete(v102);
        *(_QWORD *)&v104 = &off_28751B0;
        v110[0] = off_2875200;
        v105 = &off_28751D8;
        v106[0] = &off_28753A8;
        if ( (v107 & 1) != 0 )
          operator delete(v108[0]);
        std::streambuf::~streambuf(v106);
        std::iostream::~iostream(&v104, off_2875218);
        std::ios::~ios(v110);
        _Unwind_Resume(v61);
      }
LABEL_90:
      operator delete(ptr);
      goto LABEL_91;
    }
LABEL_89:
    operator delete(v68);
    if ( (v81[0] & 1) == 0 )
      goto LABEL_91;
    goto LABEL_90;
  }
  v40 = (void *)v36;
  if ( v36 >= 0x17 )
  {
    v42 = (v36 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v41 = (char *)operator new(v42);
    v70 = v41;
    v69[0] = (void *)(v42 | 1);
    v69[1] = v40;
    goto LABEL_27;
  }
  LOBYTE(v69[0]) = 2 * v36;
  v41 = (char *)v69 + 1;
  if ( v36 )
LABEL_27:
    memcpy(v41, v83, (size_t)v40);
  *((_BYTE *)v40 + (_QWORD)v41) = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v92,
    (int)v77,
    (int)v69,
    v37,
    v38,
    v39,
    v63,
    v66,
    v67,
    (char)v68,
    (int)v69[0],
    v69[1]);
  if ( (v92 & 1) != 0 )
  {
    v43 = (const char *)v94;
    v44 = *(_QWORD *)&v93[7];
  }
  else
  {
    v44 = (unsigned __int64)v92 >> 1;
    v43 = v93;
  }
  v45 = std::__put_character_sequence<char,std::char_traits<char>>(v35, v43, v44);
  v46 = std::__put_character_sequence<char,std::char_traits<char>>(v45, "&", 1u);
  *(_OWORD *)v75 = 0;
  v76 = 0;
  v75[0] = 7759108;
  std::stringbuf::str((__int64)v99, (__int64)v122);
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v89,
    (int)v75,
    (int)v99,
    v47,
    v48,
    v49,
    v64,
    v66,
    v67,
    (char)v68,
    (int)v69[0],
    v69[1]);
  if ( (v89 & 1) != 0 )
  {
    v50 = (const char *)v91;
    v51 = *(_QWORD *)&v90[7];
  }
  else
  {
    v51 = (unsigned __int64)v89 >> 1;
    v50 = v90;
  }
  v52 = std::__put_character_sequence<char,std::char_traits<char>>(v46, v50, v51);
  v53 = std::__put_character_sequence<char,std::char_traits<char>>(v52, "&", 1u);
  *(_OWORD *)v73 = 0;
  v74 = 0;
  v73[0] = 7103748;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v86,
    (int)v73,
    (int)v101,
    v54,
    v55,
    v56,
    v65,
    v66,
    v67,
    (char)v68,
    (int)v69[0],
    v69[1]);
  if ( (v86 & 1) != 0 )
  {
    v57 = (const char *)v88;
    v58 = *(_QWORD *)&v87[7];
  }
  else
  {
    v58 = (unsigned __int64)v86 >> 1;
    v57 = v87;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v53, v57, v58);
  if ( (v86 & 1) != 0 )
  {
    operator delete(v88);
    if ( (v73[0] & 1) == 0 )
    {
LABEL_39:
      if ( (v89 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_66;
    }
  }
  else if ( (v73[0] & 1) == 0 )
  {
    goto LABEL_39;
  }
  operator delete(v74);
  if ( (v89 & 1) == 0 )
  {
LABEL_40:
    if ( (v99[0] & 1) == 0 )
      goto LABEL_41;
    goto LABEL_67;
  }
LABEL_66:
  operator delete(v91);
  if ( (v99[0] & 1) == 0 )
  {
LABEL_41:
    if ( (v75[0] & 1) == 0 )
      goto LABEL_42;
    goto LABEL_68;
  }
LABEL_67:
  operator delete(v100);
  if ( (v75[0] & 1) == 0 )
  {
LABEL_42:
    if ( (v92 & 1) == 0 )
      goto LABEL_43;
    goto LABEL_69;
  }
LABEL_68:
  operator delete(v76);
  if ( (v92 & 1) == 0 )
  {
LABEL_43:
    if ( ((__int64)v69[0] & 1) == 0 )
      goto LABEL_44;
    goto LABEL_70;
  }
LABEL_69:
  operator delete(v94);
  if ( ((__int64)v69[0] & 1) == 0 )
  {
LABEL_44:
    if ( (v77[0] & 1) == 0 )
      goto LABEL_45;
    goto LABEL_71;
  }
LABEL_70:
  operator delete(v70);
  if ( (v77[0] & 1) == 0 )
  {
LABEL_45:
    if ( (v95 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_72;
  }
LABEL_71:
  operator delete(v78);
  if ( (v95 & 1) == 0 )
  {
LABEL_46:
    if ( (dest & 1) == 0 )
      goto LABEL_47;
    goto LABEL_73;
  }
LABEL_72:
  operator delete(v97);
  if ( (dest & 1) == 0 )
  {
LABEL_47:
    if ( (v79[0] & 1) == 0 )
      goto LABEL_48;
    goto LABEL_74;
  }
LABEL_73:
  operator delete(v72);
  if ( (v79[0] & 1) == 0 )
  {
LABEL_48:
    if ( (v66 & 1) == 0 )
      goto LABEL_49;
    goto LABEL_75;
  }
LABEL_74:
  operator delete(v80);
  if ( (v66 & 1) == 0 )
  {
LABEL_49:
    if ( (v81[0] & 1) == 0 )
      goto LABEL_51;
    goto LABEL_50;
  }
LABEL_75:
  operator delete(v68);
  if ( (v81[0] & 1) != 0 )
LABEL_50:
    operator delete(ptr);
LABEL_51:
  v59 = **(_BYTE **)v85;
  std::stringbuf::str((__int64)&v66, (__int64)v114);
  v60 = &xmmword_2A129A0;
  if ( !v59 )
    v60 = &url;
  RBX::Analytics::postOrGet(
    (const std::string *)v60,
    (const std::string *)&v66,
    (const std::string *)&xmmword_2A1BE78,
    args.table_.current_,
    0,
    1);
  if ( (v66 & 1) != 0 )
    operator delete(v68);
  v120.m128i_i64[0] = (__int64)&off_28751B0;
  v126[0] = off_2875200;
  v121 = &off_28751D8;
  v122[0] = &off_28753A8;
  if ( (v123 & 1) != 0 )
    operator delete(v124[0]);
  std::streambuf::~streambuf(v122);
  std::iostream::~iostream(&v120, off_2875218);
  std::ios::~ios(v126);
  v112.m128i_i64[0] = (__int64)&off_28751B0;
  v118[0] = off_2875200;
  v113 = &off_28751D8;
  v114[0] = &off_28753A8;
  if ( (v115 & 1) != 0 )
    operator delete(v116[0]);
  std::streambuf::~streambuf(v114);
  std::iostream::~iostream(&v112, off_2875218);
  std::ios::~ios(v118);
  if ( (v101[0] & 1) != 0 )
    operator delete(v102);
  *(_QWORD *)&v104 = &off_28751B0;
  v110[0] = off_2875200;
  v105 = &off_28751D8;
  v106[0] = &off_28753A8;
  if ( (v107 & 1) != 0 )
    operator delete(v108[0]);
  std::streambuf::~streambuf(v106);
  std::iostream::~iostream(&v104, off_2875218);
  std::ios::~ios(v110);
}


// Address: 0x127b640 | Name: _ZN3RBX9Analytics5Event10GAReporter24trackEventRobloxWithArgsEPKcS4_S4_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESE_NS5_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SE_EEEEEElb
void __fastcall RBX::Analytics::Event::GAReporter::trackEventRobloxWithArgs(
        RBX::Analytics::Event::GAReporter *this,
        char *category,
        char *action,
        const char *label,
        _QWORD *value,
        __int64 sync,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  unsigned __int64 v8; // rax
  const char *v10; // r15
  char *v11; // r13
  unsigned __int64 v12; // rdx
  const char *v13; // rsi
  size_t v14; // rdx
  std::ostream *v15; // rax
  unsigned __int64 v16; // rdx
  const char *v17; // rsi
  size_t v18; // rdx
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  unsigned __int64 v21; // rdx
  const char *v22; // rsi
  size_t v23; // rdx
  std::ostream *v24; // rax
  unsigned __int64 v25; // rdx
  const char *v26; // rsi
  size_t v27; // rdx
  std::ostream *v28; // rax
  std::ostream *v29; // rbx
  int v30; // ecx
  int v31; // r8d
  int v32; // r9d
  const char *v33; // rsi
  size_t v34; // rdx
  std::ostream *v35; // rax
  std::ostream *v36; // rbx
  int v37; // ecx
  int v38; // r8d
  int v39; // r9d
  const char *v40; // rsi
  size_t v41; // rdx
  std::ostream *v42; // rax
  std::ostream *v43; // r14
  size_t v44; // rax
  int v45; // ecx
  int v46; // r8d
  int v47; // r9d
  size_t v48; // rbp
  char *v49; // rbx
  size_t v50; // r13
  char *v51; // rbp
  const char *v52; // rsi
  size_t v53; // rdx
  std::ostream *v54; // rax
  std::ostream *v55; // r14
  size_t v56; // rax
  int v57; // ecx
  int v58; // r8d
  int v59; // r9d
  size_t v60; // rbx
  char *v61; // r13
  size_t v62; // rbp
  const char *v63; // rsi
  size_t v64; // rdx
  std::ostream *v65; // rax
  std::ostream *v66; // r14
  size_t v67; // rax
  int v68; // ecx
  int v69; // r8d
  int v70; // r9d
  size_t v71; // rbx
  char *v72; // r13
  size_t v73; // rbp
  const char *v74; // rsi
  size_t v75; // rdx
  std::ostream *v76; // rax
  std::ostream *v77; // rbx
  int v78; // ecx
  int v79; // r8d
  int v80; // r9d
  const char *v81; // rsi
  size_t v82; // rdx
  _QWORD *i; // rbx
  std::ostream *v84; // rbp
  int v85; // ecx
  int v86; // r8d
  int v87; // r9d
  const char *v88; // rsi
  size_t v89; // rdx
  __int64 v90; // r13
  unsigned __int64 v91; // rdx
  const char *v92; // rsi
  size_t v93; // rdx
  struct _Unwind_Exception *v94; // rbx
  unsigned __int8 v95; // [rsp+0h] [rbp-458h] BYREF
  char __str[7]; // [rsp+1h] [rbp-457h] BYREF
  size_t v97; // [rsp+8h] [rbp-450h]
  void *v98; // [rsp+10h] [rbp-448h]
  char v99[5]; // [rsp+18h] [rbp-440h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-438h]
  int v101[4]; // [rsp+30h] [rbp-428h] BYREF
  void *v102; // [rsp+40h] [rbp-418h]
  int v103[4]; // [rsp+50h] [rbp-408h] BYREF
  void *v104; // [rsp+60h] [rbp-3F8h]
  __int128 dest; // [rsp+70h] [rbp-3E8h] BYREF
  void *v106; // [rsp+80h] [rbp-3D8h]
  int v107[4]; // [rsp+90h] [rbp-3C8h] BYREF
  void *v108; // [rsp+A0h] [rbp-3B8h]
  int v109[4]; // [rsp+B0h] [rbp-3A8h] BYREF
  void *v110; // [rsp+C0h] [rbp-398h]
  int v111[4]; // [rsp+D0h] [rbp-388h] BYREF
  void *v112; // [rsp+E0h] [rbp-378h]
  int v113[4]; // [rsp+F0h] [rbp-368h] BYREF
  void *v114; // [rsp+100h] [rbp-358h]
  int v115[4]; // [rsp+110h] [rbp-348h] BYREF
  void *v116; // [rsp+120h] [rbp-338h]
  char *v117; // [rsp+128h] [rbp-330h]
  char *s; // [rsp+130h] [rbp-328h]
  RBX::Analytics::Event::GAReporter *v119; // [rsp+138h] [rbp-320h]
  unsigned __int8 v120; // [rsp+140h] [rbp-318h] BYREF
  _BYTE v121[15]; // [rsp+141h] [rbp-317h] BYREF
  void *v122; // [rsp+150h] [rbp-308h]
  unsigned __int8 v123; // [rsp+158h] [rbp-300h] BYREF
  _BYTE v124[15]; // [rsp+159h] [rbp-2FFh] BYREF
  void *v125; // [rsp+168h] [rbp-2F0h]
  unsigned __int8 v126; // [rsp+170h] [rbp-2E8h] BYREF
  _BYTE v127[15]; // [rsp+171h] [rbp-2E7h] BYREF
  void *v128; // [rsp+180h] [rbp-2D8h]
  unsigned __int8 v129; // [rsp+188h] [rbp-2D0h] BYREF
  _BYTE v130[15]; // [rsp+189h] [rbp-2CFh] BYREF
  void *v131; // [rsp+198h] [rbp-2C0h]
  unsigned __int8 v132; // [rsp+1A0h] [rbp-2B8h] BYREF
  _BYTE v133[15]; // [rsp+1A1h] [rbp-2B7h] BYREF
  void *v134; // [rsp+1B0h] [rbp-2A8h]
  _QWORD *v135; // [rsp+1B8h] [rbp-2A0h]
  __int64 v136; // [rsp+1C0h] [rbp-298h]
  _BYTE v137[16]; // [rsp+1C8h] [rbp-290h] BYREF
  void *v138; // [rsp+1D8h] [rbp-280h]
  __int128 v139; // [rsp+1E0h] [rbp-278h] BYREF
  int *v140; // [rsp+1F0h] [rbp-268h] BYREF
  _QWORD v141[8]; // [rsp+1F8h] [rbp-260h] BYREF
  __int128 v142; // [rsp+238h] [rbp-220h]
  void *v143[2]; // [rsp+248h] [rbp-210h]
  int v144; // [rsp+258h] [rbp-200h]
  _QWORD v145[18]; // [rsp+260h] [rbp-1F8h] BYREF
  int v146; // [rsp+2F0h] [rbp-168h]
  __m128i v147; // [rsp+300h] [rbp-158h] BYREF
  __m128i v148; // [rsp+310h] [rbp-148h] BYREF
  int *v149; // [rsp+320h] [rbp-138h] BYREF
  _QWORD v150[8]; // [rsp+328h] [rbp-130h] BYREF
  __int128 v151; // [rsp+368h] [rbp-F0h]
  void *v152[2]; // [rsp+378h] [rbp-E0h]
  int v153; // [rsp+388h] [rbp-D0h]
  _QWORD v154[18]; // [rsp+390h] [rbp-C8h] BYREF
  int v155; // [rsp+420h] [rbp-38h]

  v8 = *((unsigned __int8 *)this + 16);
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 3) )
      return;
  }
  else if ( !(v8 >> 1) )
  {
    return;
  }
  v136 = sync;
  s = category;
  v135 = value;
  v119 = this;
  v145[0] = &off_2875320;
  v147 = (__m128i)(unsigned __int64)&off_28752F8;
  v139 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v145, v141);
  v117 = action;
  v145[17] = 0;
  v146 = -1;
  *(_QWORD *)&v139 = &off_28751B0;
  v145[0] = off_2875200;
  v140 = &off_28751D8;
  std::streambuf::basic_streambuf(v141);
  v141[0] = &off_28753A8;
  *(_OWORD *)v143 = 0;
  v142 = 0;
  v144 = 24;
  v149 = &off_28751D8;
  v154[0] = &off_2875320;
  v148 = _mm_load_si128(&v147);
  std::ios_base::init((std::ios_base *)v154, v150);
  v154[17] = 0;
  v155 = -1;
  v148.m128i_i64[0] = (__int64)&off_28751B0;
  v154[0] = off_2875200;
  v149 = &off_28751D8;
  std::streambuf::basic_streambuf(v150);
  v10 = label;
  v150[0] = &off_28753A8;
  *(_OWORD *)v152 = 0;
  v151 = 0;
  v153 = 24;
  std::ostream::operator<<(&v149, v136);
  v11 = category;
  v12 = *((unsigned __int8 *)this + 64);
  if ( (v12 & 1) != 0 )
  {
    v13 = (const char *)*((_QWORD *)v119 + 10);
    v14 = *((_QWORD *)v119 + 9);
  }
  else
  {
    v13 = (char *)v119 + 65;
    v14 = v12 >> 1;
  }
  v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, v13, v14);
  v16 = *((unsigned __int8 *)this + 88);
  if ( (v16 & 1) != 0 )
  {
    v17 = (const char *)*((_QWORD *)this + 13);
    v18 = *((_QWORD *)this + 12);
  }
  else
  {
    v17 = (char *)this + 89;
    v18 = v16 >> 1;
  }
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v17, v18);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>(v19, "&", 1u);
  v21 = *((unsigned __int8 *)this + 40);
  if ( (v21 & 1) != 0 )
  {
    v22 = (const char *)*((_QWORD *)this + 7);
    v23 = *((_QWORD *)this + 6);
  }
  else
  {
    v22 = (char *)this + 41;
    v23 = v21 >> 1;
  }
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v20, v22, v23);
  v25 = *((unsigned __int8 *)this + 112);
  if ( (v25 & 1) != 0 )
  {
    v26 = (const char *)*((_QWORD *)this + 16);
    v27 = *((_QWORD *)this + 15);
  }
  else
  {
    v26 = (char *)this + 113;
    v27 = v25 >> 1;
  }
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v24, v26, v27);
  v29 = std::__put_character_sequence<char,std::char_traits<char>>(v28, "&", 1u);
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v95,
    (int)v99,
    (int)&xmmword_2AB75E8,
    v30,
    v31,
    v32,
    v95,
    v97,
    v98,
    12,
    0,
    0);
  if ( (v95 & 1) != 0 )
  {
    v33 = (const char *)v98;
    v34 = v97;
  }
  else
  {
    v34 = (unsigned __int64)v95 >> 1;
    v33 = __str;
  }
  v35 = std::__put_character_sequence<char,std::char_traits<char>>(v29, v33, v34);
  v36 = std::__put_character_sequence<char,std::char_traits<char>>(v35, "&", 1u);
  *(_QWORD *)&v115[2] = 0;
  v116 = 0;
  LOBYTE(v115[0]) = 14;
  *(_QWORD *)((char *)v115 + 1) = 0x44496563616C70LL;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v132,
    (int)v115,
    (int)&xmmword_2AB7600,
    v37,
    v38,
    v39,
    v95,
    v97,
    v98,
    v99[0],
    (int)ptr[0],
    ptr[1]);
  if ( (v132 & 1) != 0 )
  {
    v40 = (const char *)v134;
    v41 = *(_QWORD *)&v133[7];
  }
  else
  {
    v41 = (unsigned __int64)v132 >> 1;
    v40 = v133;
  }
  v42 = std::__put_character_sequence<char,std::char_traits<char>>(v36, v40, v41);
  v43 = std::__put_character_sequence<char,std::char_traits<char>>(v42, "&", 1u);
  *(_QWORD *)&v111[2] = 0;
  v112 = 0;
  LOBYTE(v111[0]) = 16;
  *(_QWORD *)((char *)v111 + 1) = 0x79726F6765746163LL;
  dest = 0;
  v106 = 0;
  v44 = strlen(v11);
  if ( v44 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_108:
    std::__basic_string_common<true>::__throw_length_error(v103);
    goto LABEL_109;
  }
  v48 = v44;
  if ( v44 >= 0x17 )
  {
    v50 = (v44 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v49 = (char *)operator new(v50);
    v106 = v49;
    *(_QWORD *)&dest = v50 | 1;
    *((_QWORD *)&dest + 1) = v48;
    v11 = s;
    goto LABEL_28;
  }
  LOBYTE(dest) = 2 * v44;
  v49 = (char *)&dest + 1;
  if ( v44 )
LABEL_28:
    memcpy(v49, v11, v48);
  v49[v48] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v129,
    (int)v111,
    (int)&dest,
    v45,
    v46,
    v47,
    v95,
    v97,
    v98,
    v99[0],
    (int)ptr[0],
    ptr[1]);
  v51 = v117;
  if ( (v129 & 1) != 0 )
  {
    v52 = (const char *)v131;
    v53 = *(_QWORD *)&v130[7];
  }
  else
  {
    v53 = (unsigned __int64)v129 >> 1;
    v52 = v130;
  }
  v54 = std::__put_character_sequence<char,std::char_traits<char>>(v43, v52, v53);
  v55 = std::__put_character_sequence<char,std::char_traits<char>>(v54, "&", 1u);
  *(_OWORD *)v113 = 0;
  v114 = 0;
  LOBYTE(v113[0]) = 6;
  *(int *)((char *)v113 + 1) = (int)&unk_747665;
  *(_OWORD *)v103 = 0;
  v104 = 0;
  v56 = strlen(v51);
  if ( v56 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_108;
  v60 = v56;
  if ( v56 >= 0x17 )
  {
    v62 = (v56 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v61 = (char *)operator new(v62);
    v104 = v61;
    *(_QWORD *)v103 = v62 | 1;
    *(_QWORD *)&v103[2] = v60;
    v51 = v117;
    goto LABEL_37;
  }
  LOBYTE(v103[0]) = 2 * v56;
  v61 = (char *)v103 + 1;
  if ( v56 )
LABEL_37:
    memcpy(v61, v51, v60);
  v61[v60] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v126,
    (int)v113,
    (int)v103,
    v57,
    v58,
    v59,
    v95,
    v97,
    v98,
    v99[0],
    (int)ptr[0],
    ptr[1]);
  if ( (v126 & 1) != 0 )
  {
    v63 = (const char *)v128;
    v64 = *(_QWORD *)&v127[7];
  }
  else
  {
    v64 = (unsigned __int64)v126 >> 1;
    v63 = v127;
  }
  v65 = std::__put_character_sequence<char,std::char_traits<char>>(v55, v63, v64);
  v66 = std::__put_character_sequence<char,std::char_traits<char>>(v65, "&", 1u);
  *(_OWORD *)v109 = 0;
  v110 = 0;
  strcpy((char *)v109, "\nlabel");
  *(_OWORD *)v101 = 0;
  v102 = 0;
  v67 = strlen(v10);
  if ( v67 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_109:
    v94 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(v101);
    if ( (v109[0] & 1) != 0 )
    {
      operator delete(v110);
      if ( (v126 & 1) == 0 )
      {
LABEL_111:
        if ( (v103[0] & 1) == 0 )
          goto LABEL_112;
        goto LABEL_123;
      }
    }
    else if ( (v126 & 1) == 0 )
    {
      goto LABEL_111;
    }
    operator delete(v128);
    if ( (v103[0] & 1) == 0 )
    {
LABEL_112:
      if ( (v113[0] & 1) == 0 )
        goto LABEL_113;
      goto LABEL_124;
    }
LABEL_123:
    operator delete(v104);
    if ( (v113[0] & 1) == 0 )
    {
LABEL_113:
      if ( (v129 & 1) == 0 )
        goto LABEL_114;
      goto LABEL_125;
    }
LABEL_124:
    operator delete(v114);
    if ( (v129 & 1) == 0 )
    {
LABEL_114:
      if ( (dest & 1) == 0 )
        goto LABEL_115;
      goto LABEL_126;
    }
LABEL_125:
    operator delete(v131);
    if ( (dest & 1) == 0 )
    {
LABEL_115:
      if ( (v111[0] & 1) == 0 )
        goto LABEL_116;
      goto LABEL_127;
    }
LABEL_126:
    operator delete(v106);
    if ( (v111[0] & 1) == 0 )
    {
LABEL_116:
      if ( (v132 & 1) == 0 )
        goto LABEL_117;
      goto LABEL_128;
    }
LABEL_127:
    operator delete(v112);
    if ( (v132 & 1) == 0 )
    {
LABEL_117:
      if ( (v115[0] & 1) == 0 )
        goto LABEL_118;
      goto LABEL_129;
    }
LABEL_128:
    operator delete(v134);
    if ( (v115[0] & 1) == 0 )
    {
LABEL_118:
      if ( (v95 & 1) == 0 )
        goto LABEL_119;
      goto LABEL_130;
    }
LABEL_129:
    operator delete(v116);
    if ( (v95 & 1) == 0 )
    {
LABEL_119:
      if ( (v99[0] & 1) == 0 )
      {
LABEL_132:
        v148.m128i_i64[0] = (__int64)&off_28751B0;
        v154[0] = off_2875200;
        v149 = &off_28751D8;
        v150[0] = &off_28753A8;
        if ( (v151 & 1) != 0 )
          operator delete(v152[0]);
        std::streambuf::~streambuf(v150);
        std::iostream::~iostream(&v148, off_2875218);
        std::ios::~ios(v154);
        *(_QWORD *)&v139 = &off_28751B0;
        v145[0] = off_2875200;
        v140 = &off_28751D8;
        v141[0] = &off_28753A8;
        if ( (v142 & 1) != 0 )
          operator delete(v143[0]);
        std::streambuf::~streambuf(v141);
        std::iostream::~iostream(&v139, off_2875218);
        std::ios::~ios(v145);
        _Unwind_Resume(v94);
      }
LABEL_131:
      operator delete(ptr[1]);
      goto LABEL_132;
    }
LABEL_130:
    operator delete(v98);
    if ( (v99[0] & 1) == 0 )
      goto LABEL_132;
    goto LABEL_131;
  }
  v71 = v67;
  if ( v67 >= 0x17 )
  {
    v73 = (v67 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v72 = (char *)operator new(v73);
    v102 = v72;
    *(_QWORD *)v101 = v73 | 1;
    *(_QWORD *)&v101[2] = v71;
    goto LABEL_46;
  }
  LOBYTE(v101[0]) = 2 * v67;
  v72 = (char *)v101 + 1;
  if ( v67 )
LABEL_46:
    memcpy(v72, v10, v71);
  v72[v71] = 0;
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v123,
    (int)v109,
    (int)v101,
    v68,
    v69,
    v70,
    v95,
    v97,
    v98,
    v99[0],
    (int)ptr[0],
    ptr[1]);
  if ( (v123 & 1) != 0 )
  {
    v74 = (const char *)v125;
    v75 = *(_QWORD *)&v124[7];
  }
  else
  {
    v75 = (unsigned __int64)v123 >> 1;
    v74 = v124;
  }
  v76 = std::__put_character_sequence<char,std::char_traits<char>>(v66, v74, v75);
  v77 = std::__put_character_sequence<char,std::char_traits<char>>(v76, "&", 1u);
  *(_OWORD *)v107 = 0;
  v108 = 0;
  strcpy((char *)v107, "\nvalue");
  std::stringbuf::str((__int64)v137, (__int64)v150);
  RBX::Analytics::Event::encodeUrlParam(
    (int)&v120,
    (int)v107,
    (int)v137,
    v78,
    v79,
    v80,
    v95,
    v97,
    v98,
    v99[0],
    (int)ptr[0],
    ptr[1]);
  if ( (v120 & 1) != 0 )
  {
    v81 = (const char *)v122;
    v82 = *(_QWORD *)&v121[7];
  }
  else
  {
    v82 = (unsigned __int64)v120 >> 1;
    v81 = v121;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v77, v81, v82);
  if ( (v120 & 1) != 0 )
  {
    operator delete(v122);
    if ( (v137[0] & 1) == 0 )
    {
LABEL_55:
      if ( (v107[0] & 1) == 0 )
        goto LABEL_56;
      goto LABEL_82;
    }
  }
  else if ( (v137[0] & 1) == 0 )
  {
    goto LABEL_55;
  }
  operator delete(v138);
  if ( (v107[0] & 1) == 0 )
  {
LABEL_56:
    if ( (v123 & 1) == 0 )
      goto LABEL_57;
    goto LABEL_83;
  }
LABEL_82:
  operator delete(v108);
  if ( (v123 & 1) == 0 )
  {
LABEL_57:
    if ( (v101[0] & 1) == 0 )
      goto LABEL_58;
    goto LABEL_84;
  }
LABEL_83:
  operator delete(v125);
  if ( (v101[0] & 1) == 0 )
  {
LABEL_58:
    if ( (v109[0] & 1) == 0 )
      goto LABEL_59;
    goto LABEL_85;
  }
LABEL_84:
  operator delete(v102);
  if ( (v109[0] & 1) == 0 )
  {
LABEL_59:
    if ( (v126 & 1) == 0 )
      goto LABEL_60;
    goto LABEL_86;
  }
LABEL_85:
  operator delete(v110);
  if ( (v126 & 1) == 0 )
  {
LABEL_60:
    if ( (v103[0] & 1) == 0 )
      goto LABEL_61;
    goto LABEL_87;
  }
LABEL_86:
  operator delete(v128);
  if ( (v103[0] & 1) == 0 )
  {
LABEL_61:
    if ( (v113[0] & 1) == 0 )
      goto LABEL_62;
    goto LABEL_88;
  }
LABEL_87:
  operator delete(v104);
  if ( (v113[0] & 1) == 0 )
  {
LABEL_62:
    if ( (v129 & 1) == 0 )
      goto LABEL_63;
    goto LABEL_89;
  }
LABEL_88:
  operator delete(v114);
  if ( (v129 & 1) == 0 )
  {
LABEL_63:
    if ( (dest & 1) == 0 )
      goto LABEL_64;
    goto LABEL_90;
  }
LABEL_89:
  operator delete(v131);
  if ( (dest & 1) == 0 )
  {
LABEL_64:
    if ( (v111[0] & 1) == 0 )
      goto LABEL_65;
    goto LABEL_91;
  }
LABEL_90:
  operator delete(v106);
  if ( (v111[0] & 1) == 0 )
  {
LABEL_65:
    if ( (v132 & 1) == 0 )
      goto LABEL_66;
    goto LABEL_92;
  }
LABEL_91:
  operator delete(v112);
  if ( (v132 & 1) == 0 )
  {
LABEL_66:
    if ( (v115[0] & 1) == 0 )
      goto LABEL_67;
    goto LABEL_93;
  }
LABEL_92:
  operator delete(v134);
  if ( (v115[0] & 1) == 0 )
  {
LABEL_67:
    if ( (v95 & 1) == 0 )
      goto LABEL_68;
    goto LABEL_94;
  }
LABEL_93:
  operator delete(v116);
  if ( (v95 & 1) == 0 )
  {
LABEL_68:
    if ( (v99[0] & 1) == 0 )
      goto LABEL_70;
    goto LABEL_69;
  }
LABEL_94:
  operator delete(v98);
  if ( (v99[0] & 1) != 0 )
LABEL_69:
    operator delete(ptr[1]);
LABEL_70:
  if ( v135[2] )
  {
    for ( i = *(_QWORD **)(v135[5] + 8LL * v135[1]); i; i = (_QWORD *)*i )
    {
      v84 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, "&", 1u);
      RBX::Analytics::Event::encodeUrlParam(
        (int)&v95,
        (_DWORD)i + 16,
        (_DWORD)i + 40,
        v85,
        v86,
        v87,
        v95,
        v97,
        v98,
        v99[0],
        (int)ptr[0],
        ptr[1]);
      if ( (v95 & 1) != 0 )
      {
        v88 = (const char *)v98;
        v89 = v97;
      }
      else
      {
        v89 = (unsigned __int64)v95 >> 1;
        v88 = __str;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v84, v88, v89);
      if ( (v95 & 1) != 0 )
        operator delete(v98);
    }
  }
  v90 = (__int64)v119;
  v91 = *((unsigned __int8 *)v119 + 208);
  if ( (v91 & 1) != 0 )
  {
    v92 = (const char *)*((_QWORD *)v119 + 28);
    v93 = *((_QWORD *)v119 + 27);
  }
  else
  {
    v92 = (char *)v119 + 209;
    v93 = v91 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, v92, v93);
  RBX::Analytics::Event::GAReporter::getAnalyticsUrl((RBX::Analytics::Event::GAReporter *)&v95, v90);
  std::stringbuf::str((__int64)v99, (__int64)v141);
  RBX::Analytics::postOrGet(
    (const std::string *)&v95,
    (const std::string *)v99,
    (const std::string *)&xmmword_2A1BE78,
    args.table_.current_,
    1,
    1);
  if ( (v99[0] & 1) != 0 )
    operator delete(ptr[1]);
  if ( (v95 & 1) != 0 )
    operator delete(v98);
  v148.m128i_i64[0] = (__int64)&off_28751B0;
  v154[0] = off_2875200;
  v149 = &off_28751D8;
  v150[0] = &off_28753A8;
  if ( (v151 & 1) != 0 )
    operator delete(v152[0]);
  std::streambuf::~streambuf(v150);
  std::iostream::~iostream(&v148, off_2875218);
  std::ios::~ios(v154);
  *(_QWORD *)&v139 = &off_28751B0;
  v145[0] = off_2875200;
  v140 = &off_28751D8;
  v141[0] = &off_28753A8;
  if ( (v142 & 1) != 0 )
    operator delete(v143[0]);
  std::streambuf::~streambuf(v141);
  std::iostream::~iostream(&v139, off_2875218);
  std::ios::~ios(v145);
}


// Address: 0x127c7a0 | Name: _ZN3RBX9Analytics5Event10GAReporter27trackEventWithoutThrottlingEPKcS4_S4_lbi
void __fastcall RBX::Analytics::Event::GAReporter::trackEventWithoutThrottling(
        RBX::Analytics::Event::GAReporter *this,
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync,
        char engine)
{
  const char *v7; // r13
  const char *v8; // r12
  int64_t v9; // r15
  bool v10; // [rsp+0h] [rbp-34h]

  if ( (engine & 1) != 0 )
  {
    v10 = sync;
    v7 = action;
    v8 = label;
    v9 = value;
    RBX::Analytics::Event::GAReporter::trackEventGA(this, category, action, label, value, sync);
    sync = v10;
    action = v7;
    label = v8;
    value = v9;
  }
  if ( (engine & 2) != 0 )
    RBX::Analytics::Event::GAReporter::trackEventRoblox(this, category, action, label, value, sync);
}


// Address: 0x127c820 | Name: _ZN3RBX9Analytics5Event10GAReporter35trackEventWithArgsWithoutThrottlingEPKcS4_S4_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESE_NS5_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SE_EEEEEElbi
void __fastcall RBX::Analytics::Event::GAReporter::trackEventWithArgsWithoutThrottling(
        RBX::Analytics::Event::GAReporter *this,
        char *category,
        char *action,
        const char *label,
        int64_t value,
        __int64 sync,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  __m128i v11; // xmm1
  double v12; // xmm0_8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  _QWORD *v18; // r14
  __int64 v19; // rbx
  __int64 v20; // r13
  void **v21; // r15
  __m128i v22; // xmm1
  double v23; // xmm0_8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  size_t v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > v32; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+30h] [rbp-88h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v34; // [rsp+40h] [rbp-78h] BYREF
  RBX::Analytics::Event::GAReporter *v35; // [rsp+70h] [rbp-48h]
  char *v36; // [rsp+78h] [rbp-40h]
  const char *v37; // [rsp+80h] [rbp-38h]

  v36 = category;
  v35 = this;
  if ( (args.table_.bucket_count_ & 1) != 0 )
  {
    LOBYTE(v32.table_.size_) = 0;
    v11 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(value + 16), (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    LODWORD(v32.table_.bucket_count_) = *(_DWORD *)(value + 24);
    v12 = floor(
            (*(double *)_mm_shuffle_epi32(v11, 78).m128i_i64 + *(double *)v11.m128i_i64)
          / *(float *)&v32.table_.bucket_count_)
        + 1.0;
    v13 = (unsigned int)(int)v12;
    if ( v12 >= 9.223372036854776e18 )
      v13 = (unsigned int)(int)(v12 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v14 = -1;
    if ( v12 < 1.844674407370955e19 )
      v14 = v13;
    if ( v14 >= 5 )
    {
      v16 = (v14 - 1) | ((v14 - 1) >> 1) | (((v14 - 1) | ((v14 - 1) >> 1)) >> 2);
      v17 = v16 | (v16 >> 4) | ((v16 | (v16 >> 4)) >> 8);
      v15 = (v17 | (v17 >> 16) | ((v17 | (v17 >> 16)) >> 32)) + 1;
    }
    else
    {
      v15 = 4;
    }
    *(_QWORD *)&v32.table_.mlf_ = v15;
    v32.table_.max_load_ = 0;
    LODWORD(v32.table_.buckets_) = v32.table_.bucket_count_;
    v33 = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v32.table_.size_,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)value);
    *(_DWORD *)&v32.table_.current_ = args.table_.current_;
    RBX::Analytics::Event::GAReporter::trackEventGAWithArgs(v35, v36, action, label, &v32.table_.size_, sync, v32);
    v18 = (_QWORD *)*((_QWORD *)&v33 + 1);
    if ( *((_QWORD *)&v33 + 1) )
    {
      if ( v32.table_.max_load_ )
      {
        v37 = action;
        v32.table_.bucket_count_ = (size_t)label;
        v19 = sync;
        v20 = *(_QWORD *)&v32.table_.mlf_;
        v21 = *(void ***)(*((_QWORD *)&v33 + 1) + 8LL * *(_QWORD *)&v32.table_.mlf_);
        do
        {
          v18[v20] = *v21;
          if ( ((_BYTE)v21[5] & 1) != 0 )
            operator delete(v21[7]);
          if ( ((_BYTE)v21[2] & 1) != 0 )
            operator delete(v21[4]);
          operator delete(v21);
          --v32.table_.max_load_;
          v21 = (void **)v18[v20];
        }
        while ( v21 );
        v18 = (_QWORD *)*((_QWORD *)&v33 + 1);
        sync = v19;
        label = (const char *)v32.table_.bucket_count_;
        action = (char *)v37;
      }
      operator delete(v18);
      v33 = 0;
    }
  }
  if ( (args.table_.bucket_count_ & 2) != 0 )
  {
    v34.current_ = 0;
    v22 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(value + 16), (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    LODWORD(v32.table_.bucket_count_) = *(_DWORD *)(value + 24);
    v23 = floor(
            (*(double *)_mm_shuffle_epi32(v22, 78).m128i_i64 + *(double *)v22.m128i_i64)
          / *(float *)&v32.table_.bucket_count_)
        + 1.0;
    v24 = (unsigned int)(int)v23;
    if ( v23 >= 9.223372036854776e18 )
      v24 = (unsigned int)(int)(v23 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v25 = -1;
    if ( v23 < 1.844674407370955e19 )
      v25 = v24;
    if ( v25 >= 5 )
    {
      v27 = (v25 - 1) | ((v25 - 1) >> 1) | (((v25 - 1) | ((v25 - 1) >> 1)) >> 2);
      v28 = v27 | (v27 >> 4) | ((v27 | (v27 >> 4)) >> 8);
      v26 = (v28 | (v28 >> 16) | ((v28 | (v28 >> 16)) >> 32)) + 1;
    }
    else
    {
      v26 = 4;
    }
    v34.bucket_count_ = v26;
    v34.size_ = 0;
    v34.mlf_ = *(float *)&v32.table_.bucket_count_;
    *(_OWORD *)&v34.max_load_ = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      &v34,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)value);
    *(_DWORD *)&v32.table_.current_ = args.table_.current_;
    RBX::Analytics::Event::GAReporter::trackEventRobloxWithArgs(v35, v36, action, label, &v34, sync, v32);
    buckets = v34.buckets_;
    if ( v34.buckets_ )
    {
      if ( v34.size_ )
      {
        bucket_count = v34.bucket_count_;
        next = v34.buckets_[v34.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v34.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v34.buckets_;
      }
      operator delete(buckets);
    }
  }
}


// Address: 0x127cdb0 | Name: _ZN3RBX9Analytics5EventL14encodeUrlParamERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
__int64 __fastcall RBX::Analytics::Event::encodeUrlParam(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int8 *v6; // rbx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int8 v11; // [rsp+8h] [rbp-40h] BYREF
  char v12; // [rsp+9h] [rbp-3Fh] BYREF
  unsigned __int64 v13; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v15[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v16; // [rsp+30h] [rbp-18h]

  std::operator+<char>((__int64)v15, a2, "=");
  v4 = *a3;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)a3 + 1);
    v6 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v6 = a3 + 1;
    v5 = v4 >> 1;
  }
  RBX::Url::urlEncode(&v11, v6, &v6[v5]);
  if ( (v11 & 1) != 0 )
  {
    v7 = (char *)ptr;
    v8 = v13;
  }
  else
  {
    v8 = (unsigned __int64)v11 >> 1;
    v7 = &v12;
  }
  v9 = std::string::append(v15, v7, v8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v9 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v9;
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 16) = 0;
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
  return a1;
}


// Address: 0x127cec0 | Name: _ZN3RBX9Analytics5Event10GAReporter15trackUserTimingEPKcS4_iS4_b
void __fastcall RBX::Analytics::Event::GAReporter::trackUserTiming(
        RBX::Analytics::Event::GAReporter *this,
        const char *category,
        const char *variable,
        int milliseconds,
        const char *label,
        bool sync)
{
  _BOOL4 v6; // r14d
  const char *v10; // rsi
  size_t v11; // rdx
  std::ostream *v12; // rax
  std::ostream *v13; // r13
  size_t v14; // rax
  size_t v15; // rbp
  char *v16; // rbx
  size_t v17; // r14
  const char *v18; // rsi
  size_t v19; // rdx
  std::ostream *v20; // rax
  std::ostream *v21; // r12
  size_t v22; // rax
  size_t v23; // rbx
  char *v24; // r14
  size_t v25; // rbp
  const char *v26; // rsi
  size_t v27; // rdx
  std::ostream *v28; // rax
  std::ostream *v29; // rbp
  const char *v30; // rsi
  size_t v31; // rdx
  std::ostream *v32; // rax
  std::ostream *v33; // r15
  size_t v34; // rax
  void *v35; // rbx
  char *v36; // r14
  size_t v37; // rbp
  const char *v38; // rsi
  size_t v39; // rdx
  char *v40; // rbx
  char v41; // bl
  __int128 *v42; // rdi
  struct _Unwind_Exception *v43; // rbx
  unsigned __int8 v44; // [rsp+8h] [rbp-420h] BYREF
  _BYTE v45[15]; // [rsp+9h] [rbp-41Fh] BYREF
  void *v46; // [rsp+18h] [rbp-410h]
  void *v47[2]; // [rsp+20h] [rbp-408h] BYREF
  void *v48; // [rsp+30h] [rbp-3F8h]
  int v49[4]; // [rsp+40h] [rbp-3E8h] BYREF
  void *v50; // [rsp+50h] [rbp-3D8h]
  __int128 dest; // [rsp+60h] [rbp-3C8h] BYREF
  void *v52; // [rsp+70h] [rbp-3B8h]
  _BOOL4 v53; // [rsp+84h] [rbp-3A4h]
  unsigned __int8 v54[8]; // [rsp+88h] [rbp-3A0h] BYREF
  void *ptr[2]; // [rsp+90h] [rbp-398h]
  int v56[4]; // [rsp+A0h] [rbp-388h] BYREF
  void *v57; // [rsp+B0h] [rbp-378h]
  int v58[4]; // [rsp+C0h] [rbp-368h] BYREF
  void *v59; // [rsp+D0h] [rbp-358h]
  int v60[4]; // [rsp+E0h] [rbp-348h] BYREF
  void *v61; // [rsp+F0h] [rbp-338h]
  int v62[4]; // [rsp+100h] [rbp-328h] BYREF
  void *v63; // [rsp+110h] [rbp-318h]
  char *v64; // [rsp+118h] [rbp-310h]
  char *v65; // [rsp+120h] [rbp-308h]
  char *s; // [rsp+128h] [rbp-300h]
  int v67[2]; // [rsp+130h] [rbp-2F8h]
  unsigned __int8 v68; // [rsp+138h] [rbp-2F0h] BYREF
  _BYTE v69[15]; // [rsp+139h] [rbp-2EFh] BYREF
  void *v70; // [rsp+148h] [rbp-2E0h]
  unsigned __int8 v71; // [rsp+150h] [rbp-2D8h] BYREF
  _BYTE v72[15]; // [rsp+151h] [rbp-2D7h] BYREF
  void *v73; // [rsp+160h] [rbp-2C8h]
  unsigned __int8 v74; // [rsp+168h] [rbp-2C0h] BYREF
  _BYTE v75[15]; // [rsp+169h] [rbp-2BFh] BYREF
  void *v76; // [rsp+178h] [rbp-2B0h]
  unsigned __int8 v77; // [rsp+180h] [rbp-2A8h] BYREF
  _BYTE v78[15]; // [rsp+181h] [rbp-2A7h] BYREF
  void *v79; // [rsp+190h] [rbp-298h]
  unsigned __int8 v80[16]; // [rsp+198h] [rbp-290h] BYREF
  void *v81; // [rsp+1A8h] [rbp-280h]
  __m128i v82; // [rsp+1B0h] [rbp-278h] BYREF
  __m128i v83; // [rsp+1C0h] [rbp-268h] BYREF
  int *v84; // [rsp+1D0h] [rbp-258h] BYREF
  _QWORD v85[8]; // [rsp+1D8h] [rbp-250h] BYREF
  __int128 v86; // [rsp+218h] [rbp-210h]
  void *v87[2]; // [rsp+228h] [rbp-200h]
  int v88; // [rsp+238h] [rbp-1F0h]
  _QWORD v89[18]; // [rsp+240h] [rbp-1E8h] BYREF
  int v90; // [rsp+2D0h] [rbp-158h]
  __int128 v91; // [rsp+2E0h] [rbp-148h] BYREF
  int *v92; // [rsp+2F0h] [rbp-138h] BYREF
  _QWORD v93[8]; // [rsp+2F8h] [rbp-130h] BYREF
  __int128 v94; // [rsp+338h] [rbp-F0h]
  void *v95[2]; // [rsp+348h] [rbp-E0h]
  int v96; // [rsp+358h] [rbp-D0h]
  _QWORD v97[18]; // [rsp+360h] [rbp-C8h] BYREF
  int v98; // [rsp+3F0h] [rbp-38h]

  if ( !*((_BYTE *)this + 1) )
    return;
  v6 = sync;
  if ( *((_BYTE *)this + 2) )
    RBX::Analytics::Event::GAReporter::trackEventRoblox(this, category, variable, label, milliseconds, sync);
  s = (char *)category;
  v65 = (char *)variable;
  v53 = v6;
  v97[0] = &off_2875320;
  v82 = (__m128i)(unsigned __int64)&off_28752F8;
  v91 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v97, v93);
  v64 = (char *)label;
  *(_QWORD *)v67 = this;
  v97[17] = 0;
  v98 = -1;
  *(_QWORD *)&v91 = &off_28751B0;
  v97[0] = off_2875200;
  v92 = &off_28751D8;
  std::streambuf::basic_streambuf(v93);
  v93[0] = &off_28753A8;
  *(_OWORD *)v95 = 0;
  v94 = 0;
  v96 = 24;
  v84 = &off_28751D8;
  v89[0] = &off_2875320;
  v83 = _mm_load_si128(&v82);
  std::ios_base::init((std::ios_base *)v89, v85);
  v89[17] = 0;
  v90 = -1;
  v83.m128i_i64[0] = (__int64)&off_28751B0;
  v89[0] = off_2875200;
  v84 = &off_28751D8;
  std::streambuf::basic_streambuf(v85);
  v85[0] = &off_28753A8;
  *(_OWORD *)v87 = 0;
  v86 = 0;
  v88 = 24;
  std::ostream::operator<<(&v84, (unsigned int)milliseconds);
  *(_OWORD *)ptr = 0;
  v54[0] = 12;
  strcpy((char *)&v54[1], "timing");
  RBX::Analytics::Event::GAReporter::googleCollectionParams((__int64)&v44, (__int64)this, v54);
  if ( (v44 & 1) != 0 )
  {
    v10 = (const char *)v46;
    v11 = *(_QWORD *)&v45[7];
  }
  else
  {
    v11 = (unsigned __int64)v44 >> 1;
    v10 = v45;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v92, v10, v11);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "&", 1u);
  *(_OWORD *)v62 = 0;
  v63 = 0;
  LOBYTE(v62[0]) = 6;
  *(int *)((char *)v62 + 1) = 6517877;
  dest = 0;
  v52 = 0;
  v14 = strlen(s);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_77:
    std::__basic_string_common<true>::__throw_length_error(v49);
    goto LABEL_78;
  }
  v15 = v14;
  if ( v14 >= 0x17 )
  {
    v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v16 = (char *)operator new(v17);
    v52 = v16;
    *(_QWORD *)&dest = v17 | 1;
    *((_QWORD *)&dest + 1) = v15;
    goto LABEL_12;
  }
  LOBYTE(dest) = 2 * v14;
  v16 = (char *)&dest + 1;
  if ( v14 )
LABEL_12:
    memcpy(v16, s, v15);
  v16[v15] = 0;
  RBX::Analytics::Event::encodeUrlParam((__int64)&v77, (unsigned __int8 *)v62, (unsigned __int8 *)&dest);
  if ( (v77 & 1) != 0 )
  {
    v18 = (const char *)v79;
    v19 = *(_QWORD *)&v78[7];
  }
  else
  {
    v19 = (unsigned __int64)v77 >> 1;
    v18 = v78;
  }
  v20 = std::__put_character_sequence<char,std::char_traits<char>>(v13, v18, v19);
  v21 = std::__put_character_sequence<char,std::char_traits<char>>(v20, "&", 1u);
  *(_OWORD *)v60 = 0;
  v61 = 0;
  LOBYTE(v60[0]) = 6;
  *(int *)((char *)v60 + 1) = (int)&unk_767475;
  *(_OWORD *)v49 = 0;
  v50 = 0;
  v22 = strlen(v65);
  if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_77;
  v23 = v22;
  if ( v22 >= 0x17 )
  {
    v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v24 = (char *)operator new(v25);
    v50 = v24;
    *(_QWORD *)v49 = v25 | 1;
    *(_QWORD *)&v49[2] = v23;
    goto LABEL_21;
  }
  LOBYTE(v49[0]) = 2 * v22;
  v24 = (char *)v49 + 1;
  if ( v22 )
LABEL_21:
    memcpy(v24, v65, v23);
  v24[v23] = 0;
  RBX::Analytics::Event::encodeUrlParam((__int64)&v74, (unsigned __int8 *)v60, (unsigned __int8 *)v49);
  if ( (v74 & 1) != 0 )
  {
    v26 = (const char *)v76;
    v27 = *(_QWORD *)&v75[7];
  }
  else
  {
    v27 = (unsigned __int64)v74 >> 1;
    v26 = v75;
  }
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v21, v26, v27);
  v29 = std::__put_character_sequence<char,std::char_traits<char>>(v28, "&", 1u);
  *(_OWORD *)v58 = 0;
  v59 = 0;
  LOBYTE(v58[0]) = 6;
  *(int *)((char *)v58 + 1) = (int)&unk_747475;
  std::stringbuf::str((__int64)v80, (__int64)v85);
  RBX::Analytics::Event::encodeUrlParam((__int64)&v71, (unsigned __int8 *)v58, v80);
  if ( (v71 & 1) != 0 )
  {
    v30 = (const char *)v73;
    v31 = *(_QWORD *)&v72[7];
  }
  else
  {
    v31 = (unsigned __int64)v71 >> 1;
    v30 = v72;
  }
  v32 = std::__put_character_sequence<char,std::char_traits<char>>(v29, v30, v31);
  v33 = std::__put_character_sequence<char,std::char_traits<char>>(v32, "&", 1u);
  *(_OWORD *)v56 = 0;
  v57 = 0;
  LOBYTE(v56[0]) = 6;
  *(int *)((char *)v56 + 1) = (int)&unk_6C7475;
  *(_OWORD *)v47 = 0;
  v48 = 0;
  v34 = strlen(v64);
  if ( v34 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_78:
    v43 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(v47);
    if ( (v56[0] & 1) != 0 )
    {
      operator delete(v57);
      if ( (v71 & 1) == 0 )
      {
LABEL_80:
        if ( (v80[0] & 1) == 0 )
          goto LABEL_81;
        goto LABEL_93;
      }
    }
    else if ( (v71 & 1) == 0 )
    {
      goto LABEL_80;
    }
    operator delete(v73);
    if ( (v80[0] & 1) == 0 )
    {
LABEL_81:
      if ( (v58[0] & 1) == 0 )
        goto LABEL_82;
      goto LABEL_94;
    }
LABEL_93:
    operator delete(v81);
    if ( (v58[0] & 1) == 0 )
    {
LABEL_82:
      if ( (v74 & 1) == 0 )
        goto LABEL_83;
      goto LABEL_95;
    }
LABEL_94:
    operator delete(v59);
    if ( (v74 & 1) == 0 )
    {
LABEL_83:
      if ( (v49[0] & 1) == 0 )
        goto LABEL_84;
      goto LABEL_96;
    }
LABEL_95:
    operator delete(v76);
    if ( (v49[0] & 1) == 0 )
    {
LABEL_84:
      if ( (v60[0] & 1) == 0 )
        goto LABEL_85;
      goto LABEL_97;
    }
LABEL_96:
    operator delete(v50);
    if ( (v60[0] & 1) == 0 )
    {
LABEL_85:
      if ( (v77 & 1) == 0 )
        goto LABEL_86;
      goto LABEL_98;
    }
LABEL_97:
    operator delete(v61);
    if ( (v77 & 1) == 0 )
    {
LABEL_86:
      if ( (dest & 1) == 0 )
        goto LABEL_87;
      goto LABEL_99;
    }
LABEL_98:
    operator delete(v79);
    if ( (dest & 1) == 0 )
    {
LABEL_87:
      if ( (v62[0] & 1) == 0 )
        goto LABEL_88;
      goto LABEL_100;
    }
LABEL_99:
    operator delete(v52);
    if ( (v62[0] & 1) == 0 )
    {
LABEL_88:
      if ( (v44 & 1) == 0 )
        goto LABEL_89;
      goto LABEL_101;
    }
LABEL_100:
    operator delete(v63);
    if ( (v44 & 1) == 0 )
    {
LABEL_89:
      if ( (v54[0] & 1) == 0 )
      {
LABEL_103:
        v83.m128i_i64[0] = (__int64)&off_28751B0;
        v89[0] = off_2875200;
        v84 = &off_28751D8;
        v85[0] = &off_28753A8;
        if ( (v86 & 1) != 0 )
          operator delete(v87[0]);
        std::streambuf::~streambuf(v85);
        std::iostream::~iostream(&v83, off_2875218);
        std::ios::~ios(v89);
        *(_QWORD *)&v91 = &off_28751B0;
        v97[0] = off_2875200;
        v92 = &off_28751D8;
        v93[0] = &off_28753A8;
        if ( (v94 & 1) != 0 )
          operator delete(v95[0]);
        std::streambuf::~streambuf(v93);
        std::iostream::~iostream(&v91, off_2875218);
        std::ios::~ios(v97);
        _Unwind_Resume(v43);
      }
LABEL_102:
      operator delete(ptr[1]);
      goto LABEL_103;
    }
LABEL_101:
    operator delete(v46);
    if ( (v54[0] & 1) == 0 )
      goto LABEL_103;
    goto LABEL_102;
  }
  v35 = (void *)v34;
  if ( v34 >= 0x17 )
  {
    v37 = (v34 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v36 = (char *)operator new(v37);
    v48 = v36;
    v47[0] = (void *)(v37 | 1);
    v47[1] = v35;
    goto LABEL_33;
  }
  LOBYTE(v47[0]) = 2 * v34;
  v36 = (char *)v47 + 1;
  if ( v34 )
LABEL_33:
    memcpy(v36, v64, (size_t)v35);
  *((_BYTE *)v35 + (_QWORD)v36) = 0;
  RBX::Analytics::Event::encodeUrlParam((__int64)&v68, (unsigned __int8 *)v56, (unsigned __int8 *)v47);
  if ( (v68 & 1) != 0 )
  {
    v38 = (const char *)v70;
    v39 = *(_QWORD *)&v69[7];
  }
  else
  {
    v39 = (unsigned __int64)v68 >> 1;
    v38 = v69;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v33, v38, v39);
  v40 = *(char **)v67;
  if ( (v68 & 1) != 0 )
  {
    operator delete(v70);
    if ( ((__int64)v47[0] & 1) == 0 )
    {
LABEL_39:
      if ( (v56[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_64;
    }
  }
  else if ( ((__int64)v47[0] & 1) == 0 )
  {
    goto LABEL_39;
  }
  operator delete(v48);
  if ( (v56[0] & 1) == 0 )
  {
LABEL_40:
    if ( (v71 & 1) == 0 )
      goto LABEL_41;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v57);
  if ( (v71 & 1) == 0 )
  {
LABEL_41:
    if ( (v80[0] & 1) == 0 )
      goto LABEL_42;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v73);
  if ( (v80[0] & 1) == 0 )
  {
LABEL_42:
    if ( (v58[0] & 1) == 0 )
      goto LABEL_43;
    goto LABEL_67;
  }
LABEL_66:
  operator delete(v81);
  if ( (v58[0] & 1) == 0 )
  {
LABEL_43:
    if ( (v74 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_68;
  }
LABEL_67:
  operator delete(v59);
  if ( (v74 & 1) == 0 )
  {
LABEL_44:
    if ( (v49[0] & 1) == 0 )
      goto LABEL_45;
    goto LABEL_69;
  }
LABEL_68:
  operator delete(v76);
  if ( (v49[0] & 1) == 0 )
  {
LABEL_45:
    if ( (v60[0] & 1) == 0 )
      goto LABEL_46;
    goto LABEL_70;
  }
LABEL_69:
  operator delete(v50);
  if ( (v60[0] & 1) == 0 )
  {
LABEL_46:
    if ( (v77 & 1) == 0 )
      goto LABEL_47;
    goto LABEL_71;
  }
LABEL_70:
  operator delete(v61);
  if ( (v77 & 1) == 0 )
  {
LABEL_47:
    if ( (dest & 1) == 0 )
      goto LABEL_48;
    goto LABEL_72;
  }
LABEL_71:
  operator delete(v79);
  if ( (dest & 1) == 0 )
  {
LABEL_48:
    if ( (v62[0] & 1) == 0 )
      goto LABEL_49;
    goto LABEL_73;
  }
LABEL_72:
  operator delete(v52);
  if ( (v62[0] & 1) == 0 )
  {
LABEL_49:
    if ( (v44 & 1) == 0 )
      goto LABEL_50;
LABEL_74:
    operator delete(v46);
    if ( (v54[0] & 1) == 0 )
      goto LABEL_52;
    goto LABEL_51;
  }
LABEL_73:
  operator delete(v63);
  if ( (v44 & 1) != 0 )
    goto LABEL_74;
LABEL_50:
  if ( (v54[0] & 1) != 0 )
LABEL_51:
    operator delete(ptr[1]);
LABEL_52:
  v41 = *v40;
  std::stringbuf::str((__int64)&v44, (__int64)v93);
  v42 = &xmmword_2A129A0;
  if ( !v41 )
    v42 = &url;
  RBX::Analytics::postOrGet(
    (const std::string *)v42,
    (const std::string *)&v44,
    (const std::string *)&xmmword_2A1BE78,
    v53,
    0,
    1);
  if ( (v44 & 1) != 0 )
    operator delete(v46);
  v83.m128i_i64[0] = (__int64)&off_28751B0;
  v89[0] = off_2875200;
  v84 = &off_28751D8;
  v85[0] = &off_28753A8;
  if ( (v86 & 1) != 0 )
    operator delete(v87[0]);
  std::streambuf::~streambuf(v85);
  std::iostream::~iostream(&v83, off_2875218);
  std::ios::~ios(v89);
  *(_QWORD *)&v91 = &off_28751B0;
  v97[0] = off_2875200;
  v92 = &off_28751D8;
  v93[0] = &off_28753A8;
  if ( (v94 & 1) != 0 )
    operator delete(v95[0]);
  std::streambuf::~streambuf(v93);
  std::iostream::~iostream(&v91, off_2875218);
  std::ios::~ios(v97);
}


// Address: 0x127dd10 | Name: _ZN3RBX9Analytics5Event10GAReporter13trackPageViewERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_NS1_14SessionControlEb
void __fastcall RBX::Analytics::Event::GAReporter::trackPageView(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *pageName,
        const std::string *pageTitle,
        RBX::Analytics::Event::SessionControl sc,
        bool sync)
{
  unsigned __int64 v8; // rax
  const char *v9; // rsi
  size_t v10; // rdx
  std::ostream *v11; // rax
  std::ostream *v12; // r15
  const char *v13; // rsi
  size_t v14; // rdx
  std::ostream *v15; // rax
  std::ostream *v16; // rbp
  const char *v17; // rsi
  size_t v18; // rdx
  unsigned __int64 v19; // rax
  std::ostream *v20; // rbp
  const char *v21; // rsi
  size_t v22; // rdx
  char v23; // bl
  __int128 *v24; // rdi
  unsigned __int8 v25; // [rsp+8h] [rbp-200h] BYREF
  _BYTE v26[7]; // [rsp+9h] [rbp-1FFh] BYREF
  size_t v27; // [rsp+10h] [rbp-1F8h]
  void *v28; // [rsp+18h] [rbp-1F0h]
  void *v29[2]; // [rsp+20h] [rbp-1E8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1D8h]
  _BOOL4 v31; // [rsp+3Ch] [rbp-1CCh]
  int v32[4]; // [rsp+40h] [rbp-1C8h] BYREF
  void *v33; // [rsp+50h] [rbp-1B8h]
  int v34[4]; // [rsp+60h] [rbp-1A8h] BYREF
  void *v35; // [rsp+70h] [rbp-198h]
  int v36[4]; // [rsp+80h] [rbp-188h] BYREF
  void *v37; // [rsp+90h] [rbp-178h]
  unsigned __int8 v38; // [rsp+A0h] [rbp-168h] BYREF
  _BYTE v39[15]; // [rsp+A1h] [rbp-167h] BYREF
  void *v40; // [rsp+B0h] [rbp-158h]
  unsigned __int8 v41; // [rsp+B8h] [rbp-150h] BYREF
  _BYTE v42[15]; // [rsp+B9h] [rbp-14Fh] BYREF
  void *v43; // [rsp+C8h] [rbp-140h]
  __int64 (__fastcall **v44)(); // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v45[8]; // [rsp+D8h] [rbp-130h] BYREF
  __int128 v46; // [rsp+118h] [rbp-F0h]
  void *v47[2]; // [rsp+128h] [rbp-E0h]
  int v48; // [rsp+138h] [rbp-D0h]
  _QWORD v49[18]; // [rsp+140h] [rbp-C8h] BYREF
  int v50; // [rsp+1D0h] [rbp-38h]

  if ( !*((_BYTE *)this + 1) )
    return;
  v8 = *(unsigned __int8 *)pageName;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)pageName + 1) )
      return;
  }
  else if ( !(v8 >> 1) )
  {
    return;
  }
  v31 = sync;
  v49[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v49, v45);
  v49[17] = 0;
  v50 = -1;
  v44 = &off_2876AC8;
  v49[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v45);
  v45[0] = &off_28753A8;
  *(_OWORD *)v47 = 0;
  v46 = 0;
  v48 = 16;
  v29[1] = 0;
  ptr = 0;
  LOBYTE(v29[0]) = 16;
  *(void **)((char *)v29 + 1) = (void *)0x7765697665676170LL;
  RBX::Analytics::Event::GAReporter::googleCollectionParams((__int64)&v25, (__int64)this, (unsigned __int8 *)v29);
  if ( (v25 & 1) != 0 )
  {
    v9 = (const char *)v28;
    v10 = v27;
  }
  else
  {
    v10 = (unsigned __int64)v25 >> 1;
    v9 = v26;
  }
  v11 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, v9, v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, "&", 1u);
  *(_OWORD *)v36 = 0;
  v37 = 0;
  v36[0] = 6841348;
  v32[3] = 0;
  v33 = 0;
  LOBYTE(v32[0]) = 20;
  *(_QWORD *)((char *)v32 + 1) = 0x632E786F6C626F72LL;
  *(_WORD *)((char *)&v32[2] + 1) = 28015;
  HIBYTE(v32[2]) = 0;
  RBX::Analytics::Event::encodeUrlParam((__int64)&v41, (unsigned __int8 *)v36, (unsigned __int8 *)v32);
  if ( (v41 & 1) != 0 )
  {
    v13 = (const char *)v43;
    v14 = *(_QWORD *)&v42[7];
  }
  else
  {
    v14 = (unsigned __int64)v41 >> 1;
    v13 = v42;
  }
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v12, v13, v14);
  v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, "&", 1u);
  *(_OWORD *)v34 = 0;
  v35 = 0;
  v34[0] = 7365636;
  RBX::Analytics::Event::encodeUrlParam((__int64)&v38, (unsigned __int8 *)v34, (unsigned __int8 *)pageName);
  if ( (v38 & 1) != 0 )
  {
    v17 = (const char *)v40;
    v18 = *(_QWORD *)&v39[7];
  }
  else
  {
    v18 = (unsigned __int64)v38 >> 1;
    v17 = v39;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v16, v17, v18);
  if ( (v38 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v34[0] & 1) == 0 )
    {
LABEL_17:
      if ( (v41 & 1) == 0 )
        goto LABEL_18;
      goto LABEL_28;
    }
  }
  else if ( (v34[0] & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v35);
  if ( (v41 & 1) == 0 )
  {
LABEL_18:
    if ( (v32[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v43);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v36[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v33);
  if ( (v36[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v25 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v37);
  if ( (v25 & 1) == 0 )
  {
LABEL_21:
    if ( ((__int64)v29[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
LABEL_31:
  operator delete(v28);
  if ( ((__int64)v29[0] & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  v19 = *(unsigned __int8 *)pageTitle;
  if ( (v19 & 1) != 0 )
  {
    if ( !*((_QWORD *)pageTitle + 1) )
      goto LABEL_41;
LABEL_34:
    v20 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, "&", 1u);
    *(_OWORD *)v29 = 0;
    ptr = 0;
    LOBYTE(v29[0]) = 4;
    *(_WORD *)((char *)v29 + 1) = 29796;
    BYTE3(v29[0]) = 0;
    RBX::Analytics::Event::encodeUrlParam((__int64)&v25, (unsigned __int8 *)v29, (unsigned __int8 *)pageTitle);
    if ( (v25 & 1) != 0 )
    {
      v21 = (const char *)v28;
      v22 = v27;
    }
    else
    {
      v22 = (unsigned __int64)v25 >> 1;
      v21 = v26;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v20, v21, v22);
    if ( (v25 & 1) != 0 )
      operator delete(v28);
    if ( ((__int64)v29[0] & 1) != 0 )
      operator delete(ptr);
    goto LABEL_41;
  }
  if ( v19 >> 1 )
    goto LABEL_34;
LABEL_41:
  if ( sc == RBX::Analytics::Event::SessionControl::SessionControl_End )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, "&sc=end", 7u);
  }
  else if ( sc == RBX::Analytics::Event::SessionControl::SessionControl_Start )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, "&sc=start", 9u);
  }
  v23 = *(_BYTE *)this;
  std::stringbuf::str((__int64)&v25, (__int64)v45);
  v24 = &xmmword_2A129A0;
  if ( !v23 )
    v24 = &url;
  RBX::Analytics::postOrGet(
    (const std::string *)v24,
    (const std::string *)&v25,
    (const std::string *)&xmmword_2A1BE78,
    v31,
    0,
    1);
  if ( (v25 & 1) != 0 )
    operator delete(v28);
  v44 = &off_2876AC8;
  v49[0] = off_2876AF0;
  v45[0] = &off_28753A8;
  if ( (v46 & 1) != 0 )
    operator delete(v47[0]);
  std::streambuf::~streambuf(v45);
  std::ostream::~ostream(&v44, data);
  std::ios::~ios(v49);
}


// Address: 0x127e450 | Name: _ZN3RBX9Analytics5Event10GAReporter11isReportingEv
bool __fastcall RBX::Analytics::Event::GAReporter::isReporting(RBX::Analytics::Event::GAReporter *this)
{
  bool result; // al

  result = 1;
  if ( !*((_BYTE *)this + 1) )
    return *((_BYTE *)this + 2) != 0;
  return result;
}


// Address: 0x127e470 | Name: _ZN3RBX9Analytics5Event10GAReporter13isReportingGAEv
bool __fastcall RBX::Analytics::Event::GAReporter::isReportingGA(RBX::Analytics::Event::GAReporter *this)
{
  return *((_BYTE *)this + 1);
}


// Address: 0x127e480 | Name: _ZN3RBX9Analytics5Event10GAReporter22formatCustomParametersERKNSt3__16vectorINS3_4pairINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_EENS9_ISC_EEEE
__int64 __fastcall RBX::Analytics::Event::GAReporter::formatCustomParameters(
        __int64 a1,
        __int64 a2,
        unsigned __int8 **a3)
{
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // r12
  std::ostream *v6; // r15
  unsigned __int8 *v7; // rsi
  unsigned __int8 *v8; // rbx
  const char *p_str; // rsi
  size_t v10; // rdx
  __int64 v11; // rbp
  unsigned __int8 v13; // [rsp+0h] [rbp-168h] BYREF
  char __str; // [rsp+1h] [rbp-167h] BYREF
  size_t v15; // [rsp+8h] [rbp-160h]
  void *ptr; // [rsp+10h] [rbp-158h]
  char v17[8]; // [rsp+18h] [rbp-150h]
  int v18[4]; // [rsp+20h] [rbp-148h] BYREF
  int *v19; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v20[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v21; // [rsp+78h] [rbp-F0h]
  void *v22[2]; // [rsp+88h] [rbp-E0h]
  int v23; // [rsp+98h] [rbp-D0h]
  _QWORD v24[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v25; // [rsp+130h] [rbp-38h]

  v24[0] = &off_2875320;
  *(_OWORD *)v18 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v24, v20);
  *(_QWORD *)v17 = a1;
  v24[17] = 0;
  v25 = -1;
  *(_QWORD *)v18 = &off_28751B0;
  v24[0] = off_2875200;
  v19 = &off_28751D8;
  std::streambuf::basic_streambuf(v20);
  v20[0] = &off_28753A8;
  *(_OWORD *)v22 = 0;
  v21 = 0;
  v23 = 24;
  v4 = *a3;
  v5 = a3[1];
  if ( *a3 != v5 )
  {
    do
    {
      v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v19, "&", 1u);
      v7 = v4;
      v8 = v4 + 24;
      RBX::Analytics::Event::encodeUrlParam((__int64)&v13, v7, v8);
      if ( (v13 & 1) != 0 )
      {
        p_str = (const char *)ptr;
        v10 = v15;
      }
      else
      {
        v10 = (unsigned __int64)v13 >> 1;
        p_str = &__str;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v6, p_str, v10);
      if ( (v13 & 1) != 0 )
        operator delete(ptr);
      v4 = v8 + 24;
    }
    while ( v4 != v5 );
  }
  v11 = *(_QWORD *)v17;
  std::stringbuf::str(*(__int64 *)v17, (__int64)v20);
  *(_QWORD *)v18 = &off_28751B0;
  v24[0] = off_2875200;
  v19 = &off_28751D8;
  v20[0] = &off_28753A8;
  if ( (v21 & 1) != 0 )
    operator delete(v22[0]);
  std::streambuf::~streambuf(v20);
  std::iostream::~iostream(v18, off_2875218);
  std::ios::~ios(v24);
  return v11;
}


// Address: 0x127e720 | Name: _ZN3RBX9Analytics5Event10GAReporter12addParameterERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
void __fastcall RBX::Analytics::Event::GAReporter::addParameter(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *key,
        const std::string *value)
{
  const std::string *v4; // rsi
  unsigned __int64 v5; // rax
  _WORD *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-58h] BYREF
  void *v8; // [rsp+10h] [rbp-48h]
  __int128 v9; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  std::string::basic_string(&v7, key);
  v4 = value;
  std::string::basic_string(&v9, value);
  v5 = *((_QWORD *)this + 24);
  if ( v5 < *((_QWORD *)this + 25) )
  {
    *(_QWORD *)(v5 + 16) = v8;
    *(_OWORD *)v5 = v7;
    v7 = 0;
    v8 = 0;
    *(_QWORD *)(v5 + 40) = ptr;
    *(_OWORD *)(v5 + 24) = v9;
    v9 = 0;
    ptr = 0;
    *((_QWORD *)this + 24) += 48LL;
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
LABEL_7:
    operator delete(v8);
    goto LABEL_8;
  }
  v4 = (const std::string *)&v7;
  std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
    (RBX::Analytics::Event::GAReporter *)((char *)this + 184),
    (std::pair<std::string,std::string > *)&v7);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  if ( (v7 & 1) != 0 )
    goto LABEL_7;
LABEL_8:
  RBX::Analytics::Event::GAReporter::formatCustomParameters((__int64)&v7, (__int64)v4, (unsigned __int8 **)this + 23);
  v6 = (_WORD *)((char *)this + 232);
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
  {
    **((_BYTE **)this + 31) = 0;
    *((_QWORD *)this + 30) = 0;
  }
  else
  {
    *v6 = 0;
  }
  std::string::reserve((char *)this + 232, 0);
  *((_QWORD *)this + 31) = v8;
  *(_OWORD *)v6 = v7;
}


// Address: 0x127e890 | Name: _ZN3RBX9Analytics5Event10GAReporter15removeParameterERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::Event::GAReporter::removeParameter(
        RBX::Analytics::Event::GAReporter *this,
        const std::string *key)
{
  unsigned __int8 *v2; // rbx
  unsigned __int8 *v3; // rbp
  unsigned __int8 v4; // r13
  size_t v5; // r15
  const std::string *v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int8 *v10; // r12
  unsigned __int8 *v11; // r12
  unsigned __int8 *v12; // rbp
  _WORD *v13; // rbx
  unsigned __int8 v14; // [rsp+8h] [rbp-60h] BYREF
  char v15; // [rsp+9h] [rbp-5Fh] BYREF
  size_t n; // [rsp+10h] [rbp-58h]
  void *s2; // [rsp+18h] [rbp-50h]
  char v18[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]

  v2 = (unsigned __int8 *)*((_QWORD *)this + 23);
  v3 = (unsigned __int8 *)*((_QWORD *)this + 24);
  std::string::basic_string(&v14, key);
  v4 = v14;
  if ( v2 != v3 )
  {
    v5 = (unsigned __int64)v14 >> 1;
    if ( (v14 & 1) != 0 )
      v5 = n;
    v6 = (const std::string *)&v15;
    if ( (v14 & 1) != 0 )
      v6 = (const std::string *)s2;
    while ( 1 )
    {
      v7 = *v2;
      if ( (v7 & 1) != 0 )
      {
        if ( *((_QWORD *)v2 + 1) == v5 )
          goto LABEL_10;
      }
      else if ( v7 >> 1 == v5 )
      {
LABEL_10:
        if ( (v7 & 1) != 0 )
        {
          if ( !v5 )
            break;
          key = v6;
          if ( !memcmp(*((const void **)v2 + 2), v6, v5) )
            break;
        }
        else
        {
          if ( !v5 )
            break;
          v8 = v7 >> 1;
          v9 = 0;
          while ( v2[v9 + 1] == *((_BYTE *)v6 + v9) )
          {
            if ( v8 == ++v9 )
              goto LABEL_20;
          }
        }
      }
      v2 += 48;
      if ( v2 == v3 )
      {
        v2 = v3;
        break;
      }
    }
  }
LABEL_20:
  if ( (v4 & 1) != 0 )
    operator delete(s2);
  v10 = (unsigned __int8 *)*((_QWORD *)this + 24);
  if ( v2 != v10 )
  {
    if ( v2 + 48 == v10 )
      goto LABEL_44;
    v11 = v10 - 48;
    do
    {
      if ( (*v2 & 1) != 0 )
      {
        **((_BYTE **)v2 + 2) = 0;
        *((_QWORD *)v2 + 1) = 0;
      }
      else
      {
        *(_WORD *)v2 = 0;
      }
      std::string::reserve(v2, 0);
      *((_QWORD *)v2 + 2) = *((_QWORD *)v2 + 8);
      *(_OWORD *)v2 = *((_OWORD *)v2 + 3);
      *((_OWORD *)v2 + 3) = 0;
      *((_QWORD *)v2 + 8) = 0;
      if ( (v2[24] & 1) != 0 )
      {
        **((_BYTE **)v2 + 5) = 0;
        *((_QWORD *)v2 + 4) = 0;
      }
      else
      {
        *((_WORD *)v2 + 12) = 0;
      }
      key = 0;
      std::string::reserve(v2 + 24, 0);
      *((_QWORD *)v2 + 5) = *((_QWORD *)v2 + 11);
      *(_OWORD *)(v2 + 24) = *(_OWORD *)(v2 + 72);
      *(_OWORD *)(v2 + 72) = 0;
      *((_QWORD *)v2 + 11) = 0;
      v2 += 48;
    }
    while ( v11 != v2 );
    v10 = (unsigned __int8 *)*((_QWORD *)this + 24);
    if ( v10 != v2 )
    {
LABEL_44:
      do
      {
        if ( (*(v10 - 24) & 1) != 0 )
          operator delete(*((void **)v10 - 1));
        v12 = v10 - 48;
        if ( (*(v10 - 48) & 1) != 0 )
          operator delete(*((void **)v10 - 4));
        v10 -= 48;
      }
      while ( v2 != v12 );
    }
    *((_QWORD *)this + 24) = v2;
    RBX::Analytics::Event::GAReporter::formatCustomParameters((__int64)v18, (__int64)key, (unsigned __int8 **)this + 23);
    v13 = (_WORD *)((char *)this + 232);
    if ( (*((_BYTE *)this + 232) & 1) != 0 )
    {
      **((_BYTE **)this + 31) = 0;
      *((_QWORD *)this + 30) = 0;
    }
    else
    {
      *v13 = 0;
    }
    std::string::reserve((char *)this + 232, 0);
    *((_QWORD *)this + 31) = v19;
    *(_OWORD *)v13 = *(_OWORD *)v18;
  }
}


// Address: 0x127eb40 | Name: _ZN3RBX9Analytics5Event10GAReporter18addCustomDimensionEiRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::Event::GAReporter::addCustomDimension(
        RBX::Analytics::Event::GAReporter *this,
        int index,
        const std::string *value)
{
  std::ostream *v4; // rax
  void *v5; // rsi
  unsigned __int64 v6; // rax
  _WORD *v7; // rbp
  int v8[4]; // [rsp+0h] [rbp-198h] BYREF
  void *v9; // [rsp+10h] [rbp-188h]
  __int128 v10; // [rsp+18h] [rbp-180h] BYREF
  void *v11; // [rsp+28h] [rbp-170h]
  __int64 v12[2]; // [rsp+30h] [rbp-168h] BYREF
  void *ptr; // [rsp+40h] [rbp-158h]
  int v14[4]; // [rsp+50h] [rbp-148h] BYREF
  int v15[2]; // [rsp+60h] [rbp-138h] BYREF
  int v16[2]; // [rsp+68h] [rbp-130h] BYREF
  __int128 v17; // [rsp+A8h] [rbp-F0h]
  void *v18[2]; // [rsp+B8h] [rbp-E0h]
  int v19; // [rsp+C8h] [rbp-D0h]
  _QWORD v20[18]; // [rsp+D0h] [rbp-C8h] BYREF
  int v21; // [rsp+160h] [rbp-38h]

  v20[0] = &off_2875320;
  *(_OWORD *)v14 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v20, v16);
  v20[17] = 0;
  v21 = -1;
  *(_QWORD *)v14 = &off_28751B0;
  v20[0] = off_2875200;
  *(_QWORD *)v15 = &off_28751D8;
  std::streambuf::basic_streambuf(v16);
  *(_QWORD *)v16 = &off_28753A8;
  *(_OWORD *)v18 = 0;
  v17 = 0;
  v19 = 24;
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v15, "cd", 2u);
  std::ostream::operator<<(v4, (unsigned int)index);
  std::stringbuf::str((__int64)v12, (__int64)v16);
  v9 = ptr;
  *(__m128i *)v8 = _mm_load_si128((const __m128i *)v12);
  *(_OWORD *)v12 = 0;
  ptr = 0;
  v5 = value;
  std::string::basic_string(&v10, value);
  v6 = *((_QWORD *)this + 21);
  if ( v6 >= *((_QWORD *)this + 22) )
  {
    v5 = v8;
    std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
      (RBX::Analytics::Event::GAReporter *)((char *)this + 160),
      (std::pair<std::string,std::string > *)v8);
    if ( (v10 & 1) != 0 )
    {
      operator delete(v11);
      if ( (v8[0] & 1) != 0 )
        goto LABEL_15;
    }
    else if ( (v8[0] & 1) != 0 )
    {
      goto LABEL_15;
    }
LABEL_6:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  *(_QWORD *)(v6 + 16) = v9;
  *(__m128i *)v6 = _mm_load_si128((const __m128i *)v8);
  *(_OWORD *)v8 = 0;
  v9 = 0;
  *(_QWORD *)(v6 + 40) = v11;
  *(_OWORD *)(v6 + 24) = v10;
  v10 = 0;
  v11 = 0;
  *((_QWORD *)this + 21) += 48LL;
  if ( (v8[0] & 1) == 0 )
    goto LABEL_6;
LABEL_15:
  operator delete(v9);
  if ( (v12[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  RBX::Analytics::Event::GAReporter::formatCustomParameters((__int64)v8, (__int64)v5, (unsigned __int8 **)this + 20);
  v7 = (_WORD *)((char *)this + 256);
  if ( (*((_BYTE *)this + 256) & 1) != 0 )
  {
    **((_BYTE **)this + 34) = 0;
    *((_QWORD *)this + 33) = 0;
  }
  else
  {
    *v7 = 0;
  }
  std::string::reserve((char *)this + 256, 0);
  *((_QWORD *)this + 34) = v9;
  *(_OWORD *)v7 = *(_OWORD *)v8;
  *(_QWORD *)v14 = &off_28751B0;
  v20[0] = off_2875200;
  *(_QWORD *)v15 = &off_28751D8;
  *(_QWORD *)v16 = &off_28753A8;
  if ( (v17 & 1) != 0 )
    operator delete(v18[0]);
  std::streambuf::~streambuf(v16);
  std::iostream::~iostream(v14, off_2875218);
  std::ios::~ios(v20);
}


// Address: 0x127eee0 | Name: _ZN3RBX9Analytics5Event10GAReporter21removeCustomDimensionEi
void __fastcall RBX::Analytics::Event::GAReporter::removeCustomDimension(
        RBX::Analytics::Event::GAReporter *this,
        int index)
{
  std::ostream *v2; // rax
  unsigned __int8 *v3; // rbx
  unsigned __int8 *v4; // r15
  char *v5; // rsi
  unsigned __int8 v6; // r14
  size_t v7; // r13
  char *v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int8 *v12; // r13
  unsigned __int8 *v13; // r13
  unsigned __int8 *v14; // rbp
  __m128i *v15; // rbx
  unsigned __int8 v16; // [rsp+8h] [rbp-190h] BYREF
  char v17; // [rsp+9h] [rbp-18Fh] BYREF
  size_t n; // [rsp+10h] [rbp-188h]
  void *s2; // [rsp+18h] [rbp-180h]
  _BYTE v20[16]; // [rsp+20h] [rbp-178h] BYREF
  void *ptr; // [rsp+30h] [rbp-168h]
  char v22[16]; // [rsp+38h] [rbp-160h] BYREF
  __int64 v23; // [rsp+48h] [rbp-150h]
  int v24[4]; // [rsp+50h] [rbp-148h] BYREF
  int v25[2]; // [rsp+60h] [rbp-138h] BYREF
  int v26[2]; // [rsp+68h] [rbp-130h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-F0h]
  void *v28[2]; // [rsp+B8h] [rbp-E0h]
  int v29; // [rsp+C8h] [rbp-D0h]
  _QWORD v30[18]; // [rsp+D0h] [rbp-C8h] BYREF
  int v31; // [rsp+160h] [rbp-38h]

  v30[0] = &off_2875320;
  *(_OWORD *)v24 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v30, v26);
  v30[17] = 0;
  v31 = -1;
  *(_QWORD *)v24 = &off_28751B0;
  v30[0] = off_2875200;
  *(_QWORD *)v25 = &off_28751D8;
  std::streambuf::basic_streambuf(v26);
  *(_QWORD *)v26 = &off_28753A8;
  *(_OWORD *)v28 = 0;
  v27 = 0;
  v29 = 24;
  v2 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v25, "cd", 2u);
  std::ostream::operator<<(v2, (unsigned int)index);
  std::stringbuf::str((__int64)v20, (__int64)v26);
  v3 = (unsigned __int8 *)*((_QWORD *)this + 20);
  v4 = (unsigned __int8 *)*((_QWORD *)this + 21);
  v5 = v20;
  std::string::basic_string(&v16, v20);
  v6 = v16;
  if ( v3 != v4 )
  {
    v7 = (unsigned __int64)v16 >> 1;
    if ( (v16 & 1) != 0 )
      v7 = n;
    v8 = &v17;
    if ( (v16 & 1) != 0 )
      v8 = (char *)s2;
    while ( 1 )
    {
      v9 = *v3;
      if ( (v9 & 1) != 0 )
      {
        if ( *((_QWORD *)v3 + 1) == v7 )
          goto LABEL_10;
      }
      else if ( v9 >> 1 == v7 )
      {
LABEL_10:
        if ( (v9 & 1) != 0 )
        {
          if ( !v7 )
            break;
          v5 = v8;
          if ( !memcmp(*((const void **)v3 + 2), v8, v7) )
            break;
        }
        else
        {
          if ( !v7 )
            break;
          v10 = v9 >> 1;
          v11 = 0;
          while ( v3[v11 + 1] == v8[v11] )
          {
            if ( v10 == ++v11 )
              goto LABEL_20;
          }
        }
      }
      v3 += 48;
      if ( v3 == v4 )
      {
        v3 = v4;
        break;
      }
    }
  }
LABEL_20:
  if ( (v6 & 1) != 0 )
    operator delete(s2);
  v12 = (unsigned __int8 *)*((_QWORD *)this + 21);
  if ( v3 != v12 )
  {
    if ( v3 + 48 == v12 )
      goto LABEL_49;
    v13 = v12 - 48;
    do
    {
      if ( (*v3 & 1) != 0 )
      {
        **((_BYTE **)v3 + 2) = 0;
        *((_QWORD *)v3 + 1) = 0;
      }
      else
      {
        *(_WORD *)v3 = 0;
      }
      std::string::reserve(v3, 0);
      *((_QWORD *)v3 + 2) = *((_QWORD *)v3 + 8);
      *(_OWORD *)v3 = *((_OWORD *)v3 + 3);
      *((_OWORD *)v3 + 3) = 0;
      *((_QWORD *)v3 + 8) = 0;
      if ( (v3[24] & 1) != 0 )
      {
        **((_BYTE **)v3 + 5) = 0;
        *((_QWORD *)v3 + 4) = 0;
      }
      else
      {
        *((_WORD *)v3 + 12) = 0;
      }
      v5 = 0;
      std::string::reserve(v3 + 24, 0);
      *((_QWORD *)v3 + 5) = *((_QWORD *)v3 + 11);
      *(__m128i *)(v3 + 24) = _mm_loadu_si128((const __m128i *)(v3 + 72));
      *(_OWORD *)(v3 + 72) = 0;
      *((_QWORD *)v3 + 11) = 0;
      v3 += 48;
    }
    while ( v13 != v3 );
    v12 = (unsigned __int8 *)*((_QWORD *)this + 21);
    if ( v12 != v3 )
    {
LABEL_49:
      do
      {
        if ( (*(v12 - 24) & 1) != 0 )
          operator delete(*((void **)v12 - 1));
        v14 = v12 - 48;
        if ( (*(v12 - 48) & 1) != 0 )
          operator delete(*((void **)v12 - 4));
        v12 -= 48;
      }
      while ( v3 != v14 );
    }
    *((_QWORD *)this + 21) = v3;
    RBX::Analytics::Event::GAReporter::formatCustomParameters((__int64)v22, (__int64)v5, (unsigned __int8 **)this + 20);
    v15 = (__m128i *)((char *)this + 256);
    if ( (*((_BYTE *)this + 256) & 1) != 0 )
    {
      **((_BYTE **)this + 34) = 0;
      *((_QWORD *)this + 33) = 0;
    }
    else
    {
      v15->m128i_i16[0] = 0;
    }
    std::string::reserve((char *)this + 256, 0);
    *((_QWORD *)this + 34) = v23;
    *v15 = _mm_loadu_si128((const __m128i *)v22);
  }
  if ( (v20[0] & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)v24 = &off_28751B0;
  v30[0] = off_2875200;
  *(_QWORD *)v25 = &off_28751D8;
  *(_QWORD *)v26 = &off_28753A8;
  if ( (v27 & 1) != 0 )
    operator delete(v28[0]);
  std::streambuf::~streambuf(v26);
  std::iostream::~iostream(v24, off_2875218);
  std::ios::~ios(v30);
}


// Address: 0x127f740 | Name: _GLOBAL__sub_I_GoogleAnalyticsHelper.cpp
void __cdecl GLOBAL__sub_I_GoogleAnalyticsHelper_cpp()
{
  qword_2A128C0 = (__int64)boost::system::generic_category();
  qword_2A128C8 = (__int64)boost::system::generic_category();
  qword_2A128D0 = (__int64)boost::system::system_category();
  xmmword_2A128E0 = 0;
  qword_2A128F0 = 0;
  qword_2A128F0 = (__int64)operator new(0x30u);
  xmmword_2A128E0 = xmmword_3EB1A0;
  strcpy((char *)qword_2A128F0, "http://test.public.ecs.roblox.com/");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A128E0, &dso_handle);
  dword_2A128F8 = FLog::RegisterString(
                    "RobloxAnalyticsURL",
                    (std::string *)&xmmword_2A128E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A12900 = 0;
  qword_2A12910 = 0;
  strcpy((char *)&xmmword_2A12900, "\necsv2");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A12900, &dso_handle);
  dword_2A12918 = FLog::RegisterString(
                    "RobloxAnalyticsSubDomain",
                    (std::string *)&xmmword_2A12900,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A12920.value = 1;
  stru_2A12920.name = "DebugAnalyticsSendUserId";
  dword_2A12930 = FLog::RegisterFlag("DebugAnalyticsSendUserId", &stru_2A12920, FastVarType::FASTVARTYPE_DYNAMIC);
  qword_2A12948 = 0;
  byte_2A12938 = 28;
  strcpy((char *)&qword_2A12939, "UA-43420590-18");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A12938, &dso_handle);
  dword_2A12950 = FLog::RegisterString(
                    "GoogleAnalyticsAccountPropertyIDLuaShell",
                    (std::string *)&byte_2A12938,
                    FastVarType::FASTVARTYPE_STATIC);
  qword_2A12968 = 0;
  byte_2A12958 = 28;
  strcpy((char *)&qword_2A12959, "UA-43420590-19");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A12958, &dso_handle);
  dword_2A12970 = FLog::RegisterString(
                    "GoogleAnalyticsAccountPropertyLuaTest",
                    (std::string *)&byte_2A12958,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A12974 = FLog::RegisterInt("GoogleAnalyticsLoadLuaShell", &dword_285AFE0, FastVarType::FASTVARTYPE_STATIC);
  url = 0;
  qword_2A12990 = 0;
  qword_2A12990 = (__int64)operator new(0x30u);
  url = xmmword_3E8C90;
  strcpy((char *)qword_2A12990, "http://www.google-analytics.com/collect");
  __cxa_atexit((void (*)(void *))&std::string::~string, &url, &dso_handle);
  xmmword_2A129A0 = 0;
  qword_2A129B0 = 0;
  qword_2A129B0 = (__int64)operator new(0x30u);
  xmmword_2A129A0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A129B0, "https://www.google-analytics.com/collect");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A129A0, &dso_handle);
}


