// Address: 0x27869a0 | Name: _ZN4FLog16RegisterLogGroupEPKcPh11FastVarType
int __fastcall FLog::RegisterLogGroup(const char *groupName, FLog::Channel *groupVar, FastVarType fastVarType)
{
  FLog::Channel *v4; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // r13
  size_t v6; // rax
  size_t v7; // rbp
  char *v8; // rbx
  FastVarType v9; // r15d
  size_t v10; // r14
  char *v11; // rbp
  char *v12; // r13
  char *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rax
  struct _Unwind_Exception *v29; // rax
  struct _Unwind_Exception *v30; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v32; // [rsp+10h] [rbp-68h]
  FastVarType v33; // [rsp+1Ch] [rbp-5Ch]
  FLog::Channel *v34; // [rsp+20h] [rbp-58h]
  _BYTE k[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  char *v37; // [rsp+40h] [rbp-38h]

  v4 = groupVar;
  v5 = qword_2BA4310;
  if ( qword_2BA4310 )
  {
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  else
  {
    v5 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *)operator new(0x30u);
    v5->current_ = 0;
    *(_OWORD *)&v5->bucket_count_ = 0x10u;
    v5->mlf_ = 1.0;
    *(_OWORD *)&v5->max_load_ = 0;
    qword_2BA4310 = v5;
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  v17 = (char *)operator new(0x30u);
  *v17 = 0;
  *(_OWORD *)(v17 + 8) = 0x10u;
  *((_DWORD *)v17 + 6) = 1065353216;
  *((_OWORD *)v17 + 2) = 0;
  qword_2BA4320 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)v17;
LABEL_3:
  dest = 0;
  v32 = 0;
  v6 = strlen(groupName);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v30 = v29;
    if ( (dest & 1) != 0 )
    {
      operator delete(v32);
      _Unwind_Resume(v30);
    }
    _Unwind_Resume(v29);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v34 = groupVar;
    v9 = fastVarType;
    v10 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v10);
    v32 = v8;
    *(_QWORD *)&dest = v10 | 1;
    fastVarType = v9;
    v4 = groupVar;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_8:
    memcpy(v8, groupName, v7);
  v8[v7] = 0;
  v11 = (char *)operator new(0x50u);
  *(_QWORD *)v11 = &off_29CA8E8;
  *((_QWORD *)v11 + 1) = v4;
  v11[16] = *v4;
  *(_OWORD *)(v11 + 56) = 0;
  *(_OWORD *)(v11 + 40) = 0;
  *(_OWORD *)(v11 + 24) = 0;
  *((_DWORD *)v11 + 18) = fastVarType;
  *((_DWORD *)v11 + 19) = 1;
  std::string::basic_string(k, &dest);
  v37 = v11;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,FLog::IValueGetSet *>>(
    v5,
    k,
    (std::pair<const std::string,FLog::IValueGetSet *> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  v12 = (char *)&dest + 1;
  if ( (dest & 1) != 0 )
  {
    v13 = (char *)v32;
    v14 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)dest >> 1;
    v13 = (char *)&dest + 1;
  }
  v33 = fastVarType;
  if ( !v14 )
  {
    v16 = 0;
    goto LABEL_25;
  }
  v15 = v14 & 1;
  if ( v14 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_25;
LABEL_24:
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v13;
    goto LABEL_25;
  }
  v18 = v15 - v14;
  v16 = 0;
  do
  {
    v19 = v16 ^ (*v13 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v19 ^ (v13[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v13 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  if ( v15 )
    goto LABEL_24;
LABEL_25:
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4320,
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
  if ( !v20.node_ )
    goto LABEL_38;
  if ( (dest & 1) == 0 )
  {
    v21 = (unsigned __int64)(unsigned __int8)dest >> 1;
    if ( v21 )
      goto LABEL_28;
LABEL_32:
    v23 = 0;
    goto LABEL_37;
  }
  v12 = (char *)v32;
  v21 = *((_QWORD *)&dest + 1);
  if ( !*((_QWORD *)&dest + 1) )
    goto LABEL_32;
LABEL_28:
  v22 = v21 & 1;
  if ( v21 == 1 )
  {
    v23 = 0;
    if ( !v22 )
      goto LABEL_37;
  }
  else
  {
    v24 = v22 - v21;
    v23 = 0;
    do
    {
      v25 = v23 ^ (*v12 + (v23 >> 2) + (v23 << 6) + 2654435769u);
      v23 = v25 ^ (v12[1] + (v25 >> 2) + (v25 << 6) + 2654435769u);
      v12 += 2;
      v24 += 2LL;
    }
    while ( v24 );
    if ( !v22 )
      goto LABEL_37;
  }
  v23 ^= (v23 << 6) + 2654435769u + (v23 >> 2) + *v12;
LABEL_37:
  v26 = 265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24));
  v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  (*(void (__fastcall **)(_QWORD, boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _QWORD, __int128 *))(**((_QWORD **)&v27.node_->value_base_.data_.data_.align_ + 3) + 16LL))(
    *((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3),
    &v20.node_->value_base_.data_.data_.align_ + 3,
    (unsigned int)v33,
    &dest);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
    qword_2BA4320,
    v20.node_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)v20.node_->next_);
LABEL_38:
  if ( (dest & 1) != 0 )
    operator delete(v32);
  return 1;
}


// Address: 0x2786e40 | Name: _ZN5FFlag14setFlagsLoadedEv
void __cdecl FFlag::setFlagsLoaded()
{
  byte_2B180D8 = 1;
}


// Address: 0x2786e50 | Name: _ZN5FFlag12getFintErrorEv
bool __cdecl FFlag::getFintError()
{
  bool result; // al

  result = byte_2B180D9;
  byte_2B180D9 = 0;
  return result;
}


// Address: 0x2786e60 | Name: _ZN5FFlag12getFlagErrorEv
bool __cdecl FFlag::getFlagError()
{
  bool result; // al

  result = byte_2B180DA;
  byte_2B180DA = 0;
  return result;
}


// Address: 0x2786e70 | Name: _ZN5FFlag12setFintErrorEv
void __cdecl FFlag::setFintError()
{
  byte_2B180D9 = 1;
}


// Address: 0x2786e80 | Name: _ZN5FFlag12setFlagErrorEv
void __cdecl FFlag::setFlagError()
{
  byte_2B180DA = 1;
}


// Address: 0x2786eb0 | Name: _ZN4FLog17convertFromStringIbEET_RKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall FLog::convertFromString<bool>(const std::string *valueData)
{
  unsigned __int64 v1; // rax
  char v2; // cl
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi

  v1 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
  v2 = *(_BYTE *)valueData & 1;
  v3 = *((_QWORD *)valueData + 1);
  v4 = v3;
  if ( !v2 )
    v4 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
  if ( v4 == 4 )
  {
    if ( !(unsigned int)std::string::compare(valueData, 0, -1, "true", 4) )
      return 1;
    v3 = *((_QWORD *)valueData + 1);
    v2 = *(_BYTE *)valueData & 1;
    v1 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
  }
  if ( v2 )
    v1 = v3;
  return v1 == 4 && (unsigned int)std::string::compare(valueData, 0, -1, "True", 4) == 0;
}


// Address: 0x2786f50 | Name: _ZN4FLog17convertFromStringIN5FFlag5ValueEEET_RKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
__int64 __fastcall FLog::convertFromString<FFlag::Value>(__int64 a1, const std::string *valueData)
{
  *(_BYTE *)a1 = FLog::convertFromString<bool>(valueData);
  *(_QWORD *)(a1 + 8) = "<unknown>";
  return a1;
}


// Address: 0x2786f70 | Name: _ZN4FLog17convertFromStringINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEET_RKS7_
__int64 __fastcall FLog::convertFromString<std::string>(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x2786fa0 | Name: _ZN4FLog11ValueGetSetIiE3setERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarTypeSA_
void __fastcall FLog::ValueGetSet<int>::set(
        FLog::ValueGetSet<int> *this,
        const std::string *valueData,
        FastVarType _fflagMask,
        const std::string *flagName)
{
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx
  const char *v7; // rdi
  const char *v8; // r8
  _BYTE *v9; // rbx
  __int64 v10; // rsi
  const char *v11; // rcx

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v5 = *(unsigned __int8 *)valueData;
    if ( (v5 & 1) != 0 )
      v6 = *((_QWORD *)valueData + 1);
    else
      v6 = v5 >> 1;
    v7 = (const char *)*((_QWORD *)valueData + 2);
    v8 = (char *)valueData + 1;
    if ( v6 )
    {
      v9 = (_BYTE *)*((_QWORD *)valueData + 2);
      if ( (v5 & 1) == 0 )
        v9 = (char *)valueData + 1;
      v10 = 0;
      while ( !v10 && *v9 == 45 || (unsigned __int8)(v9[v10] - 48) < 0xAu )
      {
        if ( ++v10 >= v6 )
          goto LABEL_14;
      }
      byte_2B180D9 = 1;
      if ( byte_2870CC0 )
      {
        if ( (*(_BYTE *)flagName & 1) != 0 )
          v11 = (const char *)*((_QWORD *)flagName + 2);
        else
          v11 = (char *)flagName + 1;
        FLog::FastLogS(byte_2870CC0, "Invalid value setting Fint variable %s: variable unchanged", v11, (int)v11);
      }
    }
    else
    {
LABEL_14:
      if ( (v5 & 1) == 0 )
        v7 = v8;
      **((_DWORD **)this + 1) = strtol(v7, 0, 10);
    }
  }
}


// Address: 0x2787070 | Name: _ZN4FLog8FastLogSEhPKcS1_
// attributes: thunk
void __fastcall FLog::FastLogS(FLog::Channel level, const char *message, const char *sarg)
{
  int v3; // ecx

  _ZN4FLog8FastLogSEhPKcS1_i(level, message, sarg, v3);
}


// Address: 0x2787080 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE3setERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE11FastVarTypeSC_
void __fastcall FLog::ValueGetSet<FFlag::Value>::set(
        FLog::ValueGetSet<FFlag::Value> *this,
        const std::string *valueData,
        FastVarType _fflagMask,
        const std::string *flagName)
{
  unsigned __int64 v6; // rax
  int v7; // ecx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  const char *v12; // r15

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 20) == _fflagMask )
  {
    v7 = *(unsigned __int8 *)valueData;
    v6 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
    LOBYTE(v7) = v7 & 1;
    v8 = *((_QWORD *)valueData + 1);
    v9 = v8;
    if ( !(_BYTE)v7 )
      v9 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
    if ( v9 == 4 )
    {
      if ( !(unsigned int)std::string::compare(valueData, 0, -1, "true", 4) )
        goto LABEL_28;
      v8 = *((_QWORD *)valueData + 1);
      v7 = *(unsigned __int8 *)valueData;
      LOBYTE(v7) = v7 & 1;
      v6 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
    }
    v10 = v8;
    if ( !(_BYTE)v7 )
      v10 = v6;
    if ( v10 == 4 )
    {
      if ( !(unsigned int)std::string::compare(valueData, 0, -1, "True", 4) )
        goto LABEL_28;
      v8 = *((_QWORD *)valueData + 1);
      v7 = *(unsigned __int8 *)valueData;
      LOBYTE(v7) = v7 & 1;
      v6 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
    }
    v11 = v8;
    if ( !(_BYTE)v7 )
      v11 = v6;
    if ( v11 != 5 )
      goto LABEL_18;
    if ( (unsigned int)std::string::compare(valueData, 0, -1, "false", 5) )
    {
      v8 = *((_QWORD *)valueData + 1);
      v7 = *(unsigned __int8 *)valueData;
      LOBYTE(v7) = v7 & 1;
      v6 = (unsigned __int64)*(unsigned __int8 *)valueData >> 1;
LABEL_18:
      if ( (_BYTE)v7 )
        v6 = v8;
      if ( v6 != 5 || (unsigned int)std::string::compare(valueData, 0, -1, &headerValue, 5) )
      {
        if ( byte_2870CC0 )
        {
          if ( (*(_BYTE *)flagName & 1) != 0 )
            v12 = (const char *)*((_QWORD *)flagName + 2);
          else
            v12 = (char *)flagName + 1;
          FLog::FastLogS(byte_2870CC0, "Invalid value setting FFlag variable %s", v12, v7);
        }
        byte_2B180DA = 1;
      }
    }
LABEL_28:
    **((_BYTE **)this + 1) = FLog::convertFromString<bool>(valueData);
  }
}


// Address: 0x2787210 | Name: _ZN4FLog7FastLogEhPKcPKv
void __fastcall FLog::FastLog(FLog::Channel level, const char *message, const void *arg0)
{
  FLog::FastLog(level, message, arg0, 0, 0, 0, 0);
}


// Address: 0x2787230 | Name: _ZN4FLog7FastLogEhPKcPKvS3_S3_S3_S3_
void __fastcall FLog::FastLog(
        unsigned int level,
        const char *message,
        const char *arg0,
        const void *arg1,
        const void *arg2,
        const void *arg3,
        const void *arg4)
{
  unsigned __int8 v7; // bp
  float v13; // xmm0_4
  float v14; // xmm0_4
  int v15; // eax
  __int64 v16; // rdx
  char *v17; // rsi
  const void *v18; // [rsp-8h] [rbp-450h]
  void (__fastcall *v19)(_QWORD, char *); // [rsp+0h] [rbp-448h]
  unsigned int maxPrint; // [rsp+8h] [rbp-440h]
  char s[1024]; // [rsp+10h] [rbp-438h] BYREF
  unsigned __int64 v22; // [rsp+410h] [rbp-38h]

  v7 = level;
  v22 = __readfsqword(0x28u);
  if ( (_BYTE)level )
  {
    if ( (unsigned __int8)level >= 6u )
    {
      if ( qword_2B180F8 )
      {
        v19 = (void (__fastcall *)(_QWORD, char *))qword_2B180F8;
        memset(s, 0, sizeof(s));
        maxPrint = RBX::Thread::currentThreadId();
        v13 = off_2870CD0();
        FLog::printMessageWithArgs(s, maxPrint, level, v13, (int)message, arg0, arg1, arg2, arg3, arg4, v18);
        v19((unsigned __int8)(level - 5), s);
        return;
      }
      v7 = 1;
    }
    v14 = off_2870CD0();
    v15 = RBX::Thread::currentThreadId();
    v16 = 56LL
        * (((unsigned __int16)_InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_2B180E0 + v7 - 1, 0xFFFFFFFF)
          - 1)
         & 0x7FF);
    v17 = (char *)&unk_2B18310 + 114688 * v7 - 114688;
    *(_QWORD *)&v17[v16] = message;
    *(float *)&v17[v16 + 8] = v14;
    *(_DWORD *)&v17[v16 + 12] = v15;
    *(_QWORD *)&v17[v16 + 16] = arg0;
    *(_QWORD *)&v17[v16 + 24] = arg1;
    *(_QWORD *)&v17[v16 + 32] = arg2;
    *(_QWORD *)&v17[v16 + 40] = arg3;
    *(_QWORD *)&v17[v16 + 48] = arg4;
  }
}


