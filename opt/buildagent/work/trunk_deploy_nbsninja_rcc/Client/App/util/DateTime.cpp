// Address: 0x126df80 | Name: _ZN3RBX10Reflection8EnumDescINS_8DateTime4KindEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DateTimeKind");
  *(_QWORD *)this = &off_289D718;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "Utc");
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "Local");
}


// Address: 0x126dfe0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_8DateTimeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DateTime>()
{
  if ( !(_BYTE)byte_2A12750 && __cxa_guard_acquire(&byte_2A12750) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A12718,
      "DateTime",
      RBX::Reflection::ReflectionType::ReflectionType_DateTime,
      0,
      0,
      0);
    stru_2A12718._vptr$Descriptor = (int (**)(void))&off_28A49C8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A12718, &dso_handle);
    __cxa_guard_release(&byte_2A12750);
  }
  return &stru_2A12718;
}


// Address: 0x126e080 | Name: _ZN3RBX10Reflection7Variant7convertINS_8DateTimeEEERT_v
RBX::DateTime *__fastcall RBX::Reflection::Variant::convert<RBX::DateTime>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DateTime>(this);
}


// Address: 0x126e090 | Name: _ZN3RBX10Reflection7Variant7convertINS_8DateTime4KindEEERT_v
RBX::DateTime::Kind *__fastcall RBX::Reflection::Variant::convert<RBX::DateTime::Kind>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DateTime::Kind>(this);
}


// Address: 0x126e0a0 | Name: _ZN3RBX15StringConverterINS_8DateTime4KindEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DateTime::Kind>::convertToValue(
        const std::string *text,
        RBX::DateTime::Kind *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x126e0e0 | Name: _ZN3RBX15StringConverterINS_8DateTimeEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::DateTime>::convertToString(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *v3; // rax
  char *v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int8 v7; // [rsp+8h] [rbp-30h] BYREF
  char v8; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v9; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::StringConverter<long>::convertToString(&v7, a2);
  v2 = std::string::append(&v7, ", ");
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v2 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  v3 = RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v7, v3, *(_DWORD *)(a2 + 8));
  if ( (v7 & 1) != 0 )
  {
    v4 = (char *)ptr;
    v5 = v9;
  }
  else
  {
    v5 = (unsigned __int64)v7 >> 1;
    v4 = &v8;
  }
  std::string::append(a1, v4, v5);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x126e1e0 | Name: _ZN3RBX15StringConverterINS_8DateTimeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::DateTime>::convertToValue(const std::string *text, RBX::DateTime *value)
{
  unsigned __int64 v3; // rax
  char *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rbx
  char v7; // dl
  bool v8; // bp
  const char *v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  bool v13; // cf
  unsigned __int64 v14; // rcx
  const RBX::Reflection::EnumDescriptor *v15; // rax
  int *p_kind; // r14
  const char *v17; // rsi
  unsigned __int64 v18; // rcx
  char v20; // [rsp+0h] [rbp-38h] BYREF
  char nptr[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = *(unsigned __int8 *)text;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)text + 2);
    v5 = *((_QWORD *)text + 1);
    if ( !v5 )
      return 0;
  }
  else
  {
    v4 = (char *)text + 1;
    v5 = v3 >> 1;
    if ( !v5 )
      return 0;
  }
  v6 = 0;
  while ( 1 )
  {
    v7 = v4[v6];
    if ( v7 == 59 || v7 == 44 )
      break;
    if ( v5 == ++v6 )
      return 0;
  }
  v8 = 0;
  if ( v5 != v6 && v6 != -1 )
  {
    std::string::basic_string(&v20, text, 0, v6, text);
    if ( (v20 & 1) != 0 )
      v9 = (const char *)ptr;
    else
      v9 = nptr;
    value->unixTimestamp = strtoll(v9, 0, 10);
    if ( (v20 & 1) != 0 )
      operator delete(ptr);
    v10 = v6 + 1;
    v11 = *(unsigned __int8 *)text;
    if ( (v11 & 1) != 0 )
    {
      v12 = *((_QWORD *)text + 1);
      v13 = v12 < v10;
      v14 = v12 - v10;
      if ( !v13 )
      {
LABEL_19:
        std::string::basic_string(&v20, text, v10, v14, text);
        v15 = RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
        p_kind = (int *)&value->kind;
        if ( (v20 & 1) != 0 )
          v17 = (const char *)ptr;
        else
          v17 = nptr;
        v8 = RBX::Reflection::EnumDescriptor::_convertToValue(v15, v17, p_kind);
        if ( (v20 & 1) != 0 )
          operator delete(ptr);
        return v8;
      }
    }
    else
    {
      v18 = v11 >> 1;
      v13 = v18 < v10;
      v14 = v18 - v10;
      if ( !v13 )
        goto LABEL_19;
    }
    return 0;
  }
  return v8;
}


// Address: 0x126e330 | Name: _ZN3RBX8DateTimeC2EiiiiiiNS0_4KindE
void __fastcall RBX::DateTime::DateTime(
        RBX::DateTime *this,
        __int64 year,
        __int64 month,
        __int64 day,
        __int64 hour,
        __int64 minute,
        unsigned int second,
        RBX::DateTime::Kind k)
{
  unsigned __int64 v9; // r15
  struct tm *v10; // rax
  char v11; // cl
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // esi
  int v17; // edi
  _BOOL4 v18; // ebx
  int v19; // edx
  int v20; // esi
  time_t v21; // rax
  int v22; // esi
  int v23; // edi
  _BOOL4 v24; // eax
  __int64 v25; // rax
  struct tm *v26; // rax
  struct tm v27; // [rsp+0h] [rbp-A8h] BYREF
  struct tm v28; // [rsp+40h] [rbp-68h]
  time_t timer; // [rsp+78h] [rbp-30h] BYREF

  if ( (unsigned int)(year - 1970) > 0x406
    || second > 0x3C
    || (unsigned int)minute > 0x3B
    || (unsigned int)hour > 0x18
    || (month = (unsigned int)(month - 1), (unsigned int)month > 0xB)
    || (unsigned int)(day - 1) >= 0x1F )
  {
    RBX::throw_runtime_error(
      "Error interpreting year, month, day, hours, minutes, seconds as a precise point in time. Fields out of range.",
      year,
      month,
      day,
      hour,
      minute);
  }
  *(_QWORD *)&v28.tm_sec = __PAIR64__(minute, second);
  *(_QWORD *)&v28.tm_hour = __PAIR64__(day, hour);
  v28.tm_mon = month;
  v28.tm_year = year - 1900;
  *(_QWORD *)&v28.tm_wday = 0;
  v28.tm_isdst = 0;
  *(_OWORD *)&v28.tm_gmtoff = 0;
  if ( k == RBX::DateTime::Kind::LOCAL )
  {
    v27.tm_zone = v28.tm_zone;
    v27.tm_isdst = v28.tm_isdst;
    *(_QWORD *)(&v27.tm_isdst + 1) = *(_QWORD *)(&v28.tm_isdst + 1);
    HIDWORD(v27.tm_gmtoff) = HIDWORD(v28.tm_gmtoff);
    v27.tm_year = v28.tm_year;
    *(_QWORD *)&v27.tm_wday = *(_QWORD *)&v28.tm_wday;
    *(_QWORD *)&v27.tm_sec = *(_QWORD *)&v28.tm_sec;
    v27.tm_hour = v28.tm_hour;
    *(_QWORD *)&v27.tm_mday = *(_QWORD *)&v28.tm_mday;
    mktime(&v27);
    v28.tm_isdst = v27.tm_isdst;
    v27.tm_zone = v28.tm_zone;
    *(_QWORD *)(&v27.tm_isdst + 1) = *(_QWORD *)(&v28.tm_isdst + 1);
    HIDWORD(v27.tm_gmtoff) = HIDWORD(v28.tm_gmtoff);
    *(_OWORD *)&v27.tm_mon = *(_OWORD *)&v28.tm_mon;
    *(_OWORD *)&v27.tm_sec = *(_OWORD *)&v28.tm_sec;
    goto LABEL_10;
  }
  v27 = v28;
  if ( k )
  {
LABEL_10:
    v9 = mktime(&v27);
    if ( v9 >> 7 < 0xF267FFF )
    {
      timer = v9;
      v10 = localtime_r(&timer, &v27);
      v11 = 0;
      if ( v10 )
        goto LABEL_12;
LABEL_24:
      RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld)\n", v9);
    }
LABEL_27:
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld) out of range.\n", v9);
  }
  v22 = v27.tm_mon % 12 + 12;
  if ( v27.tm_mon % 12 >= 0 )
    v22 = v27.tm_mon % 12;
  v24 = v22 > 1;
  v23 = v27.tm_year + v27.tm_mon / 12 + ((v27.tm_mon % 12) >> 31);
  v25 = v27.tm_min
      + 60
      * (v27.tm_hour
       + 24LL
       * ((v24 + v23 - 1) / -100
        + ((int)(((unsigned int)((v24 + v23 - 69) >> 31) >> 30) + v23 + v24 - 69) >> 2)
        + v27.tm_mday
        + dword_4BED70[v22]
        + 365 * v23
        + (v24 + v23 + 299) / 400
        - 25551));
  v9 = v27.tm_sec + 60 * v25;
  if ( (v9 & 0x80000000) != 0LL )
  {
    v9 = -1;
    goto LABEL_27;
  }
  timer = v27.tm_sec + 60 * v25;
  v26 = gmtime_r(&timer, &v27);
  v11 = 1;
  if ( !v26 )
    goto LABEL_24;
