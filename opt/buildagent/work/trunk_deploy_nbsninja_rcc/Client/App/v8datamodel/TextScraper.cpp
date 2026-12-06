// Address: 0x1bb6380 | Name: _ZN3RBX11TextScraper9EntryMeta14parseSessionIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::TextScraper::EntryMeta::parseSessionId(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+18h] [rbp-80h] BYREF
  void *v4; // [rsp+28h] [rbp-70h]
  RBX::json::Value v5; // [rsp+30h] [rbp-68h]
  RBX::json::Document v6; // [rsp+40h] [rbp-58h] BYREF
  RBX::json::Value v7; // [rsp+58h] [rbp-40h] BYREF
  __int64 v8; // [rsp+68h] [rbp-30h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  std::string::basic_string(v3, a2);
  RBX::json::parse(&v6, (const std::string *)v3);
  v5 = RBX::json::Value::operator[](&v6, "SessionId");
  RBX::json::Value::get(&v7);
  *(_WORD *)a1 = 0;
  std::string::reserve(a1, 0);
  *(_QWORD *)(a1 + 16) = v8;
  *(RBX::json::Value *)a1 = v7;
  RBX::json::Document::~Document(&v6);
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return a1;
}


// Address: 0x1bb6550 | Name: _ZN3RBX11TextScraper5EntryC2EN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::TextScraper::Entry::Entry(
        RBX::TextScraper::Entry *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> ptr)
{
  __int64 v2; // rax

  *(_QWORD *)this = *(_QWORD *)ptr.px;
  v2 = *((_QWORD *)ptr.px + 1);
  *((_QWORD *)this + 1) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *((_QWORD *)this + 3) = -1;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_BYTE *)this + 33) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 57) = 0;
  *((_DWORD *)this + 4) = RBX::TextScraper::Entry::getPayloadSizeWithoutMeta(this);
}


// Address: 0x1bb6620 | Name: _ZN3RBX11TextScraper5Entry10updateMetaENS0_9EntryMetaE
__int64 __fastcall RBX::TextScraper::Entry::updateMeta(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        size_t a5,
        const void *a6)
{
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int PayloadSizeWithoutMeta; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = *(_QWORD *)a2;
  std::string::operator=((soap *)(a1 + 32), a2 + 8, a3, a4, a5, a6);
  std::string::operator=((soap *)(a1 + 56), a2 + 32, v6, v7, v8, v9);
  PayloadSizeWithoutMeta = RBX::TextScraper::Entry::getPayloadSizeWithoutMeta((const RBX::TextScraper::Entry *)a1);
  v11 = *(unsigned __int8 *)(a2 + 8);
  if ( (v11 & 1) != 0 )
    v12 = *(_QWORD *)(a2 + 16);
  else
    v12 = v11 >> 1;
  v13 = v12 + 8;
  v14 = *(unsigned __int8 *)(a2 + 32);
  if ( (v14 & 1) != 0 )
    v15 = *(_QWORD *)(a2 + 40);
  else
    v15 = v14 >> 1;
  result = (unsigned int)(v15 + v13 + PayloadSizeWithoutMeta);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}


// Address: 0x1bb6690 | Name: _ZN3RBX11TextScraper9makeEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_i
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::TextScraper::makeEntry(
        boost::shared_ptr<const RBX::Reflection::Tuple> *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        int a5)
{
  unsigned __int64 v7; // rbp
  char v8; // al
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  std::vector<RBX::Reflection::Variant> *v12; // r14
  const RBX::Reflection::Type *v13; // rax
  const RBX::Reflection::Type **v14; // rbp
  const RBX::Reflection::Type *v15; // rcx
  const RBX::Reflection::Type *v16; // rax
  const RBX::Reflection::Type **v17; // rbp
  const RBX::Reflection::Type *v18; // rcx
  const RBX::Reflection::Type *v19; // rax
  const RBX::Reflection::Type *v20; // rax
  const RBX::Reflection::Type **v21; // rbp
  const RBX::Reflection::Type *v22; // rcx
  const RBX::Reflection::Type *v23; // rax
  const RBX::Reflection::Type *v24; // rax
  const RBX::Reflection::Type **v25; // rbp
  const RBX::Reflection::Type *v26; // rcx
  const RBX::Reflection::Type *v27; // rax
  int v30; // [rsp+8h] [rbp-C0h]
  int v31; // [rsp+10h] [rbp-B8h]
  int v32; // [rsp+18h] [rbp-B0h]
  const RBX::Reflection::Type *v33; // [rsp+20h] [rbp-A8h] BYREF
  const RBX::Reflection::Type *v34; // [rsp+28h] [rbp-A0h]
  _DWORD v35[24]; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v36; // [rsp+90h] [rbp-38h]

  v36 = __readfsqword(0x28u);
  v7 = *a2;
  v8 = *a3;
  v9 = (unsigned __int64)*a3 >> 1;
  if ( (v7 & 1) == 0 )
  {
    v10 = v7 >> 1;
    if ( (v8 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  LODWORD(v10) = *((_DWORD *)a2 + 2);
  if ( (v8 & 1) != 0 )
LABEL_5:
    LODWORD(v9) = *((_DWORD *)a3 + 2);
LABEL_6:
  v32 = v9;
  v11 = (unsigned __int64)*a4 >> 1;
  if ( (*a4 & 1) != 0 )
    LODWORD(v11) = *((_DWORD *)a4 + 2);
  v31 = v11;
  v12 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v12, 4u);
  v30 = v10;
  v33 = RBX::Reflection::Type::getSingleton<std::string>();
  v34 = 0;
  std::string::basic_string(v35, a2);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v13 = (const RBX::Reflection::Type *)&xmmword_29F1EE8;
  v34 = (const RBX::Reflection::Type *)&xmmword_29F1EE8;
  v14 = *(const RBX::Reflection::Type ***)v12;
  *v14 = v33;
  if ( &v33 != v14 )
  {
    v15 = v14[1];
    if ( !v15
      || ((*(void (__fastcall **)(const RBX::Reflection::Type **))&v15->attributes.isDeprecated)(v14 + 2),
          v14[1] = 0,
          (v13 = v34) != 0) )
    {
      ((void (__fastcall *)(_DWORD *, const RBX::Reflection::Type **))v13->name)(v35, v14 + 2);
      v14[1] = v34;
      if ( v34 )
      {
        (*(void (__fastcall **)(_DWORD *))&v34->attributes.isDeprecated)(v35);
        v34 = 0;
      }
    }
  }
  v33 = RBX::Reflection::Type::getSingleton<void>();
  if ( v34 )
  {
    (*(void (__fastcall **)(_DWORD *))&v34->attributes.isDeprecated)(v35);
    v34 = 0;
  }
  v33 = RBX::Reflection::Type::getSingleton<std::string>();
  v34 = 0;
  std::string::basic_string(v35, a3);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v16 = (const RBX::Reflection::Type *)&xmmword_29F1EE8;
  v34 = (const RBX::Reflection::Type *)&xmmword_29F1EE8;
  v17 = *(const RBX::Reflection::Type ***)v12;
  v17[14] = v33;
  if ( &v33 != v17 + 14 )
  {
    v18 = v17[15];
    if ( !v18
      || ((*(void (__fastcall **)(const RBX::Reflection::Type **))&v18->attributes.isDeprecated)(v17 + 16),
          v17[15] = 0,
          (v16 = v34) != 0) )
    {
      ((void (__fastcall *)(_DWORD *, const RBX::Reflection::Type **))v16->name)(v35, v17 + 16);
      v19 = v34;
      v17[15] = v34;
      if ( v19 )
      {
        (*(void (__fastcall **)(_DWORD *))&v19->attributes.isDeprecated)(v35);
        v34 = 0;
      }
    }
  }
  v33 = RBX::Reflection::Type::getSingleton<void>();
  if ( v34 )
  {
    (*(void (__fastcall **)(_DWORD *))&v34->attributes.isDeprecated)(v35);
    v34 = 0;
  }
  v33 = RBX::Reflection::Type::getSingleton<std::string>();
  v34 = 0;
  std::string::basic_string(v35, a4);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v20 = (const RBX::Reflection::Type *)&xmmword_29F1EE8;
  v34 = (const RBX::Reflection::Type *)&xmmword_29F1EE8;
  v21 = *(const RBX::Reflection::Type ***)v12;
  v21[28] = v33;
  if ( &v33 != v21 + 28 )
  {
    v22 = v21[29];
    if ( !v22
      || ((*(void (__fastcall **)(const RBX::Reflection::Type **))&v22->attributes.isDeprecated)(v21 + 30),
          v21[29] = 0,
          (v20 = v34) != 0) )
    {
      ((void (__fastcall *)(_DWORD *, const RBX::Reflection::Type **))v20->name)(v35, v21 + 30);
      v23 = v34;
      v21[29] = v34;
      if ( v23 )
      {
        (*(void (__fastcall **)(_DWORD *))&v23->attributes.isDeprecated)(v35);
        v34 = 0;
      }
    }
  }
  v33 = RBX::Reflection::Type::getSingleton<void>();
  if ( v34 )
  {
    (*(void (__fastcall **)(_DWORD *))&v34->attributes.isDeprecated)(v35);
    v34 = 0;
  }
  v33 = RBX::Reflection::Type::getSingleton<int>();
  v34 = 0;
  v35[0] = a5;
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v24 = (const RBX::Reflection::Type *)&xmmword_29F1EB0;
  v34 = (const RBX::Reflection::Type *)&xmmword_29F1EB0;
  v25 = *(const RBX::Reflection::Type ***)v12;
  v25[42] = v33;
  if ( &v33 != v25 + 42 )
  {
    v26 = v25[43];
    if ( !v26
      || ((*(void (__fastcall **)(const RBX::Reflection::Type **))&v26->attributes.isDeprecated)(v25 + 44),
          v25[43] = 0,
          (v24 = v34) != 0) )
    {
      ((void (__fastcall *)(_DWORD *, const RBX::Reflection::Type **))v24->name)(v35, v25 + 44);
      v27 = v34;
      v25[43] = v34;
      if ( v27 )
      {
        (*(void (__fastcall **)(_DWORD *))&v27->attributes.isDeprecated)(v35);
        v34 = 0;
      }
    }
  }
  v33 = RBX::Reflection::Type::getSingleton<void>();
  if ( v34 )
  {
    (*(void (__fastcall **)(_DWORD *))&v34->attributes.isDeprecated)(v35);
    v34 = 0;
  }
  boost::shared_ptr<RBX::Reflection::Tuple const>::shared_ptr<RBX::Reflection::Tuple>(this, v12);
  *((_DWORD *)this + 4) = v31 + v30 + v32 + 4;
  *((_QWORD *)this + 3) = -1;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_BYTE *)this + 33) = 0;
  *(boost::shared_ptr<const RBX::Reflection::Tuple> *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 57) = 0;
  return this;
}


