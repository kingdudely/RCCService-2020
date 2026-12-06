// Address: 0x1108270 | Name: _ZN3RBX10Reflection7Logging20GetNextFunctionIndexEv
unsigned int __cdecl RBX::Reflection::Logging::GetNextFunctionIndex()
{
  return ++dword_2A0ADA0;
}


// Address: 0x1108280 | Name: _ZN3RBX10Reflection7Logging25GetNextYieldFunctionIndexEv
unsigned int __cdecl RBX::Reflection::Logging::GetNextYieldFunctionIndex()
{
  return ++dword_2A0ADA4;
}


// Address: 0x1108290 | Name: _ZN3RBX10Reflection7Logging20GetNextPropertyIndexEv
unsigned int __cdecl RBX::Reflection::Logging::GetNextPropertyIndex()
{
  return ++dword_2A0ADA8;
}


// Address: 0x11082a0 | Name: _ZN3RBX10Reflection7Logging16GetNextEnumIndexEv
unsigned int __cdecl RBX::Reflection::Logging::GetNextEnumIndex()
{
  return ++dword_2A0ADAC;
}


// Address: 0x11082b0 | Name: _ZN3RBX10Reflection7Logging18GetNextSignalIndexEv
unsigned int __cdecl RBX::Reflection::Logging::GetNextSignalIndex()
{
  return ++dword_2A0ADB0;
}


// Address: 0x11082c0 | Name: _ZN3RBX10Reflection7Logging20GetNextCallbackIndexEv
unsigned int __cdecl RBX::Reflection::Logging::GetNextCallbackIndex()
{
  return ++dword_2A0ADB4;
}


// Address: 0x11082d0 | Name: _ZN3RBX10Reflection7Logging17GetUncountedIndexEv
int __cdecl RBX::Reflection::Logging::GetUncountedIndex()
{
  return 0;
}


// Address: 0x11082e0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger27currentSerializationVersionEv
int __cdecl RBX::Reflection::Logging::ReflectionLogger::currentSerializationVersion()
{
  return 1;
}


// Address: 0x11082f0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLoggerC2ENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS_8Security10IdentitiesE
void *__fastcall RBX::Reflection::Logging::ReflectionLogger::ReflectionLogger(__int64 a1, __int64 a2, int a3)
{
  void *result; // rax
  bool v5; // zf
  __int64 v6; // rbp
  __int128 v7; // xmm0
  size_t v8; // r15
  char *v9; // rax
  char *v10; // rbp
  __int64 v11; // rbp
  size_t v12; // r15
  char *v13; // rax
  char *v14; // rbp
  __int64 v15; // rbp
  __int128 v16; // xmm0
  size_t v17; // r15
  char *v18; // rax
  char *v19; // rbp
  __int64 v20; // rbp
  size_t v21; // r15
  char *v22; // rax
  char *v23; // rbp
  __int64 v24; // rbp
  __int128 v25; // xmm0
  size_t v26; // r15
  char *v27; // rax
  char *v28; // rbp
  __int64 v29; // rbp
  size_t v30; // r15
  char *v31; // rax
  char *v32; // rbp

  boost::mutex::mutex((boost::mutex *)a1);
  result = (void *)std::string::basic_string(a1 + 40, a2);
  *(_DWORD *)(a1 + 64) = a3;
  v5 = dword_2A0ADA0 == -1;
  v6 = ++dword_2A0ADA0;
  v7 = 0;
  *(_OWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  if ( !v5 )
  {
    v8 = 8 * v6;
    v9 = (char *)operator new(8 * v6);
    *(_QWORD *)(a1 + 72) = v9;
    v10 = &v9[8 * v6];
    *(_QWORD *)(a1 + 88) = v10;
    result = memset(v9, 0, v8);
    *(_QWORD *)(a1 + 80) = v10;
    v7 = 0;
  }
  v5 = dword_2A0ADA4 == -1;
  v11 = ++dword_2A0ADA4;
  *(_OWORD *)(a1 + 96) = v7;
  *(_QWORD *)(a1 + 112) = 0;
  if ( !v5 )
  {
    v12 = 8 * v11;
    v13 = (char *)operator new(8 * v11);
    *(_QWORD *)(a1 + 96) = v13;
    v14 = &v13[8 * v11];
    *(_QWORD *)(a1 + 112) = v14;
    result = memset(v13, 0, v12);
    *(_QWORD *)(a1 + 104) = v14;
  }
  v5 = dword_2A0ADA8 == -1;
  v15 = ++dword_2A0ADA8;
  v16 = 0;
  *(_OWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  if ( !v5 )
  {
    v17 = 8 * v15;
    v18 = (char *)operator new(8 * v15);
    *(_QWORD *)(a1 + 120) = v18;
    v19 = &v18[8 * v15];
    *(_QWORD *)(a1 + 136) = v19;
    result = memset(v18, 0, v17);
    *(_QWORD *)(a1 + 128) = v19;
    v16 = 0;
  }
  v5 = dword_2A0ADB0 == -1;
  v20 = ++dword_2A0ADB0;
  *(_OWORD *)(a1 + 144) = v16;
  *(_QWORD *)(a1 + 160) = 0;
  if ( !v5 )
  {
    v21 = 8 * v20;
    v22 = (char *)operator new(8 * v20);
    *(_QWORD *)(a1 + 144) = v22;
    v23 = &v22[8 * v20];
    *(_QWORD *)(a1 + 160) = v23;
    result = memset(v22, 0, v21);
    *(_QWORD *)(a1 + 152) = v23;
  }
  v5 = dword_2A0ADB4 == -1;
  v24 = ++dword_2A0ADB4;
  v25 = 0;
  *(_OWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  if ( !v5 )
  {
    v26 = 8 * v24;
    v27 = (char *)operator new(8 * v24);
    *(_QWORD *)(a1 + 168) = v27;
    v28 = &v27[8 * v24];
    *(_QWORD *)(a1 + 184) = v28;
    result = memset(v27, 0, v26);
    *(_QWORD *)(a1 + 176) = v28;
    v25 = 0;
  }
  v5 = dword_2A0ADAC == -1;
  v29 = ++dword_2A0ADAC;
  *(_OWORD *)(a1 + 192) = v25;
  *(_QWORD *)(a1 + 208) = 0;
  if ( !v5 )
  {
    v30 = 8 * v29;
    v31 = (char *)operator new(8 * v29);
    *(_QWORD *)(a1 + 192) = v31;
    v32 = &v31[8 * v29];
    *(_QWORD *)(a1 + 208) = v32;
    result = memset(v31, 0, v30);
    *(_QWORD *)(a1 + 200) = v32;
  }
  return result;
}


// Address: 0x1108610 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger14logFieldAccessEPKNS0_16MemberDescriptorENS1_18ReflectedValueTypeEm
void __fastcall RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::MemberDescriptor *desc,
        const RBX::Reflection::Logging::ReflectedValueType valueType,
        const uint64_t count)
{
  __int64 v4; // rdx

  if ( desc && desc->counterIndex )
  {
    switch ( valueType )
    {
      case RBX::Reflection::Logging::ReflectedValueType::Function:
        v4 = *((_QWORD *)this + 9);
        goto LABEL_9;
      case RBX::Reflection::Logging::ReflectedValueType::YieldFunction:
        v4 = *((_QWORD *)this + 12);
        goto LABEL_9;
      case RBX::Reflection::Logging::ReflectedValueType::PropertyAccessor:
      case RBX::Reflection::Logging::ReflectedValueType::PropertyMutator:
        v4 = *((_QWORD *)this + 15);
        goto LABEL_9;
      case RBX::Reflection::Logging::ReflectedValueType::Signal:
        v4 = *((_QWORD *)this + 18);
        goto LABEL_9;
      case RBX::Reflection::Logging::ReflectedValueType::Callback:
        v4 = *((_QWORD *)this + 21);
LABEL_9:
        *(_QWORD *)(v4 + 8LL * (unsigned int)desc->counterIndex) += count;
        break;
      default:
        return;
    }
  }
}


// Address: 0x1108660 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger14logFieldAccessEPKNS0_14EnumDescriptor4ItemEm
void __fastcall RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::EnumDescriptor::Item *desc,
        const uint64_t count)
{
  if ( desc )
  {
    if ( desc->counterIndex )
      *(_QWORD *)(*((_QWORD *)this + 24) + 8LL * (unsigned int)desc->counterIndex) += count;
  }
}


// Address: 0x1108680 | Name: _ZN3RBX10Reflection7Logging7getDateEv
RBX::Reflection::Logging *__fastcall RBX::Reflection::Logging::getDate(RBX::Reflection::Logging *this)
{
  struct tm *v1; // rax
  size_t v2; // rax
  size_t v3; // r12
  char *v4; // r15
  size_t v5; // rbx
  time_t timer; // [rsp+8h] [rbp-50h] BYREF
  char s[32]; // [rsp+10h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  time(&timer);
  v1 = localtime(&timer);
  strftime(s, 0x12u, "%Y%m%d%H%M%S", v1);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(s);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    *((_QWORD *)this + 2) = v4;
    *(_QWORD *)this = v5 | 1;
    *((_QWORD *)this + 1) = v3;
  }
  else
  {
    *(_BYTE *)this = 2 * v2;
    v4 = (char *)this + 1;
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, s, v3);
LABEL_7:
  v4[v3] = 0;
  return this;
}


// Address: 0x1108770 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger17handleErrorReportEPKcNSt3__18functionIFvRKNS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEibEEE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(const char *errorReason, __int64 a2)
{
  size_t v2; // rax
  size_t v3; // r13
  char *v4; // r12
  size_t v5; // rbx
  __int64 v6; // rdi
  char *v7; // r15
  size_t v8; // rax
  size_t v9; // r13
  char *v10; // r12
  size_t v11; // rbx
  __int64 v12; // rdi
  char *v13; // r15
  size_t v14; // rax
  size_t v15; // r13
  char *v16; // r12
  size_t v17; // rbx
  __int64 v18; // rdi
  _QWORD *exception; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  char v22; // [rsp+Fh] [rbp-49h] BYREF
  __int128 dest; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]
  _DWORD v25[11]; // [rsp+2Ch] [rbp-2Ch] BYREF

  dest = 0;
  ptr = 0;
  v2 = strlen(errorReason);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_29;
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    ptr = v4;
    *(_QWORD *)&dest = v5 | 1;
    *((_QWORD *)&dest + 1) = v3;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v2;
  v4 = (char *)&dest + 1;
  if ( v2 )
LABEL_6:
    memcpy(v4, errorReason, v3);
  v4[v3] = 0;
  v25[0] = 1;
  v22 = 0;
  v6 = *(_QWORD *)(a2 + 32);
  if ( !v6 )
    goto LABEL_30;
  (*(void (__fastcall **)(__int64, __int128 *, _DWORD *, char *))(*(_QWORD *)v6 + 48LL))(v6, &dest, v25, &v22);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v7 = off_28598D8;
  dest = 0;
  ptr = 0;
  v8 = strlen(off_28598D8);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_29:
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_30:
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v9;
    goto LABEL_15;
  }
  LOBYTE(dest) = 2 * v8;
  v10 = (char *)&dest + 1;
  if ( v8 )
LABEL_15:
    memcpy(v10, v7, v9);
  v10[v9] = 0;
  v25[0] = 1;
  v22 = 0;
  v12 = *(_QWORD *)(a2 + 32);
  if ( !v12 )
  {
    v20 = __cxa_allocate_exception(8u);
    *v20 = off_28852C8;
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, __int128 *, _DWORD *, char *))(*(_QWORD *)v12 + 48LL))(v12, &dest, v25, &v22);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v13 = off_28598F0;
  dest = 0;
  ptr = 0;
  v14 = strlen(off_28598F0);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_29;
  v15 = v14;
  if ( v14 >= 0x17 )
  {
    v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v16 = (char *)operator new(v17);
    ptr = v16;
    *(_QWORD *)&dest = v17 | 1;
    *((_QWORD *)&dest + 1) = v15;
    goto LABEL_24;
  }
  LOBYTE(dest) = 2 * v14;
  v16 = (char *)&dest + 1;
  if ( v14 )
LABEL_24:
    memcpy(v16, v13, v15);
  v16[v15] = 0;
  v25[0] = 1;
  v22 = 0;
  v18 = *(_QWORD *)(a2 + 32);
  if ( !v18 )
  {
    v21 = __cxa_allocate_exception(8u);
    *v21 = off_28852C8;
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, __int128 *, _DWORD *, char *))(*(_QWORD *)v18 + 48LL))(v18, &dest, v25, &v22);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1108a80 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger16reportFileUploadEiNSt3__18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEibEEE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::reportFileUpload(const int amount, __int64 a2)
{
  char *v3; // r12
  size_t v4; // rax
  size_t v5; // rbp
  char *v6; // r13
  size_t v7; // rbx
  __int64 v8; // rdi
  char *v9; // r12
  size_t v10; // rax
  size_t v11; // rbp
  char *v12; // r13
  size_t v13; // rbx
  __int64 v14; // rdi
  _QWORD *exception; // rax
  _QWORD *v16; // rax
  char v17; // [rsp+Fh] [rbp-59h] BYREF
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  _DWORD v20[13]; // [rsp+34h] [rbp-34h] BYREF

  v3 = off_2859918;
  dest = 0;
  ptr = 0;
  v4 = strlen(off_2859918);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_20;
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v6, v3, v5);
  v6[v5] = 0;
  v20[0] = amount;
  v17 = 0;
  v8 = *(_QWORD *)(a2 + 32);
  if ( !v8 )
    goto LABEL_21;
  (*(void (__fastcall **)(__int64, __int128 *, _DWORD *, char *))(*(_QWORD *)v8 + 48LL))(v8, &dest, v20, &v17);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v9 = off_2859930;
  dest = 0;
  ptr = 0;
  v10 = strlen(off_2859930);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_20:
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_21:
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    ptr = v12;
    *(_QWORD *)&dest = v13 | 1;
    *((_QWORD *)&dest + 1) = v11;
    goto LABEL_15;
  }
  LOBYTE(dest) = 2 * v10;
  v12 = (char *)&dest + 1;
  if ( v10 )
LABEL_15:
    memcpy(v12, v9, v11);
  v12[v11] = 0;
  v20[0] = amount;
  v17 = 0;
  v14 = *(_QWORD *)(a2 + 32);
  if ( !v14 )
  {
    v16 = __cxa_allocate_exception(8u);
    *v16 = off_28852C8;
    __cxa_throw(
      v16,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, __int128 *, _DWORD *, char *))(*(_QWORD *)v14 + 48LL))(v14, &dest, v20, &v17);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1108ca0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger18attemptWriteToFileERKNS_4NameES5_PKcjRNSt3__16vectorImNS8_9allocatorImEEEEP8_IO_FILERKNS1_29ReflectedFileIOWriteFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Name *owner,
        const RBX::Name *name,
        const char *fieldLabel,
        unsigned int index,
        std::vector<unsigned long> *counterVect,
        FILE *outFile,
        const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *ioHandlers)
{
  __int64 v9; // r15
  __int64 v10; // r9
  const char *v13; // rdx
  const char *v14; // rcx
  char *v15; // rsi
  unsigned __int64 v16; // rdx
  std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *f; // rdi
  _QWORD *exception; // rax
  __int128 v19; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  FILE *v21; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-30h] BYREF
  __int64 v23; // [rsp+30h] [rbp-28h] BYREF
  char *v24; // [rsp+38h] [rbp-20h] BYREF

  v9 = index;
  v10 = *(_QWORD *)(*(_QWORD *)counterVect + 8LL * index);
  if ( !v10 )
    return;
  v19 = 0;
  ptr = 0;
  if ( (*(_BYTE *)owner & 1) == 0 )
  {
    v13 = (char *)owner + 1;
    if ( (*(_BYTE *)name & 1) == 0 )
      goto LABEL_4;
LABEL_6:
    v14 = (const char *)*((_QWORD *)name + 2);
    goto LABEL_7;
  }
  v13 = (const char *)*((_QWORD *)owner + 2);
  if ( (*(_BYTE *)name & 1) != 0 )
    goto LABEL_6;
LABEL_4:
  v14 = (char *)name + 1;