LABEL_12:
  v28 = v27;
  this->timeInfo.tm_zone = v27.tm_zone;
  v12 = *(_OWORD *)&v28.tm_sec;
  v13 = *(_OWORD *)&v28.tm_mon;
  *(_OWORD *)&this->timeInfo.tm_isdst = *(_OWORD *)&v28.tm_isdst;
  *(_OWORD *)&this->timeInfo.tm_mon = v13;
  *(_OWORD *)&this->timeInfo.tm_sec = v12;
  this->kind = k;
  v27.tm_zone = this->timeInfo.tm_zone;
  v14 = *(_OWORD *)&this->timeInfo.tm_sec;
  v15 = *(_OWORD *)&this->timeInfo.tm_mon;
  *(_OWORD *)&v27.tm_isdst = *(_OWORD *)&this->timeInfo.tm_isdst;
  *(_OWORD *)&v27.tm_mon = v15;
  *(_OWORD *)&v27.tm_sec = v14;
  if ( v11 )
  {
    v16 = v27.tm_mon % 12 + 12;
    v17 = v27.tm_year + v27.tm_mon / 12 + ((v27.tm_mon % 12) >> 31);
    if ( v27.tm_mon % 12 >= 0 )
      v16 = v27.tm_mon % 12;
    v18 = v16 > 1;
    v19 = (v18 + v17 + 299) / 400;
    v20 = (v18 + v17 - 1) / -100
        + ((int)(((unsigned int)((v18 + v17 - 69) >> 31) >> 30) + v17 + v18 - 69) >> 2)
        + v27.tm_mday
        + dword_4BED70[v16]
        + 365 * v17;
    v21 = -1;
    if ( v27.tm_sec + 60 * (v27.tm_min + 60 * (v27.tm_hour + 24LL * (v20 + v19 - 25551))) > -2 )
      v21 = v27.tm_sec + 60 * (v27.tm_min + 60 * (v27.tm_hour + 24LL * (v20 + v19 - 25551)));
  }
  else
  {
    v21 = mktime(&v27);
  }
  this->unixTimestamp = v21;
}


// Address: 0x126e7e0 | Name: _ZN3RBX8DateTime24getTimestampFromTimeInfoE2tmRKNS0_4KindE
time_t __fastcall RBX::DateTime::getTimestampFromTimeInfo(const RBX::DateTime::Kind *kind, tm tm)
{
  time_t result; // rax
  int v3; // esi
  int v4; // eax
  _BOOL4 v5; // edx
  __int64 v6; // rcx

  if ( *kind )
    return mktime(&tm);
  v3 = tm.tm_mon % 12 + 12;
  if ( tm.tm_mon % 12 >= 0 )
    v3 = tm.tm_mon % 12;
  v5 = v3 > 1;
  v4 = tm.tm_year + tm.tm_mon / 12 + ((tm.tm_mon % 12) >> 31);
  v6 = tm.tm_sec
     + 60
     * (tm.tm_min
      + 60
      * (tm.tm_hour
       + 24LL
       * ((v5 + v4 - 1) / -100
        + ((int)(((unsigned int)((v5 + v4 - 69) >> 31) >> 30) + v4 + v5 - 69) >> 2)
        + tm.tm_mday
        + dword_4BED70[v3]
        + 365 * v4
        + (v5 + v4 + 299) / 400
        - 25551)));
  result = -1;
  if ( v6 > -2 )
    return v6;
  return result;
}


