// Address: 0x134e400 | Name: _Z13MakeUrlSecureRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
_OWORD *__fastcall MakeUrlSecure(_OWORD *a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // r12
  unsigned __int8 *v3; // r13
  __int64 v4; // r12
  unsigned __int8 *v5; // rbp
  __int64 v6; // rdx
  unsigned __int8 *v7; // rbx
  size_t v8; // rdx
  char *v9; // rax
  char *v10; // rbx
  char *v11; // rbx
  _OWORD *result; // rax
  __int128 v13; // [rsp+0h] [rbp-58h] BYREF
  __int64 v14; // [rsp+10h] [rbp-48h]
  _OWORD *v15; // [rsp+20h] [rbp-38h]

  v2 = *a2;
  v15 = a1;
  if ( (v2 & 1) != 0 )
  {
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v4 = *((_QWORD *)a2 + 1);
    if ( v4 < 6 )
      goto LABEL_14;
  }
  else
  {
    v3 = a2 + 1;
    v4 = v2 >> 1;
    if ( v4 < 6 )
      goto LABEL_14;
  }
  v5 = &v3[v4];
  v6 = v4;
  v7 = v3;
  do
  {
    v8 = v6 - 5;
    if ( !v8 )
      break;
    v9 = (char *)memchr(v7, 104, v8);
    if ( !v9 )
      break;
    if ( !(*(_DWORD *)v9 ^ 0x70747468 | *((unsigned __int16 *)v9 + 2) ^ 0x2F3A) )
    {
      if ( v9 != (char *)v5 )
      {
        v10 = (char *)(v9 - (char *)v3);
        if ( v9 - (char *)v3 != -1 )
        {
          v13 = 0;
          v14 = 0;
          std::string::reserve(&v13, v4 + 1);
          v11 = v10 + 4;
          std::string::append(&v13, a2, 0, v11);
          std::string::append(&v13, 1, 115);
          std::string::append(&v13, a2, v11, -1);
          result = v15;
          *((_QWORD *)v15 + 2) = v14;
          *result = v13;
          return result;
        }
      }
      break;
    }
    v7 = (unsigned __int8 *)(v9 + 1);
    v6 = v5 - (unsigned __int8 *)(v9 + 1);
  }
  while ( v6 >= 6 );
LABEL_14:
  std::string::basic_string(v15, a2);
  return v15;
}