// Address: 0x27873a0 | Name: _ZN4FLog7FastLogEhPKcPKvS3_S3_
void __fastcall FLog::FastLog(
        FLog::Channel level,
        const char *message,
        const void *arg0,
        const void *arg1,
        const void *arg2)
{
  FLog::FastLog(level, message, (const char *)arg0, arg1, arg2, 0, 0);
}


// Address: 0x27873c0 | Name: _ZN4FLog16FastLogFormattedEhPKcz
void FLog::FastLogFormatted(FLog::Channel level, const char *message, ...)
{
  FLog::Channel v2; // bl
  void (__fastcall *v3)(_QWORD, __int128 *, __int64, __int64, __int64, __int64, _QWORD, void *, void *); // r13
  int v4; // r12d
  float v5; // xmm0_4
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  float v12; // xmm0_4
  __int64 v13; // rcx
  char *v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  va_list va; // [rsp+0h] [rbp-508h] BYREF
  __int128 s; // [rsp+D0h] [rbp-438h] BYREF
  _OWORD v19[2]; // [rsp+E0h] [rbp-428h] BYREF
  __int64 v20; // [rsp+100h] [rbp-408h]
  unsigned __int64 v21; // [rsp+4D8h] [rbp-30h]

  v2 = level;
  v21 = __readfsqword(0x28u);
  if ( level )
  {
    if ( level >= 6u )
    {
      v3 = (void (__fastcall *)(_QWORD, __int128 *, __int64, __int64, __int64, __int64, _QWORD, void *, void *))qword_2B180F8;
      if ( qword_2B180F8 )
      {
        memset(&s, 0, 0x400u);
        va_start(va, message);
        v4 = RBX::Thread::currentThreadId();
        v5 = off_2870CD0();
        v6 = snprintf(
               (char *)&s,
               0x3FFu,
               "%.5f,%04x,%d%s ",
               v5 + *(double *)&qword_2B18100,
               v4,
               level,
               (const char *)off_2870CD8);
        v7 = RBX::strlenFromSnprintfResult(0x3FFu, v6);
        __vsnprintf_chk((char *)&v19[-1] + v7, (unsigned int)(1023 - v7), 1, -1, message, va);
        v3(
          (unsigned __int8)(level - 5),
          &s,
          v8,
          v9,
          v10,
          v11,
          *(_QWORD *)&va[0].gp_offset,
          va[0].overflow_arg_area,
          va[0].reg_save_area);
        return;
      }
      v2 = 1;
    }
    *(_QWORD *)&s = "%s";
    va_start(va, message);
    __vsnprintf_chk(v19, 40, 1, 40, message, va);
    HIBYTE(v20) = 0;
    v12 = off_2870CD0();
    *((float *)&s + 2) = v12;
    HIDWORD(s) = RBX::Thread::currentThreadId();
    v13 = 56LL
        * (((unsigned __int16)_InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_2B180E0 + v2 - 1, 0xFFFFFFFF)
          - 1)
         & 0x7FF);
    v14 = (char *)&unk_2B18310 + 114688 * v2 - 114688;
    *(_QWORD *)&v14[v13 + 48] = v20;
    v15 = s;
    v16 = v19[0];
    *(_OWORD *)&v14[v13 + 32] = v19[1];
    *(_OWORD *)&v14[v13 + 16] = v16;
    *(_OWORD *)&v14[v13] = v15;
  }
}


// Address: 0x2787650 | Name: _ZN4FLogL20printMessageWithArgsEPcjmfiPKcPKvS4_S4_S4_S4_
void __fastcall FLog::printMessageWithArgs(
        char *result,
        unsigned int maxPrint,
        size_t threadid,
        float timeStamp,
        const char *level,
        const char *message,
        const void *arg0,
        const void *arg1,
        const void *arg2,
        const void *arg3)
{
  int v12; // eax
  int v13; // eax
  char *v14; // rbx
  size_t v15; // rsi
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm3_4

  v12 = snprintf(
          result,
          0x3FFu,
          "%.5f,%04x,%d%s ",
          timeStamp + *(double *)&qword_2B18100,
          maxPrint,
          threadid,
          (const char *)off_2870CD8);
  v13 = RBX::strlenFromSnprintfResult(0x3FFu, v12);
  v14 = &result[v13];
  v15 = (unsigned int)(1023 - v13);
  if ( message == (const char *)4294906029LL )
  {
    v16 = *(double *)&arg0;
    v17 = *(double *)&arg1;
    v18 = *(double *)&arg2;
    v19 = *(double *)&arg3;
    snprintf(v14, v15, level, v16, v17, v18, v19);
  }
  else
  {
    snprintf(v14, v15, level, message, arg0, arg1, arg2, arg3);
  }
}


// Address: 0x2787750 | Name: _ZN4FLog4InitEPFdvEl
void __fastcall FLog::Init(FLog::TimeFunc timeFunc, time_t baseTime)
{
  off_2870CD0 = timeFunc;
  *(double *)&qword_2B18100 = (double)(int)baseTime;
}


// Address: 0x2787770 | Name: _ZN4FLog18SetExternalLogFuncEPFvhPKcE
FLog::ExternalLogFunc __fastcall FLog::SetExternalLogFunc(FLog::ExternalLogFunc logFunc)
{
  FLog::ExternalLogFunc result; // rax

  result = (FLog::ExternalLogFunc)qword_2B180F8;
  qword_2B180F8 = (__int64)logFunc;
  return result;
}


// Address: 0x2787780 | Name: _ZN4FLog16SetLogLinePrefixEPKc
void __fastcall FLog::SetLogLinePrefix(const char *prefix)
{
  _BYTE *v1; // rbx
  const char *v2; // rsi

  v1 = &unk_2B18210;
  if ( off_2870CD8 != &unk_2B18110 )
    v1 = &unk_2B18110;
  v2 = (const char *)&uri_string;
  if ( prefix )
    v2 = prefix;
  __strncpy_chk(v1, v2, 256, 512);
  v1[255] = 0;
  off_2870CD8 = v1;
}


// Address: 0x27877d0 | Name: _ZN4FLog8FastLogFEhPKcffff
void __fastcall FLog::FastLogF(
        FLog::Channel channel,
        const char *message,
        float a3,
        float arg1,
        float arg2,
        float arg3,
        float arg4)
{
  FLog::FastLog(
    channel,
    message,
    (const char *)0xFFFF10ADLL,
    COERCE_CONST_VOID_(a3),
    COERCE_CONST_VOID_(arg1),
    COERCE_CONST_VOID_(arg2),
    COERCE_CONST_VOID_(arg3));
}


// Address: 0x2787810 | Name: _ZN4FLog8FastLogSEhPKcS1_i
void __fastcall FLog::FastLogS(FLog::Channel level, const char *message, const char *sarg, int sargsize)
{
  FLog::Channel v4; // bl
  void (__fastcall *v6)(_QWORD, char *); // rbp
  int v7; // r13d
  float v8; // xmm0_4
  int v9; // eax
  int v10; // eax
  const char *v11; // rsi
  float v12; // xmm0_4
  __int64 v13; // rcx
  char *v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char s[16]; // [rsp+0h] [rbp-438h] BYREF
  char dest[16]; // [rsp+10h] [rbp-428h] BYREF
  __int128 v19; // [rsp+20h] [rbp-418h]
  __int64 v20; // [rsp+30h] [rbp-408h]
  unsigned __int64 v21; // [rsp+400h] [rbp-38h]

  v4 = level;
  v21 = __readfsqword(0x28u);
  if ( level )
  {
    if ( level >= 6u )
    {
      v6 = (void (__fastcall *)(_QWORD, char *))qword_2B180F8;
      if ( qword_2B180F8 )
      {
        memset(s, 0, 0x400u);
        v7 = RBX::Thread::currentThreadId();
        v8 = off_2870CD0();
        v9 = snprintf(
               s,
               0x3FFu,
               "%.5f,%04x,%d%s ",
               v8 + *(double *)&qword_2B18100,
               v7,
               level,
               (const char *)off_2870CD8);
        v10 = RBX::strlenFromSnprintfResult(0x3FFu, v9);
        snprintf(&s[v10], (unsigned int)(1023 - v10), message, sarg);
        v6((unsigned __int8)(level - 5), s);
        return;
      }
      v4 = 1;
    }
    *(_QWORD *)s = message;
    v11 = "NULL";
    if ( sarg )
      v11 = sarg;
    strncpy(dest, v11, 0x28u);
    HIBYTE(v20) = 0;
    v12 = off_2870CD0();
    *(float *)&s[8] = v12;
    *(_DWORD *)&s[12] = RBX::Thread::currentThreadId();
    v13 = 56LL
        * (((unsigned __int16)_InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_2B180E0 + v4 - 1, 0xFFFFFFFF)
          - 1)
         & 0x7FF);
    v14 = (char *)&unk_2B18310 + 114688 * v4 - 114688;
    *(_QWORD *)&v14[v13 + 48] = v20;
    v15 = *(_OWORD *)s;
    v16 = *(_OWORD *)dest;
    *(_OWORD *)&v14[v13 + 32] = v19;
    *(_OWORD *)&v14[v13 + 16] = v16;
    *(_OWORD *)&v14[v13] = v15;
  }
}


// Address: 0x27879d0 | Name: _ZN4FLog16WriteFastLogDumpEPKci
void __fastcall FLog::WriteFastLogDump(const char *fileName, int numEntries)
{
  int v2; // eax
  std::ostream *v3; // rax
  std::ostream *v4; // rax
  int v5; // ebx
  __int64 v6; // rbx
  int i; // r14d
  __int64 v8; // r13
  char *v9; // r12
  const char *v10; // r15
  char *v11; // rax
  unsigned int v12; // ecx
  float v13; // xmm0_4
  int v14; // eax
  int v15; // eax
  size_t v16; // rax
  std::ostream *v17; // rax
  FILE *v18; // rbx
  int v19; // r14d
  size_t threadid; // [rsp+20h] [rbp-598h]
  int v21; // [rsp+2Ch] [rbp-58Ch]
  char s[1032]; // [rsp+30h] [rbp-588h] BYREF
  __int64 (__fastcall **v23)(); // [rsp+438h] [rbp-180h] BYREF
  _QWORD v24[15]; // [rsp+440h] [rbp-178h] BYREF
  FILE *stream; // [rsp+4B8h] [rbp-100h]
  int v26; // [rsp+4D8h] [rbp-E0h]
  _QWORD v27[18]; // [rsp+4E8h] [rbp-D0h] BYREF
  int v28; // [rsp+578h] [rbp-40h]
  unsigned __int64 v29; // [rsp+580h] [rbp-38h]

  v29 = __readfsqword(0x28u);
  v27[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v27, v24);
  v27[17] = 0;
  v28 = -1;
  v23 = &off_28793E0;
  v27[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)v24);
  if ( stream || (stream = fopen(fileName, "w")) == 0 )
    std::ios_base::clear(
      (std::ios_base *)((char *)&v24[-1] + (_QWORD)*(v23 - 3)),
      *(_DWORD *)((char *)&v24[3] + (_QWORD)*(v23 - 3)) | 4);
  else
    v26 = 16;
  if ( (*((_BYTE *)&v24[3] + (_QWORD)*(v23 - 3)) & 5) == 0 )
  {
    v2 = 2048;
    if ( numEntries < 2049 )
      v2 = numEntries;
    v21 = v2;
    for ( threadid = 0; threadid < 5; ++threadid )
    {
      v3 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, "Level ", 6u);
      v4 = (std::ostream *)std::ostream::operator<<(v3, threadid);
      std::__put_character_sequence<char,std::char_traits<char>>(v4, "\n", 1u);
      v5 = *((_DWORD *)&xmmword_2B180E0 + threadid);
      if ( v5 )
      {
        if ( v21 > 0 )
        {
          v6 = v5 & 0x7FF;
          for ( i = 0; i < v21; ++i )
          {
            if ( (unsigned int)v6 > 0x7FF )
              v6 = 0;
            v8 = 56 * v6;
            v9 = (char *)&unk_2B18310 + 114688 * threadid;
            v10 = *(const char **)&v9[56 * v6];
            if ( v10 )
            {
              v11 = strstr(*(const char **)&v9[56 * v6], "%s");
              v12 = *(_DWORD *)&v9[v8 + 12];
              v13 = *(float *)&v9[v8 + 8];
              if ( v11 )
              {
                v14 = snprintf(
                        s,
                        0x3FFu,
                        "%.5f,%04x,%d%s ",
                        v13 + *(double *)&qword_2B18100,
                        v12,
                        threadid,
                        (const char *)off_2870CD8);
                v15 = RBX::strlenFromSnprintfResult(0x3FFu, v14);
                snprintf(&s[v15], (unsigned int)(1023 - v15), v10, &v9[v8 + 16]);
              }
              else
              {
                FLog::printMessageWithArgs(
                  s,
                  v12,
                  threadid,
                  v13,
                  v10,
                  *(const char **)&v9[v8 + 16],
                  *(const void **)&v9[v8 + 24],
                  *(const void **)&v9[v8 + 32],
                  *(const void **)&v9[v8 + 40],
                  *(const void **)&v9[v8 + 48]);
              }
              v16 = strlen(s);
              v17 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, s, v16);
              std::__put_character_sequence<char,std::char_traits<char>>(v17, "\n", 1u);
            }
            v6 = (unsigned int)(v6 + 1);
          }
        }
        std::ostream::flush(&v23);
      }
    }
    v18 = stream;
    if ( !stream || (v19 = (*(__int64 (__fastcall **)(_QWORD *))(v24[0] + 48LL))(v24), fclose(v18)) || (stream = 0, v19) )
      std::ios_base::clear(
        (std::ios_base *)((char *)&v24[-1] + (_QWORD)*(v23 - 3)),
        *(_DWORD *)((char *)&v24[3] + (_QWORD)*(v23 - 3)) | 4);
  }
  v23 = &off_28793E0;
  v27[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)v24);
  std::ostream::~ostream(&v23, off_2879428);
  std::ios::~ios();
}


