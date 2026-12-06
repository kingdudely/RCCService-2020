// Address: 0x1356680 | Name: _ZN3RBX4Http16getLastCsrfTokenEv
soap *__fastcall RBX::Http::getLastCsrfToken(soap *this)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)&this->_vptr$soap = 0;
  *(_QWORD *)&this->imode = 0;
  v6.m = &RBX::Http::lastCsrfTokenMutex;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  std::string::operator=(this, (int)&RBX::Http::lastCsrfToken, v1, v2, v3, v4);
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
  return this;
}


// Address: 0x1356720 | Name: _ZN3RBX4Http16setLastCsrfTokenERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Http::setLastCsrfToken(const std::string *newToken)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  boost::unique_lock<boost::mutex> v5; // [rsp+0h] [rbp-18h] BYREF

  v5.m = &RBX::Http::lastCsrfTokenMutex;
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  std::string::operator=((soap *)&RBX::Http::lastCsrfToken, (int)newToken, v1, v2, v3, v4);
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x1356790 | Name: _ZN3RBX12convertToHexEPKviRNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
void __fastcall RBX::convertToHex(const void *binData, int binDataSize, std::string *hexData, bool useLower)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rbp
  char *v8; // rbx

  v6 = *(unsigned __int8 *)hexData;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)hexData + 1);
  else
    v7 = v6 >> 1;
  std::string::resize(hexData, v7 + 2 * binDataSize, 0);
  if ( (*(_BYTE *)hexData & 1) != 0 )
    v8 = (char *)*((_QWORD *)hexData + 2);
  else
    v8 = (char *)hexData + 1;
  RBX::Crypto::convertToHex(binData, binDataSize, &v8[v7], useLower);
}


// Address: 0x1356800 | Name: _ZN3RBX12convertToHexERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEb
__int64 __fastcall RBX::convertToHex(__int64 a1)
{
  RBX::Crypto::convertToHex();
  return a1;
}


// Address: 0x1356810 | Name: _ZN3RBX15StringConverterIbE15convertToStringERKb
__int64 __fastcall RBX::StringConverter<bool>::convertToString(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r14
  bool v3; // zf
  const char *v4; // rsi

  v2 = 0;
  v3 = *a2 == 0;
  v4 = "true";
  if ( v3 )
    v4 = "false";
  LOBYTE(v2) = v3;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_BYTE *)a1 = 2 * (v3 + 4);
  memcpy((void *)(a1 + 1), v4, v2 + 4);
  *(_BYTE *)(a1 + v2 + 5) = 0;
  return a1;
}


// Address: 0x1356870 | Name: _ZN3RBX15StringConverterIbE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERb
bool __fastcall RBX::StringConverter<bool>::convertToValue(const std::string *text, bool *value)
{
  unsigned __int64 v3; // rax
  char v4; // cl
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  int v11; // ecx
  bool result; // al

  v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  v4 = *(_BYTE *)text & 1;
  v5 = *((_QWORD *)text + 1);
  v6 = v5;
  if ( !v4 )
    v6 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  if ( v6 == 4 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "true", 4) )
      goto LABEL_31;
    v5 = *((_QWORD *)text + 1);
    v4 = *(_BYTE *)text & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  v7 = v5;
  if ( !v4 )
    v7 = v3;
  if ( v7 == 4 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "True", 4) )
      goto LABEL_31;
    v5 = *((_QWORD *)text + 1);
    v4 = *(_BYTE *)text & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  v8 = v5;
  if ( !v4 )
    v8 = v3;
  if ( v8 == 4 )
  {
    if ( (unsigned int)std::string::compare(text, 0, -1, "TRUE", 4) )
    {
      v5 = *((_QWORD *)text + 1);
      v4 = *(_BYTE *)text & 1;
      v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
      goto LABEL_16;
    }
LABEL_31:
    result = 1;
LABEL_33:
    *value = result;
    return 1;
  }