// Address: 0x134e570 | Name: _Z13UploadLogFileRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
std::string *__fastcall UploadLogFile(std::string *response, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v4; // rdx
  size_t v5; // rdx
  const char *v6; // rbx
  std::ostream *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r14
  void **v10; // rbp
  _BYTE v12[16]; // [rsp+20h] [rbp-1E8h] BYREF
  void *v13; // [rsp+30h] [rbp-1D8h]
  char __str[40]; // [rsp+38h] [rbp-1D0h] BYREF
  void *v15; // [rsp+60h] [rbp-1A8h]
  __int64 v16; // [rsp+78h] [rbp-190h]
  __int64 v17; // [rsp+80h] [rbp-188h]
  __int128 v18; // [rsp+90h] [rbp-178h]
  char v19; // [rsp+A0h] [rbp-168h]
  void *ptr; // [rsp+B0h] [rbp-158h]
  __int128 v21; // [rsp+C0h] [rbp-148h] BYREF
  int *v22; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v23[8]; // [rsp+D8h] [rbp-130h] BYREF
  __int128 v24; // [rsp+118h] [rbp-F0h]
  void *v25[2]; // [rsp+128h] [rbp-E0h]
  int v26; // [rsp+138h] [rbp-D0h]
  _QWORD v27[18]; // [rsp+140h] [rbp-C8h] BYREF
  int v28; // [rsp+1D0h] [rbp-38h]

  ApiAnalyticsUrlConstruction::constructUploadLogfileUrl((ApiAnalyticsUrlConstruction *)v12);
  v22 = &off_28751D8;
  v27[0] = &off_2875320;
  v21 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v27, v23);
  v27[17] = 0;
  v28 = -1;
  *(_QWORD *)&v21 = &off_28751B0;
  v27[0] = off_2875200;
  v22 = &off_28751D8;
  std::streambuf::basic_streambuf(v23);
  v23[0] = &off_28753A8;
  *(_OWORD *)v25 = 0;
  v24 = 0;
  v26 = 24;
  v4 = *a3;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)a3 + 1);
    v6 = (const char *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v6 = (const char *)(a3 + 1);
    v5 = v4 >> 1;
  }
  v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v22, v6, v5);
  __str[0] = 0;
  std::__put_character_sequence<char,std::char_traits<char>>(v7, __str, 1u);
  *(_OWORD *)response = 0;
  *((_QWORD *)response + 2) = 0;
  RBX::Http::Http((RBX::Http *)__str, (const std::string *)v12, RBX::HttpRequestType::Http_RequestDefault);
  RBX::Http::postSync(
    (RBX::Http *)__str,
    (std::istream *)&v21,
    (const std::string *)&xmmword_2A1BE78,
    1,
    response,
    0,
    0);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  v8 = (_QWORD *)*((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    if ( v17 )
    {
      v9 = v16;
      v10 = *(void ***)(*((_QWORD *)&v18 + 1) + 8 * v16);
      do
      {
        v8[v9] = *v10;
        if ( ((_BYTE)v10[5] & 1) != 0 )
          operator delete(v10[7]);
        if ( ((_BYTE)v10[2] & 1) != 0 )
          operator delete(v10[4]);
        operator delete(v10);
        --v17;
        v10 = (void **)v8[v9];
      }
      while ( v10 );
      v8 = (_QWORD *)*((_QWORD *)&v18 + 1);
    }
    operator delete(v8);
    v18 = 0;
  }
  if ( (__str[24] & 1) != 0 )
    operator delete(v15);
  *(_QWORD *)&v21 = &off_28751B0;
  v27[0] = off_2875200;
  v22 = &off_28751D8;
  v23[0] = &off_28753A8;
  if ( (v24 & 1) != 0 )
    operator delete(v25[0]);
  std::streambuf::~streambuf(v23);
  std::iostream::~iostream(&v21, off_2875218);
  std::ios::~ios(v27);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  return response;
}