// Address: 0x126e8f0 | Name: _ZN3RBX19parseDateTimeStringERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKc
tm *__fastcall RBX::parseDateTimeString(tm *__return_ptr retstr, const std::string *dateTimeString, const char *format)
{
  std::__iom_t9<char> v5; // [rsp+0h] [rbp-158h] BYREF
  __int128 v6; // [rsp+10h] [rbp-148h] BYREF
  _QWORD v7[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v8; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v10; // [rsp+80h] [rbp-D8h]
  _QWORD v11[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v12; // [rsp+118h] [rbp-40h]

  v11[0] = &off_2878EF0;
  v6 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v11, v7);
  v11[17] = 0;
  v12 = -1;
  *(_QWORD *)&v6 = &off_2878E58;
  v11[0] = off_2878E80;
  std::streambuf::basic_streambuf(v7);
  v7[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v10 = 8;
  std::stringbuf::str((std::stringbuf *)v7, dateTimeString);
  *(_OWORD *)&retstr->tm_isdst = 0;
  *(_OWORD *)&retstr->tm_mon = 0;
  *(_OWORD *)&retstr->tm_sec = 0;
  retstr->tm_zone = 0;
  v5.__tm_ = retstr;
  v5.__fmt_ = format;
  std::operator>><char,std::char_traits<char>>((std::istream *)&v6, &v5);
  if ( (*((_BYTE *)&v7[2] + *(_QWORD *)(v6 - 24)) & 5) != 0 )
    RBX::throw_runtime_error("Parse failed.");
  *(_QWORD *)&v6 = &off_2878E58;
  v11[0] = off_2878E80;
  v7[0] = &off_28753A8;
  if ( (v8 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v7);
  std::istream::~istream(&v6, off_2878E98);
  std::ios::~ios(v11);
  return retstr;
}


// Address: 0x126eae0 | Name: _ZN3RBX8DateTime11fromIsoDateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::DateTime *__fastcall RBX::DateTime::fromIsoDate(RBX::DateTime *__return_ptr retstr, const std::string *isoDate)
{
  unsigned __int64 v4; // rsi
  char *v5; // r15
  char *v6; // rdi
  unsigned __int64 v7; // rsi
  bool v8; // bl
  const char *v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rdi
  unsigned __int64 v12; // rsi
  bool v13; // bl
  int v14; // esi
  int v15; // edi
  _BOOL4 v16; // ebx
  int v17; // edx
  int v18; // esi
  unsigned __int64 v19; // rbx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  char *v23; // rax
  char *v24; // r12
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // r15
  _BYTE *v28; // rax
  _BYTE *v29; // rdx
  __int64 v30; // r13
  __int64 v31; // rcx
  int v32; // esi
  int v33; // edi
  _BOOL8 v34; // rbx
  int v35; // edx
  int v36; // esi
  __int64 v37; // rcx
  char *v38; // rax
  unsigned __int64 v39; // rbp
  unsigned __int64 v40; // r15
  unsigned __int64 v41; // r13
  _BYTE *v42; // rax
  _BYTE *v43; // rdx
  __int64 v44; // r15
  __int64 v45; // rcx
  int v46; // ebx
  int v47; // r13d
  bool v48; // bl
  char *v49; // rax
  unsigned __int64 v50; // r12
  unsigned __int64 v51; // rbp
  unsigned __int64 v52; // r15
  _BYTE *v53; // rax
  bool v54; // r8
  _BYTE *v55; // rdx
  __int64 v56; // rbp
  __int64 v57; // rcx
  int64_t v58; // rbp
  int v59; // ecx
  unsigned __int64 v60; // rbx
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  unsigned __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rsi
  unsigned __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rsi
  unsigned __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rsi
  __int64 v72; // rdi
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  __int64 v77; // rsi
  __int64 v78; // rdx
  __int128 v79; // xmm1
  __int64 v80; // rdi
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  __int64 v85; // rsi
  __int64 v86; // rdx
  __int128 v87; // xmm1
  __int64 v88; // rdi
  __int128 v89; // xmm1
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  __int64 v93; // rsi
  __int64 v94; // rdx
  __int128 v95; // xmm1
  struct _Unwind_Exception *v96; // rbx
  tm v97; // [rsp+10h] [rbp-168h] BYREF
  void *ptr[2]; // [rsp+50h] [rbp-128h] BYREF
  _OWORD v99[2]; // [rsp+60h] [rbp-118h] BYREF
  __int128 v100; // [rsp+80h] [rbp-F8h]
  char v101; // [rsp+90h] [rbp-E8h]
  __int128 v102; // [rsp+98h] [rbp-E0h]
  char v103; // [rsp+A8h] [rbp-D0h]
  char v104; // [rsp+B0h] [rbp-C8h]
  __int64 v105; // [rsp+B8h] [rbp-C0h]
  int64_t v106; // [rsp+C8h] [rbp-B0h]
  struct tm tp; // [rsp+D0h] [rbp-A8h] BYREF
  time_t timer; // [rsp+108h] [rbp-70h] BYREF
  tm v109; // [rsp+110h] [rbp-68h] BYREF

  v4 = *(unsigned __int8 *)isoDate;
  v5 = (char *)isoDate + 1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)isoDate + 2);
    v7 = *((_QWORD *)isoDate + 1);
  }
  else
  {
    v7 = v4 >> 1;
    v6 = (char *)isoDate + 1;
  }
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0;
  v105 = 0;
  memset(v99, 0, 25);
  *(_OWORD *)ptr = 0;
  v8 = std::regex_match<std::__wrap_iter<char const*>,std::allocator<std::sub_match<std::__wrap_iter<char const*>>>,char,std::regex_traits<char>>(
         (std::__wrap_iter<const char *>)v6,
         (std::__wrap_iter<const char *>)&v6[v7],
         (std::match_results<std::__wrap_iter<const char *>> *)ptr,
         &stru_2A12758,
         std::__1::regex_constants::match_flag_type::match_default);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v8 )
  {
    v9 = "%Y-%m-%d";
LABEL_15:
    RBX::parseDateTimeString(&v97, isoDate, v9);
    v99[0] = *(_OWORD *)&v97.tm_mon;
    *(_OWORD *)ptr = *(_OWORD *)&v97.tm_sec;
    *(_QWORD *)&v100 = v97.tm_zone;
    v99[1] = *(_OWORD *)&v97.tm_isdst;
    v14 = v97.tm_mon % 12 + 12;
    v15 = v97.tm_year + v97.tm_mon / 12 + ((v97.tm_mon % 12) >> 31);
    if ( v97.tm_mon % 12 >= 0 )
      v14 = v97.tm_mon % 12;
    v16 = v14 > 1;
    v17 = (v16 + v15 + 299) / 400;
    v18 = (v16 + v15 - 1) / -100
        + ((int)(((unsigned int)((v16 + v15 - 69) >> 31) >> 30) + v15 + v16 - 69) >> 2)
        + HIDWORD(ptr[1])
        + dword_4BED70[v14]
        + 365 * v15;
    v19 = -1;
    if ( SLODWORD(ptr[0]) + 60 * (SHIDWORD(ptr[0]) + 60 * (SLODWORD(ptr[1]) + 24LL * (v18 + v17 - 25551))) > -2 )
      v19 = SLODWORD(ptr[0]) + 60 * (SHIDWORD(ptr[0]) + 60 * (SLODWORD(ptr[1]) + 24LL * (v18 + v17 - 25551)));
    retstr->unixTimestamp = v19;
    retstr->kind = RBX::DateTime::Kind::UTC;
    if ( v19 >> 7 >= 0xF267FFF )
      RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld) out of range.\n", v19);
    ptr[0] = (void *)v19;
    if ( !gmtime_r((const time_t *)ptr, &retstr->timeInfo) )
      RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld)\n", v19);
    return retstr;
  }
  v10 = *(unsigned __int8 *)isoDate;
  if ( (v10 & 1) != 0 )
  {
    v11 = (char *)*((_QWORD *)isoDate + 2);
    v12 = *((_QWORD *)isoDate + 1);
  }
  else
  {
    v12 = v10 >> 1;
    v11 = (char *)isoDate + 1;
  }
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0;
  v105 = 0;
  memset(v99, 0, 25);
  *(_OWORD *)ptr = 0;
  v13 = std::regex_match<std::__wrap_iter<char const*>,std::allocator<std::sub_match<std::__wrap_iter<char const*>>>,char,std::regex_traits<char>>(
          (std::__wrap_iter<const char *>)v11,
          (std::__wrap_iter<const char *>)&v11[v12],
          (std::match_results<std::__wrap_iter<const char *>> *)ptr,
          &stru_2A12798,
          std::__1::regex_constants::match_flag_type::match_default);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v13 )
  {
    v9 = "%Y-%m-%dT%H:%M:%S";
    goto LABEL_15;
  }
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0;
  v105 = 0;
  memset(v99, 0, 25);
  *(_OWORD *)ptr = 0;
  v21 = *(unsigned __int8 *)isoDate;
  if ( (v21 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)isoDate + 2);
    v22 = *((_QWORD *)isoDate + 1);
  }
  else
  {
    v22 = v21 >> 1;
  }
  if ( !std::regex_match<std::__wrap_iter<char const*>,std::allocator<std::sub_match<std::__wrap_iter<char const*>>>,char,std::regex_traits<char>>(
          (std::__wrap_iter<const char *>)v5,
          (std::__wrap_iter<const char *>)&v5[v22],
          (std::match_results<std::__wrap_iter<const char *>> *)ptr,
          &stru_2A127D8,
          std::__1::regex_constants::match_flag_type::match_default) )
    RBX::throw_runtime_error("Invalid ISO 8601 date.\n");
  v23 = (char *)ptr[0] + 24;
  v24 = (char *)v99 + 8;
  if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) <= 1 )
    v23 = (char *)v99 + 8;
  if ( !v23[16] )
  {
    memset(&v97, 0, 24);
    goto LABEL_42;
  }
  v25 = *(_QWORD *)v23;
  v26 = *((_QWORD *)v23 + 1);
  memset(&v97, 0, 24);
  v27 = v26 - v25;
  if ( v26 - v25 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&v97);
    goto LABEL_124;
  }
  if ( v27 > 0x16 )
  {
    v28 = operator new((v27 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(_QWORD *)&v97.tm_mon = v28;
    *(_QWORD *)&v97.tm_sec = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(_QWORD *)&v97.tm_hour = v26 - v25;
    v24 = (char *)v99 + 8;
    if ( v25 == v26 )
      goto LABEL_41;
LABEL_32:
    if ( v27 < 0x20 || (unsigned __int64)v28 < v26 && v25 < (unsigned __int64)&v28[v27] )
    {
      v29 = v28;
      goto LABEL_36;
    }
    v63 = v27 & 0xFFFFFFFFFFFFFFE0LL;
    v64 = ((unsigned __int8)(((v27 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v27 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v72 = v64 - ((((v27 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v65 = 0;
      do
      {
        v73 = *(_OWORD *)(v25 + v65 + 16);
        *(_OWORD *)&v28[v65] = *(_OWORD *)(v25 + v65);
        *(_OWORD *)&v28[v65 + 16] = v73;
        v74 = *(_OWORD *)(v25 + v65 + 48);
        *(_OWORD *)&v28[v65 + 32] = *(_OWORD *)(v25 + v65 + 32);
        *(_OWORD *)&v28[v65 + 48] = v74;
        v75 = *(_OWORD *)(v25 + v65 + 80);
        *(_OWORD *)&v28[v65 + 64] = *(_OWORD *)(v25 + v65 + 64);
        *(_OWORD *)&v28[v65 + 80] = v75;
        v76 = *(_OWORD *)(v25 + v65 + 112);
        *(_OWORD *)&v28[v65 + 96] = *(_OWORD *)(v25 + v65 + 96);
        *(_OWORD *)&v28[v65 + 112] = v76;
        v65 += 128;
        v72 += 4;
      }
      while ( v72 );
      if ( (((unsigned __int8)(((v27 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_102;
    }
    else
    {
      v65 = 0;
      if ( (((unsigned __int8)(((v27 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_102:
        if ( v27 == v63 )
        {
LABEL_38:
          v28 += v27;
          goto LABEL_41;
        }
        v29 = &v28[v63];
        v25 += v63;
LABEL_36:
        v30 = v26 - v25;
        v31 = 0;
        do
        {
          v29[v31] = *(_BYTE *)(v25 + v31);
          ++v31;
        }
        while ( v30 != v31 );
        goto LABEL_38;
      }
    }
    v77 = v65 + 16;
    v78 = -v64;
    do
    {
      v79 = *(_OWORD *)(v25 + v77);
      *(_OWORD *)&v28[v77 - 16] = *(_OWORD *)(v25 + v77 - 16);
      *(_OWORD *)&v28[v77] = v79;
      v77 += 32;
      ++v78;
    }
    while ( v78 );
    goto LABEL_102;
  }
  LOBYTE(v97.tm_sec) = 2 * v27;
  v28 = (char *)&v97.tm_sec + 1;
  if ( v25 != v26 )
    goto LABEL_32;
LABEL_41:
  *v28 = 0;
LABEL_42:
  RBX::parseDateTimeString(&v109, (const std::string *)&v97, "%Y-%m-%dT%H:%M:%S");
  if ( (v97.tm_sec & 1) != 0 )
    operator delete(*(void **)&v97.tm_mon);
  v97 = v109;
  v32 = v109.tm_mon % 12 + 12;
  v33 = v109.tm_year + v109.tm_mon / 12 + ((v109.tm_mon % 12) >> 31);
  if ( v109.tm_mon % 12 >= 0 )
    v32 = v109.tm_mon % 12;
  v34 = v32 > 1;
  v35 = (v34 + v33 + 299) / 400;
  v36 = (v34 + v33 - 1) / -100
      + ((int)(((unsigned int)((v34 + v33 - 69) >> 31) >> 30) + v33 + v34 - 69) >> 2)
      + v97.tm_mday
      + dword_4BED70[v32]
      + 365 * v33;
  v37 = -1;
  if ( v97.tm_sec + 60 * (v97.tm_min + 60 * (v97.tm_hour + 24LL * (v36 + v35 - 25551))) > -2 )
    v37 = v97.tm_sec + 60 * (v97.tm_min + 60 * (v97.tm_hour + 24LL * (v36 + v35 - 25551)));
  v106 = v37;
  v38 = (char *)ptr[0] + 72;
  if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) <= 3 )
    v38 = (char *)v99 + 8;
  if ( !v38[16] )
  {
    memset(&v97, 0, 24);
    goto LABEL_64;
  }
  v39 = *(_QWORD *)v38;
  v40 = *((_QWORD *)v38 + 1);
  memset(&v97, 0, 24);
  v41 = v40 - v39;
  if ( v40 - v39 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_124:
    std::__basic_string_common<true>::__throw_length_error(&v97);
    goto LABEL_125;
  }
  if ( v41 > 0x16 )
  {
    v42 = operator new((v41 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(_QWORD *)&v97.tm_mon = v42;
    *(_QWORD *)&v97.tm_sec = (v41 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(_QWORD *)&v97.tm_hour = v40 - v39;
    if ( v39 == v40 )
      goto LABEL_63;
LABEL_54:
    if ( v41 < 0x20 || (unsigned __int64)v42 < v40 && v39 < (unsigned __int64)&v42[v41] )
    {
      v43 = v42;
      goto LABEL_58;
    }
    v66 = v41 & 0xFFFFFFFFFFFFFFE0LL;
    v67 = ((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v41 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v80 = v67 - ((((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v68 = 0;
      do
      {
        v81 = *(_OWORD *)(v39 + v68 + 16);
        *(_OWORD *)&v42[v68] = *(_OWORD *)(v39 + v68);
        *(_OWORD *)&v42[v68 + 16] = v81;
        v82 = *(_OWORD *)(v39 + v68 + 48);
        *(_OWORD *)&v42[v68 + 32] = *(_OWORD *)(v39 + v68 + 32);
        *(_OWORD *)&v42[v68 + 48] = v82;
        v83 = *(_OWORD *)(v39 + v68 + 80);
        *(_OWORD *)&v42[v68 + 64] = *(_OWORD *)(v39 + v68 + 64);
        *(_OWORD *)&v42[v68 + 80] = v83;
        v84 = *(_OWORD *)(v39 + v68 + 112);
        *(_OWORD *)&v42[v68 + 96] = *(_OWORD *)(v39 + v68 + 96);
        *(_OWORD *)&v42[v68 + 112] = v84;
        v68 += 128;
        v80 += 4;
      }
      while ( v80 );
      if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_109;
    }
    else
    {
      v68 = 0;
      if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_109:
        if ( v41 == v66 )
        {
LABEL_60:
          v42 += v41;
          goto LABEL_63;
        }
        v43 = &v42[v66];
        v39 += v66;
LABEL_58:
        v44 = v40 - v39;
        v45 = 0;
        do
        {
          v43[v45] = *(_BYTE *)(v39 + v45);
          ++v45;
        }
        while ( v44 != v45 );
        goto LABEL_60;
      }
    }
    v85 = v68 + 16;
    v86 = -v67;
    do
    {
      v87 = *(_OWORD *)(v39 + v85);
      *(_OWORD *)&v42[v85 - 16] = *(_OWORD *)(v39 + v85 - 16);
      *(_OWORD *)&v42[v85] = v87;
      v85 += 32;
      ++v86;
    }
    while ( v86 );
    goto LABEL_109;
  }
  LOBYTE(v97.tm_sec) = 2 * v41;
  v42 = (char *)&v97.tm_sec + 1;
  if ( v39 != v40 )
    goto LABEL_54;
LABEL_63:
  *v42 = 0;
LABEL_64:
  v46 = std::string::compare(&v97, "+");
  if ( (v97.tm_sec & 1) != 0 )
    operator delete(*(void **)&v97.tm_mon);
  v47 = 0;
  v48 = v46 == 0;
  if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) > 4 )
    v24 = (char *)ptr[0] + 96;
  if ( v24[16] )
  {
    v49 = v24;
    v50 = *(_QWORD *)v24;
    v51 = *((_QWORD *)v49 + 1);
    memset(&tp, 0, 24);
    v52 = v51 - v50;
    if ( v51 - v50 < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v52 > 0x16 )
      {
        v53 = operator new((v52 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *(_QWORD *)&tp.tm_mon = v53;
        *(_QWORD *)&tp.tm_sec = (v52 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(_QWORD *)&tp.tm_hour = v51 - v50;
        if ( v50 == v51 )
          goto LABEL_81;
      }
      else
      {
        LOBYTE(tp.tm_sec) = 2 * v52;
        v53 = (char *)&tp.tm_sec + 1;
        if ( v50 == v51 )
        {
LABEL_81:
          *v53 = 0;
          goto LABEL_82;
        }
      }
      if ( v52 < 0x20 || (unsigned __int64)v53 < v51 && v50 < (unsigned __int64)&v53[v52] )
      {
        v54 = v48;
        v55 = v53;
        goto LABEL_76;
      }
      v69 = v52 & 0xFFFFFFFFFFFFFFE0LL;
      v70 = ((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      v54 = v48;
      if ( (v52 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v88 = v70 - ((((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v71 = 0;
        do
        {
          v89 = *(_OWORD *)(v50 + v71 + 16);
          *(_OWORD *)&v53[v71] = *(_OWORD *)(v50 + v71);
          *(_OWORD *)&v53[v71 + 16] = v89;
          v90 = *(_OWORD *)(v50 + v71 + 48);
          *(_OWORD *)&v53[v71 + 32] = *(_OWORD *)(v50 + v71 + 32);
          *(_OWORD *)&v53[v71 + 48] = v90;
          v91 = *(_OWORD *)(v50 + v71 + 80);
          *(_OWORD *)&v53[v71 + 64] = *(_OWORD *)(v50 + v71 + 64);
          *(_OWORD *)&v53[v71 + 80] = v91;
          v92 = *(_OWORD *)(v50 + v71 + 112);
          *(_OWORD *)&v53[v71 + 96] = *(_OWORD *)(v50 + v71 + 96);
          *(_OWORD *)&v53[v71 + 112] = v92;
          v71 += 128;
          v88 += 4;
        }
        while ( v88 );
        if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_116;
      }
      else
      {
        v71 = 0;
        if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_116:
          if ( v52 == v69 )
          {
LABEL_78:
            v53 += v52;
            v48 = v54;
            goto LABEL_81;
          }
          v55 = &v53[v69];
          v50 += v69;
LABEL_76:
          v56 = v51 - v50;
          v57 = 0;
          do
          {
            v55[v57] = *(_BYTE *)(v50 + v57);
            ++v57;
          }
          while ( v56 != v57 );
          goto LABEL_78;
        }
      }
      v93 = v71 + 16;
      v94 = -v70;
      do
      {
        v95 = *(_OWORD *)(v50 + v93);
        *(_OWORD *)&v53[v93 - 16] = *(_OWORD *)(v50 + v93 - 16);
        *(_OWORD *)&v53[v93] = v95;
        v93 += 32;
        ++v94;
      }
      while ( v94 );
      goto LABEL_116;
    }
LABEL_125:
    v96 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&tp);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v96);
  }
  memset(&tp, 0, 24);
LABEL_82:
  v58 = v106;
  RBX::parseDateTimeString(&v97, (const std::string *)&tp, "%H:%M");
  LOBYTE(v47) = v48;
  if ( (tp.tm_sec & 1) != 0 )
    operator delete(*(void **)&tp.tm_mon);
  v59 = (2 * v47 - 1) * (3600 * v97.tm_hour + 60 * v97.tm_min);
  v60 = v58 + v59;
  if ( v60 >> 7 >= 0xF267FFF )
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld) out of range.\n", v58 + v59);
  timer = v58 + v59;
  if ( !gmtime_r(&timer, &tp) )
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld)\n", v60);
  retstr->unixTimestamp = v58;
  retstr->kind = RBX::DateTime::Kind::LOCAL;
  retstr->timeInfo.tm_zone = tp.tm_zone;
  v61 = *(_OWORD *)&tp.tm_sec;
  v62 = *(_OWORD *)&tp.tm_mon;
  *(_OWORD *)&retstr->timeInfo.tm_isdst = *(_OWORD *)&tp.tm_isdst;
  *(_OWORD *)&retstr->timeInfo.tm_mon = v62;
  *(_OWORD *)&retstr->timeInfo.tm_sec = v61;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return retstr;
}


// Address: 0x126f780 | Name: _ZN3RBX8DateTime24getTimeInfoFromTimestampElRKNS0_4KindE
tm *__fastcall RBX::DateTime::getTimeInfoFromTimestamp(
        tm *__return_ptr retstr,
        int64_t timestamp,
        const RBX::DateTime::Kind *kind)
{
  time_t v3; // rax
  time_t v5; // [rsp+0h] [rbp-18h] BYREF

  v5 = v3;
  if ( (unsigned __int64)timestamp >> 7 >= 0xF267FFF )
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld) out of range.\n", timestamp);
  v5 = timestamp;
  if ( *kind == RBX::DateTime::Kind::UTC )
  {
    if ( gmtime_r(&v5, retstr) )
      return retstr;
LABEL_6:
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld)\n", timestamp);
  }
  if ( !localtime_r(&v5, retstr) )
    goto LABEL_6;
  return retstr;
}


// Address: 0x126f7f0 | Name: _ZN3RBX8DateTime14formatDateTimeERK2tmRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_
__int64 __fastcall RBX::DateTime::formatDateTime(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  unsigned __int8 *v4; // r13
  __int64 v5; // r14
  unsigned __int64 v6; // rcx
  bool v7; // al
  unsigned __int8 v8; // cl
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rbp
  _BYTE *v18; // rsi
  size_t v19; // rdx
  unsigned __int8 *v20; // rcx
  unsigned __int8 v21; // r14
  std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > >::__iter_pointer begin_node; // r15
  unsigned __int64 left_low; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v25; // rbp
  size_t v26; // rdx
  char v27; // cl
  unsigned __int64 v28; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v29; // rdi
  int v30; // r13d
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v31; // rsi
  void *v32; // rbp
  __int64 v33; // rcx
  bool v34; // zf
  _QWORD *p_left; // rcx
  std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > > *v36; // rax
  __int64 v37; // r15
  __int64 v38; // rcx
  std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > >::__node_base_pointer v39; // rdx
  _BYTE *v40; // rsi
  size_t v41; // rdx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  std::logic_error *exception; // rbp
  unsigned __int8 v46; // [rsp+8h] [rbp-A0h] BYREF
  _BYTE s1[7]; // [rsp+9h] [rbp-9Fh] BYREF
  size_t n; // [rsp+10h] [rbp-98h]
  void *ptr; // [rsp+18h] [rbp-90h]
  unsigned __int64 v50; // [rsp+20h] [rbp-88h]
  __int64 v51; // [rsp+28h] [rbp-80h]
  __int128 v52; // [rsp+30h] [rbp-78h] BYREF
  void *v53; // [rsp+40h] [rbp-68h]
  unsigned __int8 *v54; // [rsp+50h] [rbp-58h]
  unsigned __int8 *v55; // [rsp+58h] [rbp-50h]
  __int64 v56; // [rsp+60h] [rbp-48h]
  __int64 v57; // [rsp+68h] [rbp-40h]
  std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > >::__parent_pointer __parent; // [rsp+70h] [rbp-38h] BYREF

  v57 = a4;
  v4 = a3;
  v56 = a2;
  v5 = a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v6 = *a3;
  v7 = (v6 & 1) == 0;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)a3 + 1) )
      return v5;
LABEL_5:
    v54 = a3 + 1;
    v50 = 0;
    v55 = a3;
    v51 = a1;
    while ( 1 )
    {
      v20 = v54;
      if ( !v7 )
        v20 = (unsigned __int8 *)*((_QWORD *)v4 + 2);
      v21 = v20[v50];
      begin_node = stru_2A12818.__begin_node_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)stru_2A12818.__begin_node_ != &stru_2A12818.__pair1_ )
        break;
LABEL_64:
      v52 = 0;
      v53 = 0;
      v9 = 0;
      v8 = 0;
LABEL_65:
      v34 = (v8 & 1) == 0;
      v38 = v8 >> 1;
      if ( !v34 )
        v38 = v9;
      if ( !v38 && !(unsigned int)std::string::compare(&v52, 0, -1, &uri_string, 0) )
      {
        if ( v21 == 91 )
        {
          v10 = *v4;
          if ( (v10 & 1) != 0 )
          {
            v11 = *((_QWORD *)v4 + 1);
            v12 = (unsigned __int8 *)*((_QWORD *)v4 + 2);
          }
          else
          {
            v11 = v10 >> 1;
            v12 = v54;
          }
          v5 = v51;
          v14 = (__int64)&v12[v50 + 1];
          v15 = v50 + 1;
          v16 = 0;
          do
          {
            v17 = v16;
            if ( v15 + v16 >= v11 )
              break;
            ++v16;
          }
          while ( *(_BYTE *)(v14 + v17) != 93 );
          std::string::basic_string(&v46, v4, v15, v17, v4);
          if ( (v46 & 1) != 0 )
          {
            v18 = ptr;
            v19 = n;
          }
          else
          {
            v19 = (unsigned __int64)v46 >> 1;
            v18 = s1;
          }
          std::string::append(v5, v18, v19);
          if ( (v46 & 1) != 0 )
            operator delete(ptr);
          v50 += v17 + 2;
          if ( (v52 & 1) == 0 )
            goto LABEL_80;
        }
        else
        {
          v13 = (unsigned int)(char)v21;
          v5 = v51;
          std::string::push_back(v51, v13);
          ++v50;
          if ( (v52 & 1) == 0 )
            goto LABEL_80;
        }
      }
      else
      {
        v5 = v51;
        v39 = *std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token>>>::__find_equal<std::string>(
                 &stru_2A12818,
                 &__parent,
                 (const std::string *)&v52);
        if ( !v39 )
        {
          exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(exception, "map::at:  key not found");
          *(_QWORD *)exception = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        RBX::getTokenValue(&v46, v56, &v39[1].__is_black_, v57);
        if ( (v46 & 1) != 0 )
        {
          v40 = ptr;
          v41 = n;
        }
        else
        {
          v41 = (unsigned __int64)v46 >> 1;
          v40 = s1;
        }
        std::string::append(v5, v40, v41);
        if ( (v46 & 1) != 0 )
          operator delete(ptr);
        if ( (v52 & 1) != 0 )
          v42 = *((_QWORD *)&v52 + 1);
        else
          v42 = (unsigned __int64)(unsigned __int8)v52 >> 1;
        v50 += v42;
        if ( (v52 & 1) == 0 )
          goto LABEL_80;
      }
      operator delete(v53);
LABEL_80:
      v43 = *v4;
      v7 = (v43 & 1) == 0;
      if ( (v43 & 1) != 0 )
      {
        if ( v50 >= *((_QWORD *)v4 + 1) )
          return v5;
      }
      else if ( v50 >= v43 >> 1 )
      {
        return v5;
      }
    }
    while ( 1 )
    {
      left_low = LOBYTE(begin_node[4].__left_);
      if ( (left_low & 1) != 0 )
      {
        if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v21 != begin_node[6].__left_->__left_ )
          goto LABEL_57;
      }
      else if ( v21 != BYTE1(begin_node[4].__left_) )
      {
        goto LABEL_57;
      }
      if ( (left_low & 1) != 0 )
      {
        v25 = begin_node + 5;
        left = begin_node[5].__left_;
      }
      else
      {
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
        v25 = begin_node + 5;
      }
      std::string::basic_string(&v46, v4, v50, left, v4);
      v26 = (unsigned __int64)v46 >> 1;
      v27 = v46 & 1;
      if ( (v46 & 1) != 0 )
        v26 = n;
      v28 = LOBYTE(begin_node[4].__left_);
      if ( (v28 & 1) != 0 )
        v29 = v25->__left_;
      else
        v29 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(v28 >> 1);
      v30 = 0;
      if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v26 == v29 )
      {
        if ( (v28 & 1) != 0 )
          v31 = begin_node[6].__left_;
        else
          v31 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&begin_node[4].__left_ + 1);
        v32 = ptr;
        if ( v27 )
        {
          if ( v26 )
          {
            v30 = 0;
            if ( memcmp(ptr, v31, v26) )
              goto LABEL_55;
          }
        }
        else if ( v26 )
        {
          v33 = 0;
          while ( s1[v33] == *((_BYTE *)&v31->__left_ + v33) )
          {
            if ( (unsigned __int64)v46 >> 1 == ++v33 )
              goto LABEL_52;
          }
          v4 = v55;
          goto LABEL_57;
        }
LABEL_52:
        std::string::basic_string(&v52, &begin_node[4]);
        v27 = v46 & 1;
        v30 = 1;
      }
      if ( !v27 )
        goto LABEL_56;
      v32 = ptr;
LABEL_55:
      operator delete(v32);
LABEL_56:
      v34 = v30 == 0;
      v4 = v55;
      if ( !v34 )
      {
        v8 = v52;
        v9 = *((_QWORD *)&v52 + 1);
        goto LABEL_65;
      }
LABEL_57:
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v36 = (std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > > *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v36 = (std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > > *)begin_node[2].__left_;
        if ( v36->__begin_node_ != begin_node )
        {
          v37 = (__int64)&begin_node[2];
          do
          {
            v36 = *(std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > > **)(*(_QWORD *)v37 + 16LL);
            v34 = v36->__begin_node_ == *(std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > >::__iter_pointer *)v37;
            v37 = *(_QWORD *)v37 + 16LL;
          }
          while ( !v34 );
        }
      }
      begin_node = (std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > >::__iter_pointer)v36;
      if ( v36 == (std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > > *)&stru_2A12818.__pair1_ )
        goto LABEL_64;
    }
  }
  if ( v6 >> 1 )
    goto LABEL_5;
  return v5;
}


// Address: 0x126fd50 | Name: _ZN3RBXL13getTokenValueERK2tmRKNS_8DateTime5TokenERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
RBX *__fastcall RBX::getTokenValue(RBX *a1, _DWORD *a2, _DWORD *a3, const std::string *a4)
{
  const RBX::Localization::DateTimeLocaleConfig *DateTimeLocaleConfig; // rax
  const RBX::Localization::DateTimeLocaleConfig *v7; // rax
  int v8; // eax
  int v9; // ecx
  bool v10; // cc
  int v11; // eax
  int v12; // edx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v13; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v14; // rax
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v15; // rbx
  unsigned __int64 v16; // rdx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v17; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v18; // rbx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  unsigned int v24; // edx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v25; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v26; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v27; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v28; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v29; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v30; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v31; // rax
  std::logic_error *v33; // r14
  std::logic_error *v34; // r14
  std::logic_error *v35; // r14
  std::logic_error *exception; // r14
  std::logic_error *v37; // r14
  std::logic_error *v38; // r14
  std::logic_error *v39; // r14
  std::logic_error *v40; // r14
  std::logic_error *v41; // r14
  std::logic_error *v42; // r14
  std::logic_error *v43; // r14
  std::logic_error *v44; // r14
  std::logic_error *v45; // r14
  std::logic_error *v46; // r14
  std::logic_error *v47; // r14
  std::logic_error *v48; // r14
  std::logic_error *v49; // r14
  std::logic_error *v50; // r14
  std::logic_error *v51; // r14
  std::logic_error *v52; // r14
  __int128 v53; // [rsp+0h] [rbp-238h] BYREF
  void *ptr; // [rsp+10h] [rbp-228h]
  _BYTE v55[16]; // [rsp+18h] [rbp-220h] BYREF
  void *v56; // [rsp+28h] [rbp-210h]
  __int128 v57; // [rsp+30h] [rbp-208h] BYREF
  void *v58; // [rsp+40h] [rbp-1F8h]
  _QWORD v59[3]; // [rsp+50h] [rbp-1E8h] BYREF
  __int64 v60; // [rsp+68h] [rbp-1D0h]
  __int64 v61; // [rsp+70h] [rbp-1C8h]
  __int64 v62; // [rsp+80h] [rbp-1B8h]
  __int64 v63; // [rsp+88h] [rbp-1B0h]
  __int64 v64; // [rsp+98h] [rbp-1A0h]
  __int64 v65; // [rsp+A0h] [rbp-198h]
  __int64 v66; // [rsp+B0h] [rbp-188h]
  __int64 v67; // [rsp+B8h] [rbp-180h]
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > v68; // [rsp+C8h] [rbp-170h] BYREF
  _BYTE v69[16]; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v70; // [rsp+100h] [rbp-138h]
  _QWORD v71[3]; // [rsp+130h] [rbp-108h] BYREF
  __int64 v72; // [rsp+148h] [rbp-F0h]
  __int64 v73; // [rsp+150h] [rbp-E8h]
  __int64 v74; // [rsp+160h] [rbp-D8h]
  __int64 v75; // [rsp+168h] [rbp-D0h]
  __int64 v76; // [rsp+178h] [rbp-C0h]
  __int64 v77; // [rsp+180h] [rbp-B8h]
  __int64 v78; // [rsp+190h] [rbp-A8h]
  __int64 v79; // [rsp+198h] [rbp-A0h]
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > v80; // [rsp+1A8h] [rbp-90h] BYREF
  _BYTE v81[104]; // [rsp+1D0h] [rbp-68h] BYREF

  DateTimeLocaleConfig = RBX::Localization::getDateTimeLocaleConfig(a4);
  RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig(
    (RBX::Localization::DateTimeLocaleConfig *)v59,
    DateTimeLocaleConfig);
  v57 = 0;
  v58 = 0;
  strcpy((char *)&v57, "\nen-us");
  v7 = RBX::Localization::getDateTimeLocaleConfig((const std::string *)&v57);
  RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)v71, v7);
  switch ( *a3 )
  {
    case 0:
      v8 = a2[5];
      v9 = v8 + 1900;
      v10 = v8 <= 1100;
      v11 = 3000;
      if ( v10 )
        v11 = v9;
      v12 = 1970;
      if ( v11 > 1969 )
        v12 = v11;
      RBX::format(a1, "%04d", v12);
      goto LABEL_126;
    case 1:
      v21 = a2[5];
      v22 = v21 + 1900;
      v10 = v21 <= 1100;
      v23 = 3000;
      if ( v10 )
        v23 = v22;
      v24 = 1970;
      if ( v23 > 1969 )
        v24 = v23;
      RBX::format(a1, "%02d", v24 % 0x64);
      goto LABEL_126;
    case 2:
      v19 = (int)a2[4];
      if ( (v19 & 0x8000000000000000LL) != 0LL )
        goto LABEL_137;
      if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v59[1] - v59[0]) >> 3) <= v19 )
      {
        if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v71[1] - v71[0]) >> 3) <= v19 )
LABEL_137:
          RBX::format(a1, "%02d", v19 + 1);
        else
          std::string::basic_string(a1, v71[0] + 24 * v19);
      }
      else
      {
        std::string::basic_string(a1, v59[0] + 24 * v19);
      }
      goto LABEL_126;
    case 3:
      v20 = (int)a2[4];
      if ( (v20 & 0x8000000000000000LL) != 0LL )
        goto LABEL_140;
      if ( 0xAAAAAAAAAAAAAAABLL * ((v61 - v60) >> 3) <= v20 )
      {
        if ( 0xAAAAAAAAAAAAAAABLL * ((v73 - v72) >> 3) <= v20 )
LABEL_140:
          RBX::format(a1, "%d", v20 + 1);
        else
          std::string::basic_string(a1, v72 + 24 * v20);
      }
      else
      {
        std::string::basic_string(a1, v60 + 24 * v20);
      }
      goto LABEL_126;
    case 4:
      RBX::format(a1, "%02d", a2[4] + 1);
      goto LABEL_126;
    case 5:
      RBX::format(a1, "%d", a2[4] + 1);
      goto LABEL_126;
    case 6:
      RBX::format(a1, "%03d", a2[7] + 1);
      goto LABEL_126;
    case 7:
      RBX::format(a1, "%d", a2[7] + 1);
      goto LABEL_126;
    case 8:
      RBX::format(a1, "%02d", a2[3]);
      goto LABEL_126;
    case 9:
      RBX::format(a1, "%d", a2[3]);
      goto LABEL_126;
    case 0xA:
      v16 = (int)a2[6];
      if ( (v16 & 0x8000000000000000LL) != 0LL )
        goto LABEL_143;
      if ( 0xAAAAAAAAAAAAAAABLL * ((v63 - v62) >> 3) <= v16 )
      {
        if ( 0xAAAAAAAAAAAAAAABLL * ((v75 - v74) >> 3) <= v16 )
          goto LABEL_143;
        std::string::basic_string(a1, v74 + 24 * v16);
      }
      else
      {
        std::string::basic_string(a1, v62 + 24 * v16);
      }
      goto LABEL_126;
    case 0xB:
      v16 = (int)a2[6];
      if ( (v16 & 0x8000000000000000LL) != 0LL )
        goto LABEL_143;
      if ( 0xAAAAAAAAAAAAAAABLL * ((v65 - v64) >> 3) <= v16 )
      {
        if ( 0xAAAAAAAAAAAAAAABLL * ((v77 - v76) >> 3) <= v16 )
          goto LABEL_143;
        std::string::basic_string(a1, v76 + 24 * v16);
      }
      else
      {
        std::string::basic_string(a1, v64 + 24 * v16);
      }
      goto LABEL_126;
    case 0xC:
      v16 = (int)a2[6];
      if ( (v16 & 0x8000000000000000LL) != 0LL )
        goto LABEL_143;
      if ( 0xAAAAAAAAAAAAAAABLL * ((v67 - v66) >> 3) <= v16 )
      {
        if ( 0xAAAAAAAAAAAAAAABLL * ((v79 - v78) >> 3) <= v16 )
LABEL_143:
          RBX::format(a1, "%d", v16);
        else
          std::string::basic_string(a1, v78 + 24 * v16);
      }
      else
      {
        std::string::basic_string(a1, v66 + 24 * v16);
      }
      goto LABEL_126;
    case 0xD:
      RBX::format(a1, "%d", a2[6]);
      goto LABEL_126;
    case 0xE:
      RBX::format(a1, "%02d", a2[2]);
      goto LABEL_126;
    case 0xF:
      RBX::format(a1, "%d", a2[2]);
      goto LABEL_126;
    case 0x10:
      RBX::format(a1, "%02d", a2[2] - 12 * ((a2[2] + 11) / 12) + 12);
      goto LABEL_126;
    case 0x11:
      RBX::format(a1, "%d", a2[2] - 12 * ((a2[2] + 11) / 12) + 12);
      goto LABEL_126;
    case 0x12:
      RBX::format(a1, "%02d", a2[1]);
      goto LABEL_126;
    case 0x13:
      RBX::format(a1, "%d", a2[1]);
      goto LABEL_126;
    case 0x14:
      RBX::format(a1, "%02d", *a2);
      goto LABEL_126;
    case 0x15:
      RBX::format(a1, "%d", *a2);
      goto LABEL_126;
    case 0x16:
      if ( v70 )
        RBX::getDateTimeMeridiem(&v53, a2 + 2, a2 + 1, v69);
      else
        RBX::getDateTimeMeridiem(&v53, a2 + 2, a2 + 1, v81);
      std::string::basic_string(a1, v55);
      goto LABEL_115;
    case 0x17:
      if ( v70 )
        RBX::getDateTimeMeridiem(&v53, a2 + 2, a2 + 1, v69);
      else
        RBX::getDateTimeMeridiem(&v53, a2 + 2, a2 + 1, v81);
      std::string::basic_string(a1, &v53);
LABEL_115:
      if ( (v55[0] & 1) == 0 )
        goto LABEL_124;
      operator delete(v56);
      if ( (v53 & 1) == 0 )
        goto LABEL_126;
      goto LABEL_125;
    case 0x18:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 6;
      *(_DWORD *)((char *)&v53 + 1) = 5461068;
      v18.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v18.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 6;
        *(_DWORD *)((char *)&v53 + 1) = 5461068;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(exception, "unordered_map::at: key not found");
          *(_QWORD *)exception = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 6;
      *(_DWORD *)((char *)&v53 + 1) = 5461068;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v46 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v46, "unordered_map::at: key not found");
        *(_QWORD *)v46 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v46,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x19:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 4;
      *(_WORD *)((char *)&v53 + 1) = 21580;
      BYTE3(v53) = 0;
      v17.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v17.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 4;
        *(_WORD *)((char *)&v53 + 1) = 21580;
        BYTE3(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v35 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v35, "unordered_map::at: key not found");
          *(_QWORD *)v35 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v35,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 4;
      *(_WORD *)((char *)&v53 + 1) = 21580;
      BYTE3(v53) = 0;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v45 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v45, "unordered_map::at: key not found");
        *(_QWORD *)v45 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v45,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x1A:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 8;
      *(_DWORD *)((char *)&v53 + 1) = 1280068684;
      BYTE5(v53) = 0;
      v30.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v30.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 8;
        *(_DWORD *)((char *)&v53 + 1) = 1280068684;
        BYTE5(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v42 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v42, "unordered_map::at: key not found");
          *(_QWORD *)v42 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v42,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 8;
      *(_DWORD *)((char *)&v53 + 1) = 1280068684;
      BYTE5(v53) = 0;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v52 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v52, "unordered_map::at: key not found");
        *(_QWORD *)v52 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v52,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x1B:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 6;
      *(_DWORD *)((char *)&v53 + 1) = 5000268;
      v13.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v13.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 6;
        *(_DWORD *)((char *)&v53 + 1) = 5000268;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v33 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v33, "unordered_map::at: key not found");
          *(_QWORD *)v33 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v33,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 6;
      *(_DWORD *)((char *)&v53 + 1) = 5000268;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v43 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v43, "unordered_map::at: key not found");
        *(_QWORD *)v43 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v43,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x1C:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 4;
      *(_WORD *)((char *)&v53 + 1) = 19532;
      BYTE3(v53) = 0;
      v28.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v28.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 4;
        *(_WORD *)((char *)&v53 + 1) = 19532;
        BYTE3(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v40 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v40, "unordered_map::at: key not found");
          *(_QWORD *)v40 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v40,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 4;
      *(_WORD *)((char *)&v53 + 1) = 19532;
      BYTE3(v53) = 0;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v50 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v50, "unordered_map::at: key not found");
        *(_QWORD *)v50 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v50,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x1D:
      v53 = 0;
      ptr = 0;
      LOWORD(v53) = 19458;
      BYTE2(v53) = 0;
      v29.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v29.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOWORD(v53) = 19458;
        BYTE2(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v41 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v41, "unordered_map::at: key not found");
          *(_QWORD *)v41 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v41,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOWORD(v53) = 19458;
      BYTE2(v53) = 0;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v51 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v51, "unordered_map::at: key not found");
        *(_QWORD *)v51 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v51,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x1E:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 8;
      *(_DWORD *)((char *)&v53 + 1) = 1819044972;
      BYTE5(v53) = 0;
      v26.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v26.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 8;
        *(_DWORD *)((char *)&v53 + 1) = 1819044972;
        BYTE5(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v38 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v38, "unordered_map::at: key not found");
          *(_QWORD *)v38 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v38,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 8;
      *(_DWORD *)((char *)&v53 + 1) = 1819044972;
      BYTE5(v53) = 0;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v48 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v48, "unordered_map::at: key not found");
        *(_QWORD *)v48 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v48,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x1F:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 6;
      *(_DWORD *)((char *)&v53 + 1) = (_DWORD)&unk_6C6C6C;
      v25.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v25.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 6;
        *(_DWORD *)((char *)&v53 + 1) = (_DWORD)&unk_6C6C6C;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v37 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v37, "unordered_map::at: key not found");
          *(_QWORD *)v37 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v37,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 6;
      *(_DWORD *)((char *)&v53 + 1) = (_DWORD)&unk_6C6C6C;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v47 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v47, "unordered_map::at: key not found");
        *(_QWORD *)v47 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v47,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x20:
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 4;
      *(_WORD *)((char *)&v53 + 1) = 27756;
      BYTE3(v53) = 0;
      v27.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v27.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOBYTE(v53) = 4;
        *(_WORD *)((char *)&v53 + 1) = 27756;
        BYTE3(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v39 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v39, "unordered_map::at: key not found");
          *(_QWORD *)v39 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v39,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        goto LABEL_97;
      }
      v53 = 0;
      ptr = 0;
      LOBYTE(v53) = 4;
      *(_WORD *)((char *)&v53 + 1) = 27756;
      BYTE3(v53) = 0;
      v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v80,
                      (const std::string *)&v53).__node_;
      if ( !v31.__node_ )
      {
        v49 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v49, "unordered_map::at: key not found");
        *(_QWORD *)v49 = (char *)&`vtable for'std::out_of_range + 16;
        __cxa_throw(
          v49,
          (struct type_info *)&`typeinfo for'std::out_of_range,
          (void (*)(void *))&std::out_of_range::~out_of_range);
      }
      goto LABEL_123;
    case 0x21:
      v53 = 0;
      ptr = 0;
      LOWORD(v53) = 27650;
      BYTE2(v53) = 0;
      v15.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &v68,
                      (const std::string *)&v53).__node_;
      if ( (v53 & 1) != 0 )
        operator delete(ptr);
      if ( v15.__node_ )
      {
        v53 = 0;
        ptr = 0;
        LOWORD(v53) = 27650;
        BYTE2(v53) = 0;
        v14.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v68,
                        (const std::string *)&v53).__node_;
        if ( !v14.__node_ )
        {
          v34 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v34, "unordered_map::at: key not found");
          *(_QWORD *)v34 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v34,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