// Address: 0x2787e30 | Name: _ZN4FLog26GetNumSynchronizedVariableEv
unsigned __int16 __cdecl FLog::GetNumSynchronizedVariable()
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  int i; // ebp

  if ( qword_2BA4310->size_ )
  {
    next = qword_2BA4310->buckets_[qword_2BA4310->bucket_count_].next_;
    for ( i = 0; next; next = next->next_ )
      i += (((unsigned int (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[9].next_)(next[5].next_) >> 2)
         & 1;
  }
  else
  {
    LOWORD(i) = 0;
  }
  return i;
}


// Address: 0x2787e90 | Name: _ZN4FLog31ResetSynchronizedVariablesStateEv
void __cdecl FLog::ResetSynchronizedVariablesState()
{
  byte_2BA4318 = 0;
}


// Address: 0x2787ea0 | Name: _ZN4FLog29SetSynchronizedVariablesStateEv
void __cdecl FLog::SetSynchronizedVariablesState()
{
  byte_2BA4318 = 1;
}


// Address: 0x2787eb0 | Name: _ZN4FLog29GetSynchronizedVariablesStateEv
bool __cdecl FLog::GetSynchronizedVariablesState()
{
  return byte_2BA4318;
}


// Address: 0x2787ec0 | Name: _ZN4FLog17GetFastLogCounterEh
int __fastcall FLog::GetFastLogCounter(FLog::Channel channel)
{
  FLog::Channel v1; // al

  v1 = 1;
  if ( channel <= 5u )
    v1 = channel;
  return *((_DWORD *)&xmmword_2B180E0 + v1 - 1);
}


// Address: 0x2787ee0 | Name: _ZN4FLog14RegisterStringEPKcPNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
int __fastcall FLog::RegisterString(const char *groupName, std::string *groupVar, FastVarType fastVarType)
{
  size_t v4; // rax
  size_t v5; // rbx
  char *v6; // r13
  size_t v7; // rbp
  char *v8; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // rbx
  char *v10; // r14
  char *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  char *v15; // rax
  char *v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // r15
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rax
  struct _Unwind_Exception *v28; // rax
  struct _Unwind_Exception *v29; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v31; // [rsp+10h] [rbp-68h]
  FastVarType v32; // [rsp+24h] [rbp-54h]
  _BYTE k[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  char *v35; // [rsp+40h] [rbp-38h]

  if ( qword_2BA4310 )
  {
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  else
  {
    v15 = (char *)operator new(0x30u);
    *v15 = 0;
    *(_OWORD *)(v15 + 8) = 0x10u;
    *((_DWORD *)v15 + 6) = 1065353216;
    *((_OWORD *)v15 + 2) = 0;
    qword_2BA4310 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *)v15;
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  v16 = (char *)operator new(0x30u);
  *v16 = 0;
  *(_OWORD *)(v16 + 8) = 0x10u;
  *((_DWORD *)v16 + 6) = 1065353216;
  *((_OWORD *)v16 + 2) = 0;
  qword_2BA4320 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)v16;
LABEL_3:
  dest = 0;
  v31 = 0;
  v4 = strlen(groupName);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v29 = v28;
    if ( (dest & 1) != 0 )
    {
      operator delete(v31);
      _Unwind_Resume(v29);
    }
    _Unwind_Resume(v28);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    v31 = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_8:
    memcpy(v6, groupName, v5);
  v6[v5] = 0;
  v8 = (char *)operator new(0x60u);
  *(_QWORD *)v8 = &off_29CA978;
  *((_QWORD *)v8 + 1) = groupVar;
  std::string::basic_string(v8 + 16, groupVar);
  *(_OWORD *)(v8 + 72) = 0;
  *(_OWORD *)(v8 + 56) = 0;
  *(_OWORD *)(v8 + 40) = 0;
  *((_DWORD *)v8 + 22) = fastVarType;
  *((_DWORD *)v8 + 23) = 2;
  v9 = qword_2BA4310;
  std::string::basic_string(k, &dest);
  v35 = v8;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,FLog::IValueGetSet *>>(
    v9,
    k,
    (std::pair<const std::string,FLog::IValueGetSet *> *)k);
  v32 = fastVarType;
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  v10 = (char *)&dest + 1;
  if ( (dest & 1) != 0 )
  {
    v11 = (char *)v31;
    v12 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_13;
LABEL_17:
    v14 = 0;
    goto LABEL_24;
  }
  v12 = (unsigned __int64)(unsigned __int8)dest >> 1;
  v11 = (char *)&dest + 1;
  if ( !v12 )
    goto LABEL_17;
LABEL_13:
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_24;
LABEL_23:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v11;
    goto LABEL_24;
  }
  v17 = v13 - v12;
  v14 = 0;
  do
  {
    v18 = v14 ^ (*v11 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v18 ^ (v11[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v11 += 2;
    v17 += 2LL;
  }
  while ( v17 );
  if ( v13 )
    goto LABEL_23;
LABEL_24:
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4320,
                2147483649u
              * ((21
                * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                 ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                  ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
  if ( !v19.node_ )
    goto LABEL_37;
  if ( (dest & 1) == 0 )
  {
    v20 = (unsigned __int64)(unsigned __int8)dest >> 1;
    if ( v20 )
      goto LABEL_27;
LABEL_31:
    v22 = 0;
    goto LABEL_36;
  }
  v10 = (char *)v31;
  v20 = *((_QWORD *)&dest + 1);
  if ( !*((_QWORD *)&dest + 1) )
    goto LABEL_31;
LABEL_27:
  v21 = v20 & 1;
  if ( v20 == 1 )
  {
    v22 = 0;
    if ( !v21 )
      goto LABEL_36;
  }
  else
  {
    v23 = v21 - v20;
    v22 = 0;
    do
    {
      v24 = v22 ^ (*v10 + (v22 >> 2) + (v22 << 6) + 2654435769u);
      v22 = v24 ^ (v10[1] + (v24 >> 2) + (v24 << 6) + 2654435769u);
      v10 += 2;
      v23 += 2LL;
    }
    while ( v23 );
    if ( !v21 )
      goto LABEL_36;
  }
  v22 ^= (v22 << 6) + 2654435769u + (v22 >> 2) + *v10;
LABEL_36:
  v25 = 265 * ((~v22 + (v22 << 21)) ^ ((~v22 + (v22 << 21)) >> 24));
  v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u * ((21 * (v25 ^ (v25 >> 14))) ^ ((21 * (v25 ^ (v25 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  (*(void (__fastcall **)(_QWORD, boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _QWORD, __int128 *))(**((_QWORD **)&v26.node_->value_base_.data_.data_.align_ + 3) + 16LL))(
    *((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3),
    &v19.node_->value_base_.data_.data_.align_ + 3,
    (unsigned int)v32,
    &dest);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
    qword_2BA4320,
    v19.node_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)v19.node_->next_);
LABEL_37:
  if ( (dest & 1) != 0 )
    operator delete(v31);
  return 1;
}


// Address: 0x2788390 | Name: _ZN4FLog11RegisterIntEPKcPi11FastVarType
int __fastcall FLog::RegisterInt(const char *groupName, int *groupVar, FastVarType fastVarType)
{
  int *v4; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // r13
  size_t v6; // rax
  size_t v7; // rbp
  char *v8; // rbx
  FastVarType v9; // r15d
  size_t v10; // r14
  char *v11; // rbp
  char *v12; // r13
  char *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rax
  struct _Unwind_Exception *v29; // rax
  struct _Unwind_Exception *v30; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v32; // [rsp+10h] [rbp-68h]
  FastVarType v33; // [rsp+1Ch] [rbp-5Ch]
  int *v34; // [rsp+20h] [rbp-58h]
  _BYTE k[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  char *v37; // [rsp+40h] [rbp-38h]

  v4 = groupVar;
  v5 = qword_2BA4310;
  if ( qword_2BA4310 )
  {
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  else
  {
    v5 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *)operator new(0x30u);
    v5->current_ = 0;
    *(_OWORD *)&v5->bucket_count_ = 0x10u;
    v5->mlf_ = 1.0;
    *(_OWORD *)&v5->max_load_ = 0;
    qword_2BA4310 = v5;
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  v17 = (char *)operator new(0x30u);
  *v17 = 0;
  *(_OWORD *)(v17 + 8) = 0x10u;
  *((_DWORD *)v17 + 6) = 1065353216;
  *((_OWORD *)v17 + 2) = 0;
  qword_2BA4320 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)v17;
LABEL_3:
  dest = 0;
  v32 = 0;
  v6 = strlen(groupName);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v30 = v29;
    if ( (dest & 1) != 0 )
    {
      operator delete(v32);
      _Unwind_Resume(v30);
    }
    _Unwind_Resume(v29);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v34 = groupVar;
    v9 = fastVarType;
    v10 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v10);
    v32 = v8;
    *(_QWORD *)&dest = v10 | 1;
    fastVarType = v9;
    v4 = groupVar;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_8:
    memcpy(v8, groupName, v7);
  v8[v7] = 0;
  v11 = (char *)operator new(0x50u);
  *(_QWORD *)v11 = &off_29CA9F8;
  *((_QWORD *)v11 + 1) = v4;
  *((_DWORD *)v11 + 4) = *v4;
  *(_OWORD *)(v11 + 56) = 0;
  *(_OWORD *)(v11 + 40) = 0;
  *(_OWORD *)(v11 + 24) = 0;
  *((_DWORD *)v11 + 18) = fastVarType;
  *((_DWORD *)v11 + 19) = 3;
  std::string::basic_string(k, &dest);
  v37 = v11;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,FLog::IValueGetSet *>>(
    v5,
    k,
    (std::pair<const std::string,FLog::IValueGetSet *> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  v12 = (char *)&dest + 1;
  if ( (dest & 1) != 0 )
  {
    v13 = (char *)v32;
    v14 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)dest >> 1;
    v13 = (char *)&dest + 1;
  }
  v33 = fastVarType;
  if ( !v14 )
  {
    v16 = 0;
    goto LABEL_25;
  }
  v15 = v14 & 1;
  if ( v14 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_25;
LABEL_24:
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v13;
    goto LABEL_25;
  }
  v18 = v15 - v14;
  v16 = 0;
  do
  {
    v19 = v16 ^ (*v13 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v19 ^ (v13[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v13 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  if ( v15 )
    goto LABEL_24;
LABEL_25:
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4320,
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
  if ( !v20.node_ )
    goto LABEL_38;
  if ( (dest & 1) == 0 )
  {
    v21 = (unsigned __int64)(unsigned __int8)dest >> 1;
    if ( v21 )
      goto LABEL_28;
LABEL_32:
    v23 = 0;
    goto LABEL_37;
  }
  v12 = (char *)v32;
  v21 = *((_QWORD *)&dest + 1);
  if ( !*((_QWORD *)&dest + 1) )
    goto LABEL_32;
LABEL_28:
  v22 = v21 & 1;
  if ( v21 == 1 )
  {
    v23 = 0;
    if ( !v22 )
      goto LABEL_37;
  }
  else
  {
    v24 = v22 - v21;
    v23 = 0;
    do
    {
      v25 = v23 ^ (*v12 + (v23 >> 2) + (v23 << 6) + 2654435769u);
      v23 = v25 ^ (v12[1] + (v25 >> 2) + (v25 << 6) + 2654435769u);
      v12 += 2;
      v24 += 2LL;
    }
    while ( v24 );
    if ( !v22 )
      goto LABEL_37;
  }
  v23 ^= (v23 << 6) + 2654435769u + (v23 >> 2) + *v12;
LABEL_37:
  v26 = 265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24));
  v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  (*(void (__fastcall **)(_QWORD, boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _QWORD, __int128 *))(**((_QWORD **)&v27.node_->value_base_.data_.data_.align_ + 3) + 16LL))(
    *((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3),
    &v20.node_->value_base_.data_.data_.align_ + 3,
    (unsigned int)v33,
    &dest);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
    qword_2BA4320,
    v20.node_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)v20.node_->next_);
LABEL_38:
  if ( (dest & 1) != 0 )
    operator delete(v32);
  return 1;
}


// Address: 0x2788830 | Name: _ZN4FLog12RegisterFlagEPKcPb11FastVarType
int __fastcall FLog::RegisterFlag(const char *flagName, bool *flagVar, FastVarType fastVarType)
{
  bool *v4; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // r13
  size_t v6; // rax
  size_t v7; // rbp
  char *v8; // rbx
  FastVarType v9; // r15d
  size_t v10; // r14
  char *v11; // rbp
  char *v12; // r13
  char *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rax
  struct _Unwind_Exception *v29; // rax
  struct _Unwind_Exception *v30; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v32; // [rsp+10h] [rbp-68h]
  FastVarType v33; // [rsp+1Ch] [rbp-5Ch]
  bool *v34; // [rsp+20h] [rbp-58h]
  _BYTE k[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  char *v37; // [rsp+40h] [rbp-38h]

  v4 = flagVar;
  v5 = qword_2BA4310;
  if ( qword_2BA4310 )
  {
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  else
  {
    v5 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *)operator new(0x30u);
    v5->current_ = 0;
    *(_OWORD *)&v5->bucket_count_ = 0x10u;
    v5->mlf_ = 1.0;
    *(_OWORD *)&v5->max_load_ = 0;
    qword_2BA4310 = v5;
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  v17 = (char *)operator new(0x30u);
  *v17 = 0;
  *(_OWORD *)(v17 + 8) = 0x10u;
  *((_DWORD *)v17 + 6) = 1065353216;
  *((_OWORD *)v17 + 2) = 0;
  qword_2BA4320 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)v17;
LABEL_3:
  dest = 0;
  v32 = 0;
  v6 = strlen(flagName);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v30 = v29;
    if ( (dest & 1) != 0 )
    {
      operator delete(v32);
      _Unwind_Resume(v30);
    }
    _Unwind_Resume(v29);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v34 = flagVar;
    v9 = fastVarType;
    v10 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v10);
    v32 = v8;
    *(_QWORD *)&dest = v10 | 1;
    fastVarType = v9;
    v4 = flagVar;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_8:
    memcpy(v8, flagName, v7);
  v8[v7] = 0;
  v11 = (char *)operator new(0x50u);
  *(_QWORD *)v11 = &off_29CAA78;
  *((_QWORD *)v11 + 1) = v4;
  v11[16] = *v4;
  *(_OWORD *)(v11 + 56) = 0;
  *(_OWORD *)(v11 + 40) = 0;
  *(_OWORD *)(v11 + 24) = 0;
  *((_DWORD *)v11 + 18) = fastVarType;
  *((_DWORD *)v11 + 19) = 4;
  std::string::basic_string(k, &dest);
  v37 = v11;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,FLog::IValueGetSet *>>(
    v5,
    k,
    (std::pair<const std::string,FLog::IValueGetSet *> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  v12 = (char *)&dest + 1;
  if ( (dest & 1) != 0 )
  {
    v13 = (char *)v32;
    v14 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)dest >> 1;
    v13 = (char *)&dest + 1;
  }
  v33 = fastVarType;
  if ( !v14 )
  {
    v16 = 0;
    goto LABEL_25;
  }
  v15 = v14 & 1;
  if ( v14 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_25;
LABEL_24:
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v13;
    goto LABEL_25;
  }
  v18 = v15 - v14;
  v16 = 0;
  do
  {
    v19 = v16 ^ (*v13 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v19 ^ (v13[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v13 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  if ( v15 )
    goto LABEL_24;
LABEL_25:
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4320,
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
  if ( !v20.node_ )
    goto LABEL_38;
  if ( (dest & 1) == 0 )
  {
    v21 = (unsigned __int64)(unsigned __int8)dest >> 1;
    if ( v21 )
      goto LABEL_28;
LABEL_32:
    v23 = 0;
    goto LABEL_37;
  }
  v12 = (char *)v32;
  v21 = *((_QWORD *)&dest + 1);
  if ( !*((_QWORD *)&dest + 1) )
    goto LABEL_32;
LABEL_28:
  v22 = v21 & 1;
  if ( v21 == 1 )
  {
    v23 = 0;
    if ( !v22 )
      goto LABEL_37;
  }
  else
  {
    v24 = v22 - v21;
    v23 = 0;
    do
    {
      v25 = v23 ^ (*v12 + (v23 >> 2) + (v23 << 6) + 2654435769u);
      v23 = v25 ^ (v12[1] + (v25 >> 2) + (v25 << 6) + 2654435769u);
      v12 += 2;
      v24 += 2LL;
    }
    while ( v24 );
    if ( !v22 )
      goto LABEL_37;
  }
  v23 ^= (v23 << 6) + 2654435769u + (v23 >> 2) + *v12;
LABEL_37:
  v26 = 265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24));
  v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  (*(void (__fastcall **)(_QWORD, boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _QWORD, __int128 *))(**((_QWORD **)&v27.node_->value_base_.data_.data_.align_ + 3) + 16LL))(
    *((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3),
    &v20.node_->value_base_.data_.data_.align_ + 3,
    (unsigned int)v33,
    &dest);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
    qword_2BA4320,
    v20.node_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)v20.node_->next_);
LABEL_38:
  if ( (dest & 1) != 0 )
    operator delete(v32);
  return 1;
}


// Address: 0x2788cd0 | Name: _ZN4FLog12RegisterFlagEPKcRN5FFlag5ValueE11FastVarType
int __fastcall FLog::RegisterFlag(const char *flagName, FFlag::Value *flagVar, FastVarType fastVarType)
{
  const char *v4; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // r13
  size_t v6; // rax
  size_t v7; // rbp
  char *v8; // rbx
  FastVarType v9; // r15d
  size_t v10; // r14
  FFlag::Value *v11; // rbp
  char *v12; // r13
  char *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rax
  struct _Unwind_Exception *v29; // rax
  struct _Unwind_Exception *v30; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v32; // [rsp+10h] [rbp-68h]
  FastVarType v33; // [rsp+1Ch] [rbp-5Ch]
  const char *v34; // [rsp+20h] [rbp-58h]
  _BYTE k[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  FFlag::Value *v37; // [rsp+40h] [rbp-38h]

  v4 = flagName;
  v5 = qword_2BA4310;
  if ( qword_2BA4310 )
  {
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  else
  {
    v5 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > > *)operator new(0x30u);
    v5->current_ = 0;
    *(_OWORD *)&v5->bucket_count_ = 0x10u;
    v5->mlf_ = 1.0;
    *(_OWORD *)&v5->max_load_ = 0;
    qword_2BA4310 = v5;
    if ( qword_2BA4320 )
      goto LABEL_3;
  }
  v17 = (char *)operator new(0x30u);
  *v17 = 0;
  *(_OWORD *)(v17 + 8) = 0x10u;
  *((_DWORD *)v17 + 6) = 1065353216;
  *((_OWORD *)v17 + 2) = 0;
  qword_2BA4320 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)v17;
LABEL_3:
  dest = 0;
  v32 = 0;
  v6 = strlen(flagName);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v30 = v29;
    if ( (dest & 1) != 0 )
    {
      operator delete(v32);
      _Unwind_Resume(v30);
    }
    _Unwind_Resume(v29);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v34 = flagName;
    v9 = fastVarType;
    v10 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v10);
    v32 = v8;
    *(_QWORD *)&dest = v10 | 1;
    fastVarType = v9;
    v4 = flagName;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_8:
    memcpy(v8, v4, v7);
  v8[v7] = 0;
  v11 = (FFlag::Value *)operator new(0x58u);
  *(_QWORD *)&v11->value = &off_29CAAF8;
  v11->name = (const char *)&flagVar->value;
  v11[1] = *flagVar;
  v11[4] = 0;
  v11[3] = 0;
  v11[2] = 0;
  *(_DWORD *)&v11[5].value = fastVarType;
  *((_DWORD *)&v11[5].value + 1) = 4;
  std::string::basic_string(k, &dest);
  v37 = v11;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,FLog::IValueGetSet *>>(
    v5,
    k,
    (std::pair<const std::string,FLog::IValueGetSet *> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  v12 = (char *)&dest + 1;
  if ( (dest & 1) != 0 )
  {
    v13 = (char *)v32;
    v14 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)dest >> 1;
    v13 = (char *)&dest + 1;
  }
  v33 = fastVarType;
  if ( !v14 )
  {
    v16 = 0;
    goto LABEL_25;
  }
  v15 = v14 & 1;
  if ( v14 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_25;
LABEL_24:
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v13;
    goto LABEL_25;
  }
  v18 = v15 - v14;
  v16 = 0;
  do
  {
    v19 = v16 ^ (*v13 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v19 ^ (v13[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v13 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  if ( v15 )
    goto LABEL_24;
LABEL_25:
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4320,
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
  if ( !v20.node_ )
    goto LABEL_38;
  if ( (dest & 1) == 0 )
  {
    v21 = (unsigned __int64)(unsigned __int8)dest >> 1;
    if ( v21 )
      goto LABEL_28;
LABEL_32:
    v23 = 0;
    goto LABEL_37;
  }
  v12 = (char *)v32;
  v21 = *((_QWORD *)&dest + 1);
  if ( !*((_QWORD *)&dest + 1) )
    goto LABEL_32;
LABEL_28:
  v22 = v21 & 1;
  if ( v21 == 1 )
  {
    v23 = 0;
    if ( !v22 )
      goto LABEL_37;
  }
  else
  {
    v24 = v22 - v21;
    v23 = 0;
    do
    {
      v25 = v23 ^ (*v12 + (v23 >> 2) + (v23 << 6) + 2654435769u);
      v23 = v25 ^ (v12[1] + (v25 >> 2) + (v25 << 6) + 2654435769u);
      v12 += 2;
      v24 += 2LL;
    }
    while ( v24 );
    if ( !v22 )
      goto LABEL_37;
  }
  v23 ^= (v23 << 6) + 2654435769u + (v23 >> 2) + *v12;
LABEL_37:
  v26 = 265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24));
  v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  (*(void (__fastcall **)(_QWORD, boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _QWORD, __int128 *))(**((_QWORD **)&v27.node_->value_base_.data_.data_.align_ + 3) + 16LL))(
    *((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3),
    &v20.node_->value_base_.data_.data_.align_ + 3,
    (unsigned int)v33,
    &dest);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
    qword_2BA4320,
    v20.node_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)v20.node_->next_);
LABEL_38:
  if ( (dest & 1) != 0 )
    operator delete(v32);
  return 1;
}


// Address: 0x2789180 | Name: _ZN4FLog15ForEachVariableEPFvRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_RKNS0_6vectorIS6_NS4_IS6_EEEESD_PvESE_11FastVarType
void __fastcall FLog::ForEachVariable(FLog::VariableVisitor visitor, void *context, FastVarType flagType)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  FastVarType v4; // r15d
  const char *v5; // rbp
  size_t v6; // rax
  size_t v7; // r13
  char *v8; // r14
  size_t v9; // r15
  __int64 v10; // rbp
  __int64 v11; // rax
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v15; // [rsp+10h] [rbp-68h]
  FastVarType v16; // [rsp+1Ch] [rbp-5Ch]
  FLog::VariableVisitor v17; // [rsp+20h] [rbp-58h]
  void *v18; // [rsp+28h] [rbp-50h]
  _BYTE v19[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v18 = context;
  v17 = visitor;
  if ( qword_2BA4310->size_ )
  {
    next = qword_2BA4310->buckets_[qword_2BA4310->bucket_count_].next_;
    if ( next )
    {
      v4 = flagType;
      v16 = flagType;
      while ( v4 != FastVarType::FASTVARTYPE_ANY
           && (int)(v4
                  & ((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[9].next_)(next[5].next_)) <= 0 )
      {
LABEL_19:
        next = next->next_;
        if ( !next )
          return;
      }
      if ( ((__int64)next[2].next_ & 1) != 0 )
        v5 = (const char *)next[4].next_;
      else
        v5 = (char *)&next[2].next_ + 1;
      dest = 0;
      v15 = 0;
      v6 = strlen(v5);
      if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v13 = v12;
        if ( (dest & 1) == 0 )
          _Unwind_Resume(v12);
        operator delete(v15);
        _Unwind_Resume(v13);
      }
      v7 = v6;
      if ( v6 >= 0x17 )
      {
        v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v8 = (char *)operator new(v9);
        v15 = v8;
        *(_QWORD *)&dest = v9 | 1;
        v4 = v16;
        *((_QWORD *)&dest + 1) = v7;
      }
      else
      {
        LOBYTE(dest) = 2 * v6;
        v8 = (char *)&dest + 1;
        if ( !v6 )
          goto LABEL_15;
      }
      memcpy(v8, v5, v7);
LABEL_15:
      v8[v7] = 0;
      ((void (__fastcall *)(_BYTE *))next[5].next_->next_[5].next_)(v19);
      v10 = ((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[7].next_)(next[5].next_);
      v11 = ((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[8].next_)(next[5].next_);
      v17(
        (const std::string *)&dest,
        (const std::string *)v19,
        (const std::vector<std::string> *)v10,
        (const std::vector<std::string> *)v11,
        v18);
      if ( (v19[0] & 1) != 0 )
        operator delete(ptr);
      if ( (dest & 1) != 0 )
        operator delete(v15);
      goto LABEL_19;
    }
  }
}


// Address: 0x2789360 | Name: _ZN4FLog24ForEachVariableTypeAwareEPFvRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_11FastVarType16FastVarValueTypePvESB_S9_
void __fastcall FLog::ForEachVariableTypeAware(FLog::TypeAwareVisitor visitor, void *context, FastVarType flagType)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  FastVarType v4; // r15d
  const char *v5; // rbp
  size_t v6; // rax
  size_t v7; // r13
  char *v8; // r14
  size_t v9; // r15
  FastVarType v10; // ebp
  FastVarValueType v11; // eax
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v15; // [rsp+10h] [rbp-68h]
  FastVarType v16; // [rsp+1Ch] [rbp-5Ch]
  FLog::TypeAwareVisitor v17; // [rsp+20h] [rbp-58h]
  void *v18; // [rsp+28h] [rbp-50h]
  _BYTE v19[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v18 = context;
  v17 = visitor;
  if ( qword_2BA4310->size_ )
  {
    next = qword_2BA4310->buckets_[qword_2BA4310->bucket_count_].next_;
    if ( next )
    {
      v4 = flagType;
      v16 = flagType;
      while ( v4 != FastVarType::FASTVARTYPE_ANY
           && (int)(v4
                  & ((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[9].next_)(next[5].next_)) <= 0 )
      {
LABEL_19:
        next = next->next_;
        if ( !next )
          return;
      }
      if ( ((__int64)next[2].next_ & 1) != 0 )
        v5 = (const char *)next[4].next_;
      else
        v5 = (char *)&next[2].next_ + 1;
      dest = 0;
      v15 = 0;
      v6 = strlen(v5);
      if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v13 = v12;
        if ( (dest & 1) == 0 )
          _Unwind_Resume(v12);
        operator delete(v15);
        _Unwind_Resume(v13);
      }
      v7 = v6;
      if ( v6 >= 0x17 )
      {
        v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v8 = (char *)operator new(v9);
        v15 = v8;
        *(_QWORD *)&dest = v9 | 1;
        v4 = v16;
        *((_QWORD *)&dest + 1) = v7;
      }
      else
      {
        LOBYTE(dest) = 2 * v6;
        v8 = (char *)&dest + 1;
        if ( !v6 )
          goto LABEL_15;
      }
      memcpy(v8, v5, v7);
LABEL_15:
      v8[v7] = 0;
      ((void (__fastcall *)(_BYTE *))next[5].next_->next_[5].next_)(v19);
      v10 = ((unsigned int (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[9].next_)(next[5].next_);
      v11 = ((unsigned int (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[5].next_->next_[10].next_)(next[5].next_);
      v17((const std::string *)&dest, (const std::string *)v19, v10, v11, v18);
      if ( (v19[0] & 1) != 0 )
        operator delete(ptr);
      if ( (dest & 1) != 0 )
        operator delete(v15);
      goto LABEL_19;
    }
  }
}


// Address: 0x2789540 | Name: _ZN4FLog22ParseAndSetFilterValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_l
bool __fastcall FLog::ParseAndSetFilterValue(const std::string *name, const std::string *varValue, int64_t filterId)
{
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *m_dynSet; // rbx
  unsigned __int64 v4; // rbp
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v7; // rax
  __int64 v8; // r12
  const char *v9; // rdi
  __int64 v10; // rax
  bool v11; // r14
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v12; // rax
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v13; // rbp
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v14; // rdi
  boost::algorithm::detail::is_any_ofF<char> Pred; // [rsp+0h] [rbp-88h] BYREF
  char *v17; // [rsp+20h] [rbp-68h] BYREF
  std::string *v18; // [rsp+28h] [rbp-60h]
  int64_t v19; // [rsp+30h] [rbp-58h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-40h]
  unsigned __int64 v22; // [rsp+50h] [rbp-38h]

  v19 = filterId;
  v22 = __readfsqword(0x28u);
  memset(&Pred, 0, sizeof(Pred));
  *(_QWORD *)eCompress = 59;
  v21 = 1;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, &v17);
  boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)&Pred,
    varValue,
    eCompress,
    1);
  if ( v21 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  m_dynSet = Pred.m_Storage.m_dynSet;
  if ( 0xAAAAAAAAAAAAAAABLL
     * ((__int64)(*(_QWORD *)&Pred.m_Storage.m_fixSet[8] - (unsigned __int64)Pred.m_Storage.m_dynSet) >> 3) < 2 )
  {
LABEL_21:
    v11 = 0;
    if ( m_dynSet )
      goto LABEL_22;
    return v11;
  }
  v18 = name;
  v4 = 1;
  v5 = 40;
  while ( 1 )
  {
    v17 = 0;
    v6 = (unsigned __int8)m_dynSet[v5 - 16];
    if ( (v6 & 1) != 0 )
      break;
    if ( v6 >> 1 )
      goto LABEL_8;
LABEL_20:
    ++v4;
    m_dynSet = Pred.m_Storage.m_dynSet;
    v5 += 24;
    if ( v4 >= 0xAAAAAAAAAAAAAAABLL
             * ((__int64)(*(_QWORD *)&Pred.m_Storage.m_fixSet[8] - (unsigned __int64)Pred.m_Storage.m_dynSet) >> 3) )
      goto LABEL_21;
  }
  if ( !*(_QWORD *)&m_dynSet[v5 - 8] )
    goto LABEL_20;
LABEL_8:
  if ( (v6 & 1) != 0 )
    v7 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&m_dynSet[v5];
  else
    v7 = &m_dynSet[v5 - 15];
  v8 = *v7;
  if ( ((*__ctype_b_loc())[v8] & 0x2000) != 0 )
    goto LABEL_20;
  v9 = (v6 & 1) != 0 ? *(const char **)&m_dynSet[v5] : &m_dynSet[v5 - 15];
  v10 = strtoll(v9, &v17, 10);
  if ( v10 != v19 || !v17 || *v17 )
    goto LABEL_20;
  FLog::SetValue(v18, (const std::string *)Pred.m_Storage.m_dynSet, FastVarType::FASTVARTYPE_ANY);
  v11 = 1;
  m_dynSet = Pred.m_Storage.m_dynSet;
  if ( !Pred.m_Storage.m_dynSet )
    return v11;
LABEL_22:
  v12 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8];
  if ( *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8] == m_dynSet )
  {
    v14 = m_dynSet;
  }
  else
  {
    do
    {
      v13 = v12 - 24;
      if ( (*(v12 - 24) & 1) != 0 )
        operator delete(*((void **)v12 - 1));
      v12 = v13;
    }
    while ( m_dynSet != v13 );
    v14 = Pred.m_Storage.m_dynSet;
  }
  *(_QWORD *)&Pred.m_Storage.m_fixSet[8] = m_dynSet;
  operator delete(v14);
  return v11;
}


// Address: 0x27897f0 | Name: _ZN4FLog8SetValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_11FastVarType
bool __fastcall FLog::SetValue(const std::string *name, const std::string *value, FastVarType fastVarType)
{
  int v3; // ebx
  int v4; // ebp
  unsigned __int64 v6; // rax
  char *v7; // rcx
  unsigned __int64 v8; // rax
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  const char *v21; // r12
  char *v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rbx
  int v28; // ecx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v29; // rbx
  FLog::Channel v30; // al
  const char *v31; // rdx
  const char *v32; // rdx
  const char *v33; // rdx
  const char *v34; // rdx
  char *v35; // rax
  int v36; // edx
  void *v37; // rcx
  size_t v38; // r8
  const void *v39; // r9
  __int64 v40; // rdi
  __int64 v42; // rdi
  __int64 v43; // rdi
  char sarg[16]; // [rsp+0h] [rbp-A8h] BYREF
  void *v45; // [rsp+10h] [rbp-98h]
  int sargsize; // [rsp+1Ch] [rbp-8Ch]
  __int128 v47; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  _QWORD v49[3]; // [rsp+40h] [rbp-68h] BYREF
  int v50; // [rsp+5Ch] [rbp-4Ch]
  __int128 v51; // [rsp+60h] [rbp-48h] BYREF
  void *v52; // [rsp+70h] [rbp-38h]

  if ( !qword_2BA4310 )
    return 0;
  HIWORD(v47) = 0;
  ptr = 0;
  LOBYTE(v47) = 24;
  strcpy((char *)&v47 + 1, "_PlaceFilter");
  v6 = *(unsigned __int8 *)name;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)name + 2);
    v8 = *((_QWORD *)name + 1);
  }
  else
  {
    v7 = (char *)name + 1;
    v8 = v6 >> 1;
  }
  v10 = (__int64)&v7[v8 - 1];
  v11 = -(__int64)v8;
  v12 = 0;
  while ( v11 != v12 && v12 != -12 )
  {
    v3 = *(unsigned __int8 *)(v10 + v12);
    v13 = (_BYTE)v3 == *((_BYTE *)&v47 + v12-- + 12);
    if ( !v13 )
    {
      v4 = 0;
      goto LABEL_12;
    }
  }
  LOBYTE(v4) = v12 == -12;
LABEL_12:
  BYTE1(v49[2]) = 114;
  WORD1(v49[2]) = 0;
  HIDWORD(v49[2]) = 0;
  strcpy((char *)v49, "\"_DataCenterFilt");
  v14 = 0;
  while ( v11 != v14 && v14 != -17 )
  {
    v3 = *(unsigned __int8 *)(v10 + v14);
    v13 = (_BYTE)v3 == *((_BYTE *)&v49[2] + v14-- + 1);
    if ( !v13 )
    {
      v3 = 0;
      goto LABEL_18;
    }
  }
  LOBYTE(v3) = v14 == -17;
LABEL_18:
  std::string::basic_string(sarg, name);
  sargsize = v4;
  if ( (_BYTE)v4 )
  {
    v15 = *(unsigned __int8 *)name;
    if ( (v15 & 1) != 0 )
      v16 = *((_QWORD *)name + 1);
    else
      v16 = v15 >> 1;
    if ( (v47 & 1) != 0 )
      v19 = *((_QWORD *)&v47 + 1);
    else
      v19 = (unsigned __int64)(unsigned __int8)v47 >> 1;
    std::string::basic_string(&v51, name, 0, v16 - v19, name);
    if ( (sarg[0] & 1) != 0 )
    {
      *(_BYTE *)v45 = 0;
      *(_QWORD *)&sarg[8] = 0;
    }
    else
    {
      *(_WORD *)sarg = 0;
    }
  }
  else
  {
    if ( !(_BYTE)v3 )
      goto LABEL_39;
    v17 = *(unsigned __int8 *)name;
    if ( (v17 & 1) != 0 )
      v18 = *((_QWORD *)name + 1);
    else
      v18 = v17 >> 1;
    if ( (v49[0] & 1) != 0 )
      v20 = v49[1];
    else
      v20 = (unsigned __int64)LOBYTE(v49[0]) >> 1;
    std::string::basic_string(&v51, name, 0, v18 - v20, name);
    if ( (sarg[0] & 1) != 0 )
    {
      *(_BYTE *)v45 = 0;
      *(_QWORD *)&sarg[8] = 0;
    }
    else
    {
      *(_WORD *)sarg = 0;
    }
  }
  std::string::reserve(sarg, 0);
  v45 = v52;
  *(_OWORD *)sarg = v51;
LABEL_39:
  v21 = &sarg[1];
  if ( (sarg[0] & 1) != 0 )
  {
    v22 = (char *)v45;
    v23 = *(_QWORD *)&sarg[8];
  }
  else
  {
    v23 = (unsigned __int64)(unsigned __int8)sarg[0] >> 1;
    v22 = &sarg[1];
  }
  v50 = v3;
  if ( !v23 )
  {
    v25 = 0;
    goto LABEL_51;
  }
  v24 = v23 & 1;
  if ( v23 == 1 )
  {
    v25 = 0;
    if ( !v24 )
      goto LABEL_51;
LABEL_50:
    v25 ^= (v25 << 6) + 2654435769u + (v25 >> 2) + *v22;
    goto LABEL_51;
  }
  v26 = v24 - v23;
  v25 = 0;
  do
  {
    v27 = v25 ^ (*v22 + (v25 >> 2) + (v25 << 6) + 2654435769u);
    v25 = v27 ^ (v22[1] + (v27 >> 2) + (v27 << 6) + 2654435769u);
    v22 += 2;
    v26 += 2LL;
  }
  while ( v26 );
  if ( v24 )
    goto LABEL_50;
LABEL_51:
  v29.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u
              * ((21
                * ((265 * ((~v25 + (v25 << 21)) ^ ((~v25 + (v25 << 21)) >> 24)))
                 ^ ((265 * ((~v25 + (v25 << 21)) ^ ((~v25 + (v25 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v25 + (v25 << 21)) ^ ((~v25 + (v25 << 21)) >> 24)))
                  ^ ((265 * ((~v25 + (v25 << 21)) ^ ((~v25 + (v25 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)sarg,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  if ( byte_2B180C0 )
  {
    if ( (sarg[0] & 1) != 0 )
      v21 = (const char *)v45;
    FLog::FastLogS(byte_2B180C0, "Setting variable %s", v21, v28);
    v30 = byte_2B180C0;
  }
  else
  {
    v30 = 0;
  }
  if ( v29.node_ )
  {
    if ( (_BYTE)sargsize )
    {
      if ( v30 )
      {
        if ( (*(_BYTE *)value & 1) != 0 )
          v31 = (const char *)*((_QWORD *)value + 2);
        else
          v31 = (char *)value + 1;
        FLog::FastLogS(v30, "...(place filter) to value %s", v31, sargsize);
      }
      v40 = *((_QWORD *)&v29.node_->value_base_.data_.data_.align_ + 3);
      v9 = 1;
      (*(void (__fastcall **)(__int64, const std::string *, _QWORD))(*(_QWORD *)v40 + 24LL))(
        v40,
        value,
        (unsigned int)fastVarType);
    }
    else if ( (_BYTE)v50 )
    {
      if ( v30 )
      {
        if ( (*(_BYTE *)value & 1) != 0 )
          v33 = (const char *)*((_QWORD *)value + 2);
        else
          v33 = (char *)value + 1;
        FLog::FastLogS(v30, "...(datacenter filter) to value %s", v33, sargsize);
      }
      v42 = *((_QWORD *)&v29.node_->value_base_.data_.data_.align_ + 3);
      v9 = 1;
      (*(void (__fastcall **)(__int64, const std::string *, _QWORD))(*(_QWORD *)v42 + 32LL))(
        v42,
        value,
        (unsigned int)fastVarType);
    }
    else
    {
      if ( v30 )
      {
        if ( (*(_BYTE *)value & 1) != 0 )
          v34 = (const char *)*((_QWORD *)value + 2);
        else
          v34 = (char *)value + 1;
        FLog::FastLogS(v30, "...to value %s", v34, sargsize);
      }
      v43 = *((_QWORD *)&v29.node_->value_base_.data_.data_.align_ + 3);
      v9 = 1;
      (*(void (__fastcall **)(__int64, const std::string *, _QWORD, char *))(*(_QWORD *)v43 + 16LL))(
        v43,
        value,
        (unsigned int)fastVarType,
        sarg);
    }
    if ( (sarg[0] & 1) == 0 )
      goto LABEL_79;
  }
  else
  {
    if ( v30 )
    {
      if ( (*(_BYTE *)value & 1) != 0 )
        v32 = (const char *)*((_QWORD *)value + 2);
      else
        v32 = (char *)value + 1;
      FLog::FastLogS(v30, "...(unknown) to value %s", v32, sargsize);
    }
    v35 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    qword_2BA4320,
                    name);
    std::string::operator=((soap *)(v35 + 24), (int)value, v36, v37, v38, v39);
    v9 = 0;
    if ( (sarg[0] & 1) == 0 )
    {
LABEL_79:
      if ( (v49[0] & 1) == 0 )
        goto LABEL_80;
LABEL_84:
      operator delete((void *)v49[2]);
      if ( (v47 & 1) == 0 )
        return v9;
      goto LABEL_81;
    }
  }
  operator delete(v45);
  if ( (v49[0] & 1) != 0 )
    goto LABEL_84;
LABEL_80:
  if ( (v47 & 1) != 0 )
LABEL_81:
    operator delete(ptr);
  return v9;
}


// Address: 0x2789d40 | Name: _ZN4FLog33ParseAndSetFilterValue_deprecatedERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_l
bool __fastcall FLog::ParseAndSetFilterValue_deprecated(
        const std::string *name,
        const std::string *varValue,
        int64_t place)
{
  std::string *v5; // r13
  unsigned __int64 v6; // rbp
  __int64 v7; // rbx
  const char *v8; // rdi
  bool v9; // bp
  std::string *v10; // rax
  std::string *v11; // rbx
  std::string *v12; // rdi
  _BYTE v14[8]; // [rsp+8h] [rbp-70h] BYREF
  std::string *value[2]; // [rsp+10h] [rbp-68h] BYREF
  __int64 v16; // [rsp+20h] [rbp-58h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-40h]
  unsigned __int64 v19; // [rsp+40h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  *(_OWORD *)value = 0;
  v16 = 0;
  *(_QWORD *)eCompress = 59;
  v18 = 1;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, v14);
  boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)value,
    varValue,
    eCompress,
    1);
  if ( v18 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  v5 = value[0];
  if ( 0xAAAAAAAAAAAAAAABLL * ((value[1] - value[0]) >> 3) < 2 )
  {
LABEL_11:
    v9 = 0;
    if ( !v5 )
      return v9;
    goto LABEL_14;
  }
  v6 = 1;
  v7 = 40;
  while ( 1 )
  {
    v8 = (*((_BYTE *)v5 + v7 - 16) & 1) != 0 ? *(const char **)((char *)v5 + v7) : (char *)v5 + v7 - 15;
    if ( strtoll(v8, 0, 10) == place )
      break;
    ++v6;
    v5 = value[0];
    v7 += 24;
    if ( v6 >= 0xAAAAAAAAAAAAAAABLL * ((value[1] - value[0]) >> 3) )
      goto LABEL_11;
  }
  FLog::SetValue(name, value[0], FastVarType::FASTVARTYPE_ANY);
  v9 = 1;
  v5 = value[0];
  if ( value[0] )
  {
LABEL_14:
    v10 = value[1];
    if ( value[1] == v5 )
    {
      v12 = v5;
    }
    else
    {
      do
      {
        v11 = (std::string *)((char *)v10 - 24);
        if ( (*((_BYTE *)v10 - 24) & 1) != 0 )
          operator delete(*((void **)v10 - 1));
        v10 = v11;
      }
      while ( v5 != v11 );
      v12 = value[0];
    }
    value[1] = v5;
    operator delete(v12);
  }
  return v9;
}


// Address: 0x2789f60 | Name: _ZN4FLog19ApplyValuesForPlaceEl
void __fastcall FLog::ApplyValuesForPlace(int64_t place)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  __int64 v2; // rax
  const std::string *v3; // rbx
  __int64 v4; // r15

  if ( qword_2BA4310->size_ )
  {
    for ( i = qword_2BA4310->buckets_[qword_2BA4310->bucket_count_].next_; i; i = i->next_ )
    {
      v2 = ((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))i[5].next_->next_[7].next_)(i[5].next_);
      v3 = *(const std::string **)v2;
      if ( *(_QWORD *)v2 != *(_QWORD *)(v2 + 8) )
      {
        v4 = v2;
        do
        {
          if ( FLog::ParseAndSetFilterValue((const std::string *)&i[2], v3, place) )
            break;
          v3 = (const std::string *)((char *)v3 + 24);
        }
        while ( v3 != *(const std::string **)(v4 + 8) );
      }
    }
  }
}


// Address: 0x2789fe0 | Name: _ZN4FLog12GetFastValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERiPiR16FastVarValueTypeR11FastVarType
// attributes: thunk
bool __fastcall FLog::GetFastValue(
        const std::string *name,
        int *value,
        int *defaultValue,
        FastVarValueType *wasDefinedAsType,
        FastVarType *fastType)
{
  return FLog::GetFastValueImpl<int>(name, value, defaultValue, wasDefinedAsType, fastType);
}


// Address: 0x2789ff0 | Name: _ZN4FLog12GetFastValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERbPbR16FastVarValueTypeR11FastVarType
// attributes: thunk
bool __fastcall FLog::GetFastValue(
        const std::string *name,
        bool *value,
        bool *defaultValue,
        FastVarValueType *wasDefinedAsType,
        FastVarType *fastType)
{
  return FLog::GetFastValueImpl<bool>(name, value, defaultValue, wasDefinedAsType, fastType);
}


// Address: 0x278a000 | Name: _ZN4FLog12GetFastValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_PS6_R16FastVarValueTypeR11FastVarType
// attributes: thunk
bool __fastcall FLog::GetFastValue(
        const std::string *name,
        std::string *value,
        std::string *defaultValue,
        FastVarValueType *wasDefinedAsType,
        FastVarType *fastType)
{
  return FLog::GetFastValueImpl<std::string>(name, value, defaultValue, wasDefinedAsType, fastType);
}


// Address: 0x278a010 | Name: _ZN4FLog8GetValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_b
bool __fastcall FLog::GetValue(const std::string *name, std::string *value, bool alsoCheckUnknown)
{
  bool v3; // bp
  unsigned __int64 v5; // rcx
  char *v6; // r13
  char *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rax
  int v23; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // r9
  __int128 v27; // [rsp+0h] [rbp-48h] BYREF
  __int64 v28; // [rsp+10h] [rbp-38h]

  v3 = alsoCheckUnknown;
  v5 = *(unsigned __int8 *)name;
  v6 = (char *)name + 1;
  if ( (v5 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)name + 2);
    v8 = *((_QWORD *)name + 1);
    if ( v8 )
      goto LABEL_3;
LABEL_7:
    v10 = 0;
    goto LABEL_12;
  }
  v8 = v5 >> 1;
  v7 = (char *)name + 1;
  if ( !v8 )
    goto LABEL_7;
LABEL_3:
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_12;
LABEL_11:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_12;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  v3 = alsoCheckUnknown;
  if ( v9 )
    goto LABEL_11;
LABEL_12:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  if ( v13.node_ )
  {
    (*(void (__fastcall **)(__int128 *))(**((_QWORD **)&v13.node_->value_base_.data_.data_.align_ + 3) + 40LL))(&v27);
    if ( (*(_BYTE *)value & 1) != 0 )
    {
      **((_BYTE **)value + 2) = 0;
      *((_QWORD *)value + 1) = 0;
    }
    else
    {
      *(_WORD *)value = 0;
    }
    std::string::reserve(value, 0);
    *((_QWORD *)value + 2) = v28;
    *(_OWORD *)value = v27;
    return 1;
  }
  if ( v3 )
  {
    v14 = *(unsigned __int8 *)name;
    if ( (v14 & 1) != 0 )
    {
      v6 = (char *)*((_QWORD *)name + 2);
      v15 = *((_QWORD *)name + 1);
      if ( v15 )
        goto LABEL_18;
    }
    else
    {
      v15 = v14 >> 1;
      if ( v15 )
      {
LABEL_18:
        v16 = v15 & 1;
        if ( v15 == 1 )
        {
          v17 = 0;
          if ( !v16 )
            goto LABEL_30;
        }
        else
        {
          v19 = v16 - v15;
          v17 = 0;
          do
          {
            v20 = v17 ^ (*v6 + (v17 >> 2) + (v17 << 6) + 2654435769u);
            v17 = v20 ^ (v6[1] + (v20 >> 2) + (v20 << 6) + 2654435769u);
            v6 += 2;
            v19 += 2LL;
          }
          while ( v19 );
          if ( !v16 )
          {
LABEL_30:
            v21 = 265 * ((~v17 + (v17 << 21)) ^ ((~v17 + (v17 << 21)) >> 24));
            v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          qword_2BA4320,
                          2147483649u * ((21 * (v21 ^ (v21 >> 14))) ^ ((21 * (v21 ^ (v21 >> 14))) >> 28)),
                          name,
                          (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
            if ( v22.node_ )
            {
              std::string::operator=(
                (soap *)value,
                LODWORD(v22.node_) + 40,
                v23,
                v24.node_,
                (size_t)v25.node_,
                v26.node_);
              return 1;
            }
            return 0;
          }
        }
        v17 ^= (v17 << 6) + 2654435769u + (v17 >> 2) + *v6;
        goto LABEL_30;
      }
    }
    v17 = 0;
    goto LABEL_30;
  }
  return 0;
}


// Address: 0x278a300 | Name: _ZN4FLog17ClearFilterValuesEv
void __cdecl FLog::ClearFilterValues()
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // r15
  _QWORD *v1; // rax
  __int64 *v2; // r12
  __int64 v3; // r13
  __int64 v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 *v7; // r12
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rbx
  _BYTE v11[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  boost::unordered::detail::ptr_bucket::link_pointer next; // [rsp+18h] [rbp-30h]

  if ( qword_2BA4310->size_ )
  {
    for ( i = qword_2BA4310->buckets_[qword_2BA4310->bucket_count_].next_; i; i = i->next_ )
    {
      std::string::basic_string(v11, &i[2]);
      next = i[5].next_;
      v1 = (_QWORD *)((__int64 (*)(void))next->next_[7].next_)();
      if ( *v1 != v1[1] )
      {
        v2 = (__int64 *)((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next->next_[7].next_)(next);
        v3 = *v2;
        v4 = v2[1];
        if ( v4 != *v2 )
        {
          do
          {
            v5 = v4 - 24;
            if ( (*(_BYTE *)(v4 - 24) & 1) != 0 )
              operator delete(*(void **)(v4 - 8));
            v4 = v5;
          }
          while ( v3 != v5 );
        }
        v2[1] = v3;
      }
      v6 = (_QWORD *)((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next->next_[8].next_)(next);
      if ( *v6 != v6[1] )
      {
        v7 = (__int64 *)((__int64 (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next->next_[8].next_)(next);
        v8 = *v7;
        v9 = v7[1];
        if ( v9 != *v7 )
        {
          do
          {
            v10 = v9 - 24;
            if ( (*(_BYTE *)(v9 - 24) & 1) != 0 )
              operator delete(*(void **)(v9 - 8));
            v9 = v10;
          }
          while ( v8 != v10 );
        }
        v7[1] = v8;
      }
      if ( (v11[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x278a440 | Name: _ZN4FLog18SetValueFromServerERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
bool __fastcall FLog::SetValueFromServer(const std::string *name, const std::string *value)
{
  return FLog::SetValue(name, value, FastVarType::FASTVARTYPE_SYNC);
}


// Address: 0x278a450 | Name: _ZN4FLog7NowFastEv
// attributes: thunk
double __cdecl FLog::NowFast()
{
  return off_2870CD0();
}


// Address: 0x278a460 | Name: _ZN4FLog21ResetUnknownVariablesEv
void __cdecl FLog::ResetUnknownVariables()
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v0; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v4; // rdx

  v0 = qword_2BA4320;
  if ( qword_2BA4320 && qword_2BA4320->size_ )
  {
    bucket_count = qword_2BA4320->bucket_count_;
    buckets = qword_2BA4320->buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[5].next_ & 1) != 0 )
        operator delete(next[7].next_);
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --v0->size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v4 = v0->bucket_count_;
    if ( v4 )
      memset(v0->buckets_, 0, 8 * v4);
  }
}


// Address: 0x278a500 | Name: _ZN4FLog19GetLogEntriesMemoryEPPKvPm
void __fastcall FLog::GetLogEntriesMemory(const void **memory_out, size_t *size_out)
{
  *memory_out = &unk_2B18310;
  *size_out = 573440;
}


// Address: 0x278a520 | Name: _ZN4FLogL9timeDummyEv
double __cdecl FLog::timeDummy()
{
  return 0.0;
}


// Address: 0x278a530 | Name: _ZN4FLog16GetFastValueImplIiEEbRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERT_PSA_R16FastVarValueTypeR11FastVarType
bool __fastcall FLog::GetFastValueImpl<int>(
        const std::string *name,
        int *value,
        int *defaultValue,
        FastVarValueType *wasDefinedAsType,
        FastVarType *fastType)
{
  unsigned __int64 v5; // rbp
  char *v6; // r15
  char *v7; // rax
  unsigned __int64 v8; // rbp
  int *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,FLog::IValueGetSet *> > >::node_pointer node; // rbp
  const char *v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  int *v18; // r14
  int v19; // eax
  FastVarValueType v20; // eax
  bool v21; // bl
  const char *v22; // rdi
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v28; // rax
  const char *v29; // rax
  char v32; // [rsp+10h] [rbp-58h] BYREF
  char nptr[15]; // [rsp+11h] [rbp-57h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  int *v35; // [rsp+28h] [rbp-40h]
  FastVarValueType *v36; // [rsp+30h] [rbp-38h]

  v5 = *(unsigned __int8 *)name;
  v6 = (char *)name + 1;
  if ( (v5 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)name + 2);
    v8 = *((_QWORD *)name + 1);
  }
  else
  {
    v8 = v5 >> 1;
    v7 = (char *)name + 1;
  }
  v36 = wasDefinedAsType;
  v35 = value;
  if ( !v8 )
  {
    v9 = defaultValue;
    v10 = 0;
    goto LABEL_12;
  }
  if ( v8 == 1 )
  {
    v9 = defaultValue;
    v10 = 0;
LABEL_11:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_12;
  }
  v11 = (v8 & 1) - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  v9 = defaultValue;
  if ( (v8 & 1) != 0 )
    goto LABEL_11;
LABEL_12:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  if ( !v13.node_ )
  {
    v16 = *(unsigned __int8 *)name;
    if ( (v16 & 1) != 0 )
    {
      v6 = (char *)*((_QWORD *)name + 2);
      v17 = *((_QWORD *)name + 1);
    }
    else
    {
      v17 = v16 >> 1;
    }
    if ( !v17 )
    {
      v24 = 0;
      goto LABEL_36;
    }
    v23 = v17 & 1;
    if ( v17 == 1 )
    {
      v24 = 0;
      if ( !v23 )
        goto LABEL_36;
    }
    else
    {
      v25 = v23 - v17;
      v24 = 0;
      do
      {
        v26 = v24 ^ (*v6 + (v24 >> 2) + (v24 << 6) + 2654435769u);
        v24 = v26 ^ (v6[1] + (v26 >> 2) + (v26 << 6) + 2654435769u);
        v6 += 2;
        v25 += 2LL;
      }
      while ( v25 );
      if ( !v23 )
      {
LABEL_36:
        v27 = 265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24));
        v28.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      qword_2BA4320,
                      2147483649u * ((21 * (v27 ^ (v27 >> 14))) ^ ((21 * (v27 ^ (v27 >> 14))) >> 28)),
                      name,
                      (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
        if ( v28.node_ )
        {
          if ( (v28.node_->value_base_.data_.data_.buf[24] & 1) != 0 )
            v29 = (const char *)*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 5);
          else
            v29 = &v28.node_->value_base_.data_.data_.buf[25];
          *v35 = strtol(v29, 0, 10);
          *v36 = FastVarValueType::FASTVARVALUETYPE_INVALID;
          *fastType = FastVarType::FASTVARTYPE_INVALID;
          return 1;
        }
        else
        {
          return 0;
        }
      }
    }
    v24 ^= (v24 << 6) + 2654435769u + (v24 >> 2) + *v6;
    goto LABEL_36;
  }
  node = v13.node_;
  (*(void (__fastcall **)(char *))(**((_QWORD **)&v13.node_->value_base_.data_.data_.align_ + 3) + 40LL))(&v32);
  if ( (v32 & 1) != 0 )
    v15 = (const char *)ptr;
  else
    v15 = nptr;
  v18 = v9;
  v19 = strtol(v15, 0, 10);
  *v35 = v19;
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  v20 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 80LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  *v36 = v20;
  *fastType = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 72LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  v21 = 1;
  if ( v18 )
  {
    (*(void (__fastcall **)(char *))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 48LL))(&v32);
    if ( (v32 & 1) != 0 )
      v22 = (const char *)ptr;
    else
      v22 = nptr;
    *v18 = strtol(v22, 0, 10);
    if ( (v32 & 1) != 0 )
      operator delete(ptr);
  }
  return v21;
}


// Address: 0x278a8c0 | Name: _ZN4FLog16GetFastValueImplIbEEbRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERT_PSA_R16FastVarValueTypeR11FastVarType
bool __fastcall FLog::GetFastValueImpl<bool>(
        const std::string *name,
        bool *value,
        bool *defaultValue,
        FastVarValueType *wasDefinedAsType,
        FastVarType *fastType)
{
  unsigned __int64 v5; // rax
  char *v6; // r15
  char *v7; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,FLog::IValueGetSet *> > >::node_pointer node; // rbp
  bool v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rax
  _BYTE v30[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v5 = *(unsigned __int8 *)name;
  v6 = (char *)name + 1;
  if ( (v5 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)name + 2);
    v8 = *((_QWORD *)name + 1);
  }
  else
  {
    v8 = v5 >> 1;
    v7 = (char *)name + 1;
  }
  if ( !v8 )
  {
    v10 = 0;
    goto LABEL_12;
  }
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
LABEL_11:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_12;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_11;
LABEL_12:
  v13 = ~v10 + (v10 << 21);
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u
              * ((21 * ((265 * (v13 ^ (v13 >> 24))) ^ ((265 * (v13 ^ (v13 >> 24))) >> 14)))
               ^ ((21 * ((265 * (v13 ^ (v13 >> 24))) ^ ((265 * (v13 ^ (v13 >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  if ( !v14.node_ )
  {
    v17 = *(unsigned __int8 *)name;
    if ( (v17 & 1) != 0 )
    {
      v6 = (char *)*((_QWORD *)name + 2);
      v18 = *((_QWORD *)name + 1);
      if ( v18 )
        goto LABEL_20;
    }
    else
    {
      v18 = v17 >> 1;
      if ( v18 )
      {
LABEL_20:
        v19 = v18 & 1;
        if ( v18 == 1 )
        {
          v20 = 0;
          if ( !v19 )
          {
LABEL_29:
            v23 = 265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24));
            v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          qword_2BA4320,
                          2147483649u * ((21 * (v23 ^ (v23 >> 14))) ^ ((21 * (v23 ^ (v23 >> 14))) >> 28)),
                          name,
                          (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
            if ( v24.node_ )
            {
              *value = FLog::convertFromString<bool>((const std::string *)(&v24.node_->value_base_.data_.data_.align_ + 3));
              *wasDefinedAsType = FastVarValueType::FASTVARVALUETYPE_INVALID;
              *fastType = FastVarType::FASTVARTYPE_INVALID;
              return 1;
            }
            else
            {
              return 0;
            }
          }
        }
        else
        {
          v21 = v19 - v18;
          v20 = 0;
          do
          {
            v22 = v20 ^ (*v6 + (v20 >> 2) + (v20 << 6) + 2654435769u);
            v20 = v22 ^ (v6[1] + (v22 >> 2) + (v22 << 6) + 2654435769u);
            v6 += 2;
            v21 += 2LL;
          }
          while ( v21 );
          if ( !v19 )
            goto LABEL_29;
        }
        v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v6;
        goto LABEL_29;
      }
    }
    v20 = 0;
    goto LABEL_29;
  }
  node = v14.node_;
  (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)&v14.node_->value_base_.data_.data_.align_ + 3) + 40LL))(v30);
  *value = FLog::convertFromString<bool>((const std::string *)v30);
  if ( (v30[0] & 1) != 0 )
    operator delete(ptr);
  *wasDefinedAsType = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 80LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  *fastType = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 72LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  v16 = 1;
  if ( defaultValue )
  {
    (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 48LL))(v30);
    *defaultValue = FLog::convertFromString<bool>((const std::string *)v30);
    if ( (v30[0] & 1) != 0 )
      operator delete(ptr);
  }
  return v16;
}


// Address: 0x278ac00 | Name: _ZN4FLog16GetFastValueImplINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEbRKS7_RT_PSA_R16FastVarValueTypeR11FastVarType
bool __fastcall FLog::GetFastValueImpl<std::string>(
        const std::string *name,
        std::string *value,
        std::string *defaultValue,
        FastVarValueType *wasDefinedAsType,
        FastVarType *fastType)
{
  unsigned __int64 v6; // rcx
  char *v7; // r15
  char *v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,FLog::IValueGetSet *> >,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,FLog::IValueGetSet *> > >::node_pointer node; // rbp
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  FastVarValueType v20; // eax
  FastVarType v21; // eax
  bool v22; // r14
  std::string *v23; // rbx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rax
  __int128 v29; // [rsp+0h] [rbp-78h] BYREF
  __int64 v30; // [rsp+10h] [rbp-68h]
  _BYTE v31[16]; // [rsp+18h] [rbp-60h] BYREF
  void *ptr; // [rsp+28h] [rbp-50h]
  FastVarValueType *v33; // [rsp+30h] [rbp-48h]
  FastVarType *v34; // [rsp+38h] [rbp-40h]
  std::string *v35; // [rsp+40h] [rbp-38h]

  v34 = fastType;
  v33 = wasDefinedAsType;
  v35 = defaultValue;
  v6 = *(unsigned __int8 *)name;
  v7 = (char *)name + 1;
  if ( (v6 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)name + 2);
    v9 = *((_QWORD *)name + 1);
    if ( v9 )
      goto LABEL_3;
LABEL_7:
    v11 = 0;
    goto LABEL_12;
  }
  v9 = v6 >> 1;
  v8 = (char *)name + 1;
  if ( !v9 )
    goto LABEL_7;
LABEL_3:
  v10 = v9 & 1;
  if ( v9 == 1 )
  {
    v11 = 0;
    if ( !v10 )
      goto LABEL_12;
LABEL_11:
    v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v8;
    goto LABEL_12;
  }
  v12 = v10 - v9;
  v11 = 0;
  do
  {
    v13 = v11 ^ (*v8 + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v11 = v13 ^ (v8[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v8 += 2;
    v12 += 2LL;
  }
  while ( v12 );
  if ( v10 )
    goto LABEL_11;
LABEL_12:
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,FLog::IValueGetSet *>>,std::string,FLog::IValueGetSet *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                qword_2BA4310,
                2147483649u
              * ((21
                * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                 ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                  ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)&qword_2BA4310->funcs_[(unsigned __int8)qword_2BA4310->current_]).node_;
  if ( !v14.node_ )
  {
    v16 = *(unsigned __int8 *)name;
    if ( (v16 & 1) != 0 )
    {
      v7 = (char *)*((_QWORD *)name + 2);
      v17 = *((_QWORD *)name + 1);
      if ( v17 )
        goto LABEL_17;
    }
    else
    {
      v17 = v16 >> 1;
      if ( v17 )
      {
LABEL_17:
        v18 = v17 & 1;
        if ( v17 == 1 )
        {
          v19 = 0;
          if ( !v18 )
            goto LABEL_35;
        }
        else
        {
          v24 = v18 - v17;
          v19 = 0;
          do
          {
            v25 = v19 ^ (*v7 + (v19 >> 2) + (v19 << 6) + 2654435769u);
            v19 = v25 ^ (v7[1] + (v25 >> 2) + (v25 << 6) + 2654435769u);
            v7 += 2;
            v24 += 2LL;
          }
          while ( v24 );
          if ( !v18 )
          {
LABEL_35:
            v26 = 265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24));
            v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          qword_2BA4320,
                          2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28)),
                          name,
                          (const std::equal_to<std::string > *)&qword_2BA4320->funcs_[(unsigned __int8)qword_2BA4320->current_]).node_;
            if ( v27.node_ )
            {
              std::string::basic_string(&v29, &v27.node_->value_base_.data_.data_.align_ + 3);
              if ( (*(_BYTE *)value & 1) != 0 )
              {
                **((_BYTE **)value + 2) = 0;
                *((_QWORD *)value + 1) = 0;
              }
              else
              {
                *(_WORD *)value = 0;
              }
              std::string::reserve(value, 0);
              *((_QWORD *)value + 2) = v30;
              *(_OWORD *)value = v29;
              *v33 = FastVarValueType::FASTVARVALUETYPE_INVALID;
              *v34 = FastVarType::FASTVARTYPE_INVALID;
              return 1;
            }
            else
            {
              return 0;
            }
          }
        }
        v19 ^= (v19 << 6) + 2654435769u + (v19 >> 2) + *v7;
        goto LABEL_35;
      }
    }
    v19 = 0;
    goto LABEL_35;
  }
  node = v14.node_;
  (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)&v14.node_->value_base_.data_.data_.align_ + 3) + 40LL))(v31);
  std::string::basic_string(&v29, v31);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  std::string::reserve(value, 0);
  *((_QWORD *)value + 2) = v30;
  *(_OWORD *)value = v29;
  v29 = 0;
  v30 = 0;
  if ( (v31[0] & 1) != 0 )
    operator delete(ptr);
  v20 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 80LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  *v33 = v20;
  v21 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 72LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  *v34 = v21;
  v22 = 1;
  v23 = v35;
  if ( v35 )
  {
    (*(void (__fastcall **)(_BYTE *))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 48LL))(v31);
    std::string::basic_string(&v29, v31);
    if ( (*(_BYTE *)v23 & 1) != 0 )
    {
      **((_BYTE **)v23 + 2) = 0;
      *((_QWORD *)v23 + 1) = 0;
    }
    else
    {
      *(_WORD *)v23 = 0;
    }
    std::string::reserve(v23, 0);
    *((_QWORD *)v23 + 2) = v30;
    *(_OWORD *)v23 = v29;
    v29 = 0;
    v30 = 0;
    if ( (v31[0] & 1) != 0 )
      operator delete(ptr);
  }
  return v22;
}


// Address: 0x278b060 | Name: _ZN4FLog11ValueGetSetIhED2Ev
void __fastcall FLog::ValueGetSet<unsigned char>::~ValueGetSet(FLog::ValueGetSet<unsigned char> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CA8E8;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
}


// Address: 0x278b110 | Name: _ZN4FLog11ValueGetSetIhED0Ev
void __fastcall FLog::ValueGetSet<unsigned char>::~ValueGetSet(FLog::ValueGetSet<unsigned char> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CA8E8;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
  operator delete(this);
}


// Address: 0x278b1c0 | Name: _ZN4FLog11ValueGetSetIhE3setERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarTypeSA_
void __fastcall FLog::ValueGetSet<unsigned char>::set(
        FLog::ValueGetSet<unsigned char> *this,
        const std::string *valueData,
        FastVarType _fflagMask,
        const std::string *flagName)
{
  const char *v4; // rax

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    if ( (*(_BYTE *)valueData & 1) != 0 )
      v4 = (const char *)*((_QWORD *)valueData + 2);
    else
      v4 = (char *)valueData + 1;
    **((_BYTE **)this + 1) = strtol(v4, 0, 10);
  }
}


// Address: 0x278b200 | Name: _ZN4FLog11ValueGetSetIhE13setPlaceValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<unsigned char>::setPlaceValue(
        FLog::ValueGetSet<unsigned char> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 == *((_QWORD *)this + 5) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<unsigned char> *)((char *)this + 24),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 4) += 24LL;
    }
  }
}


// Address: 0x278b240 | Name: _ZN4FLog11ValueGetSetIhE18setDataCenterValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<unsigned char>::setDataCenterValue(
        FLog::ValueGetSet<unsigned char> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 7);
    if ( v4 == *((_QWORD *)this + 8) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<unsigned char> *)((char *)this + 48),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 7) += 24LL;
    }
  }
}


// Address: 0x278b280 | Name: _ZN4FLog11ValueGetSetIhE3getEv
__int64 __fastcall FLog::ValueGetSet<unsigned char>::get(__int64 a1, __int64 a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[208]; // [rsp+0h] [rbp-F8h] BYREF
  unsigned __int64 v8; // [rsp+D0h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0xC7u, "%d", **(unsigned __int8 **)(a2 + 8));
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


// Address: 0x278b370 | Name: _ZN4FLog11ValueGetSetIhE15getInitialValueEv
__int64 __fastcall FLog::ValueGetSet<unsigned char>::getInitialValue(__int64 a1, __int64 a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[208]; // [rsp+0h] [rbp-F8h] BYREF
  unsigned __int64 v8; // [rsp+D0h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0xC7u, "%d", *(unsigned __int8 *)(a2 + 16));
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


// Address: 0x278b460 | Name: _ZN4FLog11ValueGetSetIhE15getPlaceFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<unsigned char>::getPlaceFilters(
        FLog::ValueGetSet<unsigned char> *this)
{
  return (FLog::ValueGetSet<unsigned char> *)((char *)this + 24);
}


// Address: 0x278b470 | Name: _ZN4FLog11ValueGetSetIhE20getDataCenterFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<unsigned char>::getDataCenterFilters(
        FLog::ValueGetSet<unsigned char> *this)
{
  return (FLog::ValueGetSet<unsigned char> *)((char *)this + 48);
}


// Address: 0x278b480 | Name: _ZN4FLog11ValueGetSetIhE7getTypeEv
FastVarType __fastcall FLog::ValueGetSet<unsigned char>::getType(FLog::ValueGetSet<unsigned char> *this)
{
  return *((_DWORD *)this + 18);
}


// Address: 0x278b490 | Name: _ZN4FLog11ValueGetSetIhE12getValueTypeEv
FastVarValueType __fastcall FLog::ValueGetSet<unsigned char>::getValueType(FLog::ValueGetSet<unsigned char> *this)
{
  return *((_DWORD *)this + 19);
}


// Address: 0x278bc70 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEED2Ev
void __fastcall FLog::ValueGetSet<std::string>::~ValueGetSet(FLog::ValueGetSet<std::string > *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CA978;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 6);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v6;
    operator delete(v9);
  }
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
}


// Address: 0x278bd30 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEED0Ev
void __fastcall FLog::ValueGetSet<std::string>::~ValueGetSet(FLog::ValueGetSet<std::string > *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CA978;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 6);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v6;
    operator delete(v9);
  }
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  operator delete(this);
}


// Address: 0x278bdf0 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE3setERKS7_11FastVarTypeSA_
void __fastcall FLog::ValueGetSet<std::string>::set(
        FLog::ValueGetSet<std::string > *this,
        const std::string *valueData,
        FastVarType _fflagMask,
        const std::string *flagName)
{
  __int64 v4; // rbx
  __int128 v5; // [rsp+8h] [rbp-20h] BYREF
  __int64 v6; // [rsp+18h] [rbp-10h]

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 22) == _fflagMask )
  {
    std::string::basic_string(&v5, valueData);
    v4 = *((_QWORD *)this + 1);
    if ( (*(_BYTE *)v4 & 1) != 0 )
    {
      **(_BYTE **)(v4 + 16) = 0;
      *(_QWORD *)(v4 + 8) = 0;
    }
    else
    {
      *(_WORD *)v4 = 0;
    }
    std::string::reserve(v4, 0);
    *(_QWORD *)(v4 + 16) = v6;
    *(_OWORD *)v4 = v5;
  }
}


// Address: 0x278be60 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE13setPlaceValueERKS7_11FastVarType
void __fastcall FLog::ValueGetSet<std::string>::setPlaceValue(
        FLog::ValueGetSet<std::string > *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 22) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 == *((_QWORD *)this + 7) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<std::string > *)((char *)this + 40),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 6) += 24LL;
    }
  }
}