// Address: 0x134ea60 | Name: _Z27LoadClientSettingsFromLocalPKcP10SimpleJSON
void __fastcall LoadClientSettingsFromLocal(const char *group, SimpleJSON *dest)
{
  size_t v2; // r8
  const void *v3; // r9
  __int64 v5; // rax
  boost::filesystem::path *v6; // rax
  char *v7; // r15
  __m128i v8; // xmm0
  const char *v9; // rsi
  char stream[16]; // [rsp+0h] [rbp-338h] BYREF
  void *v11; // [rsp+10h] [rbp-328h]
  __int128 v12; // [rsp+20h] [rbp-318h] BYREF
  void *v13; // [rsp+30h] [rbp-308h]
  __m128i v14; // [rsp+40h] [rbp-2F8h] BYREF
  void *v15; // [rsp+50h] [rbp-2E8h]
  char v16; // [rsp+58h] [rbp-2E0h] BYREF
  char v17; // [rsp+59h] [rbp-2DFh] BYREF
  char *filename; // [rsp+68h] [rbp-2D0h]
  __m128i v19; // [rsp+70h] [rbp-2C8h] BYREF
  void *v20; // [rsp+80h] [rbp-2B8h]
  __int128 v21; // [rsp+90h] [rbp-2A8h] BYREF
  void *v22; // [rsp+A0h] [rbp-298h] BYREF
  _QWORD v23[8]; // [rsp+A8h] [rbp-290h] BYREF
  __int128 v24; // [rsp+E8h] [rbp-250h]
  void *v25[2]; // [rsp+F8h] [rbp-240h]
  int v26; // [rsp+108h] [rbp-230h]
  _QWORD v27[18]; // [rsp+110h] [rbp-228h] BYREF
  int v28; // [rsp+1A0h] [rbp-198h]
  __int128 v29; // [rsp+1B0h] [rbp-188h] BYREF
  void *ptr[15]; // [rsp+1C0h] [rbp-178h] BYREF
  FILE *v31; // [rsp+238h] [rbp-100h]
  int v32; // [rsp+258h] [rbp-E0h]
  _QWORD v33[18]; // [rsp+268h] [rbp-D0h] BYREF
  int v34; // [rsp+2F8h] [rbp-40h]
  unsigned __int64 v35; // [rsp+300h] [rbp-38h]

  v35 = __readfsqword(0x28u);
  if ( byte_2870CA0 )
    FLog::FastLogFormatted(byte_2870CA0, "LoadClientSettingsFromLocal group: \"%s\"", group);
  *(_OWORD *)stream = 0;
  v11 = 0;
  RBX::FileSystem::getUserDirectory((soap *)&v21, 0, 3, "ClientSettings", v2, v3);
  v12 = 0;
  v13 = 0;
  strcpy((char *)&v12, "\n.json");
  v5 = std::string::insert(&v12, 0, group);
  v20 = *(void **)(v5 + 16);
  v19 = _mm_loadu_si128((const __m128i *)v5);
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  std::string::basic_string(&v14, &v19);
  std::string::basic_string(&v29, &v21);
  v6 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v29, (const boost::filesystem::path *)&v14);
  std::string::basic_string(&v16, v6);
  if ( (v29 & 1) != 0 )
  {
    operator delete(ptr[0]);
    if ( (v14.m128i_i8[0] & 1) == 0 )
    {
LABEL_5:
      if ( (v19.m128i_i8[0] & 1) == 0 )
        goto LABEL_6;
      goto LABEL_12;
    }
  }
  else if ( (v14.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v15);
  if ( (v19.m128i_i8[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v12 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_13;
  }
LABEL_12:
  operator delete(v20);
  if ( (v12 & 1) == 0 )
  {
LABEL_7:
    if ( (v21 & 1) == 0 )
      goto LABEL_8;
LABEL_14:
    operator delete(v22);
    if ( (v16 & 1) != 0 )
      goto LABEL_9;
LABEL_15:
    v7 = &v17;
    goto LABEL_16;
  }
LABEL_13:
  operator delete(v13);
  if ( (v21 & 1) != 0 )
    goto LABEL_14;
LABEL_8:
  if ( (v16 & 1) == 0 )
    goto LABEL_15;
LABEL_9:
  v7 = filename;
LABEL_16:
  v33[0] = &off_28791A0;
  v29 = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v33, ptr);
  v33[17] = 0;
  v34 = -1;
  *(_QWORD *)&v29 = &off_2879100;
  v33[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)ptr);
  if ( v31 || (v31 = fopen(v7, "r")) == 0 )
  {
    std::ios_base::clear(
      (std::ios_base *)((char *)&ptr[-2] + *(_QWORD *)(v29 - 24)),
      *(_DWORD *)((char *)&ptr[2] + *(_QWORD *)(v29 - 24)) | 4);
    if ( !v31 )
      goto LABEL_32;
  }
  else
  {
    v32 = 8;
  }
  v22 = &off_28751D8;
  v27[0] = &off_2875320;
  v21 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v27, v23);
  v27[17] = 0;
  v28 = -1;
  *(_QWORD *)&v21 = &off_28751B0;
  v27[0] = off_2875200;
  v22 = &off_28751D8;
  std::streambuf::basic_streambuf(v23);
  v23[0] = &off_28753A8;
  *(_OWORD *)v25 = 0;
  v24 = 0;
  v26 = 24;
  std::ostream::operator<<(&v22, ptr);
  std::stringbuf::str((__int64)&v14, (__int64)v23);
  if ( (stream[0] & 1) != 0 )
  {
    *(_BYTE *)v11 = 0;
    *(_QWORD *)&stream[8] = 0;
  }
  else
  {
    *(_WORD *)stream = 0;
  }
  std::string::reserve(stream, 0);
  v8 = _mm_loadu_si128(&v14);
  *(__m128i *)stream = v8;
  v11 = v15;
  if ( (v8.m128i_i8[0] & 1) != 0 )
  {
    if ( *(_QWORD *)&stream[8] )
    {
LABEL_26:
      if ( (v8.m128i_i8[0] & 1) != 0 )
        v9 = (const char *)v11;
      else
        v9 = &stream[1];
      SimpleJSON::ReadFromStream(dest, v9);
      *(_QWORD *)&v21 = &off_28751B0;
      v27[0] = off_2875200;
      v22 = &off_28751D8;
      v23[0] = &off_28753A8;
      if ( (v24 & 1) != 0 )
        operator delete(v25[0]);
      std::streambuf::~streambuf(v23);
      std::iostream::~iostream(&v21, off_2875218);
      std::ios::~ios(v27);
      goto LABEL_38;
    }
  }
  else if ( (unsigned __int64)v8.m128i_u8[0] >> 1 )
  {
    goto LABEL_26;
  }
  *(_QWORD *)&v21 = &off_28751B0;
  v27[0] = off_2875200;
  v22 = &off_28751D8;
  v23[0] = &off_28753A8;
  if ( (v24 & 1) != 0 )
    operator delete(v25[0]);
  std::streambuf::~streambuf(v23);
  std::iostream::~iostream(&v21, off_2875218);
  std::ios::~ios(v27);