LABEL_16:
  v9 = v5;
  if ( !v4 )
    v9 = v3;
  if ( v9 == 5 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "false", 5) )
    {
LABEL_32:
      result = 0;
      goto LABEL_33;
    }
    v5 = *((_QWORD *)text + 1);
    v4 = *(_BYTE *)text & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  v10 = v5;
  if ( !v4 )
    v10 = v3;
  if ( v10 == 5 )
  {
    if ( (unsigned int)std::string::compare(text, 0, -1, &headerValue, 5) )
    {
      v5 = *((_QWORD *)text + 1);
      v4 = *(_BYTE *)text & 1;
      v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
      goto LABEL_26;
    }
    goto LABEL_32;
  }
LABEL_26:
  if ( v4 )
    v3 = v5;
  if ( v3 != 5 )
    return 0;
  v11 = std::string::compare(text, 0, -1, "FALSE", 5);
  result = 0;
  if ( !v11 )
    goto LABEL_33;
  return result;
}


// Address: 0x1356a60 | Name: _ZN3RBX15StringConverterIiE15convertToStringERKi
__int64 __fastcall RBX::StringConverter<int>::convertToString(__int64 a1, _DWORD *a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[16]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+10h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0x10u, "%d", *a2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = strlen(v7);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(a1);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = operator new(v5);
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)a1 = v5 | 1;
    *(_QWORD *)(a1 + 8) = v3;
  }
  else
  {
    *(_BYTE *)a1 = 2 * v2;
    v4 = (void *)(a1 + 1);
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, v7, v3);
LABEL_7:
  *((_BYTE *)v4 + v3) = 0;
  return a1;
}


// Address: 0x1356b40 | Name: _ZN3RBX15StringConverterIiE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERi
bool __fastcall RBX::StringConverter<int>::convertToValue(const std::string *text, int *value)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  const char *v5; // rdi
  __int64 v6; // rcx
  char v7; // dl

  v3 = *(unsigned __int8 *)text;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)text + 1);
    if ( !v4 )
      return 0;
  }
  else
  {
    v4 = v3 >> 1;
    if ( !(v3 >> 1) )
      return 0;
  }
  if ( (v3 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)text + 2);
  else
    v5 = (char *)text + 1;
  v6 = 0;
  while ( 1 )
  {
    v7 = v5[v6];
    if ( (v7 != 45 || v6 != 0) && (unsigned __int8)(v7 - 48) > 9u )
      break;
    if ( ++v6 >= v4 )
    {
      *value = strtol(v5, 0, 10);
      return 1;
    }
  }
  return 0;
}


// Address: 0x1356bd0 | Name: _ZN3RBX15StringConverterIlE15convertToStringERKl
RBX *__fastcall RBX::StringConverter<long>::convertToString(RBX *a1, _QWORD *a2)
{
  RBX::format(a1, "%lld", *a2);
  return a1;
}


// Address: 0x1356bf0 | Name: _ZN3RBX15StringConverterIlE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERl
bool __fastcall RBX::StringConverter<long>::convertToValue(const std::string *text, int64_t *value)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  const char *v5; // rdi
  __int64 v6; // rcx
  char v7; // dl

  v3 = *(unsigned __int8 *)text;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)text + 1);
    if ( !v4 )
      return 0;
  }
  else
  {
    v4 = v3 >> 1;
    if ( !(v3 >> 1) )
      return 0;
  }
  if ( (v3 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)text + 2);
  else
    v5 = (char *)text + 1;
  v6 = 0;
  while ( 1 )
  {
    v7 = v5[v6];
    if ( (v7 != 45 || v6 != 0) && (unsigned __int8)(v7 - 48) > 9u )
      break;
    if ( ++v6 >= v4 )
    {
      *value = strtoll(v5, 0, 10);
      return 1;
    }
  }
  return 0;
}


// Address: 0x1356c80 | Name: _ZN3RBX15StringConverterImE15convertToStringERKm
RBX *__fastcall RBX::StringConverter<unsigned long>::convertToString(RBX *a1, _QWORD *a2)
{
  RBX::format(a1, "%llu", *a2);
  return a1;
}