// Address: 0x278bea0 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE18setDataCenterValueERKS7_11FastVarType
void __fastcall FLog::ValueGetSet<std::string>::setDataCenterValue(
        FLog::ValueGetSet<std::string > *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 22) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 9);
    if ( v4 == *((_QWORD *)this + 10) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<std::string > *)((char *)this + 64),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 9) += 24LL;
    }
  }
}


// Address: 0x278bee0 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE3getEv
__int64 __fastcall FLog::ValueGetSet<std::string>::get(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 8));
  return a1;
}


// Address: 0x278bf00 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE15getInitialValueEv
__int64 __fastcall FLog::ValueGetSet<std::string>::getInitialValue(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2 + 16);
  return a1;
}


// Address: 0x278bf20 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE15getPlaceFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<std::string>::getPlaceFilters(
        FLog::ValueGetSet<std::string > *this)
{
  return (FLog::ValueGetSet<std::string > *)((char *)this + 40);
}


// Address: 0x278bf30 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE20getDataCenterFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<std::string>::getDataCenterFilters(
        FLog::ValueGetSet<std::string > *this)
{
  return (FLog::ValueGetSet<std::string > *)((char *)this + 64);
}


// Address: 0x278bf40 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE7getTypeEv
FastVarType __fastcall FLog::ValueGetSet<std::string>::getType(FLog::ValueGetSet<std::string > *this)
{
  return *((_DWORD *)this + 22);
}