LABEL_32:
  if ( byte_285E2B0 )
    FLog::FastLog(byte_285E2B0, "Couldn't fetch any data from local", 0);
LABEL_38:
  *(_QWORD *)&v29 = &off_2879100;
  v33[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)ptr);
  std::istream::~istream(&v29, off_2879148);
  std::ios::~ios(v33);
  if ( (v16 & 1) != 0 )
    operator delete(filename);
  if ( (stream[0] & 1) != 0 )
    operator delete(v11);
}


// Address: 0x134f210 | Name: _Z16readSettingsFileRKN5boost10filesystem4pathEPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
bool __fastcall readSettingsFile(const boost::filesystem::path *path, std::string *out)
{
  int v3; // r12d
  FILE *NonExclusive; // rax
  FILE *v5; // rbp
  size_t v6; // rbx
  char *v7; // rdi
  size_t v8; // r15
  __m128i v10; // [rsp+10h] [rbp-58h] BYREF
  timespec ts; // [rsp+20h] [rbp-48h] BYREF

  if ( dword_285BBD8 <= 0 )
    return 0;
  v3 = dword_285BBD8 + 1;
  v10 = _mm_slli_si128((__m128i)0xF4240uLL, 8);
  while ( 1 )
  {
    NonExclusive = RBX::FileSystem::openFileReadNonExclusive(path);
    if ( NonExclusive )
      break;
    ts = (timespec)_mm_load_si128(&v10);
    boost::this_thread::hiden::sleep_for(&ts);
LABEL_10:
    if ( --v3 <= 1 )
      return 0;
  }
  v5 = NonExclusive;
  fseek(NonExclusive, 0, 2);
  v6 = ftell(v5);
  fseek(v5, 0, 0);
  std::string::resize(out, v6, 0);
  v7 = (char *)out + 1;
  if ( (*(_BYTE *)out & 1) != 0 )
    v7 = (char *)*((_QWORD *)out + 2);
  v8 = fread(v7, 1u, v6, v5);
  fclose(v5);
  if ( v6 != v8 )
  {
    if ( byte_2870CB0 )
      FLog::FastLogFormatted(
        byte_2870CB0,
        "Settings file modified while being read, tell size was %zu but read size was %zu",
        v6,
        v8);
    goto LABEL_10;
  }
  return 1;
}