// Address: 0x1356ca0 | Name: _ZN3RBX15StringConverterImE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERm
bool __fastcall RBX::StringConverter<unsigned long>::convertToValue(const std::string *text, uint64_t *value)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  const char *v5; // rdi
  __int64 v6; // rcx
  char v7; // dl

  v3 = *(unsigned __int8 *)text;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)text + 1);
    if ( !v4 )
      return 0;
  }
  else
  {
    v4 = v3 >> 1;
    if ( !(v3 >> 1) )
      return 0;
  }
  if ( (v3 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)text + 2);
  else
    v5 = (char *)text + 1;
  v6 = 0;
  while ( 1 )
  {
    v7 = v5[v6];
    if ( (v7 != 45 || v6 != 0) && (unsigned __int8)(v7 - 48) > 9u )
      break;
    if ( ++v6 >= v4 )
    {
      *value = strtoull(v5, 0, 10);
      return 1;
    }
  }
  return 0;
}


// Address: 0x1356d30 | Name: _ZN3RBX15StringConverterIjE15convertToStringERKj
__int64 __fastcall RBX::StringConverter<unsigned int>::convertToString(__int64 a1, _DWORD *a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[16]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+10h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0x10u, "%u", *a2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = strlen(v7);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(a1);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = operator new(v5);
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)a1 = v5 | 1;
    *(_QWORD *)(a1 + 8) = v3;
  }
  else
  {
    *(_BYTE *)a1 = 2 * v2;
    v4 = (void *)(a1 + 1);
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, v7, v3);
LABEL_7:
  *((_BYTE *)v4 + v3) = 0;
  return a1;
}


// Address: 0x1356e10 | Name: _ZN3RBX15StringConverterIjE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERj
bool __fastcall RBX::StringConverter<unsigned int>::convertToValue(const std::string *text, unsigned int *value)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  const char *v4; // rdi
  const char *v6; // rax
  char v7; // bl
  bool v8; // al
  unsigned int v9; // ecx
  int v10; // [rsp+4h] [rbp-34h] BYREF
  boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char> v11; // [rsp+8h] [rbp-30h] BYREF

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) == 0 )
  {
    v3 = v2 >> 1;
    if ( v2 >> 1 )
      goto LABEL_3;
    return 0;
  }
  v3 = *((_QWORD *)text + 1);
  if ( !v3 )
    return 0;
LABEL_3:
  if ( (v2 & 1) != 0 )
    v4 = (const char *)*((_QWORD *)text + 2);
  else
    v4 = (char *)text + 1;
  v6 = &v4[v3];
  v7 = *v4;
  if ( *v4 == 45 || v7 == 43 )
    ++v4;
  v11.m_multiplier_overflowed = 0;
  v11.m_multiplier = 1;
  v11.m_value = (unsigned int *)&v10;
  v11.m_begin = v4;
  v11.m_end = v6;
  v8 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char>::convert(&v11);
  if ( v7 == 45 )
  {
    v9 = -v10;
    v10 = -v10;
    if ( !v8 )
    {
LABEL_17:
      std::bad_cast::bad_cast((std::bad_cast *)&v11);
      *(_QWORD *)&v11.m_multiplier_overflowed = off_287BC88;
      *(__m128i *)&v11.m_value = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)&`typeinfo for'std::string,
                                   _mm_loadl_epi64((const __m128i *)&`typeinfo for'unsigned int));
      boost::throw_exception<boost::bad_lexical_cast>((const boost::bad_lexical_cast *)&v11);
    }
  }
  else
  {
    if ( !v8 )
      goto LABEL_17;
    v9 = v10;
  }
  *value = v9;
  return 1;
}


// Address: 0x1356f30 | Name: _ZN3RBX15StringConverterINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE15convertToStringERKS7_
__int64 __fastcall RBX::StringConverter<std::string>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x1356f40 | Name: _ZN3RBX15StringConverterINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE14convertToValueERKS7_RS7_
bool __fastcall RBX::StringConverter<std::string>::convertToValue(const std::string *text, std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)value, (int)text, v2, v3, v4, v5);
  return 1;
}