// Address: 0x1bb6cd0 | Name: _ZN3RBX11TextScraper8makeJsonEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
__int64 __fastcall RBX::TextScraper::makeJson(__int64 a1, __int64 **a2)
{
  const char *v2; // rdx
  const char *v3; // rdx
  const char *v4; // rdx
  const char *v5; // r15
  size_t v6; // rax
  size_t v7; // r13
  void *v8; // r12
  size_t v9; // rbx
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // rbx
  char v13; // [rsp+0h] [rbp-58h] BYREF
  char value[15]; // [rsp+1h] [rbp-57h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::json::Writer v16; // [rsp+18h] [rbp-40h] BYREF

  RBX::json::Writer::Writer(&v16);
  RBX::json::Writer::startObject(&v16);
  RBX::json::Writer::string(&v16, "entries");
  RBX::json::Writer::startArray(&v16);
  RBX::json::Writer::startObject(&v16);
  RBX::Reflection::Variant::get<std::string>((__int64)&v13, **a2);
  if ( (v13 & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = value;
  RBX::json::Writer::stringKey(&v16, "context", v2);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  RBX::Reflection::Variant::get<std::string>((__int64)&v13, **a2 + 112);
  if ( (v13 & 1) != 0 )
    v3 = (const char *)ptr;
  else
    v3 = value;
  RBX::json::Writer::stringKey(&v16, "source", v3);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  RBX::Reflection::Variant::get<std::string>((__int64)&v13, **a2 + 224);
  if ( (v13 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = value;
  RBX::json::Writer::stringKey(&v16, "text", v4);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  RBX::json::Writer::endObject(&v16);
  RBX::json::Writer::endArray(&v16);
  RBX::json::Writer::endObject(&v16);
  v5 = RBX::json::Writer::data(&v16);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v6 = strlen(v5);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(a1);
    v12 = v11;
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    RBX::json::Writer::~Writer(&v16);
    _Unwind_Resume(v12);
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
      goto LABEL_22;
  }
  memcpy(v8, v5, v7);
LABEL_22:
  *((_BYTE *)v8 + v7) = 0;
  RBX::json::Writer::~Writer(&v16);
  return a1;
}


// Address: 0x1bb6ee0 | Name: _ZN3RBX11TextScraper21trimSpaces_deprecatedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::TextScraper::trimSpaces_deprecated(__int64 a1, unsigned __int8 *a2)
{
  signed __int64 v2; // rbx
  unsigned __int8 *v3; // r12
  const unsigned __int16 *v4; // rax
  __int64 v5; // r13
  signed __int64 v6; // rbp
  __int64 v7; // r15

  v2 = (unsigned __int64)*a2 >> 1;
  v3 = a2 + 1;
  if ( (*a2 & 1) != 0 )
  {
    v2 = *((_QWORD *)a2 + 1);
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  if ( (int)v2 <= 0 )
  {
    v2 = (int)v2;
    LODWORD(v5) = 0;
  }
  else
  {
    v4 = *__ctype_b_loc();
    v2 = (int)v2;
    v5 = 0;
    do
    {
      if ( (v4[(char)v3[v5]] & 0x2000) == 0 )
        break;
      ++v5;
    }
    while ( v5 < (int)v2 );
  }
  do
  {
    v6 = v2;
    if ( v2 <= (int)v5 )
      break;
    --v2;
    v7 = (char)v3[v6 - 1];
  }
  while ( ((*__ctype_b_loc())[v7] & 0x2000) != 0 );
  std::string::basic_string(a1, a2, (unsigned int)v5, (int)v6 - (int)v5, a2);
  return a1;
}


// Address: 0x1bb6fb0 | Name: _ZN3RBX11TextScraper16hasLetterContentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::TextScraper::hasLetterContent(const std::string *input)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  char *v4; // rbp
  __int64 v5; // r13
  __int64 v6; // rax
  int v7; // ecx
  unsigned __int64 v8; // rbx
  bool v9; // r15
  __int64 v10; // r12
  int v12; // [rsp+8h] [rbp-40h]

  v1 = *(unsigned __int8 *)input;
  if ( (v1 & 1) != 0 )
    LODWORD(v2) = *((_DWORD *)input + 2);
  else
    v2 = v1 >> 1;
  LODWORD(v3) = 0;
  if ( (int)v2 > 0 )
  {
    v12 = v2;
    while ( 1 )
    {
      v4 = (char *)input + 1;
      if ( (v1 & 1) != 0 )
        v4 = (char *)*((_QWORD *)input + 2);
      v5 = v4[(int)v3];
      if ( v5 == 123 )
      {
        v6 = std::string::find(input, 125, (int)v3);
        v7 = v12;
        LODWORD(v3) = v6;
        if ( v6 == -1 )
        {
          v8 = *(unsigned __int8 *)input;
          if ( (v8 & 1) != 0 )
            v3 = *((_QWORD *)input + 1);
          else
            v3 = v8 >> 1;
        }
      }
      else
      {
        v9 = 1;
        if ( (v5 & 0x80u) != 0LL )
          return v9;
        if ( ((*__ctype_b_loc())[v5] & 0x400) != 0 )
        {
          v7 = v12;
          if ( (_BYTE)v5 != 82 )
            return v9;
          v10 = (int)v3 + 1LL;
          if ( (int)v10 >= v12 || v4[v10] != 36 )
            return v9;
        }
        else
        {
          v7 = v12;
        }
      }
      LODWORD(v3) = v3 + 1;
      if ( (int)v3 >= v7 )
        return 0;
      LOBYTE(v1) = *(_BYTE *)input;
    }
  }
  return 0;
}


// Address: 0x1bb70b0 | Name: _ZN3RBX11TextScraper15needTranslationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::TextScraper::needTranslation(RBX::TextScraper *this, const std::string *input)
{
  char *v3; // rax
  unsigned __int64 v4; // rcx
  boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *p_knownUsernames; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  bool hasLetterContent; // bl
  unsigned __int8 v12; // [rsp+8h] [rbp-30h] BYREF
  char v13; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v14; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::TextScraper::trimSpaces_deprecated((__int64)&v12, (unsigned __int8 *)input);
  if ( (v12 & 1) != 0 )
  {
    v3 = (char *)ptr;
    v4 = v14;
  }
  else
  {
    v4 = (unsigned __int64)v12 >> 1;
    v3 = &v13;
  }
  p_knownUsernames = &this->knownUsernames;
  if ( !v4 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v6 = v4 & 1;
  if ( v4 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_13;
LABEL_12:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v3;
    goto LABEL_13;
  }
  v8 = v6 - v4;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v3 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v3[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v3 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
    goto LABEL_12;
LABEL_13:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          &p_knownUsernames->table_,
          2147483649u
        * ((21
          * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
           ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
            ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&v12,
          (const std::equal_to<std::string > *)&this->knownUsernames.table_.funcs_[(unsigned __int8)this->knownUsernames.table_.current_]).node_ )
  {
    hasLetterContent = RBX::TextScraper::hasLetterContent((const std::string *)&v12);
    if ( (v12 & 1) == 0 )
      return hasLetterContent;
    goto LABEL_15;
  }
  hasLetterContent = 0;
  if ( (v12 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
  return hasLetterContent;
}


// Address: 0x1bb7250 | Name: _ZN3RBX11TextScraper7dequeueERNS0_5EntryE
bool __fastcall RBX::TextScraper::dequeue(RBX::TextScraper *this, RBX::TextScraper::Entry *ent)
{
  size_t v2; // r8
  const void *v3; // r9
  std::__deque_base<RBX::TextScraper::Entry>::size_type v4; // rdx
  RBX::TextScraper::Entry *v5; // r12
  std::__deque_base<RBX::TextScraper::Entry>::size_type v6; // rbx
  void *v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // r15
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  bool v14; // bl
  boost::unique_lock<boost::mutex> v16; // [rsp+0h] [rbp-38h] BYREF

  v16.m = &this->mx;
  v16.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v16);
  if ( !this->queue.__size_.__value_ )
  {
    v14 = 0;
    if ( !v16.is_locked )
      return v14;
LABEL_11:
    boost::mutex::unlock(v16.m);
    return v14;
  }
  v4 = this->queue.__start_ / 0x33;
  v5 = this->queue.__map_.__begin_[v4];
  v6 = 80 * (this->queue.__start_ % 0x33);
  v7 = *(void **)((char *)v5 + v6);
  v8 = *(_QWORD *)((char *)v5 + v6 + 8);
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  *(_QWORD *)ent = v7;
  v9 = (volatile signed __int32 *)*((_QWORD *)ent + 1);
  *((_QWORD *)ent + 1) = v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  *((_DWORD *)ent + 4) = *(_DWORD *)((char *)v5 + v6 + 16);
  *((_QWORD *)ent + 3) = *(_QWORD *)((char *)v5 + v6 + 24);
  std::string::operator=((soap *)((char *)ent + 32), (_DWORD)v5 + v6 + 32, v4, v7, v2, v3);
  std::string::operator=((soap *)((char *)ent + 56), (_DWORD)v5 + v6 + 56, v10, v11, v12, v13);
  v14 = 1;
  std::deque<RBX::TextScraper::Entry>::pop_front(&this->queue);
  if ( v16.is_locked )
    goto LABEL_11;
  return v14;
}


// Address: 0x1bb73b0 | Name: _ZN3RBX11TextScraper7enqueueERKNS0_5EntryE
void __fastcall RBX::TextScraper::enqueue(RBX::TextScraper *this, const RBX::TextScraper::Entry *ent)
{
  uint32_t v2; // eax
  size_t v3; // r8
  const void *v4; // r9
  RBX::TextScraper::Entry *v5; // r12
  std::__deque_base<RBX::TextScraper::Entry>::size_type v6; // rbx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // r15
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9

  if ( this->queue.__size_.__value_ >= *this->maxQsizePtr )
  {
    v2 = RBX::globalRand();
    v5 = this->queue.__map_.__begin_[(this->queue.__start_ + v2 % (unsigned __int64)*this->maxQsizePtr) / 0x33];
    v6 = 80 * ((this->queue.__start_ + v2 % (unsigned __int64)*this->maxQsizePtr) % 0x33);
    v7 = *(_QWORD *)ent;
    v8 = (volatile signed __int32 *)*((_QWORD *)ent + 1);
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    *(_QWORD *)((char *)v5 + v6) = v7;
    v9 = *(volatile signed __int32 **)((char *)v5 + v6 + 8);
    *(_QWORD *)((char *)v5 + v6 + 8) = v8;
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    *(_DWORD *)((char *)v5 + v6 + 16) = *((_DWORD *)ent + 4);
    *(_QWORD *)((char *)v5 + v6 + 24) = *((_QWORD *)ent + 3);
    std::string::operator=((soap *)((char *)v5 + v6 + 32), (_DWORD)ent + 32, v7, (void *)v8, v3, v4);
    std::string::operator=((soap *)((char *)v5 + v6 + 56), (_DWORD)ent + 56, v10, v11, v12, v13);
  }
  else
  {
    std::deque<RBX::TextScraper::Entry>::push_back(&this->queue, ent);
  }
}


// Address: 0x1bb74d0 | Name: _ZN3RBX11TextScraperC2Ev
void __fastcall RBX::TextScraper::TextScraper(RBX::TextScraper *this)
{
  this->boost::enable_shared_from_this<RBX::TextScraper> = 0;
  this->launchIntent = RBX::Network::GameLaunchIntent::GameLaunchIntent_Unknown;
  this->uploadJob = 0;
  *(_OWORD *)&this->maxQsizePtr = 0;
  this->actMap_deprecated.table_.current_ = 0;
  *(_OWORD *)&this->actMap_deprecated.table_.bucket_count_ = 0x10u;
  this->actMap_deprecated.table_.mlf_ = 1.0;
  *(_OWORD *)&this->actMap_deprecated.table_.max_load_ = 0;
  this->actMap.table_.current_ = 0;
  *(_OWORD *)&this->actMap.table_.bucket_count_ = 0x10u;
  this->actMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->queue.__start_ = 0;
  *(_OWORD *)&this->queue.__map_.__end_ = 0;
  *(_OWORD *)&this->queue.__map_.__first_ = 0;
  *(_OWORD *)&this->actMap.table_.max_load_ = 0;
  boost::mutex::mutex(&this->mx);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::UntranslatedSourceContexts>>>>();
  this->knownUsernames.table_.current_ = 0;
  *(_OWORD *)&this->knownUsernames.table_.bucket_count_ = 0x10u;
  this->knownUsernames.table_.mlf_ = 1.0;
  *(_OWORD *)&this->knownUsernames.table_.max_load_ = 0;
  this->stringTableReceiver = 0;
  boost::make_shared<RBX::UsernameHandler,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>> &>(&this->knownUsernames);
  *(_OWORD *)&this->rawUntranslatedEntryQueue.__start_ = 0;
  *(_OWORD *)&this->rawUntranslatedEntryQueue.__map_.__end_ = 0;
  *(_OWORD *)&this->rawUntranslatedEntryQueue.__map_.__first_ = 0;
  this->parameterizeHandlerHead = 0;
  RBX::TextScraper::initParameterizeHandler(this);
}


// Address: 0x1bb78d0 | Name: _ZN3RBX11TextScraper23initParameterizeHandlerEv
void __fastcall RBX::TextScraper::initParameterizeHandler(RBX::TextScraper *this)
{
  boost::shared_ptr<RBX::UsernameHandler>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v3; // rbx
  const RBX::Localization::FormatInfo *LocaleFormatInfo; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  boost::detail::sp_if_not_array<RBX::GenericNumberHandler>::type v8; // rax
  volatile signed __int32 *v9; // r14
  boost::detail::sp_if_not_array<RBX::TimeHandler>::type v10; // rax
  RBX::ParameterizeHandler *v11; // rdi
  unsigned __int64 v12; // rdx
  boost::detail::sp_counted_base *v13; // rbp
  unsigned __int64 v14; // rdx
  boost::detail::sp_counted_base *v15; // rbp
  unsigned __int64 v16; // rdx
  boost::detail::sp_counted_base *v17; // rbp
  boost::detail::sp_counted_base *v18; // rbx
  RBX::ParameterizeHandler *v19; // rdi
  boost::detail::sp_counted_base *v20; // rbx
  boost::shared_ptr<RBX::ParameterizeHandler> v21; // [rsp+20h] [rbp-F8h]
  __int128 v22; // [rsp+30h] [rbp-E8h] BYREF
  void *ptr; // [rsp+40h] [rbp-D8h]
  boost::shared_ptr<RBX::ParameterizeHandler> v24; // [rsp+50h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::ParameterizeHandler> v25; // [rsp+60h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::ParameterizeHandler> v26; // [rsp+70h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::ParameterizeHandler> v27; // [rsp+80h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::ParameterizeHandler> handlerPtr; // [rsp+90h] [rbp-88h] BYREF
  RBX::Localization::FormatInfo args; // [rsp+A0h] [rbp-78h] BYREF

  px = this->usernameHandlerPtr.px;
  pi = this->usernameHandlerPtr.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->parameterizeHandlerHead.px = px;
  v3 = this->parameterizeHandlerHead.pn.pi_;
  this->parameterizeHandlerHead.pn.pi_ = pi;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v22 = 0;
  ptr = 0;
  strcpy((char *)&v22, "\nen-us");
  LocaleFormatInfo = RBX::Localization::getLocaleFormatInfo((const std::string *)&v22);
  args.cachedNumberLocalePtr = LocaleFormatInfo->cachedNumberLocalePtr;
  v5 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.dateFormat;
  v6 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.timeFormat;
  v7 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.am;
  *(_OWORD *)&args.thousandsSeparator = *(_OWORD *)&LocaleFormatInfo->thousandsSeparator;
  *(_OWORD *)&args.shortIdiom.am = v7;
  *(_OWORD *)&args.shortIdiom.timeFormat = v6;
  *(_OWORD *)&args.shortIdiom.dateFormat = v5;
  v8 = boost::make_shared<RBX::GenericNumberHandler,RBX::Localization::FormatInfo const&>(&args);
  v9 = (volatile signed __int32 *)v21.pn.pi_;
  if ( stru_2A886C0.value )
  {
    boost::make_shared<RBX::DatetimeHandler,RBX::Localization::FormatInfo const&>(&args);
    boost::make_shared<RBX::DateHandler,RBX::Localization::FormatInfo const&>(&args);
    v10 = boost::make_shared<RBX::TimeHandler,RBX::Localization::FormatInfo const&>(&args);
    v11 = this->parameterizeHandlerHead.px;
    handlerPtr = v21;
    if ( v21.pn.pi_ )
      _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
    RBX::ParameterizeHandler::setNextHandler(
      v11,
      (boost::shared_ptr<RBX::ParameterizeHandler>)__PAIR128__((unsigned __int64)v10.pn.pi_, &handlerPtr));
    v13 = handlerPtr.pn.pi_;
    if ( handlerPtr.pn.pi_ )
    {
      if ( !_InterlockedSub(&handlerPtr.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    v27 = v21;
    if ( v21.pn.pi_ )
      _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
    RBX::ParameterizeHandler::setNextHandler(
      v21.px,
      (boost::shared_ptr<RBX::ParameterizeHandler>)__PAIR128__(v12, &v27));
    v15 = v27.pn.pi_;
    if ( v27.pn.pi_ )
    {
      if ( !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    v26 = v21;
    if ( v21.pn.pi_ )
      _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
    RBX::ParameterizeHandler::setNextHandler(
      v21.px,
      (boost::shared_ptr<RBX::ParameterizeHandler>)__PAIR128__(v14, &v26));
    v17 = v26.pn.pi_;
    v9 = (volatile signed __int32 *)v21.pn.pi_;
    if ( v26.pn.pi_ )
    {
      if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    v25 = v21;
    if ( v21.pn.pi_ )
      _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
    RBX::ParameterizeHandler::setNextHandler(
      v21.px,
      (boost::shared_ptr<RBX::ParameterizeHandler>)__PAIR128__(v16, &v25));
    v18 = v25.pn.pi_;
    if ( v25.pn.pi_ )
    {
      if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)())v21.pn.pi_->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&v21.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)())v21.pn.pi_->_vptr$sp_counted_base + 3))();
      }
    }
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)())v21.pn.pi_->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&v21.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)())v21.pn.pi_->_vptr$sp_counted_base + 3))();
      }
    }
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)())v21.pn.pi_->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&v21.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)())v21.pn.pi_->_vptr$sp_counted_base + 3))();
      }
    }
  }
  else
  {
    v19 = this->parameterizeHandlerHead.px;
    v24 = v21;
    if ( v21.pn.pi_ )
      _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
    RBX::ParameterizeHandler::setNextHandler(
      v19,
      (boost::shared_ptr<RBX::ParameterizeHandler>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v24));
    v20 = v24.pn.pi_;
    if ( v24.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1bb7f70 | Name: _ZN3RBX11TextScraperD2Ev
void __fastcall RBX::TextScraper::~TextScraper(RBX::TextScraper *this)
{
  RBX::TextScraper::EntryQueue *p_queue; // r15
  std::deque<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>> *p_rawUntranslatedEntryQueue; // r12
  void **begin; // rbx
  std::__split_buffer<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *,std::allocator<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *> >::pointer end; // rbp
  std::__split_buffer<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *,std::allocator<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *> >::pointer v5; // rcx
  std::__split_buffer<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *,std::allocator<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *> >::pointer v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  void **v13; // rbx
  std::__split_buffer<RBX::TextScraper::Entry *>::pointer v14; // rbp
  std::__split_buffer<RBX::TextScraper::Entry *>::pointer v15; // rcx
  std::__split_buffer<RBX::TextScraper::Entry *>::pointer v16; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::TextScraper::TimedEntry_deprecated> >,std::string,RBX::TextScraper::TimedEntry_deprecated,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v17; // r12
  size_t v18; // r13
  boost::unordered::detail::ptr_bucket *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rdi
  boost::unique_lock<boost::mutex> v22; // [rsp+8h] [rbp-40h] BYREF

  RBX::TextScraper::stopService(this);
  v22.m = &this->mx;
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  p_queue = &this->queue;
  std::__deque_base<RBX::TextScraper::Entry>::clear(&this->queue);
  p_rawUntranslatedEntryQueue = &this->rawUntranslatedEntryQueue;
  std::__deque_base<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::clear(&this->rawUntranslatedEntryQueue);
  if ( v22.is_locked )
    boost::mutex::unlock(v22.m);
  std::__deque_base<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::clear(&this->rawUntranslatedEntryQueue);
  begin = (void **)this->rawUntranslatedEntryQueue.__map_.__begin_;
  end = this->rawUntranslatedEntryQueue.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *,std::allocator<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *> >::pointer)begin );
    v5 = this->rawUntranslatedEntryQueue.__map_.__begin_;
    v6 = this->rawUntranslatedEntryQueue.__map_.__end_;
    if ( v6 != v5 )
      this->rawUntranslatedEntryQueue.__map_.__end_ = (std::__split_buffer<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *,std::allocator<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *> >::pointer)((char *)v6 + (~((char *)(v6 - 1) - (char *)v5) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_rawUntranslatedEntryQueue->__map_.__first_ )
    operator delete(p_rawUntranslatedEntryQueue->__map_.__first_);
  pi = this->parameterizeHandlerHead.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->usernameHandlerPtr.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  buckets = this->knownUsernames.table_.buckets_;
  if ( buckets )
  {
    if ( this->knownUsernames.table_.size_ )
    {
      bucket_count = this->knownUsernames.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->knownUsernames.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->knownUsernames.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->knownUsernames.table_.max_load_ = 0;
  }
  v12 = this->unknownStringMapPtr.pn.pi_;
  if ( v12 )
  {
    if ( !_InterlockedSub(&v12->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
  std::__deque_base<RBX::TextScraper::Entry>::clear(&this->queue);
  v13 = (void **)this->queue.__map_.__begin_;
  v14 = this->queue.__map_.__end_;
  if ( v13 != (void **)v14 )
  {
    do
      operator delete(*v13++);
    while ( v14 != (std::__split_buffer<RBX::TextScraper::Entry *>::pointer)v13 );
    v15 = this->queue.__map_.__begin_;
    v16 = this->queue.__map_.__end_;
    if ( v16 != v15 )
      this->queue.__map_.__end_ = (std::__split_buffer<RBX::TextScraper::Entry *>::pointer)((char *)v16
                                                                                          + (~((char *)(v16 - 1)
                                                                                             - (char *)v15)
                                                                                           & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_queue->__map_.__first_ )
    operator delete(p_queue->__map_.__first_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::TextScraper::TimedEntry>>,std::string,RBX::TextScraper::TimedEntry,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->actMap.table_);
  v17 = this->actMap_deprecated.table_.buckets_;
  if ( v17 )
  {
    if ( this->actMap_deprecated.table_.size_ )
    {
      v18 = this->actMap_deprecated.table_.bucket_count_;
      v19 = v17[v18].next_;
      do
      {
        v17[v18] = (boost::unordered::detail::ptr_bucket)v19->next_;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,RBX::TextScraper::TimedEntry_deprecated>>>>::destroy<std::pair<std::string const,RBX::TextScraper::TimedEntry_deprecated>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::TextScraper::TimedEntry_deprecated> > > *)&this->actMap_deprecated.table_.allocators_,
          (std::pair<const std::string,RBX::TextScraper::TimedEntry_deprecated> *)&v19[2]);
        operator delete(v19);
        --this->actMap_deprecated.table_.size_;
        v19 = v17[v18].next_;
      }
      while ( v19 );
      v17 = this->actMap_deprecated.table_.buckets_;
    }
    operator delete(v17);
    *(_OWORD *)&this->actMap_deprecated.table_.max_load_ = 0;
  }
  v20 = this->uploadJob.pn.pi_;
  if ( v20 )
  {
    if ( !_InterlockedSub(&v20->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = this->weak_this_.pn.pi_;
  if ( v21 )
  {
    if ( !_InterlockedSub(&v21->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
  }
}


// Address: 0x1bb8330 | Name: _ZN3RBX11TextScraper11stopServiceEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextScraper::stopService(RBX::TextScraper *this)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  boost::detail::sp_counted_base *v4; // r14
  boost::detail::sp_counted_base *v5; // r14
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+18h] [rbp-20h] BYREF

  v6.m = &this->mx;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  this->launchIntent = RBX::Network::GameLaunchIntent::GameLaunchIntent_Unknown;
  if ( this->uploadJob.px )
  {
    job.px = this->uploadJob.px;
    pi = this->uploadJob.pn.pi_;
    job.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v3.px = &job;
    RBX::TaskScheduler::remove(v3);
    v4 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
    }
    v5 = this->uploadJob.pn.pi_;
    this->uploadJob = 0;
    if ( v5 )
    {
      if ( !_InterlockedSub(&v5->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
    }
  }
  if ( this->stringTableReceiver )
  {
    RBX::TextScraper::generateTable(this);
    this->stringTableReceiver = 0;
  }
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
}


// Address: 0x1bb84a0 | Name: _ZN3RBX11TextScraper8isNumberEc
bool __fastcall RBX::TextScraper::isNumber(char c)
{
  return (unsigned __int8)(c - 48) < 0xAu || ((unsigned __int8)c | 2) == 46;
}


// Address: 0x1bb8540 | Name: _ZN3RBX11TextScraper16replaceUsernamesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
int __fastcall RBX::TextScraper::replaceUsernames(
        RBX::TextScraper *this,
        const std::string *input,
        std::string *output)
{
  std::string *v3; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  const std::string *v5; // r15
  unsigned __int8 v6; // cl
  __int64 v7; // r12
  unsigned __int64 v8; // r13
  char *v9; // rdx
  unsigned __int64 v10; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rdi
  signed __int64 v12; // rbx
  unsigned __int8 *v13; // r14
  char *v14; // r12
  char *v15; // rbp
  char *v16; // r13
  signed __int64 v17; // rdx
  char *v18; // rax
  char *v19; // r12
  int v20; // r15d
  size_t v21; // rdx
  char *v22; // rax
  __int64 v23; // rax
  char *v24; // r14
  __int64 v25; // rbx
  const unsigned __int16 *v26; // rax
  int v27; // eax
  std::pair<int,int> *v28; // rdi
  std::pair<int,int> *v29; // rsi
  _DWORD *v30; // rbx
  _DWORD *v31; // r14
  int v32; // ebp
  int v33; // eax
  char *v34; // rsi
  unsigned __int64 v35; // rdx
  char *v36; // rsi
  unsigned __int64 v37; // rdx
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  void *v40; // rdi
  unsigned __int8 v42; // [rsp+7h] [rbp-A1h]
  std::pair<int,int> __x; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v44; // [rsp+10h] [rbp-98h]
  void *ptr; // [rsp+18h] [rbp-90h]
  const std::string *v46; // [rsp+20h] [rbp-88h]
  boost::unordered::detail::ptr_bucket::link_pointer v47; // [rsp+28h] [rbp-80h]
  void *v48[2]; // [rsp+30h] [rbp-78h] BYREF
  void *v49; // [rsp+40h] [rbp-68h]
  void **v50; // [rsp+48h] [rbp-60h]
  std::string *v51; // [rsp+50h] [rbp-58h]
  char *v52; // [rsp+58h] [rbp-50h]
  void *s2; // [rsp+60h] [rbp-48h]
  signed __int64 v54; // [rsp+68h] [rbp-40h]
  boost::unordered::detail::ptr_bucket::link_pointer v55; // [rsp+70h] [rbp-38h]

  v3 = output;
  v46 = input;
  *(_OWORD *)v48 = 0;
  v49 = 0;
  if ( this->knownUsernames.table_.size_ )
  {
    next = this->knownUsernames.table_.buckets_[this->knownUsernames.table_.bucket_count_].next_;
    if ( next )
    {
      v51 = output;
      v5 = v46;
      v52 = (char *)v46 + 1;
      v50 = &v48[1];
      while ( 1 )
      {
        s2 = (char *)&next[2].next_ + 1;
        v6 = (unsigned __int8)next[2].next_;
        LODWORD(v7) = 0;
        v47 = next;
        while ( 1 )
        {
          v8 = *(unsigned __int8 *)v5;
          if ( (v8 & 1) != 0 )
          {
            v9 = (char *)*((_QWORD *)v5 + 2);
            v10 = *((_QWORD *)v5 + 1);
          }
          else
          {
            v10 = v8 >> 1;
            v9 = v52;
          }
          v7 = (int)v7;
          v11 = next[3].next_;
          v12 = v6 >> 1;
          v13 = (unsigned __int8 *)s2;
          v54 = v12;
          v42 = v6;
          if ( (v6 & 1) != 0 )
          {
            v13 = (unsigned __int8 *)next[4].next_;
            v12 = (signed __int64)v11;
          }
          v55 = v11;
          if ( v10 < (int)v7 )
            break;
          if ( v12 )
          {
            v14 = &v9[(int)v7];
            v15 = v9;
            v16 = &v9[v10];
            v17 = v16 - v14;
            if ( v16 - v14 >= v12 )
            {
              v20 = *v13;
              while ( 1 )
              {
                v21 = v17 - v12 + 1;
                if ( !v21 || (v22 = (char *)memchr(v14, v20, v21)) == 0 )
                {
LABEL_22:
                  v18 = v16;
                  v19 = v16;
                  goto LABEL_24;
                }
                v19 = v22;
                if ( !memcmp(v22, v13, v12) )
                  break;
                v14 = v19 + 1;
                v17 = v16 - v14;
                if ( v16 - v14 < v12 )
                  goto LABEL_22;
              }
              v18 = v19;
LABEL_24:
              v5 = v46;
            }
            else
            {
              v18 = v16;
              v19 = v16;
            }
            v9 = v15;
            v23 = v18 - v15;
            if ( v19 == v16 )
              v23 = -1;
            v7 = v23;
          }
          if ( v7 << 32 == 0xFFFFFFFF00000000LL )
            break;
          v24 = v9;
          v25 = v9[v12 + (int)v7];
          v26 = *__ctype_b_loc();
          if ( (v26[v25] & 8) != 0 || (_DWORD)v7 && (v26[v24[((v7 << 32) - 0x100000000LL) >> 32]] & 8) != 0 )
          {
            next = v47;
            v6 = v42;
            if ( (v42 & 1) == 0 )
              goto LABEL_38;
LABEL_5:
            v7 += (__int64)next[3].next_;
          }
          else
          {
            v27 = (int)v55;
            if ( (v42 & 1) == 0 )
              v27 = v54;
            __x.first = v7;
            __x.second = v7 + v27;
            if ( v48[1] >= v49 )
            {
              std::vector<std::pair<int,int>>::__push_back_slow_path<std::pair<int,int>>(
                (std::vector<std::pair<int,int>> *)v48,
                &__x);
            }
            else
            {
              *(std::pair<int,int> *)v48[1] = __x;
              v48[1] = (char *)v48[1] + 8;
            }
            next = v47;
            v6 = (unsigned __int8)v47[2].next_;
            if ( (v6 & 1) != 0 )
              goto LABEL_5;
LABEL_38:
            LODWORD(v7) = (v6 >> 1) + v7;
          }
        }
        next = v47->next_;
        if ( !v47->next_ )
        {
          v28 = (std::pair<int,int> *)v48[0];
          v29 = (std::pair<int,int> *)v48[1];
          v3 = v51;
          goto LABEL_42;
        }
      }
    }
  }
  v50 = &v48[1];
  v29 = 0;
  v28 = 0;
LABEL_42:
  std::__sort<std::__less<std::pair<int,int>,std::pair<int,int>> &,std::pair<int,int>*>(
    v28,
    v29,
    (std::__less<std::pair<int,int>,std::pair<int,int> > *)&__x);
  if ( (*(_BYTE *)v3 & 1) != 0 )
  {
    **((_BYTE **)v3 + 2) = 0;
    *((_QWORD *)v3 + 1) = 0;
  }
  else
  {
    *(_WORD *)v3 = 0;
  }
  v30 = v48[0];
  v31 = v48[1];
  if ( v48[0] == v48[1] )
  {
    v33 = 0;
    v32 = 0;
  }
  else
  {
    v32 = 0;
    v33 = 0;
    do
    {
      if ( *v30 >= v33 && *v30 < v30[1] )
      {
        std::string::basic_string(&__x, v46, v33, *v30 - v33, v46);
        if ( (__x.first & 1) != 0 )
        {
          v34 = (char *)ptr;
          v35 = v44;
        }
        else
        {
          v35 = (unsigned __int64)LOBYTE(__x.first) >> 1;
          v34 = (char *)&__x + 1;
        }
        std::string::append(v3, v34, v35);
        if ( (__x.first & 1) != 0 )
          operator delete(ptr);
        RBX::format((RBX *)&__x, "{%d}", ++v32);
        if ( (__x.first & 1) != 0 )
        {
          v36 = (char *)ptr;
          v37 = v44;
        }
        else
        {
          v37 = (unsigned __int64)LOBYTE(__x.first) >> 1;
          v36 = (char *)&__x + 1;
        }
        std::string::append(v3, v36, v37);
        if ( (__x.first & 1) != 0 )
          operator delete(ptr);
        v33 = v30[1];
      }
      v30 += 2;
    }
    while ( v31 != v30 );
  }
  std::string::basic_string(&__x, v46, v33, -1, v46);
  if ( (__x.first & 1) != 0 )
  {
    v38 = (char *)ptr;
    v39 = v44;
  }
  else
  {
    v39 = (unsigned __int64)LOBYTE(__x.first) >> 1;
    v38 = (char *)&__x + 1;
  }
  std::string::append(v3, v38, v39);
  if ( (__x.first & 1) != 0 )
    operator delete(ptr);
  v40 = v48[0];
  if ( v48[0] )
  {
    *v50 = v48[0];
    operator delete(v40);
  }
  return v32;
}


// Address: 0x1bb89f0 | Name: _ZN3RBX11TextScraper21parameterizeUsernamesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
void __fastcall RBX::TextScraper::parameterizeUsernames(
        RBX::TextScraper *this,
        const std::string *input,
        std::string *output)
{
  __int64 v3; // rax
  int paramCnt; // [rsp+0h] [rbp-4h] BYREF

  paramCnt = HIDWORD(v3);
  RBX::UsernameHandler::handleUsernames(this->usernameHandlerPtr.px, &paramCnt, input, output);
}


// Address: 0x1bb8a20 | Name: _ZN3RBX11TextScraper12addKnownUserERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::TextScraper::addKnownUser(RBX::TextScraper *this, const std::string *username)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF

  v4.m = &this->mx;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = *(unsigned __int8 *)username;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)username + 1);
    if ( !v3 )
      goto LABEL_7;
  }
  else
  {
    v3 = v2 >> 1;
    if ( !v3 )
      goto LABEL_7;
  }
  if ( v3 != 6 || (unsigned int)std::string::compare(username, 0, -1, "Player", 6) )
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
      &this->knownUsernames.table_,
      username,
      username);
LABEL_7:
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x1bb8af0 | Name: _ZN3RBX11TextScraper8addEntryERKNS0_5EntryE
bool __fastcall RBX::TextScraper::addEntry(RBX::TextScraper *this, const RBX::TextScraper::Entry *ent)
{
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *px; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *v5; // r15
  unsigned __int8 v6; // dl
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> >,std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *v14; // rbx
  char *v15; // r15
  int v16; // eax
  const RBX::Reflection::Variant **v17; // rcx
  unsigned __int8 v18; // dl
  char *v19; // rax
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rdx
  RBX::TextScraper *v23; // r13
  unsigned __int64 v24; // rcx
  __int64 v25; // rbp
  __int64 v26; // rsi
  unsigned __int64 v27; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::UntranslatedVariants> >,std::string,RBX::UntranslatedVariants,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v28; // rbp
  char *v29; // rbx
  _DWORD *v30; // rax
  bool v31; // bl
  RBX::TextScraper *v32; // rdi
  __int64 v33; // rcx
  unsigned __int64 v34; // rbp
  unsigned __int64 v35; // r8
  _QWORD *v36; // rax
  _QWORD *v37; // rdi
  bool v40; // al
  __int128 v41; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int64 v43; // [rsp+18h] [rbp-40h]
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::UntranslatedSourceContexts> > >::node_pointer node; // [rsp+20h] [rbp-38h]

  if ( *(_QWORD *)ent )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v41, **(_QWORD **)ent + 112LL);
  }
  else
  {
    v41 = 0;
    ptr = 0;
  }
  if ( !RBX::TextScraper::needTranslation(this, (const std::string *)&v41) )
  {
    if ( (v41 & 1) != 0 )
      operator delete(ptr);
    return 0;
  }
  px = this->unknownStringMapPtr.px;
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  if ( !px )
    return 0;
  v5 = this->unknownStringMapPtr.px;
  if ( *(_QWORD *)ent )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v41, **(_QWORD **)ent + 112LL);
    v6 = v41;
    v7 = (char *)ptr;
    v8 = *((_QWORD *)&v41 + 1);
  }
  else
  {
    v41 = 0;
    ptr = 0;
    v8 = 0;
    v7 = 0;
    v6 = 0;
  }
  if ( (v6 & 1) == 0 )
    v7 = (char *)&v41 + 1;
  v9 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v9 = v8;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 0;
    }
    else
    {
      v11 = (v9 & 1) - v9;
      v10 = 0;
      do
      {
        v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
        v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
        v7 += 2;
        v11 += 2;
      }
      while ( v11 );
      if ( (v9 & 1) == 0 )
        goto LABEL_25;
    }
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
  }
  else
  {
    v10 = 0;
  }