// Address: 0x134f790 | Name: _Z28blockingLoadSettingsFromFileRKN5boost10filesystem4pathEPKcP10SimpleJSONR16SettingsLoadInfo
void __fastcall blockingLoadSettingsFromFile(
        const boost::filesystem::path *filePath,
        const char *optionalLocalFileName,
        SimpleJSON *output,
        SettingsLoadInfo *infoOut)
{
  _WORD *v6; // rbx
  const char *v7; // rdx
  const char *v8; // rdx
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  RBX::Time v13; // [rsp+8h] [rbp-60h]
  double sec; // [rsp+8h] [rbp-60h]
  __int128 v15; // [rsp+10h] [rbp-58h] BYREF
  void *v16; // [rsp+20h] [rbp-48h]
  char v17; // [rsp+28h] [rbp-40h] BYREF
  char v18; // [rsp+29h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]

  v13.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( readSettingsFile(filePath, (SettingsLoadInfo *)((char *)infoOut + 32)) )
  {
    *((_BYTE *)output + 32) = 0;
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    SimpleJSON::readFromCdnStream(output, (SettingsLoadInfo *)((char *)infoOut + 32));
    *((double *)infoOut + 8) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec;
    if ( *((_BYTE *)output + 32) )
    {
      std::string::basic_string(&v15, (char *)output + 40);
      v6 = (_WORD *)((char *)infoOut + 8);
      if ( (*((_BYTE *)infoOut + 8) & 1) != 0 )
      {
        **((_BYTE **)infoOut + 3) = 0;
        *((_QWORD *)infoOut + 2) = 0;
      }
      else
      {
        *v6 = 0;
      }
      std::string::reserve((char *)infoOut + 8, 0);
      *((_QWORD *)infoOut + 3) = v16;
      *(_OWORD *)v6 = v15;
      *(_DWORD *)infoOut = 2;
    }
    else
    {
      std::string::assign((char *)infoOut + 8, &uri_string);
      *(_DWORD *)infoOut = 0;
      if ( optionalLocalFileName )
        LoadClientSettingsFromLocal(optionalLocalFileName, output);
      FFlag::setFlagsLoaded();
      RBX::Analytics::reportFlagParseErrors();
    }
  }
  else
  {
    RBX::utf8_encode(&v17, filePath);
    if ( (v17 & 1) != 0 )
      v7 = (const char *)ptr;
    else
      v7 = &v18;
    RBX::format((RBX *)&v15, "blockingFetchAndLoadSettingsFromFile failed to read settings from file %s", v7);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
    if ( byte_2870CB0 )
    {
      if ( (v15 & 1) != 0 )
        v8 = (const char *)v16;
      else
        v8 = (char *)&v15 + 1;
      FLog::FastLogFormatted(byte_2870CB0, "%s", v8);
    }
    *((double *)infoOut + 7) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v13.sec;
    std::string::operator=((soap *)((char *)infoOut + 8), (int)&v15, v9, v10, v11, v12);
    *((_QWORD *)infoOut + 8) = 0;
    *(_DWORD *)infoOut = 1;
    if ( (v15 & 1) != 0 )
      operator delete(v16);
  }
}


// Address: 0x134f9a0 | Name: _Z26ReportStatisticWithMessageRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_S7_PKcS9_
void __fastcall ReportStatisticWithMessage(
        const std::string *baseUrl,
        const std::string *id,
        const std::string *simpleMessage,
        const char *secondaryFilterName,
        const char *secondaryFilterValue)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  std::ostream *v10; // rax
  const char *p_str; // rsi
  size_t v12; // rdx
  char v13; // [rsp+10h] [rbp-178h] BYREF
  char __str; // [rsp+11h] [rbp-177h] BYREF
  size_t v15; // [rsp+18h] [rbp-170h]
  void *ptr; // [rsp+20h] [rbp-168h]
  std::string *v17; // [rsp+28h] [rbp-160h]
  char *v18; // [rsp+30h] [rbp-158h]
  char *v19; // [rsp+38h] [rbp-150h]
  __int128 v20; // [rsp+40h] [rbp-148h] BYREF
  int *v21; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v22[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v23; // [rsp+98h] [rbp-F0h]
  void *v24[2]; // [rsp+A8h] [rbp-E0h]
  int v25; // [rsp+B8h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v27; // [rsp+150h] [rbp-38h]

  v19 = (char *)secondaryFilterValue;
  v26[0] = &off_2875320;
  v20 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v26, v22);
  v17 = id;
  v18 = (char *)secondaryFilterName;
  v26[17] = 0;
  v27 = -1;
  *(_QWORD *)&v20 = &off_28751B0;
  v26[0] = off_2875200;
  v21 = &off_28751D8;
  std::streambuf::basic_streambuf(v22);
  v22[0] = &off_28753A8;
  *(_OWORD *)v24 = 0;
  v23 = 0;
  v25 = 24;
  v7 = *(unsigned __int8 *)simpleMessage;
  if ( (v7 & 1) != 0 )
  {
    if ( !*((_QWORD *)simpleMessage + 1) )
      goto LABEL_15;
  }
  else if ( !(v7 >> 1) )
  {
    goto LABEL_15;
  }
  std::string::basic_string(&v13, simpleMessage);
  while ( std::string::find(&v13, 10, 0) != -1 )
  {
    v8 = std::string::find(&v13, 10, 0);
    std::string::replace(&v13, v8, 1, "%20");
  }
  while ( std::string::find(&v13, 9, 0) != -1 )
  {
    v9 = std::string::find(&v13, 9, 0);
    std::string::replace(&v13, v9, 1, "%20");
  }
  v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v21, "string\tmessage\t", 0xFu);
  if ( (v13 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v12 = v15;
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)v13 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v10, p_str, v12);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
LABEL_15:
  v13 = 0;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v21, &v13, 1u);
  std::stringbuf::str((__int64)&v13, (__int64)v22);
  ReportStatisticPost((const std::string *)&v13, v17, (const std::string *)&v13, 0, 0, v18, v19);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v20 = &off_28751B0;
  v26[0] = off_2875200;
  v21 = &off_28751D8;
  v22[0] = &off_28753A8;
  if ( (v23 & 1) != 0 )
    operator delete(v24[0]);
  std::streambuf::~streambuf(v22);
  std::iostream::~iostream(&v20, off_2875218);
  std::ios::~ios(v26);
}