LABEL_7:
  RBX::append_format((std::string *)&v19, "%s,%s,%s,%llu\n", v13, v14, fieldLabel, v10);
  if ( (v19 & 1) != 0 )
  {
    v15 = (char *)ptr;
    v16 = *((_QWORD *)&v19 + 1);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)v19 >> 1;
    v15 = (char *)&v19 + 1;
  }
  v24 = v15;
  v23 = 1;
  v22 = v16;
  v21 = outFile;
  f = ioHandlers->writeToFileFunc.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *, char **, __int64 *, unsigned __int64 *, FILE **))f->_vptr$__base
   + 6))(
    f,
    &v24,
    &v23,
    &v22,
    &v21);
  *(_QWORD *)(*(_QWORD *)counterVect + 8 * v9) = 0;
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1108de0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger10writeClassEPKNS0_15ClassDescriptorEP8_IO_FILERKNS1_29ReflectedFileIOWriteFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::writeClass(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::ClassDescriptor *d,
        FILE *outFile,
        const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *ioHandlers)
{
  RBX::Reflection::Logging::ReflectionLogger *v6; // rbp
  RBX::Reflection::Logging::ReflectionLogger *v7; // rdi
  __int64 v8; // r14
  __int64 i; // r12
  __int64 v10; // rbp
  __int64 j; // r12
  __int64 v12; // rbp
  __int64 k; // r12
  __int64 v14; // rbp
  __int64 m; // r12
  __int64 v16; // rbp
  __int64 n; // r12
  const RBX::Reflection::ClassDescriptor **v18; // rbp
  const RBX::Reflection::ClassDescriptor **v19; // r13
  boost::_mfi::mf3<void,RBX::Reflection::Logging::ReflectionLogger,const RBX::Reflection::ClassDescriptor *,_IO_FILE *,const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions &>::F f; // rax
  RBX::Reflection::Logging::ReflectionLogger *v21; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions a4; // [rsp+0h] [rbp-508h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Reflection::Logging::ReflectionLogger,const RBX::Reflection::ClassDescriptor *,_IO_FILE *,const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions &>,boost::_bi::list4<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<_IO_FILE *>,boost::_bi::value<RBX::Reflection::Logging::ReflectedFileIOWriteFunctions> > > v23; // [rsp+190h] [rbp-378h] BYREF
  boost::_mfi::mf3<void,RBX::Reflection::Logging::ReflectionLogger,const RBX::Reflection::ClassDescriptor *,_IO_FILE *,const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions &> v24; // [rsp+330h] [rbp-1D8h]
  boost::_bi::storage3<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<_IO_FILE *> > v25; // [rsp+340h] [rbp-1C8h]
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions v26; // [rsp+350h] [rbp-1B8h] BYREF
  unsigned __int64 v27; // [rsp+4D0h] [rbp-38h]

  v6 = d;
  *(_QWORD *)&a4.getUserDirectoryFunc.__buf_.__lx[8] = this;
  v27 = __readfsqword(0x28u);
  *(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx = d;
  if ( !(_BYTE)byte_2A0ACB8 && __cxa_guard_acquire(&byte_2A0ACB8) )
  {
    RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
    __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
    __cxa_guard_release(&byte_2A0ACB8);
    v6 = *(RBX::Reflection::Logging::ReflectionLogger **)a4.getUserDirectoryFunc.__buf_.__lx;
  }
  v7 = v6;
  if ( RBX::Reflection::ClassDescriptor::operator!=(v6, (const RBX::Reflection::ClassDescriptor *)&base) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 40LL);
    for ( i = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 48LL); i != v8; v8 += 8 )
      RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
        v6,
        *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v8 + 48LL) + 8LL),
        *(const RBX::Name **)(*(_QWORD *)v8 + 8LL),
        "Property",
        *(_DWORD *)(*(_QWORD *)v8 + 32LL),
        (std::vector<unsigned long> *)(*(_QWORD *)&a4.getUserDirectoryFunc.__buf_.__lx[8] + 120LL),
        outFile,
        ioHandlers);
    v10 = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 584LL);
    for ( j = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 592LL); j != v10; v10 += 8 )
      RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
        v7,
        *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v10 + 48LL) + 8LL),
        *(const RBX::Name **)(*(_QWORD *)v10 + 8LL),
        "Property",
        *(_DWORD *)(*(_QWORD *)v10 + 32LL),
        (std::vector<unsigned long> *)(*(_QWORD *)&a4.getUserDirectoryFunc.__buf_.__lx[8] + 168LL),
        outFile,
        ioHandlers);
    v12 = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 312LL);
    for ( k = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 320LL); k != v12; v12 += 8 )
      RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
        v7,
        *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v12 + 48LL) + 8LL),
        *(const RBX::Name **)(*(_QWORD *)v12 + 8LL),
        "Function",
        *(_DWORD *)(*(_QWORD *)v12 + 32LL),
        (std::vector<unsigned long> *)(*(_QWORD *)&a4.getUserDirectoryFunc.__buf_.__lx[8] + 72LL),
        outFile,
        ioHandlers);
    v14 = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 448LL);
    for ( m = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 456LL); m != v14; v14 += 8 )
      RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
        v7,
        *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v14 + 48LL) + 8LL),
        *(const RBX::Name **)(*(_QWORD *)v14 + 8LL),
        "Function",
        *(_DWORD *)(*(_QWORD *)v14 + 32LL),
        (std::vector<unsigned long> *)(*(_QWORD *)&a4.getUserDirectoryFunc.__buf_.__lx[8] + 96LL),
        outFile,
        ioHandlers);
    v16 = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 176LL);
    for ( n = *(_QWORD *)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 184LL); n != v16; v16 += 8 )
      RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
        v7,
        *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v16 + 48LL) + 8LL),
        *(const RBX::Name **)(*(_QWORD *)v16 + 8LL),
        "Signal",
        *(_DWORD *)(*(_QWORD *)v16 + 32LL),
        (std::vector<unsigned long> *)(*(_QWORD *)&a4.getUserDirectoryFunc.__buf_.__lx[8] + 144LL),
        outFile,
        ioHandlers);
  }
  v18 = *(const RBX::Reflection::ClassDescriptor ***)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 752LL);
  v19 = *(const RBX::Reflection::ClassDescriptor ***)(*(_QWORD *)a4.getUserDirectoryFunc.__buf_.__lx + 760LL);
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::ReflectedFileIOWriteFunctions(
    (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)&a4.getUserDirectoryFunc.__buf_.__lx[16],
    ioHandlers);
  boost::bind<void,RBX::Reflection::Logging::ReflectionLogger,RBX::Reflection::ClassDescriptor const*,_IO_FILE *,RBX::Reflection::Logging::ReflectedFileIOWriteFunctions const&,RBX::Reflection::Logging::ReflectionLogger*,boost::arg<1>,_IO_FILE *,RBX::Reflection::Logging::ReflectedFileIOWriteFunctions>(
    &v23,
    RBX::Reflection::Logging::ReflectionLogger::writeClass,
    0,
    (boost::arg<1>)a4.getUserDirectoryFunc.__buf_.__lx[8],
    outFile,
    a4);
  for ( ; v19 != v18; ++v18 )
  {
    f = v23.f_.f_;
    v21 = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v23.l_.a1_.t_ + *((_QWORD *)&v23.f_.f_ + 1));
    if ( ((__int64)v23.f_.f_ & 1) != 0 )
      f = *(boost::_mfi::mf3<void,RBX::Reflection::Logging::ReflectionLogger,const RBX::Reflection::ClassDescriptor *,_IO_FILE *,const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions &>::F *)((char *)v23.f_.f_ + *(_QWORD *)v21 - 1);
    f(v21, *v18, v23.l_.a3_.t_, &v23.l_.a4_.t_);
  }
  v24 = v23.f_;
  v25 = v23.l_.boost::_bi::storage3<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<_IO_FILE *> >;
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::ReflectedFileIOWriteFunctions(&v26, &v23.l_.a4_.t_);
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::~ReflectedFileIOWriteFunctions(&v26);
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::~ReflectedFileIOWriteFunctions(&v23.l_.a4_.t_);
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::~ReflectedFileIOWriteFunctions((RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)&a4.getUserDirectoryFunc.__buf_.__lx[16]);
}


// Address: 0x11091a0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger9writeEnumEPKNS0_14EnumDescriptorEP8_IO_FILERKNS1_29ReflectedFileIOWriteFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::writeEnum(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::EnumDescriptor *d,
        FILE *outFile,
        const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *ioHandlers)
{
  __int64 v4; // rbx
  __int64 i; // rbp

  v4 = *((_QWORD *)d + 7);
  for ( i = *((_QWORD *)d + 8); i != v4; v4 += 8 )
    RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
      this,
      *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 8LL),
      *(const RBX::Name **)(*(_QWORD *)v4 + 8LL),
      "Enum",
      *(_DWORD *)(*(_QWORD *)v4 + 32LL),
      (RBX::Reflection::Logging::ReflectionLogger *)((char *)this + 192),
      outFile,
      ioHandlers);
}


// Address: 0x1109210 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger11writeToFileERKNS1_29ReflectedFileIOWriteFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::writeToFile(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *ioHandlers)
{
  _BYTE *v4; // r12
  const char *v5; // rbx
  const char *v6; // rcx
  std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *f; // rsi
  std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *v8; // rdi
  FILE *v9; // r15
  std::function<std::string ()>::__base *v10; // rsi
  int v11; // ebx
  const char *v12; // r8
  const char *v13; // r12
  const char *v14; // rbx
  std::function<void (const std::string &,int,bool)>::__base *v15; // rdi
  std::function<void (const std::string &,int,bool)>::__base *v16; // rcx
  unsigned __int64 v17; // rax
  std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *v18; // rdi
  RBX::Reflection::Logging::ReflectionLogger *v19; // rdi
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v20; // rbx
  const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v21; // rbp
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v22; // rax
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v23; // rdx
  std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type i; // rcx
  std::vector<unsigned long> *v25; // r13
  __int64 v26; // r12
  __int64 j; // r14
  std::function<int (_IO_FILE *)>::__base *v28; // rdi
  const char *v29; // r14
  std::function<void (const std::string &,int,bool)>::__base *v30; // rdi
  std::function<int (_IO_FILE *)>::__base *v31; // rdi
  std::function<int (_IO_FILE *)>::__base *v32; // rdi
  _QWORD *exception; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  std::function<void (const std::string &,int,bool)> errorReportFunc; // [rsp+0h] [rbp-138h] BYREF
  void *v41; // [rsp+30h] [rbp-108h]
  __int64 v42; // [rsp+38h] [rbp-100h] BYREF
  boost::unique_lock<boost::mutex> v43; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v44; // [rsp+50h] [rbp-E8h] BYREF
  void *v45; // [rsp+60h] [rbp-D8h]
  _BYTE v46[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *ptr; // [rsp+78h] [rbp-C0h]
  std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type v48; // [rsp+80h] [rbp-B8h]
  std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type v49; // [rsp+88h] [rbp-B0h]
  FILE *v50; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v51; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v52[32]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE *v53; // [rsp+C0h] [rbp-78h]
  _BYTE v54[32]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE *v55; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v56; // [rsp+100h] [rbp-38h]

  v56 = __readfsqword(0x28u);
  v43.m = (boost::mutex *)this;
  v43.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v43);
  v44 = 0;
  v45 = 0;
  v4 = (char *)this + 40;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    v5 = (const char *)*((_QWORD *)this + 7);
  else
    v5 = (char *)this + 41;
  RBX::Reflection::Logging::getDate((RBX::Reflection::Logging *)&errorReportFunc);
  if ( (errorReportFunc.__buf_.__lx[0] & 1) != 0 )
    v6 = *(const char **)&errorReportFunc.__buf_.__lx[16];
  else
    v6 = (const char *)&errorReportFunc.__buf_.__lx[1];
  RBX::append_format((std::string *)&v44, "Reflection-%s-%s-%i.csv", v5, v6, *((_DWORD *)this + 16));
  if ( (errorReportFunc.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&errorReportFunc.__buf_.__lx[16]);
  LOBYTE(v42) = 1;
  LODWORD(errorReportFunc.__f_) = 0;
  *(_QWORD *)errorReportFunc.__buf_.__lx = &::errorReportFunc;
  f = ioHandlers->getUserDirectoryFunc.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(_BYTE *, std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *, __int64 *, std::function<void (const std::string &,int,bool)>::__base **, std::function<void (const std::string &,int,bool)> *))f->_vptr$__base
   + 6))(
    v46,
    f,
    &v42,
    &errorReportFunc.__f_,
    &errorReportFunc);
  std::string::basic_string(&errorReportFunc, &v44);
  boost::filesystem::path::operator/=((boost::filesystem::path *)v46, (const boost::filesystem::path *)&errorReportFunc);
  if ( (errorReportFunc.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&errorReportFunc.__buf_.__lx[16]);
  v8 = ioHandlers->openFileWriteFunc.__f_;
  if ( !v8 )
  {
    v34 = __cxa_allocate_exception(8u);
    *v34 = off_28852C8;
    __cxa_throw(
      v34,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v9 = (FILE *)(*((__int64 (__fastcall **)(std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *, _BYTE *))v8->_vptr$__base
                + 6))(
                 v8,
                 v46);
  if ( !v9 )
  {
    v14 = off_2859900;
    v15 = ioHandlers->errorReportFunc.__f_;
    if ( v15 )
    {
      if ( &ioHandlers->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v15 )
      {
        v55 = v54;
        (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v15->_vptr$__base + 3))(v15);
      }
      else
      {
        v55 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v15->_vptr$__base
                        + 2))(v15);
      }
    }
    else
    {
      v55 = 0;
    }
    RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v14, (__int64)v54);
    if ( v54 == v55 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v55 + 32LL))(v55);
      if ( (v46[0] & 1) == 0 )
        goto LABEL_60;
LABEL_52:
      operator delete(ptr);
      if ( (v44 & 1) != 0 )
        goto LABEL_53;
LABEL_61:
      if ( !v43.is_locked )
        return;
      goto LABEL_62;
    }
    if ( v55 )
      (*(void (**)(void))(*(_QWORD *)v55 + 40LL))();
LABEL_59:
    if ( (v46[0] & 1) == 0 )
      goto LABEL_60;
    goto LABEL_52;
  }
  memset(&errorReportFunc, 0, 24);
  v10 = ioHandlers->getDateFunc.__f_;
  if ( !v10 )
  {
    v35 = __cxa_allocate_exception(8u);
    *v35 = off_28852C8;
    __cxa_throw(
      v35,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v11 = *((_DWORD *)this + 16);
  (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base **))v10->_vptr$__base + 6))(&errorReportFunc.__f_);
  if ( ((__int64)errorReportFunc.__f_ & 1) != 0 )
  {
    v12 = (const char *)v41;
    if ( (*v4 & 1) != 0 )
    {
LABEL_17:
      v13 = (const char *)*((_QWORD *)this + 7);
      goto LABEL_23;
    }
  }
  else
  {
    v12 = (char *)&errorReportFunc.__f_ + 1;
    if ( (*v4 & 1) != 0 )
      goto LABEL_17;
  }
  v13 = (char *)this + 41;
LABEL_23:
  RBX::append_format(
    (std::string *)&errorReportFunc,
    "Version,Identity,Date,Game,HeaderRows\n%i,%i,%s,%s,%i\n\nClass,Field,Type,Count\n",
    1,
    v11,
    v12,
    v13,
    4);
  if ( ((__int64)errorReportFunc.__f_ & 1) != 0 )
    operator delete(v41);
  if ( (errorReportFunc.__buf_.__lx[0] & 1) != 0 )
  {
    v16 = *(std::function<void (const std::string &,int,bool)>::__base **)&errorReportFunc.__buf_.__lx[16];
    v17 = *(_QWORD *)&errorReportFunc.__buf_.__lx[8];
  }
  else
  {
    v17 = (unsigned __int64)errorReportFunc.__buf_.__lx[0] >> 1;
    v16 = (std::function<void (const std::string &,int,bool)>::__base *)&errorReportFunc.__buf_.__lx[1];
  }
  errorReportFunc.__f_ = v16;
  v42 = 1;
  v51 = v17;
  v50 = v9;
  v18 = ioHandlers->writeToFileFunc.__f_;
  if ( !v18 )
  {
    v36 = __cxa_allocate_exception(8u);
    *v36 = off_28852C8;
    __cxa_throw(
      v36,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *, std::function<void (const std::string &,int,bool)>::__base **, __int64 *, unsigned __int64 *, FILE **))v18->_vptr$__base
   + 6))(
    v18,
    &errorReportFunc.__f_,
    &v42,
    &v51,
    &v50);
  if ( !(_BYTE)byte_2A0ACB8 && __cxa_guard_acquire(&byte_2A0ACB8) )
  {
    RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
    __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
    __cxa_guard_release(&byte_2A0ACB8);
  }
  v19 = this;
  RBX::Reflection::Logging::ReflectionLogger::writeClass(
    this,
    (const RBX::Reflection::ClassDescriptor *)&base,
    v9,
    ioHandlers);
  v20.__i = RBX::Reflection::EnumDescriptor::enumsBegin().__i;
  v21 = ioHandlers;
  v22.__i = RBX::Reflection::EnumDescriptor::enumsEnd().__i;
  i = v22.__i;
  if ( v20.__i != v22.__i )
  {
    v25 = (RBX::Reflection::Logging::ReflectionLogger *)((char *)this + 192);
    v48 = v22.__i;
    do
    {
      v49 = v20.__i;
      v26 = *((_QWORD *)*v20.__i + 7);
      for ( j = *((_QWORD *)*v20.__i + 8); j != v26; v26 += 8 )
        RBX::Reflection::Logging::ReflectionLogger::attemptWriteToFile(
          v19,
          *(const RBX::Name **)(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 8LL),
          *(const RBX::Name **)(*(_QWORD *)v26 + 8LL),
          "Enum",
          *(_DWORD *)(*(_QWORD *)v26 + 32LL),
          v25,
          v9,
          v21);
      v20.__i = v49 + 1;
      i = v48;
    }
    while ( v49 + 1 != v48 );
  }
  errorReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)v9;
  v28 = v21->checkFileForErrorFunc.__f_;
  if ( !v28 )
  {
    v37 = __cxa_allocate_exception(8u);
    *v37 = off_28852C8;
    __cxa_throw(
      v37,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  if ( (*((unsigned int (__fastcall **)(std::function<int (_IO_FILE *)>::__base *, std::function<void (const std::string &,int,bool)>::__base **, std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type, std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type))v28->_vptr$__base
        + 6))(
         v28,
         &errorReportFunc.__f_,
         v23.__i,
         i) )
  {
    v29 = errorReason;
    v30 = v21->errorReportFunc.__f_;
    if ( v30 )
    {
      if ( &v21->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v30 )
      {
        v53 = v52;
        (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v30->_vptr$__base + 3))(v30);
      }
      else
      {
        v53 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v30->_vptr$__base
                        + 2))(v30);
      }
    }
    else
    {
      v53 = 0;
    }
    RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v29, (__int64)v52);
    if ( v52 == v53 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v53 + 32LL))(v53);
    }
    else if ( v53 )
    {
      (*(void (**)(void))(*(_QWORD *)v53 + 40LL))();
    }
  }
  else
  {
    errorReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)v9;
    v31 = v21->flushFileFunc.__f_;
    if ( !v31 )
    {
      v39 = __cxa_allocate_exception(8u);
      *v39 = off_28852C8;
      __cxa_throw(
        v39,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *, std::function<void (const std::string &,int,bool)>::__base **))v31->_vptr$__base
     + 6))(
      v31,
      &errorReportFunc.__f_);
  }
  errorReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)v9;
  v32 = v21->closeFileFunc.__f_;
  if ( !v32 )
  {
    v38 = __cxa_allocate_exception(8u);
    *v38 = off_28852C8;
    __cxa_throw(
      v38,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *, std::function<void (const std::string &,int,bool)>::__base **))v32->_vptr$__base
   + 6))(
    v32,
    &errorReportFunc.__f_);
  if ( (errorReportFunc.__buf_.__lx[0] & 1) == 0 )
    goto LABEL_59;
  operator delete(*(void **)&errorReportFunc.__buf_.__lx[16]);
  if ( (v46[0] & 1) != 0 )
    goto LABEL_52;