LABEL_25:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::UntranslatedSourceContexts>>,std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v5->table_,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v41,
                (const std::equal_to<std::string > *)&v5->table_.funcs_[(unsigned __int8)v5->table_.current_]).node_;
  v43 = 2147483649LL;
  node = v13.node_;
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  v14 = this->unknownStringMapPtr.px;
  if ( *(_QWORD *)ent )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v41, **(_QWORD **)ent + 112LL);
  }
  else
  {
    v41 = 0;
    ptr = 0;
  }
  v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::UntranslatedSourceContexts>>,std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v14->table_,
                  &v41);
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  ++*((_DWORD *)v15 + 6);
  if ( *(_QWORD *)ent )
  {
    v16 = RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(**(_QWORD **)ent + 336LL));
    v17 = *(const RBX::Reflection::Variant ***)ent;
  }
  else
  {
    v17 = 0;
    v16 = 0;
  }
  v15[28] |= v16 > 0;
  if ( v17 )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v41, (__int64)*v17);
    v18 = v41;
    v19 = (char *)ptr;
    v20 = *((_QWORD *)&v41 + 1);
  }
  else
  {
    v41 = 0;
    ptr = 0;
    v20 = 0;
    v19 = 0;
    v18 = 0;
  }
  v21 = (v18 & 1) == 0;
  if ( (v18 & 1) == 0 )
    v19 = (char *)&v41 + 1;
  v22 = v18 >> 1;
  if ( !v21 )
    v22 = v20;
  v23 = this;
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      v24 = 0;
    }
    else
    {
      v26 = (v22 & 1) - v22;
      v24 = 0;
      do
      {
        v27 = v24 ^ (*v19 + (v24 >> 2) + (v24 << 6) + 2654435769u);
        v24 = v27 ^ (v19[1] + (v27 >> 2) + (v27 << 6) + 2654435769u);
        v19 += 2;
        v26 += 2;
      }
      while ( v26 );
    }
    v25 = v43;
    if ( (v22 & 1) != 0 )
      v24 ^= (v24 << 6) + 2654435769u + (v24 >> 2) + *v19;
  }
  else
  {
    v24 = 0;
    v25 = v43;
  }
  v28.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::UntranslatedVariants>>,std::string,RBX::UntranslatedVariants,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::UntranslatedVariants> >,std::string,RBX::UntranslatedVariants,boost::hash<std::string>,std::equal_to<std::string > > > *)(v15 + 32),
                v25
              * ((21
                * ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24)))
                 ^ ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24)))
                  ^ ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v41,
                (const std::equal_to<std::string > *)&v15[(unsigned __int8)v15[32] + 33]).node_;
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  if ( *(_QWORD *)ent )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v41, **(_QWORD **)ent);
  }
  else
  {
    v41 = 0;
    ptr = 0;
  }
  v29 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::UntranslatedVariants>>,std::string,RBX::UntranslatedVariants,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::UntranslatedVariants> >,std::string,RBX::UntranslatedVariants,boost::hash<std::string>,std::equal_to<std::string > > > *)(v15 + 32),
                  &v41);
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  ++*((_DWORD *)v29 + 6);
  if ( *(_QWORD *)ent )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v41, **(_QWORD **)ent + 224LL);
  }
  else
  {
    v41 = 0;
    ptr = 0;
  }
  v30 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)(v29 + 32),
          &v41);
  ++v30[6];
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  if ( !v23->uploadJob.px )
    return 0;
  v31 = v28.node_ == 0 || node == 0;
  v32 = v23;
  if ( v31 && v23->launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client )
    goto LABEL_77;
  if ( v23->launchIntent != RBX::Network::GameLaunchIntent::GameLaunchIntent_Server )
    return 0;
  v33 = *((_QWORD *)ent + 3);
  v34 = *((_QWORD *)v15 + 11);
  v35 = *((_QWORD *)v15 + 12);
  if ( v35 )
  {
    v36 = *(_QWORD **)(*((_QWORD *)v15 + 15) + 8 * (*((_QWORD *)ent + 3) % v34));
    if ( v36 )
    {
      v37 = (_QWORD *)*v36;
      if ( *v36 )
      {
        do
        {
          if ( v37[1] == v33 )
          {
            if ( v33 == v37[2] )
            {
              v40 = 0;
              goto LABEL_75;
            }
          }
          else if ( v37[1] % v34 != *((_QWORD *)ent + 3) % v34 )
          {
            break;
          }
          v37 = (_QWORD *)*v37;
        }
        while ( v37 );
      }
    }
  }
  v40 = v35 < dword_2865F90;