// Address: 0x278bf50 | Name: _ZN4FLog11ValueGetSetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE12getValueTypeEv
FastVarValueType __fastcall FLog::ValueGetSet<std::string>::getValueType(FLog::ValueGetSet<std::string > *this)
{
  return *((_DWORD *)this + 23);
}


// Address: 0x278bf60 | Name: _ZN4FLog11ValueGetSetIiED2Ev
void __fastcall FLog::ValueGetSet<int>::~ValueGetSet(FLog::ValueGetSet<int> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CA9F8;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
}


// Address: 0x278c010 | Name: _ZN4FLog11ValueGetSetIiED0Ev
void __fastcall FLog::ValueGetSet<int>::~ValueGetSet(FLog::ValueGetSet<int> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CA9F8;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
  operator delete(this);
}


// Address: 0x278c0c0 | Name: _ZN4FLog11ValueGetSetIiE13setPlaceValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<int>::setPlaceValue(
        FLog::ValueGetSet<int> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 == *((_QWORD *)this + 5) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<int> *)((char *)this + 24),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 4) += 24LL;
    }
  }
}


// Address: 0x278c100 | Name: _ZN4FLog11ValueGetSetIiE18setDataCenterValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<int>::setDataCenterValue(
        FLog::ValueGetSet<int> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 7);
    if ( v4 == *((_QWORD *)this + 8) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<int> *)((char *)this + 48),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 7) += 24LL;
    }
  }
}