LABEL_97:
        RBX::DateTime::formatDateTime((__int64)a1, (__int64)a2, (unsigned __int8 *)&v14.__node_[5], (__int64)a4);
      }
      else
      {
        v53 = 0;
        ptr = 0;
        LOWORD(v53) = 27650;
        BYTE2(v53) = 0;
        v31.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v80,
                        (const std::string *)&v53).__node_;
        if ( !v31.__node_ )
        {
          v44 = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(v44, "unordered_map::at: key not found");
          *(_QWORD *)v44 = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            v44,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
LABEL_123:
        RBX::DateTime::formatDateTime((__int64)a1, (__int64)a2, (unsigned __int8 *)&v31.__node_[5], (__int64)&v57);
      }
LABEL_124:
      if ( (v53 & 1) != 0 )
LABEL_125:
        operator delete(ptr);
LABEL_126:
      RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)v71);
      if ( (v57 & 1) != 0 )
        operator delete(v58);
      RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)v59);
      return a1;
    default:
      *(_OWORD *)a1 = 0;
      *((_QWORD *)a1 + 2) = 0;
      goto LABEL_126;
  }
}


// Address: 0x1271390 | Name: _ZNK3RBX8DateTime9toIsoDateEv
RBX::DateTime *__fastcall RBX::DateTime::toIsoDate(RBX::DateTime *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbx
  std::__iom_t10<char> v4; // [rsp+0h] [rbp-1A8h] BYREF
  time_t timer[2]; // [rsp+10h] [rbp-198h] BYREF
  int *v6; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v7[8]; // [rsp+28h] [rbp-180h] BYREF
  __int128 v8; // [rsp+68h] [rbp-140h]
  void *ptr[2]; // [rsp+78h] [rbp-130h]
  int v10; // [rsp+88h] [rbp-120h]
  _QWORD v11[18]; // [rsp+90h] [rbp-118h] BYREF
  int v12; // [rsp+120h] [rbp-88h]
  unsigned __int64 v13; // [rsp+130h] [rbp-78h]
  int v14; // [rsp+138h] [rbp-70h]
  struct tm tp; // [rsp+140h] [rbp-68h] BYREF

  v2 = *a2;
  v13 = v2;
  v14 = 0;
  if ( v2 >> 7 >= 0xF267FFF )
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld) out of range.\n", v2);
  timer[0] = v2;
  if ( !gmtime_r(timer, &tp) )
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld)\n", v2);
  v6 = &off_28751D8;
  v11[0] = &off_2875320;
  *(_OWORD *)timer = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v11, v7);
  v11[17] = 0;
  v12 = -1;
  timer[0] = (time_t)&off_28751B0;
  v11[0] = off_2875200;
  v6 = &off_28751D8;
  std::streambuf::basic_streambuf(v7);
  v7[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v10 = 24;
  v4.__tm_ = &tp;
  v4.__fmt_ = "%FT%TZ";
  std::operator<<<char,std::char_traits<char>>((std::ostream *)&v6, &v4);
  std::stringbuf::str((__int64)this, (__int64)v7);
  timer[0] = (time_t)&off_28751B0;
  v11[0] = off_2875200;
  v6 = &off_28751D8;
  v7[0] = &off_28753A8;
  if ( (v8 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v7);
  std::iostream::~iostream(timer, off_2875218);
  std::ios::~ios(v11);
  return this;
}


// Address: 0x12715b0 | Name: _ZNK3RBX8DateTime8toStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
__int64 __fastcall RBX::DateTime::toString(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  RBX::DateTime::formatDateTime(a1, a2 + 16, a3, a4);
  return a1;
}


// Address: 0x12715d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_8DateTime4KindEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
}