LABEL_60:
  if ( (v44 & 1) == 0 )
    goto LABEL_61;
LABEL_53:
  operator delete(v45);
  if ( !v43.is_locked )
    return;
LABEL_62:
  boost::mutex::unlock(v43.m);
}


// Address: 0x11099c0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger11writeToFileEv
void __fastcall RBX::Reflection::Logging::ReflectionLogger::writeToFile(
        RBX::Reflection::Logging::ReflectionLogger *this)
{
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions v1; // [rsp+0h] [rbp-1D8h] BYREF
  std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> v2; // [rsp+180h] [rbp-58h] BYREF
  unsigned __int64 v3; // [rsp+1B8h] [rbp-20h]

  v3 = __readfsqword(0x28u);
  v1.getUserDirectoryFunc.__f_ = 0;
  v1.openFileWriteFunc.__f_ = 0;
  v1.writeToFileFunc.__f_ = 0;
  v1.getDateFunc.__f_ = 0;
  v1.checkFileForErrorFunc.__f_ = 0;
  v1.flushFileFunc.__f_ = 0;
  v1.closeFileFunc.__f_ = 0;
  v1.errorReportFunc.__f_ = 0;
  *(_QWORD *)v2.__buf_.__lx = &off_2898F98;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::FileSystem::getUserDirectory;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<boost::filesystem::path ()(bool,RBX::FileSystemDir,char const*)>::swap(&v2, &v1.getUserDirectoryFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_2899050;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::FileSystem::openFileWrite;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<_IO_FILE * ()(boost::filesystem::path const&)>::swap(
    (std::function<_IO_FILE *(const boost::filesystem::path &)> *)&v2,
    &v1.openFileWriteFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_2899110;
  *(_QWORD *)&v2.__buf_.__lx[8] = &fwrite;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<unsigned long ()(void const*,unsigned long,unsigned long,_IO_FILE *)>::swap(
    (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)> *)&v2,
    &v1.writeToFileFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_28991D0;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::Reflection::Logging::getDate;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<std::string ()(void)>::swap((std::function<std::string ()> *)&v2, &v1.getDateFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_2899280;
  *(_QWORD *)&v2.__buf_.__lx[8] = &ferror;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<int ()(_IO_FILE *)>::swap((std::function<int (_IO_FILE *)> *)&v2, &v1.checkFileForErrorFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_2899280;
  *(_QWORD *)&v2.__buf_.__lx[8] = &fflush;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<int ()(_IO_FILE *)>::swap((std::function<int (_IO_FILE *)> *)&v2, &v1.flushFileFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_2899280;
  *(_QWORD *)&v2.__buf_.__lx[8] = &fclose;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<int ()(_IO_FILE *)>::swap((std::function<int (_IO_FILE *)> *)&v2, &v1.closeFileFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_28994D0;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::Analytics::EphemeralCounter::reportCounter;
  v2.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)&v2;
  std::function<void ()(std::string const&,int,bool)>::swap(
    (std::function<void (const std::string &,int,bool)> *)&v2,
    &v1.errorReportFunc);
  if ( &v2 == (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  RBX::Reflection::Logging::ReflectionLogger::writeToFile(this, &v1);
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::~ReflectedFileIOWriteFunctions(&v1);
}


// Address: 0x1109d30 | Name: _ZN3RBX10Reflection7Logging15getFileContentsERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_
void __fastcall RBX::Reflection::Logging::getFileContents(const std::string *filePath, std::string *fileContentsBuffer)
{
  FILE *v2; // rbx
  signed __int64 v3; // r15
  char *v4; // r14
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v5, filePath);
  v2 = RBX::FileSystem::openFileRead((const boost::filesystem::path *)v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  if ( v2 )
  {
    fseek(v2, 0, 2);
    v3 = ftell(v2);
    fseek(v2, 0, 0);
    if ( v3 <= 0 )
    {
      if ( (*(_BYTE *)fileContentsBuffer & 1) != 0 )
      {
        **((_BYTE **)fileContentsBuffer + 2) = 0;
        *((_QWORD *)fileContentsBuffer + 1) = 0;
      }
      else
      {
        *(_WORD *)fileContentsBuffer = 0;
      }
    }
    else
    {
      std::string::resize(fileContentsBuffer, v3, 0);
      if ( (*(_BYTE *)fileContentsBuffer & 1) != 0 )
        v4 = (char *)*((_QWORD *)fileContentsBuffer + 2);
      else
        v4 = (char *)fileContentsBuffer + 1;
      fread(v4, 1u, v3, v2);
    }
    fclose(v2);
  }
  else if ( (*(_BYTE *)fileContentsBuffer & 1) != 0 )
  {
    **((_BYTE **)fileContentsBuffer + 2) = 0;
    *((_QWORD *)fileContentsBuffer + 1) = 0;
  }
  else
  {
    *(_WORD *)fileContentsBuffer = 0;
  }
}


// Address: 0x1109e40 | Name: _ZN3RBX10Reflection7Logging21getNextLineOfContentsERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERmSB_Ri
std::vector<std::string> *__fastcall RBX::Reflection::Logging::getNextLineOfContents(
        std::vector<std::string> *Result,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5)
{
  __int64 v5; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  boost::algorithm::detail::is_any_ofF<char> v13; // [rsp+0h] [rbp-68h] BYREF
  __int64 Input_8; // [rsp+18h] [rbp-50h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-38h]
  unsigned __int64 v17; // [rsp+38h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  *(_OWORD *)Result = 0;
  *((_QWORD *)Result + 2) = 0;
  v5 = *a4;
  if ( *a4 != -1 )
  {
    v9 = *a3;
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v10 = *(_QWORD *)(a2 + 16);
    else
      v10 = a2 + 1;
    v13.m_Size = v9 + v10;
    Input_8 = v5 - v9;
    *(_QWORD *)eCompress = 44;
    v16 = 1;
    std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, &v13.m_Storage.m_fixSet[8]);
    boost::algorithm::split<std::vector<std::string>,boost::basic_string_ref<char,std::char_traits<char>>,boost::algorithm::detail::is_any_ofF<char>>(
      Result,
      (boost::basic_string_ref<char,std::char_traits<char> > *)&v13.m_Size,
      v13,
      (boost::algorithm::token_compress_mode_type)eCompress);
    if ( v16 >= 0x11 && *(_QWORD *)eCompress )
      operator delete[](*(void **)eCompress);
    ++*a5;
    v11 = *a4 + 1;
    *a3 = v11;
    *a4 = std::string::find(a2, 10, v11);
  }
  return Result;
}


// Address: 0x1109fc0 | Name: _ZN3RBX10Reflection7Logging11getMetadataERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_NS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SB_EEEEEERSH_RmSN_Ri
bool __fastcall RBX::Reflection::Logging::getMetadata(
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *md,
        const std::string *fileContentsBuffer,
        size_t *newLinePos,
        size_t *nextLineEndPos,
        int *currentLine)
{
  void **v8; // rbx
  int v9; // ebp
  bool v10; // r14
  unsigned __int64 v11; // r12
  __int64 i; // r13
  char *v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  void **v18; // rbp
  void **v19; // rax
  void **v20; // rbx
  void *v21; // rdi
  void **v22; // rax
  void **v23; // rbp
  void *v24; // rdi
  void *v26; // [rsp+8h] [rbp-60h] BYREF
  void **v27; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+20h] [rbp-48h] BYREF
  void **v29; // [rsp+28h] [rbp-40h]

  RBX::Reflection::Logging::getNextLineOfContents(
    (std::vector<std::string> *)&v26,
    (__int64)fileContentsBuffer,
    (__int64 *)newLinePos,
    (__int64 *)nextLineEndPos,
    currentLine);
  RBX::Reflection::Logging::getNextLineOfContents(
    (std::vector<std::string> *)&ptr,
    (__int64)fileContentsBuffer,
    (__int64 *)newLinePos,
    (__int64 *)nextLineEndPos,
    currentLine);
  v8 = (void **)v26;
  if ( v27 == v26 )
  {
    v10 = 0;
  }
  else
  {
    v9 = (int)ptr;
    v10 = 0;
    if ( v29 != ptr && (char *)v27 - (_BYTE *)v26 == (char *)v29 - (_BYTE *)ptr )
    {
      v10 = 1;
      if ( v27 != v26 )
      {
        v11 = 1;
        for ( i = 0; ; i += 3 )
        {
          v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &md->table_,
                          &v8[i]);
          std::string::operator=((soap *)(v13 + 24), i * 8 + v9, v14, v15, v16, v17);
          v8 = (void **)v26;
          if ( v11 >= 0xAAAAAAAAAAAAAAABLL * (((char *)v27 - (_BYTE *)v26) >> 3) )
            break;
          v9 = (int)ptr;
          ++v11;
        }
        v10 = 1;
      }
    }
  }
  v18 = (void **)ptr;
  if ( ptr )
  {
    v19 = v29;
    if ( v29 == ptr )
    {
      v21 = ptr;
    }
    else
    {
      do
      {
        v20 = v19 - 3;
        if ( (*(_BYTE *)(v19 - 3) & 1) != 0 )
          operator delete(*(v19 - 1));
        v19 = v20;
      }
      while ( v18 != v20 );
      v21 = ptr;
    }
    v29 = v18;
    operator delete(v21);
    v8 = (void **)v26;
  }
  if ( v8 )
  {
    v22 = v27;
    if ( v27 == v8 )
    {
      v24 = v8;
    }
    else
    {
      do
      {
        v23 = v22 - 3;
        if ( (*(_BYTE *)(v22 - 3) & 1) != 0 )
          operator delete(*(v22 - 1));
        v22 = v23;
      }
      while ( v8 != v23 );
      v24 = v26;
    }
    v27 = v8;
    operator delete(v24);
  }
  return v10;
}


// Address: 0x110a1f0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger18parseAndReportFileERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKNS1_30ReflectedFileIOUploadFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::parseAndReportFile(
        const std::string *filePath,
        const RBX::Reflection::Logging::ReflectedFileIOUploadFunctions *ioHandlers)
{
  std::function<void (const std::string &,std::string &)>::__base *f; // rdi
  _QWORD *v4; // rax
  unsigned __int64 v5; // rcx
  char *v6; // rax
  const char *v7; // rax
  const char *v8; // rbp
  std::function<void (const std::string &,int,bool)>::__base *v9; // rdi
  const char *v10; // rbp
  std::function<void (const std::string &,int,bool)>::__base *v11; // rdi
  const char *v12; // rbp
  std::function<void (const std::string &,int,bool)>::__base *v13; // rdi
  bool v14; // bp
  _QWORD *v15; // rax
  unsigned __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v20; // rcx
  bool v21; // bp
  _BYTE *v22; // rdi
  const char *v23; // rbp
  std::function<void (const std::string &,int,bool)>::__base *v24; // rdi
  char *v25; // rax
  const char *v26; // rax
  _BYTE *v27; // rdi
  int v28; // ebp
  _QWORD *v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  __m128i v32; // xmm0
  char *v33; // rax
  const char *v34; // rax
  __int64 v35; // r14
  void **v36; // r12
  __int64 *p_newLinePos; // rbp
  void **v38; // r15
  void **v39; // rax
  void **v40; // rbp
  void **v41; // r12
  void *v42; // rdi
  __int64 v43; // r13
  __int64 v44; // rax
  __int128 v45; // xmm1
  unsigned __int64 v46; // rcx
  const char *v47; // rbp
  std::function<void (const std::string &,int,bool)>::__base *v48; // rdi
  char *v49; // r15
  char *v50; // r14
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *v51; // rdi
  void **v52; // rbp
  void **v53; // rax
  void **v54; // rbx
  void **v55; // rax
  void **v56; // rbx
  void **v57; // rdi
  __int64 v58; // rbx
  void *v59; // rdi
  const char *v60; // rbp
  std::function<void (const std::string &,int,bool)>::__base *v61; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  _QWORD *exception; // rax
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> v66; // [rsp-8h] [rbp-290h] BYREF
  const RBX::Reflection::Logging::ReflectedFileIOUploadFunctions *errorReportFunc_40; // [rsp+28h] [rbp-260h]
  __int128 k; // [rsp+30h] [rbp-258h] BYREF
  void *ptr; // [rsp+40h] [rbp-248h]
  std::function<void (const std::string &,int,bool)> v70; // [rsp+50h] [rbp-238h] BYREF
  void *v71; // [rsp+80h] [rbp-208h]
  size_t newLinePos; // [rsp+88h] [rbp-200h] BYREF
  __int128 v73; // [rsp+90h] [rbp-1F8h] BYREF
  void *v74; // [rsp+A0h] [rbp-1E8h]
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > md; // [rsp+A8h] [rbp-1E0h] BYREF
  std::function<void (const std::string &,int,bool)>::__base *p_errorReportFunc; // [rsp+D8h] [rbp-1B0h]
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *p_reportFunc; // [rsp+E0h] [rbp-1A8h]
  void *v78; // [rsp+E8h] [rbp-1A0h] BYREF
  void **v79; // [rsp+F0h] [rbp-198h]
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> reportFunc; // [rsp+100h] [rbp-188h] BYREF
  _BYTE v81[32]; // [rsp+130h] [rbp-158h] BYREF
  _BYTE *v82; // [rsp+150h] [rbp-138h]
  _BYTE v83[32]; // [rsp+160h] [rbp-128h] BYREF
  _BYTE *v84; // [rsp+180h] [rbp-108h]
  _BYTE v85[32]; // [rsp+190h] [rbp-F8h] BYREF
  _BYTE *v86; // [rsp+1B0h] [rbp-D8h]
  _BYTE v87[32]; // [rsp+1C0h] [rbp-C8h] BYREF
  _BYTE *v88; // [rsp+1E0h] [rbp-A8h]
  _BYTE v89[32]; // [rsp+1F0h] [rbp-98h] BYREF
  _BYTE *v90; // [rsp+210h] [rbp-78h]
  _BYTE v91[32]; // [rsp+220h] [rbp-68h] BYREF
  _BYTE *v92; // [rsp+240h] [rbp-48h]
  unsigned __int64 v93; // [rsp+250h] [rbp-38h]

  v93 = __readfsqword(0x28u);
  v73 = 0;
  v74 = 0;
  errorReportFunc_40 = ioHandlers;
  f = ioHandlers->loadFileContentFunc.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<void (const std::string &,std::string &)>::__base *, const std::string *, __int128 *))f->_vptr$__base
   + 6))(
    f,
    filePath,
    &v73);
  if ( (v73 & 1) != 0 )
  {
    if ( *((_QWORD *)&v73 + 1) )
      goto LABEL_4;
LABEL_11:
    v8 = off_2859940;
    v9 = errorReportFunc_40->errorReportFunc.__f_;
    if ( v9 )
    {
      if ( &errorReportFunc_40->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v9 )
      {
        v92 = v91;
        (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v9->_vptr$__base + 3))(v9);
      }
      else
      {
        v92 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v9->_vptr$__base
                        + 2))(v9);
      }
    }
    else
    {
      v92 = 0;
    }
    RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v8, (__int64)v91);
    v22 = v92;
    if ( v91 == v92 )
      goto LABEL_51;
    goto LABEL_35;
  }
  if ( !((unsigned __int64)(unsigned __int8)v73 >> 1) )
    goto LABEL_11;