// Address: 0x278c140 | Name: _ZN4FLog11ValueGetSetIiE3getEv
__int64 __fastcall FLog::ValueGetSet<int>::get(__int64 a1, __int64 a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[208]; // [rsp+0h] [rbp-F8h] BYREF
  unsigned __int64 v8; // [rsp+D0h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0xC7u, "%d", **(_DWORD **)(a2 + 8));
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


// Address: 0x278c230 | Name: _ZN4FLog11ValueGetSetIiE15getInitialValueEv
__int64 __fastcall FLog::ValueGetSet<int>::getInitialValue(__int64 a1, __int64 a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[208]; // [rsp+0h] [rbp-F8h] BYREF
  unsigned __int64 v8; // [rsp+D0h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0xC7u, "%d", *(_DWORD *)(a2 + 16));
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


// Address: 0x278c320 | Name: _ZN4FLog11ValueGetSetIiE15getPlaceFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<int>::getPlaceFilters(FLog::ValueGetSet<int> *this)
{
  return (FLog::ValueGetSet<int> *)((char *)this + 24);
}


// Address: 0x278c330 | Name: _ZN4FLog11ValueGetSetIiE20getDataCenterFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<int>::getDataCenterFilters(FLog::ValueGetSet<int> *this)
{
  return (FLog::ValueGetSet<int> *)((char *)this + 48);
}


// Address: 0x278c340 | Name: _ZN4FLog11ValueGetSetIiE7getTypeEv
FastVarType __fastcall FLog::ValueGetSet<int>::getType(FLog::ValueGetSet<int> *this)
{
  return *((_DWORD *)this + 18);
}


// Address: 0x278c350 | Name: _ZN4FLog11ValueGetSetIiE12getValueTypeEv
FastVarValueType __fastcall FLog::ValueGetSet<int>::getValueType(FLog::ValueGetSet<int> *this)
{
  return *((_DWORD *)this + 19);
}


// Address: 0x278c360 | Name: _ZN4FLog11ValueGetSetIbED2Ev
void __fastcall FLog::ValueGetSet<bool>::~ValueGetSet(FLog::ValueGetSet<bool> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CAA78;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
}


// Address: 0x278c410 | Name: _ZN4FLog11ValueGetSetIbED0Ev
void __fastcall FLog::ValueGetSet<bool>::~ValueGetSet(FLog::ValueGetSet<bool> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CAA78;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
  operator delete(this);
}


// Address: 0x278c4c0 | Name: _ZN4FLog11ValueGetSetIbE3setERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarTypeSA_
void __fastcall FLog::ValueGetSet<bool>::set(
        FLog::ValueGetSet<bool> *this,
        const std::string *valueData,
        FastVarType _fflagMask,
        const std::string *flagName)
{
  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
    **((_BYTE **)this + 1) = FLog::convertFromString<bool>(valueData);
}


// Address: 0x278c4e0 | Name: _ZN4FLog11ValueGetSetIbE13setPlaceValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<bool>::setPlaceValue(
        FLog::ValueGetSet<bool> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 == *((_QWORD *)this + 5) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<bool> *)((char *)this + 24),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 4) += 24LL;
    }
  }
}