// Address: 0x134fd60 | Name: _Z19ReportStatisticPostRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_S7_PKcS9_S9_S9_
void __fastcall ReportStatisticPost(
        const std::string *baseUrl,
        const std::string *id,
        const std::string *postData,
        const char *primaryFilterName,
        const char *primaryFilterValue,
        const char *secondaryFilterName,
        const char *secondaryFilterValue)
{
  unsigned __int64 v8; // rax
  void (__fastcall *v9)(_QWORD *, _QWORD *, __int64); // rax
  _QWORD *v10; // r14
  __int64 v11; // r15
  void **v12; // rbx
  void (__fastcall *v13)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v14; // rbp
  void **v15; // rbx
  boost::function<void (std::string *,std::exception *)> v16; // [rsp+0h] [rbp-118h] BYREF
  char v17; // [rsp+20h] [rbp-F8h]
  void *v18; // [rsp+30h] [rbp-E8h]
  __int64 v19; // [rsp+48h] [rbp-D0h]
  __int64 v20; // [rsp+50h] [rbp-C8h]
  __int128 v21; // [rsp+60h] [rbp-B8h]
  char v22; // [rsp+70h] [rbp-A8h]
  void *ptr; // [rsp+80h] [rbp-98h]
  _BYTE v24[16]; // [rsp+90h] [rbp-88h] BYREF
  void *v25; // [rsp+A0h] [rbp-78h]
  bool v26[8]; // [rsp+A8h] [rbp-70h] BYREF
  _QWORD v27[3]; // [rsp+B0h] [rbp-68h] BYREF
  bool externalRequest[8]; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD v29[9]; // [rsp+D0h] [rbp-48h] BYREF

  ApiAnalyticsUrlConstruction::constructSendStatisticsUrl(
    v24,
    id,
    primaryFilterName,
    primaryFilterValue,
    secondaryFilterName,
    secondaryFilterValue);
  v8 = *(unsigned __int8 *)postData;
  if ( (v8 & 1) != 0 )
  {
    if ( *((_QWORD *)postData + 1) )
      goto LABEL_3;
  }
  else if ( v8 >> 1 )
  {
LABEL_3:
    RBX::Http::Http((RBX::Http *)&v16.functor, (const std::string *)v24, RBX::HttpRequestType::Http_RequestDefault);
    v29[0] = DontCareResponse;
    *(_QWORD *)externalRequest = (char *)off_2879AB8 + 1;
    RBX::Http::post(
      (RBX::Http *)&v16.functor,
      postData,
      (const std::string *)&xmmword_2A1BE78,
      1,
      v16,
      (bool)externalRequest);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v9 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(v29, v29, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( (v22 & 1) != 0 )
      operator delete(ptr);
    v10 = (_QWORD *)*((_QWORD *)&v21 + 1);
    if ( *((_QWORD *)&v21 + 1) )
    {
      if ( v20 )
      {
        v11 = v19;
        v12 = *(void ***)(*((_QWORD *)&v21 + 1) + 8 * v19);
        do
        {
          v10[v11] = *v12;
          if ( ((_BYTE)v12[5] & 1) != 0 )
            operator delete(v12[7]);
          if ( ((_BYTE)v12[2] & 1) != 0 )
            operator delete(v12[4]);
          operator delete(v12);
          --v20;
          v12 = (void **)v10[v11];
        }
        while ( v12 );
LABEL_35:
        v10 = (_QWORD *)*((_QWORD *)&v21 + 1);
        goto LABEL_36;
      }
      goto LABEL_36;
    }
    goto LABEL_37;
  }
  RBX::Http::Http((RBX::Http *)&v16.functor, (const std::string *)v24, RBX::HttpRequestType::Http_RequestDefault);
  v27[0] = DontCareResponse;
  *(_QWORD *)v26 = (char *)off_2879AB8 + 1;
  RBX::Http::get((RBX::Http *)&v16.functor, v16, (bool)v26);
  if ( *(_QWORD *)v26 )
  {
    if ( !v26[0] )
    {
      v13 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(v27, v27, 2);
    }
    *(_QWORD *)v26 = 0;
  }
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  v10 = (_QWORD *)*((_QWORD *)&v21 + 1);
  if ( *((_QWORD *)&v21 + 1) )
  {
    if ( v20 )
    {
      v14 = v19;
      v15 = *(void ***)(*((_QWORD *)&v21 + 1) + 8 * v19);
      do
      {
        v10[v14] = *v15;
        if ( ((_BYTE)v15[5] & 1) != 0 )
          operator delete(v15[7]);
        if ( ((_BYTE)v15[2] & 1) != 0 )
          operator delete(v15[4]);
        operator delete(v15);
        --v20;
        v15 = (void **)v10[v14];
      }
      while ( v15 );
      goto LABEL_35;
    }
LABEL_36:
    operator delete(v10);
    v21 = 0;
  }
LABEL_37:
  if ( (v17 & 1) != 0 )
    operator delete(v18);
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
}


// Address: 0x1350280 | Name: _Z19ReportStatisticPostRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_S7_PKcS9_
void __fastcall ReportStatisticPost(
        const std::string *baseUrl,
        const std::string *id,
        const std::string *postData,
        const char *secondaryFilterName,
        const char *secondaryFilterValue)
{
  ReportStatisticPost(baseUrl, id, postData, 0, 0, secondaryFilterName, secondaryFilterValue);
}


// Address: 0x13502a0 | Name: _Z16DontCareResponsePNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPSt9exception
void __fastcall DontCareResponse(std::string *response, std::exception *exception)
{
  ;
}


// Address: 0x13502b0 | Name: _Z20setBrowserLaunchTimel
void __fastcall setBrowserLaunchTime(int64_t epochMs)
{
  gLaunchTime = epochMs;
}


// Address: 0x13502c0 | Name: _Z20getBrowserLaunchTimev
int64_t __cdecl getBrowserLaunchTime()
{
  return gLaunchTime;
}


// Address: 0x13502d0 | Name: _GLOBAL__sub_I_Statistics.cpp
void __cdecl GLOBAL__sub_I_Statistics_cpp()
{
  qword_2A1B6C0 = (__int64)boost::system::generic_category();
  qword_2A1B6C8 = (__int64)boost::system::generic_category();
  qword_2A1B6D0 = (__int64)boost::system::system_category();
  dword_2A1B6DC = FLog::RegisterInt(
                    "NewSettingsEndpointExceptionInfluxPermyriad",
                    &dword_2A1B6D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B6E0 = FLog::RegisterInt("ReadSettingsFileRetries", &dword_285BBD8, FastVarType::FASTVARTYPE_DYNAMIC);
}