LABEL_4:
  HIDWORD((&v66.__f_)[1]) = 0;
  newLinePos = 0;
  *(_QWORD *)&v70.__buf_.__lx[24] = std::string::find(&v73, 10, 0);
  if ( *(_QWORD *)&v70.__buf_.__lx[24] != -1 )
  {
    md.table_.current_ = 0;
    *(_OWORD *)&md.table_.bucket_count_ = 0x10u;
    md.table_.mlf_ = 1.0;
    *(_OWORD *)&md.table_.max_load_ = 0;
    if ( !RBX::Reflection::Logging::getMetadata(
            &md,
            (const std::string *)&v73,
            &newLinePos,
            (size_t *)&v70.__buf_.__lx[24],
            (int *)&(&v66.__f_)[1] + 1) )
    {
      v12 = off_2859950;
      v13 = errorReportFunc_40->errorReportFunc.__f_;
      if ( v13 )
      {
        if ( &errorReportFunc_40->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v13 )
        {
          v88 = v87;
          (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v13->_vptr$__base + 3))(v13);
        }
        else
        {
          v88 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v13->_vptr$__base
                          + 2))(v13);
        }
      }
      else
      {
        v88 = 0;
      }
      RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v12, (__int64)v87);
      v27 = v88;
      if ( v87 == v88 )
        goto LABEL_75;
      goto LABEL_60;
    }
    *((_QWORD *)&k + 1) = 0;
    ptr = 0;
    LOBYTE(k) = 14;
    *(_QWORD *)((char *)&k + 1) = 0x6E6F6973726556LL;
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           &md.table_,
           &k);
    v5 = *((unsigned __int8 *)v4 + 24);
    if ( (v5 & 1) != 0 )
    {
      if ( v4[4] )
        goto LABEL_8;
    }
    else if ( v5 >> 1 )
    {
LABEL_8:
      *(_QWORD *)&v66.__buf_.__lx[16] = 0;
      *(_QWORD *)&v66.__buf_.__lx[24] = 0;
      v66.__buf_.__lx[8] = 14;
      strcpy((char *)&v66.__buf_.__lx[9], "Version");
      v6 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &md.table_,
                     &v66.__buf_.__lx[8]);
      if ( (v6[24] & 1) != 0 )
        v7 = (const char *)*((_QWORD *)v6 + 5);
      else
        v7 = v6 + 25;
      v14 = (unsigned int)strtol(v7, 0, 10) != 1;
      if ( (v66.__buf_.__lx[8] & 1) != 0 )
      {
        operator delete(*(void **)&v66.__buf_.__lx[24]);
        if ( (k & 1) == 0 )
        {
LABEL_43:
          if ( v14 )
          {
LABEL_44:
            v23 = off_2859960;
            v24 = errorReportFunc_40->errorReportFunc.__f_;
            if ( v24 )
            {
              if ( &errorReportFunc_40->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v24 )
              {
                v86 = v85;
                (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v24->_vptr$__base
                 + 3))(v24);
              }
              else
              {
                v86 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v24->_vptr$__base
                                + 2))(v24);
              }
            }
            else
            {
              v86 = 0;
            }
            RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v23, (__int64)v85);
            v27 = v86;
            if ( v85 == v86 )
            {
LABEL_75:
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v27 + 32LL))(v27);
              goto LABEL_164;
            }
LABEL_60:
            if ( v27 )
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v27 + 40LL))(v27);
            goto LABEL_164;
          }
LABEL_24:
          k = 0;
          ptr = 0;
          LOBYTE(k) = 8;
          *(_DWORD *)((char *)&k + 1) = 1702125892;
          BYTE5(k) = 0;
          v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &md.table_,
                  &k);
          v16 = *((unsigned __int8 *)v15 + 24);
          if ( (v16 & 1) != 0 )
          {
            if ( v15[4] )
              goto LABEL_26;
          }
          else if ( v16 >> 1 )
          {
LABEL_26:
            memset(&v66.__buf_.__lx[8], 0, 24);
            v66.__buf_.__lx[8] = 8;
            strcpy((char *)&v66.__buf_.__lx[9], "Game");
            v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &md.table_,
                    &v66.__buf_.__lx[8]);
            v18 = *((unsigned __int8 *)v17 + 24);
            if ( (v18 & 1) != 0 )
            {
              if ( v17[4] )
                goto LABEL_28;
            }
            else if ( v18 >> 1 )
            {
LABEL_28:
              *(_DWORD *)&v70.__buf_.__lx[12] = 0;
              *(_QWORD *)&v70.__buf_.__lx[16] = 0;
              v70.__buf_.__lx[0] = 20;
              strcpy((char *)&v70.__buf_.__lx[1], "HeaderRows");
              v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &md.table_,
                      &v70);
              v20 = *((unsigned __int8 *)v19 + 24);
              if ( (v20 & 1) != 0 )
              {
                if ( !v19[4] )
                  goto LABEL_30;
              }
              else if ( !(v20 >> 1) )
              {
LABEL_30:
                v21 = 1;
                if ( (v70.__buf_.__lx[0] & 1) != 0 )
                  goto LABEL_31;
LABEL_148:
                if ( (v66.__buf_.__lx[8] & 1) != 0 )
                  goto LABEL_65;
                goto LABEL_149;
              }
              (&v70.__f_)[1] = 0;
              v71 = 0;
              LOBYTE(v70.__f_) = 16;
              *(std::function<void (const std::string &,int,bool)>::__base **)((char *)&v70.__f_ + 1) = (std::function<void (const std::string &,int,bool)>::__base *)0x797469746E656449LL;
              v29 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &md.table_,
                      &v70.__f_);
              v30 = *((unsigned __int8 *)v29 + 24);
              if ( (v30 & 1) != 0 )
                v31 = v29[4];
              else
                v31 = v30 >> 1;
              v21 = v31 == 0;
              if ( ((__int64)v70.__f_ & 1) != 0 )
              {
                operator delete(v71);
                if ( (v70.__buf_.__lx[0] & 1) == 0 )
                  goto LABEL_148;
              }
              else if ( (v70.__buf_.__lx[0] & 1) == 0 )
              {
                goto LABEL_148;
              }
LABEL_31:
              operator delete(*(void **)&v70.__buf_.__lx[16]);
              if ( (v66.__buf_.__lx[8] & 1) != 0 )
              {
LABEL_65:
                operator delete(*(void **)&v66.__buf_.__lx[24]);
                if ( (k & 1) != 0 )
                {
LABEL_55:
                  operator delete(ptr);
                  if ( !v21 )
                  {
LABEL_56:
                    *((_QWORD *)&k + 1) = 0;
                    ptr = 0;
                    LOBYTE(k) = 16;
                    *(_QWORD *)((char *)&k + 1) = 0x797469746E656449LL;
                    v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                    &md.table_,
                                    &k);
                    if ( (v25[24] & 1) != 0 )
                      v26 = (const char *)*((_QWORD *)v25 + 5);
                    else
                      v26 = v25 + 25;
                    v28 = strtol(v26, 0, 10);
                    if ( (k & 1) != 0 )
                      operator delete(ptr);
                    k = 0;
                    ptr = 0;
                    if ( v28 == 3 )
                    {
                      std::string::assign(&k, off_28598C0[0]);
                    }
                    else if ( v28 == 2 )
                    {
                      std::string::assign(&k, off_28598B8[0]);
                    }
                    else
                    {
                      std::string::assign(&k, off_28598C8[0]);
                    }
                    v32.m128i_i64[0] = 0;
                    *(_DWORD *)&v66.__buf_.__lx[20] = 0;
                    *(_QWORD *)&v66.__buf_.__lx[24] = 0;
                    v66.__buf_.__lx[8] = 20;
                    strcpy((char *)&v66.__buf_.__lx[9], "HeaderRows");
                    v33 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                    &md.table_,
                                    &v66.__buf_.__lx[8]);
                    if ( (v33[24] & 1) != 0 )
                      v34 = (const char *)*((_QWORD *)v33 + 5);
                    else
                      v34 = v33 + 25;
                    v35 = strtol(v34, 0, 10);
                    if ( (v66.__buf_.__lx[8] & 1) != 0 )
                      operator delete(*(void **)&v66.__buf_.__lx[24]);
                    if ( HIDWORD((&v66.__f_)[1]) != (_DWORD)v35 )
                    {
                      v36 = &v78;
                      p_newLinePos = (__int64 *)&newLinePos;
                      p_errorReportFunc = (std::function<void (const std::string &,int,bool)>::__base *)v35;
                      do
                      {
                        RBX::Reflection::Logging::getNextLineOfContents(
                          (std::vector<std::string> *)v36,
                          (__int64)&v73,
                          p_newLinePos,
                          (__int64 *)&v70.__buf_.__lx[24],
                          (_DWORD *)&(&v66.__f_)[1] + 1);
                        v38 = (void **)v78;
                        if ( v78 )
                        {
                          v39 = v79;
                          if ( v79 == v78 )
                          {
                            v42 = v78;
                          }
                          else
                          {
                            v35 = (__int64)p_newLinePos;
                            v40 = v36;
                            do
                            {
                              v41 = v39 - 3;
                              if ( (*(_BYTE *)(v39 - 3) & 1) != 0 )
                                operator delete(*(v39 - 1));
                              v39 = v41;
                            }
                            while ( v38 != v41 );
                            v42 = v78;
                            v36 = v40;
                            p_newLinePos = (__int64 *)v35;
                            LODWORD(v35) = (_DWORD)p_errorReportFunc;
                          }
                          v79 = v38;
                          operator delete(v42);
                        }
                      }
                      while ( HIDWORD((&v66.__f_)[1]) != (_DWORD)v35 );
                    }
                    RBX::Reflection::Logging::getNextLineOfContents(
                      (std::vector<std::string> *)&v66.__buf_.__lx[8],
                      (__int64)&v73,
                      (__int64 *)&newLinePos,
                      (__int64 *)&v70.__buf_.__lx[24],
                      (_DWORD *)&(&v66.__f_)[1] + 1);
                    p_errorReportFunc = (std::function<void (const std::string &,int,bool)>::__base *)&errorReportFunc_40->errorReportFunc;
                    p_reportFunc = &errorReportFunc_40->reportFunc;
                    v43 = *(_QWORD *)&v66.__buf_.__lx[8];
                    v44 = *(_QWORD *)&v66.__buf_.__lx[16];
                    v45 = 0;
                    while ( 1 )
                    {
                      v46 = 0xAAAAAAAAAAAAAAABLL * ((v44 - v43) >> 3);
                      if ( v46 != 4 )
                      {
                        if ( !v46 )
                        {
                          if ( v43 )
                          {
                            if ( v44 == v43 )
                            {
                              v59 = (void *)v43;
                            }
                            else
                            {
                              do
                              {
                                v58 = v44 - 24;
                                if ( (*(_BYTE *)(v44 - 24) & 1) != 0 )
                                  operator delete(*(void **)(v44 - 8));
                                v44 = v58;
                              }
                              while ( v43 != v58 );
                              v59 = *(void **)&v66.__buf_.__lx[8];
                            }
                            *(_QWORD *)&v66.__buf_.__lx[16] = v43;
                            operator delete(v59);
                          }
                          if ( (k & 1) != 0 )
                            operator delete(ptr);
LABEL_164:
                          buckets = md.table_.buckets_;
                          if ( md.table_.buckets_ )
                          {
                            if ( md.table_.size_ )
                            {
                              bucket_count = md.table_.bucket_count_;
                              next = md.table_.buckets_[md.table_.bucket_count_].next_;
                              do
                              {
                                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                                if ( ((__int64)next[5].next_ & 1) != 0 )
                                  operator delete(next[7].next_);
                                if ( ((__int64)next[2].next_ & 1) != 0 )
                                  operator delete(next[4].next_);
                                operator delete(next);
                                --md.table_.size_;
                                next = buckets[bucket_count].next_;
                              }
                              while ( next );
                              buckets = md.table_.buckets_;
                            }
                            operator delete(buckets);
                            *(_OWORD *)&md.table_.max_load_ = 0;
                          }
LABEL_174:
                          if ( (v73 & 1) != 0 )
                            goto LABEL_175;
                          return;
                        }
                        v47 = off_2859968;
                        v48 = errorReportFunc_40->errorReportFunc.__f_;
                        if ( v48 )
                        {
                          if ( p_errorReportFunc == v48 )
                          {
                            v82 = v81;
                            (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *, _BYTE *, double, double))v48->_vptr$__base
                             + 3))(
                              v48,
                              v81,
                              *(double *)v32.m128i_i64,
                              *(double *)&v45);
                          }
                          else
                          {
                            v82 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *, double, double))v48->_vptr$__base
                                            + 2))(
                                             v48,
                                             *(double *)v32.m128i_i64,
                                             *(double *)&v45);
                          }
                        }
                        else
                        {
                          v82 = 0;
                        }
                        RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v47, (__int64)v81);
                        if ( v81 == v82 )
                        {
                          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v82 + 32LL))(v82);
                        }
                        else if ( v82 )
                        {
                          (*(void (**)(void))(*(_QWORD *)v82 + 40LL))();
                        }
                        RBX::Reflection::Logging::getNextLineOfContents(
                          (std::vector<std::string> *)&v70,
                          (__int64)&v73,
                          (__int64 *)&newLinePos,
                          (__int64 *)&v70.__buf_.__lx[24],
                          (_DWORD *)&(&v66.__f_)[1] + 1);
                        v52 = *(void ***)&v66.__buf_.__lx[8];
                        v45 = 0;
                        if ( *(_QWORD *)&v66.__buf_.__lx[8] )
                        {
                          v53 = *(void ***)&v66.__buf_.__lx[16];
                          if ( *(_QWORD *)&v66.__buf_.__lx[16] != *(_QWORD *)&v66.__buf_.__lx[8] )
                          {
                            do
                            {
                              v54 = v53 - 3;
                              if ( (*(_BYTE *)(v53 - 3) & 1) != 0 )
                                operator delete(*(v53 - 1));
                              v53 = v54;
                            }
                            while ( v52 != v54 );
                            goto LABEL_134;
                          }
LABEL_135:
                          v57 = v52;
                          goto LABEL_136;
                        }
                        goto LABEL_99;
                      }
                      *(_OWORD *)v70.__buf_.__lx = v45;
                      *(_QWORD *)&v70.__buf_.__lx[16] = 0;
                      v70.__buf_.__lx[0] = 8;
                      strcpy((char *)&v70.__buf_.__lx[1], "Game");
                      v49 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                      &md.table_,
                                      &v70);
                      *(_OWORD *)&v70.__f_ = 0;
                      v71 = 0;
                      LOBYTE(v70.__f_) = 8;
                      strcpy((char *)&v70.__f_ + 1, "Date");
                      v50 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                      &md.table_,
                                      &v70.__f_);
                      v51 = errorReportFunc_40->reportFunc.__f_;
                      if ( v51 )
                      {
                        if ( p_reportFunc == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v51 )
                        {
                          reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&reportFunc;
                          (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v51->_vptr$__base
                           + 3))(v51);
                        }
                        else
                        {
                          reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v51->_vptr$__base + 2))(v51);
                        }
                      }
                      else
                      {
                        reportFunc.__f_ = 0;
                      }
                      *(_QWORD *)v66.__buf_.__lx = &reportFunc;
                      RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
                        (const std::string *)&k,
                        (const std::string *)v43,
                        (const std::string *)(v43 + 24),
                        (const std::string *)(v43 + 48),
                        (const std::string *)(v43 + 72),
                        (const std::string *)(v49 + 24),
                        (const std::string *)(v50 + 24),
                        v66);
                      if ( &reportFunc == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)reportFunc.__f_ )
                      {
                        (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))reportFunc.__f_->_vptr$__base
                         + 4))(reportFunc.__f_);
                        if ( ((__int64)v70.__f_ & 1) != 0 )
                          goto LABEL_126;
                      }
                      else
                      {
                        if ( reportFunc.__f_ )
                          (*((void (**)(void))reportFunc.__f_->_vptr$__base + 5))();
                        if ( ((__int64)v70.__f_ & 1) != 0 )
LABEL_126:
                          operator delete(v71);
                      }
                      if ( (v70.__buf_.__lx[0] & 1) != 0 )
                        operator delete(*(void **)&v70.__buf_.__lx[16]);
                      RBX::Reflection::Logging::getNextLineOfContents(
                        (std::vector<std::string> *)&v70,
                        (__int64)&v73,
                        (__int64 *)&newLinePos,
                        (__int64 *)&v70.__buf_.__lx[24],
                        (_DWORD *)&(&v66.__f_)[1] + 1);
                      v52 = *(void ***)&v66.__buf_.__lx[8];
                      v45 = 0;
                      if ( *(_QWORD *)&v66.__buf_.__lx[8] )
                      {
                        v55 = *(void ***)&v66.__buf_.__lx[16];
                        if ( *(_QWORD *)&v66.__buf_.__lx[16] == *(_QWORD *)&v66.__buf_.__lx[8] )
                          goto LABEL_135;
                        do
                        {
                          v56 = v55 - 3;
                          if ( (*(_BYTE *)(v55 - 3) & 1) != 0 )
                            operator delete(*(v55 - 1));
                          v55 = v56;
                        }
                        while ( v52 != v56 );
LABEL_134:
                        v57 = *(void ***)&v66.__buf_.__lx[8];
LABEL_136:
                        *(_QWORD *)&v66.__buf_.__lx[16] = v52;
                        operator delete(v57);
                        v45 = 0;
                        memset(&v66.__buf_.__lx[8], 0, 24);
                      }