// Address: 0x278c520 | Name: _ZN4FLog11ValueGetSetIbE18setDataCenterValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<bool>::setDataCenterValue(
        FLog::ValueGetSet<bool> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 18) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 7);
    if ( v4 == *((_QWORD *)this + 8) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<bool> *)((char *)this + 48),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 7) += 24LL;
    }
  }
}


// Address: 0x278c560 | Name: _ZN4FLog11ValueGetSetIbE3getEv
__int64 __fastcall FLog::ValueGetSet<bool>::get(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const char *v3; // rsi
  __int64 v4; // rbx

  v2 = **(unsigned __int8 **)(a2 + 8);
  v3 = "false";
  if ( v2 )
    v3 = "true";
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = 5 - v2;
  *(_BYTE *)a1 = 2 * (5 - v2);
  memcpy((void *)(a1 + 1), v3, 5 - v2);
  *(_BYTE *)(a1 + v4 + 1) = 0;
  return a1;
}


// Address: 0x278c5c0 | Name: _ZN4FLog11ValueGetSetIbE15getInitialValueEv
__int64 __fastcall FLog::ValueGetSet<bool>::getInitialValue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const char *v3; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned __int8 *)(a2 + 16);
  v3 = "false";
  if ( v2 )
    v3 = "true";
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = 5 - v2;
  *(_BYTE *)a1 = 2 * (5 - v2);
  memcpy((void *)(a1 + 1), v3, 5 - v2);
  *(_BYTE *)(a1 + v4 + 1) = 0;
  return a1;
}