LABEL_75:
  if ( !v40 && !v31 )
    return 0;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::emplace_impl<long const&>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)(v15 + 80),
    (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::key_type *)ent
  + 3,
    (const __int64 *)ent + 3);
  v32 = v23;
LABEL_77:
  RBX::TextScraper::enqueue(v32, ent);
  return 1;
}


// Address: 0x1bb9070 | Name: _ZN3RBX11TextScraper19updateActiveContextEv
void __fastcall RBX::TextScraper::updateActiveContext(RBX::TextScraper *this)
{
  int *tpwDelayPtr; // rax
  signed __int64 v2; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  __int64 v4; // rax
  __int64 v5; // rbp
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> **begin; // rcx
  char *v7; // rsi
  unsigned __int64 value; // rax
  unsigned __int64 v9; // rdx
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *v10; // rsi
  __int64 v11; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rcx
  boost::unordered::detail::ptr_bucket *v13; // r15
  size_t v14; // r14
  boost::unordered::detail::ptr_bucket::link_pointer v15; // rax
  boost::unordered::detail::ptr_bucket *v16; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::TextScraper::TimedEntry> >,std::string,RBX::TextScraper::TimedEntry,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rcx
  volatile signed __int32 *v18; // rbx
  size_t v19; // rax
  boost::unique_lock<boost::mutex> v20; // [rsp+0h] [rbp-58h] BYREF
  std::deque<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>> *p_rawUntranslatedEntryQueue; // [rsp+10h] [rbp-48h]
  __int64 v22; // [rsp+18h] [rbp-40h]
  signed __int64 v23; // [rsp+20h] [rbp-38h]

  tpwDelayPtr = this->tpwDelayPtr;
  if ( tpwDelayPtr )
    v2 = *tpwDelayPtr;
  else
    v2 = 0;
  v20.m = &this->mx;
  v20.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v20);
  if ( this->actMap.table_.size_ )
    next = this->actMap.table_.buckets_[this->actMap.table_.bucket_count_].next_;
  else
    next = 0;
  v4 = RBX::Time::epochTimeMs();
  if ( !next )
    goto LABEL_36;
  v5 = v4;
  p_rawUntranslatedEntryQueue = &this->rawUntranslatedEntryQueue;
  v23 = v2;
  v22 = v4;
  do
  {
    while ( (signed __int64)(v5 - (unsigned __int64)next[5].next_) <= v2 )
    {
      next = next->next_;
      if ( !next )
        goto LABEL_36;
    }
    begin = this->rawUntranslatedEntryQueue.__map_.__begin_;
    v7 = (char *)(32 * ((char *)this->rawUntranslatedEntryQueue.__map_.__end_ - (char *)begin) - 1);
    if ( this->rawUntranslatedEntryQueue.__map_.__end_ == begin )
      v7 = (char *)((char *)this->rawUntranslatedEntryQueue.__map_.__end_ - (char *)begin);
    value = this->rawUntranslatedEntryQueue.__size_.__value_;
    v9 = value + this->rawUntranslatedEntryQueue.__start_;
    if ( v7 == (char *)v9 )
    {
      std::deque<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::__add_back_capacity(p_rawUntranslatedEntryQueue);
      begin = this->rawUntranslatedEntryQueue.__map_.__begin_;
      value = this->rawUntranslatedEntryQueue.__size_.__value_;
      v9 = value + this->rawUntranslatedEntryQueue.__start_;
    }
    v10 = begin[v9 >> 8];
    v11 = (unsigned __int8)v9;
    v10[v11].px = next[6].next_;
    v12 = next[7].next_;
    v10[v11].pn.pi_ = (boost::detail::sp_counted_base *)v12;
    if ( v12 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v12[1], 1u);
      value = this->rawUntranslatedEntryQueue.__size_.__value_;
    }
    this->rawUntranslatedEntryQueue.__size_.__value_ = value + 1;
    v13 = next->next_;
    v14 = (__int64)next[1].next_ & (this->actMap.table_.bucket_count_ - 1);
    v15 = this->actMap.table_.buckets_[v14].next_;
    do
    {
      v16 = v15;
      v15 = v15->next_;
    }
    while ( v15 != next );
    do
    {
      v16->next_ = next->next_;
      v18 = (volatile signed __int32 *)next[7].next_;
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->actMap.table_.size_;
      if ( v16->next_ )
      {
        v19 = (__int64)v16->next_[1].next_ & (this->actMap.table_.bucket_count_ - 1);
        if ( v19 == v14 )
        {
          v19 = v14;
          goto LABEL_32;
        }
        buckets = this->actMap.table_.buckets_;
        buckets[v19].next_ = v16;
        if ( buckets[v14].next_ != v16 )
          goto LABEL_32;
      }
      else
      {
        buckets = this->actMap.table_.buckets_;
        v19 = v14;
        if ( buckets[v14].next_ != v16 )
          goto LABEL_32;
      }
      buckets[v14].next_ = 0;
LABEL_32:
      next = v16->next_;
      v14 = v19;
    }
    while ( v16->next_ != v13 );
    next = v13;
    v2 = v23;
    v5 = v22;
  }
  while ( v13 );
LABEL_36:
  if ( v20.is_locked )
    boost::mutex::unlock(v20.m);
}


// Address: 0x1bb9340 | Name: _ZN3RBX11TextScraper26handleRawUntranslatedQueueEv
void __fastcall RBX::TextScraper::handleRawUntranslatedQueue(RBX::TextScraper *this)
{
  std::__deque_base<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::size_type start; // rcx
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *v2; // rax
  __int64 v3; // rdx
  unsigned __int8 *px; // r15
  volatile signed __int32 *pi; // r14
  boost::detail::sp_counted_base *v6; // rbx
  int v7; // [rsp+4h] [rbp-A4h] BYREF
  boost::unique_lock<boost::mutex> v8; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int8 v9[16]; // [rsp+18h] [rbp-90h] BYREF
  void *v10; // [rsp+28h] [rbp-80h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v11; // [rsp+30h] [rbp-78h] BYREF
  char v12; // [rsp+50h] [rbp-58h]
  void *v13; // [rsp+60h] [rbp-48h]
  char v14; // [rsp+68h] [rbp-40h]
  void *ptr; // [rsp+78h] [rbp-30h]

  v8.m = &this->mx;
  v8.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v8);
  if ( this->rawUntranslatedEntryQueue.__size_.__value_ )
  {
    start = this->rawUntranslatedEntryQueue.__start_;
    v2 = this->rawUntranslatedEntryQueue.__map_.__begin_[start >> 8];
    v3 = (unsigned __int8)start;
    px = (unsigned __int8 *)v2[v3].px;
    pi = (volatile signed __int32 *)v2[v3].pn.pi_;
    if ( pi )
      _InterlockedAdd(pi + 2, 1u);
    v7 = 0;
    std::string::basic_string(v9, px + 24);
    (*((void (__fastcall **)(boost::shared_ptr<RBX::ParameterizeHandler>::element_type *, int *, unsigned __int8 *, unsigned __int8 *))this->parameterizeHandlerHead.px->_vptr$ParameterizeHandler
     + 2))(
      this->parameterizeHandlerHead.px,
      &v7,
      px + 24,
      v9);
    RBX::TextScraper::makeEntry(&v11, px, v9, px + 24, v7);
    RBX::TextScraper::addEntry(this, (const RBX::TextScraper::Entry *)&v11);
    if ( (v14 & 1) != 0 )
      operator delete(ptr);
    if ( (v12 & 1) != 0 )
      operator delete(v13);
    v6 = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    std::deque<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::pop_front(&this->rawUntranslatedEntryQueue);
    if ( (v9[0] & 1) != 0 )
      operator delete(v10);
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  if ( v8.is_locked )
    boost::mutex::unlock(v8.m);
}


// Address: 0x1bb95a0 | Name: _ZN3RBX11TextScraper21removeInActiveContextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::TextScraper::removeInActiveContext(
        RBX::TextScraper *this,
        const std::string *context,
        const std::string *text)
{
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  boost::unique_lock<boost::mutex> v15; // [rsp+8h] [rbp-50h] BYREF
  unsigned __int8 v16; // [rsp+18h] [rbp-40h] BYREF
  char v17; // [rsp+19h] [rbp-3Fh] BYREF
  unsigned __int64 v18; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]

  v15.m = &this->mx;
  v15.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v15);
  if ( this->launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Unknown )
    goto LABEL_26;
  v5 = *(unsigned __int8 *)context;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)context + 2);
    v7 = *((_QWORD *)context + 1);
  }
  else
  {
    v6 = (char *)context + 1;
    v7 = v5 >> 1;
  }
  if ( !v7 )
  {
    v9 = 0;
    goto LABEL_14;
  }
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_14;
LABEL_13:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
    goto LABEL_14;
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
    goto LABEL_13;
LABEL_14:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::TextScraper::TimedEntry>>,std::string,RBX::TextScraper::TimedEntry,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          &this->actMap.table_,
          2147483649u
        * ((21
          * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
           ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
            ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
          context,
          (const std::equal_to<std::string > *)&this->actMap.table_.funcs_[(unsigned __int8)this->actMap.table_.current_]).node_ )
    goto LABEL_26;
  v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::TextScraper::TimedEntry>>,std::string,RBX::TextScraper::TimedEntry,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &this->actMap.table_,
          context);
  std::string::basic_string(&v16, v12[4] + 24LL);
  if ( (v16 & 1) != 0 )
  {
    v13 = v18;
    if ( v18 )
      goto LABEL_17;
  }
  else
  {
    v13 = (unsigned __int64)v16 >> 1;
    if ( v13 )
    {
LABEL_17:
      if ( (v16 & 1) != 0 )
        v14 = (char *)ptr;
      else
        v14 = &v17;
      if ( !(unsigned int)std::string::compare(text, 0, v13, v14, v13) )
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::TextScraper::TimedEntry>>,std::string,RBX::TextScraper::TimedEntry,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
          &this->actMap.table_,
          context);
    }
  }
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
LABEL_26:
  if ( v15.is_locked )
    boost::mutex::unlock(v15.m);
}


// Address: 0x1bb97f0 | Name: _ZNK3RBX11TextScraper9isRunningEv
bool __fastcall RBX::TextScraper::isRunning(const RBX::TextScraper *this)
{
  return this->launchIntent != RBX::Network::GameLaunchIntent::GameLaunchIntent_Unknown;
}