LABEL_99:
                      v43 = *(_QWORD *)v70.__buf_.__lx;
                      *(_QWORD *)&v66.__buf_.__lx[8] = *(_QWORD *)v70.__buf_.__lx;
                      v32 = _mm_loadu_si128((const __m128i *)&v70.__buf_.__lx[8]);
                      *(__m128i *)&v66.__buf_.__lx[16] = v32;
                      v44 = v32.m128i_i64[0];
                    }
                  }
LABEL_151:
                  v60 = off_2859958;
                  v61 = errorReportFunc_40->errorReportFunc.__f_;
                  if ( v61 )
                  {
                    if ( &errorReportFunc_40->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v61 )
                    {
                      v84 = v83;
                      (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v61->_vptr$__base
                       + 3))(v61);
                    }
                    else
                    {
                      v84 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v61->_vptr$__base
                                      + 2))(v61);
                    }
                  }
                  else
                  {
                    v84 = 0;
                  }
                  RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v60, (__int64)v83);
                  v27 = v84;
                  if ( v83 == v84 )
                    goto LABEL_75;
                  goto LABEL_60;
                }
LABEL_150:
                if ( !v21 )
                  goto LABEL_56;
                goto LABEL_151;
              }
LABEL_149:
              if ( (k & 1) != 0 )
                goto LABEL_55;
              goto LABEL_150;
            }
            v21 = 1;
            if ( (v66.__buf_.__lx[8] & 1) != 0 )
              goto LABEL_65;
            goto LABEL_149;
          }
          v21 = 1;
          if ( (k & 1) != 0 )
            goto LABEL_55;
          goto LABEL_150;
        }
      }
      else if ( (k & 1) == 0 )
      {
        goto LABEL_43;
      }
LABEL_23:
      operator delete(ptr);
      if ( v14 )
        goto LABEL_44;
      goto LABEL_24;
    }
    v14 = 0;
    if ( (k & 1) == 0 )
      goto LABEL_43;
    goto LABEL_23;
  }
  v10 = off_2859948;
  v11 = errorReportFunc_40->errorReportFunc.__f_;
  if ( v11 )
  {
    if ( &errorReportFunc_40->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v11 )
    {
      v90 = v89;
      (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v11->_vptr$__base + 3))(v11);
    }
    else
    {
      v90 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v11->_vptr$__base
                      + 2))(v11);
    }
  }
  else
  {
    v90 = 0;
  }
  RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(v10, (__int64)v89);
  v22 = v90;
  if ( v89 == v90 )
  {
LABEL_51:
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 32LL))(v22);
    if ( (v73 & 1) != 0 )
      goto LABEL_175;
    return;
  }
LABEL_35:
  if ( !v22 )
    goto LABEL_174;
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 40LL))(v22);
  if ( (v73 & 1) != 0 )
LABEL_175:
    operator delete(v74);
}


// Address: 0x110b360 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger10getContextEiRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::getContext(int identity, std::string *outContext)
{
  char *v2; // rax

  if ( identity == 3 )
  {
    v2 = off_28598C0[0];
  }
  else if ( identity == 2 )
  {
    v2 = off_28598B8[0];
  }
  else
  {
    v2 = off_28598C8[0];
  }
  std::string::assign(outContext, v2);
}


// Address: 0x110b3a0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger16reportLuaApiUsedERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_SB_SB_SB_SB_NS3_8functionIFvSB_SB_SB_RKN5boost9unordered13unordered_mapIS9_S9_NSD_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairISA_S9_EEEEEEEEE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
        const std::string *context,
        const std::string *className,
        const std::string *fieldName,
        const std::string *fieldType,
        const std::string *count,
        const std::string *gameId,
        const std::string *recordDate,
        std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> reportFunc)
{
  int v8; // r15d
  int v9; // r12d
  int v10; // r13d
  int v11; // ebx
  char *v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  char *v18; // rax
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  char *v23; // rax
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  char *v28; // rax
  int v29; // edx
  void *v30; // rcx
  size_t v31; // r8
  const void *v32; // r9
  char *v33; // rax
  int v34; // edx
  void *v35; // rcx
  size_t v36; // r8
  const void *v37; // r9
  char *v38; // rax
  int v39; // edx
  void *v40; // rcx
  size_t v41; // r8
  const void *v42; // r9
  char *v43; // rax
  char *v44; // r15
  size_t v45; // rax
  size_t v46; // rbx
  char *v47; // r12
  size_t v48; // rbp
  char *v49; // r15
  size_t v50; // rax
  size_t v51; // rbx
  char *v52; // r12
  size_t v53; // rbp
  __int64 v54; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  _QWORD *exception; // rax
  _OWORD dest[2]; // [rsp+0h] [rbp-98h] BYREF
  __int128 v60; // [rsp+20h] [rbp-78h] BYREF
  void *v61; // [rsp+30h] [rbp-68h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v62; // [rsp+38h] [rbp-60h] BYREF

  v8 = (int)gameId;
  v9 = (int)count;
  v10 = (int)fieldType;
  v11 = (int)fieldName;
  v62.current_ = 0;
  *(_OWORD *)&v62.bucket_count_ = 0x10u;
  v62.mlf_ = 1.0;
  *(_OWORD *)&v62.max_load_ = 0;
  memset(dest, 0, 24);
  strcpy((char *)dest, "\nclass");
  v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::operator=((soap *)(v13 + 24), (int)className, v14, v15, v16, v17);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  memset(dest, 0, 24);
  strcpy((char *)dest, "\nfield");
  v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::operator=((soap *)(v18 + 24), v11, v19, v20, v21, v22);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  memset(dest, 0, 24);
  LOBYTE(dest[0]) = 8;
  strcpy((char *)dest + 1, "type");
  v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::operator=((soap *)(v23 + 24), v10, v24, v25, v26, v27);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  memset(dest, 0, 24);
  strcpy((char *)dest, "\ncount");
  v28 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::operator=((soap *)(v28 + 24), v9, v29, v30, v31, v32);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  *(_OWORD *)((char *)dest + 8) = 0;
  LOBYTE(dest[0]) = 12;
  strcpy((char *)dest + 1, "gameId");
  v33 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::operator=((soap *)(v33 + 24), v8, v34, v35, v36, v37);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  HIDWORD(dest[0]) = 0;
  *(_QWORD *)&dest[1] = 0;
  LOBYTE(dest[0]) = 20;
  strcpy((char *)dest + 1, "recordDate");
  v38 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::operator=((soap *)(v38 + 24), (int)recordDate, v39, v40, v41, v42);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  memset(dest, 0, 24);
  strcpy((char *)dest, "\nisRCC");
  v43 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v62,
                  dest);
  std::string::assign(v43 + 24, "true");
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  v44 = off_28598B0;
  memset(dest, 0, 24);
  v45 = strlen(off_28598B0);
  if ( v45 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(dest);
    goto LABEL_44;
  }
  v46 = v45;
  if ( v45 >= 0x17 )
  {
    v48 = (v45 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v47 = (char *)operator new(v48);
    *(_QWORD *)&dest[1] = v47;
    *(_QWORD *)&dest[0] = v48 | 1;
    *((_QWORD *)&dest[0] + 1) = v46;
    goto LABEL_20;
  }
  LOBYTE(dest[0]) = 2 * v45;
  v47 = (char *)dest + 1;
  if ( v45 )
LABEL_20:
    memcpy(v47, v44, v46);
  v47[v46] = 0;
  v49 = off_28598D0;
  v60 = 0;
  v61 = 0;
  v50 = strlen(off_28598D0);
  if ( v50 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_44:
    std::__basic_string_common<true>::__throw_length_error(&v60);
LABEL_45:
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v51 = v50;
  if ( v50 >= 0x17 )
  {
    v53 = (v50 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v52 = (char *)operator new(v53);
    v61 = v52;
    *(_QWORD *)&v60 = v53 | 1;
    *((_QWORD *)&v60 + 1) = v51;
    goto LABEL_26;
  }
  LOBYTE(v60) = 2 * v50;
  v52 = (char *)&v60 + 1;
  if ( v50 )
LABEL_26:
    memcpy(v52, v49, v51);
  v52[v51] = 0;
  v54 = *(_QWORD *)(*(_QWORD *)reportFunc.__buf_.__lx + 32LL);
  if ( !v54 )
    goto LABEL_45;
  (*(void (__fastcall **)(__int64, _OWORD *, const std::string *, __int128 *, boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *))(*(_QWORD *)v54 + 48LL))(
    v54,
    dest,
    context,
    &v60,
    &v62);
  if ( (v60 & 1) != 0 )
    operator delete(v61);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  buckets = v62.buckets_;
  if ( v62.buckets_ )
  {
    if ( v62.size_ )
    {
      bucket_count = v62.bucket_count_;
      next = v62.buckets_[v62.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v62.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v62.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v62.max_load_ = 0;
  }
}


// Address: 0x110b910 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger16loadAllMetaFilesEv
void __cdecl RBX::Reflection::Logging::ReflectionLogger::loadAllMetaFiles()
{
  size_t v0; // r8
  const void *v1; // r9
  __int64 v2; // r12
  boost::shared_ptr<boost::filesystem::detail::dir_itr_imp>::element_type *px; // rsi
  bool v4; // r12
  char *v5; // r14
  boost::detail::sp_counted_base *pi; // rbp
  boost::filesystem::directory_iterator it; // [rsp+8h] [rbp-1A0h] BYREF
  __int64 v8; // [rsp+18h] [rbp-190h]
  _BYTE v9[16]; // [rsp+20h] [rbp-188h] BYREF
  void *ptr; // [rsp+30h] [rbp-178h]
  _BYTE v11[16]; // [rsp+38h] [rbp-170h] BYREF
  void *v12; // [rsp+48h] [rbp-160h]
  _QWORD v13[4]; // [rsp+50h] [rbp-158h] BYREF
  _QWORD *v14; // [rsp+70h] [rbp-138h]
  _QWORD v15[4]; // [rsp+80h] [rbp-128h] BYREF
  _QWORD *v16; // [rsp+A0h] [rbp-108h]
  RBX::Reflection::Logging::ReflectedFileIOUploadFunctions __f; // [rsp+B0h] [rbp-F8h] BYREF
  std::function<void (const std::string &,std::string &)> v18; // [rsp+140h] [rbp-68h] BYREF
  unsigned __int64 v19; // [rsp+170h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  LODWORD(v2) = 0;
  RBX::FileSystem::getUserDirectory((soap *)v11, 1, 0, (char *)&errorReportFunc, v0, v1);
  boost::filesystem::directory_iterator::directory_iterator(&it, (const boost::filesystem::path *)v11);
  px = it.m_imp.px;
  if ( it.m_imp.px )
  {
    v2 = 0;
    do
    {
      std::string::basic_string(v9, px);
      __f.loadFileContentFunc.__f_ = 0;
      __f.reportFunc.__f_ = 0;
      __f.errorReportFunc.__f_ = 0;
      *(_QWORD *)v18.__buf_.__lx = &off_2899350;
      *(_QWORD *)&v18.__buf_.__lx[8] = RBX::Reflection::Logging::getFileContents;
      v18.__f_ = (std::function<void (const std::string &,std::string &)>::__base *)&v18;
      std::function<void ()(std::string const&,std::string&)>::swap(&v18, &__f.loadFileContentFunc);
      if ( &v18 == (std::function<void (const std::string &,std::string &)> *)v18.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &,std::string &)>::__base *))v18.__f_->_vptr$__base
         + 4))(v18.__f_);
      }
      else if ( v18.__f_ )
      {
        (*((void (**)(void))v18.__f_->_vptr$__base + 5))();
      }
      *(_QWORD *)v18.__buf_.__lx = &off_2899410;
      *(_QWORD *)&v18.__buf_.__lx[8] = RBX::Analytics::EventIngest::sendEventDeferred;
      v18.__f_ = (std::function<void (const std::string &,std::string &)>::__base *)&v18;
      std::function<void ()(std::string const&,std::string const&,std::string const&,boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::string>>> const&)>::swap(
        (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)&v18,
        &__f.reportFunc);
      if ( &v18 == (std::function<void (const std::string &,std::string &)> *)v18.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &,std::string &)>::__base *))v18.__f_->_vptr$__base
         + 4))(v18.__f_);
      }
      else if ( v18.__f_ )
      {
        (*((void (**)(void))v18.__f_->_vptr$__base + 5))();
      }
      *(_QWORD *)v18.__buf_.__lx = &off_28994D0;
      *(_QWORD *)&v18.__buf_.__lx[8] = RBX::Analytics::EphemeralCounter::reportCounter;
      v18.__f_ = (std::function<void (const std::string &,std::string &)>::__base *)&v18;
      std::function<void ()(std::string const&,int,bool)>::swap(
        (std::function<void (const std::string &,int,bool)> *)&v18,
        &__f.errorReportFunc);
      if ( &v18 == (std::function<void (const std::string &,std::string &)> *)v18.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &,std::string &)>::__base *))v18.__f_->_vptr$__base
         + 4))(v18.__f_);
      }
      else if ( v18.__f_ )
      {
        (*((void (**)(void))v18.__f_->_vptr$__base + 5))();
      }
      v8 = v2;
      RBX::Reflection::Logging::ReflectionLogger::parseAndReportFile((const std::string *)v9, &__f);
      *(_DWORD *)v18.__buf_.__lx = 0;
      *(_QWORD *)&v18.__buf_.__lx[8] = boost::system::system_category();
      v4 = boost::filesystem::detail::remove((const boost::filesystem::path *)v9, (boost::system::error_code *)&v18);
      if ( *(_DWORD *)v18.__buf_.__lx )
      {
        v15[0] = &off_28994D0;
        v15[1] = RBX::Analytics::EphemeralCounter::reportCounter;
        v16 = v15;
        RBX::Reflection::Logging::ReflectionLogger::handleErrorReport(off_2859970, (__int64)v15);
        if ( v15 == v16 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v16 + 32LL))(v16);
        }
        else if ( v16 )
        {
          (*(void (**)(void))(*v16 + 40LL))();
        }
      }
      if ( &__f.errorReportFunc == (std::function<void (const std::string &,int,bool)> *)__f.errorReportFunc.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))__f.errorReportFunc.__f_->_vptr$__base
         + 4))(__f.errorReportFunc.__f_);
      }
      else if ( __f.errorReportFunc.__f_ )
      {
        (*((void (**)(void))__f.errorReportFunc.__f_->_vptr$__base + 5))();
      }
      if ( &__f.reportFunc == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)__f.reportFunc.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))__f.reportFunc.__f_->_vptr$__base
         + 4))(__f.reportFunc.__f_);
      }
      else if ( __f.reportFunc.__f_ )
      {
        (*((void (**)(void))__f.reportFunc.__f_->_vptr$__base + 5))();
      }
      if ( &__f == (RBX::Reflection::Logging::ReflectedFileIOUploadFunctions *)__f.loadFileContentFunc.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &,std::string &)>::__base *))__f.loadFileContentFunc.__f_->_vptr$__base
         + 4))(__f.loadFileContentFunc.__f_);
        if ( (v9[0] & 1) == 0 )
          goto LABEL_35;
      }
      else
      {
        if ( __f.loadFileContentFunc.__f_ )
          (*((void (**)(void))__f.loadFileContentFunc.__f_->_vptr$__base + 5))();
        if ( (v9[0] & 1) == 0 )
          goto LABEL_35;
      }
      operator delete(ptr);