// Address: 0x278c620 | Name: _ZN4FLog11ValueGetSetIbE15getPlaceFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<bool>::getPlaceFilters(FLog::ValueGetSet<bool> *this)
{
  return (FLog::ValueGetSet<bool> *)((char *)this + 24);
}


// Address: 0x278c630 | Name: _ZN4FLog11ValueGetSetIbE20getDataCenterFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<bool>::getDataCenterFilters(FLog::ValueGetSet<bool> *this)
{
  return (FLog::ValueGetSet<bool> *)((char *)this + 48);
}


// Address: 0x278c640 | Name: _ZN4FLog11ValueGetSetIbE7getTypeEv
FastVarType __fastcall FLog::ValueGetSet<bool>::getType(FLog::ValueGetSet<bool> *this)
{
  return *((_DWORD *)this + 18);
}


// Address: 0x278c650 | Name: _ZN4FLog11ValueGetSetIbE12getValueTypeEv
FastVarValueType __fastcall FLog::ValueGetSet<bool>::getValueType(FLog::ValueGetSet<bool> *this)
{
  return *((_DWORD *)this + 19);
}


// Address: 0x278c660 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEED2Ev
void __fastcall FLog::ValueGetSet<FFlag::Value>::~ValueGetSet(FLog::ValueGetSet<FFlag::Value> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CAAF8;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 4);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 5) = v6;
    operator delete(v9);
  }
}


// Address: 0x278c710 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEED0Ev
void __fastcall FLog::ValueGetSet<FFlag::Value>::~ValueGetSet(FLog::ValueGetSet<FFlag::Value> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  *(_QWORD *)this = &off_29CAAF8;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 4);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 5) = v6;
    operator delete(v9);
  }
  operator delete(this);
}


// Address: 0x278c7c0 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE13setPlaceValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<FFlag::Value>::setPlaceValue(
        FLog::ValueGetSet<FFlag::Value> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 20) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 == *((_QWORD *)this + 6) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<FFlag::Value> *)((char *)this + 32),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 5) += 24LL;
    }
  }
}


// Address: 0x278c800 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE18setDataCenterValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE11FastVarType
void __fastcall FLog::ValueGetSet<FFlag::Value>::setDataCenterValue(
        FLog::ValueGetSet<FFlag::Value> *this,
        const std::string *valueData,
        FastVarType _fflagMask)
{
  __int64 v4; // rdi

  if ( _fflagMask == FastVarType::FASTVARTYPE_ANY || *((_DWORD *)this + 20) == _fflagMask )
  {
    v4 = *((_QWORD *)this + 8);
    if ( v4 == *((_QWORD *)this + 9) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (FLog::ValueGetSet<FFlag::Value> *)((char *)this + 56),
        valueData);
    }
    else
    {
      std::string::basic_string(v4, valueData);
      *((_QWORD *)this + 8) += 24LL;
    }
  }
}


// Address: 0x278c840 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE3getEv
__int64 __fastcall FLog::ValueGetSet<FFlag::Value>::get(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const char *v3; // rsi
  __int64 v4; // rbx

  v2 = **(unsigned __int8 **)(a2 + 8);
  v3 = "false";
  if ( v2 )
    v3 = "true";
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = 5 - v2;
  *(_BYTE *)a1 = 2 * (5 - v2);
  memcpy((void *)(a1 + 1), v3, 5 - v2);
  *(_BYTE *)(a1 + v4 + 1) = 0;
  return a1;
}


// Address: 0x278c8a0 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE15getInitialValueEv
__int64 __fastcall FLog::ValueGetSet<FFlag::Value>::getInitialValue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const char *v3; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned __int8 *)(a2 + 16);
  v3 = "false";
  if ( v2 )
    v3 = "true";
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = 5 - v2;
  *(_BYTE *)a1 = 2 * (5 - v2);
  memcpy((void *)(a1 + 1), v3, 5 - v2);
  *(_BYTE *)(a1 + v4 + 1) = 0;
  return a1;
}


// Address: 0x278c900 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE15getPlaceFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<FFlag::Value>::getPlaceFilters(
        FLog::ValueGetSet<FFlag::Value> *this)
{
  return (FLog::ValueGetSet<FFlag::Value> *)((char *)this + 32);
}


// Address: 0x278c910 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE20getDataCenterFiltersEv
std::vector<std::string> *__fastcall FLog::ValueGetSet<FFlag::Value>::getDataCenterFilters(
        FLog::ValueGetSet<FFlag::Value> *this)
{
  return (FLog::ValueGetSet<FFlag::Value> *)((char *)this + 56);
}


// Address: 0x278c920 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE7getTypeEv
FastVarType __fastcall FLog::ValueGetSet<FFlag::Value>::getType(FLog::ValueGetSet<FFlag::Value> *this)
{
  return *((_DWORD *)this + 20);
}


// Address: 0x278c930 | Name: _ZN4FLog11ValueGetSetIN5FFlag5ValueEE12getValueTypeEv
FastVarValueType __fastcall FLog::ValueGetSet<FFlag::Value>::getValueType(FLog::ValueGetSet<FFlag::Value> *this)
{
  return *((_DWORD *)this + 21);
}


// Address: 0x278c940 | Name: _GLOBAL__sub_I_FastLog.cpp
void __cdecl GLOBAL__sub_I_FastLog_cpp()
{
  FLog::RegisterLogGroup("FastLogValueChanged", &byte_2B180C0, FastVarType::FASTVARTYPE_STATIC);
  dword_2B180C4 = 1;
  FLog::RegisterLogGroup("Always", &byte_2870C90, FastVarType::FASTVARTYPE_STATIC);
  dword_2B180C8 = 1;
  FLog::RegisterLogGroup("Output", &byte_2870CA0, FastVarType::FASTVARTYPE_STATIC);
  dword_2B180CC = 1;
  FLog::RegisterLogGroup("Error", &byte_2870CB0, FastVarType::FASTVARTYPE_STATIC);
  dword_2B180D0 = 1;
  FLog::RegisterLogGroup("Warning", &byte_2870CC0, FastVarType::FASTVARTYPE_STATIC);
  dword_2B180D4 = 1;
  xmmword_2B180E0 = 0;
  dword_2B180F0 = 0;
}