// Address: 0x1bb9800 | Name: _ZN3RBX11TextScraper12startServiceENS_7Network16GameLaunchIntentEPNS_19LocalizationServiceE
bool __fastcall RBX::TextScraper::startService(
        RBX::TextScraper *this,
        RBX::Network::GameLaunchIntent intent,
        RBX::LocalizationService *ls)
{
  RBX::LocalizationService *v3; // rbx
  bool v4; // bl
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  boost::detail::sp_if_not_array<RBX::TextScraper::ClientScraperJob>::type v7; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v8; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::mutex *v10; // rbx
  boost::detail::sp_if_not_array<RBX::TextScraper::ServerScraperJob>::type v11; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v12; // xmm0
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::TextScraper::ScraperJob>::type v14; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *v18; // rbp
  boost::mutex *v19[2]; // [rsp+0h] [rbp-48h] BYREF
  RBX::TextScraper *v20; // [rsp+10h] [rbp-38h] BYREF
  RBX::LocalizationService *args; // [rsp+18h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+20h] [rbp-28h] BYREF

  v3 = ls;
  args = ls;
  if ( !RBX::DataModel::get((RBX::Instance *)ls) )
    return 0;
  v19[0] = &this->mx;
  LOBYTE(v19[1]) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v19);
  if ( this->launchIntent )
  {
    if ( LOBYTE(v19[1]) )
      boost::mutex::unlock(v19[0]);
    return 0;
  }
  this->launchIntent = intent;
  if ( LOBYTE(v19[1]) )
  {
    boost::mutex::unlock(v19[0]);
    v3 = args;
  }
  if ( intent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client && v3 )
  {
    *(__m128i *)&this->maxQsizePtr = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)&dword_2865EF8,
                                       (__m128i)(unsigned __int64)&dword_2865EE8);
    v20 = this;
    v6.pn.pi_ = (boost::detail::sp_counted_base *)&v20;
    v7 = boost::make_shared<RBX::TextScraper::ClientScraperJob,RBX::TextScraper*,RBX::LocalizationService *&>(
           &v20,
           &args);
    v8 = *(boost::shared_ptr<RBX::TaskScheduler::Job> *)v19;
    *(_OWORD *)v19 = 0;
    pi = this->uploadJob.pn.pi_;
    this->uploadJob = v8;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TextScraper **, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          &v20,
          v7.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v10 = v19[1];
    if ( !v19[1] )
      goto LABEL_38;
    if ( _InterlockedSub(&v19[1]->m.__data.__owner, 1u) )
      goto LABEL_38;
    (*(void (__fastcall **)(boost::mutex *, RBX::TextScraper **, boost::detail::sp_counted_base *))(v10->m.__align + 16))(
      v10,
      &v20,
      v7.pn.pi_);
    if ( _InterlockedSub((volatile signed __int32 *)&v10->m.__data.__nusers, 1u) )
      goto LABEL_38;
  }
  else if ( intent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Server && v3 )
  {
    *(__m128i *)&this->maxQsizePtr = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)&dword_2865F38,
                                       (__m128i)(unsigned __int64)&dword_2865F28);
    v20 = this;
    v6.pn.pi_ = (boost::detail::sp_counted_base *)&v20;
    v11 = boost::make_shared<RBX::TextScraper::ServerScraperJob,RBX::TextScraper*,RBX::LocalizationService *&>(
            &v20,
            &args);
    v12 = *(boost::shared_ptr<RBX::TaskScheduler::Job> *)v19;
    *(_OWORD *)v19 = 0;
    v13 = this->uploadJob.pn.pi_;
    this->uploadJob = v12;
    if ( v13 )
    {
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TextScraper **, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
         + 2))(
          v13,
          &v20,
          v11.pn.pi_);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    v10 = v19[1];
    if ( !v19[1] )
      goto LABEL_38;
    if ( _InterlockedSub(&v19[1]->m.__data.__owner, 1u) )
      goto LABEL_38;
    (*(void (__fastcall **)(boost::mutex *, RBX::TextScraper **, boost::detail::sp_counted_base *))(v10->m.__align + 16))(
      v10,
      &v20,
      v11.pn.pi_);
    if ( _InterlockedSub((volatile signed __int32 *)&v10->m.__data.__nusers, 1u) )
      goto LABEL_38;
  }
  else
  {
    if ( intent != RBX::Network::GameLaunchIntent::GameLaunchIntent_NonNetworked )
      RBX::throw_runtime_error("Invalid game launch intention to use text scraper");
    this->tpwDelayPtr = &dword_2865EE8;
    v20 = this;
    v6.pn.pi_ = (boost::detail::sp_counted_base *)&v20;
    v14 = boost::make_shared<RBX::TextScraper::ScraperJob,RBX::TextScraper*,RBX::LocalizationService *&>(&v20, &args);
    v15 = *(boost::shared_ptr<RBX::TaskScheduler::Job> *)v19;
    *(_OWORD *)v19 = 0;
    v16 = this->uploadJob.pn.pi_;
    this->uploadJob = v15;
    if ( v16 )
    {
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TextScraper **, boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base
         + 2))(
          v16,
          &v20,
          v14.pn.pi_);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    v10 = v19[1];
    if ( !v19[1] )
      goto LABEL_38;
    if ( _InterlockedSub(&v19[1]->m.__data.__owner, 1u) )
      goto LABEL_38;
    (*(void (__fastcall **)(boost::mutex *, RBX::TextScraper **, boost::detail::sp_counted_base *))(v10->m.__align + 16))(
      v10,
      &v20,
      v14.pn.pi_);
    if ( _InterlockedSub((volatile signed __int32 *)&v10->m.__data.__nusers, 1u) )
      goto LABEL_38;
  }
  (*(void (__fastcall **)(boost::mutex *))(v10->m.__align + 24))(v10);
LABEL_38:
  job.px = this->uploadJob.px;
  v17 = this->uploadJob.pn.pi_;
  job.pn.pi_ = v17;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  v6.px = &job;
  RBX::TaskScheduler::add(v6);
  v18 = job.pn.pi_;
  v4 = 1;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  return v4;
}


// Address: 0x1bb9b90 | Name: _ZN3RBX11TextScraper13generateTableEv
void __fastcall RBX::TextScraper::generateTable(RBX::TextScraper *this)
{
  RBX::TextScraper *v1; // r14
  RBX::DataModel *v2; // rax
  __m128i *v3; // rax
  RBX::LocalizationTable *FirstChildTableWithName; // rax
  int (**v5)(void); // r12
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // r15
  boost::shared_ptr<RBX::LocalizationTable> v7; // rax
  int (*v8)(void); // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *v9; // rax
  int (*v10)(void); // rbp
  RBX::LocalizationTable *v11; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v13; // r15
  boost::detail::sp_counted_base *pi; // rcx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v15; // rax
  boost::unordered::detail::value_base<const RBX::UntranslatedVariants *> v16; // rbp
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  _QWORD *v19; // rsi
  __int64 v20; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  boost::unordered::detail::value_base<const RBX::UntranslatedVariants *> v22; // rbx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rsi
  __int64 v26; // rdi
  boost::unordered::detail::ptr_node<const RBX::UntranslatedVariants *> *v27; // rax
  boost::unordered::detail::ptr_node<const RBX::UntranslatedVariants *> *v28; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v29; // r14
  unsigned __int64 v30; // rax
  RBX::LocalizationTable *v31; // r15
  unsigned __int64 v32; // rcx
  __int64 v33; // rsi
  _QWORD *v34; // rdi
  __int64 v35; // rbp
  unsigned __int64 v36; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v37; // rbp
  unsigned __int8 *v38; // rbp
  RBX::GuidItem<RBX::Instance>::Registry *v39; // rbx
  RBX::LocalizationTable *v40; // r14
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v41; // rbp
  _QWORD *v42; // rdi
  signed __int64 v43; // rbp
  boost::detail::sp_counted_base *v44; // rcx
  __int64 v45; // rdx
  volatile signed __int32 *v46; // rbp
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *v47; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> >,std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  boost::unordered::detail::ptr_bucket *v50; // rbx
  size_t v51; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::UntranslatedVariants *>,const RBX::UntranslatedVariants *,boost::hash<const RBX::UntranslatedVariants *>,std::equal_to<const RBX::UntranslatedVariants *> > >::node_constructor ptr; // [rsp+0h] [rbp-128h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v53; // [rsp+18h] [rbp-110h]
  RBX::Instance v54; // [rsp+20h] [rbp-108h] BYREF
  void *v55; // [rsp+A0h] [rbp-88h]
  RBX::LocalizationTable *v56; // [rsp+A8h] [rbp-80h]
  __int128 v57; // [rsp+B0h] [rbp-78h] BYREF
  void *v58; // [rsp+C0h] [rbp-68h]
  int (*v59)(void); // [rsp+D0h] [rbp-58h]
  RBX::TextScraper *v60; // [rsp+D8h] [rbp-50h]
  __m128i v61[4]; // [rsp+E0h] [rbp-48h] BYREF

  v1 = this;
  if ( stru_2A27860.value )
  {
    v2 = RBX::DataModel::get(this->stringTableReceiver);
    if ( !v2 || RBX::DataModel::getStudioGameStateType(v2) )
    {
      RBX::StandardOut::printf(MESSAGE_WARNING, "GenerateTable operation invoked outside of Edit mode!");
      return;
    }
  }
  RBX::StandardOut::printf(MESSAGE_INFO, "LocalizationService text scraper stopped. Processing...");
  if ( !this->unknownStringMapPtr.px->table_.size_ )
  {
    RBX::StandardOut::printf(
      MESSAGE_INFO,
      "TextScraper found no new text that wasn't already in a table. No new table or new entries were generated.");
    goto LABEL_104;
  }
  v3 = (__m128i *)operator new(0x20u);
  v55 = v3;
  *(_OWORD *)&v54.propertyChangedSignal.head.px = *(_OWORD *)&errorFunction.vtable;
  strcpy(&v3->m128i_i8[10], "ocalizationTable");
  *v3 = _mm_loadu_si128((const __m128i *)&xmmword_404240);
  FirstChildTableWithName = RBX::LocalizationService::findFirstChildTableWithName(
                              this->stringTableReceiver,
                              (const std::string *)&v54.propertyChangedSignal);
  if ( FirstChildTableWithName )
  {
    RBX::shared_from<RBX::LocalizationTable>(&v54, FirstChildTableWithName);
    v5 = v54._vptr$EventSource;
    px = v54.weak_this_.px;
  }
  else
  {
    v7 = RBX::Creatable<RBX::Instance>::create<RBX::LocalizationTable>();
    v5 = v54._vptr$EventSource;
    px = v54.weak_this_.px;
    (*((void (__fastcall **)(int (**)(void), rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *, boost::detail::sp_counted_base *))*v54._vptr$EventSource
     + 14))(
      v54._vptr$EventSource,
      &v54.propertyChangedSignal,
      v7.pn.pi_);
    RBX::Instance::setParentInternal((RBX::Instance *)v54._vptr$EventSource, this->stringTableReceiver, 0);
  }
  v53 = px;
  v8 = v5[38];
  v60 = this;
  v9 = this->unknownStringMapPtr.px;
  v10 = v8;
  v11 = (RBX::LocalizationTable *)v5;
  if ( v9->table_.size_ )
  {
    next = v9->table_.buckets_[v9->table_.bucket_count_].next_;
    v10 = v8;
    if ( next )
    {
      v59 = v8;
      v61[0] = (__m128i)0x10uLL;
      v56 = v11;
      while ( 1 )
      {
        LOBYTE(v54._vptr$EventSource) = 0;
        v54.boost::enable_shared_from_this<RBX::Reflection::DescribedBase> = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase>)_mm_load_si128(v61);
        LODWORD(v54.descriptor) = 1065353216;
        *(_OWORD *)&v54.xmlId.px = 0;
        if ( next[8].next_ )
        {
          v13 = next[11].next_[(__int64)next[7].next_].next_;
          if ( !v13 )
            goto LABEL_111;
          pi = 0;
          v15 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)&word_10;
          while ( 1 )
          {
            v16 = (boost::unordered::detail::value_base<const RBX::UntranslatedVariants *>)&v13[5];
            if ( pi )
            {
              v17 = 2147483649u
                  * ((21
                    * ((265
                      * ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                        + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21))
                       ^ ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                         + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21)) >> 24)))
                     ^ ((265
                       * ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                         + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21))
                        ^ ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                          + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265
                       * ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                         + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21))
                        ^ ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                          + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21)) >> 24)))
                      ^ ((265
                        * ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                          + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21))
                         ^ ((~((unsigned __int64)&v13[5] + (*(unsigned __int64 *)&v16 >> 3))
                           + (((_QWORD)v13 + (*(unsigned __int64 *)&v16 >> 3) + 40) << 21)) >> 24))) >> 14))) >> 28));
              v18 = (unsigned __int64)&v15[-1].xmlId.px + 7;
              v19 = (_QWORD *)*((_QWORD *)&v54.registry.px->refs.v + (v17 & v18));
              if ( v19 )
              {
                while ( 1 )
                {
                  v19 = (_QWORD *)*v19;
                  if ( !v19 )
                    break;
                  v20 = v19[1];
                  if ( v20 == v17 )
                  {
                    if ( v19[2] == v16 )
                      goto LABEL_41;
                  }
                  else if ( (v18 & v20) != (v17 & v18) )
                  {
                    break;
                  }
                }
              }
            }
            if ( next[8].next_ )
            {
              for ( i = next[11].next_[(__int64)next[7].next_].next_; i; i = i->next_ )
              {
                if ( v13 != i )
                {
                  v22 = (boost::unordered::detail::value_base<const RBX::UntranslatedVariants *>)&i[5];
                  if ( v54.weak_this_.pn.pi_ )
                  {
                    v23 = 2147483649u
                        * ((21
                          * ((265
                            * ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                              + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21))
                             ^ ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                               + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21)) >> 24)))
                           ^ ((265
                             * ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                               + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21))
                              ^ ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                                + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21)) >> 24))) >> 14)))
                         ^ ((21
                           * ((265
                             * ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                               + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21))
                              ^ ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                                + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21)) >> 24)))
                            ^ ((265
                              * ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                                + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21))
                               ^ ((~(*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3))
                                 + ((*(_QWORD *)&v22 + (*(unsigned __int64 *)&v22 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
                    v24 = v23 & ((unsigned __int64)&v54.weak_this_.px[-1].xmlId.px + 7);
                    v25 = (_QWORD *)*((_QWORD *)&v54.registry.px->refs.v + v24);
                    if ( v25 )
                    {
                      while ( 1 )
                      {
                        v25 = (_QWORD *)*v25;
                        if ( !v25 )
                          break;
                        v26 = v25[1];
                        if ( v26 == v23 )
                        {
                          if ( v25[2] == v22 )
                            goto LABEL_40;
                        }
                        else if ( (((__int64)&v54.weak_this_.px[-1].xmlId.px + 7) & v26) != v24 )
                        {
                          break;
                        }
                      }
                    }
                  }
                  if ( RBX::LocalizationService::rankContextMatch(
                         (const std::string *)&v13[2],
                         (const std::string *)&i[2]) >= 5 )
                  {
                    if ( **(_DWORD **)&v22 <= **(_DWORD **)&v16 )
                    {
                      RBX::UntranslatedVariants::merge(
                        (RBX::UntranslatedVariants *)&v13[5],
                        (const RBX::UntranslatedVariants *)&i[5]);
                      ptr.alloc_ = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<const RBX::UntranslatedVariants *> > >::node_allocator *)&v54._vptr$EventSource
                                 + 3;
                      *(_WORD *)&ptr.node_constructed_ = 0;
                      ptr.node_ = 0;
                      v28 = (boost::unordered::detail::ptr_node<const RBX::UntranslatedVariants *> *)operator new(0x18u);
                      ptr.node_ = v28;
                      *(_OWORD *)&v28->next_ = 0;
                      ptr.node_constructed_ = 1;
                      v28->value_base_ = v22;
                    }
                    else
                    {
                      RBX::UntranslatedVariants::merge(
                        (RBX::UntranslatedVariants *)&i[5],
                        (const RBX::UntranslatedVariants *)&v13[5]);
                      ptr.alloc_ = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<const RBX::UntranslatedVariants *> > >::node_allocator *)&v54._vptr$EventSource
                                 + 3;
                      *(_WORD *)&ptr.node_constructed_ = 0;
                      ptr.node_ = 0;
                      v27 = (boost::unordered::detail::ptr_node<const RBX::UntranslatedVariants *> *)operator new(0x18u);
                      ptr.node_ = v27;
                      *(_OWORD *)&v27->next_ = 0;
                      ptr.node_constructed_ = 1;
                      v27->value_base_ = v16;
                    }
                    ptr.value_constructed_ = 1;
                    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::UntranslatedVariants const*>,RBX::UntranslatedVariants const*,boost::hash<RBX::UntranslatedVariants const*>,std::equal_to<RBX::UntranslatedVariants const*>>>::emplace_impl_with_node(
                      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::UntranslatedVariants *>,const RBX::UntranslatedVariants *,boost::hash<const RBX::UntranslatedVariants *>,std::equal_to<const RBX::UntranslatedVariants *> > > *)&v54,
                      &ptr);
                    if ( ptr.node_ )
                      operator delete(ptr.node_);
                  }
                }