LABEL_35:
      v5 = (char *)it.m_imp.px;
      std::string::basic_string(&__f, it.m_imp.px);
      *(_OWORD *)&__f.loadFileContentFunc.__buf_.__lx[24] = *(_OWORD *)(v5 + 24);
      boost::filesystem::detail::directory_iterator_increment(&it, 0);
      if ( (__f.loadFileContentFunc.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&__f.loadFileContentFunc.__buf_.__lx[16]);
      v2 = v4 + (unsigned int)v8;
      px = it.m_imp.px;
    }
    while ( it.m_imp.px );
  }
  pi = it.m_imp.pn.pi_;
  if ( it.m_imp.pn.pi_ )
  {
    if ( !_InterlockedSub(&it.m_imp.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (_DWORD)v2 )
  {
    v13[0] = &off_28994D0;
    v13[1] = RBX::Analytics::EphemeralCounter::reportCounter;
    v14 = v13;
    RBX::Reflection::Logging::ReflectionLogger::reportFileUpload(v2, (__int64)v13);
    if ( v13 == v14 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v14 + 32LL))(v14);
    }
    else if ( v14 )
    {
      (*(void (**)(void))(*v14 + 40LL))();
    }
  }
  RBX::Analytics::flushDeferredEvents();
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
}


// Address: 0x110bee0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger11reportClassEPKNS0_15ClassDescriptorERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_RKNS1_31ReflectedDataReportingFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::reportClass(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::ClassDescriptor *d,
        const std::string *ctx,
        const std::string *reportDate,
        const RBX::Reflection::Logging::ReflectedDataReportingFunctions *reportingHandlers)
{
  const RBX::Reflection::Logging::ReflectedDataReportingFunctions *v5; // r14
  const RBX::Reflection::ClassDescriptor *v6; // rcx
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  const char *v11; // r15
  size_t v12; // rax
  size_t v13; // rbp
  _BYTE *v14; // r13
  size_t v15; // rbx
  __int64 v16; // r15
  const char *v17; // r15
  size_t v18; // rax
  size_t v19; // rbx
  _BYTE *v20; // rbp
  size_t v21; // r13
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *f; // rdi
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // r14
  const char *v27; // r14
  size_t v28; // rax
  size_t v29; // rbp
  _BYTE *v30; // r15
  size_t v31; // rbx
  __int64 v32; // r14
  const char *v33; // r14
  size_t v34; // rax
  size_t v35; // rbx
  _BYTE *v36; // rbp
  size_t v37; // r15
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *v38; // rdi
  __int64 v39; // r12
  __int64 v40; // rax
  __int64 v41; // r13
  __int64 v42; // r14
  const char *v43; // r14
  size_t v44; // rax
  size_t v45; // rbp
  _BYTE *v46; // r15
  size_t v47; // rbx
  __int64 v48; // r14
  const char *v49; // r14
  size_t v50; // rax
  size_t v51; // rbx
  _BYTE *v52; // rbp
  size_t v53; // r15
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *v54; // rdi
  __int64 v55; // r12
  __int64 v56; // rax
  __int64 v57; // r13
  __int64 v58; // r14
  const char *v59; // r14
  size_t v60; // rax
  size_t v61; // rbp
  _BYTE *v62; // r15
  size_t v63; // rbx
  __int64 v64; // r14
  const char *v65; // r14
  size_t v66; // rax
  size_t v67; // rbx
  _BYTE *v68; // rbp
  size_t v69; // r15
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *v70; // rdi
  __int64 v71; // r12
  __int64 v72; // rax
  __int64 v73; // r13
  __int64 v74; // r14
  const char *v75; // r14
  size_t v76; // rax
  size_t v77; // rbp
  _BYTE *v78; // r15
  size_t v79; // rbx
  __int64 v80; // r14
  const char *v81; // r14
  size_t v82; // rax
  size_t v83; // rbx
  _BYTE *v84; // rbp
  size_t v85; // r15
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *v86; // rdi
  _QWORD *v87; // rbx
  _QWORD *v88; // rbp
  void (__fastcall *v89)(_QWORD *, _QWORD, _BYTE *, _BYTE *, _BYTE *); // rax
  _QWORD *v90; // rdi
  int v91; // eax
  _BYTE v92[56]; // [rsp-8h] [rbp-460h] BYREF
  void *v93; // [rsp+30h] [rbp-428h]
  char v94; // [rsp+40h] [rbp-418h] BYREF
  _BYTE v95[23]; // [rsp+41h] [rbp-417h] BYREF
  RBX::Reflection::Logging::ReflectionLogger *v96; // [rsp+60h] [rbp-3F8h]
  std::string *gameId; // [rsp+68h] [rbp-3F0h]
  __int64 v98; // [rsp+70h] [rbp-3E8h]
  const RBX::Reflection::ClassDescriptor *v99; // [rsp+78h] [rbp-3E0h]
  _BYTE v100[16]; // [rsp+80h] [rbp-3D8h] BYREF
  void *ptr; // [rsp+90h] [rbp-3C8h]
  const RBX::Reflection::Logging::ReflectedDataReportingFunctions *v102; // [rsp+98h] [rbp-3C0h]
  std::string *context; // [rsp+A0h] [rbp-3B8h]
  std::string *recordDate; // [rsp+A8h] [rbp-3B0h]
  _BYTE v105[16]; // [rsp+B0h] [rbp-3A8h] BYREF
  void *v106; // [rsp+C0h] [rbp-398h]
  _BYTE v107[16]; // [rsp+C8h] [rbp-390h] BYREF
  void *v108; // [rsp+D8h] [rbp-380h]
  RBX::Reflection::Logging::ReflectedDataReportingFunctions v109; // [rsp+E0h] [rbp-378h] BYREF
  __int128 v110; // [rsp+170h] [rbp-2E8h] BYREF
  __int64 v111; // [rsp+180h] [rbp-2D8h] BYREF
  _BYTE v112[16]; // [rsp+188h] [rbp-2D0h] BYREF
  void *v113; // [rsp+198h] [rbp-2C0h]
  _BYTE v114[16]; // [rsp+1A0h] [rbp-2B8h] BYREF
  void *v115; // [rsp+1B0h] [rbp-2A8h]
  _BYTE v116[32]; // [rsp+1C0h] [rbp-298h] BYREF
  _BYTE *v117; // [rsp+1E0h] [rbp-278h]
  char v118; // [rsp+1F0h] [rbp-268h] BYREF
  char *v119; // [rsp+210h] [rbp-248h]
  char v120; // [rsp+220h] [rbp-238h] BYREF
  char *v121; // [rsp+240h] [rbp-218h]
  __int128 v122; // [rsp+250h] [rbp-208h]
  _BYTE v123[24]; // [rsp+260h] [rbp-1F8h] BYREF
  void *v124; // [rsp+278h] [rbp-1E0h]
  char v125; // [rsp+280h] [rbp-1D8h]
  void *v126; // [rsp+290h] [rbp-1C8h]
  char v127; // [rsp+2A0h] [rbp-1B8h] BYREF
  char *v128; // [rsp+2C0h] [rbp-198h]
  char v129; // [rsp+2D0h] [rbp-188h] BYREF
  char *v130; // [rsp+2F0h] [rbp-168h]
  char v131; // [rsp+300h] [rbp-158h] BYREF
  char *v132; // [rsp+320h] [rbp-138h]
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> v133; // [rsp+330h] [rbp-128h] BYREF
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> v134; // [rsp+360h] [rbp-F8h] BYREF
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> v135; // [rsp+390h] [rbp-C8h] BYREF
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> v136; // [rsp+3C0h] [rbp-98h] BYREF
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> reportFunc; // [rsp+3F0h] [rbp-68h] BYREF
  unsigned __int64 v138; // [rsp+420h] [rbp-38h]

  v5 = reportingHandlers;
  recordDate = reportDate;
  context = ctx;
  v6 = d;
  v96 = this;
  v138 = __readfsqword(0x28u);
  v102 = reportingHandlers;
  v99 = d;
  if ( !(_BYTE)byte_2A0ACB8 )
  {
    v91 = __cxa_guard_acquire(&byte_2A0ACB8);
    v6 = v99;
    if ( v91 )
    {
      RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
      __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
      __cxa_guard_release(&byte_2A0ACB8);
      v5 = v102;
      v6 = v99;
    }
  }
  if ( RBX::Reflection::ClassDescriptor::operator!=(v6, (const RBX::Reflection::ClassDescriptor *)&base) )
  {
    v7 = *((_QWORD *)v99 + 5);
    v98 = *((_QWORD *)v99 + 6);
    if ( v7 != v98 )
    {
      gameId = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v96 + 40);
      v8 = *((_QWORD *)v96 + 15);
      while ( 1 )
      {
        v9 = *(_QWORD *)(v8 + 8LL * *(unsigned int *)(*(_QWORD *)v7 + 32LL));
        if ( v9 )
          break;
LABEL_43:
        v7 += 8;
        if ( v98 == v7 )
          goto LABEL_44;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 48LL) + 8LL);
      if ( (*(_BYTE *)v10 & 1) != 0 )
        v11 = *(const char **)(v10 + 16);
      else
        v11 = (const char *)(v10 + 1);
      *(_OWORD *)&v92[40] = 0;
      v93 = 0;
      v12 = strlen(v11);
      if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&v92[40]);
LABEL_267:
        std::__basic_string_common<true>::__throw_length_error(&v92[8]);
LABEL_268:
        std::__basic_string_common<true>::__throw_length_error(&v92[8]);
LABEL_269:
        std::__basic_string_common<true>::__throw_length_error(&v92[40]);
LABEL_270:
        std::__basic_string_common<true>::__throw_length_error(&v92[40]);
LABEL_271:
        std::__basic_string_common<true>::__throw_length_error(&v92[8]);
LABEL_272:
        std::__basic_string_common<true>::__throw_length_error(&v92[40]);
LABEL_273:
        std::__basic_string_common<true>::__throw_length_error(&v92[8]);
LABEL_274:
        std::__basic_string_common<true>::__throw_length_error(&v92[40]);
LABEL_275:
        std::__basic_string_common<true>::__throw_length_error(&v92[8]);
      }
      v13 = v12;
      if ( v12 >= 0x17 )
      {
        v15 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v14 = operator new(v15);
        v93 = v14;
        *(_QWORD *)&v92[40] = v15 | 1;
        *(_QWORD *)&v92[48] = v13;
      }
      else
      {
        v92[40] = 2 * v12;
        v14 = &v92[41];
        if ( !v12 )
        {
LABEL_20:
          v14[v13] = 0;
          v16 = *(_QWORD *)(*(_QWORD *)v7 + 8LL);
          if ( (*(_BYTE *)v16 & 1) != 0 )
            v17 = *(const char **)(v16 + 16);
          else
            v17 = (const char *)(v16 + 1);
          memset(&v92[8], 0, 24);
          v18 = strlen(v17);
          if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_267;
          v19 = v18;
          if ( v18 >= 0x17 )
          {
            v21 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v20 = operator new(v21);
            *(_QWORD *)&v92[24] = v20;
            *(_QWORD *)&v92[8] = v21 | 1;
            *(_QWORD *)&v92[16] = v19;
          }
          else
          {
            v92[8] = 2 * v18;
            v20 = &v92[9];
            if ( !v18 )
            {
LABEL_29:
              v20[v19] = 0;
              v95[8] = 0;
              *(_WORD *)&v95[9] = 0;
              *(_DWORD *)&v95[11] = 0;
              *(_QWORD *)&v95[15] = 0;
              v94 = 16;
              strcpy(v95, "Propert");
              RBX::format((RBX *)v100, "%llu", v9);
              f = v102->reportFunc.__f_;
              if ( f )
              {
                if ( v102 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)f )
                {
                  reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&reportFunc;
                  (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *))f->_vptr$__base
                   + 3))(
                    f,
                    &reportFunc);
                }
                else
                {
                  reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))f->_vptr$__base + 2))(f);
                }
              }
              else
              {
                reportFunc.__f_ = 0;
              }
              *(_QWORD *)v92 = &reportFunc;
              RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
                context,
                (const std::string *)&v92[40],
                (const std::string *)&v92[8],
                (const std::string *)&v94,
                (const std::string *)v100,
                gameId,
                recordDate,
                *(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v92);
              if ( &reportFunc == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)reportFunc.__f_ )
              {
                (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))reportFunc.__f_->_vptr$__base
                 + 4))(reportFunc.__f_);
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_38;
              }
              else
              {
                if ( reportFunc.__f_ )
                  (*((void (**)(void))reportFunc.__f_->_vptr$__base + 5))();
                if ( (v100[0] & 1) == 0 )
                {
LABEL_38:
                  if ( (v94 & 1) == 0 )
                  {
LABEL_39:
                    if ( (v92[8] & 1) == 0 )
                    {
LABEL_40:
                      if ( (v92[40] & 1) == 0 )
                      {
LABEL_42:
                        v8 = *((_QWORD *)v96 + 15);
                        *(_QWORD *)(v8 + 8LL * *(unsigned int *)(*(_QWORD *)v7 + 32LL)) = 0;
                        goto LABEL_43;
                      }
LABEL_41:
                      operator delete(v93);
                      goto LABEL_42;
                    }
LABEL_8:
                    operator delete(*(void **)&v92[24]);
                    if ( (v92[40] & 1) == 0 )
                      goto LABEL_42;
                    goto LABEL_41;
                  }
LABEL_7:
                  operator delete(*(void **)&v95[15]);
                  if ( (v92[8] & 1) == 0 )
                    goto LABEL_40;
                  goto LABEL_8;
                }
              }
              operator delete(ptr);
              if ( (v94 & 1) == 0 )
                goto LABEL_39;
              goto LABEL_7;
            }
          }
          memcpy(v20, v17, v19);
          goto LABEL_29;
        }
      }
      memcpy(v14, v11, v13);
      goto LABEL_20;
    }
LABEL_44:
    v23 = *((_QWORD *)v99 + 73);
    v98 = *((_QWORD *)v99 + 74);
    if ( v23 != v98 )
    {
      gameId = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v96 + 40);
      v24 = *((_QWORD *)v96 + 21);
      while ( 1 )
      {
        v25 = *(_QWORD *)(v24 + 8LL * *(unsigned int *)(*(_QWORD *)v23 + 32LL));
        if ( v25 )
          break;
LABEL_84:
        v23 += 8;
        if ( v98 == v23 )
          goto LABEL_85;
      }
      v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 48LL) + 8LL);
      if ( (*(_BYTE *)v26 & 1) != 0 )
        v27 = *(const char **)(v26 + 16);
      else
        v27 = (const char *)(v26 + 1);
      *(_OWORD *)&v92[40] = 0;
      v93 = 0;
      v28 = strlen(v27);
      if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_269;
      v29 = v28;
      if ( v28 >= 0x17 )
      {
        v31 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v30 = operator new(v31);
        v93 = v30;
        *(_QWORD *)&v92[40] = v31 | 1;
        *(_QWORD *)&v92[48] = v29;
      }
      else
      {
        v92[40] = 2 * v28;
        v30 = &v92[41];
        if ( !v28 )
        {
LABEL_61:
          v30[v29] = 0;
          v32 = *(_QWORD *)(*(_QWORD *)v23 + 8LL);
          if ( (*(_BYTE *)v32 & 1) != 0 )
            v33 = *(const char **)(v32 + 16);
          else
            v33 = (const char *)(v32 + 1);
          memset(&v92[8], 0, 24);
          v34 = strlen(v33);
          if ( v34 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_268;
          v35 = v34;
          if ( v34 >= 0x17 )
          {
            v37 = (v34 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v36 = operator new(v37);
            *(_QWORD *)&v92[24] = v36;
            *(_QWORD *)&v92[8] = v37 | 1;
            *(_QWORD *)&v92[16] = v35;
          }
          else
          {
            v92[8] = 2 * v34;
            v36 = &v92[9];
            if ( !v34 )
            {
LABEL_70:
              v36[v35] = 0;
              v95[8] = 0;
              *(_WORD *)&v95[9] = 0;
              *(_DWORD *)&v95[11] = 0;
              *(_QWORD *)&v95[15] = 0;
              v94 = 16;
              strcpy(v95, "Propert");
              RBX::format((RBX *)v100, "%llu", v25);
              v38 = v102->reportFunc.__f_;
              if ( v38 )
              {
                if ( v102 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)v38 )
                {
                  v136.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v136;
                  (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *))v38->_vptr$__base
                   + 3))(
                    v38,
                    &v136);
                }
                else
                {
                  v136.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v38->_vptr$__base + 2))(v38);
                }
              }
              else
              {
                v136.__f_ = 0;
              }
              *(_QWORD *)v92 = &v136;
              RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
                context,
                (const std::string *)&v92[40],
                (const std::string *)&v92[8],
                (const std::string *)&v94,
                (const std::string *)v100,
                gameId,
                recordDate,
                *(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v92);
              if ( &v136 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v136.__f_ )
              {
                (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v136.__f_->_vptr$__base
                 + 4))(v136.__f_);
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_79;
              }
              else
              {
                if ( v136.__f_ )
                  (*((void (**)(void))v136.__f_->_vptr$__base + 5))();
                if ( (v100[0] & 1) == 0 )
                {
LABEL_79:
                  if ( (v94 & 1) == 0 )
                  {
LABEL_80:
                    if ( (v92[8] & 1) == 0 )
                    {
LABEL_81:
                      if ( (v92[40] & 1) == 0 )
                      {
LABEL_83:
                        v24 = *((_QWORD *)v96 + 21);
                        *(_QWORD *)(v24 + 8LL * *(unsigned int *)(*(_QWORD *)v23 + 32LL)) = 0;
                        goto LABEL_84;
                      }
LABEL_82:
                      operator delete(v93);
                      goto LABEL_83;
                    }
LABEL_49:
                    operator delete(*(void **)&v92[24]);
                    if ( (v92[40] & 1) == 0 )
                      goto LABEL_83;
                    goto LABEL_82;
                  }
LABEL_48:
                  operator delete(*(void **)&v95[15]);
                  if ( (v92[8] & 1) == 0 )
                    goto LABEL_81;
                  goto LABEL_49;
                }
              }
              operator delete(ptr);
              if ( (v94 & 1) == 0 )
                goto LABEL_80;
              goto LABEL_48;
            }
          }
          memcpy(v36, v33, v35);
          goto LABEL_70;
        }
      }
      memcpy(v30, v27, v29);
      goto LABEL_61;
    }