// Address: 0x12715e0 | Name: j__ZN3RBX10Reflection8EnumDescINS_8DateTime4KindEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_8DateTime4KindEE9singletonEv();
}


// Address: 0x12715f0 | Name: _ZN3RBXL19getDateTimeMeridiemERKiS1_RKNSt3__13mapIiNS_12Localization16DateTimeMeridiemENS2_4lessIiEENS2_9allocatorINS2_4pairIS0_S5_EEEEEE
__int64 __fastcall RBX::getDateTimeMeridiem(__int64 a1, _DWORD *a2, _DWORD *a3, _QWORD *a4, size_t a5, const void *a6)
{
  int v6; // r12d
  _QWORD *v7; // rbp
  _QWORD *v8; // rbx
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rbp
  bool v15; // zf

  v6 = *a3 + 100 * *a2;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_OWORD *)a1 = 0;
  *(_BYTE *)(a1 + 25) = 0;
  v7 = (_QWORD *)*a4;
  v8 = a4 + 1;
  if ( (_QWORD *)*a4 != a4 + 1 )
  {
    do
    {
      if ( v6 < *((_DWORD *)v7 + 8) )
        break;
      std::string::operator=((soap *)a1, (_DWORD)v7 + 40, (int)a3, a4, a5, a6);
      std::string::operator=((soap *)(a1 + 24), (_DWORD)v7 + 64, v9, v10, v11, v12);
      a4 = (_QWORD *)v7[1];
      if ( a4 )
      {
        do
        {
          v13 = a4;
          a4 = (_QWORD *)*a4;
        }
        while ( a4 );
      }
      else
      {
        v13 = (_QWORD *)v7[2];
        if ( (_QWORD *)*v13 != v7 )
        {
          v14 = (__int64)(v7 + 2);
          do
          {
            a4 = *(_QWORD **)v14;
            v13 = *(_QWORD **)(*(_QWORD *)v14 + 16LL);
            v15 = *v13 == *(_QWORD *)v14;
            v14 = *(_QWORD *)v14 + 16LL;
          }
          while ( !v15 );
        }
      }
      v7 = v13;
    }
    while ( v13 != v8 );
  }
  return a1;
}