LABEL_40:
                ;
              }
            }
LABEL_41:
            v13 = v13->next_;
            if ( !v13 )
              break;
            v15 = v54.weak_this_.px;
            pi = v54.weak_this_.pn.pi_;
          }
          if ( next[8].next_ )
          {
LABEL_111:
            v29 = next[11].next_[(__int64)next[7].next_].next_;
            if ( v29 )
              break;
          }
        }
LABEL_85:
        v39 = v54.registry.px;
        v40 = v56;
        if ( v54.registry.px )
        {
          if ( v54.weak_this_.pn.pi_ )
          {
            v41 = v54.weak_this_.px;
            v42 = (_QWORD *)*((_QWORD *)&v54.registry.px->refs.v + (__int64)v54.weak_this_.px);
            do
            {
              *((_QWORD *)&v39->refs.v + (_QWORD)v41) = *v42;
              operator delete(v42);
              --v54.weak_this_.pn.pi_;
              v42 = (_QWORD *)*((_QWORD *)&v39->refs.v + (_QWORD)v41);
            }
            while ( v42 );
            v39 = v54.registry.px;
          }
          operator delete(v39);
          *(_OWORD *)&v54.xmlId.px = 0;
        }
        next = next->next_;
        if ( !next )
        {
          v10 = (int (*)(void))*((_QWORD *)v40 + 38);
          v8 = v59;
          goto LABEL_93;
        }
      }
      v54.ancestryChangedSignal.head.px = (rbx::signals::slot_base *)&next[2];
      while ( 1 )
      {
        v30 = (unsigned __int64)&v29[5];
        v31 = v56;
        if ( v54.weak_this_.pn.pi_ )
        {
          v32 = 2147483649u
              * ((21
                * ((265
                  * ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21))
                   ^ ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21)) >> 24)))
                 ^ ((265
                   * ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21))
                    ^ ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265
                   * ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21))
                    ^ ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21)) >> 24)))
                  ^ ((265
                    * ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21))
                     ^ ((~((unsigned __int64)&v29[5] + (v30 >> 3)) + (((_QWORD)v29 + (v30 >> 3) + 40) << 21)) >> 24))) >> 14))) >> 28));
          v33 = v32 & ((unsigned __int64)&v54.weak_this_.px[-1].xmlId.px + 7);
          v34 = (_QWORD *)*((_QWORD *)&v54.registry.px->refs.v + v33);
          if ( v34 )
          {
            while ( 1 )
            {
              v34 = (_QWORD *)*v34;
              if ( !v34 )
                break;
              v35 = v34[1];
              if ( v35 == v32 )
              {
                if ( v34[2] == v30 )
                  goto LABEL_84;
              }
              else if ( (((__int64)&v54.weak_this_.px[-1].xmlId.px + 7) & v35) != v33 )
              {
                break;
              }
            }
          }
        }
        v36 = (unsigned __int64)v29[8].next_;
        if ( v36 )
          v37 = v29[11].next_[(__int64)v29[7].next_].next_;
        else
          v37 = 0;
        v38 = (unsigned __int8 *)&v37[2];
        if ( !BYTE4(next[5].next_) || *(_DWORD *)v30 < 3u )
        {
          memset(&ptr, 0, sizeof(ptr));
          memset(&v54.guid, 0, 24);
          memset(&v54.children.object.pn, 0, 24);
          RBX::LocalizationTable::setEntryValue(
            v56,
            (const std::string *)&ptr,
            (const std::string *)v54.ancestryChangedSignal.head.px,
            (const std::string *)&v29[2],
            (const std::string *)&v54.guid,
            (const std::string *)&v54.children.object.pn);
          if ( ((__int64)v54.children.object.pn.pi_ & 1) != 0 )
          {
            operator delete(v54.onDemandPtr.px);
            if ( (v54.guid.scope.peerId.peerId & 1) == 0 )
              goto LABEL_75;
          }
          else if ( (v54.guid.scope.peerId.peerId & 1) == 0 )
          {
LABEL_75:
            if ( ((__int64)ptr.alloc_ & 1) != 0 )
              goto LABEL_80;
LABEL_76:
            if ( !BYTE4(next[5].next_) )
              goto LABEL_84;
            goto LABEL_81;
          }
          operator delete(v54.name.h.h);
          if ( ((__int64)ptr.alloc_ & 1) != 0 )
          {
LABEL_80:
            operator delete(*(void **)&ptr.node_constructed_);
            if ( !BYTE4(next[5].next_) )
              goto LABEL_84;
            goto LABEL_81;
          }
          goto LABEL_76;
        }
        if ( v36 < 2 )
        {
          RBX::Localization::escapeString((RBX::Localization *)&ptr, v38);
          memset(&v54.guid, 0, 24);
          memset(&v54.children.object.pn, 0, 24);
          v57 = 0;
          v58 = 0;
          RBX::LocalizationTable::setEntryValue(
            v31,
            (const std::string *)&v54.guid,
            (const std::string *)&ptr,
            (const std::string *)&v29[2],
            (const std::string *)&v54.children.object.pn,
            (const std::string *)&v57);
          if ( (v57 & 1) != 0 )
            operator delete(v58);
          if ( ((__int64)v54.children.object.pn.pi_ & 1) != 0 )
            operator delete(v54.onDemandPtr.px);
          if ( (v54.guid.scope.peerId.peerId & 1) != 0 )
          {
            operator delete(v54.name.h.h);
            if ( ((__int64)ptr.alloc_ & 1) == 0 )
              goto LABEL_84;
LABEL_83:
            operator delete(*(void **)&ptr.node_constructed_);
            goto LABEL_84;
          }
          goto LABEL_82;
        }
        memset(&ptr, 0, sizeof(ptr));
        memset(&v54.guid, 0, 24);
        memset(&v54.children.object.pn, 0, 24);
        RBX::LocalizationTable::setEntryValue(
          v56,
          (const std::string *)&ptr,
          (const std::string *)v54.ancestryChangedSignal.head.px,
          (const std::string *)&v29[2],
          (const std::string *)&v54.guid,
          (const std::string *)&v54.children.object.pn);
        if ( ((__int64)v54.children.object.pn.pi_ & 1) != 0 )
        {
          operator delete(v54.onDemandPtr.px);
          if ( (v54.guid.scope.peerId.peerId & 1) != 0 )
            goto LABEL_53;
        }
        else if ( (v54.guid.scope.peerId.peerId & 1) != 0 )
        {
LABEL_53:
          operator delete(v54.name.h.h);
          if ( ((__int64)ptr.alloc_ & 1) != 0 )
            goto LABEL_71;
          goto LABEL_81;
        }
        if ( ((__int64)ptr.alloc_ & 1) != 0 )
LABEL_71:
          operator delete(*(void **)&ptr.node_constructed_);
LABEL_81:
        memset(&ptr, 0, sizeof(ptr));
        RBX::LocalizationTable::setExample(
          v31,
          (const std::string *)&ptr,
          (const std::string *)v54.ancestryChangedSignal.head.px,
          (const std::string *)&v29[2],
          (const std::string *)v38,
          0);
LABEL_82:
        if ( ((__int64)ptr.alloc_ & 1) != 0 )
          goto LABEL_83;
LABEL_84:
        v29 = v29->next_;
        if ( !v29 )
          goto LABEL_85;
      }
    }
  }
LABEL_93:
  RBX::Instance::getFullName(&v54);
  v43 = (char *)v10 - (char *)v8;
  if ( ((__int64)v54._vptr$EventSource & 1) != 0 )
    v44 = v54.weak_this_.pn.pi_;
  else
    v44 = (boost::detail::sp_counted_base *)((char *)&v54._vptr$EventSource + 1);
  v45 = v43;
  v46 = (volatile signed __int32 *)v53;
  RBX::StandardOut::printf(MESSAGE_INFO, "TextScraper added %zu new entries to table %s.", v45, (const char *)v44);
  v1 = v60;
  if ( ((__int64)v54._vptr$EventSource & 1) == 0 )
  {
    if ( ((__int64)v54.propertyChangedSignal.head.px & 1) == 0 )
      goto LABEL_98;
LABEL_103:
    operator delete(v55);
    if ( v46 )
      goto LABEL_99;
    goto LABEL_104;
  }
  operator delete(v54.weak_this_.pn.pi_);
  if ( ((__int64)v54.propertyChangedSignal.head.px & 1) != 0 )
    goto LABEL_103;
LABEL_98:
  if ( v46 )
  {
LABEL_99:
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
LABEL_104:
  v47 = v1->unknownStringMapPtr.px;
  if ( v47->table_.size_ )
  {
    bucket_count = v47->table_.bucket_count_;
    buckets = v47->table_.buckets_;
    v50 = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v50->next_;
      std::pair<std::string const,RBX::UntranslatedSourceContexts>::~pair((std::pair<const std::string,RBX::UntranslatedSourceContexts> *)&v50[2]);
      operator delete(v50);
      --v47->table_.size_;
      v50 = buckets[bucket_count].next_;
    }
    while ( v50 );
    v51 = v47->table_.bucket_count_;
    if ( v51 )
      memset(v47->table_.buckets_, 0, 8 * v51);
  }
}


// Address: 0x1bba7c0 | Name: _ZN3RBX11TextScraper15addUntranslatedERKNS0_5EntryE
bool __fastcall RBX::TextScraper::addUntranslated(RBX::TextScraper *this, const RBX::TextScraper::Entry *ent)
{
  bool v2; // bl
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF

  v4.m = &this->mx;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = RBX::TextScraper::addEntry(this, ent);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
  return v2;
}


// Address: 0x1bba840 | Name: _ZN3RBX11TextScraper18addRawUntranslatedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::TextScraper::addRawUntranslated(
        RBX::TextScraper *this,
        const std::string *context,
        const std::string *text)
{
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> **begin; // rcx
  char *v5; // rsi
  unsigned __int64 value; // rax
  unsigned __int64 v7; // rdx
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // r14
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  volatile signed __int32 *v14; // rbx
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> **v15; // rcx
  char *v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry> *v19; // rsi
  __int64 v20; // rdx
  boost::detail::sp_counted_base *v21; // rcx
  volatile signed __int32 *v22; // rbx
  boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>::element_type *v23; // [rsp+0h] [rbp-58h]
  volatile signed __int32 *v24; // [rsp+8h] [rbp-50h]
  boost::unique_lock<boost::mutex> v25; // [rsp+10h] [rbp-48h] BYREF
  unsigned __int8 v26; // [rsp+20h] [rbp-38h] BYREF
  char v27; // [rsp+21h] [rbp-37h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-30h]
  void *ptr; // [rsp+30h] [rbp-28h]

  v25.m = &this->mx;
  v25.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v25);
  boost::make_shared<RBX::TextScraper::RawUntranslatedEntry,std::string const&,std::string const&>(context, text);
  if ( this->launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Unknown
    || this->launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Server )
  {
    begin = this->rawUntranslatedEntryQueue.__map_.__begin_;
    v5 = (char *)(32 * ((char *)this->rawUntranslatedEntryQueue.__map_.__end_ - (char *)begin) - 1);
    if ( this->rawUntranslatedEntryQueue.__map_.__end_ == begin )
      v5 = (char *)((char *)this->rawUntranslatedEntryQueue.__map_.__end_ - (char *)begin);
    value = this->rawUntranslatedEntryQueue.__size_.__value_;
    v7 = value + this->rawUntranslatedEntryQueue.__start_;
    if ( v5 == (char *)v7 )
    {
      std::deque<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::__add_back_capacity(&this->rawUntranslatedEntryQueue);
      begin = this->rawUntranslatedEntryQueue.__map_.__begin_;
      value = this->rawUntranslatedEntryQueue.__size_.__value_;
      v7 = value + this->rawUntranslatedEntryQueue.__start_;
    }
    v8 = begin[v7 >> 8];
    v9 = (unsigned __int8)v7;
    v8[v9].px = v23;
    v8[v9].pn.pi_ = (boost::detail::sp_counted_base *)v24;
    if ( v24 )
    {
      _InterlockedAdd(v24 + 2, 1u);
      value = this->rawUntranslatedEntryQueue.__size_.__value_;
    }
    this->rawUntranslatedEntryQueue.__size_.__value_ = value + 1;
    goto LABEL_10;
  }
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::TextScraper::TimedEntry>>,std::string,RBX::TextScraper::TimedEntry,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &this->actMap.table_,
          context);
  v11 = v10[4];
  if ( v11 )
  {
    std::string::basic_string(&v26, v11 + 24);
    if ( (v26 & 1) != 0 )
    {
      v12 = v28;
      if ( v28 )
        goto LABEL_20;
    }
    else
    {
      v12 = (unsigned __int64)v26 >> 1;
      if ( v12 )
      {
LABEL_20:
        if ( (v26 & 1) != 0 )
          v13 = (char *)ptr;
        else
          v13 = &v27;
        if ( (unsigned int)std::string::compare(text, 0, v12, v13, v12) )
        {
          v15 = this->rawUntranslatedEntryQueue.__map_.__begin_;
          v16 = (char *)(32 * ((char *)this->rawUntranslatedEntryQueue.__map_.__end_ - (char *)v15) - 1);
          if ( this->rawUntranslatedEntryQueue.__map_.__end_ == v15 )
            v16 = (char *)((char *)this->rawUntranslatedEntryQueue.__map_.__end_ - (char *)v15);
          v17 = this->rawUntranslatedEntryQueue.__size_.__value_;
          v18 = v17 + this->rawUntranslatedEntryQueue.__start_;
          if ( v16 == (char *)v18 )
          {
            std::deque<boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>>::__add_back_capacity(&this->rawUntranslatedEntryQueue);
            v15 = this->rawUntranslatedEntryQueue.__map_.__begin_;
            v17 = this->rawUntranslatedEntryQueue.__size_.__value_;
            v18 = v17 + this->rawUntranslatedEntryQueue.__start_;
          }
          v19 = v15[v18 >> 8];
          v20 = (unsigned __int8)v18;
          v19[v20].px = (boost::shared_ptr<RBX::TextScraper::RawUntranslatedEntry>::element_type *)v10[4];
          v21 = (boost::detail::sp_counted_base *)v10[5];
          v19[v20].pn.pi_ = v21;
          if ( v21 )
          {
            _InterlockedAdd(&v21->use_count_, 1u);
            v17 = this->rawUntranslatedEntryQueue.__size_.__value_;
          }
          this->rawUntranslatedEntryQueue.__size_.__value_ = v17 + 1;
        }
      }
    }
    v10[3] = RBX::Time::epochTimeMs();
    if ( v24 )
      _InterlockedAdd(v24 + 2, 1u);
    v10[4] = v23;
    v22 = (volatile signed __int32 *)v10[5];
    v10[5] = v24;
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    if ( (v26 & 1) != 0 )
      operator delete(ptr);
    goto LABEL_10;
  }
  v10[3] = RBX::Time::epochTimeMs();
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  v10[4] = v23;
  v14 = (volatile signed __int32 *)v10[5];
  v10[5] = v24;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