LABEL_85:
    v39 = *((_QWORD *)v99 + 39);
    v98 = *((_QWORD *)v99 + 40);
    v5 = v102;
    if ( v39 != v98 )
    {
      gameId = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v96 + 40);
      v40 = *((_QWORD *)v96 + 9);
      while ( 1 )
      {
        v41 = *(_QWORD *)(v40 + 8LL * *(unsigned int *)(*(_QWORD *)v39 + 32LL));
        if ( v41 )
          break;
LABEL_125:
        v39 += 8;
        if ( v98 == v39 )
          goto LABEL_126;
      }
      v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 48LL) + 8LL);
      if ( (*(_BYTE *)v42 & 1) != 0 )
        v43 = *(const char **)(v42 + 16);
      else
        v43 = (const char *)(v42 + 1);
      *(_OWORD *)&v92[40] = 0;
      v93 = 0;
      v44 = strlen(v43);
      if ( v44 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_270;
      v45 = v44;
      if ( v44 >= 0x17 )
      {
        v47 = (v44 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v46 = operator new(v47);
        v93 = v46;
        *(_QWORD *)&v92[40] = v47 | 1;
        *(_QWORD *)&v92[48] = v45;
      }
      else
      {
        v92[40] = 2 * v44;
        v46 = &v92[41];
        if ( !v44 )
        {
LABEL_102:
          v46[v45] = 0;
          v48 = *(_QWORD *)(*(_QWORD *)v39 + 8LL);
          if ( (*(_BYTE *)v48 & 1) != 0 )
            v49 = *(const char **)(v48 + 16);
          else
            v49 = (const char *)(v48 + 1);
          memset(&v92[8], 0, 24);
          v50 = strlen(v49);
          if ( v50 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_271;
          v51 = v50;
          if ( v50 >= 0x17 )
          {
            v53 = (v50 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v52 = operator new(v53);
            *(_QWORD *)&v92[24] = v52;
            *(_QWORD *)&v92[8] = v53 | 1;
            *(_QWORD *)&v92[16] = v51;
          }
          else
          {
            v92[8] = 2 * v50;
            v52 = &v92[9];
            if ( !v50 )
            {
LABEL_111:
              v52[v51] = 0;
              v95[8] = 0;
              *(_WORD *)&v95[9] = 0;
              *(_DWORD *)&v95[11] = 0;
              *(_QWORD *)&v95[15] = 0;
              v94 = 16;
              strcpy(v95, "Functio");
              RBX::format((RBX *)v100, "%llu", v41);
              v5 = v102;
              v54 = v102->reportFunc.__f_;
              if ( v54 )
              {
                if ( v102 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)v54 )
                {
                  v135.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v135;
                  (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *))v54->_vptr$__base
                   + 3))(
                    v54,
                    &v135);
                }
                else
                {
                  v135.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v54->_vptr$__base + 2))(v54);
                }
              }
              else
              {
                v135.__f_ = 0;
              }
              *(_QWORD *)v92 = &v135;
              RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
                context,
                (const std::string *)&v92[40],
                (const std::string *)&v92[8],
                (const std::string *)&v94,
                (const std::string *)v100,
                gameId,
                recordDate,
                *(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v92);
              if ( &v135 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v135.__f_ )
              {
                (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v135.__f_->_vptr$__base
                 + 4))(v135.__f_);
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_120;
              }
              else
              {
                if ( v135.__f_ )
                  (*((void (**)(void))v135.__f_->_vptr$__base + 5))();
                if ( (v100[0] & 1) == 0 )
                {
LABEL_120:
                  if ( (v94 & 1) == 0 )
                  {
LABEL_121:
                    if ( (v92[8] & 1) == 0 )
                    {
LABEL_122:
                      if ( (v92[40] & 1) == 0 )
                      {
LABEL_124:
                        v40 = *((_QWORD *)v96 + 9);
                        *(_QWORD *)(v40 + 8LL * *(unsigned int *)(*(_QWORD *)v39 + 32LL)) = 0;
                        goto LABEL_125;
                      }
LABEL_123:
                      operator delete(v93);
                      goto LABEL_124;
                    }
LABEL_90:
                    operator delete(*(void **)&v92[24]);
                    if ( (v92[40] & 1) == 0 )
                      goto LABEL_124;
                    goto LABEL_123;
                  }
LABEL_89:
                  operator delete(*(void **)&v95[15]);
                  if ( (v92[8] & 1) == 0 )
                    goto LABEL_122;
                  goto LABEL_90;
                }
              }
              operator delete(ptr);
              if ( (v94 & 1) == 0 )
                goto LABEL_121;
              goto LABEL_89;
            }
          }
          memcpy(v52, v49, v51);
          goto LABEL_111;
        }
      }
      memcpy(v46, v43, v45);
      goto LABEL_102;
    }
LABEL_126:
    v55 = *((_QWORD *)v99 + 56);
    v98 = *((_QWORD *)v99 + 57);
    if ( v55 != v98 )
    {
      gameId = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v96 + 40);
      v56 = *((_QWORD *)v96 + 12);
      while ( 1 )
      {
        v57 = *(_QWORD *)(v56 + 8LL * *(unsigned int *)(*(_QWORD *)v55 + 32LL));
        if ( v57 )
          break;
LABEL_166:
        v55 += 8;
        if ( v98 == v55 )
          goto LABEL_167;
      }
      v58 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 48LL) + 8LL);
      if ( (*(_BYTE *)v58 & 1) != 0 )
        v59 = *(const char **)(v58 + 16);
      else
        v59 = (const char *)(v58 + 1);
      *(_OWORD *)&v92[40] = 0;
      v93 = 0;
      v60 = strlen(v59);
      if ( v60 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_272;
      v61 = v60;
      if ( v60 >= 0x17 )
      {
        v63 = (v60 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v62 = operator new(v63);
        v93 = v62;
        *(_QWORD *)&v92[40] = v63 | 1;
        *(_QWORD *)&v92[48] = v61;
      }
      else
      {
        v92[40] = 2 * v60;
        v62 = &v92[41];
        if ( !v60 )
        {
LABEL_143:
          v62[v61] = 0;
          v64 = *(_QWORD *)(*(_QWORD *)v55 + 8LL);
          if ( (*(_BYTE *)v64 & 1) != 0 )
            v65 = *(const char **)(v64 + 16);
          else
            v65 = (const char *)(v64 + 1);
          memset(&v92[8], 0, 24);
          v66 = strlen(v65);
          if ( v66 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_273;
          v67 = v66;
          if ( v66 >= 0x17 )
          {
            v69 = (v66 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v68 = operator new(v69);
            *(_QWORD *)&v92[24] = v68;
            *(_QWORD *)&v92[8] = v69 | 1;
            *(_QWORD *)&v92[16] = v67;
          }
          else
          {
            v92[8] = 2 * v66;
            v68 = &v92[9];
            if ( !v66 )
            {
LABEL_152:
              v68[v67] = 0;
              v95[8] = 0;
              *(_WORD *)&v95[9] = 0;
              *(_DWORD *)&v95[11] = 0;
              *(_QWORD *)&v95[15] = 0;
              v94 = 16;
              strcpy(v95, "Functio");
              RBX::format((RBX *)v100, "%llu", v57);
              v5 = v102;
              v70 = v102->reportFunc.__f_;
              if ( v70 )
              {
                if ( v102 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)v70 )
                {
                  v134.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v134;
                  (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *))v70->_vptr$__base
                   + 3))(
                    v70,
                    &v134);
                }
                else
                {
                  v134.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v70->_vptr$__base + 2))(v70);
                }
              }
              else
              {
                v134.__f_ = 0;
              }
              *(_QWORD *)v92 = &v134;
              RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
                context,
                (const std::string *)&v92[40],
                (const std::string *)&v92[8],
                (const std::string *)&v94,
                (const std::string *)v100,
                gameId,
                recordDate,
                *(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v92);
              if ( &v134 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v134.__f_ )
              {
                (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v134.__f_->_vptr$__base
                 + 4))(v134.__f_);
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_161;
              }
              else
              {
                if ( v134.__f_ )
                  (*((void (**)(void))v134.__f_->_vptr$__base + 5))();
                if ( (v100[0] & 1) == 0 )
                {
LABEL_161:
                  if ( (v94 & 1) == 0 )
                  {
LABEL_162:
                    if ( (v92[8] & 1) == 0 )
                    {
LABEL_163:
                      if ( (v92[40] & 1) == 0 )
                      {
LABEL_165:
                        v56 = *((_QWORD *)v96 + 12);
                        *(_QWORD *)(v56 + 8LL * *(unsigned int *)(*(_QWORD *)v55 + 32LL)) = 0;
                        goto LABEL_166;
                      }
LABEL_164:
                      operator delete(v93);
                      goto LABEL_165;
                    }
LABEL_131:
                    operator delete(*(void **)&v92[24]);
                    if ( (v92[40] & 1) == 0 )
                      goto LABEL_165;
                    goto LABEL_164;
                  }
LABEL_130:
                  operator delete(*(void **)&v95[15]);
                  if ( (v92[8] & 1) == 0 )
                    goto LABEL_163;
                  goto LABEL_131;
                }
              }
              operator delete(ptr);
              if ( (v94 & 1) == 0 )
                goto LABEL_162;
              goto LABEL_130;
            }
          }
          memcpy(v68, v65, v67);
          goto LABEL_152;
        }
      }
      memcpy(v62, v59, v61);
      goto LABEL_143;
    }
LABEL_167:
    v71 = *((_QWORD *)v99 + 22);
    v98 = *((_QWORD *)v99 + 23);
    if ( v71 != v98 )
    {
      gameId = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v96 + 40);
      v72 = *((_QWORD *)v96 + 18);
      while ( 1 )
      {
        v73 = *(_QWORD *)(v72 + 8LL * *(unsigned int *)(*(_QWORD *)v71 + 32LL));
        if ( v73 )
          break;
LABEL_207:
        v71 += 8;
        if ( v98 == v71 )
          goto LABEL_208;
      }
      v74 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v71 + 48LL) + 8LL);
      if ( (*(_BYTE *)v74 & 1) != 0 )
        v75 = *(const char **)(v74 + 16);
      else
        v75 = (const char *)(v74 + 1);
      *(_OWORD *)&v92[40] = 0;
      v93 = 0;
      v76 = strlen(v75);
      if ( v76 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_274;
      v77 = v76;
      if ( v76 >= 0x17 )
      {
        v79 = (v76 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v78 = operator new(v79);
        v93 = v78;
        *(_QWORD *)&v92[40] = v79 | 1;
        *(_QWORD *)&v92[48] = v77;
      }
      else
      {
        v92[40] = 2 * v76;
        v78 = &v92[41];
        if ( !v76 )
        {
LABEL_184:
          v78[v77] = 0;
          v80 = *(_QWORD *)(*(_QWORD *)v71 + 8LL);
          if ( (*(_BYTE *)v80 & 1) != 0 )
            v81 = *(const char **)(v80 + 16);
          else
            v81 = (const char *)(v80 + 1);
          memset(&v92[8], 0, 24);
          v82 = strlen(v81);
          if ( v82 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_275;
          v83 = v82;
          if ( v82 >= 0x17 )
          {
            v85 = (v82 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v84 = operator new(v85);
            *(_QWORD *)&v92[24] = v84;
            *(_QWORD *)&v92[8] = v85 | 1;
            *(_QWORD *)&v92[16] = v83;
          }
          else
          {
            v92[8] = 2 * v82;
            v84 = &v92[9];
            if ( !v82 )
            {
LABEL_193:
              v84[v83] = 0;
              *(_OWORD *)&v95[7] = 0;
              v94 = 12;
              strcpy(v95, "Signal");
              RBX::format((RBX *)v100, "%llu", v73);
              v5 = v102;
              v86 = v102->reportFunc.__f_;
              if ( v86 )
              {
                if ( v102 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)v86 )
                {
                  v133.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v133;
                  (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *))v86->_vptr$__base
                   + 3))(
                    v86,
                    &v133);
                }
                else
                {
                  v133.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v86->_vptr$__base + 2))(v86);
                }
              }
              else
              {
                v133.__f_ = 0;
              }
              *(_QWORD *)v92 = &v133;
              RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
                context,
                (const std::string *)&v92[40],
                (const std::string *)&v92[8],
                (const std::string *)&v94,
                (const std::string *)v100,
                gameId,
                recordDate,
                *(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v92);
              if ( &v133 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v133.__f_ )
              {
                (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v133.__f_->_vptr$__base
                 + 4))(v133.__f_);
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_202;
              }
              else
              {
                if ( v133.__f_ )
                  (*((void (**)(void))v133.__f_->_vptr$__base + 5))();
                if ( (v100[0] & 1) == 0 )
                {
LABEL_202:
                  if ( (v94 & 1) == 0 )
                  {
LABEL_203:
                    if ( (v92[8] & 1) == 0 )
                    {
LABEL_204:
                      if ( (v92[40] & 1) == 0 )
                      {
LABEL_206:
                        v72 = *((_QWORD *)v96 + 18);
                        *(_QWORD *)(v72 + 8LL * *(unsigned int *)(*(_QWORD *)v71 + 32LL)) = 0;
                        goto LABEL_207;
                      }
LABEL_205:
                      operator delete(v93);
                      goto LABEL_206;
                    }
LABEL_172:
                    operator delete(*(void **)&v92[24]);
                    if ( (v92[40] & 1) == 0 )
                      goto LABEL_206;
                    goto LABEL_205;
                  }
LABEL_171:
                  operator delete(*(void **)&v95[15]);
                  if ( (v92[8] & 1) == 0 )
                    goto LABEL_204;
                  goto LABEL_172;
                }
              }
              operator delete(ptr);
              if ( (v94 & 1) == 0 )
                goto LABEL_203;
              goto LABEL_171;
            }
          }
          memcpy(v84, v81, v83);
          goto LABEL_193;
        }
      }
      memcpy(v78, v75, v77);
      goto LABEL_184;
    }
  }
LABEL_208:
  v87 = (_QWORD *)*((_QWORD *)v99 + 94);
  v88 = (_QWORD *)*((_QWORD *)v99 + 95);
  std::string::basic_string(v107, context);
  std::string::basic_string(v105, recordDate);
  RBX::Reflection::Logging::ReflectedDataReportingFunctions::ReflectedDataReportingFunctions(&v109, v5);
  boost::bind<void,RBX::Reflection::Logging::ReflectionLogger,RBX::Reflection::ClassDescriptor const*,std::string const&,std::string const&,RBX::Reflection::Logging::ReflectedDataReportingFunctions const&,RBX::Reflection::Logging::ReflectionLogger*,boost::arg<1>,std::string,std::string,RBX::Reflection::Logging::ReflectedDataReportingFunctions>(
    (boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Reflection::Logging::ReflectionLogger,const RBX::Reflection::ClassDescriptor *,const std::string &,const std::string &,const RBX::Reflection::Logging::ReflectedDataReportingFunctions &>,boost::_bi::list5<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<std::string >,boost::_bi::value<RBX::Reflection::Logging::ReflectedDataReportingFunctions> > > *)&v110,
    (unsigned int)RBX::Reflection::Logging::ReflectionLogger::reportClass,
    0,
    &v109);
  for ( ; v88 != v87; ++v87 )
  {
    v89 = (void (__fastcall *)(_QWORD *, _QWORD, _BYTE *, _BYTE *, _BYTE *))v110;
    v90 = (_QWORD *)(*((_QWORD *)&v110 + 1) + v111);
    if ( (v110 & 1) != 0 )
      v89 = *(void (__fastcall **)(_QWORD *, _QWORD, _BYTE *, _BYTE *, _BYTE *))(*v90 + v110 - 1);
    v89(v90, *v87, v112, v114, v116);
  }
  v122 = v110;
  boost::_bi::storage5<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<std::string>,boost::_bi::value<RBX::Reflection::Logging::ReflectedDataReportingFunctions>>::storage5(
    (boost::_bi::storage5<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<std::string >,boost::_bi::value<RBX::Reflection::Logging::ReflectedDataReportingFunctions> > *)v123,
    (boost::_bi::storage5<boost::_bi::value<RBX::Reflection::Logging::ReflectionLogger *>,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<std::string >,boost::_bi::value<RBX::Reflection::Logging::ReflectedDataReportingFunctions> > *)&v111);
  if ( &v131 == v132 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v132 + 32LL))(v132);
  }
  else if ( v132 )
  {
    (*(void (**)(void))(*(_QWORD *)v132 + 40LL))();
  }
  if ( &v129 == v130 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v130 + 32LL))(v130);
  }
  else if ( v130 )
  {
    (*(void (**)(void))(*(_QWORD *)v130 + 40LL))();
  }
  if ( &v127 == v128 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v128 + 32LL))(v128);
    if ( (v125 & 1) != 0 )