// Address: 0x1274290 | Name: _GLOBAL__sub_I_DateTime.cpp
void __cdecl GLOBAL__sub_I_DateTime_cpp()
{
  __int64 i; // rbx
  __int64 v1; // rbx
  _BYTE v2[16]; // [rsp+0h] [rbp-478h]
  void *ptr[2]; // [rsp+10h] [rbp-468h]
  __int128 v4; // [rsp+20h] [rbp-458h] BYREF
  __int64 v5; // [rsp+30h] [rbp-448h]
  int v6; // [rsp+38h] [rbp-440h]
  __int128 v7; // [rsp+40h] [rbp-438h]
  __int64 v8; // [rsp+50h] [rbp-428h]
  int v9; // [rsp+58h] [rbp-420h]
  __int128 v10; // [rsp+60h] [rbp-418h]
  __int64 v11; // [rsp+70h] [rbp-408h]
  int v12; // [rsp+78h] [rbp-400h]
  __int128 v13; // [rsp+80h] [rbp-3F8h]
  __int64 v14; // [rsp+90h] [rbp-3E8h]
  int v15; // [rsp+98h] [rbp-3E0h]
  __int128 v16; // [rsp+A0h] [rbp-3D8h]
  __int64 v17; // [rsp+B0h] [rbp-3C8h]
  int v18; // [rsp+B8h] [rbp-3C0h]
  __int128 v19; // [rsp+C0h] [rbp-3B8h]
  __int64 v20; // [rsp+D0h] [rbp-3A8h]
  int v21; // [rsp+D8h] [rbp-3A0h]
  __int128 v22; // [rsp+E0h] [rbp-398h]
  __int64 v23; // [rsp+F0h] [rbp-388h]
  int v24; // [rsp+F8h] [rbp-380h]
  __int128 v25; // [rsp+100h] [rbp-378h]
  __int64 v26; // [rsp+110h] [rbp-368h]
  int v27; // [rsp+118h] [rbp-360h]
  __int128 v28; // [rsp+120h] [rbp-358h]
  __int64 v29; // [rsp+130h] [rbp-348h]
  int v30; // [rsp+138h] [rbp-340h]
  __int128 v31; // [rsp+140h] [rbp-338h]
  __int64 v32; // [rsp+150h] [rbp-328h]
  int v33; // [rsp+158h] [rbp-320h]
  __int128 v34; // [rsp+160h] [rbp-318h]
  __int64 v35; // [rsp+170h] [rbp-308h]
  int v36; // [rsp+178h] [rbp-300h]
  __int128 v37; // [rsp+180h] [rbp-2F8h]
  __int64 v38; // [rsp+190h] [rbp-2E8h]
  int v39; // [rsp+198h] [rbp-2E0h]
  __int128 v40; // [rsp+1A0h] [rbp-2D8h]
  __int64 v41; // [rsp+1B0h] [rbp-2C8h]
  int v42; // [rsp+1B8h] [rbp-2C0h]
  __int128 v43; // [rsp+1C0h] [rbp-2B8h]
  __int64 v44; // [rsp+1D0h] [rbp-2A8h]
  int v45; // [rsp+1D8h] [rbp-2A0h]
  __int128 v46; // [rsp+1E0h] [rbp-298h]
  __int64 v47; // [rsp+1F0h] [rbp-288h]
  int v48; // [rsp+1F8h] [rbp-280h]
  __int128 v49; // [rsp+200h] [rbp-278h]
  __int64 v50; // [rsp+210h] [rbp-268h]
  int v51; // [rsp+218h] [rbp-260h]
  __int128 v52; // [rsp+220h] [rbp-258h]
  __int64 v53; // [rsp+230h] [rbp-248h]
  int v54; // [rsp+238h] [rbp-240h]
  __int128 v55; // [rsp+240h] [rbp-238h]
  __int64 v56; // [rsp+250h] [rbp-228h]
  int v57; // [rsp+258h] [rbp-220h]
  __int128 v58; // [rsp+260h] [rbp-218h]
  __int64 v59; // [rsp+270h] [rbp-208h]
  int v60; // [rsp+278h] [rbp-200h]
  __int128 v61; // [rsp+280h] [rbp-1F8h]
  __int64 v62; // [rsp+290h] [rbp-1E8h]
  int v63; // [rsp+298h] [rbp-1E0h]
  __int128 v64; // [rsp+2A0h] [rbp-1D8h]
  __int64 v65; // [rsp+2B0h] [rbp-1C8h]
  int v66; // [rsp+2B8h] [rbp-1C0h]
  __int128 v67; // [rsp+2C0h] [rbp-1B8h]
  __int64 v68; // [rsp+2D0h] [rbp-1A8h]
  int v69; // [rsp+2D8h] [rbp-1A0h]
  __int128 v70; // [rsp+2E0h] [rbp-198h]
  __int64 v71; // [rsp+2F0h] [rbp-188h]
  int v72; // [rsp+2F8h] [rbp-180h]
  __int128 v73; // [rsp+300h] [rbp-178h]
  __int64 v74; // [rsp+310h] [rbp-168h]
  int v75; // [rsp+318h] [rbp-160h]
  __int128 v76; // [rsp+320h] [rbp-158h]
  __int64 v77; // [rsp+330h] [rbp-148h]
  int v78; // [rsp+338h] [rbp-140h]
  __int128 v79; // [rsp+340h] [rbp-138h]
  __int64 v80; // [rsp+350h] [rbp-128h]
  int v81; // [rsp+358h] [rbp-120h]
  __int128 v82; // [rsp+360h] [rbp-118h]
  __int64 v83; // [rsp+370h] [rbp-108h]
  int v84; // [rsp+378h] [rbp-100h]
  __int128 v85; // [rsp+380h] [rbp-F8h]
  __int64 v86; // [rsp+390h] [rbp-E8h]
  int v87; // [rsp+398h] [rbp-E0h]
  __int128 v88; // [rsp+3A0h] [rbp-D8h]
  __int64 v89; // [rsp+3B0h] [rbp-C8h]
  int v90; // [rsp+3B8h] [rbp-C0h]
  __int128 v91; // [rsp+3C0h] [rbp-B8h]
  __int64 v92; // [rsp+3D0h] [rbp-A8h]
  int v93; // [rsp+3D8h] [rbp-A0h]
  __int128 v94; // [rsp+3E0h] [rbp-98h]
  __int64 v95; // [rsp+3F0h] [rbp-88h]
  int v96; // [rsp+3F8h] [rbp-80h]
  __int128 v97; // [rsp+400h] [rbp-78h]
  __int64 v98; // [rsp+410h] [rbp-68h]
  int v99; // [rsp+418h] [rbp-60h]
  __int128 v100; // [rsp+420h] [rbp-58h]
  __int64 v101; // [rsp+430h] [rbp-48h]
  int v102; // [rsp+438h] [rbp-40h]
  __int128 v103; // [rsp+440h] [rbp-38h]
  __int64 v104; // [rsp+450h] [rbp-28h]
  int v105; // [rsp+458h] [rbp-20h]

  qword_2A12700 = (__int64)boost::system::generic_category();
  qword_2A12708 = (__int64)boost::system::generic_category();
  qword_2A12710 = (__int64)boost::system::system_category();
  std::locale::locale(&stru_2A12758.__traits_.__loc_);
  stru_2A12758.__traits_.__ct_ = (const std::ctype<char> *)std::locale::use_facet(
                                                             &stru_2A12758.__traits_.__loc_,
                                                             &std::ctype<char>::id);
  stru_2A12758.__traits_.__col_ = (const std::collate<char> *)std::locale::use_facet(
                                                                &stru_2A12758.__traits_.__loc_,
                                                                &std::collate<char>::id);
  stru_2A12758.__start_ = 0;
  *(_OWORD *)&stru_2A12758.__flags_ = 0;
  stru_2A12758.__end_ = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&stru_2A12758, "[0-9]{4}-[0-9]{2}-[0-9]{2}", "");
  __cxa_atexit(
    (void (*)(void *))std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &stru_2A12758,
    &dso_handle);
  std::locale::locale(&stru_2A12798.__traits_.__loc_);
  stru_2A12798.__traits_.__ct_ = (const std::ctype<char> *)std::locale::use_facet(
                                                             &stru_2A12798.__traits_.__loc_,
                                                             &std::ctype<char>::id);
  stru_2A12798.__traits_.__col_ = (const std::collate<char> *)std::locale::use_facet(
                                                                &stru_2A12798.__traits_.__loc_,
                                                                &std::collate<char>::id);
  stru_2A12798.__start_ = 0;
  *(_OWORD *)&stru_2A12798.__flags_ = 0;
  stru_2A12798.__end_ = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &stru_2A12798,
    "[0-9]{4}-[0-9]{2}-[0-9]{2}T[0-9]{2}:[0-9]{2}:[0-9]{2}(\\.[0-9]+)?Z?",
    "");
  __cxa_atexit(
    (void (*)(void *))std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &stru_2A12798,
    &dso_handle);
  std::locale::locale(&stru_2A127D8.__traits_.__loc_);
  stru_2A127D8.__traits_.__ct_ = (const std::ctype<char> *)std::locale::use_facet(
                                                             &stru_2A127D8.__traits_.__loc_,
                                                             &std::ctype<char>::id);
  stru_2A127D8.__traits_.__col_ = (const std::collate<char> *)std::locale::use_facet(
                                                                &stru_2A127D8.__traits_.__loc_,
                                                                &std::collate<char>::id);
  stru_2A127D8.__start_ = 0;
  *(_OWORD *)&stru_2A127D8.__flags_ = 0;
  stru_2A127D8.__end_ = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &stru_2A127D8,
    "([0-9]{4}-[0-9]{2}-[0-9]{2}T[0-9]{2}:[0-9]{2}:[0-9]{2})(\\.[0-9]+)?([+-])([0-9]{2}:[0-9]{2})",
    "");
  __cxa_atexit(
    (void (*)(void *))std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &stru_2A127D8,
    &dso_handle);
  v4 = 0;
  v5 = 0;
  LOBYTE(v4) = 8;
  *(_DWORD *)((char *)&v4 + 1) = 1499027801;
  BYTE5(v4) = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  LOBYTE(v7) = 4;
  *(_WORD *)((char *)&v7 + 1) = 22873;
  BYTE3(v7) = 0;
  v9 = 1;
  v10 = 0;
  v11 = 0;
  LOBYTE(v10) = 8;
  *(_DWORD *)((char *)&v10 + 1) = 1296911693;
  BYTE5(v10) = 0;
  v12 = 2;
  v13 = 0;
  v14 = 0;
  LOBYTE(v13) = 6;
  *(_DWORD *)((char *)&v13 + 1) = 5066061;
  v15 = 3;
  v16 = 0;
  v17 = 0;
  LOBYTE(v16) = 4;
  *(_WORD *)((char *)&v16 + 1) = 19789;
  BYTE3(v16) = 0;
  v18 = 4;
  v19 = 0;
  v20 = 0;
  LOWORD(v19) = 19714;
  BYTE2(v19) = 0;
  v21 = 5;
  v22 = 0;
  v23 = 0;
  LOBYTE(v22) = 8;
  *(_DWORD *)((char *)&v22 + 1) = 1145324612;
  BYTE5(v22) = 0;
  v24 = 6;
  v25 = 0;
  v26 = 0;
  LOBYTE(v25) = 6;
  *(_DWORD *)((char *)&v25 + 1) = 4473924;
  v27 = 7;
  v28 = 0;
  v29 = 0;
  LOBYTE(v28) = 4;
  *(_WORD *)((char *)&v28 + 1) = 17476;
  BYTE3(v28) = 0;
  v30 = 8;
  v31 = 0;
  v32 = 0;
  LOWORD(v31) = 17410;
  BYTE2(v31) = 0;
  v33 = 9;
  v34 = 0;
  v35 = 0;
  LOBYTE(v34) = 8;
  *(_DWORD *)((char *)&v34 + 1) = 1684300900;
  BYTE5(v34) = 0;
  v36 = 10;
  v37 = 0;
  v38 = 0;
  LOBYTE(v37) = 6;
  *(_DWORD *)((char *)&v37 + 1) = 6579300;
  v39 = 11;
  v40 = 0;
  v41 = 0;
  LOBYTE(v40) = 4;
  *(_WORD *)((char *)&v40 + 1) = 25700;
  BYTE3(v40) = 0;
  v42 = 12;
  v43 = 0;
  v44 = 0;
  LOWORD(v43) = 25602;
  BYTE2(v43) = 0;
  v45 = 13;
  v46 = 0;
  v47 = 0;
  LOBYTE(v46) = 4;
  *(_WORD *)((char *)&v46 + 1) = 18504;
  BYTE3(v46) = 0;
  v48 = 14;
  v49 = 0;
  v50 = 0;
  LOWORD(v49) = 18434;
  BYTE2(v49) = 0;
  v51 = 15;
  v52 = 0;
  v53 = 0;
  LOBYTE(v52) = 4;
  *(_WORD *)((char *)&v52 + 1) = 26728;
  BYTE3(v52) = 0;
  v54 = 16;
  v55 = 0;
  v56 = 0;
  LOWORD(v55) = 26626;
  BYTE2(v55) = 0;
  v57 = 17;
  v58 = 0;
  v59 = 0;
  LOBYTE(v58) = 4;
  *(_WORD *)((char *)&v58 + 1) = 28013;
  BYTE3(v58) = 0;
  v60 = 18;
  v61 = 0;
  v62 = 0;
  LOWORD(v61) = 27906;
  BYTE2(v61) = 0;
  v63 = 19;
  v64 = 0;
  v65 = 0;
  LOBYTE(v64) = 4;
  *(_WORD *)((char *)&v64 + 1) = 29555;
  BYTE3(v64) = 0;
  v66 = 20;
  v67 = 0;
  v68 = 0;
  LOWORD(v67) = 29442;
  BYTE2(v67) = 0;
  v69 = 21;
  v70 = 0;
  v71 = 0;
  LOWORD(v70) = 16642;
  BYTE2(v70) = 0;
  v72 = 22;
  v73 = 0;
  v74 = 0;
  LOWORD(v73) = 24834;
  BYTE2(v73) = 0;
  v75 = 23;
  v76 = 0;
  v77 = 0;
  LOBYTE(v76) = 6;
  *(_DWORD *)((char *)&v76 + 1) = 5461068;
  v78 = 24;
  v79 = 0;
  v80 = 0;
  LOBYTE(v79) = 4;
  *(_WORD *)((char *)&v79 + 1) = 21580;
  BYTE3(v79) = 0;
  v81 = 25;
  v82 = 0;
  v83 = 0;
  LOBYTE(v82) = 8;
  *(_DWORD *)((char *)&v82 + 1) = 1280068684;
  BYTE5(v82) = 0;
  v84 = 26;
  v85 = 0;
  v86 = 0;
  LOBYTE(v85) = 6;
  *(_DWORD *)((char *)&v85 + 1) = 5000268;
  v87 = 27;
  v88 = 0;
  v89 = 0;
  LOBYTE(v88) = 4;
  *(_WORD *)((char *)&v88 + 1) = 19532;
  BYTE3(v88) = 0;
  v90 = 28;
  v91 = 0;
  v92 = 0;
  LOWORD(v91) = 19458;
  BYTE2(v91) = 0;
  v93 = 29;
  v94 = 0;
  v95 = 0;
  LOBYTE(v94) = 8;
  *(_DWORD *)((char *)&v94 + 1) = 1819044972;
  BYTE5(v94) = 0;
  v96 = 30;
  v97 = 0;
  v98 = 0;
  LOBYTE(v97) = 6;
  *(_DWORD *)((char *)&v97 + 1) = 7105644;
  v99 = 31;
  v100 = 0;
  v101 = 0;
  LOBYTE(v100) = 4;
  *(_WORD *)((char *)&v100 + 1) = 27756;
  BYTE3(v100) = 0;
  v102 = 32;
  v103 = 0;
  v104 = 0;
  LOWORD(v103) = 27650;
  BYTE2(v103) = 0;
  v105 = 33;
  *(_OWORD *)&stru_2A12818.__pair1_.__value_.__left_ = 0;
  stru_2A12818.__begin_node_ = &stru_2A12818.__pair1_.__value_;
  for ( i = 0; i != 1088; i += 32 )
    std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,RBX::DateTime::Token> const&>(
      &stru_2A12818,
      (std::__tree<std::__value_type<std::string,RBX::DateTime::Token>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::DateTime::Token>,std::greater<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::DateTime::Token> > >::const_iterator)&stru_2A12818.__pair1_,
      (const std::string *)((char *)&v4 + i),
      (const std::pair<const std::string,RBX::DateTime::Token> *)((char *)&v4 + i));
  v1 = 136;
  do
  {
    if ( (v2[v1 * 8] & 1) != 0 )
      operator delete(ptr[v1]);
    v1 -= 4;
  }
  while ( v1 * 8 );
  __cxa_atexit(
    (void (*)(void *))std::map<std::string,RBX::DateTime::Token,std::greater<std::string>,std::allocator<std::pair<std::string const,RBX::DateTime::Token>>>::~map,
    &stru_2A12818,
    &dso_handle);
  dword_2A12830 = 0;
  RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
  dword_2A12834 = 0;
  RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
}