LABEL_10:
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v24 + 16LL))();
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v24 + 24LL))();
    }
  }
  if ( v25.is_locked )
    boost::mutex::unlock(v25.m);
}


// Address: 0x1bbac00 | Name: _ZN3RBX11TextScraper22addUntranslatedEntriesERKNSt3__16vectorINS0_5EntryENS1_9allocatorIS3_EEEE
void __fastcall RBX::TextScraper::addUntranslatedEntries(
        RBX::TextScraper *this,
        const std::vector<RBX::TextScraper::Entry> *entries)
{
  const RBX::TextScraper::Entry *v2; // rbx
  const RBX::TextScraper::Entry *v3; // r15
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.m = &this->mx;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = *(const RBX::TextScraper::Entry **)entries;
  v3 = (const RBX::TextScraper::Entry *)*((_QWORD *)entries + 1);
  if ( *(const RBX::TextScraper::Entry **)entries != v3 )
  {
    do
    {
      RBX::TextScraper::addEntry(this, v2);
      v2 = (const RBX::TextScraper::Entry *)((char *)v2 + 80);
    }
    while ( v3 != v2 );
  }
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x1bbaca0 | Name: _ZN3RBX11TextScraper10ScraperJobC2EPS0_PNS_8InstanceE
void __fastcall RBX::TextScraper::ScraperJob::ScraperJob(
        RBX::TextScraper::ScraperJob *this,
        RBX::TextScraper *s,
        RBX::Instance *initiator)
{
  RBX::JobPriority v3; // r8d
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // rdx
  volatile signed __int32 *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  v6 = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&v6;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 1);
  RBX::TaskScheduler::Job::Job(this, "TextScraper::ScraperJob", v4, v3);
  v5 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  *(_QWORD *)this = off_295DDD0;
  *((_QWORD *)this + 54) = s;
}


// Address: 0x1bbad60 | Name: _ZN3RBX11TextScraper10ScraperJob4stepERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::TextScraper::ScraperJob::step(
        RBX::TextScraper::ScraperJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Profiler::Token v3; // rbx
  uint64_t v4; // r15
  __int64 v5; // rdi
  RBX::TaskSchedulerStepResult v6; // ebp

  if ( !(_BYTE)byte_2A88710 && __cxa_guard_acquire(&byte_2A88710) )
  {
    qword_2A88708 = RBX::Profiler::getToken("UI", "TextScraper::ScraperJob::step", -1);
    __cxa_guard_release(&byte_2A88710);
  }
  v3 = qword_2A88708;
  v4 = RBX::Profiler::enterRegion(qword_2A88708);
  v5 = *((_QWORD *)this + 54);
  v6 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( *(_DWORD *)(v5 + 16) == 3 )
  {
    RBX::TextScraper::updateActiveContext((RBX::TextScraper *)v5);
    v6 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
    RBX::TextScraper::handleRawUntranslatedQueue(*((RBX::TextScraper **)this + 54));
  }
  RBX::Profiler::leaveRegion(v3, v4);
  return v6;
}


// Address: 0x1bbae50 | Name: _ZN3RBX11TextScraper17ServiceScraperJobC2EPS0_PNS_19LocalizationServiceE
void __fastcall RBX::TextScraper::ServiceScraperJob::ServiceScraperJob(
        RBX::TextScraper::ServiceScraperJob *this,
        RBX::TextScraper *s,
        RBX::LocalizationService *initiator)
{
  RBX::DataModel *v4; // rax
  unsigned __int64 v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  __int128 v9; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+18h] [rbp-30h] BYREF

  v4 = RBX::DataModel::get((RBX::Instance *)initiator);
  RBX::shared_from<RBX::DataModel>(&v9, v4);
  v5 = v9 + 128;
  if ( !(_QWORD)v9 )
    v5 = 0;
  arbiter = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>)__PAIR128__(*((unsigned __int64 *)&v9 + 1), v5);
  v9 = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 1);
  RBX::DataModelJob::DataModelJob(this, "TextScraper::ServiceScraperJob", Write, 0, v6);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)&v9 + 1);
  if ( *((_QWORD *)&v9 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)this = &off_295DF68;
  *((_QWORD *)this + 58) = s;
  *((_QWORD *)this + 59) = initiator;
  *((_QWORD *)this + 60) = RBX::Time::epochTimeMs();
  *((_QWORD *)this + 61) = 0;
}


// Address: 0x1bbaff0 | Name: _ZN3RBX11TextScraper17ServiceScraperJob14checkRateLimitEii
bool __fastcall RBX::TextScraper::ServiceScraperJob::checkRateLimit(
        RBX::TextScraper::ServiceScraperJob *this,
        int interval,
        int nBytes)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = RBX::Time::epochTimeMs();
  if ( v4 - *((_QWORD *)this + 60) < interval )
    return 0;
  *((_QWORD *)this + 60) = v4;
  v5 = *((_QWORD *)this + 61);
  if ( v5 > 0 )
  {
    *((_QWORD *)this + 61) = v5 - nBytes;
    return 0;
  }
  return 1;
}


// Address: 0x1bbb040 | Name: _ZN3RBX11TextScraper16ClientScraperJob11sendContentEv
void __fastcall RBX::TextScraper::ClientScraperJob::sendContent(RBX::TextScraper::ClientScraperJob *this)
{
  FLog::Channel v1; // bl
  boost::detail::sp_counted_base *pi; // r14
  const char *v3; // rdx
  boost::detail::sp_counted_base *v4; // rbx
  RBX::DataModel::scoped_write_request v5; // [rsp+0h] [rbp-98h] BYREF
  char v6; // [rsp+8h] [rbp-90h] BYREF
  char v7; // [rsp+9h] [rbp-8Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-80h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v9; // [rsp+20h] [rbp-78h] BYREF
  int v10; // [rsp+30h] [rbp-68h]
  __int64 v11; // [rsp+38h] [rbp-60h]
  __int128 v12; // [rsp+40h] [rbp-58h]
  void *v13; // [rsp+50h] [rbp-48h]
  __int128 v14; // [rsp+58h] [rbp-40h]
  void *v15; // [rsp+68h] [rbp-30h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v16; // [rsp+70h] [rbp-28h] BYREF

  boost::shared_ptr<RBX::Reflection::Tuple const>::shared_ptr<RBX::Reflection::Tuple>(&v9, 0);
  v10 = 0;
  v11 = -1;
  v12 = 0;
  v13 = 0;
  BYTE1(v12) = 0;
  v14 = 0;
  v15 = 0;
  BYTE1(v14) = 0;
  if ( RBX::TextScraper::dequeue(*((RBX::TextScraper **)this + 58), (RBX::TextScraper::Entry *)&v9) )
  {
    RBX::DataModel::scoped_write_request::scoped_write_request(&v5, *((RBX::Instance **)this + 59));
    *((_QWORD *)this + 61) += v10;
    v1 = byte_2A886B0;
    if ( byte_2A886B0 )
    {
      pi = v9.pn.pi_;
      v16 = v9;
      if ( v9.pn.pi_ )
        _InterlockedAdd(&v9.pn.pi_->use_count_, 1u);
      RBX::TextScraper::makeJson((__int64)&v6, (__int64 **)&v16);
      if ( (v6 & 1) != 0 )
        v3 = (const char *)ptr;
      else
        v3 = &v7;
      FLog::FastLogFormatted(v1, "Client TextScraper sent: %s", v3);
      if ( (v6 & 1) != 0 )
        operator delete(ptr);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    RBX::LocalizationService::raiseTextScraperClientMessageEvent(
      *((RBX::LocalizationService **)this + 59),
      (const RBX::TextScraper::Entry *)&v9);
    RBX::DataModel::scoped_write_request::~scoped_write_request(&v5);
  }
  if ( (v14 & 1) != 0 )
    operator delete(v15);
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  v4 = v9.pn.pi_;
  if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x1bbb2b0 | Name: _ZN3RBX11TextScraper16ClientScraperJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::TextScraper::ClientScraperJob::stepDataModelJob(
        RBX::TextScraper::ClientScraperJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Profiler::Token v3; // r14
  uint64_t v4; // r15
  __int64 v5; // rdi
  RBX::TaskSchedulerStepResult v6; // ebp
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax

  if ( !(_BYTE)byte_2A88720 && __cxa_guard_acquire(&byte_2A88720) )
  {
    qword_2A88718 = RBX::Profiler::getToken("UI", "TextScraper::ClientScraperJob::stepDataModelJob", -1);
    __cxa_guard_release(&byte_2A88720);
  }
  v3 = qword_2A88718;
  v4 = RBX::Profiler::enterRegion(qword_2A88718);
  v5 = *((_QWORD *)this + 58);
  v6 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( *(_DWORD *)(v5 + 16) == 1 )
  {
    RBX::TextScraper::updateActiveContext((RBX::TextScraper *)v5);
    RBX::TextScraper::handleRawUntranslatedQueue(*((RBX::TextScraper **)this + 58));
    v7 = dword_2865F08;
    v8 = dword_2865F18;
    v9 = RBX::Time::epochTimeMs();
    v6 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
    if ( v9 - *((_QWORD *)this + 60) >= v7 )
    {
      *((_QWORD *)this + 60) = v9;
      v10 = *((_QWORD *)this + 61);
      if ( v10 <= 0 )
        RBX::TextScraper::ClientScraperJob::sendContent(this);
      else
        *((_QWORD *)this + 61) = v10 - v8;
    }
  }
  RBX::Profiler::leaveRegion(v3, v4);
  return v6;
}


// Address: 0x1bbb3f0 | Name: _ZN3RBX11TextScraper16ServerScraperJob12getReportUrlEv
RBX::TextScraper::ServerScraperJob *__fastcall RBX::TextScraper::ServerScraperJob::getReportUrl(
        RBX::TextScraper::ServerScraperJob *this,
        __int64 a2)
{
  RBX::DataModel *v2; // rax
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  _BYTE v8[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !(_BYTE)byte_2A88740 && __cxa_guard_acquire(&byte_2A88740) )
  {
    xmmword_2A88728 = 0;
    qword_2A88738 = 0;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A88728, &dso_handle);
    __cxa_guard_release(&byte_2A88740);
  }
  if ( (xmmword_2A88728 & 1) != 0 )
  {
    if ( *(&xmmword_2A88728 + 1) )
      goto LABEL_9;
  }
  else if ( (unsigned __int64)xmmword_2A88728 >> 1 )
  {
    goto LABEL_9;
  }
  v2 = RBX::DataModel::get(*(RBX::Instance **)(a2 + 472));
  if ( v2 )
  {
    ApiUploadUrlConstruction::constructGameAutoScraperUrl((ApiUploadUrlConstruction *)v8, *((_QWORD *)v2 + 231));
    std::string::operator=((soap *)&xmmword_2A88728, (int)v8, v3, v4, v5, v6);
    if ( (v8[0] & 1) != 0 )
      operator delete(ptr);
  }
LABEL_9:
  std::string::basic_string(this, &xmmword_2A88728);
  return this;
}


// Address: 0x1bbb500 | Name: _ZN3RBX11TextScraper16ServerScraperJob11sendContentEv
void __fastcall RBX::TextScraper::ServerScraperJob::sendContent(RBX::TextScraper::ServerScraperJob *this)
{
  char v2; // al
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rbp
  int v6; // r14d
  __int64 *v7; // rax
  unsigned __int8 v8; // al
  const char *v9; // rdx
  _QWORD *v10; // rax
  unsigned __int8 v11; // al
  const char *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  const char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  const char *v24; // rdx
  _QWORD *v25; // rax
  unsigned __int8 v26; // al
  const char *v27; // rdx
  char v28; // bl
  _QWORD *v29; // rdi
  __int64 v30; // rax
  _QWORD *v31; // rsi
  unsigned __int64 v32; // r9
  std::deque<RBX::TextScraper::Entry> *v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rbx
  _QWORD *v36; // rcx
  __int64 v37; // r8
  const char *v38; // r15
  size_t v39; // rax
  boost::mutex *v40; // rbp
  void *v41; // r12
  size_t v42; // rbx
  unsigned __int64 v43; // rdx
  char *v44; // rsi
  unsigned __int64 v45; // r8
  char *v46; // rcx
  _BYTE *v47; // rsi
  unsigned __int64 v48; // rdx
  volatile signed __int32 *v49; // rbx
  void *v50; // rax
  boost::mutex *dest[2]; // [rsp+0h] [rbp-C8h] BYREF
  void *v52; // [rsp+10h] [rbp-B8h]
  RBX::json::Writer v53; // [rsp+18h] [rbp-B0h] BYREF
  RBX::HttpRequest *v54; // [rsp+30h] [rbp-98h]
  volatile signed __int32 *v55; // [rsp+38h] [rbp-90h]
  unsigned __int8 v56; // [rsp+40h] [rbp-88h] BYREF
  _BYTE newUrl[23]; // [rsp+41h] [rbp-87h] BYREF
  __int64 v58; // [rsp+58h] [rbp-70h]
  RBX::HttpCallback value; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v60; // [rsp+90h] [rbp-38h]

  v60 = __readfsqword(0x28u);
  RBX::TextScraper::ServerScraperJob::getReportUrl((RBX::TextScraper::ServerScraperJob *)&v56, (__int64)this);
  v2 = v56 & 1;
  if ( (v56 & 1) == 0 )
  {
    if ( !((unsigned __int64)v56 >> 1) )
      goto LABEL_94;
LABEL_5:
    v3 = dword_2865F68;
    RBX::json::Writer::Writer(&v53);
    dest[0] = (boost::mutex *)(*((_QWORD *)this + 58) + 200LL);
    LOBYTE(dest[1]) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)dest);
    v4 = *(_QWORD *)(*((_QWORD *)this + 58) + 192LL);
    if ( v4 )
    {
      if ( v3 > (int)v4 )
        v3 = *(_QWORD *)(*((_QWORD *)this + 58) + 192LL);
      RBX::json::Writer::startObject(&v53);
      RBX::json::Writer::string(&v53, "entries");
      RBX::json::Writer::startArray(&v53);
      LODWORD(v5) = 0;
      if ( v3 <= 0 )
      {
        v6 = 0;
      }
      else
      {
        v6 = 0;
        if ( dword_2865F78 >= 0 )
        {
          v58 = v3;
          v5 = 0;
          v6 = 0;
          do
          {
            RBX::json::Writer::startObject(&v53);
            v7 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 160LL)
                                         + 8 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL))
                             + 80
                             * (v5
                              + *(_QWORD *)(*((_QWORD *)this + 58) + 184LL)
                              - 51 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL)));
            if ( v7 )
            {
              RBX::Reflection::Variant::get<std::string>((__int64)&value, *v7);
              v8 = value.__buf_.__lx[0];
              v9 = *(const char **)&value.__buf_.__lx[16];
            }
            else
            {
              memset(&value, 0, 24);
              v9 = 0;
              v8 = 0;
            }
            if ( (v8 & 1) == 0 )
              v9 = (const char *)&value.__buf_.__lx[1];
            RBX::json::Writer::stringKey(&v53, "context", v9);
            if ( (value.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&value.__buf_.__lx[16]);
            v10 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 160LL)
                                         + 8 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL))
                             + 80
                             * (v5
                              + *(_QWORD *)(*((_QWORD *)this + 58) + 184LL)
                              - 51 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL)));
            if ( v10 )
            {
              RBX::Reflection::Variant::get<std::string>((__int64)&value, *v10 + 112LL);
              v11 = value.__buf_.__lx[0];
              v12 = *(const char **)&value.__buf_.__lx[16];
            }
            else
            {
              memset(&value, 0, 24);
              v12 = 0;
              v11 = 0;
            }
            if ( (v11 & 1) == 0 )
              v12 = (const char *)&value.__buf_.__lx[1];
            RBX::json::Writer::stringKey(&v53, "source", v12);
            if ( (value.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&value.__buf_.__lx[16]);
            RBX::json::Writer::string(&v53, (const char *)&errorReportFunc);
            RBX::json::Writer::startObject(&v53);
            std::to_string((__int64)&value);
            RBX::json::Writer::stringKey(&v53, "userId", (const std::string *)&value);
            if ( (value.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&value.__buf_.__lx[16]);
            v13 = *((_QWORD *)this + 58);
            v14 = *(_QWORD *)(v13 + 184);
            v15 = (v14 + v5) / 0x33uLL;
            v16 = *(_QWORD *)(*(_QWORD *)(v13 + 160) + 8 * v15);
            v17 = 80 * (v5 + v14 - 51 * v15);
            if ( (*(_BYTE *)(v16 + v17 + 32) & 1) != 0 )
              v18 = *(const char **)(v16 + v17 + 48);
            else
              v18 = (const char *)(v16 + v17 + 33);
            RBX::json::Writer::stringKey(&v53, "osPlatform", v18);
            v19 = *((_QWORD *)this + 58);
            v20 = *(_QWORD *)(v19 + 184);
            v21 = (v20 + v5) / 0x33uLL;
            v22 = *(_QWORD *)(*(_QWORD *)(v19 + 160) + 8 * v21);
            v23 = 80 * (v5 + v20 - 51 * v21);
            if ( (*(_BYTE *)(v22 + v23 + 56) & 1) != 0 )
              v24 = *(const char **)(v22 + v23 + 72);
            else
              v24 = (const char *)(v22 + v23 + 57);
            RBX::json::Writer::stringKey(&v53, "sessionId", v24);
            v25 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 160LL)
                                         + 8 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL))
                             + 80
                             * (v5
                              + *(_QWORD *)(*((_QWORD *)this + 58) + 184LL)
                              - 51 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL)));
            if ( v25 )
            {
              RBX::Reflection::Variant::get<std::string>((__int64)&value, *v25 + 224LL);
              v26 = value.__buf_.__lx[0];
              v27 = *(const char **)&value.__buf_.__lx[16];
            }
            else
            {
              memset(&value, 0, 24);
              v27 = 0;
              v26 = 0;
            }
            if ( (v26 & 1) == 0 )
              v27 = (const char *)&value.__buf_.__lx[1];
            RBX::json::Writer::stringKey(&v53, "text", v27);
            if ( (value.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&value.__buf_.__lx[16]);
            RBX::json::Writer::endObject(&v53);
            RBX::json::Writer::endObject(&v53);
            v6 += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 160LL)
                                        + 8 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL))
                            + 80
                            * (v5
                             + *(_QWORD *)(*((_QWORD *)this + 58) + 184LL)
                             - 51 * ((*(_QWORD *)(*((_QWORD *)this + 58) + 184LL) + v5) / 0x33uLL))
                            + 16);
            ++v5;
          }
          while ( v5 < v58 && v6 <= dword_2865F78 );
        }
      }
      RBX::json::Writer::endArray(&v53);
      RBX::DataModel::get(*((RBX::Instance **)this + 59));
      RBX::json::Writer::string(&v53, "metadata");
      RBX::json::Writer::startObject(&v53);
      RBX::json::Writer::string(&v53, "placeInformation");
      RBX::json::Writer::startObject(&v53);
      std::to_string((__int64)&value);
      RBX::json::Writer::stringKey(&v53, "placeId", (const std::string *)&value);
      if ( (value.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&value.__buf_.__lx[16]);
      std::to_string((int)&value);
      RBX::json::Writer::stringKey(&v53, "placeVersionNumber", (const std::string *)&value);
      if ( (value.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&value.__buf_.__lx[16]);
      RBX::json::Writer::endObject(&v53);
      if ( stru_2A886F0.value )
        RBX::json::Writer::stringKey(&v53, "gameInstanceId", (const std::string *)&xmmword_2A1BF70);
      RBX::json::Writer::endObject(&v53);
      RBX::json::Writer::endObject(&v53);
      v29 = (_QWORD *)*((_QWORD *)this + 58);
      v30 = v29[20];
      v31 = (_QWORD *)(v30 + 8 * (v29[23] / 0x33uLL));
      if ( v29[21] == v30 )
        v32 = 0;
      else
        v32 = *v31 + 80 * (v29[23] % 0x33uLL);
      v33 = (std::deque<RBX::TextScraper::Entry> *)(v29 + 19);
      if ( (_DWORD)v5 )
      {
        v34 = (__int64)(v32 - *v31) >> 4;
        v35 = (unsigned int)v5 - 0x3333333333333333LL * v34;
        if ( (v35 < 0) ^ __OFADD__((unsigned int)v5, 0xCCCCCCCCCCCCCCCDLL * v34)
           | ((unsigned int)v5 == 0x3333333333333333LL * v34) )
        {
          v36 = &v31[((unsigned __int64)(((unsigned __int128)(0x5F5F5F5F5F5F5F5FLL * (__int128)(50 - v35)) >> 64)
                                       - (50
                                        - v35)) >> 63)
                   + ((__int64)(((unsigned __int128)(0x5F5F5F5F5F5F5F5FLL * (__int128)(50 - v35)) >> 64) - (50 - v35)) >> 5)];
          v37 = *v36 + 80 * (51 * ((50 - v35) / 51) - (50 - v35)) + 4000;
        }
        else
        {
          v36 = &v31[v35 / 0x33uLL];
          v37 = *v36 + 80 * (v35 % 0x33uLL);
        }
      }
      else
      {
        v37 = v32;
        v36 = v31;
      }
      v28 = 1;
      std::deque<RBX::TextScraper::Entry>::erase(
        v33,
        (std::deque<RBX::TextScraper::Entry>::const_iterator)__PAIR128__(v32, (unsigned __int64)v31),
        (std::deque<RBX::TextScraper::Entry>::const_iterator)__PAIR128__(v37, (unsigned __int64)v36));
      if ( LOBYTE(dest[1]) )
        goto LABEL_61;
    }
    else
    {
      LODWORD(v5) = 0;
      v6 = 0;
      v28 = 0;
      if ( LOBYTE(dest[1]) )
LABEL_61:
        boost::mutex::unlock(dest[0]);
    }
    if ( !v28 )
    {
LABEL_93:
      RBX::json::Writer::~Writer(&v53);
      v2 = v56 & 1;
      goto LABEL_94;
    }
    *((_QWORD *)this + 61) += v6;
    if ( byte_2A886B0 )
      FLog::FastLogFormatted(byte_2A886B0, "Server TextScraper sent: %d bytes in %d rows", v6, v5);
    v38 = RBX::json::Writer::data(&v53);
    *(_OWORD *)dest = 0;
    v52 = 0;
    v39 = strlen(v38);
    if ( v39 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(dest);
      sub_D9C950(v50);
    }
    v40 = (boost::mutex *)v39;
    if ( v39 >= 0x17 )
    {
      v42 = (v39 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v41 = operator new(v42);
      v52 = v41;
      dest[0] = (boost::mutex *)(v42 | 1);
      dest[1] = v40;
    }
    else
    {
      LOBYTE(dest[0]) = 2 * v39;
      v41 = (char *)dest + 1;
      if ( !v39 )
        goto LABEL_71;
    }
    memcpy(v41, v38, (size_t)v40);
LABEL_71:
    v40->m.__size[(_QWORD)v41] = 0;
    RBX::HttpRequest::create();
    if ( stru_2A13568.value )
      RBX::HttpRequest::setMethodPatch(v54);
    else
      RBX::HttpRequest::setMethod(v54, (boost::string_view)__PAIR128__(5, "PATCH"));
    RBX::HttpRequest::setBodyData(v54, (const std::string *)dest, v6 > 100);
    if ( (xmmword_2A1BD08 & 1) != 0 )
    {
      v43 = *((_QWORD *)&xmmword_2A1BD08 + 1);
      v44 = (char *)qword_2A1BD18;
    }
    else
    {
      v44 = (char *)&xmmword_2A1BD08 + 1;
      v43 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
    }
    if ( (xmmword_2A1BEA8 & 1) != 0 )
    {
      v45 = *((_QWORD *)&xmmword_2A1BEA8 + 1);
      v46 = (char *)qword_2A1BEB8;
    }
    else
    {
      v46 = (char *)&xmmword_2A1BEA8 + 1;
      v45 = (unsigned __int64)(unsigned __int8)xmmword_2A1BEA8 >> 1;
    }
    RBX::HttpRequest::setHeader(
      v54,
      (boost::string_view)__PAIR128__(v43, (unsigned __int64)v44),
      (boost::string_view)__PAIR128__(v45, (unsigned __int64)v46));
    if ( (v56 & 1) != 0 )
    {
      v47 = *(_BYTE **)&newUrl[15];
      v48 = *(_QWORD *)&newUrl[7];
    }
    else
    {
      v48 = (unsigned __int64)v56 >> 1;
      v47 = newUrl;
    }
    RBX::HttpRequest::setUrl(v54, (boost::string_view)__PAIR128__(v48, (unsigned __int64)v47));
    *(_QWORD *)value.__buf_.__lx = &off_295DEE8;
    value.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&value;
    RBX::HttpRequest::send(v54, &value);
    if ( &value == (RBX::HttpCallback *)value.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))value.__f_->_vptr$__base
       + 4))(value.__f_);
    }
    else if ( value.__f_ )
    {
      (*((void (**)(void))value.__f_->_vptr$__base + 5))();
    }
    v49 = v55;
    if ( v55 )
    {
      if ( !_InterlockedSub(v55 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
    }
    if ( ((__int64)dest[0] & 1) != 0 )
      operator delete(v52);
    goto LABEL_93;
  }
  if ( *(_QWORD *)&newUrl[7] )
    goto LABEL_5;
LABEL_94:
  if ( v2 )
    operator delete(*(void **)&newUrl[15]);
}