// Address: 0x1356f60 | Name: _ZN3RBX15StringConverterIdE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERd
bool __fastcall RBX::StringConverter<double>::convertToValue(const std::string *text, double *value)
{
  unsigned __int64 v3; // rcx
  char v4; // al
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  const char *v8; // rbx
  double v10; // xmm0_8

  v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  v4 = *(_BYTE *)text & 1;
  v5 = *((_QWORD *)text + 1);
  v6 = v5;
  if ( !v4 )
    v6 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  if ( !v6 )
    return 0;
  if ( v6 == 3 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "INF", 3) )
    {
      v10 = INFINITY;
      goto LABEL_25;
    }
    v5 = *((_QWORD *)text + 1);
    v4 = *(_BYTE *)text & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  v7 = v5;
  if ( !v4 )
    v7 = v3;
  if ( v7 == 4 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "-INF", 4) )
    {
      v10 = -INFINITY;
      goto LABEL_25;
    }
    v5 = *((_QWORD *)text + 1);
    v4 = *(_BYTE *)text & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  if ( v4 )
    v3 = v5;
  if ( v3 != 3 )
    goto LABEL_17;
  if ( (unsigned int)std::string::compare(text, 0, -1, "NAN", 3) )
  {
    v4 = *(_BYTE *)text & 1;
LABEL_17:
    if ( v4 )
      v8 = (const char *)*((_QWORD *)text + 2);
    else
      v8 = (char *)text + 1;
    v10 = strtod(v8, 0);
    goto LABEL_25;
  }
  v10 = NAN;
LABEL_25:
  *value = v10;
  return 1;
}


// Address: 0x13570a0 | Name: _ZN3RBX15StringConverterIdE15convertToStringERKd
__int64 __fastcall RBX::StringConverter<double>::convertToString(__int64 a1, double *a2)
{
  double v2; // xmm0_8
  size_t v3; // rax
  size_t v4; // r14
  void *v5; // r15
  size_t v6; // r12
  char v8[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  v2 = *a2;
  if ( *a2 < INFINITY )
  {
    if ( v2 <= -INFINITY )
    {
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 8;
      strcpy((char *)(a1 + 1), "-INF");
      return a1;
    }
    snprintf(v8, 0x40u, "%.20g", v2);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v3 = strlen(v8);
    if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(a1);
      JUMPOUT(0x13571EF);
    }
    v4 = v3;
    if ( v3 >= 0x17 )
    {
      v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v5 = operator new(v6);
      *(_QWORD *)(a1 + 16) = v5;
      *(_QWORD *)a1 = v6 | 1;
      *(_QWORD *)(a1 + 8) = v4;
    }
    else
    {
      *(_BYTE *)a1 = 2 * v3;
      v5 = (void *)(a1 + 1);
      if ( !v3 )
        goto LABEL_11;
    }
    memcpy(v5, v8, v4);
LABEL_11:
    *((_BYTE *)v5 + v4) = 0;
    return a1;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_BYTE *)a1 = 6;
  *(_DWORD *)(a1 + 1) = 4607561;
  return a1;
}


// Address: 0x13571f0 | Name: _ZN3RBX15StringConverterIfE14convertToValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERf
bool __fastcall RBX::StringConverter<float>::convertToValue(const std::string *text, float *value)
{
  char *v2; // rax
  unsigned __int64 v4; // rcx
  char v5; // al
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  const char *v9; // rbx
  float v11; // xmm0_4
  char *v12; // [rsp-8h] [rbp-18h] BYREF

  v12 = v2;
  v4 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  v5 = *(_BYTE *)text & 1;
  v6 = *((_QWORD *)text + 1);
  v7 = v6;
  if ( !v5 )
    v7 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  if ( !v7 )
    return 0;
  if ( v7 == 3 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "INF", 3) )
    {
      *value = INFINITY;
      return 1;
    }
    v6 = *((_QWORD *)text + 1);
    v5 = *(_BYTE *)text & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  v8 = v6;
  if ( !v5 )
    v8 = v4;
  if ( v8 == 4 )
  {
    if ( !(unsigned int)std::string::compare(text, 0, -1, "-INF", 4) )
    {
      *value = -INFINITY;
      return 1;
    }
    v6 = *((_QWORD *)text + 1);
    v5 = *(_BYTE *)text & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)text >> 1;
  }
  if ( v5 )
    v4 = v6;
  if ( v4 != 3 )
    goto LABEL_17;
  if ( (unsigned int)std::string::compare(text, 0, -1, "NAN", 3) )
  {
    v5 = *(_BYTE *)text & 1;
LABEL_17:
    if ( v5 )
      v9 = (const char *)*((_QWORD *)text + 2);
    else
      v9 = (char *)text + 1;
    v11 = strtod(v9, &v12);
    *value = v11;
    return 1;
  }
  *value = NAN;
  return 1;
}


