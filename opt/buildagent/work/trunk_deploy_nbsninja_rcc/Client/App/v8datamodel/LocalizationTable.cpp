// Address: 0x1518020 | Name: _ZNK3RBX17LocalizationTable25getContentsPropertyStringEv
const std::string *__fastcall RBX::LocalizationTable::getContentsPropertyString(const RBX::LocalizationTable *this)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rax
  _WORD *v3; // r14
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  __int64 v6; // [rsp+10h] [rbp-18h]

  v1 = *((unsigned __int8 *)this + 328);
  if ( (v1 & 1) != 0 )
    v2 = *((_QWORD *)this + 42);
  else
    v2 = v1 >> 1;
  v3 = (_WORD *)((char *)this + 328);
  if ( !v2 )
  {
    RBX::LocalizationTable::encodeContentsAsJson((RBX::LocalizationTable *)&v5);
    if ( (*((_BYTE *)this + 328) & 1) != 0 )
    {
      **((_BYTE **)this + 43) = 0;
      *((_QWORD *)this + 42) = 0;
    }
    else
    {
      *v3 = 0;
    }
    std::string::reserve((char *)this + 328, 0);
    *((_QWORD *)this + 43) = v6;
    *(_OWORD *)v3 = v5;
  }
  return (const RBX::LocalizationTable *)((char *)this + 328);
}


// Address: 0x15180b0 | Name: _ZN3RBX17LocalizationTable25setContentsPropertyStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::setContentsPropertyString(RBX::LocalizationTable *this, unsigned __int8 *a2)
{
  FLog::Channel v2; // bl
  const char *v3; // rdx
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  char *v6; // r14
  char *v7; // rbx
  volatile signed __int32 *v8; // r15
  void *v9; // rdi
  void *v10; // [rsp+0h] [rbp-48h] BYREF
  char *v11; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = byte_2A28BE8;
  if ( byte_2A28BE8 )
  {
    RBX::Instance::getFullName((RBX::Instance *)&v10);
    v3 = ((unsigned __int8)v10 & 1) != 0 ? (const char *)ptr : (char *)&v10 + 1;
    v4 = *a2;
    v5 = (v4 & 1) != 0 ? *((_QWORD *)a2 + 1) : v4 >> 1;
    FLog::FastLogFormatted(v2, "Replicated table data: name=%s, size=%zu", v3, v5);
    if ( ((unsigned __int8)v10 & 1) != 0 )
      operator delete(ptr);
  }
  RBX::LocalizationTable::decodeEntriesFromJson(&v10, a2, 0);
  RBX::LocalizationTable::setEntries(
    this,
    (const std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)&v10,
    0);
  v6 = (char *)v10;
  if ( v10 )
  {
    v7 = v11;
    if ( v11 == v10 )
    {
      v9 = v10;
    }
    else
    {
      do
      {
        v8 = (volatile signed __int32 *)*((_QWORD *)v7 - 1);
        if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = v10;
    }
    v11 = v6;
    operator delete(v9);
  }
}


// Address: 0x1518320 | Name: _ZN3RBX17LocalizationTable7setRootEPNS_8InstanceE
void __fastcall RBX::LocalizationTable::setRoot(RBX::LocalizationTable *this, RBX::Instance *val)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  RBX::Instance *v5; // rcx
  signed __int32 v6; // ett
  __int64 v7; // rax
  int v8; // eax
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdi
  __int128 v12; // [rsp+0h] [rbp-28h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( !v3 )
  {
    v3 = 0;
LABEL_11:
    RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v12, val);
    v9 = v12;
    v12 = 0;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 40);
    *(_OWORD *)((char *)this + 312) = v9;
    if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    v11 = *((_QWORD *)&v12 + 1);
    if ( *((_QWORD *)&v12 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A28CA8);
    goto LABEL_18;
  }
  v4 = *((_DWORD *)v3 + 2);
  v5 = 0;
  while ( v4 )
  {
    v6 = v4;
    v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    if ( v6 == v4 )
    {
      v5 = (RBX::Instance *)*((_QWORD *)this + 39);
      goto LABEL_8;
    }
  }
  v3 = 0;
LABEL_8:
  v7 = *((_QWORD *)this + 40);
  if ( !v7 )
    goto LABEL_11;
  v8 = *(_DWORD *)(v7 + 8);
  if ( v5 != val || !v8 )
    goto LABEL_11;
LABEL_18:
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1518450 | Name: _ZNK3RBX17LocalizationTable17getSourceLocaleIdEv
const std::string *__fastcall RBX::LocalizationTable::getSourceLocaleId(const RBX::LocalizationTable *this)
{
  return (const RBX::LocalizationTable *)((char *)this + 352);
}


// Address: 0x1518460 | Name: _ZN3RBX17LocalizationTable17setSourceLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::setSourceLocaleId(RBX::LocalizationTable *this, const std::string *value)
{
  __int64 v3; // rdx
  const char *v4; // rdx
  const char *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  unsigned __int64 v8; // rcx
  size_t v9; // rdx
  char v10; // bl
  unsigned __int64 v11; // rsi
  char *p_s2; // rsi
  const void *v13; // rdi
  const RBX::Localization::FormatInfo *LocaleFormatInfo; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  unsigned __int8 v18; // [rsp+8h] [rbp-30h] BYREF
  char s2; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v20; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( byte_2A28BE8 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v3 & 1) != 0 )
    {
      v4 = *(const char **)(v3 + 16);
      if ( (*(_BYTE *)value & 1) == 0 )
        goto LABEL_4;
    }
    else
    {
      v4 = (const char *)(v3 + 1);
      if ( (*(_BYTE *)value & 1) == 0 )
      {
LABEL_4:
        v5 = (char *)value + 1;
LABEL_7:
        FLog::FastLogFormatted(byte_2A28BE8, "Table '%s' setting source locale to %s", v4, v5);
        goto LABEL_8;
      }
    }
    v5 = (const char *)*((_QWORD *)value + 2);
    goto LABEL_7;
  }
LABEL_8:
  RBX::Localization::localeIdCanonicalize((__int64)&v18, (unsigned __int8 *)value);
  v8 = *((unsigned __int8 *)this + 352);
  v9 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)this + 45);
  v10 = v18 & 1;
  if ( (v18 & 1) != 0 )
    v11 = v20;
  else
    v11 = (unsigned __int64)v18 >> 1;
  if ( v9 == v11 )
  {
    if ( v10 )
      p_s2 = (char *)ptr;
    else
      p_s2 = &s2;
    if ( (v8 & 1) != 0 )
    {
      v13 = (const void *)*((_QWORD *)this + 46);
      if ( !v9 || !memcmp(v13, p_s2, v9) )
        goto LABEL_27;
    }
    else
    {
      if ( !v9 )
        goto LABEL_27;
      v8 = 0;
      while ( 1 )
      {
        LODWORD(v9) = *((unsigned __int8 *)this + v8 + 353);
        if ( (_BYTE)v9 != p_s2[v8] )
          break;
        if ( (unsigned __int64)*((unsigned __int8 *)this + 352) >> 1 == ++v8 )
          goto LABEL_27;
      }
    }
  }
  std::string::operator=((soap *)((char *)this + 352), (int)&v18, v9, (void *)v8, v6, v7);
  LocaleFormatInfo = RBX::Localization::getLocaleFormatInfo((RBX::LocalizationTable *)((char *)this + 352));
  *((_QWORD *)this + 55) = LocaleFormatInfo->cachedNumberLocalePtr;
  v15 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.dateFormat;
  v16 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.timeFormat;
  v17 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.am;
  *(_OWORD *)((char *)this + 424) = *(_OWORD *)&LocaleFormatInfo->thousandsSeparator;
  *(_OWORD *)((char *)this + 408) = v17;
  *(_OWORD *)((char *)this + 392) = v16;
  *(_OWORD *)((char *)this + 376) = v15;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A28D08);
  v10 = v18 & 1;
LABEL_27:
  if ( v10 )
    operator delete(ptr);
}


// Address: 0x15185f0 | Name: _ZN3RBX17LocalizationTable13getEntriesLuaEv
_OWORD *__fastcall RBX::LocalizationTable::getEntriesLua(_OWORD *a1, RBX::LocalizationTable *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // r15
  int v4; // edx
  size_t v5; // r8
  const void *v6; // r9
  int v7; // edx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  size_t v14; // r8
  const void *v15; // r9
  _QWORD *v16; // r14
  char *v17; // rbx
  __int64 v18; // rax
  char *v19; // rbx
  __int64 v20; // rax
  char *v21; // rbx
  __int64 v22; // rax
  char *v23; // rbx
  __int64 v24; // rax
  _QWORD *i; // rbx
  char *v26; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  std::vector<RBX::Reflection::Variant> *v28; // r14
  unsigned __int64 v29; // rbx
  const rbx::implementation::type_holder *holder; // rax
  _OWORD *result; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v32; // [rsp+0h] [rbp-128h]
  volatile signed __int32 *v33; // [rsp+8h] [rbp-120h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v34; // [rsp+10h] [rbp-118h]
  __m128i v35; // [rsp+20h] [rbp-108h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > rhs; // [rsp+30h] [rbp-F8h] BYREF
  std::vector<RBX::Reflection::Variant> *v37[2]; // [rsp+40h] [rbp-E8h]
  _OWORD *v38; // [rsp+58h] [rbp-D0h]
  _QWORD *v39; // [rsp+60h] [rbp-C8h]
  _QWORD *v40; // [rsp+68h] [rbp-C0h]
  __m128i v41; // [rsp+70h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v43; // [rsp+F0h] [rbp-38h]

  v38 = a1;
  v43 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( *((_QWORD *)this + 19) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 18));
    if ( v2 )
    {
      v35 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      v41 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
      while ( 1 )
      {
        v3 = (_QWORD *)v2[5];
        v39 = v2;
        v40 = (_QWORD *)v2[6];
        if ( v3 != v40 )
          break;
LABEL_85:
        v2 = (_QWORD *)*v39;
        if ( !*v39 )
          goto LABEL_86;
      }
      while ( 1 )
      {
        v16 = (_QWORD *)*v3;
        if ( *v3 )
          break;
LABEL_84:
        v3 += 2;
        if ( v3 == v40 )
          goto LABEL_85;
      }
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
      memset(&k, 0, 24);
      LOBYTE(k._type) = 6;
      *(_DWORD *)((char *)&k._type + 1) = 7955787;
      v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v32,
                      &k);
      *((_QWORD *)v17 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v35);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v18 = *((_QWORD *)v17 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)(v17 + 40), (int)v16, v4, &xmmword_29F1EE8, v5, v6);
        if ( ((__int64)k._type & 1) == 0 )
          goto LABEL_25;
      }
      else
      {
        if ( v18 )
        {
          (*(void (__fastcall **)(char *))(v18 + 16))(v17 + 40);
          *((_QWORD *)v17 + 4) = 0;
        }
        std::string::basic_string(v17 + 40, v16);
        *((_QWORD *)v17 + 4) = &xmmword_29F1EE8;
        if ( ((__int64)k._type & 1) == 0 )
        {
LABEL_25:
          *(_OWORD *)&k.value.holder = 0;
          LOBYTE(k._type) = 12;
          strcpy((char *)&k._type + 1, "Source");
          v19 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v32,
                          &k);
          *((_QWORD *)v19 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
          if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v35);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
          }
          v20 = *((_QWORD *)v19 + 4);
          if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v20 == &xmmword_29F1EE8 )
          {
            std::string::operator=((soap *)(v19 + 40), (_DWORD)v16 + 24, v7, &xmmword_29F1EE8, v8, v9);
            if ( ((__int64)k._type & 1) == 0 )
              goto LABEL_33;
          }
          else
          {
            if ( v20 )
            {
              (*(void (__fastcall **)(char *))(v20 + 16))(v19 + 40);
              *((_QWORD *)v19 + 4) = 0;
            }
            std::string::basic_string(v19 + 40, v16 + 3);
            *((_QWORD *)v19 + 4) = &xmmword_29F1EE8;
            if ( ((__int64)k._type & 1) == 0 )
            {
LABEL_33:
              memset(&k, 0, 24);
              LOBYTE(k._type) = 14;
              *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x747865746E6F43LL;
              v21 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                              v32,
                              &k);
              *((_QWORD *)v21 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
              if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
              {
                *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v35);
                qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
                __cxa_guard_release(&byte_29F1F00);
              }
              v22 = *((_QWORD *)v21 + 4);
              if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v22 == &xmmword_29F1EE8 )
              {
                std::string::operator=((soap *)(v21 + 40), (_DWORD)v16 + 48, v10, &xmmword_29F1EE8, v11, v12);
                if ( ((__int64)k._type & 1) == 0 )
                  goto LABEL_41;
              }
              else
              {
                if ( v22 )
                {
                  (*(void (__fastcall **)(char *))(v22 + 16))(v21 + 40);
                  *((_QWORD *)v21 + 4) = 0;
                }
                std::string::basic_string(v21 + 40, v16 + 6);
                *((_QWORD *)v21 + 4) = &xmmword_29F1EE8;
                if ( ((__int64)k._type & 1) == 0 )
                {
LABEL_41:
                  memset(&k, 0, 24);
                  LOBYTE(k._type) = 14;
                  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x656C706D617845LL;
                  v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  v32,
                                  &k);
                  *((_QWORD *)v23 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
                  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
                  {
                    *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v35);
                    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
                    __cxa_guard_release(&byte_29F1F00);
                  }
                  v24 = *((_QWORD *)v23 + 4);
                  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v24 == &xmmword_29F1EE8 )
                  {
                    std::string::operator=((soap *)(v23 + 40), (_DWORD)v16 + 72, v13, &xmmword_29F1EE8, v14, v15);
                    if ( ((__int64)k._type & 1) == 0 )
                      goto LABEL_49;
                  }
                  else
                  {
                    if ( v24 )
                    {
                      (*(void (__fastcall **)(char *))(v24 + 16))(v23 + 40);
                      *((_QWORD *)v23 + 4) = 0;
                    }
                    std::string::basic_string(v23 + 40, v16 + 9);
                    *((_QWORD *)v23 + 4) = &xmmword_29F1EE8;
                    if ( ((__int64)k._type & 1) == 0 )
                      goto LABEL_49;
                  }
                  operator delete(*(void **)k.value.data);
LABEL_49:
                  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
                  if ( v16[21] )
                  {
                    for ( i = *(_QWORD **)(v16[24] + 8LL * v16[20]); i; i = (_QWORD *)*i )
                      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&,std::string const&>(
                        &v34.px->table_,
                        i + 2,
                        (const std::string *)(i + 2),
                        (const std::string *)(i + 5));
                  }
                  rhs = v34;
                  if ( v34.pn.pi_ )
                    _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
                  *(_OWORD *)&k.value.holder = 0;
                  LOBYTE(k._type) = 12;
                  strcpy((char *)&k._type + 1, "Values");
                  v26 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  v32,
                                  &k);
                  *((_QWORD *)v26 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
                    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v26 + 32),
                    &rhs);
                  if ( ((__int64)k._type & 1) != 0 )
                    operator delete(*(void **)k.value.data);
                  pi = rhs.pn.pi_;
                  if ( rhs.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                    }
                  }
                  v28 = v37[0];
                  if ( v33 )
                    _InterlockedAdd(v33 + 2, 1u);
                  *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                  *(_QWORD *)k.value.data = v32;
                  *(_QWORD *)&k.value.data[8] = v33;
                  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
                  {
                    *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v41);
                    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
                    __cxa_guard_release(&byte_29F1538);
                  }
                  k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
                  v29 = *((_QWORD *)v28 + 1);
                  if ( v29 >= *((_QWORD *)v28 + 2) )
                  {
                    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v28, &k);
                    if ( k.value.holder )
                      k.value.holder->destruct(k.value.data);
                  }
                  else
                  {
                    *(_QWORD *)v29 = k._type;
                    *(_QWORD *)(v29 + 8) = 0;
                    if ( k.value.holder )
                    {
                      k.value.holder->moveConstruct(k.value.data, (char *)(v29 + 16));
                      holder = k.value.holder;
                    }
                    else
                    {
                      holder = 0;
                    }
                    *(_QWORD *)(v29 + 8) = holder;
                    if ( k.value.holder )
                    {
                      k.value.holder->destruct(k.value.data);
                      k.value.holder = 0;
                    }
                    k._type = RBX::Reflection::Type::getSingleton<void>();
                    if ( k.value.holder )
                    {
                      k.value.holder->destruct(k.value.data);
                      k.value.holder = 0;
                    }
                    *((_QWORD *)v28 + 1) += 112LL;
                  }
                  if ( v34.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)())v34.pn.pi_->_vptr$sp_counted_base + 2))();
                      if ( !_InterlockedSub(&v34.pn.pi_->weak_count_, 1u) )
                        (*((void (__fastcall **)())v34.pn.pi_->_vptr$sp_counted_base + 3))();
                    }
                  }
                  if ( v33 )
                  {
                    if ( !_InterlockedSub(v33 + 2, 1u) )
                    {
                      (*(void (__fastcall **)())(*(_QWORD *)v33 + 16LL))();
                      if ( !_InterlockedSub(v33 + 3, 1u) )
                        (*(void (__fastcall **)())(*(_QWORD *)v33 + 24LL))();
                    }
                  }
                  goto LABEL_84;
                }
              }
              operator delete(*(void **)k.value.data);
              goto LABEL_41;
            }
          }
          operator delete(*(void **)k.value.data);
          goto LABEL_33;
        }
      }
      operator delete(*(void **)k.value.data);
      goto LABEL_25;
    }
  }
LABEL_86:
  result = v38;
  *v38 = *(_OWORD *)v37;
  return result;
}


// Address: 0x1519080 | Name: _ZN3RBX17LocalizationTable13setEntriesLuaERKNS_10Reflection7VariantE
void __fastcall RBX::LocalizationTable::setEntriesLua(
        RBX::LocalizationTable *this,
        const RBX::Reflection::Variant *entriesVariant)
{
  const RBX::Reflection::Type *type; // rbp
  const RBX::Reflection::Variant *v3; // r14
  __int64 v4; // r12
  const RBX::Reflection::Type *v5; // rbx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbp
  const RBX::Reflection::Type *v14; // rbx
  const RBX::Reflection::Type **v15; // rbp
  const RBX::Reflection::Type *v16; // rbx
  char *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v23; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer v24; // rbp
  const RBX::Reflection::Type *v25; // rbx
  const RBX::Reflection::Type **v26; // rbp
  const RBX::Reflection::Type *v27; // rbx
  char *v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v34; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer v35; // rbp
  const RBX::Reflection::Type *v36; // rbx
  const RBX::Reflection::Type **v37; // rbp
  const RBX::Reflection::Type *v38; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> EntryOrThrow; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry> v40; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v42; // rbx
  char *v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v49; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer v50; // rbp
  const RBX::Reflection::Type *v51; // rbx
  const RBX::Reflection::Type **v52; // rbp
  const RBX::Reflection::Type *v53; // rbx
  _QWORD *px; // rax
  char *v55; // rbx
  char *v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // r8
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v62; // rax
  const RBX::Reflection::Type *v63; // rbx
  const RBX::Reflection::Variant *v64; // rbp
  __int128 v65; // kr00_16
  __int64 v66; // rcx
  __int64 v67; // rsi
  __int64 v68; // r15
  __int64 v69; // rdx
  const RBX::Reflection::Type *v70; // rbx
  __int64 *i; // r15
  unsigned __int64 v72; // rax
  const RBX::Reflection::Type *v73; // rbx
  const RBX::Reflection::Type *v74; // rbp
  unsigned __int8 v75; // cl
  __int64 v76; // rax
  char v77; // cl
  __int64 v78; // rdx
  char *v79; // rbx
  char *v80; // rax
  char *v81; // rbx
  volatile signed __int32 *v82; // rbx
  _QWORD *v83; // rax
  boost::detail::sp_counted_base *v84; // rcx
  boost::detail::sp_counted_base *v85; // rbx
  volatile signed __int32 *v86; // rbx
  volatile signed __int32 *v87; // rbx
  char *v88; // r14
  char *v89; // rbp
  volatile signed __int32 *v90; // rbx
  void *v91; // rdi
  const char *v92; // r15
  __int128 v93; // [rsp+0h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1A8h]
  __int128 v95; // [rsp+20h] [rbp-198h] BYREF
  void *v96; // [rsp+30h] [rbp-188h]
  unsigned __int8 v97; // [rsp+38h] [rbp-180h] BYREF
  char v98[7]; // [rsp+39h] [rbp-17Fh] BYREF
  void *v99[2]; // [rsp+40h] [rbp-178h]
  void *v100[2]; // [rsp+50h] [rbp-168h] BYREF
  void *v101; // [rsp+60h] [rbp-158h]
  __int128 v102; // [rsp+70h] [rbp-148h] BYREF
  void *v103; // [rsp+80h] [rbp-138h]
  __int128 v104; // [rsp+90h] [rbp-128h] BYREF
  void *v105; // [rsp+A0h] [rbp-118h]
  __int128 v106; // [rsp+B0h] [rbp-108h] BYREF
  void *v107; // [rsp+C0h] [rbp-F8h]
  __int128 k; // [rsp+D0h] [rbp-E8h] BYREF
  void *v109; // [rsp+E0h] [rbp-D8h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> __args; // [rsp+F0h] [rbp-C8h] BYREF
  unsigned __int8 v111; // [rsp+108h] [rbp-B0h] BYREF
  char v112[7]; // [rsp+109h] [rbp-AFh] BYREF
  void *v113[2]; // [rsp+110h] [rbp-A8h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> v114; // [rsp+120h] [rbp-98h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v115; // [rsp+130h] [rbp-88h] BYREF
  volatile signed __int32 *v116; // [rsp+138h] [rbp-80h]
  const char *v117; // [rsp+140h] [rbp-78h]
  const char *v118; // [rsp+148h] [rbp-70h]
  char *v119; // [rsp+150h] [rbp-68h]
  const char *v120; // [rsp+158h] [rbp-60h]
  __int64 v121; // [rsp+160h] [rbp-58h]
  RBX::LocalizationTable *v122; // [rsp+168h] [rbp-50h]
  const RBX::Reflection::Variant *v123; // [rsp+170h] [rbp-48h]
  const RBX::Reflection::Variant **v124; // [rsp+178h] [rbp-40h] BYREF
  volatile signed __int32 *v125; // [rsp+180h] [rbp-38h]

  type = entriesVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != type )
    RBX::throw_runtime_error("entries was not an array.");
  v122 = this;
  v106 = 0;
  v107 = 0;
  LOBYTE(v106) = 6;
  *(_DWORD *)((char *)&v106 + 1) = (_DWORD)&unk_79654B;
  *(_OWORD *)v99 = 0;
  v97 = 12;
  strcpy(v98, "Source");
  *((_QWORD *)&v104 + 1) = 0;
  v105 = 0;
  LOBYTE(v104) = 14;
  strcpy((char *)&v104 + 1, "Context");
  *((_QWORD *)&v102 + 1) = 0;
  v103 = 0;
  LOBYTE(v102) = 14;
  strcpy((char *)&v102 + 1, "Example");
  *(_OWORD *)v113 = 0;
  v111 = 12;
  strcpy(v112, "Values");
  *(_OWORD *)v100 = 0;
  v101 = 0;
  RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
    (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v124,
    entriesVariant);
  v3 = *v124;
  v123 = v124[1];
  if ( v3 != v123 )
  {
    v120 = (char *)&v106 + 1;
    v119 = v98;
    v118 = (char *)&v104 + 1;
    v117 = (char *)&v102 + 1;
    v4 = 1;
    do
    {
      v5 = v3->_type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v5 )
        RBX::throw_runtime_error("Entry at index %zu was not a table.", v4);
      RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&v115,
        v3);
      __args = 0;
      if ( (v106 & 1) != 0 )
      {
        v6 = (char *)v107;
        v7 = *((_QWORD *)&v106 + 1);
        if ( !*((_QWORD *)&v106 + 1) )
          goto LABEL_11;
      }
      else
      {
        v7 = (unsigned __int64)(unsigned __int8)v106 >> 1;
        v6 = (char *)&v106 + 1;
        if ( !v7 )
        {
LABEL_11:
          v9 = 0;
          goto LABEL_16;
        }
      }
      v8 = v7 & 1;
      if ( v7 == 1 )
      {
        v9 = 0;
        if ( !v8 )
          goto LABEL_16;
LABEL_15:
        v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
        goto LABEL_16;
      }
      v10 = v8 - v7;
      v9 = 0;
      do
      {
        v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
        v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
        v6 += 2;
        v10 += 2LL;
      }
      while ( v10 );
      if ( v8 )
        goto LABEL_15;
LABEL_16:
      v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v115,
                    2147483649u
                  * ((21
                    * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                     ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                      ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&v106,
                    (const std::equal_to<std::string > *)&v115->funcs_[(unsigned __int8)v115->current_]).node_;
      node = v12.node_;
      if ( !v12.node_
        || (v14 = (const RBX::Reflection::Type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3),
            v14 == RBX::Reflection::Type::getSingleton<void>()) )
      {
        v93 = 0;
        ptr = 0;
      }
      else
      {
        v15 = (const RBX::Reflection::Type **)(&node->value_base_.data_.data_.align_ + 3);
        v16 = *v15;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v16 )
        {
          if ( (v106 & 1) != 0 )
            v120 = (const char *)v107;
          RBX::throw_runtime_error("Entry at index %zu \"%s\" was not a string.", v4, v120);
        }
        RBX::Reflection::Variant::get<std::string>((__int64)&v93, (__int64)v15);
      }
      if ( (v97 & 1) != 0 )
      {
        v17 = (char *)v99[1];
        v18 = (unsigned __int64)v99[0];
        if ( !v99[0] )
          goto LABEL_27;
      }
      else
      {
        v18 = (unsigned __int64)v97 >> 1;
        v17 = v98;
        if ( !v18 )
        {
LABEL_27:
          v20 = 0;
          goto LABEL_32;
        }
      }
      v19 = v18 & 1;
      if ( v18 == 1 )
      {
        v20 = 0;
        if ( !v19 )
          goto LABEL_32;
LABEL_31:
        v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v17;
        goto LABEL_32;
      }
      v21 = v19 - v18;
      v20 = 0;
      do
      {
        v22 = v20 ^ (*v17 + (v20 >> 2) + (v20 << 6) + 2654435769u);
        v20 = v22 ^ (v17[1] + (v22 >> 2) + (v22 << 6) + 2654435769u);
        v17 += 2;
        v21 += 2LL;
      }
      while ( v21 );
      if ( v19 )
        goto LABEL_31;
LABEL_32:
      v23.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v115,
                    2147483649u
                  * ((21
                    * ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24)))
                     ^ ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24)))
                      ^ ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&v97,
                    (const std::equal_to<std::string > *)&v115->funcs_[(unsigned __int8)v115->current_]).node_;
      v24 = v23.node_;
      if ( !v23.node_
        || (v25 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3),
            v25 == RBX::Reflection::Type::getSingleton<void>()) )
      {
        v95 = 0;
        v96 = 0;
      }
      else
      {
        v26 = (const RBX::Reflection::Type **)(&v24->value_base_.data_.data_.align_ + 3);
        v27 = *v26;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v27 )
        {
          if ( (v97 & 1) != 0 )
            v119 = (char *)v99[1];
          RBX::throw_runtime_error("Entry at index %zu \"%s\" was not a string.", v4, v119);
        }
        RBX::Reflection::Variant::get<std::string>((__int64)&v95, (__int64)v26);
      }
      if ( (v104 & 1) != 0 )
      {
        v28 = (char *)v105;
        v29 = *((_QWORD *)&v104 + 1);
        if ( !*((_QWORD *)&v104 + 1) )
          goto LABEL_43;
      }
      else
      {
        v29 = (unsigned __int64)(unsigned __int8)v104 >> 1;
        v28 = (char *)&v104 + 1;
        if ( !v29 )
        {
LABEL_43:
          v31 = 0;
          goto LABEL_48;
        }
      }
      v30 = v29 & 1;
      if ( v29 == 1 )
      {
        v31 = 0;
        if ( !v30 )
          goto LABEL_48;
LABEL_47:
        v31 ^= (v31 << 6) + 2654435769u + (v31 >> 2) + *v28;
        goto LABEL_48;
      }
      v32 = v30 - v29;
      v31 = 0;
      do
      {
        v33 = v31 ^ (*v28 + (v31 >> 2) + (v31 << 6) + 2654435769u);
        v31 = v33 ^ (v28[1] + (v33 >> 2) + (v33 << 6) + 2654435769u);
        v28 += 2;
        v32 += 2LL;
      }
      while ( v32 );
      if ( v30 )
        goto LABEL_47;
LABEL_48:
      v34.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v115,
                    2147483649u
                  * ((21
                    * ((265 * ((~v31 + (v31 << 21)) ^ ((~v31 + (v31 << 21)) >> 24)))
                     ^ ((265 * ((~v31 + (v31 << 21)) ^ ((~v31 + (v31 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v31 + (v31 << 21)) ^ ((~v31 + (v31 << 21)) >> 24)))
                      ^ ((265 * ((~v31 + (v31 << 21)) ^ ((~v31 + (v31 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&v104,
                    (const std::equal_to<std::string > *)&v115->funcs_[(unsigned __int8)v115->current_]).node_;
      v35 = v34.node_;
      if ( !v34.node_
        || (v36 = (const RBX::Reflection::Type *)*((_QWORD *)&v34.node_->value_base_.data_.data_.align_ + 3),
            v36 == RBX::Reflection::Type::getSingleton<void>()) )
      {
        k = 0;
        v109 = 0;
      }
      else
      {
        v37 = (const RBX::Reflection::Type **)(&v35->value_base_.data_.data_.align_ + 3);
        v38 = *v37;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v38 )
        {
          if ( (v104 & 1) != 0 )
            v118 = (const char *)v105;
          RBX::throw_runtime_error("Entry at index %zu \"%s\" was not a string.", v4, v118);
        }
        RBX::Reflection::Variant::get<std::string>((__int64)&k, (__int64)v37);
      }
      EntryOrThrow = RBX::LocalizationTable::createEntryOrThrow(
                       (const std::string *)&v93,
                       (const std::string *)&v95,
                       (const std::string *)&k);
      v40 = v114;
      v114 = 0;
      pi = __args.pn.pi_;
      __args = v40;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int128 *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            &v93,
            EntryOrThrow.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v42 = (volatile signed __int32 *)v114.pn.pi_;
      if ( v114.pn.pi_ )
      {
        if ( !_InterlockedSub(&v114.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v42 + 16LL))(
            v42,
            &v93,
            EntryOrThrow.pn.pi_);
          if ( !_InterlockedSub(v42 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
        }
      }
      if ( (k & 1) != 0 )
      {
        operator delete(v109);
        if ( (v95 & 1) == 0 )
        {
LABEL_63:
          if ( (v93 & 1) == 0 )
            goto LABEL_65;
LABEL_64:
          operator delete(ptr);
          goto LABEL_65;
        }
      }
      else if ( (v95 & 1) == 0 )
      {
        goto LABEL_63;
      }
      operator delete(v96);
      if ( (v93 & 1) != 0 )
        goto LABEL_64;
LABEL_65:
      if ( (v102 & 1) != 0 )
      {
        v43 = (char *)v103;
        v44 = *((_QWORD *)&v102 + 1);
        if ( !*((_QWORD *)&v102 + 1) )
          goto LABEL_74;
      }
      else
      {
        v44 = (unsigned __int64)(unsigned __int8)v102 >> 1;
        v43 = (char *)&v102 + 1;
        if ( !v44 )
        {
LABEL_74:
          v46 = 0;
          goto LABEL_79;
        }
      }
      v45 = v44 & 1;
      if ( v44 == 1 )
      {
        v46 = 0;
        if ( !v45 )
          goto LABEL_79;
LABEL_78:
        v46 ^= (v46 << 6) + 2654435769u + (v46 >> 2) + *v43;
        goto LABEL_79;
      }
      v47 = v45 - v44;
      v46 = 0;
      do
      {
        v48 = v46 ^ (*v43 + (v46 >> 2) + (v46 << 6) + 2654435769u);
        v46 = v48 ^ (v43[1] + (v48 >> 2) + (v48 << 6) + 2654435769u);
        v43 += 2;
        v47 += 2LL;
      }
      while ( v47 );
      if ( v45 )
        goto LABEL_78;
LABEL_79:
      v49.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v115,
                    2147483649u
                  * ((21
                    * ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24)))
                     ^ ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24)))
                      ^ ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&v102,
                    (const std::equal_to<std::string > *)&v115->funcs_[(unsigned __int8)v115->current_]).node_;
      v50 = v49.node_;
      if ( !v49.node_
        || (v51 = (const RBX::Reflection::Type *)*((_QWORD *)&v49.node_->value_base_.data_.data_.align_ + 3),
            v51 == RBX::Reflection::Type::getSingleton<void>()) )
      {
        v93 = 0;
        ptr = 0;
      }
      else
      {
        v52 = (const RBX::Reflection::Type **)(&v50->value_base_.data_.data_.align_ + 3);
        v53 = *v52;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v53 )
        {
          if ( (v102 & 1) != 0 )
            v117 = (const char *)v103;
          RBX::throw_runtime_error("Entry at index %zu \"%s\" was not a string.", v4, v117);
        }
        RBX::Reflection::Variant::get<std::string>((__int64)&v93, (__int64)v52);
      }
      px = __args.px;
      v55 = (char *)__args.px + 72;
      if ( (*((_BYTE *)__args.px + 72) & 1) != 0 )
      {
        **((_BYTE **)__args.px + 11) = 0;
        px[10] = 0;
      }
      else
      {
        *(_WORD *)v55 = 0;
      }
      std::string::reserve(v55, 0);
      *((_QWORD *)v55 + 2) = ptr;
      *(_OWORD *)v55 = v93;
      if ( (v111 & 1) != 0 )
      {
        v56 = (char *)v113[1];
        v57 = (unsigned __int64)v113[0];
        if ( !v113[0] )
          goto LABEL_93;
      }
      else
      {
        v57 = (unsigned __int64)v111 >> 1;
        v56 = v112;
        if ( !v57 )
        {
LABEL_93:
          v59 = 0;
          goto LABEL_98;
        }
      }
      v58 = v57 & 1;
      if ( v57 == 1 )
      {
        v59 = 0;
        if ( v58 )
          goto LABEL_97;
      }
      else
      {
        v60 = v58 - v57;
        v59 = 0;
        do
        {
          v61 = v59 ^ (*v56 + (v59 >> 2) + (v59 << 6) + 2654435769u);
          v59 = v61 ^ (v56[1] + (v61 >> 2) + (v61 << 6) + 2654435769u);
          v56 += 2;
          v60 += 2LL;
        }
        while ( v60 );
        if ( v58 )
LABEL_97:
          v59 ^= (v59 << 6) + 2654435769u + (v59 >> 2) + *v56;
      }
LABEL_98:
      v62.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v115,
                    2147483649u
                  * ((21
                    * ((265 * ((~v59 + (v59 << 21)) ^ ((~v59 + (v59 << 21)) >> 24)))
                     ^ ((265 * ((~v59 + (v59 << 21)) ^ ((~v59 + (v59 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v59 + (v59 << 21)) ^ ((~v59 + (v59 << 21)) >> 24)))
                      ^ ((265 * ((~v59 + (v59 << 21)) ^ ((~v59 + (v59 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&v111,
                    (const std::equal_to<std::string > *)&v115->funcs_[(unsigned __int8)v115->current_]).node_;
      if ( !v62.node_ )
        RBX::throw_runtime_error("Entry at index %zu had was missing \"Values\".", v4);
      v63 = (const RBX::Reflection::Type *)*((_QWORD *)&v62.node_->value_base_.data_.data_.align_ + 3);
      v64 = (const RBX::Reflection::Variant *)(&v62.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v63 )
        goto LABEL_105;
      RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v93,
        v64);
      v65 = v93;
      v66 = *(_QWORD *)v93;
      v67 = *(_QWORD *)(v93 + 8);
      if ( *((_QWORD *)&v93 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v93 + 1) + 8LL), 1u) )
        {
          v121 = v67;
          v68 = v66;
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v65 + 1) + 16LL))(*((_QWORD *)&v65 + 1));
          v67 = v121;
          v66 = v68;
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v65 + 1) + 12LL), 1u) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)&v65 + 1) + 24LL))(
              *((_QWORD *)&v65 + 1),
              v67,
              v69,
              v68);
            v67 = v121;
            v66 = v68;
          }
        }
      }
      if ( v66 != v67 )
      {
LABEL_105:
        v70 = v64->_type;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v70 )
          RBX::throw_runtime_error("Entry at index %zu [\"Values\"] was not a table.", v4);
        RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&v114,
          v64);
        if ( *((_QWORD *)v114.px + 2) )
        {
          for ( i = *(__int64 **)(*((_QWORD *)v114.px + 5) + 8LL * *((_QWORD *)v114.px + 1)); i; i = (__int64 *)*i )
          {
            v72 = *((unsigned __int8 *)i + 16);
            if ( (v72 & 1) != 0 )
            {
              if ( i[3] )
              {
LABEL_112:
                v73 = (const RBX::Reflection::Type *)i[5];
                if ( v73 == RBX::Reflection::Type::getSingleton<void>() )
                {
                  v93 = 0;
                  ptr = 0;
                  v76 = 0;
                  v75 = 0;
                }
                else
                {
                  v74 = (const RBX::Reflection::Type *)i[5];
                  if ( RBX::Reflection::Type::getSingleton<std::string>() != v74 )
                  {
                    if ( (i[2] & 1) != 0 )
                      v92 = (const char *)i[4];
                    else
                      v92 = (char *)i + 17;
                    RBX::throw_runtime_error("Entry at index %zu \"%s\" was not a string.", v4, v92);
                  }
                  RBX::Reflection::Variant::get<std::string>((__int64)&v93, (__int64)(i + 5));
                  v75 = v93;
                  v76 = *((_QWORD *)&v93 + 1);
                }
                LOBYTE(v78) = v75 >> 1;
                v77 = v75 & 1;
                v78 = (unsigned __int8)v78;
                if ( v77 )
                  v78 = v76;
                if ( v78 )
                {
                  if ( RBX::Localization::isEmptyString((const std::string *)&v93) )
                  {
                    v95 = 0;
                    v96 = 0;
                  }
                  else
                  {
                    std::string::basic_string(&v95, &v93);
                  }
                  v79 = (char *)__args.px;
                  RBX::Localization::localeIdCanonicalize((__int64)&k, (unsigned __int8 *)i + 16);
                  v80 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(v79 + 152),
                                  &k);
                  v81 = v80 + 24;
                  if ( (v80[24] & 1) != 0 )
                  {
                    **((_BYTE **)v80 + 5) = 0;
                    *((_QWORD *)v80 + 4) = 0;
                  }
                  else
                  {
                    *(_WORD *)v81 = 0;
                  }
                  std::string::reserve(v80 + 24, 0);
                  *((_QWORD *)v81 + 2) = v96;
                  *(_OWORD *)v81 = v95;
                  v95 = 0;
                  v96 = 0;
                  if ( (k & 1) != 0 )
                  {
                    operator delete(v109);
                    if ( (v95 & 1) != 0 )
                      operator delete(v96);
                  }
                  v77 = v93 & 1;
                }
                if ( v77 )
                  operator delete(ptr);
              }
            }
            else if ( v72 >> 1 )
            {
              goto LABEL_112;
            }
          }
        }
        v82 = (volatile signed __int32 *)v114.pn.pi_;
        if ( v114.pn.pi_ )
        {
          if ( !_InterlockedSub(&v114.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
            if ( !_InterlockedSub(v82 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
          }
        }
      }
      v83 = v100[1];
      if ( v100[1] >= v101 )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable::Entry>&>(
          (std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)v100,
          &__args);
      }
      else
      {
        *(_QWORD *)v100[1] = __args.px;
        v84 = __args.pn.pi_;
        v83[1] = __args.pn.pi_;
        if ( v84 )
        {
          _InterlockedAdd(&v84->use_count_, 1u);
          v83 = v100[1];
        }
        v100[1] = v83 + 2;
      }
      v85 = __args.pn.pi_;
      if ( __args.pn.pi_ )
      {
        if ( !_InterlockedSub(&__args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 2))(v85);
          if ( !_InterlockedSub(&v85->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 3))(v85);
        }
      }
      v86 = v116;
      if ( v116 )
      {
        if ( !_InterlockedSub(v116 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
          if ( !_InterlockedSub(v86 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
        }
      }
      ++v4;
      ++v3;
    }
    while ( v3 != v123 );
  }
  RBX::LocalizationTable::setEntries(
    v122,
    (const std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)v100,
    1);
  v87 = v125;
  if ( v125 )
  {
    if ( !_InterlockedSub(v125 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 16LL))(v87);
      if ( !_InterlockedSub(v87 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
    }
  }
  v88 = (char *)v100[0];
  if ( v100[0] )
  {
    v89 = (char *)v100[1];
    if ( v100[1] == v100[0] )
    {
      v91 = v100[0];
    }
    else
    {
      do
      {
        v90 = (volatile signed __int32 *)*((_QWORD *)v89 - 1);
        if ( v90 && !_InterlockedSub(v90 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 16LL))(v90);
          if ( !_InterlockedSub(v90 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 24LL))(v90);
        }
        v89 -= 16;
      }
      while ( v88 != v89 );
      v91 = v100[0];
    }
    v100[1] = v88;
    operator delete(v91);
  }
  if ( (v111 & 1) != 0 )
  {
    operator delete(v113[1]);
    if ( (v102 & 1) == 0 )
    {
LABEL_166:
      if ( (v104 & 1) == 0 )
        goto LABEL_167;
      goto LABEL_173;
    }
  }
  else if ( (v102 & 1) == 0 )
  {
    goto LABEL_166;
  }
  operator delete(v103);
  if ( (v104 & 1) == 0 )
  {
LABEL_167:
    if ( (v97 & 1) == 0 )
      goto LABEL_168;
    goto LABEL_174;
  }
LABEL_173:
  operator delete(v105);
  if ( (v97 & 1) == 0 )
  {
LABEL_168:
    if ( (v106 & 1) == 0 )
      return;
    goto LABEL_169;
  }
LABEL_174:
  operator delete(v99[1]);
  if ( (v106 & 1) != 0 )
LABEL_169:
    operator delete(v107);
}


// Address: 0x151a460 | Name: _ZN3RBX17LocalizationTable11getContentsEv
RBX::LocalizationTable *__fastcall RBX::LocalizationTable::getContents(RBX::LocalizationTable *this, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  _WORD *v4; // r15
  __int128 v6; // [rsp+8h] [rbp-30h] BYREF
  __int64 v7; // [rsp+18h] [rbp-20h]

  v2 = *(unsigned __int8 *)(a2 + 328);
  if ( (v2 & 1) != 0 )
    v3 = *(_QWORD *)(a2 + 336);
  else
    v3 = v2 >> 1;
  v4 = (_WORD *)(a2 + 328);
  if ( !v3 )
  {
    RBX::LocalizationTable::encodeContentsAsJson((RBX::LocalizationTable *)&v6);
    if ( (*(_BYTE *)(a2 + 328) & 1) != 0 )
    {
      **(_BYTE **)(a2 + 344) = 0;
      *(_QWORD *)(a2 + 336) = 0;
    }
    else
    {
      *v4 = 0;
    }
    std::string::reserve(a2 + 328, 0);
    *(_QWORD *)(a2 + 344) = v7;
    *(_OWORD *)v4 = v6;
  }
  std::string::basic_string(this, a2 + 328);
  return this;
}


// Address: 0x151a510 | Name: _ZN3RBX17LocalizationTable11setContentsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::setContents(RBX::LocalizationTable *this, __int64 a2)
{
  char *v2; // r14
  char *v3; // rbx
  volatile signed __int32 *v4; // r15
  void *v5; // rdi
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  char *v7; // [rsp+8h] [rbp-30h]

  RBX::LocalizationTable::decodeEntriesFromJson(&ptr, a2, 1);
  RBX::LocalizationTable::setEntries(
    this,
    (const std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)&ptr,
    1);
  v2 = (char *)ptr;
  if ( ptr )
  {
    v3 = v7;
    if ( v7 == ptr )
    {
      v5 = ptr;
    }
    else
    {
      do
      {
        v4 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
        if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = ptr;
    }
    v7 = v2;
    operator delete(v5);
  }
}


// Address: 0x151a640 | Name: _ZN3RBX17LocalizationTable13setEntryValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_S9_
void __fastcall RBX::LocalizationTable::setEntryValue(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *locale,
        const std::string *text)
{
  RBX::LocalizationTable::setEntryValueImpl(this, key, source, context, locale, text);
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
}


// Address: 0x151a660 | Name: _ZN3RBX17LocalizationTable11setEntryKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
void __fastcall RBX::LocalizationTable::setEntryKey(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *newKey)
{
  const RBX::LocalizationTable::EntryIndex *v8; // r15
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v9; // rax
  unsigned __int8 *px; // rbp
  boost::detail::sp_counted_base *pi; // rax
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  boost::shared_ptr<RBX::LocalizationTable::Entry> *v14; // rsi
  boost::shared_ptr<RBX::LocalizationTable::Entry> EntryOrThrow; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry> v16; // xmm0
  boost::detail::sp_counted_base *v17; // rbx
  __int64 v18; // rcx
  unsigned __int8 *v19; // rax
  unsigned __int64 v20; // rdx
  int v21; // edx
  void *v22; // rcx
  bool v23; // bp
  size_t v24; // r8
  const void *v25; // r9
  bool v26; // bl
  boost::detail::sp_counted_base *v27; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> v28; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::LocalizationTable::Entry> v29; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> entry; // [rsp+28h] [rbp-40h] BYREF

  v8 = (RBX::LocalizationTable *)((char *)this + 136);
  v9 = RBX::LocalizationTable::EntryIndex::findEntry(
         (RBX::LocalizationTable *)((char *)this + 136),
         key,
         source,
         context);
  px = (unsigned __int8 *)v9->px;
  v28.px = v9->px;
  pi = v9->pn.pi_;
  v28.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
  {
    if ( RBX::LocalizationTable::EntryIndex::findEntry(v8, newKey, source, context)->px )
      RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
    EntryOrThrow = RBX::LocalizationTable::createEntryOrThrow(newKey, source, context);
    v16 = v29;
    v29 = 0;
    v17 = v28.pn.pi_;
    v28 = v16;
    if ( v17 )
    {
      if ( !_InterlockedSub(&v17->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
         + 2))(
          v17,
          newKey,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    if ( v29.pn.pi_ )
    {
      if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v29.pn.pi_->_vptr$sp_counted_base
         + 2))(
          v29.pn.pi_,
          newKey,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v29.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29.pn.pi_->_vptr$sp_counted_base + 3))(v29.pn.pi_);
      }
    }
    goto LABEL_40;
  }
  v12 = (unsigned __int64)*px >> 1;
  if ( (*px & 1) != 0 )
    v12 = *((_QWORD *)px + 1);
  v13 = *(unsigned __int8 *)newKey;
  if ( (v13 & 1) != 0 )
  {
    if ( v12 == *((_QWORD *)newKey + 1) )
      goto LABEL_8;
  }
  else if ( v12 == v13 >> 1 )
  {
LABEL_8:
    if ( (v13 & 1) != 0 )
      v14 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)newKey + 2);
    else
      v14 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)((char *)newKey + 1);
    if ( (*px & 1) != 0 )
    {
      if ( !v12 || !memcmp(*((const void **)px + 2), v14, v12) )
        goto LABEL_41;
    }
    else
    {
      if ( !v12 )
        goto LABEL_41;
      v18 = 0;
      while ( px[v18 + 1] == *((_BYTE *)&v14->px + v18) )
      {
        if ( (unsigned __int64)*px >> 1 == ++v18 )
          goto LABEL_41;
      }
    }
  }
  v19 = (unsigned __int8 *)RBX::LocalizationTable::EntryIndex::findEntry(
                             v8,
                             newKey,
                             (const std::string *)(px + 24),
                             (const std::string *)(px + 48))->px;
  if ( v19 && v19 != px )
    RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
  entry = v28;
  if ( v28.pn.pi_ )
    _InterlockedAdd(&v28.pn.pi_->use_count_, 1u);
  v23 = RBX::LocalizationTable::EntryIndex::removeEntry(
          v8,
          (boost::shared_ptr<RBX::LocalizationTable::Entry>)__PAIR128__(v20, &entry));
  if ( v28.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28.pn.pi_->_vptr$sp_counted_base + 2))(v28.pn.pi_);
      if ( !_InterlockedSub(&v28.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28.pn.pi_->_vptr$sp_counted_base + 3))(v28.pn.pi_);
    }
  }
  if ( !v23 )
    RBX::throw_runtime_error("Failed to remove entry from index before modifying.");
  std::string::operator=((soap *)v28.px, (int)newKey, v21, v22, v24, v25);
LABEL_40:
  v14 = &v28;
  v26 = RBX::LocalizationTable::EntryIndex::addEntry(v8, &v28);
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
  if ( !v26 )
    RBX::throw_runtime_error("Failed to add entry to index after modifying.");
LABEL_41:
  v27 = v28.pn.pi_;
  if ( v28.pn.pi_ && !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalizationTable::Entry> *))v27->_vptr$sp_counted_base
     + 2))(
      v27,
      v14);
    if ( !_InterlockedSub(&v27->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
  }
}


// Address: 0x151a9b0 | Name: _ZN3RBX17LocalizationTable14setEntrySourceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
void __fastcall RBX::LocalizationTable::setEntrySource(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *newSource)
{
  const RBX::LocalizationTable::EntryIndex *v7; // r15
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v8; // rax
  unsigned __int8 *px; // rbx
  boost::detail::sp_counted_base *pi; // rax
  unsigned __int8 v11; // cl
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  boost::shared_ptr<RBX::LocalizationTable::Entry> EntryOrThrow; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> *v17; // rsi
  __int64 v18; // rcx
  unsigned __int8 *v19; // rax
  unsigned __int64 v20; // rdx
  int v21; // edx
  void *v22; // rcx
  bool v23; // bp
  size_t v24; // r8
  const void *v25; // r9
  char *v26; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> *v27; // rbp
  int v28; // edx
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  bool v32; // bl
  boost::detail::sp_counted_base *v33; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> v34; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::LocalizationTable::Entry> v35; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  RBX::Localization::Parameter *__first; // [rsp+30h] [rbp-58h]
  RBX::Localization::Parameter *__last; // [rsp+38h] [rbp-50h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> entry; // [rsp+48h] [rbp-40h] BYREF

  v7 = (RBX::LocalizationTable *)((char *)this + 136);
  v8 = RBX::LocalizationTable::EntryIndex::findEntry(
         (RBX::LocalizationTable *)((char *)this + 136),
         key,
         source,
         context);
  px = (unsigned __int8 *)v8->px;
  v34.px = v8->px;
  pi = v8->pn.pi_;
  v34.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
  {
    if ( RBX::LocalizationTable::EntryIndex::findEntry(v7, key, newSource, context)->px )
      RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
    EntryOrThrow = RBX::LocalizationTable::createEntryOrThrow(key, newSource, context);
    v15 = v35;
    v35 = 0;
    v16 = v34.pn.pi_;
    v34 = v15;
    if ( v16 )
    {
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base
         + 2))(
          v16,
          key,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    if ( v35.pn.pi_ )
    {
      if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v35.pn.pi_->_vptr$sp_counted_base
         + 2))(
          v35.pn.pi_,
          key,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v35.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35.pn.pi_->_vptr$sp_counted_base + 3))(v35.pn.pi_);
      }
    }
    goto LABEL_45;
  }
  v11 = px[24];
  v12 = (unsigned __int64)v11 >> 1;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)px + 4);
  v13 = *(unsigned __int8 *)newSource;
  if ( (v13 & 1) == 0 )
  {
    if ( v12 != v13 >> 1 )
      goto LABEL_30;
LABEL_19:
    if ( (v13 & 1) != 0 )
      v17 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)newSource + 2);
    else
      v17 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)((char *)newSource + 1);
    if ( (v11 & 1) != 0 )
    {
      if ( !v12 || !memcmp(*((const void **)px + 5), v17, v12) )
        goto LABEL_46;
    }
    else
    {
      if ( !v12 )
        goto LABEL_46;
      v18 = 0;
      while ( px[v18 + 25] == *((_BYTE *)&v17->px + v18) )
      {
        if ( (unsigned __int64)px[24] >> 1 == ++v18 )
          goto LABEL_46;
      }
    }
    goto LABEL_30;
  }
  if ( v12 == *((_QWORD *)newSource + 1) )
    goto LABEL_19;
LABEL_30:
  v19 = (unsigned __int8 *)RBX::LocalizationTable::EntryIndex::findEntry(
                             v7,
                             (const std::string *)px,
                             newSource,
                             (const std::string *)(px + 48))->px;
  if ( v19 && v19 != px )
    RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
  RBX::Localization::Expression::Expression((RBX::Localization::Expression *)&v35, newSource);
  entry = v34;
  if ( v34.pn.pi_ )
    _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
  v23 = RBX::LocalizationTable::EntryIndex::removeEntry(
          v7,
          (boost::shared_ptr<RBX::LocalizationTable::Entry>)__PAIR128__(v20, &entry));
  if ( v34.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34.pn.pi_->_vptr$sp_counted_base + 2))(v34.pn.pi_);
      if ( !_InterlockedSub(&v34.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34.pn.pi_->_vptr$sp_counted_base + 3))(v34.pn.pi_);
    }
  }
  if ( !v23 )
    RBX::throw_runtime_error("Failed to remove entry from index before modifying.");
  std::string::operator=((soap *)((char *)v34.px + 24), (int)newSource, v21, v22, v24, v25);
  v26 = (char *)v34.px;
  v27 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)((char *)v34.px + 96);
  std::string::operator=((soap *)((char *)v34.px + 96), (int)&v35, v28, v29, v30, v31);
  *((_QWORD *)v34.px + 15) = v37;
  if ( v27 != &v35 )
    std::vector<RBX::Localization::Parameter>::assign<RBX::Localization::Parameter*>(
      (std::vector<RBX::Localization::Parameter> *)(v26 + 128),
      __first,
      __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  if ( ((__int64)v35.px & 1) != 0 )
    operator delete(ptr);
LABEL_45:
  v17 = &v34;
  v32 = RBX::LocalizationTable::EntryIndex::addEntry(v7, &v34);
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
  if ( !v32 )
    RBX::throw_runtime_error("Failed to add entry to index after modifying.");
LABEL_46:
  v33 = v34.pn.pi_;
  if ( v34.pn.pi_ && !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalizationTable::Entry> *))v33->_vptr$sp_counted_base
     + 2))(
      v33,
      v17);
    if ( !_InterlockedSub(&v33->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
  }
}


// Address: 0x151ad90 | Name: _ZN3RBX17LocalizationTable15setEntryContextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
void __fastcall RBX::LocalizationTable::setEntryContext(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *newContext)
{
  const RBX::LocalizationTable::EntryIndex *v7; // r15
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v8; // rax
  unsigned __int8 *px; // rbx
  boost::detail::sp_counted_base *pi; // rax
  unsigned __int8 v11; // cl
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  boost::shared_ptr<RBX::LocalizationTable::Entry> EntryOrThrow; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> *v17; // rsi
  __int64 v18; // rcx
  unsigned __int8 *v19; // rax
  unsigned __int64 v20; // rdx
  int v21; // edx
  void *v22; // rcx
  bool v23; // bp
  size_t v24; // r8
  const void *v25; // r9
  bool v26; // bl
  boost::detail::sp_counted_base *v27; // rbx
  boost::shared_ptr<RBX::LocalizationTable::Entry> v28; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::LocalizationTable::Entry> v29; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> entry; // [rsp+28h] [rbp-40h] BYREF

  v7 = (RBX::LocalizationTable *)((char *)this + 136);
  v8 = RBX::LocalizationTable::EntryIndex::findEntry(
         (RBX::LocalizationTable *)((char *)this + 136),
         key,
         source,
         context);
  px = (unsigned __int8 *)v8->px;
  v28.px = v8->px;
  pi = v8->pn.pi_;
  v28.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
  {
    if ( RBX::LocalizationTable::EntryIndex::findEntry(v7, key, source, newContext)->px )
      RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
    EntryOrThrow = RBX::LocalizationTable::createEntryOrThrow(key, source, newContext);
    v15 = v29;
    v29 = 0;
    v16 = v28.pn.pi_;
    v28 = v15;
    if ( v16 )
    {
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base
         + 2))(
          v16,
          key,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    if ( v29.pn.pi_ )
    {
      if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v29.pn.pi_->_vptr$sp_counted_base
         + 2))(
          v29.pn.pi_,
          key,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v29.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29.pn.pi_->_vptr$sp_counted_base + 3))(v29.pn.pi_);
      }
    }
    goto LABEL_40;
  }
  v11 = px[48];
  v12 = (unsigned __int64)v11 >> 1;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)px + 7);
  v13 = *(unsigned __int8 *)newContext;
  if ( (v13 & 1) == 0 )
  {
    if ( v12 != v13 >> 1 )
      goto LABEL_30;
LABEL_19:
    if ( (v13 & 1) != 0 )
      v17 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)newContext + 2);
    else
      v17 = (boost::shared_ptr<RBX::LocalizationTable::Entry> *)((char *)newContext + 1);
    if ( (v11 & 1) != 0 )
    {
      if ( !v12 || !memcmp(*((const void **)px + 8), v17, v12) )
        goto LABEL_41;
    }
    else
    {
      if ( !v12 )
        goto LABEL_41;
      v18 = 0;
      while ( px[v18 + 49] == *((_BYTE *)&v17->px + v18) )
      {
        if ( (unsigned __int64)px[48] >> 1 == ++v18 )
          goto LABEL_41;
      }
    }
    goto LABEL_30;
  }
  if ( v12 == *((_QWORD *)newContext + 1) )
    goto LABEL_19;
LABEL_30:
  v19 = (unsigned __int8 *)RBX::LocalizationTable::EntryIndex::findEntry(
                             v7,
                             (const std::string *)px,
                             (const std::string *)(px + 24),
                             newContext)->px;
  if ( v19 && v19 != px )
    RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
  entry = v28;
  if ( v28.pn.pi_ )
    _InterlockedAdd(&v28.pn.pi_->use_count_, 1u);
  v23 = RBX::LocalizationTable::EntryIndex::removeEntry(
          v7,
          (boost::shared_ptr<RBX::LocalizationTable::Entry>)__PAIR128__(v20, &entry));
  if ( v28.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28.pn.pi_->_vptr$sp_counted_base + 2))(v28.pn.pi_);
      if ( !_InterlockedSub(&v28.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28.pn.pi_->_vptr$sp_counted_base + 3))(v28.pn.pi_);
    }
  }
  if ( !v23 )
    RBX::throw_runtime_error("Failed to remove entry from index before modifying.");
  std::string::operator=((soap *)((char *)v28.px + 48), (int)newContext, v21, v22, v24, v25);
LABEL_40:
  v17 = &v28;
  v26 = RBX::LocalizationTable::EntryIndex::addEntry(v7, &v28);
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
  if ( !v26 )
    RBX::throw_runtime_error("Failed to add entry to index after modifying.");
LABEL_41:
  v27 = v28.pn.pi_;
  if ( v28.pn.pi_ && !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalizationTable::Entry> *))v27->_vptr$sp_counted_base
     + 2))(
      v27,
      v17);
    if ( !_InterlockedSub(&v27->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
  }
}


// Address: 0x151b0d0 | Name: _ZN3RBX17LocalizationTable15setEntryExampleERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
void __fastcall RBX::LocalizationTable::setEntryExample(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *example)
{
  RBX::LocalizationTable::setExample(this, key, source, context, example, 1);
}


// Address: 0x151b0e0 | Name: _ZN3RBX17LocalizationTable16removeEntryValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
void __fastcall RBX::LocalizationTable::removeEntryValue(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *locale)
{
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *Entry; // rax
  char *px; // rbx
  volatile signed __int32 *pi; // r12
  _BYTE v9[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  Entry = RBX::LocalizationTable::EntryIndex::findEntry(
            (RBX::LocalizationTable *)((char *)this + 136),
            key,
            source,
            context);
  px = (char *)Entry->px;
  pi = (volatile signed __int32 *)Entry->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  if ( px )
  {
    RBX::Localization::localeIdCanonicalize((__int64)v9, (unsigned __int8 *)locale);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(px + 152),
      v9);
    if ( (v9[0] & 1) != 0 )
      operator delete(ptr);
    RBX::LocalizationTable::invalidateCachedContentsJson(this);
  }
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x151b1f0 | Name: _ZN3RBX17LocalizationTable11removeEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::LocalizationTable::removeEntry(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context)
{
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *Entry; // rax
  unsigned __int64 v5; // rdx
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *px; // rcx
  volatile signed __int32 *pi; // rbx
  _QWORD v8[5]; // [rsp+0h] [rbp-28h] BYREF

  Entry = RBX::LocalizationTable::EntryIndex::findEntry(
            (RBX::LocalizationTable *)((char *)this + 136),
            key,
            source,
            context);
  px = Entry->px;
  pi = (volatile signed __int32 *)Entry->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  if ( px )
  {
    v8[0] = px;
    v8[1] = pi;
    if ( pi )
      _InterlockedAdd(pi + 2, 1u);
    RBX::LocalizationTable::EntryIndex::removeEntry(
      (RBX::LocalizationTable *)((char *)this + 136),
      (boost::shared_ptr<RBX::LocalizationTable::Entry>)__PAIR128__(v5, v8));
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    RBX::LocalizationTable::invalidateCachedContentsJson(this);
  }
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x151b330 | Name: _ZN3RBX17LocalizationTable12removeLocaleERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::removeLocale(RBX::LocalizationTable *this, const std::string *localeId)
{
  _QWORD *v2; // r15
  char v3; // bp
  __int64 v4; // rbx
  __int64 i; // r14

  if ( *((_QWORD *)this + 19) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 18));
    if ( v2 )
    {
      v3 = 0;
      do
      {
        v4 = v2[5];
        for ( i = v2[6]; i != v4; v4 += 16 )
          v3 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(*(_QWORD *)v4 + 152LL),
                  localeId) != 0)
             | v3 & 1;
        v2 = (_QWORD *)*v2;
      }
      while ( v2 );
      if ( (v3 & 1) != 0 )
        RBX::LocalizationTable::invalidateCachedContentsJson(this);
    }
  }
}


// Address: 0x151b3e0 | Name: _ZN3RBX17LocalizationTable8setEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::LocalizationTable::setEntry(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *locale,
        const std::string *text)
{
  char v7; // cl
  unsigned __int64 v8; // rax
  size_t v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rsi
  __int64 v12; // rcx
  __int128 v13; // [rsp+0h] [rbp-58h] BYREF
  void *v14; // [rsp+10h] [rbp-48h]
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v7 = *(_BYTE *)locale;
  v8 = (unsigned __int64)*(unsigned __int8 *)locale >> 1;
  v9 = v8;
  if ( (v7 & 1) != 0 )
    v9 = *((_QWORD *)locale + 1);
  v10 = *((unsigned __int8 *)this + 352);
  if ( (v10 & 1) != 0 )
  {
    if ( v9 != *((_QWORD *)this + 45) )
      goto LABEL_18;
  }
  else if ( v9 != v10 >> 1 )
  {
    goto LABEL_18;
  }
  if ( (v10 & 1) != 0 )
    v11 = (char *)*((_QWORD *)this + 46);
  else
    v11 = (char *)this + 353;
  if ( (v7 & 1) != 0 )
  {
    if ( v9 && memcmp(*((const void **)locale + 2), v11, v9) )
      goto LABEL_18;
LABEL_21:
    v13 = 0;
    v14 = 0;
    RBX::LocalizationTable::setEntryValueImpl(this, key, text, (const std::string *)&v13, locale, text);
    RBX::LocalizationTable::invalidateCachedContentsJson(this);
LABEL_22:
    if ( (v13 & 1) == 0 )
      return;
    goto LABEL_23;
  }
  if ( !v9 )
    goto LABEL_21;
  v12 = 0;
  while ( *((_BYTE *)locale + v12 + 1) == v11[v12] )
  {
    if ( v8 == ++v12 )
      goto LABEL_21;
  }
LABEL_18:
  v13 = 0;
  v14 = 0;
  v15 = 0;
  ptr = 0;
  RBX::LocalizationTable::setEntryValueImpl(
    this,
    key,
    (const std::string *)&v13,
    (const std::string *)&v15,
    locale,
    text);
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
  if ( (v15 & 1) == 0 )
    goto LABEL_22;
  operator delete(ptr);
  if ( (v13 & 1) != 0 )
LABEL_23:
    operator delete(v14);
}


// Address: 0x151b580 | Name: _ZN3RBX17LocalizationTable11removeEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::removeEntry(RBX::LocalizationTable *this, const std::string *key)
{
  __int128 v2; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v2 = 0;
  ptr = 0;
  v4 = 0;
  v5 = 0;
  RBX::LocalizationTable::removeEntry(this, key, (const std::string *)&v2, (const std::string *)&v4);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x151b5f0 | Name: _ZN3RBX17LocalizationTable13getTranslatorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_QWORD *__fastcall RBX::LocalizationTable::getTranslator(
        _QWORD *a1,
        RBX::LocalizationTable *this,
        const std::string *localeId)
{
  boost::detail::sp_if_not_array<RBX::SingleLocaleTableTranslatorInstance>::type v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  boost::shared_ptr<RBX::LocalizationTable> args; // [rsp+18h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  volatile signed __int32 *v13; // [rsp+30h] [rbp-18h]

  RBX::shared_from<RBX::LocalizationTable>(this);
  RBX::Localization::localeIdCanonicalize((__int64)v9, (unsigned __int8 *)localeId);
  v4 = boost::make_shared<RBX::SingleLocaleTableTranslatorInstance,boost::shared_ptr<RBX::LocalizationTable>,std::string>(
         &args,
         (std::string *)v9);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalizationTable> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &args,
        v4.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  *a1 = v12;
  v6 = v13;
  a1[1] = v13;
  if ( v6 )
  {
    _InterlockedAdd(v6 + 2, 1u);
    v7 = v13;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::LocalizationTable> *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          &args,
          v4.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  return a1;
}


// Address: 0x151b710 | Name: _ZN3RBX17LocalizationTable12getStringLuaERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
__int64 __fastcall RBX::LocalizationTable::getStringLua(
        __int64 a1,
        const RBX::LocalizationTable *a2,
        const std::string *a3,
        const std::string *a4)
{
  const std::string *String; // rax

  String = RBX::LocalizationTable::getString(a2, a3, a4);
  std::string::basic_string(a1, String);
  return a1;
}


// Address: 0x151b740 | Name: _ZN3RBX17LocalizationTable27setIsExemptFromUGCAnalyticsEb
void __fastcall RBX::LocalizationTable::setIsExemptFromUGCAnalytics(RBX::LocalizationTable *this, bool value)
{
  if ( *((_BYTE *)this + 449) != value )
  {
    *((_BYTE *)this + 449) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A296E8);
  }
}


// Address: 0x151b760 | Name: _ZNK3RBX17LocalizationTable27getIsExemptFromUGCAnalyticsEv
bool __fastcall RBX::LocalizationTable::getIsExemptFromUGCAnalytics(const RBX::LocalizationTable *this)
{
  return *((_BYTE *)this + 449);
}


// Address: 0x151b770 | Name: _ZN3RBX25IsRobloxSupportedLocaleIdERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall RBX::IsRobloxSupportedLocaleId(const std::string *localeid)
{
  unsigned __int64 v2; // rcx
  char *v3; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  _BYTE v10[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !(_BYTE)byte_2A29778 && __cxa_guard_acquire(&byte_2A29778) )
  {
    stru_2A29748.table_.current_ = 0;
    *(_OWORD *)&stru_2A29748.table_.bucket_count_ = 0x10u;
    stru_2A29748.table_.mlf_ = 1.0;
    *(_OWORD *)&stru_2A29748.table_.max_load_ = 0;
    __cxa_atexit(
      (void (*)(void *))boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::~unordered_set,
      &stru_2A29748,
      &dso_handle);
    __cxa_guard_release(&byte_2A29778);
  }
  if ( boost::thread_detail::enter_once_region(&stru_2A29740) )
  {
    RBX::GetDefaultLocale((RBX *)v10);
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A29748.table_,
      v10,
      (std::string *)v10);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    boost::thread_detail::commit_once_region(&stru_2A29740);
  }
  v2 = *(unsigned __int8 *)localeid;
  if ( (v2 & 1) == 0 )
  {
    v3 = (char *)localeid + 1;
    v4 = v2 >> 1;
    if ( v4 )
      goto LABEL_8;
LABEL_12:
    v6 = 0;
    return boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
             &stru_2A29748.table_,
             2147483649u
           * ((21
             * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
              ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
               ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
             localeid,
             (const std::equal_to<std::string > *)&stru_2A29748.table_.funcs_[(unsigned __int8)stru_2A29748.table_.current_]).node_ != 0;
  }
  v3 = (char *)*((_QWORD *)localeid + 2);
  v4 = *((_QWORD *)localeid + 1);
  if ( !v4 )
    goto LABEL_12;
LABEL_8:
  v5 = v4 & 1;
  if ( v4 == 1 )
  {
    v6 = 0;
    if ( !v5 )
      return boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &stru_2A29748.table_,
               2147483649u
             * ((21
               * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                 ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
               localeid,
               (const std::equal_to<std::string > *)&stru_2A29748.table_.funcs_[(unsigned __int8)stru_2A29748.table_.current_]).node_ != 0;
    goto LABEL_16;
  }
  v7 = v5 - v4;
  v6 = 0;
  do
  {
    v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
    v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v3 += 2;
    v7 += 2LL;
  }
  while ( v7 );
  if ( v5 )
LABEL_16:
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
  return boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           &stru_2A29748.table_,
           2147483649u
         * ((21
           * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
            ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
             ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
           localeid,
           (const std::equal_to<std::string > *)&stru_2A29748.table_.funcs_[(unsigned __int8)stru_2A29748.table_.current_]).node_ != 0;
}


// Address: 0x151b9c0 | Name: _ZN3RBX29IsRobloxSupportedLanguageCodeERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall RBX::IsRobloxSupportedLanguageCode(const std::string *languageCode)
{
  const char *v2; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v3; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v4; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v6; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v8; // rax
  unsigned __int64 v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx

  if ( !(_BYTE)byte_2A297B8 && __cxa_guard_acquire(&byte_2A297B8) )
  {
    stru_2A29788.table_.current_ = 0;
    *(_OWORD *)&stru_2A29788.table_.bucket_count_ = 0x10u;
    stru_2A29788.table_.mlf_ = 1.0;
    *(_OWORD *)&stru_2A29788.table_.max_load_ = 0;
    __cxa_atexit(
      (void (*)(void *))boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::~unordered_set,
      &stru_2A29788,
      &dso_handle);
    __cxa_guard_release(&byte_2A297B8);
  }
  if ( boost::thread_detail::enter_once_region(&stru_2A29780) )
  {
    v3 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
           &stru_2A29788.table_,
           (boost::unordered::detail::no_key)&stru_4694C7,
           (const char (*)[3])v2);
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
           &stru_2A29788.table_,
           (boost::unordered::detail::no_key)&stru_46E508,
           *(const char (**)[3])&v3.second);
    v5 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
           &stru_2A29788.table_,
           (boost::unordered::detail::no_key)&stru_44B84F,
           *(const char (**)[3])&v4.second);
    v6 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
           &stru_2A29788.table_,
           (boost::unordered::detail::no_key)&stru_455748,
           *(const char (**)[3])&v5.second);
    v7 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
           &stru_2A29788.table_,
           (boost::unordered::detail::no_key)&stru_40D7C8,
           *(const char (**)[3])&v6.second);
    v8 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
           &stru_2A29788.table_,
           (boost::unordered::detail::no_key)&stru_412EB7,
           *(const char (**)[3])&v7.second);
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[3]>(
      &stru_2A29788.table_,
      (boost::unordered::detail::no_key)&stru_485B2A,
      *(const char (**)[3])&v8.second);
    boost::thread_detail::commit_once_region(&stru_2A29780);
  }
  v9 = *(unsigned __int8 *)languageCode;
  if ( (v9 & 1) == 0 )
  {
    v10 = (char *)languageCode + 1;
    v11 = v9 >> 1;
    if ( v11 )
      goto LABEL_6;
LABEL_10:
    v13 = 0;
    return boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
             &stru_2A29788.table_,
             2147483649u
           * ((21
             * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
              ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
               ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
             languageCode,
             (const std::equal_to<std::string > *)&stru_2A29788.table_.funcs_[(unsigned __int8)stru_2A29788.table_.current_]).node_ != 0;
  }
  v10 = (char *)*((_QWORD *)languageCode + 2);
  v11 = *((_QWORD *)languageCode + 1);
  if ( !v11 )
    goto LABEL_10;
LABEL_6:
  v12 = v11 & 1;
  if ( v11 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      return boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &stru_2A29788.table_,
               2147483649u
             * ((21
               * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
               languageCode,
               (const std::equal_to<std::string > *)&stru_2A29788.table_.funcs_[(unsigned __int8)stru_2A29788.table_.current_]).node_ != 0;
    goto LABEL_14;
  }
  v14 = v12 - v11;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v10 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v10[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v10 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
LABEL_14:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v10;
  return boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           &stru_2A29788.table_,
           2147483649u
         * ((21
           * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
            ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
             ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
           languageCode,
           (const std::equal_to<std::string > *)&stru_2A29788.table_.funcs_[(unsigned __int8)stru_2A29788.table_.current_]).node_ != 0;
}


// Address: 0x151bc50 | Name: _ZN3RBX40ConvertToSupportedLocaleIdOrLanguageCodeERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX *__fastcall RBX::ConvertToSupportedLocaleIdOrLanguageCode(RBX *a1, unsigned __int8 *a2)
{
  _BYTE v3[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( RBX::IsRobloxSupportedLocaleId((const std::string *)a2) )
  {
    std::string::basic_string(a1, a2);
  }
  else
  {
    RBX::Localization::localeIdToLanguage((__int64)v3, a2);
    if ( RBX::IsRobloxSupportedLanguageCode((const std::string *)v3) )
      std::string::basic_string(a1, v3);
    else
      RBX::GetDefaultLocale(a1);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
  }
  return a1;
}


// Address: 0x151bcf0 | Name: _ZN3RBX35SingleLocaleTableTranslatorInstanceC2ERKN5boost10shared_ptrIKNS_17LocalizationTableEEERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
void __fastcall RBX::SingleLocaleTableTranslatorInstance::SingleLocaleTableTranslatorInstance(
        RBX::SingleLocaleTableTranslatorInstance *this,
        const boost::shared_ptr<const RBX::LocalizationTable> *table,
        const std::string *localeId)
{
  boost::detail::sp_counted_base *pi; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28BEF58;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_BYTE *)this + 57) = 1;
  *(_QWORD *)this = &off_28BFB30;
  *((_QWORD *)this + 16) = off_28BFCA0;
  *((_QWORD *)this + 17) = RBX::Localization::getLocaleFormatInfo(localeId);
  std::string::basic_string((char *)this + 144, localeId);
  *((_QWORD *)this + 21) = table->px;
  pi = table->pn.pi_;
  *((_QWORD *)this + 22) = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
}


// Address: 0x151bd90 | Name: _ZN3RBX35SingleLocaleTableTranslatorInstanceD2Ev
void __fastcall RBX::SingleLocaleTableTranslatorInstance::~SingleLocaleTableTranslatorInstance(
        RBX::SingleLocaleTableTranslatorInstance *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_28BFB30;
  *((_QWORD *)this + 16) = off_28BFCA0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x151bdf0 | Name: _ZThn128_N3RBX35SingleLocaleTableTranslatorInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::SingleLocaleTableTranslatorInstance::~SingleLocaleTableTranslatorInstance(
        RBX::SingleLocaleTableTranslatorInstance *this)
{
  volatile signed __int32 *v2; // rdi
  RBX::Instance *v3; // rbx

  *((_QWORD *)this - 16) = &off_28BFB30;
  *(_QWORD *)this = off_28BFCA0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (RBX::Instance *)((char *)this - 128);
  if ( ((__int64)v3[1].weak_this_.pn.pi_ & 1) != 0 )
    operator delete(v3[1].xmlId.px);
  RBX::Instance::~Instance(v3);
}


// Address: 0x151be50 | Name: _ZN3RBX35SingleLocaleTableTranslatorInstanceD0Ev
void __fastcall RBX::SingleLocaleTableTranslatorInstance::~SingleLocaleTableTranslatorInstance(
        RBX::SingleLocaleTableTranslatorInstance *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_28BFB30;
  *((_QWORD *)this + 16) = off_28BFCA0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x151bec0 | Name: _ZThn128_N3RBX35SingleLocaleTableTranslatorInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::SingleLocaleTableTranslatorInstance::~SingleLocaleTableTranslatorInstance(
        RBX::SingleLocaleTableTranslatorInstance *this)
{
  volatile signed __int32 *v2; // rdi
  RBX::Instance *v3; // rbx

  *((_QWORD *)this - 16) = &off_28BFB30;
  *(_QWORD *)this = off_28BFCA0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (RBX::Instance *)((char *)this - 128);
  if ( ((__int64)v3[1].weak_this_.pn.pi_ & 1) != 0 )
    operator delete(v3[1].xmlId.px);
  RBX::Instance::~Instance(v3);
  operator delete(v3);
}


// Address: 0x151bf30 | Name: _ZNK3RBX35SingleLocaleTableTranslatorInstance13getFormatInfoEv
const RBX::Localization::FormatInfo *__fastcall RBX::SingleLocaleTableTranslatorInstance::getFormatInfo(
        const RBX::SingleLocaleTableTranslatorInstance *this)
{
  return (const RBX::Localization::FormatInfo *)*((_QWORD *)this + 17);
}


// Address: 0x151bf40 | Name: _ZThn128_NK3RBX35SingleLocaleTableTranslatorInstance13getFormatInfoEv
void __fastcall `non-virtual thunk to'RBX::SingleLocaleTableTranslatorInstance::getFormatInfo(
        const RBX::SingleLocaleTableTranslatorInstance *this)
{
  ;
}


// Address: 0x151bf50 | Name: _ZNK3RBX35SingleLocaleTableTranslatorInstance20appendTranslatedTextEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::SingleLocaleTableTranslatorInstance::appendTranslatedText(
        const RBX::SingleLocaleTableTranslatorInstance *this,
        const char *text,
        size_t textSize,
        std::string *out)
{
  volatile signed __int32 *v4; // rbx
  std::string *v5; // r14
  size_t v6; // r12
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  const RBX::LocalizationTable *v9; // r13
  bool appended; // bp
  _BYTE v11[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( !v4 )
    goto LABEL_14;
  v5 = out;
  v6 = textSize;
  out = this;
  v7 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v7 )
      goto LABEL_14;
    textSize = (unsigned int)(v7 + 1);
    v8 = v7;
    v7 = _InterlockedCompareExchange(v4 + 2, textSize, v7);
  }
  while ( v8 != v7 );
  v9 = (const RBX::LocalizationTable *)*((_QWORD *)this + 21);
  if ( !v9 )
LABEL_14:
    RBX::throw_runtime_error("LocalizationTable no longer exists", text, textSize, out);
  (*(void (__fastcall **)(_BYTE *, const RBX::SingleLocaleTableTranslatorInstance *))(*(_QWORD *)this + 328LL))(
    v11,
    this);
  appended = RBX::LocalizationTable::appendTranslatedText(v9, text, v6, (const std::string *)v11, v5);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( !appended )
    std::string::append(v5, text);
  if ( !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x151c080 | Name: _ZNK3RBX17LocalizationTable20appendTranslatedTextEPKcmRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS9_
bool __fastcall RBX::LocalizationTable::appendTranslatedText(
        const RBX::LocalizationTable *this,
        const char *text,
        size_t textSize,
        const std::string *targetLocaleId,
        std::string *out)
{
  const std::string *v5; // r14
  const RBX::LocalizationTable *v7; // r12
  char *v9; // rbp
  size_t v11; // r14
  bool appended; // bl
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  const RBX::LocalizationTable *v18; // [rsp+20h] [rbp-38h]

  dest = 0;
  ptr = 0;
  if ( textSize >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v15 = v14;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v15);
  }
  v5 = targetLocaleId;
  v7 = this;
  if ( textSize >= 0x17 )
  {
    v18 = this;
    v11 = (textSize + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v11);
    ptr = v9;
    *(_QWORD *)&dest = v11 | 1;
    v5 = targetLocaleId;
    v7 = this;
    *((_QWORD *)&dest + 1) = textSize;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * textSize;
  v9 = (char *)&dest + 1;
  if ( textSize )
LABEL_6:
    memcpy(v9, text, textSize);
  v9[textSize] = 0;
  appended = RBX::LocalizationTable::appendTranslatedText(v7, (const std::string *)&dest, v5, out);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  return appended;
}


// Address: 0x151c170 | Name: _ZThn128_NK3RBX35SingleLocaleTableTranslatorInstance20appendTranslatedTextEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall `non-virtual thunk to'RBX::SingleLocaleTableTranslatorInstance::appendTranslatedText(
        const RBX::SingleLocaleTableTranslatorInstance *this,
        const char *text,
        size_t textSize,
        std::string *out)
{
  RBX::SingleLocaleTableTranslatorInstance::appendTranslatedText(
    (const RBX::SingleLocaleTableTranslatorInstance *)((char *)this - 128),
    text,
    textSize,
    out);
}


// Address: 0x151c180 | Name: _ZN3RBX35SingleLocaleTableTranslatorInstance11formatByKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
__int64 __fastcall RBX::SingleLocaleTableTranslatorInstance::formatByKey(
        __int64 a1,
        const char *a2,
        char *a3,
        __int64 a4,
        __int64 a5)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rbp
  FLog::Channel v11; // r13
  __int64 v12; // rbp
  const char *v13; // rbp
  const char *v14; // rcx
  const char *v15; // r8
  char v16; // r13
  const char *v17; // rbp
  const char *v18; // r15
  const char *v19; // rdx
  char v20; // [rsp+6h] [rbp-52h]
  char v21; // [rsp+7h] [rbp-51h] BYREF
  char v22; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v23[15]; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  const char *v25; // [rsp+20h] [rbp-38h]

  v5 = (volatile signed __int32 *)*((_QWORD *)a2 + 22);
  if ( !v5 )
    goto LABEL_11;
  a5 = a4;
  v7 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v7 )
      goto LABEL_11;
    a4 = (unsigned int)(v7 + 1);
    v8 = v7;
    v7 = _InterlockedCompareExchange(v5 + 2, a4, v7);
  }
  while ( v8 != v7 );
  v9 = *((_QWORD *)a2 + 21);
  if ( !v9 )
  {
LABEL_11:
    if ( byte_2A28BE8 )
    {
      a2 = "SLTTI::formatByKey - LocalizationTable no longer exists";
      FLog::FastLog(byte_2A28BE8, "SLTTI::formatByKey - LocalizationTable no longer exists", 0);
    }
    RBX::throw_runtime_error("LocalizationTable no longer exists", a2, a3, a4, a5);
  }
  RBX::LocalizationTable::tryFormatByKey(a1, *((_QWORD *)a2 + 21), a2, a3, a5, &v21);
  if ( v21 )
  {
    v11 = byte_2A28BE8;
    if ( byte_2A28BE8 )
    {
      v12 = *(_QWORD *)(v9 + 64);
      if ( (*(_BYTE *)v12 & 1) != 0 )
        v13 = *(const char **)(v12 + 16);
      else
        v13 = (const char *)(v12 + 1);
      v20 = *a3;
      v25 = (const char *)*((_QWORD *)a3 + 2);
      (*(void (__fastcall **)(char *, const char *))(*(_QWORD *)a2 + 328LL))(&v22, a2);
      v14 = v25;
      if ( (v20 & 1) == 0 )
        v14 = a3 + 1;
      v25 = v14;
      if ( (v22 & 1) != 0 )
        v15 = (const char *)ptr;
      else
        v15 = v23;
      FLog::FastLogFormatted(
        v11,
        "LocalizationTable '%s' or parent tables do not contain a translation for key \"%s\" for locale \"%s\"",
        v13,
        v25,
        v15);
      if ( (v22 & 1) != 0 )
        operator delete(ptr);
    }
    v16 = *a3;
    v17 = (const char *)*((_QWORD *)a3 + 2);
    (*(void (__fastcall **)(char *, const char *))(*(_QWORD *)a2 + 328LL))(&v22, a2);
    v18 = a3 + 1;
    if ( (v16 & 1) == 0 )
      v17 = v18;
    if ( (v22 & 1) != 0 )
      v19 = (const char *)ptr;
    else
      v19 = v23;
    RBX::throw_runtime_error(
      "LocalizationTable or parent tables do not contain a translation for key \"%s\" for locale \"%s\"",
      v17,
      v19);
  }
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return a1;
}


// Address: 0x151c3b0 | Name: _ZNK3RBX17LocalizationTable14tryFormatByKeyERKNS_18TranslatorInstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS_10Reflection7VariantERb
boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *__fastcall RBX::LocalizationTable::tryFormatByKey(
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *a1,
        RBX::ServiceProvider *a2,
        const RBX::Localization::ParameterTranslator *a3,
        __int64 a4,
        RBX::Localization::ParameterTranslator *a5,
        _BYTE *a6)
{
  RBX::Localization::ParameterTranslator v8; // rax
  RBX::ServiceProvider *v9; // r12
  const std::string *v10; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *px; // rdi
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *Entry; // r15
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *v13; // r14
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0 v14; // rax
  RBX::ServiceProvider *v15; // rbp
  RBX::ServiceProvider *i; // rax
  __int64 v17; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v19; // ebx
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  const char *v22; // rdx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  bool v25; // cl
  __int64 v26; // rdx
  const char *v27; // rdx
  const char *v28; // rcx
  const char *v29; // r8
  __int64 v30; // rdx
  const char *v31; // rdx
  const char *v32; // rcx
  const char *v33; // r8
  const char *v34; // r9
  const char *v35; // rcx
  const char *v36; // r8
  RBX::ServiceProvider *v37; // rbp
  RBX::ServiceProvider *j; // rax
  __int64 v39; // r15
  RBX::Reflection::ClassDescriptor *v40; // rax
  __int64 v41; // rbx
  RBX::Reflection::ClassDescriptor *v42; // rax
  __int128 v45; // [rsp+10h] [rbp-C8h] BYREF
  void *v46; // [rsp+20h] [rbp-B8h]
  __int128 v47; // [rsp+30h] [rbp-A8h] BYREF
  void *ptr; // [rsp+40h] [rbp-98h]
  RBX::ServiceProvider *v49; // [rsp+48h] [rbp-90h]
  const char *v50; // [rsp+50h] [rbp-88h]
  const RBX::Localization::ParameterTranslator *v51; // [rsp+58h] [rbp-80h]
  RBX::Localization::ParameterTranslator *v52; // [rsp+60h] [rbp-78h]
  std::string *sourceLocaleId; // [rsp+68h] [rbp-70h]
  _BYTE *v54; // [rsp+70h] [rbp-68h]
  unsigned __int8 v55[16]; // [rsp+78h] [rbp-60h] BYREF
  void *v56; // [rsp+88h] [rbp-50h]
  __int128 v57; // [rsp+90h] [rbp-48h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-38h]

  v52 = a5;
  v8._vptr$ParameterTranslator = a3->_vptr$ParameterTranslator;
  v51 = a3;
  (*((void (__fastcall **)(unsigned __int8 *, const RBX::Localization::ParameterTranslator *))v8._vptr$ParameterTranslator
   + 41))(
    v55,
    a3);
  std::string::basic_string(&v45, v55);
  if ( stru_2A28C08.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v47, v55);
    if ( (v45 & 1) != 0 )
    {
      *(_BYTE *)v46 = 0;
      *((_QWORD *)&v45 + 1) = 0;
    }
    else
    {
      LOWORD(v45) = 0;
    }
    std::string::reserve(&v45, 0);
    v46 = ptr;
    v45 = v47;
  }
  v54 = a6;
  *a6 = 0;
  v49 = a2;
  if ( a2 )
  {
    v50 = (const char *)(a4 + 1);
    v51 += 16;
    v9 = v49;
    sourceLocaleId = (RBX::ServiceProvider *)((char *)v49 + 352);
    v10 = (const std::string *)&v47;
    while ( 1 )
    {
      px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)((char *)v9 + 136);
      v47 = 0;
      ptr = 0;
      v57 = 0;
      v58 = 0;
      Entry = RBX::LocalizationTable::EntryIndex::findEntry(
                (RBX::ServiceProvider *)((char *)v9 + 136),
                (const std::string *)a4,
                v10,
                (const std::string *)&v57);
      if ( (v47 & 1) != 0 )
      {
        px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)ptr;
        operator delete(ptr);
      }
      if ( Entry->px )
      {
        v47 = 0;
        ptr = 0;
        px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)((char *)Entry->px + 152);
        v13 = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)v10;
        v14.node_ = RBX::findLocaleWithFallback(px, (const std::string *)&v45, v10).node_;
        if ( v14.node_ )
        {
          px = a1;
          RBX::Localization::formatString(
            (RBX::Localization *)a1,
            (unsigned __int8 *)&v14.node_->value_base_.data_.data_.buf[24],
            (const RBX::Reflection::Variant *)v52,
            v51);
          if ( !*((_BYTE *)v49 + 449) )
          {
            v15 = v49;
            for ( i = (RBX::ServiceProvider *)*((_QWORD *)v49 + 11); i; i = (RBX::ServiceProvider *)*((_QWORD *)i + 11) )
              v15 = i;
            v17 = *((_QWORD *)v15 + 3);
            px = 0;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v15)->px;
              if ( px )
              {
                px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)((char *)px + 224);
                RBX::LocalizationService::LocalizationAnalytics::rememberTranslationFromScript(
                  (RBX::LocalizationService::LocalizationAnalytics *)px,
                  (const std::string *)a1);
              }
            }
          }
          v19 = 1;
          if ( stru_2A28BF0.value )
          {
            if ( (v47 & 1) != 0 )
              v20 = *((_QWORD *)&v47 + 1);
            else
              v20 = (unsigned __int64)(unsigned __int8)v47 >> 1;
            v25 = 1;
            if ( v20 == 7 )
            {
              px = v13;
              v25 = (unsigned int)std::string::compare(v13, 0, -1, "zh-hans", 7) != 0;
            }
            if ( v25 && byte_2A28BE8 )
            {
              v26 = *((_QWORD *)v49 + 8);
              if ( (*(_BYTE *)v26 & 1) != 0 )
                v27 = *(const char **)(v26 + 16);
              else
                v27 = (const char *)(v26 + 1);
              v32 = v50;
              if ( (*(_BYTE *)a4 & 1) != 0 )
                v32 = *(const char **)(a4 + 16);
              v33 = (char *)&v45 + 1;
              if ( (v45 & 1) != 0 )
                v33 = (const char *)v46;
              v34 = (char *)&v47 + 1;
              if ( (v47 & 1) != 0 )
                v34 = (const char *)ptr;
              px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)byte_2A28BE8;
              FLog::FastLogFormatted(
                byte_2A28BE8,
                "formatByKey with parameterTranslator used non Chinese locale for translation: table=%s, key=%s, localeId"
                "=%s, fallbackLocale=%s",
                v27,
                v32,
                v33,
                v34);
            }
          }
        }
        else
        {
          v23 = *((unsigned __int8 *)Entry->px + 24);
          if ( (v23 & 1) != 0 )
            v24 = *((_QWORD *)Entry->px + 4);
          else
            v24 = v23 >> 1;
          v19 = 0;
          if ( v24 )
          {
            px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)sourceLocaleId;
            if ( RBX::Localization::isFallbackForLocale(sourceLocaleId, (const std::string *)&v45) )
            {
              if ( byte_2A28BE8 )
              {
                v30 = *((_QWORD *)v9 + 8);
                if ( (*(_BYTE *)v30 & 1) != 0 )
                  v31 = *(const char **)(v30 + 16);
                else
                  v31 = (const char *)(v30 + 1);
                v35 = v50;
                if ( (*(_BYTE *)a4 & 1) != 0 )
                  v35 = *(const char **)(a4 + 16);
                v36 = (char *)&v45 + 1;
                if ( (v45 & 1) != 0 )
                  v36 = (const char *)v46;
                FLog::FastLogFormatted(
                  byte_2A28BE8,
                  "formatByKey falling back to using source locale: table=%s, key=%s, locale=%s",
                  v31,
                  v35,
                  v36);
              }
              px = a1;
              RBX::Localization::Expression::format(
                (RBX::Localization::Expression *)a1,
                (const RBX::Reflection::Variant *)((char *)Entry->px + 96),
                (const RBX::Reflection::Variant *)v52,
                v51);
              v19 = 1;
              v37 = v49;
              if ( !*((_BYTE *)v49 + 449) )
              {
                for ( j = (RBX::ServiceProvider *)*((_QWORD *)v49 + 11); j; j = (RBX::ServiceProvider *)*((_QWORD *)j + 11) )
                  v37 = j;
                v39 = *((_QWORD *)v37 + 3);
                px = 0;
                v40 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v39 + 726) - (unsigned int)*((unsigned __int16 *)v40 + 363) <= *((unsigned __int16 *)v40 + 364) )
                {
                  px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v37)->px;
                  if ( px )
                  {
                    px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)((char *)px + 224);
                    RBX::LocalizationService::LocalizationAnalytics::rememberTranslationFromScript(
                      (RBX::LocalizationService::LocalizationAnalytics *)px,
                      (const std::string *)a1);
                  }
                }
              }
            }
          }
        }
        if ( (v47 & 1) != 0 )
        {
          px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)ptr;
          operator delete(ptr);
        }
        v10 = (const std::string *)v13;
        if ( v19 )
          goto LABEL_71;
      }
      else if ( byte_2A28BE8 )
      {
        v21 = *((_QWORD *)v9 + 8);
        if ( (*(_BYTE *)v21 & 1) != 0 )
          v22 = *(const char **)(v21 + 16);
        else
          v22 = (const char *)(v21 + 1);
        v28 = v50;
        if ( (*(_BYTE *)a4 & 1) != 0 )
          v28 = *(const char **)(a4 + 16);
        v29 = (char *)&v45 + 1;
        if ( (v45 & 1) != 0 )
          v29 = (const char *)v46;
        px = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)byte_2A28BE8;
        FLog::FastLogFormatted(
          byte_2A28BE8,
          "Failed to find table entry for key. table=%s, key=%s, locale=%s",
          v22,
          v28,
          v29);
      }
      v9 = (RBX::ServiceProvider *)*((_QWORD *)v9 + 11);
      if ( v9 )
      {
        v41 = *((_QWORD *)v9 + 3);
        v42 = Class_getDescriptorPtr((RBX::LocalizationTable *)px);
        if ( *(unsigned __int16 *)(v41 + 726) - (unsigned int)*((unsigned __int16 *)v42 + 363) <= *((unsigned __int16 *)v42
                                                                                                  + 364) )
          continue;
      }
      break;
    }
  }
  *v54 = 1;
  *(_OWORD *)&a1->table_.current_ = 0;
  a1->table_.size_ = 0;
LABEL_71:
  if ( (v45 & 1) != 0 )
    operator delete(v46);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
  return a1;
}


// Address: 0x151c970 | Name: _ZN3RBX35SingleLocaleTableTranslatorInstance14tryFormatByKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantERb
boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *__fastcall RBX::SingleLocaleTableTranslatorInstance::tryFormatByKey(
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *a1,
        char *a2,
        const RBX::Localization::ParameterTranslator *a3,
        __int64 a4,
        RBX::Localization::ParameterTranslator *a5,
        RBX::Localization::ParameterTranslator *a6)
{
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v11; // [rsp-8h] [rbp-18h]

  v11 = v6;
  v7 = (volatile signed __int32 *)*((_QWORD *)a2 + 22);
  if ( !v7 )
    goto LABEL_10;
  a6 = a5;
  a5 = (RBX::Localization::ParameterTranslator *)a4;
  a4 = (__int64)a3;
  a3 = (const RBX::Localization::ParameterTranslator *)a2;
  v8 = *((_DWORD *)v7 + 2);
  do
  {
    if ( !v8 )
      goto LABEL_10;
    a2 = (char *)(unsigned int)(v8 + 1);
    v9 = v8;
    v8 = _InterlockedCompareExchange(v7 + 2, (signed __int32)a2, v8);
  }
  while ( v9 != v8 );
  a2 = (char *)a3[21]._vptr$ParameterTranslator;
  if ( !a2 )
  {
LABEL_10:
    if ( byte_2A28BE8 )
    {
      a2 = "SLTTI::formatByKey - LocalizationTable no longer exists";
      FLog::FastLog(byte_2A28BE8, "SLTTI::formatByKey - LocalizationTable no longer exists", 0);
    }
    RBX::throw_runtime_error("LocalizationTable no longer exists", a2, a3, a4, a5, a6, v11);
  }
  RBX::LocalizationTable::tryFormatByKey(a1, (RBX::ServiceProvider *)a2, a3, a4, a5, a6);
  if ( !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
  return a1;
}


// Address: 0x151ca60 | Name: _ZN3RBX35SingleLocaleTableTranslatorInstance18attemptTranslationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RS7_RNS_12Localization9MatchInfoE
bool __fastcall RBX::SingleLocaleTableTranslatorInstance::attemptTranslation(
        RBX::SingleLocaleTableTranslatorInstance *this,
        const std::string *context,
        const std::string *text,
        std::string *outText,
        RBX::Localization::MatchInfo *matchInfo)
{
  volatile signed __int32 *v5; // r14
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  const RBX::ServiceProvider *v8; // r12
  const RBX::ServiceProvider *v9; // rax
  const RBX::ServiceProvider *v10; // rbp
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rcx
  bool ShouldUseCloudTable; // al
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Localization::ParameterTranslator *v16; // r8
  boost::detail::sp_counted_base *v17; // rbp
  RBX::LocalizationTable *v18; // rdi
  const RBX::Localization::ParameterTranslator *v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // bl
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  bool v25; // bp
  boost::shared_ptr<RBX::TextScraper> v27; // [rsp-18h] [rbp-A0h]
  bool v28; // [rsp-8h] [rbp-90h]
  boost::shared_ptr<RBX::TextScraper>::element_type *v29; // [rsp+0h] [rbp-88h]
  _BYTE v34[16]; // [rsp+30h] [rbp-58h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  boost::shared_ptr<RBX::TextScraper> scraper; // [rsp+48h] [rbp-40h] BYREF

  v5 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( !v5 )
    goto LABEL_37;
  v6 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v6 )
      goto LABEL_37;
    v7 = v6;
    v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
  }
  while ( v7 != v6 );
  v8 = (const RBX::ServiceProvider *)*((_QWORD *)this + 21);
  if ( !v8 )
LABEL_37:
    RBX::throw_runtime_error("LocalizationTable no longer exists");
  (*(void (__fastcall **)(_BYTE *, RBX::SingleLocaleTableTranslatorInstance *))(*(_QWORD *)this + 328LL))(v34, this);
  v9 = (const RBX::ServiceProvider *)*((_QWORD *)v8 + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (const RBX::ServiceProvider *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = v8;
  }
  v11 = *((_QWORD *)v10 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v29 = 0;
  ShouldUseCloudTable = 0;
  pi = 0;
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v10)->px;
    if ( px )
    {
      v29 = (boost::shared_ptr<RBX::TextScraper>::element_type *)px[4].weak_this_.px;
      pi = px[4].weak_this_.pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      ShouldUseCloudTable = RBX::LocalizationService::getShouldUseCloudTable((const RBX::LocalizationService *)px);
    }
    else
    {
      v29 = 0;
      pi = 0;
      ShouldUseCloudTable = 0;
    }
  }
  v16 = (const RBX::Localization::ParameterTranslator *)((char *)this + 128);
  v17 = (boost::detail::sp_counted_base *)ShouldUseCloudTable;
  while ( 1 )
  {
    scraper.px = v29;
    scraper.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v18 = v8;
    v19 = v16;
    v27.pn.pi_ = v17;
    v27.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)&scraper;
    v22 = RBX::LocalizationTable::attemptTranslation(
            v8,
            context,
            text,
            (const std::string *)v34,
            v16,
            outText,
            matchInfo,
            v27,
            v28);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        v18 = (RBX::LocalizationTable *)pi;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        {
          v18 = (RBX::LocalizationTable *)pi;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    if ( v22 )
      break;
    v8 = (const RBX::ServiceProvider *)*((_QWORD *)v8 + 11);
    if ( v8 )
    {
      v23 = *((_QWORD *)v8 + 3);
      v24 = Class_getDescriptorPtr(v18);
      v20 = *((unsigned __int16 *)v24 + 363);
      v21 = *(unsigned __int16 *)(v23 + 726) - (unsigned int)v20;
      v16 = v19;
      if ( (unsigned int)v21 <= *((unsigned __int16 *)v24 + 364) )
        continue;
    }
    v25 = 0;
    if ( !pi )
      goto LABEL_31;
    goto LABEL_27;
  }
  v25 = 1;
  if ( !pi )
    goto LABEL_31;
LABEL_27:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, __int64, __int64, const RBX::Localization::ParameterTranslator *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      context,
      v20,
      v21,
      v16);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_31:
  if ( (v34[0] & 1) != 0 )
    operator delete(ptr);
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, __int64, __int64, const RBX::Localization::ParameterTranslator *))(*(_QWORD *)v5 + 16LL))(
      v5,
      context,
      v20,
      v21,
      v16);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return v25;
}


// Address: 0x151cdc0 | Name: _ZNK3RBX17LocalizationTable18attemptTranslationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_RKNS_12Localization19ParameterTranslatorERS7_RNSA_9MatchInfoEN5boost10shared_ptrINS_11TextScraperEEEb
__int64 __fastcall RBX::LocalizationTable::attemptTranslation(
        const RBX::LocalizationTable *this,
        const std::string *context,
        const std::string *text,
        const std::string *targetLocaleId,
        const RBX::Localization::ParameterTranslator *parameterTranslator,
        std::string *outText,
        RBX::Localization::MatchInfo *matchInfo,
        boost::shared_ptr<RBX::TextScraper> scraper)
{
  bool v11; // r15
  const std::string *v12; // rbp
  unsigned __int64 v13; // rcx
  char *v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > >::node_pointer node; // rbp
  __int64 *v22; // r14
  __int64 *v23; // r12
  char v24; // r15
  size_t v25; // r13
  __int64 v26; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0 v27; // r15
  size_t v28; // rax
  __int64 v29; // rdx
  const char *v30; // rdx
  unsigned __int64 v31; // rax
  bool v32; // cl
  __int64 v33; // rdx
  const char *v34; // rdx
  const char *v35; // rcx
  const char *v36; // r8
  const char *v37; // r9
  const char *v38; // rcx
  const char *v39; // r8
  const char *v40; // r9
  boost::detail::sp_counted_base *pi; // rbp
  int v42; // eax
  std::string *v43; // rbx
  const char *v44; // r13
  const char *v45; // rcx
  const char *v46; // r8
  boost::shared_ptr<RBX::TextScraper> v48; // [rsp-18h] [rbp-D0h]
  bool v49; // [rsp-8h] [rbp-C0h]
  __int128 v51; // [rsp+10h] [rbp-A8h] BYREF
  void *v52; // [rsp+20h] [rbp-98h]
  unsigned __int8 *v53; // [rsp+28h] [rbp-90h]
  __int128 v54; // [rsp+30h] [rbp-88h] BYREF
  void *ptr; // [rsp+40h] [rbp-78h]
  const char *v56; // [rsp+48h] [rbp-70h]
  __int128 v57; // [rsp+50h] [rbp-68h] BYREF
  void *v58; // [rsp+60h] [rbp-58h]
  std::string *v59; // [rsp+68h] [rbp-50h]
  const char *v60; // [rsp+70h] [rbp-48h]
  boost::shared_ptr<RBX::TextScraper> v61; // [rsp+78h] [rbp-40h] BYREF

  std::string::basic_string(&v51, targetLocaleId);
  if ( stru_2A28C08.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v57, (unsigned __int8 *)targetLocaleId);
    if ( (v51 & 1) != 0 )
    {
      *(_BYTE *)v52 = 0;
      *((_QWORD *)&v51 + 1) = 0;
    }
    else
    {
      LOWORD(v51) = 0;
    }
    std::string::reserve(&v51, 0);
    v52 = v58;
    v51 = v57;
  }
  v11 = *((_BYTE *)this + 449) == 0;
  v12 = text;
  if ( !*((_BYTE *)this + 449) )
  {
    matchInfo->atLeastOneUGCTableVisited = 1;
    if ( RBX::Localization::isFallbackForLocale(
           (const RBX::LocalizationTable *)((char *)this + 352),
           (const std::string *)&v51) )
    {
      matchInfo->atLeastOneUGCTableIsNative = 1;
    }
  }
  LOBYTE(v53) = v11;
  std::string::basic_string(&v57, context);
  if ( scraper.px->weak_this_.px )
    RBX::TextScraper::parameterizeUsernames(scraper.px->weak_this_.px, context, (std::string *)&v57);
  v13 = *(unsigned __int8 *)text;
  v14 = (char *)text + 1;
  v56 = (char *)text + 1;
  if ( (v13 & 1) != 0 )
  {
    v14 = (char *)*((_QWORD *)text + 2);
    v15 = *((_QWORD *)text + 1);
  }
  else
  {
    v15 = v13 >> 1;
  }
  if ( !v15 )
  {
    v17 = 0;
    goto LABEL_23;
  }
  v16 = v15 & 1;
  if ( v15 == 1 )
  {
    v17 = 0;
    if ( !v16 )
      goto LABEL_23;
LABEL_22:
    v12 = text;
    v17 ^= (v17 << 6) + 2654435769u + (v17 >> 2) + *v14;
    goto LABEL_23;
  }
  v18 = v16 - v15;
  v17 = 0;
  do
  {
    v19 = v17 ^ (*v14 + (v17 >> 2) + (v17 << 6) + 2654435769u);
    v17 = v19 ^ (v14[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v14 += 2;
    v18 += 2LL;
  }
  while ( v18 );
  v12 = text;
  if ( v16 )
    goto LABEL_22;
LABEL_23:
  v59 = outText;
  v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 232),
                2147483649u
              * ((21
                * ((265 * ((~v17 + (v17 << 21)) ^ ((~v17 + (v17 << 21)) >> 24)))
                 ^ ((265 * ((~v17 + (v17 << 21)) ^ ((~v17 + (v17 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v17 + (v17 << 21)) ^ ((~v17 + (v17 << 21)) >> 24)))
                  ^ ((265 * ((~v17 + (v17 << 21)) ^ ((~v17 + (v17 << 21)) >> 24))) >> 14))) >> 28)),
                v12,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 232) + 233).node_;
  node = v20.node_;
  if ( !v20.node_ )
  {
    v61.px = scraper.px->weak_this_.px;
    pi = scraper.px->weak_this_.pn.pi_;
    v61.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v48.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(scraper.pn.pi_);
    v48.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)&v61;
    LOBYTE(v42) = RBX::LocalizationTable::attemptTranslationByExpressionMatch(
                    this,
                    (const std::string *)&v57,
                    text,
                    (const std::string *)&v51,
                    parameterTranslator,
                    v59,
                    matchInfo,
                    v48,
                    v49);
    LODWORD(v43) = v42;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    goto LABEL_91;
  }
  v22 = (__int64 *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
  v23 = (__int64 *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 4);
  if ( v22 == v23 )
  {
    if ( !byte_2A28BE8 )
      goto LABEL_82;
    if ( (*(_BYTE *)text & 1) != 0 )
      v56 = (const char *)*((_QWORD *)text + 2);
    if ( (*(_BYTE *)context & 1) != 0 )
    {
      v44 = (const char *)*((_QWORD *)context + 2);
      if ( (v51 & 1) == 0 )
      {
LABEL_79:
        v45 = v44;
        v46 = (char *)&v51 + 1;
LABEL_90:
        LODWORD(v43) = 0;
        FLog::FastLogFormatted(
          byte_2A28BE8,
          "attemptTranslation found empty entries for text=%s, context=%s, localeId=%s",
          v56,
          v45,
          v46);
        goto LABEL_91;
      }
    }
    else
    {
      v44 = (char *)context + 1;
      if ( (v51 & 1) == 0 )
        goto LABEL_79;
    }
    v45 = v44;
    v46 = (const char *)v52;
    goto LABEL_90;
  }
  v24 = (char)v53;
  if ( scraper.px->weak_this_.px )
  {
    RBX::TextScraper::removeInActiveContext(scraper.px->weak_this_.px, (const std::string *)&v57, text);
    v22 = (__int64 *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
    v23 = (__int64 *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  }
  matchInfo->sourceMatch = 1;
  matchInfo->foundInUGCTable = v24;
  matchInfo->foundInWebBasedTable = *((_BYTE *)this + 450);
  if ( v22 == v23 )
  {
    v26 = 0;
    v53 = 0;
    if ( !LOBYTE(scraper.pn.pi_) )
      goto LABEL_81;
    goto LABEL_84;
  }
  v60 = (char *)context + 1;
  v25 = 0;
  v53 = 0;
  v26 = 0;
  do
  {
    v54 = 0;
    ptr = 0;
    v27.node_ = RBX::findLocaleWithFallback(
                  (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)(*v22 + 152),
                  (const std::string *)&v51,
                  (std::string *)&v54).node_;
    if ( v27.node_ )
    {
      v28 = RBX::LocalizationService::rankContextMatch((const std::string *)&v57, (const std::string *)(*v22 + 48));
      if ( v26 && v28 <= v25 )
      {
        if ( !stru_2A28BF0.value )
          goto LABEL_63;
      }
      else
      {
        v26 = *v22;
        v53 = (unsigned __int8 *)&v27.node_->value_base_.data_.data_.buf[24];
        v25 = v28;
        if ( !stru_2A28BF0.value )
          goto LABEL_63;
      }
      if ( (v54 & 1) != 0 )
        v31 = *((_QWORD *)&v54 + 1);
      else
        v31 = (unsigned __int64)(unsigned __int8)v54 >> 1;
      v32 = 1;
      if ( v31 == 7 )
        v32 = (unsigned int)std::string::compare(&v54, 0, -1, "zh-hans", 7) != 0;
      if ( v32 && byte_2A28BE8 )
      {
        v33 = *((_QWORD *)this + 8);
        if ( (*(_BYTE *)v33 & 1) != 0 )
          v34 = *(const char **)(v33 + 16);
        else
          v34 = (const char *)(v33 + 1);
        v38 = v56;
        if ( (*(_BYTE *)text & 1) != 0 )
          v38 = (const char *)*((_QWORD *)text + 2);
        v39 = (char *)&v51 + 1;
        if ( (v51 & 1) != 0 )
          v39 = (const char *)v52;
        v40 = (char *)&v54 + 1;
        if ( (v54 & 1) != 0 )
          v40 = (const char *)ptr;
        FLog::FastLogFormatted(
          byte_2A28BE8,
          "Table '%s' used non Chinese locale for 'attemptTranslation': text=%s, targetLocale=%s, fallbackLocale=%s",
          v34,
          v38,
          v39,
          v40);
      }
    }
    else if ( byte_2A28BE8 )
    {
      v29 = *((_QWORD *)this + 8);
      if ( (*(_BYTE *)v29 & 1) != 0 )
        v30 = *(const char **)(v29 + 16);
      else
        v30 = (const char *)(v29 + 1);
      v35 = v56;
      if ( (*(_BYTE *)text & 1) != 0 )
        v35 = (const char *)*((_QWORD *)text + 2);
      v36 = v60;
      if ( (*(_BYTE *)context & 1) != 0 )
        v36 = (const char *)*((_QWORD *)context + 2);
      v37 = (char *)&v51 + 1;
      if ( (v51 & 1) != 0 )
        v37 = (const char *)v52;
      FLog::FastLogFormatted(
        byte_2A28BE8,
        "Table '%s' failed to find translation for target locale: text=%s, context=%s, targetLocale=%s",
        v30,
        v35,
        v36,
        v37);
    }
LABEL_63:
    if ( (v54 & 1) != 0 )
      operator delete(ptr);
    v22 += 2;
  }
  while ( v23 != v22 );
  if ( LOBYTE(scraper.pn.pi_) )
    goto LABEL_84;
LABEL_81:
  if ( !*((_BYTE *)this + 450) )
  {
LABEL_84:
    LODWORD(v43) = 0;
    if ( v26 && v53 )
    {
      RBX::Localization::formatStringExpectingNoParams((__int64)&v54, v53);
      v43 = v59;
      if ( (*(_BYTE *)v59 & 1) != 0 )
      {
        **((_BYTE **)v59 + 2) = 0;
        *((_QWORD *)v43 + 1) = 0;
      }
      else
      {
        *(_WORD *)v59 = 0;
      }
      std::string::reserve(v43, 0);
      *((_QWORD *)v43 + 2) = ptr;
      *(_OWORD *)v43 = v54;
      LOBYTE(v43) = 1;
      if ( (v57 & 1) == 0 )
        goto LABEL_93;
      goto LABEL_92;
    }
LABEL_91:
    if ( (v57 & 1) == 0 )
      goto LABEL_93;
    goto LABEL_92;
  }
LABEL_82:
  LODWORD(v43) = 0;
  if ( (v57 & 1) != 0 )
LABEL_92:
    operator delete(v58);
LABEL_93:
  if ( (v51 & 1) != 0 )
    operator delete(v52);
  return (unsigned int)v43;
}


// Address: 0x151d500 | Name: _ZN3RBX17LocalizationTableC2Ev
void __fastcall RBX::LocalizationTable::LocalizationTable(RBX::LocalizationTable *this)
{
  const RBX::Localization::FormatInfo *LocaleFormatInfo; // rax
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  RBX::Instance::Instance((RBX::Instance *)this, "LocalizationTable");
  *(_QWORD *)this = &off_28C0688;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28BFCD0;
  *((_QWORD *)this + 16) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_OWORD *)this + 9) = 0x10u;
  *((_DWORD *)this + 40) = 1065353216;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_OWORD *)this + 12) = 0x10u;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 232) = 0;
  *((_OWORD *)this + 15) = 0x10u;
  *((_DWORD *)this + 64) = 1065353216;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 43) = 0;
  RBX::GetDefaultLocale((RBX::LocalizationTable *)((char *)this + 352));
  RBX::Localization::FormatInfo::FormatInfo((RBX::Localization::FormatInfo *)((char *)this + 376));
  *((_WORD *)this + 224) = 1;
  *((_BYTE *)this + 450) = 0;
  *((_BYTE *)this + 456) = 0;
  *((_OWORD *)this + 29) = 0x10u;
  *((_DWORD *)this + 120) = 1065353216;
  *(_OWORD *)((char *)this + 488) = 0;
  LocaleFormatInfo = RBX::Localization::getLocaleFormatInfo((RBX::LocalizationTable *)((char *)this + 352));
  *((_QWORD *)this + 55) = LocaleFormatInfo->cachedNumberLocalePtr;
  v2 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.dateFormat;
  v3 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.timeFormat;
  v4 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.am;
  *(_OWORD *)((char *)this + 424) = *(_OWORD *)&LocaleFormatInfo->thousandsSeparator;
  *(_OWORD *)((char *)this + 408) = v4;
  *(_OWORD *)((char *)this + 392) = v3;
  *(_OWORD *)((char *)this + 376) = v2;
}


// Address: 0x151d7d0 | Name: _ZN3RBX17LocalizationTableD2Ev
void __fastcall RBX::LocalizationTable::~LocalizationTable(RBX::LocalizationTable *this)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  void **v4; // rbx
  volatile signed __int32 *v5; // rdi

  *(_QWORD *)this = &off_28BFCD0;
  v2 = (_QWORD *)*((_QWORD *)this + 62);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 59) )
    {
      v3 = *((_QWORD *)this + 58);
      v4 = (void **)v2[v3];
      do
      {
        v2[v3] = *v4;
        if ( ((_BYTE)v4[2] & 1) != 0 )
          operator delete(v4[4]);
        operator delete(v4);
        --*((_QWORD *)this + 59);
        v4 = (void **)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 62);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 488) = 0;
  }
  if ( (*((_BYTE *)this + 352) & 1) != 0 )
    operator delete(*((void **)this + 46));
  if ( (*((_BYTE *)this + 328) & 1) != 0 )
    operator delete(*((void **)this + 43));
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  RBX::LocalizationTable::EntryIndex::~EntryIndex((RBX::LocalizationTable *)((char *)this + 136));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 16);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x151d8e0 | Name: _ZN3RBX17LocalizationTableD0Ev
void __fastcall RBX::LocalizationTable::~LocalizationTable(RBX::LocalizationTable *this)
{
  RBX::LocalizationTable::~LocalizationTable(this);
  operator delete(this);
}


// Address: 0x151d900 | Name: _ZN3RBX17LocalizationTable30tryParseLocalizationTableEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN9rapidjson12GenericValueINSA_4UTF8IcEENSA_19MemoryPoolAllocatorINSA_16TrackedAllocatorEEEEE
__int64 __fastcall RBX::LocalizationTable::tryParseLocalizationTableEntry(
        __int64 a1,
        RBX::LocalizationTable *a2,
        std::string *a3,
        unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rbp
  __int64 v8; // rax
  _DWORD *v9; // r15
  __int64 v10; // rbx
  _DWORD *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rax
  _DWORD *v14; // r13
  __int64 v15; // rbx
  const char *v16; // r14
  size_t v17; // rax
  size_t v18; // rbx
  char *v19; // rbp
  size_t v20; // r14
  const char *v21; // r15
  size_t v22; // rax
  size_t v23; // rbx
  char *v24; // r14
  size_t v25; // rbp
  const char *v26; // r15
  size_t v27; // rax
  size_t v28; // rbx
  char *v29; // r14
  size_t v30; // rbp
  const char *v31; // r13
  size_t v32; // rax
  size_t v33; // rbx
  char *v34; // r14
  size_t v35; // rbp
  struct _Unwind_Exception *v37; // rax
  struct _Unwind_Exception *v38; // rbx
  __int128 v39; // [rsp+10h] [rbp-C8h] BYREF
  void *v40; // [rsp+20h] [rbp-B8h]
  __int128 v41; // [rsp+30h] [rbp-A8h] BYREF
  void *v42; // [rsp+40h] [rbp-98h]
  __int128 v43; // [rsp+50h] [rbp-88h] BYREF
  void *v44; // [rsp+60h] [rbp-78h]
  __int128 dest; // [rsp+70h] [rbp-68h] BYREF
  void *ptr; // [rsp+80h] [rbp-58h]
  const char *v47; // [rsp+90h] [rbp-48h]
  RBX::LocalizationTable *v48; // [rsp+98h] [rbp-40h]
  std::string *v49; // [rsp+A0h] [rbp-38h]

  v4 = a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a4[4] != 3 )
  {
    std::string::assign(a1, "Invalid translationMapping array!");
    return v4;
  }
  v49 = a3;
  v6 = a4[2];
  v48 = a2;
  if ( v6 )
  {
    v7 = (_DWORD *)(*(_QWORD *)a4 + 20LL);
    v8 = 40 * v6;
    while ( *(v7 - 3) != 3 || **(_WORD **)(v7 - 5) ^ 0x656B | *(unsigned __int8 *)(*(_QWORD *)(v7 - 5) + 2LL) ^ 0x79 )
    {
      v7 += 10;
      v8 -= 40;
      if ( !v8 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v7 = &unk_2A29B7C;
    if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
    {
      dword_2A29B8C = 0;
      __cxa_guard_release(&byte_2A29B90);
    }
  }
  if ( a4[2] )
  {
    v9 = (_DWORD *)(*(_QWORD *)a4 + 20LL);
    v10 = 40LL * a4[2];
    while ( *(v9 - 3) != 7 || memcmp(*(const void **)(v9 - 5), "context", 7u) )
    {
      v9 += 10;
      v10 -= 40;
      if ( !v10 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    v9 = &unk_2A29B7C;
    if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
    {
      dword_2A29B8C = 0;
      __cxa_guard_release(&byte_2A29B90);
    }
  }
  if ( a4[2] )
  {
    v11 = (_DWORD *)(*(_QWORD *)a4 + 20LL);
    v12 = 40LL * a4[2];
    while ( *(v11 - 3) != 6
         || **(_DWORD **)(v11 - 5) ^ 0x72756F73 | *(unsigned __int16 *)(*(_QWORD *)(v11 - 5) + 4LL) ^ 0x6563 )
    {
      v11 += 10;
      v12 -= 40;
      if ( !v12 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    v11 = &unk_2A29B7C;
    if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
    {
      dword_2A29B8C = 0;
      __cxa_guard_release(&byte_2A29B90);
    }
  }
  v13 = a4[2];
  if ( a4[2] )
  {
    v14 = (_DWORD *)(*(_QWORD *)a4 + 20LL);
    v15 = 40 * v13;
    while ( *(v14 - 3) != 11 || memcmp(*(const void **)(v14 - 5), "translation", 0xBu) )
    {
      v14 += 10;
      v15 -= 40;
      if ( !v15 )
        goto LABEL_25;
    }
  }
  else
  {
LABEL_25:
    v14 = &unk_2A29B7C;
    if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
    {
      dword_2A29B8C = 0;
      __cxa_guard_release(&byte_2A29B90);
      if ( (*((_BYTE *)v7 + 18) & 0x10) == 0 )
        goto LABEL_27;
      goto LABEL_37;
    }
  }
  if ( (*((_BYTE *)v7 + 18) & 0x10) == 0 )
  {
LABEL_27:
    v16 = (const char *)&uri_string;
    goto LABEL_38;
  }
LABEL_37:
  v16 = *(const char **)v7;
LABEL_38:
  dest = 0;
  ptr = 0;
  v17 = strlen(v16);
  if ( v17 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_82:
    std::__basic_string_common<true>::__throw_length_error(&v43);
LABEL_83:
    std::__basic_string_common<true>::__throw_length_error(&v41);
    goto LABEL_84;
  }
  v18 = v17;
  if ( v17 >= 0x17 )
  {
    v47 = v16;
    v20 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = (char *)operator new(v20);
    ptr = v19;
    *(_QWORD *)&dest = v20 | 1;
    *((_QWORD *)&dest + 1) = v18;
    v16 = v47;
    goto LABEL_43;
  }
  LOBYTE(dest) = 2 * v17;
  v19 = (char *)&dest + 1;
  if ( v17 )
LABEL_43:
    memcpy(v19, v16, v18);
  v19[v18] = 0;
  if ( (*((_BYTE *)v9 + 18) & 0x10) != 0 )
    v21 = *(const char **)v9;
  else
    v21 = (const char *)&uri_string;
  v43 = 0;
  v44 = 0;
  v22 = strlen(v21);
  if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_82;
  v23 = v22;
  if ( v22 >= 0x17 )
  {
    v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v24 = (char *)operator new(v25);
    v44 = v24;
    *(_QWORD *)&v43 = v25 | 1;
    *((_QWORD *)&v43 + 1) = v23;
    goto LABEL_52;
  }
  LOBYTE(v43) = 2 * v22;
  v24 = (char *)&v43 + 1;
  if ( v22 )
LABEL_52:
    memcpy(v24, v21, v23);
  v24[v23] = 0;
  if ( (*((_BYTE *)v11 + 18) & 0x10) != 0 )
    v26 = *(const char **)v11;
  else
    v26 = (const char *)&uri_string;
  v41 = 0;
  v42 = 0;
  v27 = strlen(v26);
  if ( v27 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_83;
  v28 = v27;
  if ( v27 >= 0x17 )
  {
    v30 = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v29 = (char *)operator new(v30);
    v42 = v29;
    *(_QWORD *)&v41 = v30 | 1;
    *((_QWORD *)&v41 + 1) = v28;
    goto LABEL_61;
  }
  LOBYTE(v41) = 2 * v27;
  v29 = (char *)&v41 + 1;
  if ( v27 )
LABEL_61:
    memcpy(v29, v26, v28);
  v29[v28] = 0;
  if ( (*((_BYTE *)v14 + 18) & 0x10) != 0 )
    v31 = *(const char **)v14;
  else
    v31 = (const char *)&uri_string;
  v39 = 0;
  v40 = 0;
  v32 = strlen(v31);
  if ( v32 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_84:
    std::__basic_string_common<true>::__throw_length_error(&v39);
    v38 = v37;
    if ( (v41 & 1) != 0 )
    {
      operator delete(v42);
      if ( (v43 & 1) == 0 )
      {
LABEL_86:
        if ( (dest & 1) == 0 )
        {
LABEL_91:
          if ( (*(_BYTE *)a1 & 1) != 0 )
            operator delete(*(void **)(a1 + 16));
          _Unwind_Resume(v38);
        }
LABEL_90:
        operator delete(ptr);
        goto LABEL_91;
      }
    }
    else if ( (v43 & 1) == 0 )
    {
      goto LABEL_86;
    }
    operator delete(v44);
    if ( (dest & 1) == 0 )
      goto LABEL_91;
    goto LABEL_90;
  }
  v33 = v32;
  if ( v32 >= 0x17 )
  {
    v35 = (v32 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v34 = (char *)operator new(v35);
    v40 = v34;
    *(_QWORD *)&v39 = v35 | 1;
    *((_QWORD *)&v39 + 1) = v33;
    goto LABEL_70;
  }
  LOBYTE(v39) = 2 * v32;
  v34 = (char *)&v39 + 1;
  if ( v32 )
LABEL_70:
    memcpy(v34, v31, v33);
  v34[v33] = 0;
  RBX::LocalizationTable::setEntryValueImpl(
    v48,
    (const std::string *)&dest,
    (const std::string *)&v41,
    (const std::string *)&v43,
    v49,
    (const std::string *)&v39);
  v4 = a1;
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v41 & 1) == 0 )
    {
LABEL_73:
      if ( (v43 & 1) == 0 )
        goto LABEL_74;
LABEL_79:
      operator delete(v44);
      if ( (dest & 1) == 0 )
        return v4;
      goto LABEL_75;
    }
  }
  else if ( (v41 & 1) == 0 )
  {
    goto LABEL_73;
  }
  operator delete(v42);
  if ( (v43 & 1) != 0 )
    goto LABEL_79;
LABEL_74:
  if ( (dest & 1) != 0 )
LABEL_75:
    operator delete(ptr);
  return v4;
}


// Address: 0x151e070 | Name: _ZN3RBX17LocalizationTable17setEntryValueImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_S9_
void __fastcall RBX::LocalizationTable::setEntryValueImpl(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *locale,
        const std::string *text)
{
  unsigned __int64 v10; // rax
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v11; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry> EntryOrThrow; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v20; // rdi
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rdx
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *v25; // rbp
  int v26; // ebx
  _DWORD *v27; // rax
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *v28; // r11
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rbx
  _DWORD *v31; // rax
  char *v32; // rax
  int v33; // edx
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  _DWORD *v37; // rax
  boost::detail::sp_counted_base *v38; // rbx
  _BYTE v39[24]; // [rsp+0h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::LocalizationTable::Entry> entry; // [rsp+20h] [rbp-78h] BYREF
  RBX::LocalizationTable *v41; // [rsp+38h] [rbp-60h]
  __int128 v42; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *v44; // [rsp+58h] [rbp-40h]
  RBX::LocalizationTable::EntryIndex *v45; // [rsp+60h] [rbp-38h]

  v10 = *(unsigned __int8 *)locale;
  if ( (v10 & 1) == 0 )
  {
    if ( !(v10 >> 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( *((_QWORD *)locale + 1) )
LABEL_5:
    RBX::Localization::validateFormatString(text);
LABEL_6:
  v41 = this;
  v45 = (RBX::LocalizationTable *)((char *)this + 136);
  v11 = RBX::LocalizationTable::EntryIndex::findEntry(
          (RBX::LocalizationTable *)((char *)this + 136),
          key,
          source,
          context);
  px = v11->px;
  entry.px = v11->px;
  pi = v11->pn.pi_;
  entry.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
  {
    v44 = 0;
    EntryOrThrow = RBX::LocalizationTable::createEntryOrThrow(key, source, context);
    v15 = *(boost::shared_ptr<RBX::LocalizationTable::Entry> *)v39;
    *(_OWORD *)v39 = 0;
    v16 = entry.pn.pi_;
    entry = v15;
    if ( v16 )
    {
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base
         + 2))(
          v16,
          key,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    if ( *(_QWORD *)&v39[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v39[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, const std::string *, boost::detail::sp_counted_base *))(**(_QWORD **)&v39[8]
                                                                                              + 16LL))(
          *(_QWORD *)&v39[8],
          key,
          EntryOrThrow.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v39[8] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v39[8] + 24LL))(*(_QWORD *)&v39[8]);
      }
    }
    px = v44;
  }
  v17 = *(unsigned __int8 *)locale;
  if ( (v17 & 1) != 0 )
  {
    if ( !*((_QWORD *)locale + 1) )
      goto LABEL_48;
  }
  else if ( !(v17 >> 1) )
  {
    goto LABEL_48;
  }
  RBX::Localization::localeIdCanonicalize((__int64)v39, (unsigned __int8 *)locale);
  v18 = *(unsigned __int8 *)text;
  if ( (v18 & 1) != 0 )
    v19 = *((_QWORD *)text + 1);
  else
    v19 = v18 >> 1;
  v20 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)entry.px + 152);
  if ( !v19 )
  {
    v25 = px;
    v26 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
            v20,
            v39);
    v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v41 + 456),
            v39);
    v27[6] -= v26;
    px = v25;
    if ( (v39[0] & 1) == 0 )
      goto LABEL_48;
    goto LABEL_47;
  }
  if ( (v39[0] & 1) != 0 )
  {
    v21 = *(char **)&v39[16];
    v22 = *(_QWORD *)&v39[8];
    if ( *(_QWORD *)&v39[8] )
      goto LABEL_28;
LABEL_34:
    v24 = 0;
    goto LABEL_39;
  }
  v22 = (unsigned __int64)v39[0] >> 1;
  v21 = &v39[1];
  if ( !v22 )
    goto LABEL_34;
LABEL_28:
  v23 = v22 & 1;
  if ( v22 == 1 )
  {
    v24 = 0;
    if ( !v23 )
      goto LABEL_39;
LABEL_38:
    v24 ^= (v24 << 6) + 2654435769u + (v24 >> 2) + *v21;
    goto LABEL_39;
  }
  v28 = px;
  v29 = v23 - v22;
  v24 = 0;
  do
  {
    v30 = v24 ^ (*v21 + (v24 >> 2) + (v24 << 6) + 2654435769u);
    v24 = v30 ^ (v21[1] + (v30 >> 2) + (v30 << 6) + 2654435769u);
    v21 += 2;
    v29 += 2LL;
  }
  while ( v29 );
  px = v28;
  if ( v23 )
    goto LABEL_38;
LABEL_39:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          v20,
          2147483649u
        * ((21
          * ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24)))
           ^ ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24)))
            ^ ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)v39,
          (const std::equal_to<std::string > *)entry.px + *((unsigned __int8 *)entry.px + 152) + 153).node_ )
  {
    v31 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v41 + 456),
            v39);
    ++v31[6];
  }
  if ( RBX::Localization::isEmptyString(text) )
  {
    v42 = 0;
    ptr = 0;
  }
  else
  {
    std::string::basic_string(&v42, text);
  }
  v32 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)entry.px + 152),
                  v39);
  std::string::operator=((soap *)(v32 + 24), (int)&v42, v33, v34, v35, v36);
  if ( (v42 & 1) != 0 )
    operator delete(ptr);
  if ( (v39[0] & 1) != 0 )
LABEL_47:
    operator delete(*(void **)&v39[16]);
LABEL_48:
  if ( !px )
  {
    RBX::LocalizationTable::EntryIndex::addEntry(v45, &entry);
    *(_OWORD *)&v39[8] = 0;
    v39[0] = 12;
    strcpy(&v39[1], "source");
    v37 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v41 + 456),
            v39);
    ++v37[6];
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
  }
  v38 = entry.pn.pi_;
  if ( entry.pn.pi_ && !_InterlockedSub(&entry.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
    if ( !_InterlockedSub(&v38->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
  }
}


// Address: 0x151e4e0 | Name: _ZN3RBX17LocalizationTable28processLocalizationTableDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::processLocalizationTableData(
        RBX::LocalizationTable *this,
        const std::string *data)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v2; // rbx
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > *p_stream; // rsi
  _DWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  const char *v7; // r15
  size_t v8; // rax
  size_t v9; // rbp
  __int8 *v10; // r12
  size_t v11; // rbx
  _DWORD *v12; // r12
  __int64 v13; // rax
  __m128i si128; // xmm1
  __int64 v15; // r13
  unsigned __int64 i; // rbp
  char v17; // cl
  char *v18; // rsi
  unsigned __int64 v19; // rdx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *own_allocator; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rdi
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *next; // rbp
  rapidjson::TrackedAllocator *ownBaseAllocator; // rdi
  char v24; // al
  __m128i *v25; // rax
  __m128i *v26; // rax
  double v27; // xmm0_8
  int v28; // edx
  int v29; // r15d
  struct _Unwind_Exception *v30; // rax
  struct _Unwind_Exception *v31; // r14
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *v32; // rbp
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v33; // rdi
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v34; // rbx
  rapidjson::TrackedAllocator *v35; // rdi
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __m128i dest; // [rsp+0h] [rbp-F8h] BYREF
  void *v42; // [rsp+10h] [rbp-E8h]
  __m128i v43; // [rsp+20h] [rbp-D8h] BYREF
  void *v44; // [rsp+30h] [rbp-C8h]
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > stream; // [rsp+40h] [rbp-B8h] BYREF
  void *v46; // [rsp+50h] [rbp-A8h]
  unsigned __int8 v47; // [rsp+58h] [rbp-A0h] BYREF
  char v48; // [rsp+59h] [rbp-9Fh] BYREF
  unsigned __int64 v49; // [rsp+60h] [rbp-98h]
  void *ptr; // [rsp+68h] [rbp-90h]
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > v51; // [rsp+70h] [rbp-88h] BYREF

  v43 = 0;
  v44 = 0;
  v51.flags_ = 0;
  rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Stack(&v51.stack_, 0, 0x400u);
  *(_OWORD *)&v51.parseError_ = 0;
  if ( (*(_BYTE *)data & 1) != 0 )
    v2 = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)*((_QWORD *)data + 2);
  else
    v2 = (char *)data + 1;
  stream.src_ = v2;
  stream.head_ = v2;
  p_stream = &stream;
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseStream<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
    &v51,
    &stream);
  if ( v51.parseError_ )
  {
    RBX::format((RBX *)&dest, "Asset parse error: %s", v51.parseError_);
    if ( (v43.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v44 = 0;
      v43.m128i_i64[1] = 0;
    }
    else
    {
      v43.m128i_i16[0] = 0;
    }
    std::string::reserve(&v43, 0);
    v44 = v42;
    v43 = _mm_loadu_si128(&dest);
LABEL_51:
    own_allocator = v51.stack_.own_allocator_;
    if ( v51.stack_.own_allocator_ )
    {
      chunkHead = v51.stack_.own_allocator_->chunkHead_;
      if ( v51.stack_.own_allocator_->chunkHead_ )
      {
        do
        {
          if ( chunkHead == (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)own_allocator->userBuffer_ )
            break;
          next = chunkHead->next;
          RBX::Memory::deallocate(chunkHead);
          own_allocator->chunkHead_ = next;
          chunkHead = next;
        }
        while ( next );
      }
      ownBaseAllocator = own_allocator->ownBaseAllocator_;
      if ( ownBaseAllocator )
        operator delete(ownBaseAllocator);
      operator delete(own_allocator);
    }
    goto LABEL_58;
  }
  if ( v51.flags_ != 3 )
  {
    std::string::assign(&v43, "Not a JSON object");
    goto LABEL_51;
  }
  if ( v51.data_.s.length )
  {
    v4 = (_DWORD *)(v51.data_.n.i64 + 20);
    v5 = 40LL * v51.data_.s.length;
    while ( 1 )
    {
      if ( *(v4 - 3) == 6 )
      {
        v6 = *(_QWORD *)(v4 - 5);
        p_stream = (rapidjson::GenericStringStream<rapidjson::UTF8<char> > *)(*(_DWORD *)v6 ^ 0x61636F6Cu);
        if ( !((unsigned int)p_stream | *(unsigned __int16 *)(v6 + 4) ^ 0x656C) )
          break;
      }
      v4 += 10;
      v5 -= 40;
      if ( !v5 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    v4 = &unk_2A29B7C;
    if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
    {
      dword_2A29B8C = 0;
      __cxa_guard_release(&byte_2A29B90);
      if ( (dword_2A29B8C & 0x100000) == 0 )
        goto LABEL_15;
      goto LABEL_21;
    }
  }
  if ( (*((_BYTE *)v4 + 18) & 0x10) == 0 )
  {
LABEL_15:
    v7 = (const char *)&uri_string;
    goto LABEL_22;
  }
LABEL_21:
  v7 = *(const char **)v4;
LABEL_22:
  dest = 0;
  v42 = 0;
  v8 = strlen(v7);
  if ( v8 < 0xFFFFFFFFFFFFFFF0LL )
  {
    v9 = v8;
    if ( v8 >= 0x17 )
    {
      v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v10 = (__int8 *)operator new(v11);
      v42 = v10;
      dest.m128i_i64[0] = v11 | 1;
      dest.m128i_i64[1] = v9;
    }
    else
    {
      dest.m128i_i8[0] = 2 * v8;
      v10 = &dest.m128i_i8[1];
      if ( !v8 )
      {
LABEL_28:
        v10[v9] = 0;
        if ( v51.data_.s.length )
        {
          v12 = (_DWORD *)(v51.data_.n.i64 + 20);
          v13 = 40LL * v51.data_.s.length;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E6AE0);
          while ( *(v12 - 3) != 18
               || _mm_movemask_epi8(
                    _mm_and_si128(
                      _mm_cmpeq_epi8((__m128i)*(unsigned __int16 *)(*(_QWORD *)(v12 - 5) + 16LL), (__m128i)0x676EuLL),
                      _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)*(_QWORD *)(v12 - 5)), si128))) != 0xFFFF )
          {
            v12 += 10;
            v13 -= 40;
            if ( !v13 )
              goto LABEL_33;
          }
        }
        else
        {
LABEL_33:
          v12 = &unk_2A29B7C;
          if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
          {
            dword_2A29B8C = 0;
            __cxa_guard_release(&byte_2A29B90);
            if ( unk_2A29B84 )
              goto LABEL_35;
            goto LABEL_49;
          }
        }
        if ( v12[2] )
        {
LABEL_35:
          v15 = 0;
          for ( i = 0; i < (unsigned int)v12[2]; ++i )
          {
            RBX::LocalizationTable::tryParseLocalizationTableEntry(
              (__int64)&stream,
              this,
              (std::string *)&dest,
              (unsigned int *)(v15 + *(_QWORD *)v12));
            v17 = (__int64)stream.src_ & 1;
            if ( ((__int64)stream.src_ & 1) != 0 )
            {
              if ( stream.head_ )
                goto LABEL_40;
            }
            else if ( (unsigned __int64)LOBYTE(stream.src_) >> 1 )
            {
LABEL_40:
              std::operator+<char>((__int64)&v47, (unsigned __int8 *)&stream, "\n");
              if ( (v47 & 1) != 0 )
              {
                v18 = (char *)ptr;
                v19 = v49;
              }
              else
              {
                v19 = (unsigned __int64)v47 >> 1;
                v18 = &v48;
              }
              std::string::append(&v43, v18, v19);
              if ( (v47 & 1) != 0 )
                operator delete(ptr);
              v17 = (__int64)stream.src_ & 1;
            }
            if ( v17 )
              operator delete(v46);
            v15 += 20;
          }
        }
LABEL_49:
        if ( (dest.m128i_i8[0] & 1) != 0 )
          operator delete(v42);
        goto LABEL_51;
      }
    }
    memcpy(v10, v7, v9);
    goto LABEL_28;
  }
  v27 = std::__basic_string_common<true>::__throw_length_error(&dest);
  v29 = v28;
  v31 = v30;
  v32 = v51.stack_.own_allocator_;
  if ( v51.stack_.own_allocator_ )
  {
    v33 = v51.stack_.own_allocator_->chunkHead_;
    if ( v51.stack_.own_allocator_->chunkHead_ )
    {
      do
      {
        if ( v33 == (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)v32->userBuffer_ )
          break;
        v34 = v33->next;
        RBX::Memory::deallocate(v33);
        v32->chunkHead_ = v34;
        v33 = v34;
      }
      while ( v34 );
    }
    v35 = v32->ownBaseAllocator_;
    if ( v35 )
      operator delete(v35);
    operator delete(v32);
  }
  if ( v29 != 1 )
  {
    if ( (v43.m128i_i8[0] & 1) != 0 )
      operator delete(v44);
    _Unwind_Resume(v31);
  }
  v36 = __cxa_begin_catch(v31);
  v40 = (*(__int64 (__fastcall **)(_QWORD *, rapidjson::GenericStringStream<rapidjson::UTF8<char> > *, __int64, _QWORD, __int64, __int64, double, __int64, __int64, void *))(*v36 + 16LL))(
          v36,
          p_stream,
          v37,
          *v36,
          v38,
          v39,
          v27,
          dest.m128i_i64[0],
          dest.m128i_i64[1],
          v42);
  std::string::assign(&v43, v40);
  __cxa_end_catch();
LABEL_58:
  v24 = v43.m128i_i8[0] & 1;
  if ( (v43.m128i_i8[0] & 1) != 0 )
  {
    if ( !v43.m128i_i64[1] )
      goto LABEL_68;
  }
  else if ( !((unsigned __int64)v43.m128i_u8[0] >> 1) )
  {
    goto LABEL_68;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v51, -1);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)&v51,
    "Error",
    (const std::string *)&v43);
  dest = 0;
  v42 = 0;
  v25 = (__m128i *)operator new(0x20u);
  v42 = v25;
  dest = *(__m128i *)&errorFunction.vtable;
  strcpy(&v25->m128i_i8[10], "onServiceFailure");
  *v25 = _mm_loadu_si128((const __m128i *)&xmmword_4507AA);
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)&v51,
    (const std::string *)&dest,
    dword_2A27794,
    0);
  if ( (dest.m128i_i8[0] & 1) != 0 )
    operator delete(v42);
  if ( stru_2A28C38.value )
  {
    dest = 0;
    v42 = 0;
    v26 = (__m128i *)operator new(0x30u);
    v42 = v26;
    dest = *(__m128i *)&stru_3E79C0.vtable;
    strcpy(v26[1].m128i_i8, "LoadingException");
    *v26 = _mm_loadu_si128((const __m128i *)&xmmword_42732C);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&dest, 1, 0);
    if ( (dest.m128i_i8[0] & 1) != 0 )
      operator delete(v42);
  }
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v51);
  v24 = v43.m128i_i8[0] & 1;
LABEL_68:
  if ( v24 )
    operator delete(v44);
}


// Address: 0x151ec10 | Name: _ZNK3RBX17LocalizationTable18getNumberOfEntriesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int __fastcall RBX::LocalizationTable::getNumberOfEntries(
        const RBX::LocalizationTable *this,
        const std::string *locale)
{
  unsigned __int64 v3; // rcx
  char *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  int v10; // r15d
  unsigned __int8 *v11; // rbp
  _BYTE *v12; // r12
  size_t v13; // rdx
  void *v14; // r13
  void *v15; // rsi
  __int64 v16; // rdx
  char v17; // bl
  _BYTE *v18; // rbx
  int v19; // r12d
  bool v20; // zf
  unsigned __int8 v22; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v23[15]; // [rsp+9h] [rbp-5Fh] BYREF
  void *s2; // [rsp+18h] [rbp-50h]
  _BYTE v25[8]; // [rsp+20h] [rbp-48h] BYREF
  size_t v26; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]

  v3 = *(unsigned __int8 *)locale;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)locale + 2);
    v5 = *((_QWORD *)locale + 1);
  }
  else
  {
    v4 = (char *)locale + 1;
    v5 = v3 >> 1;
  }
  if ( !v5 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_13;
LABEL_12:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
    goto LABEL_13;
  }
  v8 = v6 - v5;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v4 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
    goto LABEL_12;
LABEL_13:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 456),
         2147483649u
       * ((21
         * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
          ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
           ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
         locale,
         (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 456) + 457).node_ )
    return *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 456),
                         locale)
           + 6);
  RBX::Localization::localeIdToLanguage((__int64)&v22, (unsigned __int8 *)locale);
  v10 = 0;
  if ( *((_QWORD *)this + 59) )
  {
    v11 = *(unsigned __int8 **)(*((_QWORD *)this + 62) + 8LL * *((_QWORD *)this + 58));
    if ( v11 )
    {
      v10 = 0;
      v12 = v23;
      while ( 1 )
      {
        RBX::Localization::localeIdToLanguage((__int64)v25, v11 + 16);
        v13 = (unsigned __int64)v25[0] >> 1;
        if ( (v25[0] & 1) != 0 )
          v13 = v26;
        if ( (v22 & 1) != 0 )
        {
          if ( v13 != *(_QWORD *)&v23[7] )
            goto LABEL_33;
        }
        else if ( v13 != (unsigned __int64)v22 >> 1 )
        {
          goto LABEL_33;
        }
        v14 = ptr;
        v15 = v12;
        if ( (v22 & 1) != 0 )
          v15 = s2;
        if ( (v25[0] & 1) == 0 )
          break;
        if ( !v13 )
        {
          operator delete(ptr);
          goto LABEL_41;
        }
        v18 = v12;
        v19 = memcmp(ptr, v15, v13);
        operator delete(v14);
        v20 = v19 == 0;
        v12 = v18;
        if ( v20 )
          goto LABEL_41;
LABEL_42:
        v11 = *(unsigned __int8 **)v11;
        if ( !v11 )
          goto LABEL_43;
      }
      if ( v13 )
      {
        v16 = 0;
        while ( v25[v16 + 1] == *((_BYTE *)v15 + v16) )
        {
          if ( (unsigned __int64)v25[0] >> 1 == ++v16 )
          {
            v17 = 1;
            if ( (v25[0] & 1) != 0 )
              goto LABEL_34;
            goto LABEL_35;
          }
        }
LABEL_33:
        v17 = 0;
        if ( (v25[0] & 1) != 0 )
LABEL_34:
          operator delete(ptr);
LABEL_35:
        if ( !v17 )
          goto LABEL_42;
      }
LABEL_41:
      v10 += *((_DWORD *)v11 + 10);
      goto LABEL_42;
    }
  }
LABEL_43:
  if ( (v22 & 1) != 0 )
    operator delete(s2);
  return v10;
}


// Address: 0x151eef0 | Name: _ZN3RBX17LocalizationTable14processContentERKNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEE
void __fastcall RBX::LocalizationTable::processContent(
        RBX::LocalizationTable *this,
        const std::vector<std::string> *content)
{
  const std::string *v2; // rbx
  const std::string *v3; // r15

  v2 = *(const std::string **)content;
  v3 = (const std::string *)*((_QWORD *)content + 1);
  if ( *(const std::string **)content != v3 )
  {
    do
    {
      RBX::LocalizationTable::processLocalizationTableData(this, v2);
      v2 = (const std::string *)((char *)v2 + 24);
    }
    while ( v3 != v2 );
  }
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
}


// Address: 0x151ef30 | Name: _ZN3RBX17LocalizationTable28invalidateCachedContentsJsonEv
void __fastcall RBX::LocalizationTable::invalidateCachedContentsJson(RBX::LocalizationTable *this)
{
  RBX::LocalizationTable *v1; // rbx
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *v5; // rax

  if ( (*((_BYTE *)this + 328) & 1) != 0 )
  {
    **((_BYTE **)this + 43) = 0;
    *((_QWORD *)this + 42) = 0;
  }
  else
  {
    *((_WORD *)this + 164) = 0;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A28C50);
  v1 = this;
  while ( 1 )
  {
    v2 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v1 )
    {
      if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v4 = *((_QWORD *)v1 + 3);
    v5 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                            + 364) )
    {
      v1 = (RBX::LocalizationTable *)*((_QWORD *)v1 + 11);
      if ( v1 )
        continue;
    }
    goto LABEL_11;
  }
  RBX::LocalizationService::invalidateAutoTranslations(v1, 0);
LABEL_11:
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 16);
}


// Address: 0x151f000 | Name: _ZN3RBX17LocalizationTable16getTargetLocalesEv
boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *__fastcall RBX::LocalizationTable::getTargetLocales(
        boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *__return_ptr retstr,
        RBX::LocalizationTable *this)
{
  _QWORD *i; // r14
  _QWORD *v3; // rbx
  _QWORD *j; // r12
  _QWORD *v5; // rax
  _QWORD *k; // rbp

  retstr->table_.current_ = 0;
  *(_OWORD *)&retstr->table_.bucket_count_ = 0x10u;
  retstr->table_.mlf_ = 1.0;
  *(_OWORD *)&retstr->table_.max_load_ = 0;
  if ( *((_QWORD *)this + 19) )
  {
    for ( i = *(_QWORD **)(*((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 18)); i; i = (_QWORD *)*i )
    {
      v3 = (_QWORD *)i[5];
      for ( j = (_QWORD *)i[6]; v3 != j; v3 += 2 )
      {
        v5 = (_QWORD *)*v3;
        if ( *v3 )
        {
          if ( v5[21] )
          {
            for ( k = *(_QWORD **)(v5[24] + 8LL * v5[20]); k; k = (_QWORD *)*k )
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
                &retstr->table_,
                k + 2,
                (const std::string *)(k + 2));
          }
        }
      }
    }
  }
  return retstr;
}


// Address: 0x151f160 | Name: _ZNK3RBX17LocalizationTable20encodeContentsAsJsonEv
RBX::json::Writer *__fastcall RBX::LocalizationTable::encodeContentsAsJson(RBX::json::Writer *this, _QWORD *a2)
{
  _QWORD *v2; // rax
  unsigned __int8 **v3; // r13
  unsigned __int8 **v4; // r14
  unsigned __int8 *v5; // r12
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 *i; // rbp
  _QWORD *v12; // [rsp+8h] [rbp-50h]
  RBX::json::Writer v13; // [rsp+10h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(&v13);
  RBX::json::Writer::startArray(&v13);
  if ( a2[19] )
  {
    v2 = *(_QWORD **)(a2[22] + 8LL * a2[18]);
    if ( v2 )
    {
      while ( 1 )
      {
        v3 = (unsigned __int8 **)v2[5];
        v12 = v2;
        v4 = (unsigned __int8 **)v2[6];
        if ( v3 != v4 )
          break;
LABEL_32:
        v2 = (_QWORD *)*v12;
        if ( !*v12 )
          goto LABEL_33;
      }
      while ( 1 )
      {
        v5 = *v3;
        RBX::json::Writer::startObject(&v13);
        v6 = *v5;
        if ( (v6 & 1) == 0 )
          break;
        if ( *((_QWORD *)v5 + 1) )
          goto LABEL_10;
LABEL_11:
        v7 = v5[48];
        if ( (v7 & 1) == 0 )
        {
          if ( !(v7 >> 1) )
            goto LABEL_16;
LABEL_15:
          RBX::json::Writer::stringKey(&v13, "context", (const std::string *)(v5 + 48));
          goto LABEL_16;
        }
        if ( *((_QWORD *)v5 + 7) )
          goto LABEL_15;
LABEL_16:
        v8 = v5[72];
        if ( (v8 & 1) == 0 )
        {
          if ( !(v8 >> 1) )
            goto LABEL_21;
LABEL_20:
          RBX::json::Writer::stringKey(&v13, "examples", (const std::string *)(v5 + 72));
          goto LABEL_21;
        }
        if ( *((_QWORD *)v5 + 10) )
          goto LABEL_20;
LABEL_21:
        v9 = v5[24];
        if ( (v9 & 1) == 0 )
        {
          if ( !(v9 >> 1) )
            goto LABEL_26;
LABEL_25:
          RBX::json::Writer::stringKey(&v13, "source", (const std::string *)(v5 + 24));
          goto LABEL_26;
        }
        if ( *((_QWORD *)v5 + 4) )
          goto LABEL_25;
LABEL_26:
        RBX::json::Writer::string(&v13, "values");
        RBX::json::Writer::startObject(&v13);
        if ( *((_QWORD *)v5 + 21) )
        {
          for ( i = *(__int64 **)(*((_QWORD *)v5 + 24) + 8LL * *((_QWORD *)v5 + 20)); i; i = (__int64 *)*i )
            RBX::json::Writer::stringKey(&v13, (const std::string *)(i + 2), (const std::string *)(i + 5));
        }
        RBX::json::Writer::endObject(&v13);
        RBX::json::Writer::endObject(&v13);
        v3 += 2;
        if ( v3 == v4 )
          goto LABEL_32;
      }
      if ( !(v6 >> 1) )
        goto LABEL_11;
LABEL_10:
      RBX::json::Writer::stringKey(&v13, "key", (const std::string *)v5);
      goto LABEL_11;
    }
  }
LABEL_33:
  RBX::json::Writer::endArray(&v13);
  RBX::json::Writer::str(this);
  RBX::json::Writer::~Writer(&v13);
  return this;
}


// Address: 0x151f3e0 | Name: _ZN3RBX17LocalizationTable21decodeEntriesFromJsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *__fastcall RBX::LocalizationTable::decodeEntriesFromJson(
        std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *a1,
        __int64 a2,
        int a3)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v3; // rbx
  rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Number n; // rbx
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // r12
  __int64 v9; // rax
  char *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  _DWORD *v14; // rcx
  char *v15; // r14
  __int64 v16; // rbp
  __int64 v17; // r15
  __int64 v18; // rbx
  _DWORD *v19; // rbp
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *px; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  char *v25; // r14
  __int64 v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rbp
  _DWORD *v29; // rbx
  _QWORD *v30; // rbp
  char *v31; // rbx
  __int128 v32; // xmm0
  void *v33; // rdi
  __int64 v34; // r15
  const char *v35; // r14
  size_t v36; // rsi
  char *v37; // rbx
  size_t v38; // rax
  size_t v39; // r13
  char *v40; // r12
  size_t v41; // rbp
  char *v42; // rax
  _DWORD *v43; // r12
  boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type **v44; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v46; // rbx
  int v47; // eax
  int v48; // eax
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *own_allocator; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rdi
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *next; // rbp
  rapidjson::TrackedAllocator *ownBaseAllocator; // rdi
  rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Number v55; // [rsp+10h] [rbp-108h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> __args; // [rsp+18h] [rbp-100h] BYREF
  int v57; // [rsp+2Ch] [rbp-ECh]
  __int128 dest; // [rsp+30h] [rbp-E8h] BYREF
  void *v59; // [rsp+40h] [rbp-D8h]
  const char *v60; // [rsp+48h] [rbp-D0h]
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > stream; // [rsp+50h] [rbp-C8h] BYREF
  void *ptr; // [rsp+60h] [rbp-B8h]
  __int64 v63; // [rsp+68h] [rbp-B0h]
  __int128 v64; // [rsp+70h] [rbp-A8h]
  __int64 v65; // [rsp+80h] [rbp-98h]
  _DWORD *v66; // [rsp+88h] [rbp-90h]
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > v67; // [rsp+90h] [rbp-88h] BYREF

  v57 = a3;
  v67.flags_ = 0;
  rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Stack(&v67.stack_, 0, 0x400u);
  *(_OWORD *)&v67.parseError_ = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v3 = *(const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch **)(a2 + 16);
  else
    v3 = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)(a2 + 1);
  stream.src_ = v3;
  stream.head_ = v3;
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseStream<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
    &v67,
    &stream);
  if ( v67.parseError_ )
    RBX::throw_runtime_error("JSON parse error: %s", v67.parseError_);
  if ( v67.flags_ != 4 )
    RBX::throw_runtime_error("Root is not an array");
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  if ( v67.data_.s.length )
  {
    n = v67.data_.n;
    while ( 1 )
    {
      if ( *(_DWORD *)(n.i64 + 16) != 3 )
        RBX::throw_runtime_error("Entry is not an object");
      if ( !*(_DWORD *)(n.i64 + 8) )
LABEL_129:
        RBX::throw_runtime_error("Entry does not have \"values\"");
      v5 = *(_QWORD *)n.i64;
      v6 = 40LL * *(unsigned int *)(n.i64 + 8);
      v7 = 0;
      while ( *(_DWORD *)(v5 + v7 + 8) != 6
           || **(_DWORD **)(v5 + v7) ^ 0x756C6176 | *(unsigned __int16 *)(*(_QWORD *)(v5 + v7) + 4LL) ^ 0x7365 )
      {
        v7 += 40;
        if ( v6 == v7 )
          goto LABEL_129;
      }
      v8 = (_DWORD *)(v5 + 20);
      do
      {
        if ( *(v8 - 3) == 6
          && !(**(_DWORD **)(v8 - 5) ^ 0x756C6176 | *(unsigned __int16 *)(*(_QWORD *)(v8 - 5) + 4LL) ^ 0x7365) )
        {
          goto LABEL_20;
        }
        v8 += 10;
        v6 -= 40;
      }
      while ( v6 );
      v8 = &unk_2A29B7C;
      if ( (_BYTE)byte_2A29B90 || (v8 = &unk_2A29B7C, !__cxa_guard_acquire(&byte_2A29B90)) )
      {
LABEL_20:
        if ( v8[4] != 3 )
          goto LABEL_134;
      }
      else
      {
        dword_2A29B8C = 0;
        __cxa_guard_release(&byte_2A29B90);
        v8 = &unk_2A29B7C;
        if ( dword_2A29B8C != 3 )
LABEL_134:
          RBX::throw_runtime_error("Entry \"values\" is not an object");
      }
      boost::make_shared<RBX::LocalizationTable::Entry>();
      v55 = n;
      v9 = *(unsigned int *)(n.i64 + 8);
      if ( *(_DWORD *)(n.i64 + 8) )
      {
        v10 = (char *)__args.px + 24;
        v11 = *(_QWORD *)v55.i64;
        v12 = 40 * v9;
        v13 = 0;
        while ( *(_DWORD *)(v11 + v13 + 8) != 6
             || **(_DWORD **)(v11 + v13) ^ 0x72756F73 | *(unsigned __int16 *)(*(_QWORD *)(v11 + v13) + 4LL) ^ 0x6563 )
        {
          v13 += 40;
          if ( v12 == v13 )
            goto LABEL_34;
        }
        v14 = (_DWORD *)(v11 + 20);
        do
        {
          if ( *(v14 - 3) == 6
            && !(**(_DWORD **)(v14 - 5) ^ 0x72756F73 | *(unsigned __int16 *)(*(_QWORD *)(v14 - 5) + 4LL) ^ 0x6563) )
          {
            goto LABEL_32;
          }
          v14 += 10;
          v12 -= 40;
        }
        while ( v12 );
        v14 = &unk_2A29B7C;
        if ( (_BYTE)byte_2A29B90 || (v47 = __cxa_guard_acquire(&byte_2A29B90), v14 = &unk_2A29B7C, !v47) )
        {
LABEL_32:
          if ( (*((_BYTE *)v14 + 18) & 0x10) == 0 )
            goto LABEL_34;
LABEL_33:
          std::string::assign(v10, *(_QWORD *)v14);
          goto LABEL_34;
        }
        dword_2A29B8C = 0;
        __cxa_guard_release(&byte_2A29B90);
        v14 = &unk_2A29B7C;
        if ( (dword_2A29B8C & 0x100000) != 0 )
          goto LABEL_33;
LABEL_34:
        if ( *(_DWORD *)(v55.i64 + 8) )
        {
          v15 = (char *)__args.px + 48;
          v16 = *(_QWORD *)v55.i64;
          v17 = 40LL * *(unsigned int *)(v55.i64 + 8);
          v18 = 0;
          while ( *(_DWORD *)(v16 + v18 + 8) != 7 || memcmp(*(const void **)(v16 + v18), "context", 7u) )
          {
            v18 += 40;
            if ( v17 == v18 )
              goto LABEL_47;
          }
          v19 = (_DWORD *)(v16 + 20);
          do
          {
            if ( *(v19 - 3) == 7 && !memcmp(*(const void **)(v19 - 5), "context", 7u) )
              goto LABEL_45;
            v19 += 10;
            v17 -= 40;
          }
          while ( v17 );
          v19 = &unk_2A29B7C;
          if ( (_BYTE)byte_2A29B90 || (v19 = &unk_2A29B7C, !__cxa_guard_acquire(&byte_2A29B90)) )
          {
LABEL_45:
            if ( (*((_BYTE *)v19 + 18) & 0x10) == 0 )
              goto LABEL_47;
LABEL_46:
            std::string::assign(v15, *(_QWORD *)v19);
            goto LABEL_47;
          }
          dword_2A29B8C = 0;
          __cxa_guard_release(&byte_2A29B90);
          v19 = &unk_2A29B7C;
          if ( (dword_2A29B8C & 0x100000) != 0 )
            goto LABEL_46;
LABEL_47:
          if ( *(_DWORD *)(v55.i64 + 8) )
          {
            px = __args.px;
            v21 = *(_QWORD *)v55.i64;
            v22 = 40LL * *(unsigned int *)(v55.i64 + 8);
            v23 = 0;
            while ( *(_DWORD *)(v21 + v23 + 8) != 3
                 || **(_WORD **)(v21 + v23) ^ 0x656B | *(unsigned __int8 *)(*(_QWORD *)(v21 + v23) + 2LL) ^ 0x79 )
            {
              v23 += 40;
              if ( v22 == v23 )
                goto LABEL_60;
            }
            v24 = (_DWORD *)(v21 + 20);
            do
            {
              if ( *(v24 - 3) == 3
                && !(**(_WORD **)(v24 - 5) ^ 0x656B | *(unsigned __int8 *)(*(_QWORD *)(v24 - 5) + 2LL) ^ 0x79) )
              {
                goto LABEL_58;
              }
              v24 += 10;
              v22 -= 40;
            }
            while ( v22 );
            v24 = &unk_2A29B7C;
            if ( (_BYTE)byte_2A29B90 || (v48 = __cxa_guard_acquire(&byte_2A29B90), v24 = &unk_2A29B7C, !v48) )
            {
LABEL_58:
              if ( (*((_BYTE *)v24 + 18) & 0x10) == 0 )
                goto LABEL_60;
LABEL_59:
              std::string::assign(px, *(_QWORD *)v24);
              goto LABEL_60;
            }
            dword_2A29B8C = 0;
            __cxa_guard_release(&byte_2A29B90);
            v24 = &unk_2A29B7C;
            if ( (dword_2A29B8C & 0x100000) != 0 )
              goto LABEL_59;
LABEL_60:
            if ( *(_DWORD *)(v55.i64 + 8) )
            {
              v25 = (char *)__args.px + 72;
              v26 = *(_QWORD *)v55.i64;
              v27 = 40LL * *(unsigned int *)(v55.i64 + 8);
              v28 = 0;
              while ( *(_DWORD *)(v26 + v28 + 8) != 7 || memcmp(*(const void **)(v26 + v28), "example", 7u) )
              {
                v28 += 40;
                if ( v27 == v28 )
                  goto LABEL_73;
              }
              v29 = (_DWORD *)(v26 + 20);
              do
              {
                if ( *(v29 - 3) == 7 && !memcmp(*(const void **)(v29 - 5), "example", 7u) )
                  goto LABEL_71;
                v29 += 10;
                v27 -= 40;
              }
              while ( v27 );
              v29 = &unk_2A29B7C;
              if ( (_BYTE)byte_2A29B90 || (v29 = &unk_2A29B7C, !__cxa_guard_acquire(&byte_2A29B90)) )
              {
LABEL_71:
                if ( (*((_BYTE *)v29 + 18) & 0x10) == 0 )
                  goto LABEL_73;
LABEL_72:
                std::string::assign(v25, *(_QWORD *)v29);
                goto LABEL_73;
              }
              dword_2A29B8C = 0;
              __cxa_guard_release(&byte_2A29B90);
              v29 = &unk_2A29B7C;
              if ( (dword_2A29B8C & 0x100000) != 0 )
                goto LABEL_72;
            }
          }
        }
      }
LABEL_73:
      RBX::Localization::Expression::Expression(
        (RBX::Localization::Expression *)&stream,
        (const std::string *)((char *)__args.px + 24));
      v30 = __args.px;
      v31 = (char *)__args.px + 96;
      if ( (*((_BYTE *)__args.px + 96) & 1) != 0 )
      {
        **((_BYTE **)__args.px + 14) = 0;
        v30[13] = 0;
      }
      else
      {
        *(_WORD *)v31 = 0;
      }
      std::string::reserve(v31, 0);
      *((_QWORD *)v31 + 2) = ptr;
      *(rapidjson::GenericStringStream<rapidjson::UTF8<char> > *)v31 = stream;
      v32 = 0;
      stream = 0;
      ptr = 0;
      v30[15] = v63;
      v33 = (void *)v30[16];
      if ( v33 )
      {
        v30[17] = v33;
        operator delete(v33);
        v32 = 0;
        *((_OWORD *)v30 + 8) = 0;
        v30[18] = 0;
      }
      *((_OWORD *)v30 + 8) = v64;
      v30[18] = v65;
      v64 = v32;
      v65 = 0;
      if ( ((__int64)stream.src_ & 1) != 0 )
        operator delete(ptr);
      if ( v8[2] )
        break;
LABEL_95:
      v44 = (boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type **)*((_QWORD *)a1 + 1);
      if ( (unsigned __int64)v44 >= *((_QWORD *)a1 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable::Entry>&>(
          a1,
          &__args);
      }
      else
      {
        *v44 = __args.px;
        pi = __args.pn.pi_;
        v44[1] = __args.pn.pi_;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v44 = (boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type **)*((_QWORD *)a1 + 1);
        }
        *((_QWORD *)a1 + 1) = v44 + 2;
      }
      v46 = __args.pn.pi_;
      if ( __args.pn.pi_ )
      {
        if ( !_InterlockedSub(&__args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      n.i64 = v55.i64 + 20;
      if ( v55.i64 + 20 == v67.data_.n.i64 + 20LL * v67.data_.s.length )
        goto LABEL_121;
    }
    v34 = *(_QWORD *)v8;
    v66 = v8;
    while ( 1 )
    {
      if ( (*(_BYTE *)(v34 + 18) & 0x10) == 0 )
        RBX::throw_runtime_error("Entry values key is not a string");
      if ( (*(_BYTE *)(v34 + 38) & 0x10) == 0 )
        goto LABEL_131;
      v35 = *(const char **)v34;
      v36 = *(unsigned int *)(v34 + 28);
      v60 = *(const char **)(v34 + 20);
      RBX::Localization::validateFormatString(v60, v36);
      v37 = (char *)__args.px;
      dest = 0;
      v59 = 0;
      v38 = strlen(v35);
      if ( v38 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_131:
        RBX::throw_runtime_error("Entry values value is not a string");
      }
      v39 = v38;
      if ( v38 >= 0x17 )
      {
        v41 = (v38 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v40 = (char *)operator new(v41);
        v59 = v40;
        *(_QWORD *)&dest = v41 | 1;
        *((_QWORD *)&dest + 1) = v39;
      }
      else
      {
        LOBYTE(dest) = 2 * v38;
        v40 = (char *)&dest + 1;
        if ( !v38 )
          goto LABEL_90;
      }
      memcpy(v40, v35, v39);
LABEL_90:
      v40[v39] = 0;
      RBX::Localization::localeIdCanonicalize((__int64)&stream, (unsigned __int8 *)&dest);
      v42 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(v37 + 152),
                      &stream);
      std::string::assign(v42 + 24, v60);
      if ( ((__int64)stream.src_ & 1) != 0 )
        operator delete(ptr);
      v43 = v66;
      if ( (dest & 1) != 0 )
        operator delete(v59);
      v34 += 40;
      if ( v34 == *(_QWORD *)v43 + 40LL * (unsigned int)v43[2] )
        goto LABEL_95;
    }
  }
LABEL_121:
  own_allocator = v67.stack_.own_allocator_;
  if ( v67.stack_.own_allocator_ )
  {
    chunkHead = v67.stack_.own_allocator_->chunkHead_;
    if ( v67.stack_.own_allocator_->chunkHead_ )
    {
      do
      {
        if ( chunkHead == (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)own_allocator->userBuffer_ )
          break;
        next = chunkHead->next;
        RBX::Memory::deallocate(chunkHead);
        own_allocator->chunkHead_ = next;
        chunkHead = next;
      }
      while ( next );
    }
    ownBaseAllocator = own_allocator->ownBaseAllocator_;
    if ( ownBaseAllocator )
      operator delete(ownBaseAllocator);
    operator delete(own_allocator);
  }
  return a1;
}


// Address: 0x1520020 | Name: _ZN3RBX17LocalizationTable10setEntriesERKNSt3__16vectorIN5boost10shared_ptrINS0_5EntryEEENS1_9allocatorIS6_EEEEb
void __fastcall RBX::LocalizationTable::setEntries(
        RBX::LocalizationTable *this,
        const std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *entries,
        bool strict)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r13
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v5; // rbp
  unsigned __int8 *px; // r14
  unsigned __int64 v7; // rax
  bool v8; // al
  char *v9; // r8
  const char *v10; // rdx
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v11; // rbx
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v12; // rbp
  __int64 v13; // r15
  boost::detail::sp_counted_base *pi; // rcx
  const char *v15; // rcx
  const char *v16; // r8
  RBX::Instance v17; // [rsp+10h] [rbp-F8h] BYREF
  __int128 v18; // [rsp+90h] [rbp-78h]
  int v19; // [rsp+A0h] [rbp-68h]
  __int128 v20; // [rsp+A8h] [rbp-60h]
  __int128 v21; // [rsp+B8h] [rbp-50h]
  __int128 v22; // [rsp+C8h] [rbp-40h]

  LOBYTE(v17.descriptor) = 0;
  *(_OWORD *)&v17.xmlId.px = 0x10u;
  v17.guid.scope.peerId.peerId = 1065353216;
  memset(&v17.archivable, 0, 17);
  *(_OWORD *)&v17.children.object.pn.pi_ = 0x10u;
  LODWORD(v17.onDemandPtr.px) = 1065353216;
  memset(&v17.ancestryChangedSignal, 0, 17);
  v18 = 0x10u;
  v19 = 1065353216;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  if ( strict )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(const boost::shared_ptr<RBX::LocalizationTable::Entry> **)entries;
      if ( v4 >= (__int64)(*((_QWORD *)entries + 1) - *(_QWORD *)entries) >> 4 )
        goto LABEL_22;
      px = (unsigned __int8 *)v5[v3].px;
      if ( RBX::Localization::isEmptyString((const std::string *)(px + 24)) )
      {
        v7 = *px;
        if ( (v7 & 1) != 0 )
        {
          if ( !*((_QWORD *)px + 1) )
            goto LABEL_23;
        }
        else if ( !(v7 >> 1) )
        {
LABEL_23:
          RBX::throw_runtime_error("Cannot create entry with empty source text and no key.");
        }
      }
      v8 = RBX::LocalizationTable::EntryIndex::addEntry((RBX::LocalizationTable::EntryIndex *)&v17.descriptor, &v5[v3]);
      ++v4;
      ++v3;
    }
    while ( v8 );
    v9 = (char *)v5[v3 - 1].px;
    if ( (*v9 & 1) != 0 )
    {
      v10 = (const char *)*((_QWORD *)v9 + 2);
      if ( (v9[24] & 1) != 0 )
        goto LABEL_27;
    }
    else
    {
      v10 = v9 + 1;
      if ( (v9[24] & 1) != 0 )
      {
LABEL_27:
        v15 = (const char *)*((_QWORD *)v9 + 5);
        if ( (v9[48] & 1) == 0 )
          goto LABEL_28;
        goto LABEL_29;
      }
    }
    v15 = v9 + 25;
    if ( (v9[48] & 1) == 0 )
    {
LABEL_28:
      v16 = v9 + 49;
      goto LABEL_30;
    }
LABEL_29:
    v16 = (const char *)*((_QWORD *)v9 + 8);
LABEL_30:
    RBX::throw_runtime_error(
      "Entry at index %zu has the same (key) or (key,source,context) tuple as another entry. key: \"%s\", source: \"%s\","
      " context: \"%s\"",
      v4,
      v10,
      v15,
      v16);
  }
  v11 = *(const boost::shared_ptr<RBX::LocalizationTable::Entry> **)entries;
  v12 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)entries + 1);
  if ( *(const boost::shared_ptr<RBX::LocalizationTable::Entry> **)entries != v12 )
  {
    v13 = 0;
    do
      v13 += !RBX::LocalizationTable::EntryIndex::addEntry((RBX::LocalizationTable::EntryIndex *)&v17.descriptor, v11++);
    while ( v12 != v11 );
    if ( v13 )
    {
      RBX::Instance::getFullName(&v17);
      if ( ((__int64)v17._vptr$EventSource & 1) != 0 )
        pi = v17.weak_this_.pn.pi_;
      else
        pi = (boost::detail::sp_counted_base *)((char *)&v17._vptr$EventSource + 1);
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "LocalizationTable:SetEntries dropped %zu entries with duplicate (key) or (key,source,context) from %s",
        v13,
        (const char *)pi);
      if ( ((__int64)v17._vptr$EventSource & 1) != 0 )
        operator delete(v17.weak_this_.pn.pi_);
    }
  }
LABEL_22:
  RBX::LocalizationTable::EntryIndex::operator=(
    (RBX::LocalizationTable *)((char *)this + 136),
    (RBX::LocalizationTable::EntryIndex *)&v17.descriptor);
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
  RBX::LocalizationTable::EntryIndex::~EntryIndex((RBX::LocalizationTable::EntryIndex *)&v17.descriptor);
}


// Address: 0x1520290 | Name: _ZN3RBX17LocalizationTable12clearEntriesEv
void __fastcall RBX::LocalizationTable::clearEntries(RBX::LocalizationTable *this)
{
  __int64 v1; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v2; // [rsp+8h] [rbp-B0h]
  __int64 v3; // [rsp+18h] [rbp-A0h]
  __int128 v4; // [rsp+20h] [rbp-98h]
  __int64 v5; // [rsp+30h] [rbp-88h]
  __int128 v6; // [rsp+38h] [rbp-80h]
  __int64 v7; // [rsp+48h] [rbp-70h]
  __int128 v8; // [rsp+50h] [rbp-68h]
  __int64 v9; // [rsp+60h] [rbp-58h]
  __int128 v10; // [rsp+68h] [rbp-50h]
  __int64 v11; // [rsp+78h] [rbp-40h]
  __int128 v12; // [rsp+80h] [rbp-38h]
  __int128 v13; // [rsp+90h] [rbp-28h]
  __int128 v14; // [rsp+A0h] [rbp-18h]

  v1 = 0;
  v5 = 0;
  v9 = 0;
  v8 = 0;
  v4 = 0;
  v2 = 0x10u;
  v3 = 1065353216;
  v6 = 0x10u;
  v7 = 1065353216;
  v10 = 0x10u;
  v11 = 1065353216;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  RBX::LocalizationTable::EntryIndex::operator=(
    (RBX::LocalizationTable *)((char *)this + 136),
    (RBX::LocalizationTable::EntryIndex *)&v1);
  RBX::LocalizationTable::EntryIndex::~EntryIndex((RBX::LocalizationTable::EntryIndex *)&v1);
}


// Address: 0x1520350 | Name: _ZN3RBX17LocalizationTable17throwIfKeyInvalidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::LocalizationTable::throwIfKeyInvalid(
        const std::string *key,
        const std::string *source,
        const std::string *context)
{
  unsigned __int64 v3; // rax

  if ( RBX::Localization::isEmptyString(source) )
  {
    v3 = *(unsigned __int8 *)key;
    if ( (v3 & 1) != 0 )
    {
      if ( !*((_QWORD *)key + 1) )
LABEL_7:
        RBX::throw_runtime_error("Cannot create entry with empty source text and no key.");
    }
    else if ( !(v3 >> 1) )
    {
      goto LABEL_7;
    }
  }
}


// Address: 0x1520390 | Name: _ZN3RBX17LocalizationTable10EntryIndex8addEntryERKN5boost10shared_ptrINS0_5EntryEEE
bool __fastcall RBX::LocalizationTable::EntryIndex::addEntry(
        RBX::LocalizationTable::EntryIndex *this,
        const boost::shared_ptr<RBX::LocalizationTable::Entry> *entry)
{
  unsigned __int8 *px; // rdx
  unsigned __int8 v4; // al
  unsigned __int64 v5; // rcx
  char *v6; // r10
  unsigned __int64 v7; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  char *v14; // r15
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v15; // r12
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v16; // r14
  __int64 v17; // r13
  unsigned __int64 v18; // rbp
  _QWORD *v19; // rcx
  _QWORD *v20; // r13
  unsigned __int64 v21; // rbp
  size_t v22; // rbp
  const void *v23; // r13
  unsigned __int64 v24; // r14
  size_t v25; // rbx
  const void *v26; // rdi
  size_t v27; // rdx
  int v28; // eax
  int v29; // eax
  _QWORD *v30; // rax
  size_t v31; // rbx
  size_t v32; // rdx
  const void *v33; // rsi
  int v34; // eax
  int v35; // eax
  _QWORD *v36; // rbx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v39; // rbx
  __int64 v40; // r13
  _QWORD *v41; // rax
  unsigned __int64 v42; // r15
  size_t v43; // r15
  _QWORD *v44; // rax
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v45; // r15
  std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *v46; // r14
  __int64 v47; // r12
  __int64 v48; // r12
  unsigned __int64 v49; // rbp
  std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *v50; // rdi
  std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>::const_iterator v51; // rsi
  __int64 v52; // r13
  unsigned __int64 v53; // r14
  _QWORD *v54; // rdi
  unsigned __int64 v55; // r12
  size_t v56; // r12
  const void *v57; // rdi
  size_t v58; // rdx
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v59; // rbp
  int v60; // eax
  int v61; // eax
  RBX::LocalizationTable::EntryIndex *v63; // [rsp+10h] [rbp-48h]
  _QWORD *s2; // [rsp+18h] [rbp-40h]
  void *s2a; // [rsp+18h] [rbp-40h]
  std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *v66; // [rsp+20h] [rbp-38h]

  px = (unsigned __int8 *)entry->px;
  if ( !entry->px )
    return 0;
  v4 = *px;
  v5 = *px;
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 )
      goto LABEL_4;
LABEL_7:
    if ( (v4 & 1) != 0 )
      goto LABEL_22;
    goto LABEL_8;
  }
  if ( !*((_QWORD *)px + 1) )
    goto LABEL_7;
LABEL_4:
  if ( (v4 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)px + 2);
    v7 = *((_QWORD *)px + 1);
  }
  else
  {
    v6 = (char *)(px + 1);
    v7 = v5 >> 1;
  }
  v8 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 48);
  if ( !v7 )
  {
    v10 = 0;
    goto LABEL_20;
  }
  v9 = v7 & 1;
  if ( v7 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_20;
LABEL_19:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v6;
    goto LABEL_20;
  }
  v11 = v9 - v7;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v6 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v6 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_19;
LABEL_20:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         v8,
         2147483649u
       * ((21
         * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
          ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
           ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)px,
         (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 48) + 49).node_ )
    return 0;
  px = (unsigned __int8 *)entry->px;
  v4 = *(_BYTE *)entry->px;
  if ( (v4 & 1) != 0 )
  {
LABEL_22:
    if ( *((_QWORD *)px + 1) )
      goto LABEL_26;
    goto LABEL_23;
  }
LABEL_8:
  if ( v4 >> 1 )
    goto LABEL_26;
LABEL_23:
  if ( RBX::Localization::isEmptyString((const std::string *)(px + 24)) )
    return 0;
  px = (unsigned __int8 *)entry->px;
LABEL_26:
  v63 = this;
  v14 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
                  px + 24);
  v15 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)v14 + 3);
  v16 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)v14 + 4);
  if ( v16 != v15 )
  {
    v17 = v16 - v15;
    v18 = v17;
    do
    {
      v18 = (__int64)(v17 + (v18 >> 63)) >> 1;
      if ( RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(&v15[v18], entry) )
      {
        v15 += v18 + 1;
        v18 = v17 + ~v18;
      }
      v17 = v18;
    }
    while ( v18 );
  }
  if ( v15 == v16 )
    goto LABEL_62;
  v19 = v15->px;
  v20 = entry->px;
  v21 = *((unsigned __int8 *)entry->px + 24);
  if ( (v21 & 1) != 0 )
  {
    v22 = v20[4];
    v23 = (const void *)v20[5];
  }
  else
  {
    v23 = (char *)v20 + 25;
    v22 = v21 >> 1;
  }
  v24 = *((unsigned __int8 *)v19 + 24);
  s2 = v15->px;
  v66 = (std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)(v19 + 3);
  if ( (v24 & 1) != 0 )
  {
    v25 = v19[4];
    v26 = (const void *)v19[5];
  }
  else
  {
    v25 = v24 >> 1;
    v26 = (char *)v19 + 25;
  }
  v27 = v25;
  if ( v25 > v22 )
    v27 = v22;
  if ( !v27 || (v28 = memcmp(v26, v23, v27)) == 0 )
  {
    v29 = 0;
    if ( v25 == v22 )
    {
      if ( !RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(v15, entry) )
        goto LABEL_44;
      goto LABEL_62;
    }
    LOBYTE(v29) = v25 >= v22;
    v28 = 2 * v29 - 1;
  }
  if ( v28 >= 0 )
  {
LABEL_44:
    if ( (v24 & 1) != 0 )
    {
      v30 = s2;
      v31 = s2[4];
    }
    else
    {
      v31 = (unsigned __int8)v24 >> 1;
      v30 = s2;
    }
    v32 = v22;
    if ( v22 > v31 )
      v32 = v31;
    if ( !v32
      || ((v24 & 1) == 0 ? (v33 = (char *)v66 + 1) : (v33 = (const void *)v30[5]), (v34 = memcmp(v23, v33, v32)) == 0) )
    {
      v35 = 0;
      if ( v22 == v31 )
      {
        if ( !RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(entry, v15) )
          goto LABEL_96;
        goto LABEL_62;
      }
      LOBYTE(v35) = v22 >= v31;
      v34 = 2 * v35 - 1;
    }
    if ( v34 >= 0 )
      goto LABEL_96;
  }
LABEL_62:
  std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>::emplace<boost::shared_ptr<RBX::LocalizationTable::Entry> const&>(
    (std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)(v14 + 24),
    (std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>::const_iterator)v15,
    entry);
  v36 = entry->px;
  v37 = *(unsigned __int8 *)entry->px;
  if ( (v37 & 1) != 0 )
    v38 = v36[1];
  else
    v38 = v37 >> 1;
  if ( v38 )
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string&,boost::shared_ptr<RBX::LocalizationTable::Entry> const&>(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)v63
    + 1,
      v36,
      (std::string *)v36,
      entry);
    v36 = entry->px;
  }
  if ( RBX::Localization::Expression::isDangerouslyGeneral((const RBX::Localization::Expression *)(v36 + 12)) )
    goto LABEL_96;
  if ( v36[16] == v36[17] )
  {
    v44 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)v63
          + 2,
            v36 + 12);
    v45 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)v44[3];
    v46 = (std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> *)(v44 + 3);
    v47 = v44[4] - (_QWORD)v45;
    if ( v47 )
    {
      v48 = v47 >> 4;
      v49 = v48;
      do
      {
        v49 = (__int64)(v48 + (v49 >> 63)) >> 1;
        if ( RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(&v45[v49], entry) )
        {
          v45 += v49 + 1;
          v49 = v48 + ~v49;
        }
        v48 = v49;
      }
      while ( v49 );
    }
    v50 = v46;
    v51.__i = v45;
  }
  else
  {
    v39 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)v63 + 18);
    v40 = *((_QWORD *)v63 + 19) - (_QWORD)v39;
    if ( v40 )
    {
      v41 = entry->px;
      v42 = *((unsigned __int8 *)entry->px + 24);
      if ( (v42 & 1) != 0 )
      {
        v43 = v41[4];
        s2a = (void *)v41[5];
      }
      else
      {
        s2a = (char *)v41 + 25;
        v43 = v42 >> 1;
      }
      v52 = v40 >> 4;
      v53 = v52;
      do
      {
        v53 = (__int64)(v52 + (v53 >> 63)) >> 1;
        v54 = v39[v53].px;
        v55 = *((unsigned __int8 *)v54 + 24);
        if ( (v55 & 1) != 0 )
        {
          v56 = v54[4];
          v57 = (const void *)v54[5];
        }
        else
        {
          v56 = v55 >> 1;
          v57 = (char *)v54 + 25;
        }
        v58 = v43;
        if ( v56 <= v43 )
          v58 = v56;
        v59 = &v39[v53];
        if ( !v58 || (v60 = memcmp(v57, s2a, v58)) == 0 )
        {
          v61 = 0;
          if ( v56 == v43 )
          {
            if ( !RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(&v39[v53], entry) )
              goto LABEL_93;
LABEL_92:
            v53 = v52 + ~v53;
            v39 = v59 + 1;
            goto LABEL_93;
          }
          LOBYTE(v61) = v56 >= v43;
          v60 = 2 * v61 - 1;
        }
        if ( v60 < 0 )
          goto LABEL_92;
LABEL_93:
        v52 = v53;
      }
      while ( v53 );
    }
    v50 = (RBX::LocalizationTable::EntryIndex *)((char *)v63 + 144);
    v51.__i = v39;
  }
  std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>::emplace<boost::shared_ptr<RBX::LocalizationTable::Entry> const&>(
    v50,
    v51,
    entry);
LABEL_96:
  ++*((_QWORD *)v63 + 21);
  return 1;
}


// Address: 0x1520900 | Name: _ZNK3RBX17LocalizationTable20appendTranslatedTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RS7_
bool __fastcall RBX::LocalizationTable::appendTranslatedText(
        const RBX::LocalizationTable *this,
        const std::string *text,
        const std::string *targetLocaleId,
        std::string *out)
{
  char v5; // r14
  unsigned __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rdi
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rax
  __int64 v16; // r12
  __int64 v17; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0 v18; // rax
  char *v19; // rsi
  unsigned __int64 v20; // rdx
  int v21; // r15d
  unsigned __int64 v22; // rax
  bool v23; // cl
  __int64 v24; // rdx
  const char *v25; // rdx
  const char *v26; // rcx
  const char *v27; // r8
  const char *v28; // r9
  __int128 v30; // [rsp+0h] [rbp-98h] BYREF
  void *v31; // [rsp+10h] [rbp-88h]
  const std::string *v32; // [rsp+18h] [rbp-80h]
  unsigned __int8 v33; // [rsp+20h] [rbp-78h] BYREF
  char v34; // [rsp+21h] [rbp-77h] BYREF
  unsigned __int64 v35; // [rsp+28h] [rbp-70h]
  void *ptr; // [rsp+30h] [rbp-68h]
  char v37; // [rsp+38h] [rbp-60h] BYREF
  char v38; // [rsp+39h] [rbp-5Fh] BYREF
  void *v39; // [rsp+48h] [rbp-50h]
  const char *v40; // [rsp+50h] [rbp-48h]
  const RBX::LocalizationTable *v41; // [rsp+58h] [rbp-40h]
  std::string *v42; // [rsp+60h] [rbp-38h]

  v42 = out;
  v5 = (char)text;
  v7 = *(unsigned __int8 *)text;
  if ( (v7 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)text + 2);
    v9 = *((_QWORD *)text + 1);
  }
  else
  {
    v9 = v7 >> 1;
    v8 = (char *)text + 1;
  }
  v10 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 232);
  if ( v9 )
  {
    v11 = v9 & 1;
    if ( v9 == 1 )
    {
      v12 = 0;
      if ( !v11 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v13 = v11 - v9;
    v12 = 0;
    do
    {
      v14 = v12 ^ (*v8 + (v12 >> 2) + (v12 << 6) + 2654435769u);
      v12 = v14 ^ (v8[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
      v8 += 2;
      v13 += 2LL;
    }
    while ( v13 );
    if ( v11 )
LABEL_12:
      v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v8;
  }
  else
  {
    v12 = 0;
  }
LABEL_13:
  v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v10,
                2147483649u
              * ((21
                * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                 ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                  ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                text,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 232) + 233).node_;
  if ( v15.node_ )
  {
    v40 = (char *)text + 1;
    v41 = this;
    v16 = *((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 3);
    v17 = *((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 4);
    if ( v16 != v17 )
    {
      v32 = text;
      do
      {
        RBX::Localization::localeIdCanonicalize((__int64)&v37, (unsigned __int8 *)targetLocaleId);
        v30 = 0;
        v31 = 0;
        v18.node_ = RBX::findLocaleWithFallback(
                      (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)(*(_QWORD *)v16 + 152LL),
                      (const std::string *)&v37,
                      (std::string *)&v30).node_;
        if ( v18.node_ )
        {
          RBX::Localization::formatStringExpectingNoParams(
            (__int64)&v33,
            (unsigned __int8 *)&v18.node_->value_base_.data_.data_.buf[24]);
          if ( (v33 & 1) != 0 )
          {
            v19 = (char *)ptr;
            v20 = v35;
          }
          else
          {
            v20 = (unsigned __int64)v33 >> 1;
            v19 = &v34;
          }
          std::string::append(v42, v19, v20);
          if ( (v33 & 1) != 0 )
            operator delete(ptr);
          v21 = 1;
          if ( stru_2A28BF0.value )
          {
            if ( (v30 & 1) != 0 )
              v22 = *((_QWORD *)&v30 + 1);
            else
              v22 = (unsigned __int64)(unsigned __int8)v30 >> 1;
            v5 = 1;
            v23 = 1;
            if ( v22 == 7 )
              v23 = (unsigned int)std::string::compare(&v30, 0, -1, "zh-hans", 7) != 0;
            if ( v23 && byte_2A28BE8 )
            {
              v24 = *((_QWORD *)v41 + 8);
              if ( (*(_BYTE *)v24 & 1) != 0 )
                v25 = *(const char **)(v24 + 16);
              else
                v25 = (const char *)(v24 + 1);
              v26 = v40;
              if ( (*(_BYTE *)v32 & 1) != 0 )
                v26 = (const char *)*((_QWORD *)v32 + 2);
              v27 = &v38;
              if ( (v37 & 1) != 0 )
                v27 = (const char *)v39;
              v28 = (char *)&v30 + 1;
              if ( (v30 & 1) != 0 )
                v28 = (const char *)v31;
              FLog::FastLogFormatted(
                byte_2A28BE8,
                "Table '%s' used non Chinese locale for 'appendTranslatedText': text=%s, targetLocale=%s, fallbackLocale=%s",
                v25,
                v26,
                v27,
                v28);
            }
            if ( (v30 & 1) != 0 )
LABEL_45:
              operator delete(v31);
          }
          else
          {
            v5 = 1;
            if ( (v30 & 1) != 0 )
              goto LABEL_45;
          }
        }
        else
        {
          v21 = 0;
          if ( (v30 & 1) != 0 )
            goto LABEL_45;
        }
        if ( (v37 & 1) != 0 )
          operator delete(v39);
        if ( v21 )
          return v5 & 1;
        v16 += 16;
      }
      while ( v17 != v16 );
    }
  }
  v5 = 0;
  return v5 & 1;
}


// Address: 0x1520cd0 | Name: _ZN3RBXL22findLocaleWithFallbackERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_NS0_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_S9_EEEEEERSF_RS9_
boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0 __fastcall RBX::findLocaleWithFallback(
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *translations,
        const std::string *localeId,
        std::string *fallbackLocale)
{
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  int v13; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // r9
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer node; // r13
  char *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // r9
  std::__hash_table<std::__hash_value_type<std::string,std::vector<std::string> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::vector<std::string> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::vector<std::string> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::vector<std::string> > > >::const_iterator v29; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::vector<std::string> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::vector<std::string> >,void *> *>::__next_pointer i; // r12
  unsigned __int64 next_low; // rcx
  char *v33; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::vector<std::string> >,void *> *>::__next_pointer v34; // rcx
  __int64 v35; // r8
  unsigned __int64 v36; // rcx
  __int64 v37; // rsi
  unsigned __int64 v38; // rdx
  int v39; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v40; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v41; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v42; // r9
  void *v43; // rbx
  _BYTE *v44; // rsi
  char v45; // bl
  int v46; // ebp
  bool v47; // zf
  unsigned __int8 v48; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v49[7]; // [rsp+9h] [rbp-6Fh] BYREF
  boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > *v50; // [rsp+10h] [rbp-68h]
  void *ptr; // [rsp+18h] [rbp-60h]
  std::string *v52; // [rsp+20h] [rbp-58h]
  _BYTE v53[8]; // [rsp+28h] [rbp-50h] BYREF
  size_t n; // [rsp+30h] [rbp-48h]
  void *v55; // [rsp+38h] [rbp-40h]
  __int64 v56; // [rsp+40h] [rbp-38h]

  v5 = *(unsigned __int8 *)localeId;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)localeId + 2);
    v7 = *((_QWORD *)localeId + 1);
    if ( v7 )
      goto LABEL_3;
LABEL_7:
    v9 = 0;
    goto LABEL_12;
  }
  v6 = (char *)localeId + 1;
  v7 = v5 >> 1;
  if ( !v7 )
    goto LABEL_7;
LABEL_3:
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_12;
LABEL_11:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
    goto LABEL_12;
  }
  v10 = v8 - v7;
  v9 = 0;
  do
  {
    v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v6 += 2;
    v10 += 2LL;
  }
  while ( v10 );
  if ( v8 )
    goto LABEL_11;
LABEL_12:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &translations->table_,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                localeId,
                (const std::equal_to<std::string > *)&translations->table_.funcs_[(unsigned __int8)translations->table_.current_]).node_;
  if ( v12.node_ )
  {
    node = v12.node_;
    std::string::operator=((soap *)fallbackLocale, (int)localeId, v13, v14.node_, (size_t)v15.node_, v16.node_);
    return (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0)node;
  }
  RBX::Localization::localeIdToLanguage((__int64)&v48, (unsigned __int8 *)localeId);
  v18 = v49;
  if ( (v48 & 1) == 0 )
  {
    v19 = (unsigned __int64)v48 >> 1;
    if ( v19 )
      goto LABEL_16;
LABEL_20:
    v21 = 0;
    goto LABEL_25;
  }
  v18 = (char *)ptr;
  v19 = (unsigned __int64)v50;
  if ( !v50 )
    goto LABEL_20;
LABEL_16:
  v20 = v19 & 1;
  if ( v19 == 1 )
  {
    v21 = 0;
    if ( !v20 )
      goto LABEL_25;
  }
  else
  {
    v22 = v20 - v19;
    v21 = 0;
    do
    {
      v23 = v21 ^ (*v18 + (v21 >> 2) + (v21 << 6) + 2654435769u);
      v21 = v23 ^ (v18[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
      v18 += 2;
      v22 += 2LL;
    }
    while ( v22 );
    if ( !v20 )
      goto LABEL_25;
  }
  v21 ^= (v21 << 6) + 2654435769u + (v21 >> 2) + *v18;
LABEL_25:
  node = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           &translations->table_,
           2147483649u
         * ((21
           * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
            ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
             ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14))) >> 28)),
           (const std::string *)&v48,
           (const std::equal_to<std::string > *)&translations->table_.funcs_[(unsigned __int8)translations->table_.current_]).node_;
  if ( node )
    goto LABEL_26;
  v56 = 2147483649LL;
  v29.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::vector<std::string>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::vector<std::string>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::vector<std::string>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::vector<std::string>>>>::find<std::string>(
                  &stru_2A297D0,
                  localeId).__node_;
  v52 = fallbackLocale;
  if ( v29.__node_ )
  {
    next = v29.__node_[5].__next_;
    for ( i = v29.__node_[6].__next_; next != i; next += 3 )
    {
      next_low = LOBYTE(next->__next_);
      if ( (next_low & 1) != 0 )
      {
        v33 = (char *)next[2].__next_;
        v34 = next[1].__next_;
        if ( !v34 )
          goto LABEL_38;
      }
      else
      {
        v33 = (char *)&next->__next_ + 1;
        v34 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::vector<std::string> >,void *> *>::__next_pointer)(next_low >> 1);
        if ( !v34 )
        {
LABEL_38:
          v36 = 0;
          goto LABEL_43;
        }
      }
      v35 = (unsigned __int8)v34 & 1;
      if ( v34 == (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::vector<std::string> >,void *> *>::__next_pointer)((char *)&dword_0 + 1) )
      {
        v36 = 0;
        if ( !v35 )
          goto LABEL_43;
      }
      else
      {
        v37 = v35 - (_QWORD)v34;
        v36 = 0;
        do
        {
          v38 = v36 ^ (*v33 + (v36 >> 2) + (v36 << 6) + 2654435769u);
          v36 = v38 ^ (v33[1] + (v38 >> 2) + (v38 << 6) + 2654435769u);
          v33 += 2;
          v37 += 2;
        }
        while ( v37 );
        fallbackLocale = v52;
        if ( !v35 )
          goto LABEL_43;
      }
      v36 ^= (v36 << 6) + 2654435769u + (v36 >> 2) + *v33;
LABEL_43:
      node = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &translations->table_,
               v56
             * ((21
               * ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24)))
                ^ ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24)))
                 ^ ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24))) >> 14))) >> 28)),
               (const std::string *)next,
               (const std::equal_to<std::string > *)&translations->table_.funcs_[(unsigned __int8)translations->table_.current_]).node_;
      if ( node )
      {
        std::string::operator=((soap *)fallbackLocale, (int)next, v39, v40.node_, (size_t)v41.node_, v42.node_);
        goto LABEL_27;
      }
    }
  }
  if ( !translations->table_.size_
    || (node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer)translations->table_.buckets_[translations->table_.bucket_count_].next_) == 0 )
  {
LABEL_69:
    node = 0;
    if ( (v48 & 1) != 0 )
      goto LABEL_28;
    return (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0)node;
  }
  while ( 1 )
  {
    RBX::Localization::localeIdToLanguage((__int64)v53, (unsigned __int8 *)&node->value_base_);
    v25.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer)((unsigned __int64)v53[0] >> 1);
    v24.node_ = v25.node_;
    if ( (v53[0] & 1) != 0 )
      v24.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer)n;
    if ( (v48 & 1) != 0 )
    {
      if ( v24.node_ != v50 )
        goto LABEL_62;
    }
    else if ( v24.node_ != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer)((unsigned __int64)v48 >> 1) )
    {
      goto LABEL_62;
    }
    v43 = v55;
    v44 = v49;
    if ( (v48 & 1) != 0 )
      v44 = ptr;
    if ( (v53[0] & 1) != 0 )
      break;
    if ( !v24.node_ )
      goto LABEL_26;
    v24.node_ = 0;
    while ( v53[(unsigned __int64)v24.node_ + 1] == v44[(unsigned __int64)v24.node_] )
    {
      if ( v25.node_ == ++v24.node_ )
      {
        v45 = 1;
        if ( (v53[0] & 1) != 0 )
          goto LABEL_63;
        goto LABEL_64;
      }
    }
LABEL_62:
    v45 = 0;
    if ( (v53[0] & 1) != 0 )
LABEL_63:
      operator delete(v55);
LABEL_64:
    if ( v45 )
      goto LABEL_26;
LABEL_68:
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer)node->next_;
    if ( !node )
      goto LABEL_69;
  }
  if ( v24.node_ )
  {
    v46 = memcmp(v55, v44, (size_t)v24.node_);
    operator delete(v43);
    v47 = v46 == 0;
    fallbackLocale = v52;
    if ( v47 )
      goto LABEL_26;
    goto LABEL_68;
  }
  operator delete(v55);
LABEL_26:
  std::string::operator=((soap *)fallbackLocale, (int)&v48, (int)v24.node_, v25.node_, (size_t)v26.node_, v27.node_);
LABEL_27:
  if ( (v48 & 1) != 0 )
LABEL_28:
    operator delete(ptr);
  return (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0)node;
}


// Address: 0x1521260 | Name: _ZNK3RBX17LocalizationTable9getStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
const std::string *__fastcall RBX::LocalizationTable::getString(
        const RBX::LocalizationTable *this,
        const std::string *targetLocaleId,
        const std::string *key)
{
  unsigned __int8 *v4; // rbx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  __int64 v14; // r15
  char *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // rax
  const std::string *v22; // rbx
  const char *v24; // rdx
  const char *v25; // [rsp+8h] [rbp-50h]
  unsigned __int8 v26; // [rsp+10h] [rbp-48h] BYREF
  _BYTE v27[7]; // [rsp+11h] [rbp-47h] BYREF
  unsigned __int64 v28; // [rsp+18h] [rbp-40h]
  void *ptr; // [rsp+20h] [rbp-38h]

  v4 = (unsigned __int8 *)targetLocaleId;
  v5 = *(unsigned __int8 *)key;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)key + 2);
    v7 = *((_QWORD *)key + 1);
  }
  else
  {
    v7 = v5 >> 1;
    v6 = (char *)key + 1;
  }
  v25 = (char *)key + 1;
  if ( !v7 )
  {
    v9 = 0;
    goto LABEL_13;
  }
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_13;
LABEL_12:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
    goto LABEL_13;
  }
  v11 = v8 - v7;
  v9 = 0;
  do
  {
    v12 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v9 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v6 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  v4 = (unsigned __int8 *)targetLocaleId;
  if ( v8 )
    goto LABEL_12;
LABEL_13:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 184),
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 184) + 185).node_;
  if ( !v13.node_ )
  {
    if ( (*(_BYTE *)key & 1) != 0 )
      v25 = (const char *)*((_QWORD *)key + 2);
    RBX::throw_runtime_error("LocalizationTable does not contain key \"%s\"", v25);
  }
  v14 = *((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 3);
  RBX::Localization::localeIdCanonicalize((__int64)&v26, v4);
  if ( (v26 & 1) != 0 )
  {
    v15 = (char *)ptr;
    v16 = v28;
  }
  else
  {
    v16 = (unsigned __int64)v26 >> 1;
    v15 = v27;
  }
  if ( !v16 )
  {
    v18 = 0;
    goto LABEL_26;
  }
  v17 = v16 & 1;
  if ( v16 == 1 )
  {
    v18 = 0;
    if ( !v17 )
      goto LABEL_26;
LABEL_25:
    v18 ^= (v18 << 6) + 2654435769u + (v18 >> 2) + *v15;
    goto LABEL_26;
  }
  v19 = v17 - v16;
  v18 = 0;
  do
  {
    v20 = v18 ^ (*v15 + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v18 = v20 ^ (v15[1] + (v20 >> 2) + (v20 << 6) + 2654435769u);
    v15 += 2;
    v19 += 2LL;
  }
  while ( v19 );
  if ( v17 )
    goto LABEL_25;
LABEL_26:
  v21.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(v14 + 152),
                2147483649u
              * ((21
                * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                 ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                  ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v26,
                (const std::equal_to<std::string > *)(v14 + *(unsigned __int8 *)(v14 + 152) + 153)).node_;
  if ( !v21.node_ )
  {
    v24 = v27;
    if ( (*(_BYTE *)key & 1) != 0 )
      v25 = (const char *)*((_QWORD *)key + 2);
    if ( (v26 & 1) != 0 )
      v24 = (const char *)ptr;
    RBX::throw_runtime_error("LocalizationTable entry with key \"%s\" does not contain locale \"%s\"", v25, v24);
  }
  v22 = (const std::string *)(&v21.node_->value_base_.data_.data_.align_ + 3);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  return v22;
}


// Address: 0x1521590 | Name: _ZN3RBX17LocalizationTable18createEntryOrThrowERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
soap **__fastcall RBX::LocalizationTable::createEntryOrThrow(
        soap **a1,
        const std::string *key,
        const std::string *source,
        const std::string *context)
{
  int v4; // r15d
  unsigned __int64 v7; // rax
  boost::detail::sp_if_not_array<RBX::LocalizationTable::Entry>::type v8; // rax
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  soap *v20; // rbx
  __int64 p_socket_flags; // r15
  __int128 v22; // xmm0
  soap_nlist *nlist; // rdi
  __int128 v25; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  Namespace *v27; // [rsp+18h] [rbp-40h]
  __int128 v28; // [rsp+20h] [rbp-38h]
  soap_clist *v29; // [rsp+30h] [rbp-28h]

  v4 = (int)context;
  if ( RBX::Localization::isEmptyString(source) )
  {
    v7 = *(unsigned __int8 *)key;
    if ( (v7 & 1) != 0 )
    {
      if ( !*((_QWORD *)key + 1) )
LABEL_19:
        RBX::throw_runtime_error("Cannot create entry with empty source text and no key.");
    }
    else if ( !(v7 >> 1) )
    {
      goto LABEL_19;
    }
  }
  v8 = boost::make_shared<RBX::LocalizationTable::Entry>();
  std::string::operator=(*a1, (int)key, (int)v8.pn.pi_, v9, v10, v11);
  std::string::operator=((soap *)&(*a1)->http_version, v4, v12, v13, v14, v15);
  if ( RBX::Localization::isEmptyString(source) )
  {
    v25 = 0;
    ptr = 0;
  }
  else
  {
    std::string::basic_string(&v25, source);
  }
  std::string::operator=((soap *)&(*a1)->float_format, (int)&v25, v16, v17, v18, v19);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  RBX::Localization::Expression::Expression((RBX::Localization::Expression *)&v25, source);
  v20 = *a1;
  p_socket_flags = (__int64)&(*a1)->socket_flags;
  if ( (*(_BYTE *)p_socket_flags & 1) != 0 )
  {
    LOBYTE(v20->namespaces->id) = 0;
    *(_QWORD *)&v20->bind_flags = 0;
  }
  else
  {
    *(_WORD *)p_socket_flags = 0;
  }
  std::string::reserve(p_socket_flags, 0);
  *(_QWORD *)(p_socket_flags + 16) = ptr;
  *(_OWORD *)p_socket_flags = v25;
  v22 = 0;
  v25 = 0;
  ptr = 0;
  v20->local_namespaces = v27;
  nlist = v20->nlist;
  if ( nlist )
  {
    v20->blist = (soap_blist *)nlist;
    operator delete(nlist);
    v22 = 0;
    *(_OWORD *)&v20->nlist = 0;
    v20->clist = 0;
  }
  *(_OWORD *)&v20->nlist = v28;
  v20->clist = v29;
  v28 = v22;
  v29 = 0;
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1521790 | Name: _ZNK3RBX17LocalizationTable10EntryIndex9findEntryERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_
const boost::shared_ptr<RBX::LocalizationTable::Entry> *__fastcall RBX::LocalizationTable::EntryIndex::findEntry(
        const RBX::LocalizationTable::EntryIndex *this,
        const std::string *key,
        const std::string *source,
        const std::string *context)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbp
  char *v7; // rcx
  unsigned __int64 v8; // rcx
  char *v9; // r10
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v17; // rbp
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rax
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v21; // r8
  unsigned __int64 v22; // r12
  size_t v23; // r12
  char *v24; // r15
  unsigned __int64 v25; // rdx
  size_t v26; // rdx
  char *v27; // r14
  unsigned __int8 *px; // r13
  unsigned __int8 v29; // cl
  unsigned __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // rsi
  __int64 v34; // rcx
  int v35; // eax
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *v37; // [rsp+8h] [rbp-40h]
  size_t n; // [rsp+10h] [rbp-38h]

  v5 = *(unsigned __int8 *)key;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)key + 1);
    if ( v6 )
      goto LABEL_3;
LABEL_6:
    v8 = *(unsigned __int8 *)source;
    if ( (v8 & 1) != 0 )
    {
      v9 = (char *)*((_QWORD *)source + 2);
      v10 = *((_QWORD *)source + 1);
      if ( v10 )
      {
LABEL_8:
        v11 = v10 & 1;
        if ( v10 == 1 )
        {
          v12 = 0;
          if ( !v11 )
            goto LABEL_26;
        }
        else
        {
          v18 = v11 - v10;
          v12 = 0;
          do
          {
            v19 = v12 ^ (*v9 + (v12 >> 2) + (v12 << 6) + 2654435769u);
            v12 = v19 ^ (v9[1] + (v19 >> 2) + (v19 << 6) + 2654435769u);
            v9 += 2;
            v18 += 2LL;
          }
          while ( v18 );
          if ( !v11 )
            goto LABEL_26;
        }
        v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v9;
LABEL_26:
        v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
                      2147483649u
                    * ((21
                      * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                       ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                        ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                      source,
                      (const std::equal_to<std::string > *)this + *(unsigned __int8 *)this + 1).node_;
        v17 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)&xmmword_2A297C0;
        if ( !v20.node_ )
          return v17;
        v17 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_
                                                                        + 3);
        v21 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_
                                                                        + 4);
        if ( v17 == v21 )
        {
LABEL_59:
          if ( v17 != v21 )
            return v17;
          return (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)&xmmword_2A297C0;
        }
        v22 = *(unsigned __int8 *)context;
        if ( (v22 & 1) != 0 )
        {
          v23 = *((_QWORD *)context + 1);
          v24 = (char *)*((_QWORD *)context + 2);
        }
        else
        {
          v23 = v22 >> 1;
          v24 = (char *)context + 1;
        }
        v25 = *(unsigned __int8 *)key;
        if ( (v25 & 1) != 0 )
        {
          v26 = *((_QWORD *)key + 1);
          v27 = (char *)*((_QWORD *)key + 2);
        }
        else
        {
          v27 = (char *)key + 1;
          v26 = v25 >> 1;
        }
        n = v26;
        v37 = (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_
                                                                        + 4);
        while ( 1 )
        {
          px = (unsigned __int8 *)v17->px;
          v29 = *((_BYTE *)v17->px + 48);
          v30 = (unsigned __int64)v29 >> 1;
          if ( (v29 & 1) != 0 )
            v30 = *((_QWORD *)px + 7);
          if ( v30 != v23 )
            goto LABEL_57;
          if ( (v29 & 1) != 0 )
          {
            if ( v23 )
            {
              v32 = memcmp(*((const void **)px + 8), v24, v23);
              v21 = v37;
              v26 = n;
              if ( v32 )
                goto LABEL_57;
            }
          }
          else if ( v23 )
          {
            v31 = 0;
            while ( px[v31 + 49] == v24[v31] )
            {
              if ( (unsigned __int64)*((unsigned __int8 *)v17->px + 48) >> 1 == ++v31 )
                goto LABEL_46;
            }
            goto LABEL_57;
          }
LABEL_46:
          v33 = (unsigned __int64)*px >> 1;
          if ( (*px & 1) != 0 )
            v33 = *((_QWORD *)px + 1);
          if ( v33 == v26 )
          {
            if ( (*px & 1) != 0 )
            {
              if ( !v26 )
                goto LABEL_59;
              v35 = memcmp(*((const void **)px + 2), v27, v26);
              v21 = v37;
              v26 = n;
              if ( !v35 )
                goto LABEL_59;
            }
            else
            {
              if ( !v26 )
                goto LABEL_59;
              v34 = 0;
              while ( px[v34 + 1] == v27[v34] )
              {
                if ( (unsigned __int64)*px >> 1 == ++v34 )
                  goto LABEL_59;
              }
            }
          }
LABEL_57:
          if ( ++v17 == v21 )
            return (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)&xmmword_2A297C0;
        }
      }
    }
    else
    {
      v9 = (char *)source + 1;
      v10 = v8 >> 1;
      if ( v10 )
        goto LABEL_8;
    }
    v12 = 0;
    goto LABEL_26;
  }
  v6 = v5 >> 1;
  if ( !(v5 >> 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v5 & 1) != 0 )
    v7 = (char *)*((_QWORD *)key + 2);
  else
    v7 = (char *)key + 1;
  if ( v6 == 1 )
  {
    v13 = 0;
  }
  else
  {
    v14 = (v6 & 1) - v6;
    v13 = 0;
    do
    {
      v15 = v13 ^ (*v7 + (v13 >> 2) + (v13 << 6) + 2654435769u);
      v13 = v15 ^ (v7[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
      v7 += 2;
      v14 += 2LL;
    }
    while ( v14 );
  }
  if ( (v6 & 1) != 0 )
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v7;
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)this
              + 1,
                2147483649u
              * ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                  ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 48) + 49).node_;
  if ( !v16.node_ )
    return (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)&xmmword_2A297C0;
  return (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)(&v16.node_->value_base_.data_.data_.align_ + 3);
}


// Address: 0x1521b90 | Name: _ZN3RBX17LocalizationTable10setExampleERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_b
void __fastcall RBX::LocalizationTable::setExample(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const std::string *example,
        bool overwrite)
{
  const boost::shared_ptr<RBX::LocalizationTable::Entry> *Entry; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  char *px; // r14
  volatile signed __int32 *pi; // rbp
  volatile signed __int32 *v15; // r13
  soap *v16; // rdi
  unsigned __int64 v17; // rax
  volatile signed __int32 *v18; // rbx
  __int128 v20; // [rsp+10h] [rbp-58h] BYREF
  const std::string *v21; // [rsp+28h] [rbp-40h]
  RBX::LocalizationTable *v22; // [rsp+30h] [rbp-38h]

  v21 = example;
  v22 = this;
  Entry = RBX::LocalizationTable::EntryIndex::findEntry(
            (RBX::LocalizationTable *)((char *)this + 136),
            key,
            source,
            context);
  px = (char *)Entry->px;
  pi = (volatile signed __int32 *)Entry->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v15 = pi;
  if ( !px )
  {
    RBX::LocalizationTable::createEntryOrThrow((soap **)&v20, key, source, context);
    v15 = (volatile signed __int32 *)*((_QWORD *)&v20 + 1);
    px = (char *)v20;
    v20 = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    v18 = (volatile signed __int32 *)*((_QWORD *)&v20 + 1);
    if ( *((_QWORD *)&v20 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
  }
  v16 = (soap *)(px + 72);
  if ( overwrite )
    goto LABEL_17;
  v17 = LOBYTE(v16->_vptr$soap);
  if ( (v17 & 1) != 0 )
  {
    if ( !*((_QWORD *)px + 10) )
LABEL_17:
      std::string::operator=(v16, (int)v21, v9, v10, v11, v12);
  }
  else if ( !(v17 >> 1) )
  {
    goto LABEL_17;
  }
  RBX::LocalizationTable::invalidateCachedContentsJson(v22);
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x1521d50 | Name: _ZN3RBX17LocalizationTable10EntryIndex11removeEntryEN5boost10shared_ptrINS0_5EntryEEE
char __fastcall RBX::LocalizationTable::EntryIndex::removeEntry(
        boost::unordered::unordered_map<std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *this,
        boost::shared_ptr<RBX::LocalizationTable::Entry> entry)
{
  char *v3; // rdx
  unsigned __int64 v4; // rcx
  char *v6; // r10
  __int64 v7; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer node; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  size_t v16; // r14
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer *v17; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer *v18; // rbp
  __int64 v19; // rcx
  volatile signed __int32 *v20; // r12
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // r12
  __int64 v25; // r12
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  volatile signed __int32 *v28; // r14
  volatile signed __int32 *v29; // r14

  if ( !RBX::LocalizationTable::EntryIndex::removeSortedEntryFromIndex(
          this,
          (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)entry.px,
          (const std::string *)(*(_QWORD *)entry.px + 24LL)) )
    return 0;
  v3 = *(char **)entry.px;
  v4 = **(unsigned __int8 **)entry.px;
  if ( (v4 & 1) == 0 )
  {
    if ( !(v4 >> 1) )
      goto LABEL_38;
LABEL_7:
    if ( (v4 & 1) != 0 )
    {
      v6 = (char *)*((_QWORD *)v3 + 2);
      v7 = *((_QWORD *)v3 + 1);
    }
    else
    {
      v6 = v3 + 1;
      v7 = (unsigned __int8)v4 >> 1;
    }
    v8 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)(this + 1);
    if ( !v7 )
    {
      v10 = 0;
      goto LABEL_19;
    }
    v9 = v7 & 1;
    if ( v7 == 1 )
    {
      v10 = 0;
      if ( !v9 )
      {
LABEL_19:
        v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v8,
                      2147483649u
                    * ((21
                      * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                       ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                        ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)v3,
                      (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 48) + 49).node_;
        if ( !v13.node_ )
          goto LABEL_38;
        node = v13.node_;
        if ( *((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 3) != *(_QWORD *)entry.px )
          goto LABEL_38;
        next = v13.node_->next_;
        v16 = v13.node_->hash_ & (*((_QWORD *)this + 7) - 1LL);
        v17 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer **)(*((_QWORD *)this + 11) + 8 * v16);
        do
        {
          v18 = v17;
          v17 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer *)*v17;
        }
        while ( v17 != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer *)node );
        while ( 1 )
        {
          *v18 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer)node->next_;
          v20 = (volatile signed __int32 *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
          if ( v20 )
          {
            if ( !_InterlockedSub(v20 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
              if ( !_InterlockedSub(v20 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
            }
          }
          if ( (node->value_base_.data_.data_.buf[0] & 1) != 0 )
            operator delete(*((void **)&node->value_base_.data_.data_.align_ + 2));
          operator delete(node);
          --*((_QWORD *)this + 8);
          if ( *v18 )
          {
            v21 = (*v18)->hash_ & (*((_QWORD *)this + 7) - 1LL);
            if ( v21 == v16 )
            {
              v21 = v16;
            }
            else
            {
              v19 = *((_QWORD *)this + 11);
              *(_QWORD *)(v19 + 8 * v21) = v18;
              if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer **)(v19 + 8 * v16) == v18 )
                goto LABEL_36;
            }
          }
          else
          {
            v19 = *((_QWORD *)this + 11);
            v21 = v16;
            if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > > >::node_pointer **)(v19 + 8 * v16) == v18 )
LABEL_36:
              *(_QWORD *)(v19 + 8 * v16) = 0;
          }
          node = *v18;
          v16 = v21;
          if ( *v18 == next )
            goto LABEL_38;
        }
      }
    }
    else
    {
      v11 = v9 - v7;
      v10 = 0;
      do
      {
        v12 = v10 ^ (*v6 + (v10 >> 2) + (v10 << 6) + 2654435769u);
        v10 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
        v6 += 2;
        v11 += 2;
      }
      while ( v11 );
      if ( !v9 )
        goto LABEL_19;
    }
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v6;
    goto LABEL_19;
  }
  if ( *((_QWORD *)v3 + 1) )
    goto LABEL_7;
LABEL_38:
  if ( !RBX::Localization::Expression::isDangerouslyGeneral((const RBX::Localization::Expression *)(*(_QWORD *)entry.px
                                                                                                  + 96LL)) )
  {
    v22 = *(_QWORD *)entry.px;
    if ( *(_QWORD *)(*(_QWORD *)entry.px + 128LL) == *(_QWORD *)(*(_QWORD *)entry.px + 136LL) )
    {
      RBX::LocalizationTable::EntryIndex::removeSortedEntryFromIndex(
        this + 2,
        (const boost::shared_ptr<RBX::LocalizationTable::Entry> *)entry.px,
        (const std::string *)(v22 + 96));
    }
    else
    {
      v23 = *((_QWORD *)this + 18);
      v24 = *((_QWORD *)this + 19);
      if ( v23 != v24 )
      {
        while ( *(_QWORD *)v23 != v22 )
        {
          v23 += 16;
          if ( v24 == v23 )
            goto LABEL_60;
        }
      }
      if ( v23 != v24 )
      {
        if ( v23 + 16 == v24 )
          goto LABEL_63;
        v25 = v24 - 16;
        v26 = 0;
        do
        {
          v27 = *(_OWORD *)(v23 + 16);
          *(_OWORD *)(v23 + 16) = v26;
          v28 = *(volatile signed __int32 **)(v23 + 8);
          *(_OWORD *)v23 = v27;
          if ( v28 )
          {
            if ( !_InterlockedSub(v28 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
              v26 = 0;
              if ( !_InterlockedSub(v28 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v28 + 24LL))(
                  v28,
                  *(double *)&v27,
                  0.0);
                v26 = 0;
              }
            }
          }
          v23 += 16;
        }
        while ( v25 != v23 );
        v24 = *((_QWORD *)this + 19);
        if ( v24 != v23 )
        {
LABEL_63:
          do
          {
            v29 = *(volatile signed __int32 **)(v24 - 8);
            if ( v29 && !_InterlockedSub(v29 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
              if ( !_InterlockedSub(v29 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
            }
            v24 -= 16;
          }
          while ( v23 != v24 );
        }
        *((_QWORD *)this + 19) = v23;
      }
    }
  }
LABEL_60:
  --*((_QWORD *)this + 21);
  return 1;
}


// Address: 0x1522140 | Name: _ZN3RBX17LocalizationTable25throwIfEntryWouldConflictERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_PKNS0_5EntryE
void __fastcall RBX::LocalizationTable::throwIfEntryWouldConflict(
        RBX::LocalizationTable *this,
        const std::string *key,
        const std::string *source,
        const std::string *context,
        const RBX::LocalizationTable::Entry *expected)
{
  const RBX::LocalizationTable::Entry *px; // rax

  px = (const RBX::LocalizationTable::Entry *)RBX::LocalizationTable::EntryIndex::findEntry(
                                                (RBX::LocalizationTable *)((char *)this + 136),
                                                key,
                                                source,
                                                context)->px;
  if ( px )
  {
    if ( px != expected )
      RBX::throw_runtime_error("The modified entry would conflict with an existing entry.");
  }
}


// Address: 0x1522170 | Name: _ZN3RBX17LocalizationTable10EntryIndex31entryPtrLessAssumingSourceEqualERKN5boost10shared_ptrINS0_5EntryEEES7_
bool __fastcall RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(
        const boost::shared_ptr<RBX::LocalizationTable::Entry> *a,
        const boost::shared_ptr<RBX::LocalizationTable::Entry> *b)
{
  unsigned __int8 *px; // r14
  _QWORD *v3; // r15
  unsigned __int64 v4; // r12
  const void *v5; // rsi
  size_t v6; // r12
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  const void *v9; // rdi
  size_t v10; // rdx
  unsigned int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // r12
  size_t v14; // r12
  const void *v15; // r15
  unsigned __int64 v16; // rbx
  size_t v17; // rbx
  const void *v18; // r14
  size_t v19; // rdx

  px = (unsigned __int8 *)a->px;
  v3 = b->px;
  v4 = *((unsigned __int8 *)b->px + 48);
  if ( (v4 & 1) != 0 )
  {
    v5 = (const void *)v3[8];
    v6 = v3[7];
  }
  else
  {
    v5 = (char *)v3 + 49;
    v6 = v4 >> 1;
  }
  v7 = px[48];
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)px + 7);
    v9 = (const void *)*((_QWORD *)px + 8);
  }
  else
  {
    v8 = v7 >> 1;
    v9 = px + 49;
  }
  v10 = v8;
  if ( v8 > v6 )
    v10 = v6;
  if ( !v10 || (v11 = memcmp(v9, v5, v10)) == 0 )
  {
    v12 = 0;
    if ( v8 == v6 )
    {
      v13 = *(unsigned __int8 *)v3;
      if ( (v13 & 1) != 0 )
      {
        v14 = v3[1];
        v15 = (const void *)v3[2];
      }
      else
      {
        v15 = (char *)v3 + 1;
        v14 = v13 >> 1;
      }
      v16 = *px;
      if ( (v16 & 1) != 0 )
      {
        v17 = *((_QWORD *)px + 1);
        v18 = (const void *)*((_QWORD *)px + 2);
      }
      else
      {
        v17 = v16 >> 1;
        v18 = px + 1;
      }
      v19 = v17;
      if ( v17 > v14 )
        v19 = v14;
      if ( !v19 || (v11 = memcmp(v18, v15, v19)) == 0 )
      {
        v11 = -1;
        if ( v17 >= v14 )
          v11 = v17 > v14;
      }
    }
    else
    {
      LOBYTE(v12) = v8 >= v6;
      v11 = 2 * v12 - 1;
    }
  }
  return v11 >> 31;
}


// Address: 0x1522260 | Name: _ZN3RBX17LocalizationTable10EntryIndex12entryPtrLessERKN5boost10shared_ptrINS0_5EntryEEES7_
bool __fastcall RBX::LocalizationTable::EntryIndex::entryPtrLess(
        const boost::shared_ptr<RBX::LocalizationTable::Entry> *a,
        const boost::shared_ptr<RBX::LocalizationTable::Entry> *b)
{
  _QWORD *px; // rdi
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r12
  size_t v7; // r12
  const void *v8; // rsi
  unsigned __int64 v9; // rbx
  size_t v10; // rbx
  const void *v11; // rdi
  size_t v12; // rdx
  unsigned int v13; // eax
  int v14; // eax
  _BOOL4 v15; // eax

  px = a->px;
  v5 = b->px;
  v6 = *((unsigned __int8 *)v5 + 24);
  if ( (v6 & 1) != 0 )
  {
    v7 = v5[4];
    v8 = (const void *)v5[5];
  }
  else
  {
    v8 = (char *)v5 + 25;
    v7 = v6 >> 1;
  }
  v9 = *((unsigned __int8 *)px + 24);
  if ( (v9 & 1) != 0 )
  {
    v10 = px[4];
    v11 = (const void *)px[5];
  }
  else
  {
    v10 = v9 >> 1;
    v11 = (char *)px + 25;
  }
  v12 = v10;
  if ( v10 > v7 )
    v12 = v7;
  if ( v12 )
  {
    v13 = memcmp(v11, v8, v12);
    if ( v13 )
      return v13 >> 31;
  }
  v14 = 0;
  if ( v10 != v7 )
  {
    LOBYTE(v14) = v10 >= v7;
    v13 = 2 * v14 - 1;
    return v13 >> 31;
  }
  LOBYTE(v15) = RBX::LocalizationTable::EntryIndex::entryPtrLessAssumingSourceEqual(a, b);
  return v15;
}


// Address: 0x1522300 | Name: _ZN3RBX17LocalizationTable10EntryIndex26removeSortedEntryFromIndexERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_6vectorINS2_10shared_ptrINS0_5EntryEEENS9_ISF_EEEENS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SH_EEEEEERKSF_RSN_
bool __fastcall RBX::LocalizationTable::EntryIndex::removeSortedEntryFromIndex(
        boost::unordered::unordered_map<std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *lookupIndex,
        const boost::shared_ptr<RBX::LocalizationTable::Entry> *entry,
        const std::string *lookupIndexKey)
{
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > >::node_pointer node; // r12
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // r13
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  volatile signed __int32 *v18; // rbp
  volatile signed __int32 *v19; // rbp
  bool result; // al
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  size_t v22; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v23; // rax
  boost::unordered::detail::ptr_bucket *v24; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rcx
  size_t v26; // rax

  v4 = *(unsigned __int8 *)lookupIndexKey;
  if ( (v4 & 1) == 0 )
  {
    v5 = (char *)lookupIndexKey + 1;
    v6 = v4 >> 1;
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = (char *)*((_QWORD *)lookupIndexKey + 2);
  v6 = *((_QWORD *)lookupIndexKey + 1);
  if ( !v6 )
    goto LABEL_7;
LABEL_3:
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_12;
  }
  else
  {
    v9 = v7 - v6;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v5 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( !v7 )
      goto LABEL_12;
  }
  v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
LABEL_12:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &lookupIndex->table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                lookupIndexKey,
                (const std::equal_to<std::string > *)&lookupIndex->table_.funcs_[(unsigned __int8)lookupIndex->table_.current_]).node_;
  if ( !v11.node_ )
    return 0;
  node = v11.node_;
  v13 = *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
  v14 = *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 4);
  if ( v13 != v14 )
  {
    while ( *(boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type **)v13 != entry->px )
    {
      v13 += 16;
      if ( v14 == v13 )
        return 0;
    }
  }
  if ( v13 == v14 )
    return 0;
  if ( v13 + 16 == v14 )
    goto LABEL_47;
  v15 = v14 - 16;
  v16 = 0;
  do
  {
    v17 = *(_OWORD *)(v13 + 16);
    *(_OWORD *)(v13 + 16) = v16;
    v18 = *(volatile signed __int32 **)(v13 + 8);
    *(_OWORD *)v13 = v17;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        v16 = 0;
        if ( !_InterlockedSub(v18 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v18 + 24LL))(
            v18,
            *(double *)&v17,
            0.0);
          v16 = 0;
        }
      }
    }
    v13 += 16;
  }
  while ( v15 != v13 );
  v14 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  if ( v14 != v13 )
  {
LABEL_47:
    do
    {
      v19 = *(volatile signed __int32 **)(v14 - 8);
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      v14 -= 16;
    }
    while ( v13 != v14 );
  }
  *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = v13;
  result = 1;
  if ( *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) == v13 )
  {
    next = node->next_;
    v22 = node->hash_ & (lookupIndex->table_.bucket_count_ - 1);
    v23 = lookupIndex->table_.buckets_[v22].next_;
    do
    {
      v24 = v23;
      v23 = v23->next_;
    }
    while ( v23 != node );
    while ( 1 )
    {
      v24->next_ = node->next_;
      boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>>>::destroy<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>(
        (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *)&lookupIndex->table_.allocators_,
        (std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > *)&node->value_base_);
      operator delete(node);
      --lookupIndex->table_.size_;
      if ( v24->next_ )
      {
        v26 = (__int64)v24->next_[1].next_ & (lookupIndex->table_.bucket_count_ - 1);
        if ( v26 == v22 )
        {
          v26 = v22;
        }
        else
        {
          buckets = lookupIndex->table_.buckets_;
          buckets[v26].next_ = v24;
          if ( buckets[v22].next_ == v24 )
            goto LABEL_41;
        }
      }
      else
      {
        buckets = lookupIndex->table_.buckets_;
        v26 = v22;
        if ( buckets[v22].next_ == v24 )
LABEL_41:
          buckets[v22].next_ = 0;
      }
      node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > >::node_pointer)v24->next_;
      v22 = v26;
      if ( v24->next_ == next )
        return 1;
    }
  }
  return result;
}


// Address: 0x1522600 | Name: _ZNK3RBX17LocalizationTable29rememberTranslationFromScriptERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationTable::rememberTranslationFromScript(
        const RBX::LocalizationTable *this,
        const std::string *text)
{
  const RBX::LocalizationTable *v2; // rbx
  const RBX::LocalizationTable *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( this )
  {
    v2 = this;
    if ( !*((_BYTE *)this + 449) )
    {
      for ( i = (const RBX::LocalizationTable *)*((_QWORD *)this + 11);
            i;
            i = (const RBX::LocalizationTable *)*((_QWORD *)i + 11) )
      {
        v2 = i;
      }
      v4 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v2)->px;
        if ( px )
          RBX::LocalizationService::LocalizationAnalytics::rememberTranslationFromScript(
            (RBX::LocalizationService::LocalizationAnalytics *)&px[1].onDemandPtr,
            text);
      }
    }
  }
}


// Address: 0x15226a0 | Name: _ZNK3RBX17LocalizationTable11formatByKeyERKNS_18TranslatorInstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS_10Reflection7VariantE
boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *__fastcall RBX::LocalizationTable::formatByKey(
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *a1,
        RBX::ServiceProvider *a2,
        const RBX::Localization::ParameterTranslator *a3,
        __int64 a4,
        RBX::Localization::ParameterTranslator *a5)
{
  _QWORD *exception; // r14
  char v9; // bp
  const char *v10; // r15
  const char *v11; // r13
  const char *v12; // rcx
  char v13; // [rsp+7h] [rbp-61h] BYREF
  char v14; // [rsp+8h] [rbp-60h] BYREF
  char v15; // [rsp+9h] [rbp-5Fh] BYREF
  void *v16; // [rsp+18h] [rbp-50h]
  _BYTE v17[16]; // [rsp+20h] [rbp-48h] BYREF

  RBX::LocalizationTable::tryFormatByKey(a1, a2, a3, a4, a5, &v13);
  if ( v13 )
  {
    exception = __cxa_allocate_exception(0x10u);
    v9 = *(_BYTE *)a4;
    v10 = *(const char **)(a4 + 16);
    (*((void (__fastcall **)(char *, const RBX::Localization::ParameterTranslator *))a3->_vptr$ParameterTranslator + 41))(
      &v14,
      a3);
    v11 = (const char *)(a4 + 1);
    if ( (v9 & 1) == 0 )
      v10 = v11;
    if ( (v14 & 1) != 0 )
      v12 = (const char *)v16;
    else
      v12 = &v15;
    RBX::format(
      (RBX *)v17,
      "LocalizationTable or parent tables do not contain a translation for key \"%s\" for locale \"%s\"",
      v10,
      v12);
    std::runtime_error::runtime_error(exception, v17);
    *exception = off_28C0288;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::TranslationNotFoundError,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return a1;
}


// Address: 0x15227e0 | Name: _ZN3RBX17LocalizationTable15moveEntriesFromERS0_
void __fastcall RBX::LocalizationTable::moveEntriesFrom(RBX::LocalizationTable *this, RBX::LocalizationTable *other)
{
  RBX::LocalizationTable::EntryIndex::operator=(
    (RBX::LocalizationTable *)((char *)this + 136),
    (RBX::LocalizationTable *)((char *)other + 136));
  RBX::LocalizationTable::invalidateCachedContentsJson(this);
  RBX::LocalizationTable::invalidateCachedContentsJson(other);
}


// Address: 0x1522820 | Name: _ZN3RBX17LocalizationTable13compareEqualsERKNS0_5EntryES3_
bool __fastcall RBX::LocalizationTable::compareEquals(
        const RBX::LocalizationTable::Entry *lhs,
        const RBX::LocalizationTable::Entry *rhs)
{
  size_t v3; // rdx
  unsigned __int64 v4; // rsi
  char *v5; // rsi
  __int64 v6; // rcx
  unsigned __int8 v7; // cl
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  __int64 v11; // rcx
  unsigned __int8 v12; // cl
  size_t v13; // rdx
  unsigned __int64 v14; // rsi
  char *v15; // rsi
  __int64 v16; // rcx
  unsigned __int8 v17; // cl
  size_t v18; // rdx
  unsigned __int64 v19; // rsi
  char *v20; // rsi
  __int64 v21; // rcx

  v3 = (unsigned __int64)*(unsigned __int8 *)lhs >> 1;
  if ( (*(_BYTE *)lhs & 1) != 0 )
    v3 = *((_QWORD *)lhs + 1);
  v4 = *(unsigned __int8 *)rhs;
  if ( (v4 & 1) != 0 )
  {
    if ( v3 != *((_QWORD *)rhs + 1) )
      return 0;
  }
  else if ( v3 != v4 >> 1 )
  {
    return 0;
  }
  if ( (v4 & 1) != 0 )
    v5 = (char *)*((_QWORD *)rhs + 2);
  else
    v5 = (char *)rhs + 1;
  if ( (*(_BYTE *)lhs & 1) != 0 )
  {
    if ( v3 && memcmp(*((const void **)lhs + 2), v5, v3) )
      return 0;
  }
  else if ( v3 )
  {
    v6 = 0;
    while ( *((_BYTE *)lhs + v6 + 1) == v5[v6] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)lhs >> 1 == ++v6 )
        goto LABEL_18;
    }
    return 0;
  }
LABEL_18:
  v7 = *((_BYTE *)lhs + 24);
  v8 = (unsigned __int64)v7 >> 1;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)lhs + 4);
  v9 = *((unsigned __int8 *)rhs + 24);
  if ( (v9 & 1) != 0 )
  {
    if ( v8 != *((_QWORD *)rhs + 4) )
      return 0;
  }
  else if ( v8 != v9 >> 1 )
  {
    return 0;
  }
  if ( (v9 & 1) != 0 )
    v10 = (char *)*((_QWORD *)rhs + 5);
  else
    v10 = (char *)rhs + 25;
  if ( (v7 & 1) != 0 )
  {
    if ( v8 && memcmp(*((const void **)lhs + 5), v10, v8) )
      return 0;
  }
  else if ( v8 )
  {
    v11 = 0;
    while ( *((_BYTE *)lhs + v11 + 25) == v10[v11] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)lhs + 24) >> 1 == ++v11 )
        goto LABEL_35;
    }
    return 0;
  }
LABEL_35:
  v12 = *((_BYTE *)lhs + 48);
  v13 = (unsigned __int64)v12 >> 1;
  if ( (v12 & 1) != 0 )
    v13 = *((_QWORD *)lhs + 7);
  v14 = *((unsigned __int8 *)rhs + 48);
  if ( (v14 & 1) != 0 )
  {
    if ( v13 != *((_QWORD *)rhs + 7) )
      return 0;
  }
  else if ( v13 != v14 >> 1 )
  {
    return 0;
  }
  if ( (v14 & 1) != 0 )
    v15 = (char *)*((_QWORD *)rhs + 8);
  else
    v15 = (char *)rhs + 49;
  if ( (v12 & 1) != 0 )
  {
    if ( v13 && memcmp(*((const void **)lhs + 8), v15, v13) )
      return 0;
  }
  else if ( v13 )
  {
    v16 = 0;
    while ( *((_BYTE *)lhs + v16 + 49) == v15[v16] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)lhs + 48) >> 1 == ++v16 )
        goto LABEL_52;
    }
    return 0;
  }
LABEL_52:
  v17 = *((_BYTE *)lhs + 72);
  v18 = (unsigned __int64)v17 >> 1;
  if ( (v17 & 1) != 0 )
    v18 = *((_QWORD *)lhs + 10);
  v19 = *((unsigned __int8 *)rhs + 72);
  if ( (v19 & 1) == 0 )
  {
    if ( v18 == v19 >> 1 )
      goto LABEL_58;
    return 0;
  }
  if ( v18 != *((_QWORD *)rhs + 10) )
    return 0;
LABEL_58:
  if ( (v19 & 1) != 0 )
    v20 = (char *)*((_QWORD *)rhs + 11);
  else
    v20 = (char *)rhs + 73;
  if ( (v17 & 1) != 0 )
  {
    if ( v18 && memcmp(*((const void **)lhs + 11), v20, v18) )
      return 0;
  }
  else if ( v18 )
  {
    v21 = 0;
    while ( *((_BYTE *)lhs + v21 + 73) == v20[v21] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)lhs + 72) >> 1 == ++v21 )
        return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::equals(
                 (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)lhs + 152),
                 (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)rhs + 152));
    }
    return 0;
  }
  return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::equals(
           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)lhs + 152),
           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)rhs + 152));
}


// Address: 0x1522ab0 | Name: _ZN3RBX17LocalizationTable17compareEquivalentERKS0_S2_
bool __fastcall RBX::LocalizationTable::compareEquivalent(
        const RBX::LocalizationTable *lhs,
        const RBX::LocalizationTable *rhs)
{
  __int64 v2; // rcx
  bool result; // al
  _QWORD *v4; // r12
  unsigned __int64 v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > >::node_pointer node; // rbp
  __int64 v15; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // r15
  const RBX::LocalizationTable::Entry *v18; // rdi
  const RBX::LocalizationTable::Entry *v19; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *v20; // [rsp+10h] [rbp-38h]

  v2 = *((_QWORD *)lhs + 19);
  if ( v2 != *((_QWORD *)rhs + 19) )
    return 0;
  result = 1;
  if ( v2 )
  {
    v4 = *(_QWORD **)(*((_QWORD *)lhs + 22) + 8LL * *((_QWORD *)lhs + 18));
    if ( v4 )
    {
      v20 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)rhs + 136);
      while ( 1 )
      {
        v6 = *((unsigned __int8 *)v4 + 16);
        if ( (v6 & 1) != 0 )
        {
          v7 = (char *)v4[4];
          v8 = v4[3];
        }
        else
        {
          v7 = (char *)v4 + 17;
          v8 = v6 >> 1;
        }
        if ( v8 )
        {
          v9 = v8 & 1;
          if ( v8 == 1 )
          {
            v10 = 0;
            if ( !v9 )
              goto LABEL_17;
LABEL_16:
            v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
            goto LABEL_17;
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
            goto LABEL_16;
        }
        else
        {
          v10 = 0;
        }
LABEL_17:
        v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v20,
                      2147483649u
                    * ((21
                      * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                       ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                        ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)(v4 + 2),
                      (const std::equal_to<std::string > *)rhs + *((unsigned __int8 *)rhs + 136) + 137).node_;
        if ( !v13.node_ )
          return 0;
        node = v13.node_;
        v15 = v4[5];
        if ( v4[6] - v15 != *((_QWORD *)&node->value_base_.data_.data_.align_ + 4)
                          - *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) )
          return 0;
        if ( v4[6] != v15 )
        {
          v16 = 0;
          v17 = 0;
          do
          {
            v18 = *(const RBX::LocalizationTable::Entry **)(v15 + v16);
            if ( !v18 )
              return 0;
            v19 = *(const RBX::LocalizationTable::Entry **)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + v16);
            if ( !v19 || !RBX::LocalizationTable::compareEquals(v18, v19) )
              return 0;
            ++v17;
            v15 = v4[5];
            v16 += 16;
          }
          while ( v17 < (v4[6] - v15) >> 4 );
        }
        v4 = (_QWORD *)*v4;
        if ( !v4 )
          return 1;
      }
    }
  }
  return result;
}


// Address: 0x1522cf0 | Name: _ZNK3RBX17LocalizationTable9encodeCsvEv
RBX::LocalizationTable *__fastcall RBX::LocalizationTable::encodeCsv(RBX::LocalizationTable *this, __int64 a2)
{
  std::__tree<std::string> v3; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)&v3.__pair1_.__value_.__left_ = 0;
  v3.__begin_node_ = &v3.__pair1_.__value_;
  RBX::LocalizationTable::encodeCsv(this, a2, &v3, 0);
  std::__tree<std::string>::destroy(&v3, (std::__tree<std::string>::__node_pointer)v3.__pair1_.__value_.__left_);
  return this;
}


// Address: 0x1522d50 | Name: _ZNK3RBX17LocalizationTable9encodeCsvERKNSt3__13setINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_4lessIS8_EENS6_IS8_EEEEb
std::string *__fastcall RBX::LocalizationTable::encodeCsv(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  bool v10; // zf
  _QWORD *i; // r14
  _QWORD *v12; // rbx
  _QWORD *j; // r12
  _QWORD *v14; // rax
  _QWORD *k; // r15
  std::__tree<std::string>::__iter_pointer begin_node; // rbp
  unsigned __int64 left_low; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rdx
  _QWORD *p_left; // rcx
  std::__tree<std::string> *v21; // rax
  __int64 v22; // rbp
  const void *v23; // r14
  size_t v24; // rax
  size_t v25; // rbp
  char *v26; // rbx
  size_t v27; // r12
  std::__tree<std::string>::__iter_pointer v28; // rdx
  std::string *v29; // rbx
  unsigned __int64 v30; // rcx
  char *v31; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v32; // rcx
  const std::string *v33; // rdx
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  __int64 v36; // rdi
  unsigned __int64 v37; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v38; // rax
  const std::string **v39; // r15
  std::__tree<std::string>::__iter_pointer v40; // r13
  const std::string *v41; // r8
  unsigned __int64 v42; // rsi
  char *v43; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v44; // rsi
  __int64 v45; // r9
  unsigned __int64 v46; // rsi
  __int64 v47; // rbx
  unsigned __int64 v48; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v49; // rax
  const std::string *p_dest; // r12
  _QWORD *v51; // rcx
  std::__tree<std::string> *v52; // rax
  __int64 v53; // r13
  std::__tree<std::string> *v54; // rcx
  std::__tree<std::string> *v55; // rax
  __int64 v56; // rdx
  struct _Unwind_Exception *v58; // rax
  struct _Unwind_Exception *v59; // rbp
  std::__tree<std::string> v61; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+28h] [rbp-90h]
  __int128 dest; // [rsp+30h] [rbp-88h] BYREF
  void *ptr; // [rsp+40h] [rbp-78h]
  std::__tree<std::string> v65; // [rsp+50h] [rbp-68h] BYREF
  __int64 v66; // [rsp+68h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *v67; // [rsp+70h] [rbp-48h]
  std::__tree<std::string>::__iter_pointer v68; // [rsp+78h] [rbp-40h]
  const std::string **v69; // [rsp+80h] [rbp-38h]

  v62 = a2;
  *(_OWORD *)&v65.__pair1_.__value_.__left_ = 0;
  v65.__begin_node_ = &v65.__pair1_.__value_;
  *(_OWORD *)&v61.__pair1_.__value_.__left_ = 0;
  v61.__begin_node_ = &v61.__pair1_.__value_;
  v5 = (_QWORD *)*a3;
  v6 = a3 + 1;
  if ( (_QWORD *)*a3 != a3 + 1 )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v61,
        (std::__tree<std::string>::const_iterator)&v61.__pair1_,
        (const std::string *)(v5 + 4),
        (const std::string *)(v5 + 4));
      v7 = (_QWORD *)v5[1];
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = (_QWORD *)*v7;
        }
        while ( v7 );
      }
      else
      {
        v8 = (_QWORD *)v5[2];
        if ( (_QWORD *)*v8 != v5 )
        {
          v9 = (__int64)(v5 + 2);
          do
          {
            v8 = *(_QWORD **)(*(_QWORD *)v9 + 16LL);
            v10 = *v8 == *(_QWORD *)v9;
            v9 = *(_QWORD *)v9 + 16LL;
          }
          while ( !v10 );
        }
      }
      v5 = v8;
    }
    while ( v8 != v6 );
  }
  if ( *(_QWORD *)(v62 + 152) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(v62 + 176) + 8LL * *(_QWORD *)(v62 + 144)); i; i = (_QWORD *)*i )
    {
      if ( i[5] != i[6] )
      {
        std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
          &v65,
          (const std::string *)(i + 2),
          (const std::string *)(i + 2));
        v12 = (_QWORD *)i[5];
        for ( j = (_QWORD *)i[6]; v12 != j; v12 += 2 )
        {
          v14 = (_QWORD *)*v12;
          if ( *v12 )
          {
            if ( v14[21] )
            {
              for ( k = *(_QWORD **)(v14[24] + 8LL * v14[20]); k; k = (_QWORD *)*k )
                std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
                  &v61,
                  (const std::string *)(k + 2),
                  (const std::string *)(k + 2));
            }
          }
        }
      }
    }
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a4 )
    std::string::append(a1, byte_412EB3);
  std::string::append(a1, "Key,Context,Example,Source");
  begin_node = v61.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v61.__begin_node_ != &v61.__pair1_ )
  {
    do
    {
      std::string::append(a1, ",");
      left_low = LOBYTE(begin_node[4].__left_);
      if ( (left_low & 1) != 0 )
      {
        left = begin_node[6].__left_;
        v19 = begin_node[5].__left_;
      }
      else
      {
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&begin_node[4].__left_ + 1);
        v19 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
      }
      std::string::append(a1, left, v19);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v21 = (std::__tree<std::string> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v21 = (std::__tree<std::string> *)begin_node[2].__left_;
        if ( v21->__begin_node_ != begin_node )
        {
          v22 = (__int64)&begin_node[2];
          do
          {
            v21 = *(std::__tree<std::string> **)(*(_QWORD *)v22 + 16LL);
            v10 = v21->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v22;
            v22 = *(_QWORD *)v22 + 16LL;
          }
          while ( !v10 );
        }
      }
      begin_node = (std::__tree<std::string>::__iter_pointer)v21;
    }
    while ( v21 != (std::__tree<std::string> *)&v61.__pair1_ );
  }
  v23 = off_285B418;
  dest = 0;
  ptr = 0;
  v24 = strlen((const char *)off_285B418);
  if ( v24 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v59 = v58;
    if ( (*(_BYTE *)a1 & 1) != 0 )
      operator delete(*(void **)(a1 + 16));
    std::__tree<std::string>::destroy(&v61, (std::__tree<std::string>::__node_pointer)v61.__pair1_.__value_.__left_);
    std::__tree<std::string>::destroy(&v65, (std::__tree<std::string>::__node_pointer)v65.__pair1_.__value_.__left_);
    _Unwind_Resume(v59);
  }
  v25 = v24;
  if ( v24 >= 0x17 )
  {
    v27 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v26 = (char *)operator new(v27);
    ptr = v26;
    *(_QWORD *)&dest = v27 | 1;
    *((_QWORD *)&dest + 1) = v25;
    goto LABEL_37;
  }
  LOBYTE(dest) = 2 * v24;
  v26 = (char *)&dest + 1;
  if ( v24 )
LABEL_37:
    memcpy(v26, v23, v25);
  v26[v25] = 0;
  v28 = v65.__begin_node_;
  v29 = (std::string *)a1;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v65.__begin_node_ != &v65.__pair1_ )
  {
    v67 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > >,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string > > > *)(v62 + 136);
    v66 = 2147483649LL;
    do
    {
      v30 = LOBYTE(v28[4].__left_);
      if ( (v30 & 1) != 0 )
      {
        v31 = (char *)v28[6].__left_;
        v32 = v28[5].__left_;
      }
      else
      {
        v31 = (char *)&v28[4].__left_ + 1;
        v32 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(v30 >> 1);
      }
      v68 = v28;
      v33 = (const std::string *)&v28[4];
      if ( !v32 )
      {
        v35 = 0;
        goto LABEL_52;
      }
      v34 = (unsigned __int8)v32 & 1;
      if ( v32 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&dword_0 + 1) )
      {
        v35 = 0;
        if ( v34 )
          goto LABEL_51;
      }
      else
      {
        v36 = v34 - (_QWORD)v32;
        v35 = 0;
        do
        {
          v37 = v35 ^ (*v31 + (v35 >> 2) + (v35 << 6) + 2654435769u);
          v35 = v37 ^ (v31[1] + (v37 >> 2) + (v37 << 6) + 2654435769u);
          v31 += 2;
          v36 += 2;
        }
        while ( v36 );
        v29 = (std::string *)a1;
        if ( v34 )
LABEL_51:
          v35 ^= (v35 << 6) + 2654435769u + (v35 >> 2) + *v31;
      }
LABEL_52:
      v38.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>,std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v67,
                    v66
                  * ((21
                    * ((265 * ((~v35 + (v35 << 21)) ^ ((~v35 + (v35 << 21)) >> 24)))
                     ^ ((265 * ((~v35 + (v35 << 21)) ^ ((~v35 + (v35 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v35 + (v35 << 21)) ^ ((~v35 + (v35 << 21)) >> 24)))
                      ^ ((265 * ((~v35 + (v35 << 21)) ^ ((~v35 + (v35 << 21)) >> 24))) >> 14))) >> 28)),
                    v33,
                    (const std::equal_to<std::string > *)(*(unsigned __int8 *)(v62 + 136) + v62 + 137)).node_;
      v39 = (const std::string **)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 3);
      v69 = (const std::string **)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 4);
      if ( v39 != v69 )
      {
        while ( 1 )
        {
          std::string::append(v29, "\n");
          RBX::appendCsvCell(*v39, v29);
          std::string::append(v29, ",");
          RBX::appendCsvCell((const std::string *)((char *)*v39 + 48), v29);
          std::string::append(v29, ",");
          RBX::appendCsvCell((const std::string *)((char *)*v39 + 72), v29);
          std::string::append(v29, ",");
          RBX::appendCsvCell((const std::string *)((char *)*v39 + 24), v29);
          v40 = v61.__begin_node_;
          if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v61.__begin_node_ != &v61.__pair1_ )
            break;
LABEL_77:
          v39 += 2;
          if ( v39 == v69 )
            goto LABEL_78;
        }
        while ( 2 )
        {
          std::string::append(v29, ",");
          v42 = LOBYTE(v40[4].__left_);
          if ( (v42 & 1) != 0 )
          {
            v43 = (char *)v40[6].__left_;
            v44 = v40[5].__left_;
          }
          else
          {
            v43 = (char *)&v40[4].__left_ + 1;
            v44 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(v42 >> 1);
          }
          if ( !v44 )
          {
            v46 = 0;
            goto LABEL_66;
          }
          v45 = (unsigned __int8)v44 & 1;
          if ( v44 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&dword_0 + 1) )
          {
            v46 = 0;
            if ( !v45 )
              goto LABEL_66;
          }
          else
          {
            v47 = v45 - (_QWORD)v44;
            v46 = 0;
            do
            {
              v48 = v46 ^ (*v43 + (v46 >> 2) + (v46 << 6) + 2654435769u);
              v46 = v48 ^ (v43[1] + (v48 >> 2) + (v48 << 6) + 2654435769u);
              v43 += 2;
              v47 += 2;
            }
            while ( v47 );
            v29 = (std::string *)a1;
            if ( !v45 )
            {
LABEL_66:
              v41 = *v39;
              v49.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v41 + 152),
                            v66
                          * ((21
                            * ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24)))
                             ^ ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24))) >> 14)))
                           ^ ((21
                             * ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24)))
                              ^ ((265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24))) >> 14))) >> 28)),
                            (const std::string *)&v40[4],
                            (const std::equal_to<std::string > *)v41 + *((unsigned __int8 *)v41 + 152) + 153).node_;
              if ( v49.node_ )
              {
                p_dest = (const std::string *)(&v49.node_->value_base_.data_.data_.align_ + 3);
                if ( RBX::Localization::isEmptyString((const std::string *)(&v49.node_->value_base_.data_.data_.align_
                                                                          + 3)) )
                  p_dest = (const std::string *)&dest;
                RBX::appendCsvCell(p_dest, v29);
              }
              v51 = &v40[1].__left_->__left_;
              if ( v51 )
              {
                do
                {
                  v52 = (std::__tree<std::string> *)v51;
                  v51 = (_QWORD *)*v51;
                }
                while ( v51 );
              }
              else
              {
                v52 = (std::__tree<std::string> *)v40[2].__left_;
                if ( v52->__begin_node_ != v40 )
                {
                  v53 = (__int64)&v40[2];
                  do
                  {
                    v52 = *(std::__tree<std::string> **)(*(_QWORD *)v53 + 16LL);
                    v10 = v52->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v53;
                    v53 = *(_QWORD *)v53 + 16LL;
                  }
                  while ( !v10 );
                }
              }
              v40 = (std::__tree<std::string>::__iter_pointer)v52;
              if ( v52 == (std::__tree<std::string> *)&v61.__pair1_ )
                goto LABEL_77;
              continue;
            }
          }
          break;
        }
        v46 ^= (v46 << 6) + 2654435769u + (v46 >> 2) + *v43;
        goto LABEL_66;
      }
LABEL_78:
      v54 = (std::__tree<std::string> *)v68[1].__left_;
      if ( v54 )
      {
        do
        {
          v55 = v54;
          v54 = (std::__tree<std::string> *)v54->__begin_node_;
        }
        while ( v54 );
      }
      else
      {
        v55 = (std::__tree<std::string> *)v68[2].__left_;
        if ( v55->__begin_node_ != v68 )
        {
          v56 = (__int64)&v68[2];
          do
          {
            v55 = *(std::__tree<std::string> **)(*(_QWORD *)v56 + 16LL);
            v10 = v55->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v56;
            v56 = *(_QWORD *)v56 + 16LL;
          }
          while ( !v10 );
        }
      }
      v28 = (std::__tree<std::string>::__iter_pointer)v55;
    }
    while ( v55 != (std::__tree<std::string> *)&v65.__pair1_ );
  }
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  std::__tree<std::string>::destroy(&v61, (std::__tree<std::string>::__node_pointer)v61.__pair1_.__value_.__left_);
  std::__tree<std::string>::destroy(&v65, (std::__tree<std::string>::__node_pointer)v65.__pair1_.__value_.__left_);
  return v29;
}


// Address: 0x1523550 | Name: _ZNK3RBX17LocalizationTable18encodeCsvForExportEv
RBX::LocalizationTable *__fastcall RBX::LocalizationTable::encodeCsvForExport(RBX::LocalizationTable *this, __int64 a2)
{
  std::__tree<std::string> v3; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)&v3.__pair1_.__value_.__left_ = 0;
  v3.__begin_node_ = &v3.__pair1_.__value_;
  RBX::LocalizationTable::encodeCsv((__int64)this, a2, &v3, 1);
  std::__tree<std::string>::destroy(&v3, (std::__tree<std::string>::__node_pointer)v3.__pair1_.__value_.__left_);
  return this;
}


// Address: 0x15235b0 | Name: _ZN3RBXL13appendCsvCellERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_
void __fastcall RBX::appendCsvCell(const std::string *value, std::string *out)
{
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rax

  v4 = *(unsigned __int8 *)value;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)value + 2);
    v6 = *((_QWORD *)value + 1);
    if ( !v6 )
      goto LABEL_15;
  }
  else
  {
    v5 = (char *)value + 1;
    v6 = v4 >> 1;
    if ( !v6 )
    {
LABEL_15:
      std::string::append(out, v5, v6);
      return;
    }
  }
  v7 = 0;
  v8 = 0x100400002400LL;
  while ( 1 )
  {
    v9 = (unsigned __int8)v5[v7];
    if ( v9 <= 0x2C )
    {
      if ( _bittest64(&v8, v9) )
        break;
    }
    if ( v6 == ++v7 )
      goto LABEL_15;
  }
  if ( v6 == v7 || v7 == -1 )
    goto LABEL_15;
  std::string::append(out, "\"");
  v10 = *(unsigned __int8 *)value;
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)value + 1) )
      goto LABEL_25;
LABEL_17:
    v11 = 0;
    while ( 1 )
    {
      v12 = std::string::find(value, 34, v11);
      if ( v12 == -1 )
        break;
      v13 = v12;
      std::string::append(out, value, v11, v12 - v11);
      std::string::append(out, "\"\"");
      v11 = v13 + 1;
      v14 = *(unsigned __int8 *)value;
      if ( (v14 & 1) != 0 )
      {
        if ( v11 >= *((_QWORD *)value + 1) )
          goto LABEL_25;
      }
      else if ( v11 >= v14 >> 1 )
      {
        goto LABEL_25;
      }
    }
    std::string::append(out, value, v11, -1);
    goto LABEL_25;
  }
  if ( v10 >> 1 )
    goto LABEL_17;
LABEL_25:
  std::string::append(out, "\"");
}


// Address: 0x1523710 | Name: _ZN3RBX17LocalizationTable9decodeCsvEPKcmb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LocalizationTable::decodeCsv(
        RBX::LocalizationTable *this,
        const char *data,
        size_t size,
        bool strict)
{
  _BOOL4 v4; // r15d
  size_t v5; // rbx
  size_t v6; // rbp
  RBX::LocalizationTable *v7; // r14
  __int64 v8; // rdx
  const char *v9; // rdx
  unsigned __int64 v10; // r13
  __int64 v11; // rcx
  rbx::signals::slot_base *v12; // rbx
  __int64 v13; // rax
  rbx::signals::slot_base *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rbp
  __int64 v17; // rax
  bool v18; // zf
  __int128 v19; // xmm1
  unsigned __int64 v20; // r15
  RBX::OnDemandInstance *v21; // rbp
  _QWORD *v22; // rax
  char *v23; // rbp
  const __m128i *v24; // rbx
  _QWORD *v25; // rax
  char *v26; // rbp
  const __m128i *v27; // rbx
  _QWORD *v28; // rax
  char *v29; // rbp
  const __m128i *v30; // rbx
  _QWORD *v31; // rbx
  char *v32; // rbp
  __int128 v33; // xmm0
  void *v34; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // r12
  __int64 v36; // rbx
  unsigned __int64 v37; // rbp
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // rdx
  const std::string *v41; // r14
  unsigned __int64 v42; // rcx
  bool isEmptyString; // al
  char *v44; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v45; // rdi
  unsigned __int8 *v46; // rbx
  unsigned __int64 v47; // rax
  boost::detail::sp_counted_base *pi; // rbp
  void **v49; // r12
  const char *v50; // rsi
  const char *v51; // rdx
  const char *v52; // rcx
  __int64 v53; // r12
  rbx::signals::slot_base *v54; // rcx
  char v; // r14
  rbx::signals::slot_base *v56; // rax
  rbx::signals::slot_base *v57; // rbx
  __m128i *v58; // rax
  char v59; // al
  _QWORD *v60; // rax
  rbx::signals::slot_base *v61; // rax
  _QWORD *v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rdx
  __m128i *px; // rbp
  const __m128i *v66; // rbx
  unsigned __int64 v67; // rbx
  __int64 v68; // r13
  rbx::signals::slot_base *v69; // rbp
  const char *v70; // r14
  const char *dtor; // rdi
  int v72; // eax
  const char *v73; // rdi
  int v74; // eax
  const char *v75; // rdi
  int v76; // eax
  int v77; // eax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v78; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v79; // r15
  size_t v80; // rbp
  const void *v81; // r14
  unsigned __int64 v82; // rax
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  __m128i *v85; // rax
  char *v86; // rax
  void **v87; // rax
  rbx::signals::slot_base *v88; // rbp
  void **v89; // rbx
  void **v90; // rdi
  __int64 v91; // rbp
  boost::detail::sp_counted_base *v92; // rbx
  boost::detail::sp_counted_base *v93; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v94; // rbx
  void **v95; // rax
  void **v96; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v97; // rdi
  int v98; // [rsp+Ch] [rbp-1ECh] BYREF
  void *v99[2]; // [rsp+10h] [rbp-1E8h] BYREF
  void *v100; // [rsp+20h] [rbp-1D8h]
  boost::shared_ptr<RBX::LocalizationTable::Entry> entry; // [rsp+30h] [rbp-1C8h] BYREF
  RBX::Instance v102; // [rsp+40h] [rbp-1B8h] BYREF
  void *v103[2]; // [rsp+C0h] [rbp-138h] BYREF
  void *v104; // [rsp+D0h] [rbp-128h]
  __int64 v105; // [rsp+D8h] [rbp-120h]
  __int128 v106; // [rsp+E0h] [rbp-118h] BYREF
  __int128 v107; // [rsp+F0h] [rbp-108h] BYREF
  RBX::LocalizationTable *v108; // [rsp+100h] [rbp-F8h]
  unsigned __int64 v109; // [rsp+108h] [rbp-F0h]
  _BOOL8 v110; // [rsp+110h] [rbp-E8h]
  char v111[8]; // [rsp+118h] [rbp-E0h] BYREF
  __int128 v112; // [rsp+120h] [rbp-D8h]
  int v113; // [rsp+130h] [rbp-C8h]
  __int128 v114; // [rsp+138h] [rbp-C0h]
  char v115; // [rsp+148h] [rbp-B0h]
  __int128 v116; // [rsp+150h] [rbp-A8h]
  int v117; // [rsp+160h] [rbp-98h]
  __int128 v118; // [rsp+168h] [rbp-90h]
  char v119; // [rsp+178h] [rbp-80h]
  __int128 v120; // [rsp+180h] [rbp-78h]
  int v121; // [rsp+190h] [rbp-68h]
  __int128 v122; // [rsp+198h] [rbp-60h]
  __int128 v123; // [rsp+1A8h] [rbp-50h]
  __int128 v124; // [rsp+1B8h] [rbp-40h]

  v4 = strict;
  v5 = size;
  v6 = (size_t)data;
  v7 = this;
  if ( byte_2A28BE8 )
  {
    v8 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v8 & 1) != 0 )
      v9 = *(const char **)(v8 + 16);
    else
      v9 = (const char *)(v8 + 1);
    data = "LT::decodeCsv(%s) - size=%zu";
    FLog::FastLogFormatted(byte_2A28BE8, "LT::decodeCsv(%s) - size=%zu", v9, v5);
  }
  v98 = 0;
  v107 = 0;
  v106 = 0;
  memset(&v102.name, 0, 24);
  *(_OWORD *)v103 = 0;
  v104 = 0;
  v10 = v5 + v6;
  if ( v5 >= 3 )
  {
    v11 = *(unsigned __int8 *)(v6 + 2) ^ 0xBFu;
    size = v6 + 3;
    *(_WORD *)&strict = *(_WORD *)v6 ^ 0xBBEF | *(unsigned __int8 *)(v6 + 2) ^ 0xBF;
    if ( !strict )
      v6 += 3LL;
  }
  v12 = (rbx::signals::slot_base *)v6;
  if ( v10 == v6 )
    goto LABEL_20;
  v13 = ((_BYTE)v10 - (_BYTE)v6) & 1;
  if ( !(v10 + ~v6) )
  {
    *(_QWORD *)&strict = 0;
    size = v6;
    v14 = (rbx::signals::slot_base *)v6;
    if ( (((_BYTE)v10 - (_BYTE)v6) & 1) == 0 )
      goto LABEL_17;
LABEL_16:
    v17 = *(unsigned __int8 *)size;
    size = (size_t)byte_6143A0;
    *(_QWORD *)&strict = 16LL * strict;
    LOBYTE(v12) = byte_6143A0[strict + 256 + (unsigned __int64)byte_6143A0[v17]];
    goto LABEL_17;
  }
  data = (const char *)(v6 + v13 - v10);
  *(_QWORD *)&strict = 0;
  v14 = (rbx::signals::slot_base *)v6;
  size = v6;
  do
  {
    v15 = byte_6143A0[16 * strict + 256 + byte_6143A0[*(unsigned __int8 *)size]];
    v16 = *(unsigned __int8 *)(size + 1);
    size += 2LL;
    LOBYTE(v12) = byte_6143A0[16 * v15 + 256 + byte_6143A0[v16]];
    *(_QWORD *)&strict = (unsigned __int8)v12;
    data += 2;
  }
  while ( data );
  if ( v13 )
    goto LABEL_16;
LABEL_17:
  v18 = (_BYTE)v12 == 0;
  v12 = v14;
  if ( !v18 )
  {
    if ( v4 )
      RBX::throw_runtime_error((const char *)&stru_3EE259.redoSignal.head.px + 6, data, size, strict);
    goto LABEL_210;
  }
LABEL_20:
  v111[0] = 0;
  v112 = 0x10u;
  v19 = 0;
  v113 = 1065353216;
  v114 = 0;
  v115 = 0;
  v116 = 0x10u;
  v117 = 1065353216;
  v118 = 0;
  v119 = 0;
  v120 = 0x10u;
  v121 = 1065353216;
  v124 = 0;
  v123 = 0;
  v122 = 0;
  if ( (unsigned __int64)v12 < v10 )
  {
    HIDWORD(v102.combinedSignal.head.px) = v4;
    v108 = this;
    v20 = 0;
    v105 = 0;
    v21 = 0;
    v109 = v10;
    while ( 1 )
    {
      *(_OWORD *)v99 = v19;
      v100 = 0;
      if ( (unsigned __int64)v12 < v10 )
      {
        v53 = 1;
        while ( 1 )
        {
          *(_OWORD *)&v102._vptr$EventSource = v19;
          v102.weak_this_.pn.pi_ = 0;
          v = v12->strong.v;
          v56 = v12;
          v57 = (rbx::signals::slot_base *)((char *)&v12->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1);
          if ( v != 34 )
            v57 = v56;
          if ( (unsigned __int64)v57 < v10 )
          {
            while ( 1 )
            {
              data = (const char *)(unsigned int)SLOBYTE(v57->strong.v);
              if ( v != 34 )
              {
                v54 = v57;
                switch ( LOBYTE(v57->strong.v) )
                {
                  case 0xA:
                  case 0x2C:
                    goto LABEL_103;
                  case 0xD:
                    if ( (unsigned __int64)&v57->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1 >= v10 )
                      goto LABEL_102;
                    v54 = v57;
                    if ( BYTE1(v57->strong.v) != 10 )
                      goto LABEL_103;
                    goto LABEL_100;
                  case 0x22:
                    RBX::throw_runtime_error("Unescaped '\"' on row %zu, column %zu", (size_t)v21 + 1, v53);
                  default:
                    goto LABEL_99;
                }
              }
              if ( (_DWORD)data == 13 )
              {
                if ( (unsigned __int64)&v57->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1 >= v10
                  || BYTE1(v57->strong.v) != 10 )
                {
                  data = byte_9 + 1;
                  std::string::push_back(&v102, 10);
                  v19 = 0;
                }
              }
              else if ( (_DWORD)data == 34 )
              {
                v54 = (rbx::signals::slot_base *)((char *)&v57->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1);
                if ( (int *)((char *)&v57->strong.v + 1) == (int *)v10 )
                {
                  v54 = (rbx::signals::slot_base *)v10;
                  goto LABEL_103;
                }
                if ( LOBYTE(v54->strong.v) != 34 )
                  goto LABEL_103;
                data = (_BYTE *)(&inputbuff + 2);
                std::string::push_back(&v102, 34);
                v19 = 0;
                v57 = (rbx::signals::slot_base *)((char *)v57 + 1);
              }
              else
              {
LABEL_99:
                std::string::push_back(&v102, data);
                v19 = 0;
              }
LABEL_100:
              v57 = (rbx::signals::slot_base *)((char *)v57 + 1);
              v54 = v57;
              if ( (unsigned __int64)v57 >= v10 )
                goto LABEL_103;
            }
          }
LABEL_102:
          v54 = v57;
LABEL_103:
          v12 = v54;
          v58 = (__m128i *)v99[1];
          if ( v99[1] >= v100 )
          {
            data = (const char *)&v102;
            std::vector<std::string>::__emplace_back_slow_path<std::string>(
              (std::vector<std::string> *)v99,
              (std::string *)&v102);
            v19 = 0;
            if ( ((__int64)v102._vptr$EventSource & 1) != 0 )
            {
              operator delete(v102.weak_this_.pn.pi_);
              v19 = 0;
            }
            if ( (unsigned __int64)v12 >= v10 )
              goto LABEL_123;
          }
          else
          {
            *(_QWORD *)&strict = v102.weak_this_.pn.pi_;
            *((_QWORD *)v99[1] + 2) = v102.weak_this_.pn.pi_;
            *v58 = _mm_load_si128((const __m128i *)&v102);
            *(_OWORD *)&v102._vptr$EventSource = v19;
            v102.weak_this_.pn.pi_ = 0;
            v99[1] = (char *)v99[1] + 24;
            if ( (unsigned __int64)v12 >= v10 )
              goto LABEL_123;
          }
          v59 = v12->strong.v;
          if ( LOBYTE(v12->strong.v) == 10 )
          {
            v12 = (rbx::signals::slot_base *)((char *)v12 + 1);
            goto LABEL_123;
          }
          if ( v59 != 44 )
            break;
          v12 = (rbx::signals::slot_base *)((char *)v12 + 1);
          if ( v12 == (rbx::signals::slot_base *)v10 )
          {
            v60 = v99[1];
            if ( v99[1] >= v100 )
            {
              std::vector<std::string>::__emplace_back_slow_path<>((std::vector<std::string> *)v99);
              v19 = 0;
            }
            else
            {
              *(_OWORD *)v99[1] = v19;
              v60[2] = 0;
              v99[1] = (char *)v99[1] + 24;
            }
          }
          ++v53;
          if ( (unsigned __int64)v12 >= v10 )
            goto LABEL_123;
        }
        if ( v59 != 13 )
          RBX::throw_runtime_error(
            "Extra data found after end of quoted cell on row %zu, column %zu",
            (size_t)v21 + 1,
            v53);
        v61 = (rbx::signals::slot_base *)((char *)&v12->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1);
        if ( (unsigned __int64)&v12->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1 < v10 )
        {
          *(_QWORD *)&strict = (char *)&v12->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 2;
          if ( BYTE1(v12->strong.v) == 10 )
            v61 = (rbx::signals::slot_base *)((char *)&v12->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 2);
        }
        v12 = v61;
      }
LABEL_123:
      v102.onDemandPtr.px = v21;
      if ( !v21 )
        break;
      v49 = (void **)v99[0];
      size = 0xAAAAAAAAAAAAAAABLL;
      *(_QWORD *)&strict = 0xAAAAAAAAAAAAAAABLL * (((char *)v99[1] - (char *)v99[0]) >> 3);
      if ( strict != v20 )
        RBX::throw_runtime_error("Wrong number of columns on row %zu", (size_t)v102.onDemandPtr.px + 1);
      if ( v99[1] != v99[0] )
      {
        v62 = (char *)v99[0] + 8;
        v63 = 0;
        while ( 1 )
        {
          v64 = *((unsigned __int8 *)v62 - 8);
          if ( (v64 & 1) == 0 )
          {
            if ( v64 >> 1 )
              break;
            goto LABEL_131;
          }
          if ( *v62 )
            break;
LABEL_131:
          ++v63;
          v62 += 3;
          if ( v63 >= v20 )
            goto LABEL_190;
        }
        v102.ancestryChangedSignal.head.px = v12;
        boost::make_shared<RBX::LocalizationTable::Entry>();
        if ( (_BYTE)v98 )
        {
          px = (__m128i *)entry.px;
          v66 = (const __m128i *)((char *)v99[0] + 24 * v106);
          if ( (*(_BYTE *)entry.px & 1) != 0 )
          {
            **((_BYTE **)entry.px + 2) = 0;
            px->m128i_i64[1] = 0;
          }
          else
          {
            *(_WORD *)entry.px = 0;
          }
          std::string::reserve(px, 0);
          px[1].m128i_i64[0] = v66[1].m128i_i64[0];
          *px = _mm_loadu_si128(v66);
          *v66 = 0;
          v66[1].m128i_i64[0] = 0;
        }
        if ( BYTE1(v98) )
        {
          v22 = entry.px;
          v23 = (char *)entry.px + 48;
          v24 = (const __m128i *)((char *)v99[0] + 24 * *((_QWORD *)&v106 + 1));
          if ( (*((_BYTE *)entry.px + 48) & 1) != 0 )
          {
            **((_BYTE **)entry.px + 8) = 0;
            v22[7] = 0;
          }
          else
          {
            *(_WORD *)v23 = 0;
          }
          std::string::reserve(v23, 0);
          *((_QWORD *)v23 + 2) = v24[1].m128i_i64[0];
          *(__m128i *)v23 = _mm_loadu_si128(v24);
          *v24 = 0;
          v24[1].m128i_i64[0] = 0;
        }
        if ( BYTE2(v98) )
        {
          v25 = entry.px;
          v26 = (char *)entry.px + 72;
          v27 = (const __m128i *)((char *)v99[0] + 24 * v107);
          if ( (*((_BYTE *)entry.px + 72) & 1) != 0 )
          {
            **((_BYTE **)entry.px + 11) = 0;
            v25[10] = 0;
          }
          else
          {
            *(_WORD *)v26 = 0;
          }
          std::string::reserve(v26, 0);
          *((_QWORD *)v26 + 2) = v27[1].m128i_i64[0];
          *(__m128i *)v26 = _mm_loadu_si128(v27);
          *v27 = 0;
          v27[1].m128i_i64[0] = 0;
        }
        if ( HIBYTE(v98) )
        {
          v28 = entry.px;
          v29 = (char *)entry.px + 24;
          v30 = (const __m128i *)((char *)v99[0] + 24 * *((_QWORD *)&v107 + 1));
          if ( (*((_BYTE *)entry.px + 24) & 1) != 0 )
          {
            **((_BYTE **)entry.px + 5) = 0;
            v28[4] = 0;
          }
          else
          {
            *(_WORD *)v29 = 0;
          }
          std::string::reserve(v29, 0);
          *((_QWORD *)v29 + 2) = v30[1].m128i_i64[0];
          *(__m128i *)v29 = _mm_loadu_si128(v30);
          *v30 = 0;
          v30[1].m128i_i64[0] = 0;
        }
        RBX::Localization::Expression::Expression(
          (RBX::Localization::Expression *)&v102,
          (const std::string *)((char *)entry.px + 24));
        v31 = entry.px;
        v32 = (char *)entry.px + 96;
        if ( (*((_BYTE *)entry.px + 96) & 1) != 0 )
        {
          **((_BYTE **)entry.px + 14) = 0;
          v31[13] = 0;
        }
        else
        {
          *(_WORD *)v32 = 0;
        }
        std::string::reserve(v32, 0);
        *((_QWORD *)v32 + 2) = v102.weak_this_.pn.pi_;
        *(__m128i *)v32 = _mm_load_si128((const __m128i *)&v102);
        v33 = 0;
        memset(&v102, 0, 24);
        v31[15] = v102.descriptor;
        v34 = (void *)v31[16];
        if ( v34 )
        {
          v31[17] = v34;
          operator delete(v34);
          v33 = 0;
          *((_OWORD *)v31 + 8) = 0;
          v31[18] = 0;
        }
        v31[16] = v102.xmlId.px;
        *(RBX::GuidItem<RBX::Instance> *)(v31 + 17) = v102.RBX::GuidItem<RBX::Instance>;
        *(_OWORD *)&v102.xmlId.px = v33;
        v102.guid = 0;
        if ( ((__int64)v102._vptr$EventSource & 1) != 0 )
          operator delete(v102.weak_this_.pn.pi_);
        h = v102.name.h.h;
        if ( v102.children.object.px != v102.name.h.h )
        {
          v36 = 0;
          v37 = 0;
          do
          {
            v38 = *((_QWORD *)v103[0] + v37);
            v39 = *((unsigned __int8 *)h + v36);
            if ( (v39 & 1) != 0 )
            {
              if ( !*(_QWORD *)((char *)h + v36 + 8) )
                goto LABEL_59;
            }
            else if ( !(v39 >> 1) )
            {
              goto LABEL_59;
            }
            v40 = 3 * v38;
            v41 = (const std::string *)((char *)v99[0] + 24 * v38);
            v42 = *(unsigned __int8 *)v41;
            if ( (v42 & 1) != 0 )
            {
              if ( *((_QWORD *)v99[0] + v40 + 1) )
              {
LABEL_56:
                RBX::Localization::validateFormatString(v41);
                isEmptyString = RBX::Localization::isEmptyString(v41);
                v44 = (char *)h + v36;
                v45 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)entry.px + 152);
                if ( isEmptyString )
                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&,char const(&)[1]>(
                    v45,
                    v44,
                    (const std::string *)v44,
                    (const char (*)[1])&uri_string);
                else
                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&,std::string>(
                    v45,
                    v44,
                    (const std::string *)v44,
                    v41);
              }
            }
            else if ( v42 >> 1 )
            {
              goto LABEL_56;
            }
LABEL_59:
            ++v37;
            h = v102.name.h.h;
            v36 += 24;
          }
          while ( v37 < 0xAAAAAAAAAAAAAAABLL
                      * (((const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v102.children.object.px
                        - v102.name.h.h) >> 3) );
        }
        v46 = (unsigned __int8 *)entry.px;
        if ( RBX::Localization::isEmptyString((const std::string *)((char *)entry.px + 24)) )
        {
          v47 = *v46;
          if ( (v47 & 1) != 0 )
          {
            if ( !*((_QWORD *)v46 + 1) )
              goto LABEL_63;
          }
          else if ( !(v47 >> 1) )
          {
LABEL_63:
            RBX::throw_runtime_error("Cannot create entry with empty source text and no key.");
          }
        }
        data = (const char *)&entry;
        if ( !RBX::LocalizationTable::EntryIndex::addEntry((RBX::LocalizationTable::EntryIndex *)v111, &entry) )
        {
          if ( (*(_BYTE *)entry.px & 1) != 0 )
          {
            v50 = (const char *)*((_QWORD *)entry.px + 2);
            if ( (*((_BYTE *)entry.px + 24) & 1) != 0 )
              goto LABEL_77;
LABEL_74:
            v51 = (char *)entry.px + 25;
            if ( (*((_BYTE *)entry.px + 48) & 1) == 0 )
              goto LABEL_75;
LABEL_78:
            v52 = (const char *)*((_QWORD *)entry.px + 8);
          }
          else
          {
            v50 = (char *)entry.px + 1;
            if ( (*((_BYTE *)entry.px + 24) & 1) == 0 )
              goto LABEL_74;
LABEL_77:
            v51 = (const char *)*((_QWORD *)entry.px + 5);
            if ( (*((_BYTE *)entry.px + 48) & 1) != 0 )
              goto LABEL_78;
LABEL_75:
            v52 = (char *)entry.px + 49;
          }
          RBX::throw_runtime_error(
            "Entry has the same (key) or (key,source,context) tuple as another entry. key: \"%s\", source: \"%s\", context: \"%s\"",
            v50,
            v51,
            v52);
        }
        v12 = v102.ancestryChangedSignal.head.px;
        v19 = 0;
        pi = entry.pn.pi_;
        if ( entry.pn.pi_ )
        {
          if ( !_InterlockedSub(&entry.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 2))(
              pi,
              *(double *)&v33,
              0.0);
            v19 = 0;
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 3))(
                pi,
                *(double *)&v33,
                0.0);
              v19 = 0;
            }
          }
        }
        v49 = (void **)v99[0];
        if ( !v99[0] )
          goto LABEL_198;
LABEL_190:
        v87 = (void **)v99[1];
        if ( v99[1] == v49 )
        {
          v90 = v49;
        }
        else
        {
          v88 = v12;
          do
          {
            v89 = v87 - 3;
            if ( (*(_BYTE *)(v87 - 3) & 1) != 0 )
              operator delete(*(v87 - 1));
            v87 = v89;
          }
          while ( v49 != v89 );
          v90 = (void **)v99[0];
          v12 = v88;
        }
        v99[1] = v49;
        operator delete(v90);
        v19 = 0;
        goto LABEL_198;
      }
LABEL_189:
      if ( v49 )
        goto LABEL_190;
LABEL_198:
      v21 = (RBX::OnDemandInstance *)((char *)v102.onDemandPtr.px + 1);
      if ( (unsigned __int64)v12 >= v10 )
      {
        v91 = v105;
        v7 = v108;
        if ( v105 )
        {
          RBX::Instance::getFullName(&v102);
          v92 = (boost::detail::sp_counted_base *)((char *)&v102._vptr$EventSource + 1);
          v93 = (boost::detail::sp_counted_base *)((char *)&v102._vptr$EventSource + 1);
          if ( ((__int64)v102._vptr$EventSource & 1) != 0 )
            v93 = v102.weak_this_.pn.pi_;
          RBX::StandardOut::printf(
            MESSAGE_WARNING,
            "LocalizationTable:DecodeCsv dropped %zu entries with duplicate (key) or (key,source,context) from %s",
            v91,
            (const char *)v93);
          if ( byte_2A28BE8 )
          {
            if ( ((__int64)v102._vptr$EventSource & 1) != 0 )
              v92 = v102.weak_this_.pn.pi_;
            FLog::FastLogFormatted(
              byte_2A28BE8,
              "LocalizationTable:DecodeCsv dropped %zu entries with duplicate (key) or (key,source,context) from %s",
              v91,
              (const char *)v92);
          }
          if ( ((__int64)v102._vptr$EventSource & 1) != 0 )
            operator delete(v102.weak_this_.pn.pi_);
        }
        goto LABEL_208;
      }
    }
    entry.px = 0;
    v49 = (void **)v99[0];
    if ( v99[1] == v99[0] )
    {
      v20 = 0;
LABEL_188:
      if ( !(HIBYTE(v98) | (unsigned __int8)v98) )
        RBX::throw_runtime_error("Missing a Key or Source header column.", data, size, strict);
      goto LABEL_189;
    }
    v102.ancestryChangedSignal.head.px = v12;
    v67 = 0;
    while ( 1 )
    {
      v68 = 3 * v67;
      v69 = (rbx::signals::slot_base *)&v49[3 * v67];
      v70 = (char *)&v69->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1;
      if ( !(_BYTE)v98 )
      {
        dtor = (char *)&v49[3 * v67] + 1;
        if ( (v69->strong.v & 1) != 0 )
          dtor = (const char *)v69->dtor;
        data = "Key";
        v72 = strcmp(dtor, "Key");
        *(_QWORD *)&strict = &v106;
        size = (size_t)&v98;
        v19 = 0;
        if ( !v72 )
          goto LABEL_158;
      }
      if ( !BYTE1(v98) )
      {
        v73 = (char *)&v49[3 * v67] + 1;
        if ( (v69->strong.v & 1) != 0 )
          v73 = (const char *)v69->dtor;
        data = "Context";
        v74 = strcmp(v73, "Context");
        *(_QWORD *)&strict = (char *)&v106 + 8;
        size = (size_t)&v98 + 1;
        v19 = 0;
        if ( !v74 )
          goto LABEL_158;
      }
      if ( !BYTE2(v98) )
      {
        v75 = (char *)&v49[3 * v67] + 1;
        if ( (v69->strong.v & 1) != 0 )
          v75 = (const char *)v69->dtor;
        data = "Example";
        v76 = strcmp(v75, "Example");
        *(_QWORD *)&strict = &v107;
        size = (size_t)&v98 + 2;
        v19 = 0;
        if ( !v76 )
          goto LABEL_158;
      }
      if ( HIBYTE(v98) )
        goto LABEL_155;
      if ( (v69->strong.v & 1) != 0 )
        v70 = (const char *)v69->dtor;
      data = "Source";
      v77 = strcmp(v70, "Source");
      *(_QWORD *)&strict = (char *)&v107 + 8;
      size = (size_t)&v98 + 3;
      v19 = 0;
      if ( v77 )
      {
LABEL_155:
        *(_QWORD *)&strict = LOBYTE(v49[3 * v67]);
        if ( strict )
        {
          if ( v49[3 * v67 + 1] )
          {
LABEL_160:
            v78 = v102.name.h.h;
            v79 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v102.children.object.px;
            v102.propertyChangedSignal.head.px = v69;
            v110 = strict;
            if ( v102.name.h.h == v102.children.object.px )
            {
LABEL_178:
              if ( v78 != v79 )
              {
                if ( v110 )
                  v102.propertyChangedSignal.head.px = (rbx::signals::slot_base *)v49[v68 + 2];
                else
                  ++v102.propertyChangedSignal.head.px;
                RBX::throw_runtime_error(
                  "Duplicate locale column \"%s\"",
                  (const char *)v102.propertyChangedSignal.head.px);
              }
LABEL_179:
              data = (const char *)v102.propertyChangedSignal.head.px;
              RBX::Localization::localeIdCanonicalize(
                (__int64)&v102,
                (unsigned __int8 *)v102.propertyChangedSignal.head.px);
              v85 = (__m128i *)v102.children.object.px;
              if ( v102.children.object.px >= v102.children.object.pn.pi_ )
              {
                data = (const char *)&v102;
                std::vector<std::string>::__emplace_back_slow_path<std::string>(
                  (std::vector<std::string> *)&v102.name,
                  (std::string *)&v102);
                v19 = 0;
                if ( ((__int64)v102._vptr$EventSource & 1) != 0 )
                {
                  operator delete(v102.weak_this_.pn.pi_);
                  v19 = 0;
                }
              }
              else
              {
                *((_QWORD *)v102.children.object.px + 2) = v102.weak_this_.pn.pi_;
                *v85 = _mm_load_si128((const __m128i *)&v102);
                v19 = 0;
                memset(&v102, 0, 24);
                v102.children.object.px = (char *)v102.children.object.px + 24;
              }
              v86 = (char *)v103[1];
              if ( v103[1] >= v104 )
              {
                data = (const char *)&entry;
                std::vector<unsigned long>::__emplace_back_slow_path<unsigned long &>(
                  (std::vector<unsigned long> *)v103,
                  (unsigned __int64 *)&entry);
                v19 = 0;
              }
              else
              {
                *(_QWORD *)&strict = entry.px;
                *(_QWORD *)v103[1] = entry.px;
                v103[1] = v86 + 8;
              }
              goto LABEL_186;
            }
            if ( strict )
            {
              v80 = (size_t)v49[v68 + 1];
              v81 = v49[v68 + 2];
            }
            else
            {
              v81 = (char *)&v69->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1;
              v80 = (unsigned __int8)strict >> 1;
            }
            while ( 2 )
            {
              v82 = *(unsigned __int8 *)v78;
              if ( (v82 & 1) != 0 )
              {
                if ( *((_QWORD *)v78 + 1) != v80 )
                {
LABEL_176:
                  v78 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)((char *)v78 + 24);
                  if ( v78 == v79 )
                    goto LABEL_179;
                  continue;
                }
              }
              else if ( v82 >> 1 != v80 )
              {
                goto LABEL_176;
              }
              break;
            }
            if ( (v82 & 1) != 0 )
            {
              if ( !v80 || !memcmp(*((const void **)v78 + 2), v81, v80) )
                goto LABEL_178;
            }
            else
            {
              if ( !v80 )
                goto LABEL_178;
              v83 = v82 >> 1;
              v84 = 0;
              while ( *((_BYTE *)v78 + v84 + 1) == *((_BYTE *)v81 + v84) )
              {
                if ( v83 == ++v84 )
                  goto LABEL_178;
              }
            }
            goto LABEL_176;
          }
        }
        else if ( (unsigned __int64)strict >> 1 )
        {
          goto LABEL_160;
        }
      }
      else
      {
LABEL_158:
        *(_QWORD *)strict = v67;
        *(_BYTE *)size = 1;
      }
LABEL_186:
      v67 = (unsigned __int64)entry.px + 1;
      entry.px = (boost::shared_ptr<RBX::LocalizationTable::Entry>::element_type *)v67;
      v49 = (void **)v99[0];
      v20 = 0xAAAAAAAAAAAAAAABLL * (((char *)v99[1] - (char *)v99[0]) >> 3);
      if ( v67 >= v20 )
      {
        v10 = v109;
        v12 = v102.ancestryChangedSignal.head.px;
        goto LABEL_188;
      }
    }
  }
LABEL_208:
  RBX::LocalizationTable::EntryIndex::operator=(
    (RBX::LocalizationTable *)((char *)v7 + 136),
    (RBX::LocalizationTable::EntryIndex *)v111);
  RBX::LocalizationTable::invalidateCachedContentsJson(v7);
  RBX::LocalizationTable::EntryIndex::~EntryIndex((RBX::LocalizationTable::EntryIndex *)v111);
  if ( v103[0] )
  {
    v103[1] = v103[0];
    operator delete(v103[0]);
  }
LABEL_210:
  v94 = v102.name.h.h;
  if ( v102.name.h.h )
  {
    v95 = (void **)v102.children.object.px;
    if ( v102.children.object.px == v102.name.h.h )
    {
      v97 = v102.name.h.h;
    }
    else
    {
      do
      {
        v96 = v95 - 3;
        if ( (*(_BYTE *)(v95 - 3) & 1) != 0 )
          operator delete(*(v95 - 1));
        v95 = v96;
      }
      while ( v94 != (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v96 );
      v97 = v102.name.h.h;
    }
    v102.children.object.px = v94;
    operator delete(v97);
  }
}


// Address: 0x1524950 | Name: _ZN3RBX17LocalizationTable17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::LocalizationTable::onAncestorChanged(
        RBX::LocalizationTable *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *oldParent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // r12
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Instance *newParent; // rbx
  const RBX::Reflection::ClassDescriptor *v8; // r12
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax

  oldParent = event->oldParent;
  if ( oldParent )
  {
    while ( 1 )
    {
      descriptor = oldParent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v5 = oldParent->descriptor;
      v6 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                              + 364) )
      {
        oldParent = oldParent->parent;
        if ( oldParent )
          continue;
      }
      goto LABEL_8;
    }
    RBX::LocalizationService::invalidateAutoLocalizationTables((RBX::LocalizationService *)oldParent);
  }
LABEL_8:
  newParent = event->newParent;
  if ( newParent )
  {
    while ( 1 )
    {
      v8 = newParent->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
        break;
      v10 = newParent->descriptor;
      v11 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
      {
        newParent = newParent->parent;
        if ( newParent )
          continue;
      }
      goto LABEL_15;
    }
    RBX::LocalizationService::invalidateAutoLocalizationTables((RBX::LocalizationService *)newParent);
  }
LABEL_15:
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 16);
  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
}


// Address: 0x1524a80 | Name: _ZNK3RBX17LocalizationTable12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::LocalizationTable::askSetParent(const RBX::LocalizationTable *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1524a90 | Name: _ZNK3RBX17LocalizationTable35attemptTranslationByExpressionMatchERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_RKNS_12Localization19ParameterTranslatorERS7_RNSA_9MatchInfoEN5boost10shared_ptrINS_11TextScraperEEEb
__int64 __fastcall RBX::LocalizationTable::attemptTranslationByExpressionMatch(
        const RBX::LocalizationTable **this,
        const std::string *context,
        const std::string *text,
        const std::string *targetLocaleId,
        const RBX::Localization::ParameterTranslator *parameterTranslator,
        std::string *outText,
        RBX::Localization::MatchInfo *matchInfo,
        boost::shared_ptr<RBX::TextScraper> scraper)
{
  const RBX::LocalizationTable *v11; // rbp
  const RBX::LocalizationTable *i; // rax
  __int64 v13; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v16; // xmm1
  __int64 *v17; // r15
  size_t v18; // r14
  __int64 v19; // r12
  const std::string *v20; // rbp
  const char *v21; // rcx
  const char *v22; // r8
  unsigned __int64 v23; // rcx
  char *v24; // rdx
  size_t v25; // rcx
  const RBX::LocalizationTable *v26; // rcx
  size_t v27; // rax
  size_t v28; // r13
  __int64 v29; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >::const_iterator_0 v30; // rbp
  char *v31; // rax
  char *v32; // rdx
  bool v33; // cl
  __int64 v34; // rdx
  const char *v35; // rdx
  char *v36; // rcx
  const char *v37; // r8
  const char *v38; // r9
  const RBX::LocalizationTable *v39; // r15
  std::string *v40; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v41; // r14
  RBX::Localization::FormatInfo *v42; // r15
  char *v43; // rcx
  const char *v44; // rdx
  const char *v45; // r12
  RBX::Time v46; // xmm0_8
  RBX::Time v47; // xmm0_8
  void *v50[2]; // [rsp+10h] [rbp-108h] BYREF
  void *v51; // [rsp+20h] [rbp-F8h]
  const RBX::LocalizationTable *v52; // [rsp+28h] [rbp-F0h]
  void *ptr[2]; // [rsp+30h] [rbp-E8h] BYREF
  void *v54; // [rsp+40h] [rbp-D8h]
  double sec; // [rsp+50h] [rbp-C8h]
  char *testData; // [rsp+58h] [rbp-C0h]
  __int128 captures; // [rsp+60h] [rbp-B8h] BYREF
  void *v58; // [rsp+70h] [rbp-A8h]
  void *v59; // [rsp+80h] [rbp-98h]
  void *v60; // [rsp+88h] [rbp-90h]
  boost::shared_ptr<RBX::Instance>::element_type *v61; // [rsp+98h] [rbp-80h]
  const char *v62; // [rsp+A0h] [rbp-78h]
  std::string *v63; // [rsp+A8h] [rbp-70h]
  __int128 v64; // [rsp+B0h] [rbp-68h] BYREF
  void *v65; // [rsp+C0h] [rbp-58h]
  RBX::Localization::ParameterTranslator *v66; // [rsp+C8h] [rbp-50h]
  std::string *v67; // [rsp+D0h] [rbp-48h]
  RBX::Localization::FormatInfo *sourceFormatInfo; // [rsp+D8h] [rbp-40h]
  __int64 *v69; // [rsp+E0h] [rbp-38h]

  v63 = context;
  v11 = (const RBX::LocalizationTable *)this;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v52 = (const RBX::LocalizationTable *)this;
  v67 = outText;
  v66 = (RBX::Localization::ParameterTranslator *)parameterTranslator;
  if ( this )
  {
    for ( i = *(this + 11); i; i = (const RBX::LocalizationTable *)*((_QWORD *)i + 11) )
      v11 = i;
    v13 = *((_QWORD *)v11 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v11
      && *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v11)->px;
    }
  }
  else
  {
    px = 0;
  }
  v61 = px;
  v16 = 0;
  *(_OWORD *)ptr = 0;
  v54 = 0;
  v17 = (__int64 *)*((_QWORD *)v52 + 35);
  v69 = (__int64 *)*((_QWORD *)v52 + 36);
  if ( v17 != v69 )
  {
    sourceFormatInfo = (RBX::Localization::FormatInfo *)((char *)v52 + 376);
    testData = (char *)text + 1;
    v62 = (char *)targetLocaleId + 1;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    while ( 1 )
    {
      captures = v16;
      v58 = 0;
      v23 = *(unsigned __int8 *)text;
      if ( (v23 & 1) != 0 )
      {
        v24 = (char *)*((_QWORD *)text + 2);
        v25 = *((_QWORD *)text + 1);
      }
      else
      {
        v25 = v23 >> 1;
        v24 = testData;
      }
      if ( RBX::Localization::Expression::match(
             (const RBX::Localization::Expression *)(*v17 + 96),
             sourceFormatInfo,
             v24,
             v25,
             &captures) )
      {
        break;
      }
      v16 = 0;
LABEL_58:
      if ( (_QWORD)captures )
      {
        *((_QWORD *)&captures + 1) = captures;
        operator delete((void *)captures);
        v16 = 0;
      }
      v17 += 2;
      if ( v69 == v17 )
        goto LABEL_63;
    }
    if ( scraper.px->weak_this_.px )
      RBX::TextScraper::removeInActiveContext(scraper.px->weak_this_.px, v63, text);
    matchInfo->sourceMatch = 1;
    v26 = v52;
    matchInfo->foundInUGCTable = *((_BYTE *)v52 + 449) ^ 1;
    matchInfo->foundInWebBasedTable = *((_BYTE *)v26 + 450);
    v27 = RBX::LocalizationService::rankContextMatch(v63, (const std::string *)(*v17 + 48));
    v28 = v27;
    v16 = 0;
    if ( v19 && v27 <= v18 )
      goto LABEL_58;
    v19 = *v17;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
      v16 = 0;
      *(_OWORD *)ptr = 0;
      v54 = 0;
    }
    *(_OWORD *)ptr = captures;
    v54 = v58;
    captures = v16;
    v58 = 0;
    *(_OWORD *)v50 = v16;
    v51 = 0;
    v29 = *v17;
    RBX::Localization::localeIdCanonicalize((__int64)&v64, (unsigned __int8 *)targetLocaleId);
    v30.node_ = RBX::findLocaleWithFallback(
                  (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)(v29 + 152),
                  (const std::string *)&v64,
                  (std::string *)v50).node_;
    if ( (v64 & 1) != 0 )
      operator delete(v65);
    v16 = 0;
    if ( v30.node_ )
    {
      v20 = (const std::string *)(&v30.node_->value_base_.data_.data_.align_ + 3);
      if ( stru_2A28BF0.value )
      {
        if ( ((__int64)v50[0] & 1) != 0 )
          v31 = (char *)v50[1];
        else
          v31 = (char *)((unsigned __int64)LOBYTE(v50[0]) >> 1);
        v33 = 1;
        if ( v31 == &byte_7 )
        {
          v33 = (unsigned int)std::string::compare(v50, 0, -1, "zh-hans", 7) != 0;
          v16 = 0;
        }
        if ( v33 && byte_2A28BE8 )
        {
          v34 = *((_QWORD *)v52 + 8);
          if ( (*(_BYTE *)v34 & 1) != 0 )
            v35 = *(const char **)(v34 + 16);
          else
            v35 = (const char *)(v34 + 1);
          v36 = testData;
          if ( (*(_BYTE *)text & 1) != 0 )
            v36 = (char *)*((_QWORD *)text + 2);
          v37 = v62;
          if ( (*(_BYTE *)targetLocaleId & 1) != 0 )
            v37 = (const char *)*((_QWORD *)targetLocaleId + 2);
          v38 = (char *)v50 + 1;
          if ( ((__int64)v50[0] & 1) != 0 )
            v38 = (const char *)v51;
          FLog::FastLogFormatted(
            byte_2A28BE8,
            "attemptTranslationByExpressionMatch used non Chinese locale for translation: table=%s, text=%s, localeId=%s,"
            " fallbackLocale=%s",
            v35,
            v36,
            v37,
            v38);
          v16 = 0;
        }
      }
LABEL_55:
      if ( ((__int64)v50[0] & 1) == 0 )
      {
LABEL_57:
        v18 = v28;
        goto LABEL_58;
      }
LABEL_56:
      operator delete(v51);
      v16 = 0;
      goto LABEL_57;
    }
    if ( v19 && stru_2A28C20.value )
    {
      v20 = 0;
      if ( !byte_2A28BE8 )
        goto LABEL_55;
      v32 = testData;
      if ( (*(_BYTE *)text & 1) != 0 )
        v32 = (char *)*((_QWORD *)text + 2);
      if ( (*(_BYTE *)(v19 + 24) & 1) != 0 )
        v21 = *(const char **)(v19 + 40);
      else
        v21 = (const char *)(v19 + 25);
      v22 = v62;
      if ( (*(_BYTE *)targetLocaleId & 1) != 0 )
        v22 = (const char *)*((_QWORD *)targetLocaleId + 2);
      FLog::FastLogFormatted(
        byte_2A28BE8,
        "attemptTranslationByExpressionMatch matched expression but missing locale for translation. text=%s, bestEntry=%s, locale=%s",
        v32,
        v21,
        v22);
      v16 = 0;
    }
    v20 = 0;
    if ( ((__int64)v50[0] & 1) == 0 )
      goto LABEL_57;
    goto LABEL_56;
  }
  v20 = 0;
  v19 = 0;
LABEL_63:
  v39 = v52;
  if ( LOBYTE(scraper.pn.pi_) || !*((_BYTE *)v52 + 450) )
  {
    v41 = v61;
    if ( v20 && v19 )
    {
      RBX::Localization::Expression::Expression((RBX::Localization::Expression *)&captures, v20);
      RBX::Localization::buildReplaceMap(
        (std::vector<unsigned long> *)v50,
        (const RBX::Localization::Expression *)(v19 + 96),
        (const RBX::Localization::Expression *)&captures);
      v40 = v67;
      v42 = (RBX::Localization::FormatInfo *)((char *)v39 + 376);
      if ( (*(_BYTE *)text & 1) != 0 )
        v43 = (char *)*((_QWORD *)text + 2);
      else
        v43 = (char *)text + 1;
      RBX::Localization::Expression::reformat(
        (std::string *)&v64,
        (__int64)&captures,
        v42,
        v43,
        (__int64 *)ptr,
        v50,
        v66);
      if ( (*(_BYTE *)v40 & 1) != 0 )
      {
        **((_BYTE **)v40 + 2) = 0;
        *((_QWORD *)v40 + 1) = 0;
      }
      else
      {
        *(_WORD *)v40 = 0;
      }
      std::string::reserve(v40, 0);
      *((_QWORD *)v40 + 2) = v65;
      *(_OWORD *)v40 = v64;
      if ( v41 && stru_2A27878.value )
      {
        v46.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        RBX::LocalizationService::LocalizationServicePerformanceAnalytics::updateAttemptTranslationByExpressionData(
          (RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)&v41[2].descriptor,
          (v46.sec - sec) * 1000.0,
          *(const double *)&v16,
          text);
      }
      if ( v50[0] )
      {
        v50[1] = v50[0];
        operator delete(v50[0]);
      }
      if ( v59 )
      {
        v60 = v59;
        operator delete(v59);
      }
      if ( (captures & 1) != 0 )
        operator delete(v58);
      LOBYTE(v40) = 1;
      goto LABEL_97;
    }
    if ( !v19 || !byte_2A28BE8 )
      goto LABEL_94;
    if ( (*(_BYTE *)text & 1) != 0 )
    {
      v44 = (const char *)*((_QWORD *)text + 2);
      if ( (*(_BYTE *)(v19 + 24) & 1) != 0 )
      {
LABEL_76:
        v45 = *(const char **)(v19 + 40);
LABEL_93:
        FLog::FastLogFormatted(
          byte_2A28BE8,
          "attemptTranslationByExpressionMatch matched expression but failed to translate. text=%s, bestEntry=%s",
          v44,
          v45);
LABEL_94:
        LODWORD(v40) = 0;
        if ( v41 && stru_2A27878.value )
          goto LABEL_96;
        goto LABEL_97;
      }
    }
    else
    {
      v44 = (char *)text + 1;
      if ( (*(_BYTE *)(v19 + 24) & 1) != 0 )
        goto LABEL_76;
    }
    v45 = (const char *)(v19 + 25);
    goto LABEL_93;
  }
  LODWORD(v40) = 0;
  v41 = v61;
  if ( v61 && stru_2A27878.value )
  {
LABEL_96:
    v47.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    RBX::LocalizationService::LocalizationServicePerformanceAnalytics::updateAttemptTranslationByExpressionData(
      (RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)&v41[2].descriptor,
      (v47.sec - sec) * 1000.0,
      *(const double *)&v16,
      text);
    LODWORD(v40) = 0;
  }
LABEL_97:
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return (unsigned int)v40;
}


// Address: 0x1525240 | Name: _Z22Class_getDescriptorPtrPN3RBX17LocalizationTableE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LocalizationTable *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A29820;
  if ( !qword_2A29820 )
  {
    if ( !(_BYTE)byte_2A29B68 )
    {
      if ( __cxa_guard_acquire(&byte_2A29B68) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A29828,
          v2,
          "LocalizationTable",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A29B60._vptr$ICreator = (int (**)(void))&off_28C02B0;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A29830, &stru_2A29B60);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LocalizationTable,true>::~ClassRegistrar,
          &unk_2A29828,
          &dso_handle);
        __cxa_guard_release(&byte_2A29B68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A29828;
    qword_2A29820 = (RBX::Reflection::ClassDescriptor *)&unk_2A29828;
  }
  return result;
}


// Address: 0x1525390 | Name: _Z16Class_getNamePtrPN3RBX17LocalizationTableE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LocalizationTable *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A29B70;
  if ( !qword_2A29B70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A29B70 = result;
  }
  return result;
}


// Address: 0x15269c0 | Name: __cxx_global_var_init.120
void __cdecl _cxx_global_var_init_120()
{
  char *v0; // r12
  std::initializer_list<std::pair<const std::string,std::vector<std::string> > > *v1; // r14
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rbp
  void *v5; // rdi
  void **v6; // rbx
  void **v7; // rax
  void **v8; // rbp
  void *v9; // rdi
  void **v10; // rbx
  void **v11; // rax
  void **v12; // rbp
  void *v13; // rdi
  void **v14; // rbx
  void **v15; // rax
  void **v16; // rbp
  void *v17; // rdi
  void **v18; // rbx
  void **v19; // rax
  void **v20; // rbp
  void *v21; // rdi
  void **v22; // rbx
  void **v23; // rax
  void **v24; // rbp
  void *v25; // rdi
  void **v26; // rbx
  void **v27; // rax
  void **v28; // rbp
  void *v29; // rdi
  void **v30; // rbx
  void **v31; // rax
  void **v32; // rbp
  void *v33; // rdi
  void **v34; // rbx
  void **v35; // rax
  void **v36; // rbp
  void *v37; // rdi
  void **v38; // rbx
  void **v39; // rax
  void **v40; // rbp
  void *v41; // rdi
  void **v42; // rbx
  void **v43; // rax
  void **v44; // rbp
  void *v45; // rdi
  void **v46; // rbx
  void **v47; // rax
  void **v48; // rbp
  void *v49; // rdi
  void **v50; // rbx
  void **v51; // rax
  void **v52; // rbp
  void *v53; // rdi
  void **v54; // rbx
  void **v55; // rax
  void **v56; // rbp
  void *v57; // rdi
  void **v58; // rbx
  void **v59; // rax
  void **v60; // rbp
  void *v61; // rdi
  void **v62; // rbx
  void **v63; // rax
  void **v64; // rbp
  void *v65; // rdi
  void **v66; // rbx
  void **v67; // rax
  void **v68; // rbp
  void *v69; // rdi
  void *v70[2]; // [rsp+0h] [rbp-BD8h] BYREF
  char *v71; // [rsp+10h] [rbp-BC8h]
  void *v72[2]; // [rsp+20h] [rbp-BB8h] BYREF
  char *v73; // [rsp+30h] [rbp-BA8h]
  void *v74[2]; // [rsp+40h] [rbp-B98h] BYREF
  char *v75; // [rsp+50h] [rbp-B88h]
  void *v76[2]; // [rsp+60h] [rbp-B78h] BYREF
  char *v77; // [rsp+70h] [rbp-B68h]
  void *v78[2]; // [rsp+80h] [rbp-B58h] BYREF
  char *v79; // [rsp+90h] [rbp-B48h]
  void *v80[2]; // [rsp+A0h] [rbp-B38h] BYREF
  char *v81; // [rsp+B0h] [rbp-B28h]
  void *v82[2]; // [rsp+C0h] [rbp-B18h] BYREF
  char *v83; // [rsp+D0h] [rbp-B08h]
  void *v84[2]; // [rsp+E0h] [rbp-AF8h] BYREF
  char *v85; // [rsp+F0h] [rbp-AE8h]
  void *v86[2]; // [rsp+100h] [rbp-AD8h] BYREF
  char *v87; // [rsp+110h] [rbp-AC8h]
  void *v88[2]; // [rsp+120h] [rbp-AB8h] BYREF
  char *v89; // [rsp+130h] [rbp-AA8h]
  void *ptr[2]; // [rsp+140h] [rbp-A98h] BYREF
  char *v91; // [rsp+150h] [rbp-A88h]
  void *v92[2]; // [rsp+160h] [rbp-A78h] BYREF
  char *v93; // [rsp+170h] [rbp-A68h]
  void *v94[2]; // [rsp+180h] [rbp-A58h] BYREF
  char *v95; // [rsp+190h] [rbp-A48h]
  void *v96[2]; // [rsp+1A0h] [rbp-A38h] BYREF
  char *v97; // [rsp+1B0h] [rbp-A28h]
  void *v98[2]; // [rsp+1C0h] [rbp-A18h] BYREF
  char *v99; // [rsp+1D0h] [rbp-A08h]
  void *v100[2]; // [rsp+1E0h] [rbp-9F8h] BYREF
  char *v101; // [rsp+1F0h] [rbp-9E8h]
  __int128 v102; // [rsp+200h] [rbp-9D8h] BYREF
  void *v103; // [rsp+210h] [rbp-9C8h]
  __int128 v104; // [rsp+218h] [rbp-9C0h] BYREF
  void *v105; // [rsp+228h] [rbp-9B0h]
  __int128 v106; // [rsp+230h] [rbp-9A8h] BYREF
  void *v107; // [rsp+240h] [rbp-998h]
  char v108; // [rsp+248h] [rbp-990h] BYREF
  char v109[9]; // [rsp+249h] [rbp-98Fh] BYREF
  __int16 v110; // [rsp+252h] [rbp-986h]
  int v111; // [rsp+254h] [rbp-984h]
  void *v112; // [rsp+258h] [rbp-980h]
  __int128 v113; // [rsp+260h] [rbp-978h] BYREF
  void *v114; // [rsp+270h] [rbp-968h]
  __int128 v115; // [rsp+278h] [rbp-960h] BYREF
  void *v116; // [rsp+288h] [rbp-950h]
  __int128 v117; // [rsp+290h] [rbp-948h] BYREF
  void *v118; // [rsp+2A0h] [rbp-938h]
  __int128 v119; // [rsp+2A8h] [rbp-930h] BYREF
  void *v120; // [rsp+2B8h] [rbp-920h]
  __int128 v121; // [rsp+2C0h] [rbp-918h] BYREF
  void *v122; // [rsp+2D0h] [rbp-908h]
  __int128 v123; // [rsp+2D8h] [rbp-900h] BYREF
  void *v124; // [rsp+2E8h] [rbp-8F0h]
  __int128 v125; // [rsp+2F0h] [rbp-8E8h] BYREF
  void *v126; // [rsp+300h] [rbp-8D8h]
  __int128 v127; // [rsp+308h] [rbp-8D0h] BYREF
  void *v128; // [rsp+318h] [rbp-8C0h]
  __int128 v129; // [rsp+320h] [rbp-8B8h] BYREF
  void *v130; // [rsp+330h] [rbp-8A8h]
  __int128 v131; // [rsp+338h] [rbp-8A0h] BYREF
  void *v132; // [rsp+348h] [rbp-890h]
  __int128 v133; // [rsp+350h] [rbp-888h] BYREF
  void *v134; // [rsp+360h] [rbp-878h]
  __int128 v135; // [rsp+368h] [rbp-870h] BYREF
  void *v136; // [rsp+378h] [rbp-860h]
  __int128 v137; // [rsp+380h] [rbp-858h] BYREF
  void *v138; // [rsp+390h] [rbp-848h]
  __int128 v139; // [rsp+398h] [rbp-840h] BYREF
  void *v140; // [rsp+3A8h] [rbp-830h]
  __int128 v141; // [rsp+3B0h] [rbp-828h] BYREF
  void *v142; // [rsp+3C0h] [rbp-818h]
  __int128 v143; // [rsp+3C8h] [rbp-810h] BYREF
  void *v144; // [rsp+3D8h] [rbp-800h]
  __int128 v145; // [rsp+3E0h] [rbp-7F8h] BYREF
  void *v146; // [rsp+3F0h] [rbp-7E8h]
  __int128 v147; // [rsp+3F8h] [rbp-7E0h] BYREF
  void *v148; // [rsp+408h] [rbp-7D0h]
  __int128 v149; // [rsp+410h] [rbp-7C8h] BYREF
  void *v150; // [rsp+420h] [rbp-7B8h]
  __int128 v151; // [rsp+428h] [rbp-7B0h] BYREF
  void *v152; // [rsp+438h] [rbp-7A0h]
  __int128 v153; // [rsp+440h] [rbp-798h] BYREF
  void *v154; // [rsp+450h] [rbp-788h]
  __int128 v155; // [rsp+458h] [rbp-780h] BYREF
  void *v156; // [rsp+468h] [rbp-770h]
  __int128 v157; // [rsp+470h] [rbp-768h] BYREF
  void *v158; // [rsp+480h] [rbp-758h]
  __int128 v159; // [rsp+488h] [rbp-750h] BYREF
  void *v160; // [rsp+498h] [rbp-740h]
  __int128 v161; // [rsp+4A0h] [rbp-738h] BYREF
  void *v162; // [rsp+4B0h] [rbp-728h]
  __int128 v163; // [rsp+4B8h] [rbp-720h] BYREF
  void *v164; // [rsp+4C8h] [rbp-710h]
  __int128 v165; // [rsp+4D0h] [rbp-708h] BYREF
  void *v166; // [rsp+4E0h] [rbp-6F8h]
  __int128 v167; // [rsp+4E8h] [rbp-6F0h] BYREF
  void *v168; // [rsp+4F8h] [rbp-6E0h]
  __int128 v169; // [rsp+500h] [rbp-6D8h] BYREF
  void *v170; // [rsp+510h] [rbp-6C8h]
  __int128 v171; // [rsp+518h] [rbp-6C0h] BYREF
  void *v172; // [rsp+528h] [rbp-6B0h]
  __int128 v173; // [rsp+530h] [rbp-6A8h] BYREF
  void *v174; // [rsp+540h] [rbp-698h]
  __int128 v175; // [rsp+548h] [rbp-690h] BYREF
  void *v176; // [rsp+558h] [rbp-680h]
  __int128 v177; // [rsp+560h] [rbp-678h] BYREF
  void *v178; // [rsp+570h] [rbp-668h]
  __int128 v179; // [rsp+578h] [rbp-660h] BYREF
  void *v180; // [rsp+588h] [rbp-650h]
  __int128 v181; // [rsp+590h] [rbp-648h] BYREF
  void *v182; // [rsp+5A0h] [rbp-638h]
  __int128 v183; // [rsp+5A8h] [rbp-630h] BYREF
  void *v184; // [rsp+5B8h] [rbp-620h]
  __int128 v185; // [rsp+5C0h] [rbp-618h] BYREF
  void *v186; // [rsp+5D0h] [rbp-608h]
  __int128 v187; // [rsp+5D8h] [rbp-600h] BYREF
  void *v188; // [rsp+5E8h] [rbp-5F0h]
  __int128 v189; // [rsp+5F0h] [rbp-5E8h] BYREF
  void *v190; // [rsp+600h] [rbp-5D8h]
  __int128 v191; // [rsp+610h] [rbp-5C8h] BYREF
  void *v192; // [rsp+620h] [rbp-5B8h]
  __int128 v193; // [rsp+630h] [rbp-5A8h] BYREF
  void *v194; // [rsp+640h] [rbp-598h]
  __int128 v195; // [rsp+650h] [rbp-588h] BYREF
  void *v196; // [rsp+660h] [rbp-578h]
  __int128 v197; // [rsp+670h] [rbp-568h] BYREF
  void *v198; // [rsp+680h] [rbp-558h]
  __int128 v199; // [rsp+690h] [rbp-548h] BYREF
  void *v200; // [rsp+6A0h] [rbp-538h]
  __int128 v201; // [rsp+6B0h] [rbp-528h] BYREF
  void *v202; // [rsp+6C0h] [rbp-518h]
  __int128 v203; // [rsp+6D0h] [rbp-508h] BYREF
  void *v204; // [rsp+6E0h] [rbp-4F8h]
  __int128 v205; // [rsp+6F0h] [rbp-4E8h] BYREF
  void *v206; // [rsp+700h] [rbp-4D8h]
  __int128 v207; // [rsp+710h] [rbp-4C8h] BYREF
  void *v208; // [rsp+720h] [rbp-4B8h]
  __int128 v209; // [rsp+730h] [rbp-4A8h] BYREF
  void *v210; // [rsp+740h] [rbp-498h]
  __int128 v211; // [rsp+750h] [rbp-488h] BYREF
  void *v212; // [rsp+760h] [rbp-478h]
  __int128 v213; // [rsp+770h] [rbp-468h] BYREF
  void *v214; // [rsp+780h] [rbp-458h]
  __int128 v215; // [rsp+790h] [rbp-448h] BYREF
  void *v216; // [rsp+7A0h] [rbp-438h]
  __int128 v217; // [rsp+7B0h] [rbp-428h] BYREF
  void *v218; // [rsp+7C0h] [rbp-418h]
  __int128 v219; // [rsp+7D0h] [rbp-408h] BYREF
  void *v220; // [rsp+7E0h] [rbp-3F8h]
  __int128 v221; // [rsp+7F0h] [rbp-3E8h] BYREF
  void *v222; // [rsp+800h] [rbp-3D8h]
  __int128 v223; // [rsp+810h] [rbp-3C8h] BYREF
  void *v224; // [rsp+820h] [rbp-3B8h]
  __int128 v225; // [rsp+830h] [rbp-3A8h] BYREF
  void *v226; // [rsp+840h] [rbp-398h]
  __int128 v227; // [rsp+850h] [rbp-388h] BYREF
  void *v228; // [rsp+860h] [rbp-378h]
  __int128 v229; // [rsp+870h] [rbp-368h] BYREF
  void *v230; // [rsp+880h] [rbp-358h]
  char v231; // [rsp+890h] [rbp-348h] BYREF
  char v232[7]; // [rsp+891h] [rbp-347h] BYREF
  void *v233[2]; // [rsp+898h] [rbp-340h]
  std::initializer_list<std::pair<const std::string,std::vector<std::string> > > __il; // [rsp+8A8h] [rbp-330h] BYREF
  char v235[24]; // [rsp+8C0h] [rbp-318h] BYREF
  char v236[24]; // [rsp+8D8h] [rbp-300h] BYREF
  char v237[24]; // [rsp+8F0h] [rbp-2E8h] BYREF
  char v238[24]; // [rsp+908h] [rbp-2D0h] BYREF
  char v239[24]; // [rsp+920h] [rbp-2B8h] BYREF
  char v240[24]; // [rsp+938h] [rbp-2A0h] BYREF
  char v241[24]; // [rsp+950h] [rbp-288h] BYREF
  char v242[24]; // [rsp+968h] [rbp-270h] BYREF
  char v243[24]; // [rsp+980h] [rbp-258h] BYREF
  char v244[24]; // [rsp+998h] [rbp-240h] BYREF
  char v245[24]; // [rsp+9B0h] [rbp-228h] BYREF
  char v246[24]; // [rsp+9C8h] [rbp-210h] BYREF
  char v247[24]; // [rsp+9E0h] [rbp-1F8h] BYREF
  char v248[24]; // [rsp+9F8h] [rbp-1E0h] BYREF
  char v249[24]; // [rsp+A10h] [rbp-1C8h] BYREF
  char v250[24]; // [rsp+A28h] [rbp-1B0h] BYREF
  char v251[24]; // [rsp+A40h] [rbp-198h] BYREF
  char v252[24]; // [rsp+A58h] [rbp-180h] BYREF
  char v253[24]; // [rsp+A70h] [rbp-168h] BYREF
  char v254[24]; // [rsp+A88h] [rbp-150h] BYREF
  char v255[24]; // [rsp+AA0h] [rbp-138h] BYREF
  char v256[24]; // [rsp+AB8h] [rbp-120h] BYREF
  char v257[24]; // [rsp+AD0h] [rbp-108h] BYREF
  char v258[24]; // [rsp+AE8h] [rbp-F0h] BYREF
  char v259[24]; // [rsp+B00h] [rbp-D8h] BYREF
  char v260[24]; // [rsp+B18h] [rbp-C0h] BYREF
  char v261[24]; // [rsp+B30h] [rbp-A8h] BYREF
  char v262[24]; // [rsp+B48h] [rbp-90h] BYREF
  char v263[24]; // [rsp+B60h] [rbp-78h] BYREF
  char v264[24]; // [rsp+B78h] [rbp-60h] BYREF
  char v265[24]; // [rsp+B90h] [rbp-48h] BYREF
  char v266; // [rsp+BA8h] [rbp-30h] BYREF

  v229 = 0;
  v230 = 0;
  strcpy((char *)&v229, "\nen-us");
  v149 = 0;
  v150 = 0;
  strcpy((char *)&v149, "\nen-gb");
  v151 = 0;
  v152 = 0;
  strcpy((char *)&v151, "\nen-au");
  v153 = 0;
  v154 = 0;
  strcpy((char *)&v153, "\nen-nz");
  v155 = 0;
  v156 = 0;
  strcpy((char *)&v155, "\nen-ca");
  v88[1] = operator new(0x60u);
  v88[0] = v88[1];
  v89 = (char *)v88[1] + 96;
  std::string::basic_string(v88[1], &v149);
  v88[1] = (char *)v88[1] + 24;
  std::string::basic_string(v88[1], &v151);
  v88[1] = (char *)v88[1] + 24;
  std::string::basic_string(v88[1], &v153);
  v88[1] = (char *)v88[1] + 24;
  std::string::basic_string(v88[1], &v155);
  v88[1] = (char *)v88[1] + 24;
  std::string::basic_string(&__il, &v229);
  std::vector<std::string>::vector((std::vector<std::string> *)v235, (const std::vector<std::string> *)v88);
  v227 = 0;
  v228 = 0;
  strcpy((char *)&v227, "\nen-gb");
  v141 = 0;
  v142 = 0;
  strcpy((char *)&v141, "\nen-us");
  v143 = 0;
  v144 = 0;
  strcpy((char *)&v143, "\nen-au");
  v145 = 0;
  v146 = 0;
  strcpy((char *)&v145, "\nen-nz");
  v147 = 0;
  v148 = 0;
  strcpy((char *)&v147, "\nen-ca");
  v86[1] = operator new(0x60u);
  v86[0] = v86[1];
  v87 = (char *)v86[1] + 96;
  std::string::basic_string(v86[1], &v141);
  v86[1] = (char *)v86[1] + 24;
  std::string::basic_string(v86[1], &v143);
  v86[1] = (char *)v86[1] + 24;
  std::string::basic_string(v86[1], &v145);
  v86[1] = (char *)v86[1] + 24;
  std::string::basic_string(v86[1], &v147);
  v86[1] = (char *)v86[1] + 24;
  std::string::basic_string(v236, &v227);
  std::vector<std::string>::vector((std::vector<std::string> *)v237, (const std::vector<std::string> *)v86);
  v225 = 0;
  v226 = 0;
  strcpy((char *)&v225, "\nen-au");
  v133 = 0;
  v134 = 0;
  strcpy((char *)&v133, "\nen-us");
  v135 = 0;
  v136 = 0;
  strcpy((char *)&v135, "\nen-gb");
  v137 = 0;
  v138 = 0;
  strcpy((char *)&v137, "\nen-nz");
  v139 = 0;
  v140 = 0;
  strcpy((char *)&v139, "\nen-ca");
  v84[1] = operator new(0x60u);
  v84[0] = v84[1];
  v85 = (char *)v84[1] + 96;
  std::string::basic_string(v84[1], &v133);
  v84[1] = (char *)v84[1] + 24;
  std::string::basic_string(v84[1], &v135);
  v84[1] = (char *)v84[1] + 24;
  std::string::basic_string(v84[1], &v137);
  v84[1] = (char *)v84[1] + 24;
  std::string::basic_string(v84[1], &v139);
  v84[1] = (char *)v84[1] + 24;
  std::string::basic_string(v238, &v225);
  std::vector<std::string>::vector((std::vector<std::string> *)v239, (const std::vector<std::string> *)v84);
  v223 = 0;
  v224 = 0;
  strcpy((char *)&v223, "\nen-nz");
  v125 = 0;
  v126 = 0;
  strcpy((char *)&v125, "\nen-us");
  v127 = 0;
  v128 = 0;
  strcpy((char *)&v127, "\nen-gb");
  v129 = 0;
  v130 = 0;
  strcpy((char *)&v129, "\nen-au");
  v131 = 0;
  v132 = 0;
  strcpy((char *)&v131, "\nen-ca");
  v82[1] = operator new(0x60u);
  v82[0] = v82[1];
  v83 = (char *)v82[1] + 96;
  std::string::basic_string(v82[1], &v125);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v82[1], &v127);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v82[1], &v129);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v82[1], &v131);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v240, &v223);
  std::vector<std::string>::vector((std::vector<std::string> *)v241, (const std::vector<std::string> *)v82);
  v221 = 0;
  v222 = 0;
  strcpy((char *)&v221, "\nen-ca");
  v117 = 0;
  v118 = 0;
  strcpy((char *)&v117, "\nen-us");
  v119 = 0;
  v120 = 0;
  strcpy((char *)&v119, "\nen-gb");
  v121 = 0;
  v122 = 0;
  strcpy((char *)&v121, "\nen-au");
  v123 = 0;
  v124 = 0;
  strcpy((char *)&v123, "\nen-nz");
  v80[1] = operator new(0x60u);
  v80[0] = v80[1];
  v81 = (char *)v80[1] + 96;
  std::string::basic_string(v80[1], &v117);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v80[1], &v119);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v80[1], &v121);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v80[1], &v123);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v242, &v221);
  std::vector<std::string>::vector((std::vector<std::string> *)v243, (const std::vector<std::string> *)v80);
  v219 = 0;
  v220 = 0;
  strcpy((char *)&v219, "\nzh-cn");
  v181 = 0;
  v182 = 0;
  strcpy((char *)&v181, "\nzh-sg");
  *((_QWORD *)&v183 + 1) = 0;
  v184 = 0;
  LOBYTE(v183) = 14;
  strcpy((char *)&v183 + 1, "zh-hant");
  v185 = 0;
  v186 = 0;
  strcpy((char *)&v185, "\nzh-tw");
  v187 = 0;
  v188 = 0;
  strcpy((char *)&v187, "\nzh-hk");
  v78[1] = operator new(0x60u);
  v78[0] = v78[1];
  v79 = (char *)v78[1] + 96;
  std::string::basic_string(v78[1], &v181);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v78[1], &v183);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v78[1], &v185);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v78[1], &v187);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v244, &v219);
  std::vector<std::string>::vector((std::vector<std::string> *)v245, (const std::vector<std::string> *)v78);
  v217 = 0;
  v218 = 0;
  strcpy((char *)&v217, "\nzh-sg");
  v173 = 0;
  v174 = 0;
  strcpy((char *)&v173, "\nzh-cn");
  *((_QWORD *)&v175 + 1) = 0;
  v176 = 0;
  LOBYTE(v175) = 14;
  strcpy((char *)&v175 + 1, "zh-hant");
  v177 = 0;
  v178 = 0;
  strcpy((char *)&v177, "\nzh-tw");
  v179 = 0;
  v180 = 0;
  strcpy((char *)&v179, "\nzh-hk");
  v76[1] = operator new(0x60u);
  v76[0] = v76[1];
  v77 = (char *)v76[1] + 96;
  std::string::basic_string(v76[1], &v173);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v76[1], &v175);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v76[1], &v177);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v76[1], &v179);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v246, &v217);
  std::vector<std::string>::vector((std::vector<std::string> *)v247, (const std::vector<std::string> *)v76);
  v215 = 0;
  v216 = 0;
  strcpy((char *)&v215, "\nzh-hk");
  v165 = 0;
  v166 = 0;
  strcpy((char *)&v165, "\nzh-tw");
  *((_QWORD *)&v167 + 1) = 0;
  v168 = 0;
  LOBYTE(v167) = 14;
  strcpy((char *)&v167 + 1, "zh-hans");
  v169 = 0;
  v170 = 0;
  strcpy((char *)&v169, "\nzh-cn");
  v171 = 0;
  v172 = 0;
  strcpy((char *)&v171, "\nzh-sg");
  v74[1] = operator new(0x60u);
  v74[0] = v74[1];
  v75 = (char *)v74[1] + 96;
  std::string::basic_string(v74[1], &v165);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v74[1], &v167);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v74[1], &v169);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v74[1], &v171);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v248, &v215);
  std::vector<std::string>::vector((std::vector<std::string> *)v249, (const std::vector<std::string> *)v74);
  v213 = 0;
  v214 = 0;
  strcpy((char *)&v213, "\nzh-tw");
  v157 = 0;
  v158 = 0;
  strcpy((char *)&v157, "\nzh-hk");
  *((_QWORD *)&v159 + 1) = 0;
  v160 = 0;
  LOBYTE(v159) = 14;
  strcpy((char *)&v159 + 1, "zh-hans");
  v161 = 0;
  v162 = 0;
  strcpy((char *)&v161, "\nzh-cn");
  v163 = 0;
  v164 = 0;
  strcpy((char *)&v163, "\nzh-sg");
  v72[1] = operator new(0x60u);
  v72[0] = v72[1];
  v73 = (char *)v72[1] + 96;
  std::string::basic_string(v72[1], &v157);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v72[1], &v159);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v72[1], &v161);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v72[1], &v163);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v250, &v213);
  std::vector<std::string>::vector((std::vector<std::string> *)v251, (const std::vector<std::string> *)v72);
  *(_OWORD *)v233 = 0;
  v231 = 12;
  strcpy(v232, "zh-cjv");
  *((_QWORD *)&v102 + 1) = 0;
  v103 = 0;
  LOBYTE(v102) = 14;
  strcpy((char *)&v102 + 1, "zh-hans");
  v104 = 0;
  v105 = 0;
  strcpy((char *)&v104, "\nzh-cn");
  v106 = 0;
  v107 = 0;
  strcpy((char *)&v106, "\nzh-sg");
  v109[8] = 0;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v108 = 14;
  strcpy(v109, "zh-hant");
  v113 = 0;
  v114 = 0;
  strcpy((char *)&v113, "\nzh-tw");
  v115 = 0;
  v116 = 0;
  strcpy((char *)&v115, "\nzh-hk");
  v70[1] = operator new(0x90u);
  v70[0] = v70[1];
  v71 = (char *)v70[1] + 144;
  std::string::basic_string(v70[1], &v102);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v104);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v106);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v108);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v113);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v115);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v252, &v231);
  std::vector<std::string>::vector((std::vector<std::string> *)v253, (const std::vector<std::string> *)v70);
  v211 = 0;
  v212 = 0;
  strcpy((char *)&v211, "\npt-br");
  v209 = 0;
  v210 = 0;
  strcpy((char *)&v209, "\npt-pt");
  *(_OWORD *)v100 = 0;
  v101 = 0;
  v100[1] = operator new(0x18u);
  v100[0] = v100[1];
  v101 = (char *)v100[1] + 24;
  std::string::basic_string(v100[1], &v209);
  v100[1] = (char *)v100[1] + 24;
  std::string::basic_string(v254, &v211);
  std::vector<std::string>::vector((std::vector<std::string> *)v255, (const std::vector<std::string> *)v100);
  v207 = 0;
  v208 = 0;
  strcpy((char *)&v207, "\npt-pt");
  v205 = 0;
  v206 = 0;
  strcpy((char *)&v205, "\npt-br");
  *(_OWORD *)v98 = 0;
  v99 = 0;
  v98[1] = operator new(0x18u);
  v98[0] = v98[1];
  v99 = (char *)v98[1] + 24;
  std::string::basic_string(v98[1], &v205);
  v98[1] = (char *)v98[1] + 24;
  std::string::basic_string(v256, &v207);
  std::vector<std::string>::vector((std::vector<std::string> *)v257, (const std::vector<std::string> *)v98);
  v203 = 0;
  v204 = 0;
  strcpy((char *)&v203, "\nes-mx");
  v201 = 0;
  v202 = 0;
  strcpy((char *)&v201, "\nes-es");
  *(_OWORD *)v96 = 0;
  v97 = 0;
  v96[1] = operator new(0x18u);
  v96[0] = v96[1];
  v97 = (char *)v96[1] + 24;
  std::string::basic_string(v96[1], &v201);
  v96[1] = (char *)v96[1] + 24;
  std::string::basic_string(v258, &v203);
  std::vector<std::string>::vector((std::vector<std::string> *)v259, (const std::vector<std::string> *)v96);
  v199 = 0;
  v200 = 0;
  strcpy((char *)&v199, "\nes-es");
  v197 = 0;
  v198 = 0;
  strcpy((char *)&v197, "\nes-mx");
  *(_OWORD *)v94 = 0;
  v95 = 0;
  v94[1] = operator new(0x18u);
  v94[0] = v94[1];
  v95 = (char *)v94[1] + 24;
  std::string::basic_string(v94[1], &v197);
  v94[1] = (char *)v94[1] + 24;
  std::string::basic_string(v260, &v199);
  std::vector<std::string>::vector((std::vector<std::string> *)v261, (const std::vector<std::string> *)v94);
  v195 = 0;
  v196 = 0;
  strcpy((char *)&v195, "\nfr-fr");
  v193 = 0;
  v194 = 0;
  strcpy((char *)&v193, "\nfr-ca");
  *(_OWORD *)v92 = 0;
  v93 = 0;
  v92[1] = operator new(0x18u);
  v92[0] = v92[1];
  v93 = (char *)v92[1] + 24;
  std::string::basic_string(v92[1], &v193);
  v92[1] = (char *)v92[1] + 24;
  std::string::basic_string(v262, &v195);
  std::vector<std::string>::vector((std::vector<std::string> *)v263, (const std::vector<std::string> *)v92);
  v191 = 0;
  v192 = 0;
  strcpy((char *)&v191, "\nfr-ca");
  v189 = 0;
  v190 = 0;
  strcpy((char *)&v189, "\nfr-fr");
  *(_OWORD *)ptr = 0;
  v91 = 0;
  ptr[1] = operator new(0x18u);
  ptr[0] = ptr[1];
  v91 = (char *)ptr[1] + 24;
  std::string::basic_string(ptr[1], &v189);
  ptr[1] = (char *)ptr[1] + 24;
  std::string::basic_string(v264, &v191);
  std::vector<std::string>::vector((std::vector<std::string> *)v265, (const std::vector<std::string> *)ptr);
  std::unordered_map<std::string,std::vector<std::string>>::unordered_map(
    (std::unordered_map<std::string,std::vector<std::string>> *)&stru_2A297D0,
    (std::initializer_list<std::pair<const std::string,std::vector<std::string> > >)__PAIR128__(16, &__il));
  v0 = &v266;
  do
  {
    v1 = (std::initializer_list<std::pair<const std::string,std::vector<std::string> > > *)(v0 - 48);
    v2 = *((_QWORD *)v0 - 3);
    if ( v2 )
    {
      v3 = *((_QWORD *)v0 - 2);
      if ( v3 == v2 )
      {
        v5 = (void *)*((_QWORD *)v0 - 3);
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
        v5 = (void *)*((_QWORD *)v0 - 3);
      }
      *((_QWORD *)v0 - 2) = v2;
      operator delete(v5);
    }
    if ( ((__int64)v1->__begin_ & 1) != 0 )
      operator delete(*((void **)v0 - 4));
    v0 -= 48;
  }
  while ( v1 != &__il );
  v6 = (void **)ptr[0];
  if ( ptr[0] )
  {
    v7 = (void **)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v9 = ptr[0];
    }
    else
    {
      do
      {
        v8 = v7 - 3;
        if ( (*(_BYTE *)(v7 - 3) & 1) != 0 )
          operator delete(*(v7 - 1));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = ptr[0];
    }
    ptr[1] = v6;
    operator delete(v9);
  }
  if ( (v189 & 1) != 0 )
    operator delete(v190);
  if ( (v191 & 1) != 0 )
    operator delete(v192);
  v10 = (void **)v92[0];
  if ( v92[0] )
  {
    v11 = (void **)v92[1];
    if ( v92[1] == v92[0] )
    {
      v13 = v92[0];
    }
    else
    {
      do
      {
        v12 = v11 - 3;
        if ( (*(_BYTE *)(v11 - 3) & 1) != 0 )
          operator delete(*(v11 - 1));
        v11 = v12;
      }
      while ( v10 != v12 );
      v13 = v92[0];
    }
    v92[1] = v10;
    operator delete(v13);
  }
  if ( (v193 & 1) != 0 )
    operator delete(v194);
  if ( (v195 & 1) != 0 )
    operator delete(v196);
  v14 = (void **)v94[0];
  if ( v94[0] )
  {
    v15 = (void **)v94[1];
    if ( v94[1] == v94[0] )
    {
      v17 = v94[0];
    }
    else
    {
      do
      {
        v16 = v15 - 3;
        if ( (*(_BYTE *)(v15 - 3) & 1) != 0 )
          operator delete(*(v15 - 1));
        v15 = v16;
      }
      while ( v14 != v16 );
      v17 = v94[0];
    }
    v94[1] = v14;
    operator delete(v17);
  }
  if ( (v197 & 1) != 0 )
    operator delete(v198);
  if ( (v199 & 1) != 0 )
    operator delete(v200);
  v18 = (void **)v96[0];
  if ( v96[0] )
  {
    v19 = (void **)v96[1];
    if ( v96[1] == v96[0] )
    {
      v21 = v96[0];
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
      v21 = v96[0];
    }
    v96[1] = v18;
    operator delete(v21);
  }
  if ( (v201 & 1) != 0 )
    operator delete(v202);
  if ( (v203 & 1) != 0 )
    operator delete(v204);
  v22 = (void **)v98[0];
  if ( v98[0] )
  {
    v23 = (void **)v98[1];
    if ( v98[1] == v98[0] )
    {
      v25 = v98[0];
    }
    else
    {
      do
      {
        v24 = v23 - 3;
        if ( (*(_BYTE *)(v23 - 3) & 1) != 0 )
          operator delete(*(v23 - 1));
        v23 = v24;
      }
      while ( v22 != v24 );
      v25 = v98[0];
    }
    v98[1] = v22;
    operator delete(v25);
  }
  if ( (v205 & 1) != 0 )
    operator delete(v206);
  if ( (v207 & 1) != 0 )
    operator delete(v208);
  v26 = (void **)v100[0];
  if ( v100[0] )
  {
    v27 = (void **)v100[1];
    if ( v100[1] == v100[0] )
    {
      v29 = v100[0];
    }
    else
    {
      do
      {
        v28 = v27 - 3;
        if ( (*(_BYTE *)(v27 - 3) & 1) != 0 )
          operator delete(*(v27 - 1));
        v27 = v28;
      }
      while ( v26 != v28 );
      v29 = v100[0];
    }
    v100[1] = v26;
    operator delete(v29);
  }
  if ( (v209 & 1) != 0 )
    operator delete(v210);
  if ( (v211 & 1) != 0 )
    operator delete(v212);
  v30 = (void **)v70[0];
  if ( v70[0] )
  {
    v31 = (void **)v70[1];
    if ( v70[1] == v70[0] )
    {
      v33 = v70[0];
    }
    else
    {
      do
      {
        v32 = v31 - 3;
        if ( (*(_BYTE *)(v31 - 3) & 1) != 0 )
          operator delete(*(v31 - 1));
        v31 = v32;
      }
      while ( v30 != v32 );
      v33 = v70[0];
    }
    v70[1] = v30;
    operator delete(v33);
  }
  if ( (v115 & 1) != 0 )
  {
    operator delete(v116);
    if ( (v113 & 1) == 0 )
    {
LABEL_95:
      if ( (v108 & 1) == 0 )
        goto LABEL_96;
      goto LABEL_109;
    }
  }
  else if ( (v113 & 1) == 0 )
  {
    goto LABEL_95;
  }
  operator delete(v114);
  if ( (v108 & 1) == 0 )
  {
LABEL_96:
    if ( (v106 & 1) == 0 )
      goto LABEL_97;
    goto LABEL_110;
  }
LABEL_109:
  operator delete(v112);
  if ( (v106 & 1) == 0 )
  {
LABEL_97:
    if ( (v104 & 1) == 0 )
      goto LABEL_98;
    goto LABEL_111;
  }
LABEL_110:
  operator delete(v107);
  if ( (v104 & 1) == 0 )
  {
LABEL_98:
    if ( (v102 & 1) == 0 )
      goto LABEL_99;
    goto LABEL_112;
  }
LABEL_111:
  operator delete(v105);
  if ( (v102 & 1) == 0 )
  {
LABEL_99:
    if ( (v231 & 1) == 0 )
      goto LABEL_101;
    goto LABEL_100;
  }
LABEL_112:
  operator delete(v103);
  if ( (v231 & 1) != 0 )
LABEL_100:
    operator delete(v233[1]);
LABEL_101:
  v34 = (void **)v72[0];
  if ( v72[0] )
  {
    v35 = (void **)v72[1];
    if ( v72[1] == v72[0] )
    {
      v37 = v72[0];
    }
    else
    {
      do
      {
        v36 = v35 - 3;
        if ( (*(_BYTE *)(v35 - 3) & 1) != 0 )
          operator delete(*(v35 - 1));
        v35 = v36;
      }
      while ( v34 != v36 );
      v37 = v72[0];
    }
    v72[1] = v34;
    operator delete(v37);
  }
  if ( (v163 & 1) != 0 )
  {
    operator delete(v164);
    if ( (v161 & 1) == 0 )
    {
LABEL_118:
      if ( (v159 & 1) == 0 )
        goto LABEL_119;
      goto LABEL_130;
    }
  }
  else if ( (v161 & 1) == 0 )
  {
    goto LABEL_118;
  }
  operator delete(v162);
  if ( (v159 & 1) == 0 )
  {
LABEL_119:
    if ( (v157 & 1) == 0 )
      goto LABEL_120;
    goto LABEL_131;
  }
LABEL_130:
  operator delete(v160);
  if ( (v157 & 1) == 0 )
  {
LABEL_120:
    if ( (v213 & 1) == 0 )
      goto LABEL_122;
    goto LABEL_121;
  }
LABEL_131:
  operator delete(v158);
  if ( (v213 & 1) != 0 )
LABEL_121:
    operator delete(v214);
LABEL_122:
  v38 = (void **)v74[0];
  if ( v74[0] )
  {
    v39 = (void **)v74[1];
    if ( v74[1] == v74[0] )
    {
      v41 = v74[0];
    }
    else
    {
      do
      {
        v40 = v39 - 3;
        if ( (*(_BYTE *)(v39 - 3) & 1) != 0 )
          operator delete(*(v39 - 1));
        v39 = v40;
      }
      while ( v38 != v40 );
      v41 = v74[0];
    }
    v74[1] = v38;
    operator delete(v41);
  }
  if ( (v171 & 1) != 0 )
  {
    operator delete(v172);
    if ( (v169 & 1) == 0 )
    {
LABEL_137:
      if ( (v167 & 1) == 0 )
        goto LABEL_138;
      goto LABEL_149;
    }
  }
  else if ( (v169 & 1) == 0 )
  {
    goto LABEL_137;
  }
  operator delete(v170);
  if ( (v167 & 1) == 0 )
  {
LABEL_138:
    if ( (v165 & 1) == 0 )
      goto LABEL_139;
    goto LABEL_150;
  }
LABEL_149:
  operator delete(v168);
  if ( (v165 & 1) == 0 )
  {
LABEL_139:
    if ( (v215 & 1) == 0 )
      goto LABEL_141;
    goto LABEL_140;
  }
LABEL_150:
  operator delete(v166);
  if ( (v215 & 1) != 0 )
LABEL_140:
    operator delete(v216);
LABEL_141:
  v42 = (void **)v76[0];
  if ( v76[0] )
  {
    v43 = (void **)v76[1];
    if ( v76[1] == v76[0] )
    {
      v45 = v76[0];
    }
    else
    {
      do
      {
        v44 = v43 - 3;
        if ( (*(_BYTE *)(v43 - 3) & 1) != 0 )
          operator delete(*(v43 - 1));
        v43 = v44;
      }
      while ( v42 != v44 );
      v45 = v76[0];
    }
    v76[1] = v42;
    operator delete(v45);
  }
  if ( (v179 & 1) != 0 )
  {
    operator delete(v180);
    if ( (v177 & 1) == 0 )
    {
LABEL_156:
      if ( (v175 & 1) == 0 )
        goto LABEL_157;
      goto LABEL_168;
    }
  }
  else if ( (v177 & 1) == 0 )
  {
    goto LABEL_156;
  }
  operator delete(v178);
  if ( (v175 & 1) == 0 )
  {
LABEL_157:
    if ( (v173 & 1) == 0 )
      goto LABEL_158;
    goto LABEL_169;
  }
LABEL_168:
  operator delete(v176);
  if ( (v173 & 1) == 0 )
  {
LABEL_158:
    if ( (v217 & 1) == 0 )
      goto LABEL_160;
    goto LABEL_159;
  }
LABEL_169:
  operator delete(v174);
  if ( (v217 & 1) != 0 )
LABEL_159:
    operator delete(v218);
LABEL_160:
  v46 = (void **)v78[0];
  if ( v78[0] )
  {
    v47 = (void **)v78[1];
    if ( v78[1] == v78[0] )
    {
      v49 = v78[0];
    }
    else
    {
      do
      {
        v48 = v47 - 3;
        if ( (*(_BYTE *)(v47 - 3) & 1) != 0 )
          operator delete(*(v47 - 1));
        v47 = v48;
      }
      while ( v46 != v48 );
      v49 = v78[0];
    }
    v78[1] = v46;
    operator delete(v49);
  }
  if ( (v187 & 1) != 0 )
  {
    operator delete(v188);
    if ( (v185 & 1) == 0 )
    {
LABEL_175:
      if ( (v183 & 1) == 0 )
        goto LABEL_176;
      goto LABEL_187;
    }
  }
  else if ( (v185 & 1) == 0 )
  {
    goto LABEL_175;
  }
  operator delete(v186);
  if ( (v183 & 1) == 0 )
  {
LABEL_176:
    if ( (v181 & 1) == 0 )
      goto LABEL_177;
    goto LABEL_188;
  }
LABEL_187:
  operator delete(v184);
  if ( (v181 & 1) == 0 )
  {
LABEL_177:
    if ( (v219 & 1) == 0 )
      goto LABEL_179;
    goto LABEL_178;
  }
LABEL_188:
  operator delete(v182);
  if ( (v219 & 1) != 0 )
LABEL_178:
    operator delete(v220);
LABEL_179:
  v50 = (void **)v80[0];
  if ( v80[0] )
  {
    v51 = (void **)v80[1];
    if ( v80[1] == v80[0] )
    {
      v53 = v80[0];
    }
    else
    {
      do
      {
        v52 = v51 - 3;
        if ( (*(_BYTE *)(v51 - 3) & 1) != 0 )
          operator delete(*(v51 - 1));
        v51 = v52;
      }
      while ( v50 != v52 );
      v53 = v80[0];
    }
    v80[1] = v50;
    operator delete(v53);
  }
  if ( (v123 & 1) != 0 )
  {
    operator delete(v124);
    if ( (v121 & 1) == 0 )
    {
LABEL_194:
      if ( (v119 & 1) == 0 )
        goto LABEL_195;
      goto LABEL_206;
    }
  }
  else if ( (v121 & 1) == 0 )
  {
    goto LABEL_194;
  }
  operator delete(v122);
  if ( (v119 & 1) == 0 )
  {
LABEL_195:
    if ( (v117 & 1) == 0 )
      goto LABEL_196;
    goto LABEL_207;
  }
LABEL_206:
  operator delete(v120);
  if ( (v117 & 1) == 0 )
  {
LABEL_196:
    if ( (v221 & 1) == 0 )
      goto LABEL_198;
    goto LABEL_197;
  }
LABEL_207:
  operator delete(v118);
  if ( (v221 & 1) != 0 )
LABEL_197:
    operator delete(v222);
LABEL_198:
  v54 = (void **)v82[0];
  if ( v82[0] )
  {
    v55 = (void **)v82[1];
    if ( v82[1] == v82[0] )
    {
      v57 = v82[0];
    }
    else
    {
      do
      {
        v56 = v55 - 3;
        if ( (*(_BYTE *)(v55 - 3) & 1) != 0 )
          operator delete(*(v55 - 1));
        v55 = v56;
      }
      while ( v54 != v56 );
      v57 = v82[0];
    }
    v82[1] = v54;
    operator delete(v57);
  }
  if ( (v131 & 1) != 0 )
  {
    operator delete(v132);
    if ( (v129 & 1) == 0 )
    {
LABEL_213:
      if ( (v127 & 1) == 0 )
        goto LABEL_214;
      goto LABEL_225;
    }
  }
  else if ( (v129 & 1) == 0 )
  {
    goto LABEL_213;
  }
  operator delete(v130);
  if ( (v127 & 1) == 0 )
  {
LABEL_214:
    if ( (v125 & 1) == 0 )
      goto LABEL_215;
    goto LABEL_226;
  }
LABEL_225:
  operator delete(v128);
  if ( (v125 & 1) == 0 )
  {
LABEL_215:
    if ( (v223 & 1) == 0 )
      goto LABEL_217;
    goto LABEL_216;
  }
LABEL_226:
  operator delete(v126);
  if ( (v223 & 1) != 0 )
LABEL_216:
    operator delete(v224);
LABEL_217:
  v58 = (void **)v84[0];
  if ( v84[0] )
  {
    v59 = (void **)v84[1];
    if ( v84[1] == v84[0] )
    {
      v61 = v84[0];
    }
    else
    {
      do
      {
        v60 = v59 - 3;
        if ( (*(_BYTE *)(v59 - 3) & 1) != 0 )
          operator delete(*(v59 - 1));
        v59 = v60;
      }
      while ( v58 != v60 );
      v61 = v84[0];
    }
    v84[1] = v58;
    operator delete(v61);
  }
  if ( (v139 & 1) != 0 )
  {
    operator delete(v140);
    if ( (v137 & 1) == 0 )
    {
LABEL_232:
      if ( (v135 & 1) == 0 )
        goto LABEL_233;
      goto LABEL_244;
    }
  }
  else if ( (v137 & 1) == 0 )
  {
    goto LABEL_232;
  }
  operator delete(v138);
  if ( (v135 & 1) == 0 )
  {
LABEL_233:
    if ( (v133 & 1) == 0 )
      goto LABEL_234;
    goto LABEL_245;
  }
LABEL_244:
  operator delete(v136);
  if ( (v133 & 1) == 0 )
  {
LABEL_234:
    if ( (v225 & 1) == 0 )
      goto LABEL_236;
    goto LABEL_235;
  }
LABEL_245:
  operator delete(v134);
  if ( (v225 & 1) != 0 )
LABEL_235:
    operator delete(v226);
LABEL_236:
  v62 = (void **)v86[0];
  if ( v86[0] )
  {
    v63 = (void **)v86[1];
    if ( v86[1] == v86[0] )
    {
      v65 = v86[0];
    }
    else
    {
      do
      {
        v64 = v63 - 3;
        if ( (*(_BYTE *)(v63 - 3) & 1) != 0 )
          operator delete(*(v63 - 1));
        v63 = v64;
      }
      while ( v62 != v64 );
      v65 = v86[0];
    }
    v86[1] = v62;
    operator delete(v65);
  }
  if ( (v147 & 1) != 0 )
  {
    operator delete(v148);
    if ( (v145 & 1) == 0 )
    {
LABEL_251:
      if ( (v143 & 1) == 0 )
        goto LABEL_252;
      goto LABEL_263;
    }
  }
  else if ( (v145 & 1) == 0 )
  {
    goto LABEL_251;
  }
  operator delete(v146);
  if ( (v143 & 1) == 0 )
  {
LABEL_252:
    if ( (v141 & 1) == 0 )
      goto LABEL_253;
    goto LABEL_264;
  }
LABEL_263:
  operator delete(v144);
  if ( (v141 & 1) == 0 )
  {
LABEL_253:
    if ( (v227 & 1) == 0 )
      goto LABEL_255;
    goto LABEL_254;
  }
LABEL_264:
  operator delete(v142);
  if ( (v227 & 1) != 0 )
LABEL_254:
    operator delete(v228);
LABEL_255:
  v66 = (void **)v88[0];
  if ( v88[0] )
  {
    v67 = (void **)v88[1];
    if ( v88[1] == v88[0] )
    {
      v69 = v88[0];
    }
    else
    {
      do
      {
        v68 = v67 - 3;
        if ( (*(_BYTE *)(v67 - 3) & 1) != 0 )
          operator delete(*(v67 - 1));
        v67 = v68;
      }
      while ( v66 != v68 );
      v69 = v88[0];
    }
    v88[1] = v66;
    operator delete(v69);
  }
  if ( (v155 & 1) != 0 )
  {
    operator delete(v156);
    if ( (v153 & 1) == 0 )
    {
LABEL_270:
      if ( (v151 & 1) == 0 )
        goto LABEL_271;
      goto LABEL_277;
    }
  }
  else if ( (v153 & 1) == 0 )
  {
    goto LABEL_270;
  }
  operator delete(v154);
  if ( (v151 & 1) == 0 )
  {
LABEL_271:
    if ( (v149 & 1) == 0 )
      goto LABEL_272;
LABEL_278:
    operator delete(v150);
    if ( (v229 & 1) == 0 )
      goto LABEL_274;
    goto LABEL_273;
  }
LABEL_277:
  operator delete(v152);
  if ( (v149 & 1) != 0 )
    goto LABEL_278;
LABEL_272:
  if ( (v229 & 1) != 0 )
LABEL_273:
    operator delete(v230);
LABEL_274:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::vector<std::string>>::~unordered_map,
    &stru_2A297D0,
    &dso_handle);
}


// Address: 0x152a990 | Name: __cxx_global_var_init.139
void __cdecl _cxx_global_var_init_139()
{
  char *v0; // r12
  std::initializer_list<std::pair<const std::string,std::vector<std::string> > > *v1; // r14
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rbp
  void *v5; // rdi
  void **v6; // rbx
  void **v7; // rax
  void **v8; // rbp
  void *v9; // rdi
  void **v10; // rbx
  void **v11; // rax
  void **v12; // rbp
  void *v13; // rdi
  void **v14; // rbx
  void **v15; // rax
  void **v16; // rbp
  void *v17; // rdi
  void **v18; // rbx
  void **v19; // rax
  void **v20; // rbp
  void *v21; // rdi
  void **v22; // rbx
  void **v23; // rax
  void **v24; // rbp
  void *v25; // rdi
  void **v26; // rbx
  void **v27; // rax
  void **v28; // rbp
  void *v29; // rdi
  void **v30; // rbx
  void **v31; // rax
  void **v32; // rbp
  void *v33; // rdi
  void **v34; // rbx
  void **v35; // rax
  void **v36; // rbp
  void *v37; // rdi
  void **v38; // rbx
  void **v39; // rax
  void **v40; // rbp
  void *v41; // rdi
  void **v42; // rbx
  void **v43; // rax
  void **v44; // rbp
  void *v45; // rdi
  void **v46; // rbx
  void **v47; // rax
  void **v48; // rbp
  void *v49; // rdi
  void **v50; // rbx
  void **v51; // rax
  void **v52; // rbp
  void *v53; // rdi
  void **v54; // rbx
  void **v55; // rax
  void **v56; // rbp
  void *v57; // rdi
  void **v58; // rbx
  void **v59; // rax
  void **v60; // rbp
  void *v61; // rdi
  void **v62; // rbx
  void **v63; // rax
  void **v64; // rbp
  void *v65; // rdi
  void *v66[2]; // [rsp+0h] [rbp-A98h] BYREF
  char *v67; // [rsp+10h] [rbp-A88h]
  void *v68[2]; // [rsp+20h] [rbp-A78h] BYREF
  char *v69; // [rsp+30h] [rbp-A68h]
  void *v70[2]; // [rsp+40h] [rbp-A58h] BYREF
  char *v71; // [rsp+50h] [rbp-A48h]
  void *v72[2]; // [rsp+60h] [rbp-A38h] BYREF
  char *v73; // [rsp+70h] [rbp-A28h]
  void *v74[2]; // [rsp+80h] [rbp-A18h] BYREF
  char *v75; // [rsp+90h] [rbp-A08h]
  void *v76[2]; // [rsp+A0h] [rbp-9F8h] BYREF
  char *v77; // [rsp+B0h] [rbp-9E8h]
  void *v78[2]; // [rsp+C0h] [rbp-9D8h] BYREF
  char *v79; // [rsp+D0h] [rbp-9C8h]
  void *v80[2]; // [rsp+E0h] [rbp-9B8h] BYREF
  char *v81; // [rsp+F0h] [rbp-9A8h]
  void *v82[2]; // [rsp+100h] [rbp-998h] BYREF
  char *v83; // [rsp+110h] [rbp-988h]
  void *ptr[2]; // [rsp+120h] [rbp-978h] BYREF
  char *v85; // [rsp+130h] [rbp-968h]
  void *v86[2]; // [rsp+140h] [rbp-958h] BYREF
  char *v87; // [rsp+150h] [rbp-948h]
  void *v88[2]; // [rsp+160h] [rbp-938h] BYREF
  char *v89; // [rsp+170h] [rbp-928h]
  void *v90[2]; // [rsp+180h] [rbp-918h] BYREF
  char *v91; // [rsp+190h] [rbp-908h]
  void *v92[2]; // [rsp+1A0h] [rbp-8F8h] BYREF
  char *v93; // [rsp+1B0h] [rbp-8E8h]
  void *v94[2]; // [rsp+1C0h] [rbp-8D8h] BYREF
  char *v95; // [rsp+1D0h] [rbp-8C8h]
  __int128 v96; // [rsp+1E0h] [rbp-8B8h] BYREF
  void *v97; // [rsp+1F0h] [rbp-8A8h]
  __int128 v98; // [rsp+1F8h] [rbp-8A0h] BYREF
  void *v99; // [rsp+208h] [rbp-890h]
  __int128 v100; // [rsp+210h] [rbp-888h] BYREF
  void *v101; // [rsp+220h] [rbp-878h]
  __int128 v102; // [rsp+228h] [rbp-870h] BYREF
  void *v103; // [rsp+238h] [rbp-860h]
  __int128 v104; // [rsp+240h] [rbp-858h] BYREF
  void *v105; // [rsp+250h] [rbp-848h]
  __int128 v106; // [rsp+258h] [rbp-840h] BYREF
  void *v107; // [rsp+268h] [rbp-830h]
  __int128 v108; // [rsp+270h] [rbp-828h] BYREF
  void *v109; // [rsp+280h] [rbp-818h]
  __int128 v110; // [rsp+288h] [rbp-810h] BYREF
  void *v111; // [rsp+298h] [rbp-800h]
  __int128 v112; // [rsp+2A0h] [rbp-7F8h] BYREF
  void *v113; // [rsp+2B0h] [rbp-7E8h]
  __int128 v114; // [rsp+2B8h] [rbp-7E0h] BYREF
  void *v115; // [rsp+2C8h] [rbp-7D0h]
  __int128 v116; // [rsp+2D0h] [rbp-7C8h] BYREF
  void *v117; // [rsp+2E0h] [rbp-7B8h]
  __int128 v118; // [rsp+2E8h] [rbp-7B0h] BYREF
  void *v119; // [rsp+2F8h] [rbp-7A0h]
  __int128 v120; // [rsp+300h] [rbp-798h] BYREF
  void *v121; // [rsp+310h] [rbp-788h]
  __int128 v122; // [rsp+318h] [rbp-780h] BYREF
  void *v123; // [rsp+328h] [rbp-770h]
  __int128 v124; // [rsp+330h] [rbp-768h] BYREF
  void *v125; // [rsp+340h] [rbp-758h]
  __int128 v126; // [rsp+348h] [rbp-750h] BYREF
  void *v127; // [rsp+358h] [rbp-740h]
  __int128 v128; // [rsp+360h] [rbp-738h] BYREF
  void *v129; // [rsp+370h] [rbp-728h]
  __int128 v130; // [rsp+378h] [rbp-720h] BYREF
  void *v131; // [rsp+388h] [rbp-710h]
  __int128 v132; // [rsp+390h] [rbp-708h] BYREF
  void *v133; // [rsp+3A0h] [rbp-6F8h]
  __int128 v134; // [rsp+3A8h] [rbp-6F0h] BYREF
  void *v135; // [rsp+3B8h] [rbp-6E0h]
  __int128 v136; // [rsp+3C0h] [rbp-6D8h] BYREF
  void *v137; // [rsp+3D0h] [rbp-6C8h]
  __int128 v138; // [rsp+3D8h] [rbp-6C0h] BYREF
  void *v139; // [rsp+3E8h] [rbp-6B0h]
  __int128 v140; // [rsp+3F0h] [rbp-6A8h] BYREF
  void *v141; // [rsp+400h] [rbp-698h]
  __int128 v142; // [rsp+410h] [rbp-688h] BYREF
  void *v143; // [rsp+420h] [rbp-678h]
  __int128 v144; // [rsp+428h] [rbp-670h] BYREF
  void *v145; // [rsp+438h] [rbp-660h]
  __int128 v146; // [rsp+440h] [rbp-658h] BYREF
  void *v147; // [rsp+450h] [rbp-648h]
  __int128 v148; // [rsp+460h] [rbp-638h] BYREF
  void *v149; // [rsp+470h] [rbp-628h]
  __int128 v150; // [rsp+478h] [rbp-620h] BYREF
  void *v151; // [rsp+488h] [rbp-610h]
  __int128 v152; // [rsp+490h] [rbp-608h] BYREF
  void *v153; // [rsp+4A0h] [rbp-5F8h]
  __int128 v154; // [rsp+4B0h] [rbp-5E8h] BYREF
  void *v155; // [rsp+4C0h] [rbp-5D8h]
  __int128 v156; // [rsp+4C8h] [rbp-5D0h] BYREF
  void *v157; // [rsp+4D8h] [rbp-5C0h]
  __int128 v158; // [rsp+4E0h] [rbp-5B8h] BYREF
  void *v159; // [rsp+4F0h] [rbp-5A8h]
  __int128 v160; // [rsp+500h] [rbp-598h] BYREF
  void *v161; // [rsp+510h] [rbp-588h]
  __int128 v162; // [rsp+520h] [rbp-578h] BYREF
  void *v163; // [rsp+530h] [rbp-568h]
  __int128 v164; // [rsp+540h] [rbp-558h] BYREF
  void *v165; // [rsp+550h] [rbp-548h]
  __int128 v166; // [rsp+560h] [rbp-538h] BYREF
  void *v167; // [rsp+570h] [rbp-528h]
  __int128 v168; // [rsp+580h] [rbp-518h] BYREF
  void *v169; // [rsp+590h] [rbp-508h]
  __int128 v170; // [rsp+5A0h] [rbp-4F8h] BYREF
  void *v171; // [rsp+5B0h] [rbp-4E8h]
  __int128 v172; // [rsp+5C0h] [rbp-4D8h] BYREF
  void *v173; // [rsp+5D0h] [rbp-4C8h]
  __int128 v174; // [rsp+5E0h] [rbp-4B8h] BYREF
  void *v175; // [rsp+5F0h] [rbp-4A8h]
  __int128 v176; // [rsp+600h] [rbp-498h] BYREF
  void *v177; // [rsp+610h] [rbp-488h]
  __int128 v178; // [rsp+620h] [rbp-478h] BYREF
  void *v179; // [rsp+630h] [rbp-468h]
  __int128 v180; // [rsp+640h] [rbp-458h] BYREF
  void *v181; // [rsp+650h] [rbp-448h]
  __int128 v182; // [rsp+660h] [rbp-438h] BYREF
  void *v183; // [rsp+670h] [rbp-428h]
  __int128 v184; // [rsp+680h] [rbp-418h] BYREF
  void *v185; // [rsp+690h] [rbp-408h]
  __int128 v186; // [rsp+6A0h] [rbp-3F8h] BYREF
  void *v187; // [rsp+6B0h] [rbp-3E8h]
  __int128 v188; // [rsp+6C0h] [rbp-3D8h] BYREF
  void *v189; // [rsp+6D0h] [rbp-3C8h]
  __int128 v190; // [rsp+6E0h] [rbp-3B8h] BYREF
  void *v191; // [rsp+6F0h] [rbp-3A8h]
  __int128 v192; // [rsp+700h] [rbp-398h] BYREF
  void *v193; // [rsp+710h] [rbp-388h]
  __int128 v194; // [rsp+720h] [rbp-378h] BYREF
  void *v195; // [rsp+730h] [rbp-368h]
  __int128 v196; // [rsp+740h] [rbp-358h] BYREF
  void *v197; // [rsp+750h] [rbp-348h]
  __int128 v198; // [rsp+760h] [rbp-338h] BYREF
  void *v199; // [rsp+770h] [rbp-328h]
  __int128 v200; // [rsp+780h] [rbp-318h] BYREF
  void *v201; // [rsp+790h] [rbp-308h]
  std::initializer_list<std::pair<const std::string,std::vector<std::string> > > __il; // [rsp+798h] [rbp-300h] BYREF
  char v203[24]; // [rsp+7B0h] [rbp-2E8h] BYREF
  char v204[24]; // [rsp+7C8h] [rbp-2D0h] BYREF
  char v205[24]; // [rsp+7E0h] [rbp-2B8h] BYREF
  char v206[24]; // [rsp+7F8h] [rbp-2A0h] BYREF
  char v207[24]; // [rsp+810h] [rbp-288h] BYREF
  char v208[24]; // [rsp+828h] [rbp-270h] BYREF
  char v209[24]; // [rsp+840h] [rbp-258h] BYREF
  char v210[24]; // [rsp+858h] [rbp-240h] BYREF
  char v211[24]; // [rsp+870h] [rbp-228h] BYREF
  char v212[24]; // [rsp+888h] [rbp-210h] BYREF
  char v213[24]; // [rsp+8A0h] [rbp-1F8h] BYREF
  char v214[24]; // [rsp+8B8h] [rbp-1E0h] BYREF
  char v215[24]; // [rsp+8D0h] [rbp-1C8h] BYREF
  char v216[24]; // [rsp+8E8h] [rbp-1B0h] BYREF
  char v217[24]; // [rsp+900h] [rbp-198h] BYREF
  char v218[24]; // [rsp+918h] [rbp-180h] BYREF
  char v219[24]; // [rsp+930h] [rbp-168h] BYREF
  char v220[24]; // [rsp+948h] [rbp-150h] BYREF
  char v221[24]; // [rsp+960h] [rbp-138h] BYREF
  char v222[24]; // [rsp+978h] [rbp-120h] BYREF
  char v223[24]; // [rsp+990h] [rbp-108h] BYREF
  char v224[24]; // [rsp+9A8h] [rbp-F0h] BYREF
  char v225[24]; // [rsp+9C0h] [rbp-D8h] BYREF
  char v226[24]; // [rsp+9D8h] [rbp-C0h] BYREF
  char v227[24]; // [rsp+9F0h] [rbp-A8h] BYREF
  char v228[24]; // [rsp+A08h] [rbp-90h] BYREF
  char v229[24]; // [rsp+A20h] [rbp-78h] BYREF
  char v230[24]; // [rsp+A38h] [rbp-60h] BYREF
  char v231[24]; // [rsp+A50h] [rbp-48h] BYREF
  char v232; // [rsp+A68h] [rbp-30h] BYREF

  v200 = 0;
  v201 = 0;
  strcpy((char *)&v200, "\nen-us");
  v128 = 0;
  v129 = 0;
  strcpy((char *)&v128, "\nen-gb");
  v130 = 0;
  v131 = 0;
  strcpy((char *)&v130, "\nen-au");
  v132 = 0;
  v133 = 0;
  strcpy((char *)&v132, "\nen-nz");
  v134 = 0;
  v135 = 0;
  strcpy((char *)&v134, "\nen-ca");
  v74[1] = operator new(0x60u);
  v74[0] = v74[1];
  v75 = (char *)v74[1] + 96;
  std::string::basic_string(v74[1], &v128);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v74[1], &v130);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v74[1], &v132);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(v74[1], &v134);
  v74[1] = (char *)v74[1] + 24;
  std::string::basic_string(&__il, &v200);
  std::vector<std::string>::vector((std::vector<std::string> *)v203, (const std::vector<std::string> *)v74);
  v198 = 0;
  v199 = 0;
  strcpy((char *)&v198, "\nen-gb");
  v120 = 0;
  v121 = 0;
  strcpy((char *)&v120, "\nen-us");
  v122 = 0;
  v123 = 0;
  strcpy((char *)&v122, "\nen-au");
  v124 = 0;
  v125 = 0;
  strcpy((char *)&v124, "\nen-nz");
  v126 = 0;
  v127 = 0;
  strcpy((char *)&v126, "\nen-ca");
  v72[1] = operator new(0x60u);
  v72[0] = v72[1];
  v73 = (char *)v72[1] + 96;
  std::string::basic_string(v72[1], &v120);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v72[1], &v122);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v72[1], &v124);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v72[1], &v126);
  v72[1] = (char *)v72[1] + 24;
  std::string::basic_string(v204, &v198);
  std::vector<std::string>::vector((std::vector<std::string> *)v205, (const std::vector<std::string> *)v72);
  v196 = 0;
  v197 = 0;
  strcpy((char *)&v196, "\nen-au");
  v112 = 0;
  v113 = 0;
  strcpy((char *)&v112, "\nen-us");
  v114 = 0;
  v115 = 0;
  strcpy((char *)&v114, "\nen-gb");
  v116 = 0;
  v117 = 0;
  strcpy((char *)&v116, "\nen-nz");
  v118 = 0;
  v119 = 0;
  strcpy((char *)&v118, "\nen-ca");
  v70[1] = operator new(0x60u);
  v70[0] = v70[1];
  v71 = (char *)v70[1] + 96;
  std::string::basic_string(v70[1], &v112);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v114);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v116);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v70[1], &v118);
  v70[1] = (char *)v70[1] + 24;
  std::string::basic_string(v206, &v196);
  std::vector<std::string>::vector((std::vector<std::string> *)v207, (const std::vector<std::string> *)v70);
  v194 = 0;
  v195 = 0;
  strcpy((char *)&v194, "\nen-nz");
  v104 = 0;
  v105 = 0;
  strcpy((char *)&v104, "\nen-us");
  v106 = 0;
  v107 = 0;
  strcpy((char *)&v106, "\nen-gb");
  v108 = 0;
  v109 = 0;
  strcpy((char *)&v108, "\nen-au");
  v110 = 0;
  v111 = 0;
  strcpy((char *)&v110, "\nen-ca");
  v68[1] = operator new(0x60u);
  v68[0] = v68[1];
  v69 = (char *)v68[1] + 96;
  std::string::basic_string(v68[1], &v104);
  v68[1] = (char *)v68[1] + 24;
  std::string::basic_string(v68[1], &v106);
  v68[1] = (char *)v68[1] + 24;
  std::string::basic_string(v68[1], &v108);
  v68[1] = (char *)v68[1] + 24;
  std::string::basic_string(v68[1], &v110);
  v68[1] = (char *)v68[1] + 24;
  std::string::basic_string(v208, &v194);
  std::vector<std::string>::vector((std::vector<std::string> *)v209, (const std::vector<std::string> *)v68);
  v192 = 0;
  v193 = 0;
  strcpy((char *)&v192, "\nen-ca");
  v96 = 0;
  v97 = 0;
  strcpy((char *)&v96, "\nen-us");
  v98 = 0;
  v99 = 0;
  strcpy((char *)&v98, "\nen-gb");
  v100 = 0;
  v101 = 0;
  strcpy((char *)&v100, "\nen-au");
  v102 = 0;
  v103 = 0;
  strcpy((char *)&v102, "\nen-nz");
  v66[1] = operator new(0x60u);
  v66[0] = v66[1];
  v67 = (char *)v66[1] + 96;
  std::string::basic_string(v66[1], &v96);
  v66[1] = (char *)v66[1] + 24;
  std::string::basic_string(v66[1], &v98);
  v66[1] = (char *)v66[1] + 24;
  std::string::basic_string(v66[1], &v100);
  v66[1] = (char *)v66[1] + 24;
  std::string::basic_string(v66[1], &v102);
  v66[1] = (char *)v66[1] + 24;
  std::string::basic_string(v210, &v192);
  std::vector<std::string>::vector((std::vector<std::string> *)v211, (const std::vector<std::string> *)v66);
  v190 = 0;
  v191 = 0;
  strcpy((char *)&v190, "\nzh-cn");
  v154 = 0;
  v155 = 0;
  strcpy((char *)&v154, "\nzh-sg");
  v156 = 0;
  v157 = 0;
  strcpy((char *)&v156, "\nzh-tw");
  v158 = 0;
  v159 = 0;
  strcpy((char *)&v158, "\nzh-hk");
  *(_OWORD *)v82 = 0;
  v83 = 0;
  v82[1] = operator new(0x48u);
  v82[0] = v82[1];
  v83 = (char *)v82[1] + 72;
  std::string::basic_string(v82[1], &v154);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v82[1], &v156);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v82[1], &v158);
  v82[1] = (char *)v82[1] + 24;
  std::string::basic_string(v212, &v190);
  std::vector<std::string>::vector((std::vector<std::string> *)v213, (const std::vector<std::string> *)v82);
  v188 = 0;
  v189 = 0;
  strcpy((char *)&v188, "\nzh-sg");
  v148 = 0;
  v149 = 0;
  strcpy((char *)&v148, "\nzh-cn");
  v150 = 0;
  v151 = 0;
  strcpy((char *)&v150, "\nzh-tw");
  v152 = 0;
  v153 = 0;
  strcpy((char *)&v152, "\nzh-hk");
  *(_OWORD *)v80 = 0;
  v81 = 0;
  v80[1] = operator new(0x48u);
  v80[0] = v80[1];
  v81 = (char *)v80[1] + 72;
  std::string::basic_string(v80[1], &v148);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v80[1], &v150);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v80[1], &v152);
  v80[1] = (char *)v80[1] + 24;
  std::string::basic_string(v214, &v188);
  std::vector<std::string>::vector((std::vector<std::string> *)v215, (const std::vector<std::string> *)v80);
  v186 = 0;
  v187 = 0;
  strcpy((char *)&v186, "\nzh-hk");
  v142 = 0;
  v143 = 0;
  strcpy((char *)&v142, "\nzh-tw");
  v144 = 0;
  v145 = 0;
  strcpy((char *)&v144, "\nzh-cn");
  v146 = 0;
  v147 = 0;
  strcpy((char *)&v146, "\nzh-sg");
  *(_OWORD *)v78 = 0;
  v79 = 0;
  v78[1] = operator new(0x48u);
  v78[0] = v78[1];
  v79 = (char *)v78[1] + 72;
  std::string::basic_string(v78[1], &v142);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v78[1], &v144);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v78[1], &v146);
  v78[1] = (char *)v78[1] + 24;
  std::string::basic_string(v216, &v186);
  std::vector<std::string>::vector((std::vector<std::string> *)v217, (const std::vector<std::string> *)v78);
  v184 = 0;
  v185 = 0;
  strcpy((char *)&v184, "\nzh-tw");
  v136 = 0;
  v137 = 0;
  strcpy((char *)&v136, "\nzh-hk");
  v138 = 0;
  v139 = 0;
  strcpy((char *)&v138, "\nzh-cn");
  v140 = 0;
  v141 = 0;
  strcpy((char *)&v140, "\nzh-sg");
  *(_OWORD *)v76 = 0;
  v77 = 0;
  v76[1] = operator new(0x48u);
  v76[0] = v76[1];
  v77 = (char *)v76[1] + 72;
  std::string::basic_string(v76[1], &v136);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v76[1], &v138);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v76[1], &v140);
  v76[1] = (char *)v76[1] + 24;
  std::string::basic_string(v218, &v184);
  std::vector<std::string>::vector((std::vector<std::string> *)v219, (const std::vector<std::string> *)v76);
  v182 = 0;
  v183 = 0;
  strcpy((char *)&v182, "\npt-br");
  v180 = 0;
  v181 = 0;
  strcpy((char *)&v180, "\npt-pt");
  *(_OWORD *)v94 = 0;
  v95 = 0;
  v94[1] = operator new(0x18u);
  v94[0] = v94[1];
  v95 = (char *)v94[1] + 24;
  std::string::basic_string(v94[1], &v180);
  v94[1] = (char *)v94[1] + 24;
  std::string::basic_string(v220, &v182);
  std::vector<std::string>::vector((std::vector<std::string> *)v221, (const std::vector<std::string> *)v94);
  v178 = 0;
  v179 = 0;
  strcpy((char *)&v178, "\npt-pt");
  v176 = 0;
  v177 = 0;
  strcpy((char *)&v176, "\npt-br");
  *(_OWORD *)v92 = 0;
  v93 = 0;
  v92[1] = operator new(0x18u);
  v92[0] = v92[1];
  v93 = (char *)v92[1] + 24;
  std::string::basic_string(v92[1], &v176);
  v92[1] = (char *)v92[1] + 24;
  std::string::basic_string(v222, &v178);
  std::vector<std::string>::vector((std::vector<std::string> *)v223, (const std::vector<std::string> *)v92);
  v174 = 0;
  v175 = 0;
  strcpy((char *)&v174, "\nes-mx");
  v172 = 0;
  v173 = 0;
  strcpy((char *)&v172, "\nes-es");
  *(_OWORD *)v90 = 0;
  v91 = 0;
  v90[1] = operator new(0x18u);
  v90[0] = v90[1];
  v91 = (char *)v90[1] + 24;
  std::string::basic_string(v90[1], &v172);
  v90[1] = (char *)v90[1] + 24;
  std::string::basic_string(v224, &v174);
  std::vector<std::string>::vector((std::vector<std::string> *)v225, (const std::vector<std::string> *)v90);
  v170 = 0;
  v171 = 0;
  strcpy((char *)&v170, "\nes-es");
  v168 = 0;
  v169 = 0;
  strcpy((char *)&v168, "\nes-mx");
  *(_OWORD *)v88 = 0;
  v89 = 0;
  v88[1] = operator new(0x18u);
  v88[0] = v88[1];
  v89 = (char *)v88[1] + 24;
  std::string::basic_string(v88[1], &v168);
  v88[1] = (char *)v88[1] + 24;
  std::string::basic_string(v226, &v170);
  std::vector<std::string>::vector((std::vector<std::string> *)v227, (const std::vector<std::string> *)v88);
  v166 = 0;
  v167 = 0;
  strcpy((char *)&v166, "\nfr-fr");
  v164 = 0;
  v165 = 0;
  strcpy((char *)&v164, "\nfr-ca");
  *(_OWORD *)v86 = 0;
  v87 = 0;
  v86[1] = operator new(0x18u);
  v86[0] = v86[1];
  v87 = (char *)v86[1] + 24;
  std::string::basic_string(v86[1], &v164);
  v86[1] = (char *)v86[1] + 24;
  std::string::basic_string(v228, &v166);
  std::vector<std::string>::vector((std::vector<std::string> *)v229, (const std::vector<std::string> *)v86);
  v162 = 0;
  v163 = 0;
  strcpy((char *)&v162, "\nfr-ca");
  v160 = 0;
  v161 = 0;
  strcpy((char *)&v160, "\nfr-fr");
  *(_OWORD *)ptr = 0;
  v85 = 0;
  ptr[1] = operator new(0x18u);
  ptr[0] = ptr[1];
  v85 = (char *)ptr[1] + 24;
  std::string::basic_string(ptr[1], &v160);
  ptr[1] = (char *)ptr[1] + 24;
  std::string::basic_string(v230, &v162);
  std::vector<std::string>::vector((std::vector<std::string> *)v231, (const std::vector<std::string> *)ptr);
  std::unordered_map<std::string,std::vector<std::string>>::unordered_map(
    &stru_2A297F8,
    (std::initializer_list<std::pair<const std::string,std::vector<std::string> > >)__PAIR128__(15, &__il));
  v0 = &v232;
  do
  {
    v1 = (std::initializer_list<std::pair<const std::string,std::vector<std::string> > > *)(v0 - 48);
    v2 = *((_QWORD *)v0 - 3);
    if ( v2 )
    {
      v3 = *((_QWORD *)v0 - 2);
      if ( v3 == v2 )
      {
        v5 = (void *)*((_QWORD *)v0 - 3);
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
        v5 = (void *)*((_QWORD *)v0 - 3);
      }
      *((_QWORD *)v0 - 2) = v2;
      operator delete(v5);
    }
    if ( ((__int64)v1->__begin_ & 1) != 0 )
      operator delete(*((void **)v0 - 4));
    v0 -= 48;
  }
  while ( v1 != &__il );
  v6 = (void **)ptr[0];
  if ( ptr[0] )
  {
    v7 = (void **)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v9 = ptr[0];
    }
    else
    {
      do
      {
        v8 = v7 - 3;
        if ( (*(_BYTE *)(v7 - 3) & 1) != 0 )
          operator delete(*(v7 - 1));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = ptr[0];
    }
    ptr[1] = v6;
    operator delete(v9);
  }
  if ( (v160 & 1) != 0 )
    operator delete(v161);
  if ( (v162 & 1) != 0 )
    operator delete(v163);
  v10 = (void **)v86[0];
  if ( v86[0] )
  {
    v11 = (void **)v86[1];
    if ( v86[1] == v86[0] )
    {
      v13 = v86[0];
    }
    else
    {
      do
      {
        v12 = v11 - 3;
        if ( (*(_BYTE *)(v11 - 3) & 1) != 0 )
          operator delete(*(v11 - 1));
        v11 = v12;
      }
      while ( v10 != v12 );
      v13 = v86[0];
    }
    v86[1] = v10;
    operator delete(v13);
  }
  if ( (v164 & 1) != 0 )
    operator delete(v165);
  if ( (v166 & 1) != 0 )
    operator delete(v167);
  v14 = (void **)v88[0];
  if ( v88[0] )
  {
    v15 = (void **)v88[1];
    if ( v88[1] == v88[0] )
    {
      v17 = v88[0];
    }
    else
    {
      do
      {
        v16 = v15 - 3;
        if ( (*(_BYTE *)(v15 - 3) & 1) != 0 )
          operator delete(*(v15 - 1));
        v15 = v16;
      }
      while ( v14 != v16 );
      v17 = v88[0];
    }
    v88[1] = v14;
    operator delete(v17);
  }
  if ( (v168 & 1) != 0 )
    operator delete(v169);
  if ( (v170 & 1) != 0 )
    operator delete(v171);
  v18 = (void **)v90[0];
  if ( v90[0] )
  {
    v19 = (void **)v90[1];
    if ( v90[1] == v90[0] )
    {
      v21 = v90[0];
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
      v21 = v90[0];
    }
    v90[1] = v18;
    operator delete(v21);
  }
  if ( (v172 & 1) != 0 )
    operator delete(v173);
  if ( (v174 & 1) != 0 )
    operator delete(v175);
  v22 = (void **)v92[0];
  if ( v92[0] )
  {
    v23 = (void **)v92[1];
    if ( v92[1] == v92[0] )
    {
      v25 = v92[0];
    }
    else
    {
      do
      {
        v24 = v23 - 3;
        if ( (*(_BYTE *)(v23 - 3) & 1) != 0 )
          operator delete(*(v23 - 1));
        v23 = v24;
      }
      while ( v22 != v24 );
      v25 = v92[0];
    }
    v92[1] = v22;
    operator delete(v25);
  }
  if ( (v176 & 1) != 0 )
    operator delete(v177);
  if ( (v178 & 1) != 0 )
    operator delete(v179);
  v26 = (void **)v94[0];
  if ( v94[0] )
  {
    v27 = (void **)v94[1];
    if ( v94[1] == v94[0] )
    {
      v29 = v94[0];
    }
    else
    {
      do
      {
        v28 = v27 - 3;
        if ( (*(_BYTE *)(v27 - 3) & 1) != 0 )
          operator delete(*(v27 - 1));
        v27 = v28;
      }
      while ( v26 != v28 );
      v29 = v94[0];
    }
    v94[1] = v26;
    operator delete(v29);
  }
  if ( (v180 & 1) != 0 )
    operator delete(v181);
  if ( (v182 & 1) != 0 )
    operator delete(v183);
  v30 = (void **)v76[0];
  if ( v76[0] )
  {
    v31 = (void **)v76[1];
    if ( v76[1] == v76[0] )
    {
      v33 = v76[0];
    }
    else
    {
      do
      {
        v32 = v31 - 3;
        if ( (*(_BYTE *)(v31 - 3) & 1) != 0 )
          operator delete(*(v31 - 1));
        v31 = v32;
      }
      while ( v30 != v32 );
      v33 = v76[0];
    }
    v76[1] = v30;
    operator delete(v33);
  }
  if ( (v140 & 1) != 0 )
  {
    operator delete(v141);
    if ( (v138 & 1) == 0 )
    {
LABEL_95:
      if ( (v136 & 1) == 0 )
        goto LABEL_96;
      goto LABEL_106;
    }
  }
  else if ( (v138 & 1) == 0 )
  {
    goto LABEL_95;
  }
  operator delete(v139);
  if ( (v136 & 1) == 0 )
  {
LABEL_96:
    if ( (v184 & 1) == 0 )
      goto LABEL_98;
    goto LABEL_97;
  }
LABEL_106:
  operator delete(v137);
  if ( (v184 & 1) != 0 )
LABEL_97:
    operator delete(v185);
LABEL_98:
  v34 = (void **)v78[0];
  if ( v78[0] )
  {
    v35 = (void **)v78[1];
    if ( v78[1] == v78[0] )
    {
      v37 = v78[0];
    }
    else
    {
      do
      {
        v36 = v35 - 3;
        if ( (*(_BYTE *)(v35 - 3) & 1) != 0 )
          operator delete(*(v35 - 1));
        v35 = v36;
      }
      while ( v34 != v36 );
      v37 = v78[0];
    }
    v78[1] = v34;
    operator delete(v37);
  }
  if ( (v146 & 1) != 0 )
  {
    operator delete(v147);
    if ( (v144 & 1) == 0 )
    {
LABEL_112:
      if ( (v142 & 1) == 0 )
        goto LABEL_113;
      goto LABEL_123;
    }
  }
  else if ( (v144 & 1) == 0 )
  {
    goto LABEL_112;
  }
  operator delete(v145);
  if ( (v142 & 1) == 0 )
  {
LABEL_113:
    if ( (v186 & 1) == 0 )
      goto LABEL_115;
    goto LABEL_114;
  }
LABEL_123:
  operator delete(v143);
  if ( (v186 & 1) != 0 )
LABEL_114:
    operator delete(v187);
LABEL_115:
  v38 = (void **)v80[0];
  if ( v80[0] )
  {
    v39 = (void **)v80[1];
    if ( v80[1] == v80[0] )
    {
      v41 = v80[0];
    }
    else
    {
      do
      {
        v40 = v39 - 3;
        if ( (*(_BYTE *)(v39 - 3) & 1) != 0 )
          operator delete(*(v39 - 1));
        v39 = v40;
      }
      while ( v38 != v40 );
      v41 = v80[0];
    }
    v80[1] = v38;
    operator delete(v41);
  }
  if ( (v152 & 1) != 0 )
  {
    operator delete(v153);
    if ( (v150 & 1) == 0 )
    {
LABEL_129:
      if ( (v148 & 1) == 0 )
        goto LABEL_130;
      goto LABEL_140;
    }
  }
  else if ( (v150 & 1) == 0 )
  {
    goto LABEL_129;
  }
  operator delete(v151);
  if ( (v148 & 1) == 0 )
  {
LABEL_130:
    if ( (v188 & 1) == 0 )
      goto LABEL_132;
    goto LABEL_131;
  }
LABEL_140:
  operator delete(v149);
  if ( (v188 & 1) != 0 )
LABEL_131:
    operator delete(v189);
LABEL_132:
  v42 = (void **)v82[0];
  if ( v82[0] )
  {
    v43 = (void **)v82[1];
    if ( v82[1] == v82[0] )
    {
      v45 = v82[0];
    }
    else
    {
      do
      {
        v44 = v43 - 3;
        if ( (*(_BYTE *)(v43 - 3) & 1) != 0 )
          operator delete(*(v43 - 1));
        v43 = v44;
      }
      while ( v42 != v44 );
      v45 = v82[0];
    }
    v82[1] = v42;
    operator delete(v45);
  }
  if ( (v158 & 1) != 0 )
  {
    operator delete(v159);
    if ( (v156 & 1) == 0 )
    {
LABEL_146:
      if ( (v154 & 1) == 0 )
        goto LABEL_147;
      goto LABEL_157;
    }
  }
  else if ( (v156 & 1) == 0 )
  {
    goto LABEL_146;
  }
  operator delete(v157);
  if ( (v154 & 1) == 0 )
  {
LABEL_147:
    if ( (v190 & 1) == 0 )
      goto LABEL_149;
    goto LABEL_148;
  }
LABEL_157:
  operator delete(v155);
  if ( (v190 & 1) != 0 )
LABEL_148:
    operator delete(v191);
LABEL_149:
  v46 = (void **)v66[0];
  if ( v66[0] )
  {
    v47 = (void **)v66[1];
    if ( v66[1] == v66[0] )
    {
      v49 = v66[0];
    }
    else
    {
      do
      {
        v48 = v47 - 3;
        if ( (*(_BYTE *)(v47 - 3) & 1) != 0 )
          operator delete(*(v47 - 1));
        v47 = v48;
      }
      while ( v46 != v48 );
      v49 = v66[0];
    }
    v66[1] = v46;
    operator delete(v49);
  }
  if ( (v102 & 1) != 0 )
  {
    operator delete(v103);
    if ( (v100 & 1) == 0 )
    {
LABEL_163:
      if ( (v98 & 1) == 0 )
        goto LABEL_164;
      goto LABEL_175;
    }
  }
  else if ( (v100 & 1) == 0 )
  {
    goto LABEL_163;
  }
  operator delete(v101);
  if ( (v98 & 1) == 0 )
  {
LABEL_164:
    if ( (v96 & 1) == 0 )
      goto LABEL_165;
    goto LABEL_176;
  }
LABEL_175:
  operator delete(v99);
  if ( (v96 & 1) == 0 )
  {
LABEL_165:
    if ( (v192 & 1) == 0 )
      goto LABEL_167;
    goto LABEL_166;
  }
LABEL_176:
  operator delete(v97);
  if ( (v192 & 1) != 0 )
LABEL_166:
    operator delete(v193);
LABEL_167:
  v50 = (void **)v68[0];
  if ( v68[0] )
  {
    v51 = (void **)v68[1];
    if ( v68[1] == v68[0] )
    {
      v53 = v68[0];
    }
    else
    {
      do
      {
        v52 = v51 - 3;
        if ( (*(_BYTE *)(v51 - 3) & 1) != 0 )
          operator delete(*(v51 - 1));
        v51 = v52;
      }
      while ( v50 != v52 );
      v53 = v68[0];
    }
    v68[1] = v50;
    operator delete(v53);
  }
  if ( (v110 & 1) != 0 )
  {
    operator delete(v111);
    if ( (v108 & 1) == 0 )
    {
LABEL_182:
      if ( (v106 & 1) == 0 )
        goto LABEL_183;
      goto LABEL_194;
    }
  }
  else if ( (v108 & 1) == 0 )
  {
    goto LABEL_182;
  }
  operator delete(v109);
  if ( (v106 & 1) == 0 )
  {
LABEL_183:
    if ( (v104 & 1) == 0 )
      goto LABEL_184;
    goto LABEL_195;
  }
LABEL_194:
  operator delete(v107);
  if ( (v104 & 1) == 0 )
  {
LABEL_184:
    if ( (v194 & 1) == 0 )
      goto LABEL_186;
    goto LABEL_185;
  }
LABEL_195:
  operator delete(v105);
  if ( (v194 & 1) != 0 )
LABEL_185:
    operator delete(v195);
LABEL_186:
  v54 = (void **)v70[0];
  if ( v70[0] )
  {
    v55 = (void **)v70[1];
    if ( v70[1] == v70[0] )
    {
      v57 = v70[0];
    }
    else
    {
      do
      {
        v56 = v55 - 3;
        if ( (*(_BYTE *)(v55 - 3) & 1) != 0 )
          operator delete(*(v55 - 1));
        v55 = v56;
      }
      while ( v54 != v56 );
      v57 = v70[0];
    }
    v70[1] = v54;
    operator delete(v57);
  }
  if ( (v118 & 1) != 0 )
  {
    operator delete(v119);
    if ( (v116 & 1) == 0 )
    {
LABEL_201:
      if ( (v114 & 1) == 0 )
        goto LABEL_202;
      goto LABEL_213;
    }
  }
  else if ( (v116 & 1) == 0 )
  {
    goto LABEL_201;
  }
  operator delete(v117);
  if ( (v114 & 1) == 0 )
  {
LABEL_202:
    if ( (v112 & 1) == 0 )
      goto LABEL_203;
    goto LABEL_214;
  }
LABEL_213:
  operator delete(v115);
  if ( (v112 & 1) == 0 )
  {
LABEL_203:
    if ( (v196 & 1) == 0 )
      goto LABEL_205;
    goto LABEL_204;
  }
LABEL_214:
  operator delete(v113);
  if ( (v196 & 1) != 0 )
LABEL_204:
    operator delete(v197);
LABEL_205:
  v58 = (void **)v72[0];
  if ( v72[0] )
  {
    v59 = (void **)v72[1];
    if ( v72[1] == v72[0] )
    {
      v61 = v72[0];
    }
    else
    {
      do
      {
        v60 = v59 - 3;
        if ( (*(_BYTE *)(v59 - 3) & 1) != 0 )
          operator delete(*(v59 - 1));
        v59 = v60;
      }
      while ( v58 != v60 );
      v61 = v72[0];
    }
    v72[1] = v58;
    operator delete(v61);
  }
  if ( (v126 & 1) != 0 )
  {
    operator delete(v127);
    if ( (v124 & 1) == 0 )
    {
LABEL_220:
      if ( (v122 & 1) == 0 )
        goto LABEL_221;
      goto LABEL_232;
    }
  }
  else if ( (v124 & 1) == 0 )
  {
    goto LABEL_220;
  }
  operator delete(v125);
  if ( (v122 & 1) == 0 )
  {
LABEL_221:
    if ( (v120 & 1) == 0 )
      goto LABEL_222;
    goto LABEL_233;
  }
LABEL_232:
  operator delete(v123);
  if ( (v120 & 1) == 0 )
  {
LABEL_222:
    if ( (v198 & 1) == 0 )
      goto LABEL_224;
    goto LABEL_223;
  }
LABEL_233:
  operator delete(v121);
  if ( (v198 & 1) != 0 )
LABEL_223:
    operator delete(v199);
LABEL_224:
  v62 = (void **)v74[0];
  if ( v74[0] )
  {
    v63 = (void **)v74[1];
    if ( v74[1] == v74[0] )
    {
      v65 = v74[0];
    }
    else
    {
      do
      {
        v64 = v63 - 3;
        if ( (*(_BYTE *)(v63 - 3) & 1) != 0 )
          operator delete(*(v63 - 1));
        v63 = v64;
      }
      while ( v62 != v64 );
      v65 = v74[0];
    }
    v74[1] = v62;
    operator delete(v65);
  }
  if ( (v134 & 1) != 0 )
  {
    operator delete(v135);
    if ( (v132 & 1) == 0 )
    {
LABEL_239:
      if ( (v130 & 1) == 0 )
        goto LABEL_240;
      goto LABEL_246;
    }
  }
  else if ( (v132 & 1) == 0 )
  {
    goto LABEL_239;
  }
  operator delete(v133);
  if ( (v130 & 1) == 0 )
  {
LABEL_240:
    if ( (v128 & 1) == 0 )
      goto LABEL_241;
LABEL_247:
    operator delete(v129);
    if ( (v200 & 1) == 0 )
      goto LABEL_243;
    goto LABEL_242;
  }
LABEL_246:
  operator delete(v131);
  if ( (v128 & 1) != 0 )
    goto LABEL_247;
LABEL_241:
  if ( (v200 & 1) != 0 )
LABEL_242:
    operator delete(v201);
LABEL_243:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::vector<std::string>>::~unordered_map,
    &stru_2A297F8,
    &dso_handle);
}


// Address: 0x152e0b0 | Name: _GLOBAL__sub_I_LocalizationTable.cpp
void __cdecl GLOBAL__sub_I_LocalizationTable_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v1; // rbp
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rbx
  char *v10; // rbp
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesd; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-B0h]
  RBX::Reflection::Descriptor::Attributes attributes_8a; // [rsp+8h] [rbp-B0h]
  RBX::Reflection::Descriptor::Attributes attributes_16; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes attributes_16a; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes attributes_16b; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes attributes_16c; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes attributes_16d; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes _18; // [rsp+18h] [rbp-A0h]
  RBX::Reflection::PropertyDescriptor::Attributes v26; // [rsp+30h] [rbp-88h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-68h] BYREF
  RBX::Reflection::Descriptor::Attributes v28; // [rsp+70h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v31; // 0:r8.1,8:r9.8

  qword_2A28BD0 = (__int64)boost::system::generic_category();
  qword_2A28BD8 = (__int64)boost::system::generic_category();
  qword_2A28BE0 = (__int64)boost::system::system_category();
  dword_2A28BEC = FLog::RegisterLogGroup("CLBLocTableVerbose", &byte_2A28BE8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A28BF0.value = 0;
  stru_2A28BF0.name = "CLB_LocTableLogFallbackLocale";
  dword_2A28C00 = FLog::RegisterFlag("CLB_LocTableLogFallbackLocale", &stru_2A28BF0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A28C08.value = 0;
  stru_2A28C08.name = "LocTableNormalizeLocaleAttemptTranslation";
  dword_2A28C18 = FLog::RegisterFlag(
                    "LocTableNormalizeLocaleAttemptTranslation",
                    &stru_2A28C08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A28C20.value = 0;
  stru_2A28C20.name = "CLB_LocTableVerboseLogging";
  dword_2A28C30 = FLog::RegisterFlag("CLB_LocTableVerboseLogging", &stru_2A28C20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A28C38.value = 0;
  stru_2A28C38.name = "ReportLocalizationDataLoadingException";
  dword_2A28C48 = FLog::RegisterFlag(
                    "ReportLocalizationDataLoadingException",
                    &stru_2A28C38,
                    FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::LocalizationTable *)"ReportLocalizationDataLoadingException");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28C03A8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::LocalizationTable::getContentsPropertyString;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::LocalizationTable::setContentsPropertyString;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v2 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v26.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A28C50,
    DescriptorPtr,
    v2,
    "Contents",
    "Behavior",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A28C50._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A28CA0 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A28C50.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A28C50._vptr$Descriptor + 3))(&stru_2A28C50) )
    *((_BYTE *)&stru_2A28C50.security + 4) &= 0xF3u;
  stru_2A28C50._vptr$Descriptor = (int (**)(void))&off_28C02E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A28C50,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &stru_2A40220,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  v26 = flags;
  v3 = Class_getDescriptorPtr((RBX::LocalizationTable *)&flags);
  v4 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v26.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A28CA8,
    v3,
    v4,
    "Root",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A28CA8._vptr$Descriptor = (int (**)(void))&off_28BFE88;
  qword_2A28CF8 = (__int64)&off_28BFF48;
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28C0408;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::LocalizationTable::getRoot;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::LocalizationTable::setRoot;
  qword_2A28D00 = (__int64)v5;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::LocalizationTable,RBX::Instance>::~RefPropDescriptor,
    &stru_2A28CA8,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v28 = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationTable::setSourceLocaleId;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationTable::setSourceLocaleId;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v26.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationTable::setSourceLocaleId;
  RBX::Reflection::PropDescriptor<RBX::LocalizationTable,std::string>::PropDescriptor<std::string const& (RBX::LocalizationTable::*)(void)const,void (RBX::LocalizationTable::*)(std::string const&)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationTable,std::string > *)&stru_2A28D08,
    "SourceLocaleId",
    "Localization",
    RBX::LocalizationTable::getSourceLocaleId,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A28D08,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v26,
    &stru_2A28D08,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  flags.RBX::Reflection::Descriptor::Attributes = v28;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v26.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = v28;
  RBX::Reflection::PropDescriptor<RBX::LocalizationTable,std::string>::PropDescriptor<std::string const& (RBX::LocalizationTable::*)(void)const,void (RBX::LocalizationTable::*)(std::string const&)>(
    &stru_2A28D60,
    "DevelopmentLanguage",
    "Localization",
    RBX::LocalizationTable::getSourceLocaleId,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    (__int64)v26.preferred,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A28D60,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::LocalizationTable *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A28DB8,
    v6,
    "GetEntries",
    RBX::Security::Permissions::None,
    v29);
  qword_2A28DB8[0] = &off_28C04C8;
  xmmword_2A28E20 = (unsigned __int64)RBX::LocalizationTable::getEntriesLua;
  qword_2A28DF8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A28DB8, &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(RBX::Reflection::Variant const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const RBX::Reflection::Variant &),1> *)&unk_2A28E30,
    RBX::LocalizationTable::setEntriesLua,
    0,
    "SetEntries",
    (RBX::Security::Permissions)"entries",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(RBX::Reflection::Variant const&),1>::~BoundFuncDesc,
    &unk_2A28E30,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::LocalizationTable *)RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(RBX::Reflection::Variant const&),1>::~BoundFuncDesc);
  v30.isDeprecated = 1;
  v30.preferred = (const RBX::Reflection::Descriptor *)qword_2A28DB8;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A28EB0,
    v7,
    "GetContents",
    RBX::Security::Permissions::None,
    v30);
  qword_2A28EB0[0] = &off_28C0518;
  xmmword_2A28F18 = (unsigned __int64)RBX::LocalizationTable::getContents;
  qword_2A28EF0 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A28EB0, &dso_handle);
  v26.isDeprecated = 1;
  v26.preferred = (const RBX::Reflection::Descriptor *)&unk_2A28E30;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (std::string),1> *)&unk_2A28F28,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (std::string),1>::FunctionPtr)RBX::LocalizationTable::setContents,
    0,
    "SetContents",
    (RBX::Security::Permissions)"contents",
    v26.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A28F28,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  _18.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&_18.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&,std::string const&),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &,const std::string &,const std::string &),5> *)&unk_2A28FA8,
    RBX::LocalizationTable::setEntryValue,
    0,
    "SetEntryValue",
    "key",
    "source",
    "context",
    "localeId",
    "text",
    _18,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&,std::string const&),5>::~BoundFuncDesc,
    &unk_2A28FA8,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  attributes_16.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_16.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &,const std::string &),4> *)&unk_2A29048,
    RBX::LocalizationTable::setEntryKey,
    0,
    "SetEntryKey",
    "key",
    "source",
    "context",
    "newKey",
    attributes_16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::~BoundFuncDesc,
    &unk_2A29048,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  attributes_16a.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_16a.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &,const std::string &),4> *)&unk_2A290E0,
    RBX::LocalizationTable::setEntrySource,
    0,
    "SetEntrySource",
    "key",
    "source",
    "context",
    "newSource",
    attributes_16a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::~BoundFuncDesc,
    &unk_2A290E0,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  attributes_16b.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_16b.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &,const std::string &),4> *)&unk_2A29178,
    RBX::LocalizationTable::setEntryContext,
    0,
    "SetEntryContext",
    "key",
    "source",
    "context",
    "newContext",
    attributes_16b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::~BoundFuncDesc,
    &unk_2A29178,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  attributes_16c.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_16c.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &,const std::string &),4> *)&unk_2A29210,
    RBX::LocalizationTable::setEntryExample,
    0,
    "SetEntryExample",
    "key",
    "source",
    "context",
    "example",
    attributes_16c,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::~BoundFuncDesc,
    &unk_2A29210,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  attributes_16d.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_16d.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &,const std::string &),4> *)&unk_2A292A8,
    RBX::LocalizationTable::removeEntryValue,
    0,
    "RemoveEntryValue",
    "key",
    "source",
    "context",
    "localeId",
    attributes_16d,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::~BoundFuncDesc,
    &unk_2A292A8,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  attributes_8.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &),3> *)&unk_2A29340,
    RBX::LocalizationTable::removeEntry,
    0,
    "RemoveEntry",
    "key",
    "source",
    "context",
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&),3>::~BoundFuncDesc,
    &unk_2A29340,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &),1> *)&unk_2A293D0,
    RBX::LocalizationTable::removeLocale,
    0,
    "RemoveTargetLocale",
    (RBX::Security::Permissions)"localeId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A293D0,
    &dso_handle);
  v26.isDeprecated = 1;
  v26.preferred = (const RBX::Reflection::Descriptor *)&unk_2A28FA8;
  attributes_8a.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributes_8a.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &,const std::string &,const std::string &),3> *)&unk_2A29450,
    RBX::LocalizationTable::setEntry,
    0,
    "SetEntry",
    "key",
    "targetLocaleId",
    "text",
    attributes_8a,
    (const RBX::Reflection::Descriptor *)&unk_2A28FA8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&,std::string const&,std::string const&),3>::~BoundFuncDesc,
    &unk_2A29450,
    &dso_handle);
  v26.isDeprecated = 1;
  v26.preferred = (const RBX::Reflection::Descriptor *)&unk_2A29340;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (const std::string &),1> *)&unk_2A294E0,
    RBX::LocalizationTable::removeEntry,
    0,
    "RemoveKey",
    (RBX::Security::Permissions)"key",
    v26.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A294E0,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2A29560,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::LocalizationTable::getTranslator,
    0,
    "GetTranslator",
    (RBX::Security::Permissions)"localeId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A29560,
    &dso_handle);
  v26.isDeprecated = 1;
  v26.preferred = (const RBX::Reflection::Descriptor *)&unk_2A29560;
  attributesd.preferred = *(const RBX::Reflection::Descriptor **)&v26.isDeprecated;
  *(_DWORD *)&attributesd.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,std::string ()(std::string const&,std::string const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,std::string (const std::string &,const std::string &),2> *)&unk_2A295E0,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,std::string (const std::string &,const std::string &),2>::FunctionPtr)RBX::LocalizationTable::getStringLua,
    0,
    "GetString",
    "targetLocaleId",
    "key",
    attributesd,
    (const RBX::Reflection::Descriptor *)&unk_2A29560);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,std::string ()(std::string const&,std::string const&),2>::~BoundFuncDesc,
    &unk_2A295E0,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::LocalizationTable *)RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,std::string ()(std::string const&,std::string const&),2>::~BoundFuncDesc);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A29668,
    v8,
    "SetIsExemptFromUGCAnalytics",
    RBX::Security::Permissions::RobloxScript,
    v31);
  qword_2A29668[0] = &off_28C0238;
  qword_2A296D0 = (__int64)RBX::LocalizationTable::setIsExemptFromUGCAnalytics;
  xmmword_2A296D8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void (bool),1> *)qword_2A29668,
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(bool),1>::~BoundFuncDesc,
    qword_2A29668,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::LocalizationTable *)RBX::Reflection::BoundFuncDesc<RBX::LocalizationTable,void ()(bool),1>::~BoundFuncDesc);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_28C0628;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::LocalizationTable::getIsExemptFromUGCAnalytics;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::LocalizationTable::setIsExemptFromUGCAnalytics;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v11 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v26.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A296E8,
    v9,
    v11,
    "IsExemptFromUGCAnalytics",
    "Localization",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A296E8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A29738 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A296E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A296E8._vptr$Descriptor + 3))(&stru_2A296E8) )
    *((_BYTE *)&stru_2A296E8.security + 4) &= 0xF3u;
  stru_2A296E8._vptr$Descriptor = (int (**)(void))&off_28C0568;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A296E8,
    &dso_handle);
  xmmword_2A297C0 = 0;
  __cxa_atexit(
    (void (*)(void *))boost::shared_ptr<RBX::LocalizationTable::Entry>::~shared_ptr,
    &xmmword_2A297C0,
    &dso_handle);
  _cxx_global_var_init_120();
  _cxx_global_var_init_139();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