// Address: 0x1bbbf90 | Name: _ZN3RBX11TextScraper16ServerScraperJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::TextScraper::ServerScraperJob::stepDataModelJob(
        RBX::TextScraper::ServerScraperJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Profiler::Token v3; // rbx
  uint64_t v4; // r15
  __int64 v5; // rdi
  RBX::TaskSchedulerStepResult v6; // ebp
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax

  if ( !(_BYTE)byte_2A88750 && __cxa_guard_acquire(&byte_2A88750) )
  {
    qword_2A88748 = RBX::Profiler::getToken("UI", "TextScraper::ServerScraperJob::stepDataModelJob", -1);
    __cxa_guard_release(&byte_2A88750);
  }
  v3 = qword_2A88748;
  v4 = RBX::Profiler::enterRegion(qword_2A88748);
  v5 = *((_QWORD *)this + 58);
  v6 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( *(_DWORD *)(v5 + 16) == 2 )
  {
    RBX::TextScraper::handleRawUntranslatedQueue((RBX::TextScraper *)v5);
    v7 = dword_2865F48;
    v8 = dword_2865F58;
    v9 = RBX::Time::epochTimeMs();
    v6 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
    if ( v9 - *((_QWORD *)this + 60) >= v7 )
    {
      *((_QWORD *)this + 60) = v9;
      v10 = *((_QWORD *)this + 61);
      if ( v10 <= 0 )
        RBX::TextScraper::ServerScraperJob::sendContent(this);
      else
        *((_QWORD *)this + 61) = v10 - v8;
    }
  }
  RBX::Profiler::leaveRegion(v3, v4);
  return v6;
}


// Address: 0x1bbc0c0 | Name: _ZN3RBX11TextScraper22setUnknownStringMapPtrEN5boost10shared_ptrINS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_26UntranslatedSourceContextsENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SC_EEEEEEEE
void __fastcall RBX::TextScraper::setUnknownStringMapPtr(RBX::TextScraper *this, RBX::StringContextMapPtr p)
{
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *v2; // rax
  boost::detail::sp_counted_base *bucket_count; // rcx
  boost::detail::sp_counted_base *pi; // rbx

  v2 = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type **)&p.px->table_.current_;
  if ( *(_QWORD *)&p.px->table_.current_ )
  {
    bucket_count = (boost::detail::sp_counted_base *)p.px->table_.bucket_count_;
    if ( bucket_count )
      _InterlockedAdd(&bucket_count->use_count_, 1u);
    this->unknownStringMapPtr.px = v2;
    pi = this->unknownStringMapPtr.pn.pi_;
    this->unknownStringMapPtr.pn.pi_ = bucket_count;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        p.px,
        p.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1bbc120 | Name: _ZN3RBX11TextScraper30getAndResetUnknownStringMapPtrEv
boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type **__fastcall RBX::TextScraper::getAndResetUnknownStringMapPtr(
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type **a1,
        RBX::TextScraper *this)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v3; // r14

  *a1 = this->unknownStringMapPtr.px;
  pi = this->unknownStringMapPtr.pn.pi_;
  a1[1] = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type *)pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v3 = this->unknownStringMapPtr.pn.pi_;
    this->unknownStringMapPtr = 0;
    if ( v3 )
    {
      if ( !_InterlockedSub(&v3->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
        if ( !_InterlockedSub(&v3->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
      }
    }
  }
  else
  {
    this->unknownStringMapPtr = 0;
  }
  return a1;
}


// Address: 0x1bc4e00 | Name: _GLOBAL__sub_I_TextScraper.cpp
void __cdecl GLOBAL__sub_I_TextScraper_cpp()
{
  qword_2A88670 = (__int64)boost::system::generic_category();
  qword_2A88678 = (__int64)boost::system::generic_category();
  qword_2A88680 = (__int64)boost::system::system_category();
  dword_2A88688 = FLog::RegisterInt(
                    "TextScraperClientTypewriterDelayMSecs",
                    &dword_2865EE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A8868C = FLog::RegisterInt("TextScraperClientDataQSize", &dword_2865EF8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A88690 = FLog::RegisterInt("TextScraperClientDataMSecs", &dword_2865F08, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A88694 = FLog::RegisterInt("TextScraperClientDataNBytes", &dword_2865F18, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A88698 = FLog::RegisterInt(
                    "TextScraperServerTypewriterDelayMSecs",
                    &dword_2865F28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A8869C = FLog::RegisterInt("TextScraperServerDataQSize", &dword_2865F38, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A886A0 = FLog::RegisterInt("TextScraperServerDataMSecs", &dword_2865F48, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A886A4 = FLog::RegisterInt("TextScraperServerDataNBytes", &dword_2865F58, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A886A8 = FLog::RegisterInt(
                    "TextScraperServerMaxRowsPerMessage",
                    &dword_2865F68,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A886AC = FLog::RegisterInt(
                    "TextScraperServerMaxBytesPerMessage",
                    &dword_2865F78,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A886B4 = FLog::RegisterLogGroup("TextScraper", &byte_2A886B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A886B8 = FLog::RegisterInt("TextScraperReportUserIdSize", &dword_2865F90, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A886C0.value = 0;
  stru_2A886C0.name = "TextScraperEnableCaptureDateTime";
  dword_2A886D0 = FLog::RegisterFlag(
                    "TextScraperEnableCaptureDateTime",
                    &stru_2A886C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A886D8.value = 0;
  stru_2A886D8.name = "ParameterizeHandlerNamedParameterEnabled";
  dword_2A886E8 = FLog::RegisterFlag(
                    "ParameterizeHandlerNamedParameterEnabled",
                    &stru_2A886D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A886F0.value = 0;
  stru_2A886F0.name = "TextScraperReportGameInstanceId";
  dword_2A88700 = FLog::RegisterFlag("TextScraperReportGameInstanceId", &stru_2A886F0, FastVarType::FASTVARTYPE_DYNAMIC);
}