// Address: 0x1357330 | Name: _ZN3RBX15StringConverterIfE15convertToStringERKf
uint32_t __fastcall RBX::StringConverter<float>::convertToString(uintptr_t a1, float *a2)
{
  float v2; // xmm0_4
  size_t v3; // rax
  size_t v4; // r14
  void *v5; // r15
  size_t v6; // r12
  uint32_t v8; // edx
  uint32_t v9; // ecx
  char v10[32]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+20h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  v2 = *a2;
  if ( *a2 >= INFINITY )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 6;
    *(_DWORD *)(a1 + 1) = 4607561;
    return a1;
  }
  if ( v2 <= -INFINITY )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 8;
    strcpy((char *)(a1 + 1), "-INF");
    return a1;
  }
  snprintf(v10, 0x20u, "%.9g", v2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v3 = strlen(v10);
  if ( v3 < 0xFFFFFFFFFFFFFFF0LL )
  {
    v4 = v3;
    if ( v3 >= 0x17 )
    {
      v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v5 = operator new(v6);
      *(_QWORD *)(a1 + 16) = v5;
      *(_QWORD *)a1 = v6 | 1;
      *(_QWORD *)(a1 + 8) = v4;
    }
    else
    {
      *(_BYTE *)a1 = 2 * v3;
      v5 = (void *)(a1 + 1);
      if ( !v3 )
        goto LABEL_11;
    }
    memcpy(v5, v10, v4);
LABEL_11:
    *((_BYTE *)v5 + v4) = 0;
    return a1;
  }
  std::__basic_string_common<true>::__throw_length_error(a1);
  return RBX::Hasher::goldStep2_3(a1, 0x20u, v8, v9);
}


// Address: 0x1357480 | Name: _ZN3RBX6Hasher11goldStep2_3Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_3(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // r8d
  int v6; // r10d
  int v7; // ebx
  int v8; // r9d
  int v9; // eax

  if ( (__int64)size <= 0 )
  {
    v8 = 0;
    v9 = 0;
    v6 = 0;
    v5 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v5 = v7 ^ __ROL4__(*(char *)base + rccOffset + __ROL4__(v5, 10), 15);
      v6 = v8 - __ROL4__(rccOffset - *(char *)(base + 1) - __ROL4__(v6, 15), 5);
      v8 = v6 + __ROL4__(*(char *)(base + 2) ^ ~rccOffset ^ v8, 5);
      v9 = v5 + __ROL4__(~(v7 ^ (*(char *)(base + 3) - rccOffset)), 10);
      base += 16LL;
      v7 = v9;
    }
    while ( base < v4 );
  }
  return nonce ^ (v5 + v9 - v8 - v6);
}


// Address: 0x1357530 | Name: _GLOBAL__sub_I_Utilities.cpp
void __cdecl GLOBAL__sub_I_Utilities_cpp()
{
  qword_2A1B850 = (__int64)boost::system::generic_category();
  qword_2A1B858 = (__int64)boost::system::generic_category();
  qword_2A1B860 = (__int64)boost::system::system_category();
  dword_2A1B868 = FLog::RegisterInt("ExternalHttpRequestSizeLimitKB", &dword_285BBF8, FastVarType::FASTVARTYPE_DYNAMIC);
  RBX::Http::kGameServerBypassHeaderKey = 0;
  qword_2A1B880 = 0;
  qword_2A1B880 = (__int64)operator new(0x20u);
  RBX::Http::kGameServerBypassHeaderKey = xmmword_3E5070;
  strcpy((char *)qword_2A1B880, "X-EnforceGameServerBypass");
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::Http::kGameServerBypassHeaderKey, &dso_handle);
  RBX::Http::lastCsrfToken = 0;
  qword_2A1B898 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::Http::lastCsrfToken, &dso_handle);
  boost::mutex::mutex(&RBX::Http::lastCsrfTokenMutex);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &RBX::Http::lastCsrfTokenMutex, &dso_handle);
}