LABEL_224:
      operator delete(v126);
  }
  else
  {
    if ( v128 )
      (*(void (**)(void))(*(_QWORD *)v128 + 40LL))();
    if ( (v125 & 1) != 0 )
      goto LABEL_224;
  }
  if ( (v123[8] & 1) != 0 )
    operator delete(v124);
  if ( &v120 == v121 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v121 + 32LL))(v121);
  }
  else if ( v121 )
  {
    (*(void (**)(void))(*(_QWORD *)v121 + 40LL))();
  }
  if ( &v118 == v119 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v119 + 32LL))(v119);
  }
  else if ( v119 )
  {
    (*(void (**)(void))(*(_QWORD *)v119 + 40LL))();
  }
  if ( v116 == v117 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v117 + 32LL))(v117);
    if ( (v114[0] & 1) != 0 )
LABEL_241:
      operator delete(v115);
  }
  else
  {
    if ( v117 )
      (*(void (**)(void))(*(_QWORD *)v117 + 40LL))();
    if ( (v114[0] & 1) != 0 )
      goto LABEL_241;
  }
  if ( (v112[0] & 1) != 0 )
    operator delete(v113);
  if ( &v109.counterReportFunc == (std::function<void (const std::string &,int,bool)> *)v109.counterReportFunc.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v109.counterReportFunc.__f_->_vptr$__base
     + 4))(v109.counterReportFunc.__f_);
  }
  else if ( v109.counterReportFunc.__f_ )
  {
    (*((void (**)(void))v109.counterReportFunc.__f_->_vptr$__base + 5))();
  }
  if ( &v109.getDateFunc == (std::function<std::string ()> *)v109.getDateFunc.__f_ )
  {
    (*((void (__fastcall **)(std::function<std::string ()>::__base *))v109.getDateFunc.__f_->_vptr$__base + 4))(v109.getDateFunc.__f_);
  }
  else if ( v109.getDateFunc.__f_ )
  {
    (*((void (**)(void))v109.getDateFunc.__f_->_vptr$__base + 5))();
  }
  if ( &v109 == (RBX::Reflection::Logging::ReflectedDataReportingFunctions *)v109.reportFunc.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v109.reportFunc.__f_->_vptr$__base
     + 4))(v109.reportFunc.__f_);
    if ( (v105[0] & 1) != 0 )
LABEL_258:
      operator delete(v106);
  }
  else
  {
    if ( v109.reportFunc.__f_ )
      (*((void (**)(void))v109.reportFunc.__f_->_vptr$__base + 5))();
    if ( (v105[0] & 1) != 0 )
      goto LABEL_258;
  }
  if ( (v107[0] & 1) != 0 )
    operator delete(v108);
}


// Address: 0x110d680 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger10reportEnumEPKNS0_14EnumDescriptorERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_RKNS1_31ReflectedDataReportingFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::reportEnum(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::EnumDescriptor *d,
        const std::string *ctx,
        const std::string *reportDate,
        const RBX::Reflection::Logging::ReflectedDataReportingFunctions *reportingHandlers)
{
  __int64 *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r14
  const char *v11; // r14
  size_t v12; // rax
  size_t v13; // rbx
  _BYTE *v14; // r13
  __int64 v15; // r15
  size_t v16; // rbp
  __int64 v17; // r14
  bool v18; // zf
  const char *v19; // r14
  size_t v20; // rax
  size_t v21; // rbp
  _BYTE *v22; // rbx
  size_t v23; // r13
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *f; // rdi
  _BYTE v25[56]; // [rsp-8h] [rbp-120h] BYREF
  void *v26; // [rsp+30h] [rbp-E8h]
  RBX::Reflection::Logging::ReflectionLogger *v27; // [rsp+40h] [rbp-D8h]
  __int64 v28; // [rsp+48h] [rbp-D0h]
  char v29; // [rsp+50h] [rbp-C8h] BYREF
  char v30[7]; // [rsp+51h] [rbp-C7h] BYREF
  __int128 v31; // [rsp+58h] [rbp-C0h]
  __int64 v32; // [rsp+68h] [rbp-B0h]
  std::string *gameId; // [rsp+70h] [rbp-A8h]
  const RBX::Reflection::Logging::ReflectedDataReportingFunctions *v34; // [rsp+78h] [rbp-A0h]
  std::string *context; // [rsp+80h] [rbp-98h]
  std::string *recordDate; // [rsp+88h] [rbp-90h]
  __int64 *v37; // [rsp+90h] [rbp-88h]
  _BYTE v38[16]; // [rsp+98h] [rbp-80h] BYREF
  void *ptr; // [rsp+A8h] [rbp-70h]
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> reportFunc; // [rsp+B0h] [rbp-68h] BYREF
  unsigned __int64 v41; // [rsp+E0h] [rbp-38h]

  recordDate = reportDate;
  context = ctx;
  v27 = this;
  v41 = __readfsqword(0x28u);
  v5 = (__int64 *)*((_QWORD *)d + 7);
  v37 = (__int64 *)*((_QWORD *)d + 8);
  if ( v5 != v37 )
  {
    gameId = (RBX::Reflection::Logging::ReflectionLogger *)((char *)v27 + 40);
    v6 = *((_QWORD *)v27 + 24);
    v34 = reportingHandlers;
    while ( 1 )
    {
      v8 = *v5;
      v9 = *(_QWORD *)(v6 + 8LL * *(unsigned int *)(*v5 + 32));
      if ( v9 )
        break;
LABEL_41:
      if ( v37 == ++v5 )
        return;
    }
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 8LL);
    if ( (*(_BYTE *)v10 & 1) != 0 )
      v11 = *(const char **)(v10 + 16);
    else
      v11 = (const char *)(v10 + 1);
    *(_OWORD *)&v25[40] = 0;
    v26 = 0;
    v12 = strlen(v11);
    if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v25[40]);
LABEL_44:
      std::__basic_string_common<true>::__throw_length_error(&v25[8]);
    }
    v13 = v12;
    if ( v12 >= 0x17 )
    {
      v32 = v9;
      v15 = v8;
      v16 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v14 = operator new(v16);
      v26 = v14;
      *(_QWORD *)&v25[40] = v16 | 1;
      v8 = v15;
      v9 = v32;
      *(_QWORD *)&v25[48] = v13;
    }
    else
    {
      v25[40] = 2 * v12;
      v14 = &v25[41];
      if ( !v12 )
      {
LABEL_18:
        v14[v13] = 0;
        v17 = *(_QWORD *)(v8 + 8);
        v18 = (*(_BYTE *)v17 & 1) == 0;
        v28 = v8;
        if ( v18 )
          v19 = (const char *)(v17 + 1);
        else
          v19 = *(const char **)(v17 + 16);
        memset(&v25[8], 0, 24);
        v20 = strlen(v19);
        if ( v20 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_44;
        v21 = v20;
        if ( v20 >= 0x17 )
        {
          v23 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v22 = operator new(v23);
          *(_QWORD *)&v25[24] = v22;
          *(_QWORD *)&v25[8] = v23 | 1;
          *(_QWORD *)&v25[16] = v21;
        }
        else
        {
          v25[8] = 2 * v20;
          v22 = &v25[9];
          if ( !v20 )
          {
LABEL_27:
            v22[v21] = 0;
            v31 = 0;
            v29 = 12;
            strcpy(v30, "Signal");
            RBX::format((RBX *)v38, "%llu", v9);
            f = v34->reportFunc.__f_;
            if ( f )
            {
              if ( v34 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)f )
              {
                reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&reportFunc;
                (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *))f->_vptr$__base
                 + 3))(
                  f,
                  &reportFunc);
              }
              else
              {
                reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))f->_vptr$__base + 2))(f);
              }
            }
            else
            {
              reportFunc.__f_ = 0;
            }
            *(_QWORD *)v25 = &reportFunc;
            RBX::Reflection::Logging::ReflectionLogger::reportLuaApiUsed(
              context,
              (const std::string *)&v25[40],
              (const std::string *)&v25[8],
              (const std::string *)&v29,
              (const std::string *)v38,
              gameId,
              recordDate,
              *(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v25);
            if ( &reportFunc == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)reportFunc.__f_ )
            {
              (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))reportFunc.__f_->_vptr$__base
               + 4))(reportFunc.__f_);
              v7 = v28;
              if ( (v38[0] & 1) == 0 )
                goto LABEL_36;
            }
            else
            {
              v7 = v28;
              if ( reportFunc.__f_ )
                (*((void (**)(void))reportFunc.__f_->_vptr$__base + 5))();
              if ( (v38[0] & 1) == 0 )
              {
LABEL_36:
                if ( (v29 & 1) == 0 )
                {
LABEL_37:
                  if ( (v25[8] & 1) == 0 )
                  {
LABEL_38:
                    if ( (v25[40] & 1) == 0 )
                    {
LABEL_40:
                      v6 = *((_QWORD *)v27 + 24);
                      *(_QWORD *)(v6 + 8LL * *(unsigned int *)(v7 + 32)) = 0;
                      goto LABEL_41;
                    }
LABEL_39:
                    operator delete(v26);
                    goto LABEL_40;
                  }
LABEL_6:
                  operator delete(*(void **)&v25[24]);
                  if ( (v25[40] & 1) == 0 )
                    goto LABEL_40;
                  goto LABEL_39;
                }
LABEL_5:
                operator delete(*((void **)&v31 + 1));
                if ( (v25[8] & 1) == 0 )
                  goto LABEL_38;
                goto LABEL_6;
              }
            }
            operator delete(ptr);
            if ( (v29 & 1) == 0 )
              goto LABEL_37;
            goto LABEL_5;
          }
        }
        memcpy(v22, v19, v21);
        goto LABEL_27;
      }
    }
    memcpy(v14, v11, v13);
    goto LABEL_18;
  }
}


// Address: 0x110db20 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger11publishDataERKNS1_31ReflectedDataReportingFunctionsE
void __fastcall RBX::Reflection::Logging::ReflectionLogger::publishData(
        RBX::Reflection::Logging::ReflectionLogger *this,
        const RBX::Reflection::Logging::ReflectedDataReportingFunctions *uploadFunctions)
{
  int v3; // eax
  std::function<std::string ()>::__base *f; // rsi
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v5; // rbx
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v6; // r12
  std::function<void (const std::string &,int,bool)>::__base *v7; // rdi
  _QWORD *exception; // rax
  std::function<void (const std::string &,int,bool)> counterReportFunc; // [rsp+0h] [rbp-98h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE *v11; // [rsp+50h] [rbp-48h]
  unsigned __int64 v12; // [rsp+60h] [rbp-38h]

  v12 = __readfsqword(0x28u);
  memset(&counterReportFunc, 0, 24);
  v3 = *((_DWORD *)this + 16);
  if ( v3 == 3 )
  {
    std::string::assign(&counterReportFunc, off_28598C0[0]);
  }
  else if ( v3 == 2 )
  {
    std::string::assign(&counterReportFunc, off_28598B8[0]);
  }
  else
  {
    std::string::assign(&counterReportFunc, off_28598C8[0]);
  }
  f = uploadFunctions->getDateFunc.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(unsigned __int8 *))f->_vptr$__base + 6))(&counterReportFunc.__buf_.__lx[24]);
  if ( !(_BYTE)byte_2A0ACB8 && __cxa_guard_acquire(&byte_2A0ACB8) )
  {
    RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
    __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
    __cxa_guard_release(&byte_2A0ACB8);
  }
  RBX::Reflection::Logging::ReflectionLogger::reportClass(
    this,
    (const RBX::Reflection::ClassDescriptor *)&base,
    (const std::string *)&counterReportFunc,
    (const std::string *)&counterReportFunc.__buf_.__lx[24],
    uploadFunctions);
  v5.__i = RBX::Reflection::EnumDescriptor::enumsBegin().__i;
  for ( v6.__i = RBX::Reflection::EnumDescriptor::enumsEnd().__i; v6.__i != v5.__i; ++v5.__i )
    RBX::Reflection::Logging::ReflectionLogger::reportEnum(
      this,
      *v5.__i,
      (const std::string *)&counterReportFunc,
      (const std::string *)&counterReportFunc.__buf_.__lx[24],
      uploadFunctions);
  v7 = uploadFunctions->counterReportFunc.__f_;
  if ( v7 )
  {
    if ( &uploadFunctions->counterReportFunc == (std::function<void (const std::string &,int,bool)> *)v7 )
    {
      v11 = v10;
      (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v7->_vptr$__base + 3))(v7);
    }
    else
    {
      v11 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v7->_vptr$__base
                      + 2))(v7);
    }
  }
  else
  {
    v11 = 0;
  }
  RBX::Reflection::Logging::ReflectionLogger::reportFileUpload(1, (__int64)v10);
  if ( v10 == v11 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
    if ( (counterReportFunc.__buf_.__lx[24] & 1) != 0 )
LABEL_19:
      operator delete((&counterReportFunc.__f_)[1]);
  }
  else
  {
    if ( v11 )
      (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
    if ( (counterReportFunc.__buf_.__lx[24] & 1) != 0 )
      goto LABEL_19;
  }
  if ( (counterReportFunc.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&counterReportFunc.__buf_.__lx[16]);
}


// Address: 0x110dde0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLogger11publishDataEv
void __fastcall RBX::Reflection::Logging::ReflectionLogger::publishData(
        RBX::Reflection::Logging::ReflectionLogger *this)
{
  RBX::Reflection::Logging::ReflectedDataReportingFunctions v1; // [rsp+0h] [rbp-F8h] BYREF
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> v2; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v3; // [rsp+C8h] [rbp-30h]

  v3 = __readfsqword(0x28u);
  v1.reportFunc.__f_ = 0;
  v1.getDateFunc.__f_ = 0;
  v1.counterReportFunc.__f_ = 0;
  *(_QWORD *)v2.__buf_.__lx = &off_2899410;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::Analytics::EventIngest::sendEventDeferred;
  v2.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v2;
  std::function<void ()(std::string const&,std::string const&,std::string const&,boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::string>>> const&)>::swap(
    &v2,
    &v1.reportFunc);
  if ( &v2 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_28991D0;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::Reflection::Logging::getDate;
  v2.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v2;
  std::function<std::string ()(void)>::swap((std::function<std::string ()> *)&v2, &v1.getDateFunc);
  if ( &v2 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v2.__buf_.__lx = &off_28994D0;
  *(_QWORD *)&v2.__buf_.__lx[8] = RBX::Analytics::EphemeralCounter::reportCounter;
  v2.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)&v2;
  std::function<void ()(std::string const&,int,bool)>::swap(
    (std::function<void (const std::string &,int,bool)> *)&v2,
    &v1.counterReportFunc);
  if ( &v2 == (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)> *)v2.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v2.__f_->_vptr$__base
     + 4))(v2.__f_);
  }
  else if ( v2.__f_ )
  {
    (*((void (**)(void))v2.__f_->_vptr$__base + 5))();
  }
  RBX::Reflection::Logging::ReflectionLogger::publishData(this, &v1);
  if ( &v1.counterReportFunc == (std::function<void (const std::string &,int,bool)> *)v1.counterReportFunc.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v1.counterReportFunc.__f_->_vptr$__base
     + 4))(v1.counterReportFunc.__f_);
  }
  else if ( v1.counterReportFunc.__f_ )
  {
    (*((void (**)(void))v1.counterReportFunc.__f_->_vptr$__base + 5))();
  }
  if ( &v1.getDateFunc == (std::function<std::string ()> *)v1.getDateFunc.__f_ )
  {
    (*((void (__fastcall **)(std::function<std::string ()>::__base *))v1.getDateFunc.__f_->_vptr$__base + 4))(v1.getDateFunc.__f_);
  }
  else if ( v1.getDateFunc.__f_ )
  {
    (*((void (**)(void))v1.getDateFunc.__f_->_vptr$__base + 5))();
  }
  if ( &v1 == (RBX::Reflection::Logging::ReflectedDataReportingFunctions *)v1.reportFunc.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))v1.reportFunc.__f_->_vptr$__base
     + 4))(v1.reportFunc.__f_);
  }
  else if ( v1.reportFunc.__f_ )
  {
    (*((void (**)(void))v1.reportFunc.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x1111550 | Name: _GLOBAL__sub_I_ReflectionLogger.cpp
void __cdecl GLOBAL__sub_I_ReflectionLogger_cpp()
{
  qword_2A0AD88 = (__int64)boost::system::generic_category();
  qword_2A0AD90 = (__int64)boost::system::generic_category();
  qword_2A0AD98 = (__int64)boost::system::system_category();
}


