// Address: 0x27849d0 | Name: _ZN10SimpleJSON14ReadFromStreamEPKc
void __fastcall SimpleJSON::ReadFromStream(SimpleJSON *this, const char *stream)
{
  SimpleJSON *v2; // r15
  size_t v3; // rax
  size_t v4; // rbx
  __int8 *v5; // r14
  size_t v6; // rbp
  size_t ErrorOffset; // r12
  const char *ParseError; // rbx
  std::ostream *v9; // rax
  std::ostream *v10; // rbp
  size_t v11; // rax
  SimpleJSON *v12; // rbp
  __m128i *v13; // rbx
  RBX::json::Value *v14; // r12
  const RBX::json::Value *v15; // rbp
  RBX::json::MemberIterator *v16; // r12
  const char *v17; // rsi
  size_t v18; // rdx
  unsigned int v19; // eax
  bool v20; // al
  const char *v21; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  __int8 *v23; // rdi
  FLog::Channel v24; // bp
  const char *v25; // rbx
  int v26; // eax
  void *v27; // rax
  __m128i v28; // [rsp+0h] [rbp-208h] BYREF
  void *v29; // [rsp+10h] [rbp-1F8h]
  SimpleJSON *v30; // [rsp+20h] [rbp-1E8h]
  RBX::json::MemberIterator rhs; // [rsp+28h] [rbp-1E0h] BYREF
  RBX::json::MemberIterator v32; // [rsp+30h] [rbp-1D8h] BYREF
  RBX::json::Value __args; // [rsp+38h] [rbp-1D0h] BYREF
  void *v34; // [rsp+48h] [rbp-1C0h]
  RBX::json::MemberIterator v35; // [rsp+50h] [rbp-1B8h] BYREF
  void *v36; // [rsp+60h] [rbp-1A8h]
  RBX::json::MemberIteratorHelper v37; // [rsp+68h] [rbp-1A0h] BYREF
  __m128i dest; // [rsp+70h] [rbp-198h] BYREF
  void *ptr; // [rsp+80h] [rbp-188h] BYREF
  _QWORD v40[8]; // [rsp+88h] [rbp-180h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-140h]
  void *v42[2]; // [rsp+D8h] [rbp-130h]
  int v43; // [rsp+E8h] [rbp-120h]
  _QWORD v44[17]; // [rsp+F0h] [rbp-118h] BYREF
  __int64 v45; // [rsp+178h] [rbp-90h]
  int v46; // [rsp+180h] [rbp-88h]
  RBX::json::Document v47; // [rsp+190h] [rbp-78h] BYREF
  std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *v48; // [rsp+1A8h] [rbp-60h]
  RBX::json::Value v49; // [rsp+1B0h] [rbp-58h] BYREF
  __m128i v50[4]; // [rsp+1C0h] [rbp-48h] BYREF

  v2 = this;
  dest = 0;
  ptr = 0;
  v3 = strlen(stream);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v27);
  }
  v4 = v3;
  v30 = this;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (__int8 *)operator new(v6);
    ptr = v5;
    dest.m128i_i64[0] = v6 | 1;
    v2 = v30;
    dest.m128i_i64[1] = v4;
    goto LABEL_6;
  }
  dest.m128i_i8[0] = 2 * v3;
  v5 = &dest.m128i_i8[1];
  if ( v3 )
LABEL_6:
    memcpy(v5, stream, v4);
  v5[v4] = 0;
  RBX::json::parse(&v47, (const std::string *)&dest);
  if ( (dest.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  if ( !RBX::json::Document::hasError(&v47) )
  {
    v37.value = RBX::json::Value::members(&v47).value;
    RBX::json::MemberIteratorHelper::begin(&v37);
    RBX::json::MemberIteratorHelper::end(&v37);
    v48 = (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)v2 + 8);
    v50[0] = (__m128i)(unsigned __int64)&off_28752F8;
    v14 = &v49;
    while ( 1 )
    {
      if ( !RBX::json::MemberIterator::operator!=(&v32, &rhs) )
      {
        RBX::json::MemberIterator::~MemberIterator(&rhs);
        RBX::json::MemberIterator::~MemberIterator(&v32);
        SimpleJSON::readLocalFlags(v30);
        goto LABEL_56;
      }
      v15 = v14;
      v16 = RBX::json::MemberIterator::operator*(&v32);
      RBX::json::MemberIterator::name(&v35);
      ptr = &off_28751D8;
      v44[0] = &off_2875320;
      dest = _mm_load_si128(v50);
      std::ios_base::init((std::ios_base *)v44, v40);
      v45 = 0;
      v46 = -1;
      dest.m128i_i64[0] = (__int64)&off_28751B0;
      v44[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v40);
      v40[0] = &off_28753A8;
      *(_OWORD *)v42 = 0;
      v41 = 0;
      v43 = 24;
      v49 = RBX::json::MemberIterator::value(v16);
      v14 = (RBX::json::Value *)v15;
      if ( RBX::json::Value::is<std::string>(v15) )
        break;
      if ( RBX::json::Value::is<int>(v15) )
      {
        v19 = RBX::json::Value::get<int>(v15, 0);
        std::ostream::operator<<(&ptr, v19);
LABEL_30:
        v28.m128i_i64[0] = (__int64)&v35;
        left = std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                 v48,
                 (const std::string *)&v35,
                 &stru_5F58F4,
                 (std::tuple<const std::string &> *)&v28,
                 (std::tuple<> *)&__args).first.__ptr_[7].__left_;
        if ( left )
        {
          std::stringbuf::str((__int64)&v28, (__int64)v40);
          v23 = &v28.m128i_i8[1];
          if ( (v28.m128i_i8[0] & 1) != 0 )
            v23 = (__int8 *)v29;
          ((void (__fastcall *)(__int8 *))left)(v23);
          if ( (v28.m128i_i8[0] & 1) != 0 )
            operator delete(v29);
        }
        else
        {
          std::stringbuf::str((__int64)&v28, (__int64)v40);
          (*(void (__fastcall **)(SimpleJSON *, RBX::json::MemberIterator *, __m128i *))(*(_QWORD *)v30 + 16LL))(
            v30,
            &v35,
            &v28);
          if ( (v28.m128i_i8[0] & 1) != 0 )
            operator delete(v29);
        }
        dest.m128i_i64[0] = (__int64)&off_28751B0;
        v44[0] = off_2875200;
        ptr = &off_28751D8;
        v40[0] = &off_28753A8;
        if ( (v41 & 1) != 0 )
          operator delete(v42[0]);
        goto LABEL_40;
      }
      if ( RBX::json::Value::is<bool>(v15) )
      {
        v20 = RBX::json::Value::get<bool>(v15, 0);
        v21 = (const char *)&headerValue;
        if ( v20 )
          v21 = "True";
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&ptr, v21, v20 ^ 5LL);
        goto LABEL_30;
      }
      dest.m128i_i64[0] = (__int64)&off_28751B0;
      v44[0] = off_2875200;
      ptr = &off_28751D8;
      v40[0] = &off_28753A8;
      if ( (v41 & 1) != 0 )
        operator delete(v42[0]);
LABEL_40:
      std::streambuf::~streambuf();
      std::iostream::~iostream(&dest, off_2875218);
      std::ios::~ios();
      if ( ((__int64)v35.it.__ptr_.__value_ & 1) != 0 )
        operator delete(v36);
      RBX::json::MemberIterator::operator++(&v32);
    }
    v28 = 0;
    v29 = 0;
    RBX::json::Value::get(&__args);
    if ( (v28.m128i_i8[0] & 1) != 0 )
      operator delete(v29);
    if ( ((__int64)__args.value & 1) != 0 )
    {
      v17 = (const char *)v34;
      v18 = *(_QWORD *)&__args.isDead;
    }
    else
    {
      v18 = (unsigned __int64)LOBYTE(__args.value) >> 1;
      v17 = (char *)&__args.value + 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&ptr, v17, v18);
    if ( ((__int64)__args.value & 1) != 0 )
      operator delete(v34);
    goto LABEL_30;
  }
  ErrorOffset = RBX::json::Document::getErrorOffset(&v47);
  ParseError = RBX::json::Document::getParseError(&v47);
  v29 = 0;
  v28.m128i_i8[0] = 26;
  strcpy(&v28.m128i_i8[1], "SimpleJson, @");
  v28.m128i_i8[15] = 0;
  ptr = &off_28751D8;
  v44[0] = &off_2875320;
  dest = (__m128i)(unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v44, v40);
  v45 = 0;
  v46 = -1;
  dest.m128i_i64[0] = (__int64)&off_28751B0;
  v44[0] = off_2875200;
  ptr = &off_28751D8;
  std::streambuf::basic_streambuf(v40);
  v40[0] = &off_28753A8;
  *(_OWORD *)v42 = 0;
  v41 = 0;
  v43 = 24;
  std::stringbuf::str((std::stringbuf *)v40, (const std::stringbuf::string_type *)&v28);
  if ( (v28.m128i_i8[0] & 1) != 0 )
    operator delete(v29);
  v9 = (std::ostream *)std::ostream::operator<<(&ptr, ErrorOffset);
  v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, ": ", 2u);
  v11 = strlen(ParseError);
  std::__put_character_sequence<char,std::char_traits<char>>(v10, ParseError, v11);
  v12 = v30;
  *((_BYTE *)v30 + 32) = 1;
  std::stringbuf::str((__int64)&v28, (__int64)v40);
  v13 = (__m128i *)((char *)v12 + 40);
  if ( (*((_BYTE *)v12 + 40) & 1) != 0 )
  {
    **((_BYTE **)v12 + 7) = 0;
    *((_QWORD *)v12 + 6) = 0;
  }
  else
  {
    v13->m128i_i16[0] = 0;
  }
  std::string::reserve((char *)v12 + 40, 0);
  *((_QWORD *)v12 + 7) = v29;
  *v13 = _mm_loadu_si128(&v28);
  v24 = byte_2870CB0;
  if ( byte_2870CB0 )
  {
    if ( (v13->m128i_i8[0] & 1) != 0 )
      v25 = (const char *)*((_QWORD *)v30 + 7);
    else
      v25 = &v13->m128i_i8[1];
    v26 = strlen(stream);
    FLog::FastLogFormatted(v24, "Error loading settings: [%s] settings size = %d", v25, v26);
  }
  dest.m128i_i64[0] = (__int64)&off_28751B0;
  v44[0] = off_2875200;
  ptr = &off_28751D8;
  v40[0] = &off_28753A8;
  if ( (v41 & 1) != 0 )
    operator delete(v42[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&dest, off_2875218);
  std::ios::~ios();
LABEL_56:
  RBX::json::Document::~Document(&v47);
}


// Address: 0x27853c0 | Name: _ZN10SimpleJSON14readLocalFlagsEv
void __fastcall SimpleJSON::readLocalFlags(SimpleJSON *this)
{
  const std::vector<std::pair<const char *,const char *>> *All; // rax
  const char **v2; // r15
  const char **v3; // r12
  const char *v4; // r13
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r14
  size_t v8; // rbp
  const char *v9; // r13
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // rbp
  size_t v13; // r14
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbx
  __int128 v16; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __int128 dest; // [rsp+20h] [rbp-58h] BYREF
  void *v19; // [rsp+30h] [rbp-48h]
  SimpleJSON *v20; // [rsp+40h] [rbp-38h]

  v20 = this;
  All = RBX::LocalFlags::getAll();
  v2 = *(const char ***)All;
  v3 = (const char **)*((_QWORD *)All + 1);
  if ( *(const char ***)All != v3 )
  {
    while ( 1 )
    {
      v4 = *v2;
      if ( *v2 )
      {
        if ( v2[1] )
          break;
      }
LABEL_20:
      v2 += 2;
      if ( v3 == v2 )
        return;
    }
    dest = 0;
    v19 = 0;
    v5 = strlen(v4);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_23:
      std::__basic_string_common<true>::__throw_length_error(&v16);
      v15 = v14;
      if ( (dest & 1) != 0 )
      {
        operator delete(v19);
        _Unwind_Resume(v15);
      }
      _Unwind_Resume(v14);
    }
    v6 = v5;
    if ( v5 >= 0x17 )
    {
      v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v7 = (char *)operator new(v8);
      v19 = v7;
      *(_QWORD *)&dest = v8 | 1;
      *((_QWORD *)&dest + 1) = v6;
    }
    else
    {
      LOBYTE(dest) = 2 * v5;
      v7 = (char *)&dest + 1;
      if ( !v5 )
      {
LABEL_10:
        v7[v6] = 0;
        v9 = v2[1];
        v16 = 0;
        ptr = 0;
        v10 = strlen(v9);
        if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_23;
        v11 = v10;
        if ( v10 >= 0x17 )
        {
          v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v12 = (char *)operator new(v13);
          ptr = v12;
          *(_QWORD *)&v16 = v13 | 1;
          *((_QWORD *)&v16 + 1) = v11;
        }
        else
        {
          LOBYTE(v16) = 2 * v10;
          v12 = (char *)&v16 + 1;
          if ( !v10 )
            goto LABEL_16;
        }
        memcpy(v12, v9, v11);
LABEL_16:
        v12[v11] = 0;
        (*(void (__fastcall **)(SimpleJSON *, __int128 *, __int128 *))(*(_QWORD *)v20 + 16LL))(v20, &dest, &v16);
        if ( (v16 & 1) != 0 )
          operator delete(ptr);
        if ( (dest & 1) != 0 )
          operator delete(v19);
        goto LABEL_20;
      }
    }
    memcpy(v7, v4, v6);
    goto LABEL_10;
  }
}


// Address: 0x27855c0 | Name: _ZN10SimpleJSON17readFromCdnStreamERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall SimpleJSON::readFromCdnStream(SimpleJSON *this, const std::string *data)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v2; // rax
  const char *parseError; // rbp
  size_t errorOffset; // rbx
  std::ostream *v5; // rax
  std::ostream *v6; // rbx
  size_t v7; // rax
  SimpleJSON *v8; // rbp
  __m128i *v9; // rbx
  rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Number n; // r15
  __int64 v11; // rbx
  __int64 v12; // rbp
  const char *v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  _DWORD *v16; // r15
  _DWORD *v17; // rbx
  __int64 v18; // rbp
  __int64 v19; // r12
  const char **v20; // r12
  const char *v21; // r15
  size_t v22; // rax
  size_t v23; // rbp
  __int8 *v24; // r13
  size_t v25; // r14
  char *v26; // rbp
  int v27; // eax
  const char *v28; // rsi
  const char *v29; // rbx
  size_t v30; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  char *v32; // rdi
  SimpleJSON *v33; // rbp
  const char *v34; // rbx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *v37; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v38; // rdi
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v39; // rbp
  rapidjson::TrackedAllocator *v40; // rdi
  struct _Unwind_Exception *v41; // rax
  struct _Unwind_Exception *v42; // r13
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *own_allocator; // rbp
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rdi
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *next; // rbx
  rapidjson::TrackedAllocator *ownBaseAllocator; // rdi
  __m128i dest; // [rsp+0h] [rbp-208h] BYREF
  void *ptr; // [rsp+10h] [rbp-1F8h]
  std::tuple<> __args; // [rsp+18h] [rbp-1F0h] BYREF
  SimpleJSON *v50; // [rsp+20h] [rbp-1E8h]
  std::tuple<const std::string &> v51; // [rsp+28h] [rbp-1E0h] BYREF
  void *v52; // [rsp+38h] [rbp-1D0h]
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > stream; // [rsp+40h] [rbp-1C8h] BYREF
  int *v54; // [rsp+50h] [rbp-1B8h] BYREF
  _QWORD v55[8]; // [rsp+58h] [rbp-1B0h] BYREF
  __int128 v56; // [rsp+98h] [rbp-170h]
  void *v57[2]; // [rsp+A8h] [rbp-160h]
  int v58; // [rsp+B8h] [rbp-150h]
  _QWORD v59[17]; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v60; // [rsp+148h] [rbp-C0h]
  int v61; // [rsp+150h] [rbp-B8h]
  std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *v62; // [rsp+158h] [rbp-B0h]
  _DWORD *v63; // [rsp+160h] [rbp-A8h]
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > v64; // [rsp+168h] [rbp-A0h] BYREF
  __m128i v65[4]; // [rsp+1C0h] [rbp-48h] BYREF

  v64.flags_ = 0;
  rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Stack(&v64.stack_, 0, 0x400u);
  *(_OWORD *)&v64.parseError_ = 0;
  if ( (*(_BYTE *)data & 1) != 0 )
    v2 = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)*((_QWORD *)data + 2);
  else
    v2 = (char *)data + 1;
  stream.src_ = v2;
  stream.head_ = v2;
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseStream<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
    &v64,
    &stream);
  v50 = this;
  parseError = v64.parseError_;
  if ( v64.parseError_ )
  {
    errorOffset = v64.errorOffset_;
    ptr = 0;
    dest.m128i_i8[0] = 26;
    strcpy(&dest.m128i_i8[1], "SimpleJson, @");
    dest.m128i_i8[15] = 0;
    v54 = &off_28751D8;
    v59[0] = &off_2875320;
    stream = (rapidjson::GenericStringStream<rapidjson::UTF8<char> >)(unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v59, v55);
    v60 = 0;
    v61 = -1;
    stream.src_ = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)&off_28751B0;
    v59[0] = off_2875200;
    v54 = &off_28751D8;
    std::streambuf::basic_streambuf(v55);
    v55[0] = &off_28753A8;
    *(_OWORD *)v57 = 0;
    v56 = 0;
    v58 = 24;
    std::stringbuf::str((std::stringbuf *)v55, (const std::stringbuf::string_type *)&dest);
    if ( (dest.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    v5 = (std::ostream *)std::ostream::operator<<(&v54, errorOffset);
    v6 = std::__put_character_sequence<char,std::char_traits<char>>(v5, ": ", 2u);
    v7 = strlen(parseError);
    std::__put_character_sequence<char,std::char_traits<char>>(v6, parseError, v7);
    v8 = v50;
    *((_BYTE *)v50 + 32) = 1;
    std::stringbuf::str((__int64)&dest, (__int64)v55);
    v9 = (__m128i *)((char *)v8 + 40);
    if ( (*((_BYTE *)v8 + 40) & 1) != 0 )
    {
      **((_BYTE **)v8 + 7) = 0;
      *((_QWORD *)v8 + 6) = 0;
    }
    else
    {
      v9->m128i_i16[0] = 0;
    }
    std::string::reserve((char *)v8 + 40, 0);
    *((_QWORD *)v8 + 7) = ptr;
    *v9 = _mm_loadu_si128(&dest);
    if ( byte_2870CB0 )
    {
      if ( (v9->m128i_i8[0] & 1) != 0 )
        v13 = (const char *)*((_QWORD *)v50 + 7);
      else
        v13 = (char *)v8 + 41;
      v14 = *(unsigned __int8 *)data;
      if ( (v14 & 1) != 0 )
        LODWORD(v15) = *((_DWORD *)data + 2);
      else
        v15 = v14 >> 1;
      FLog::FastLogFormatted(byte_2870CB0, "Error loading settings: [%s] settings size = %d", v13, v15);
    }
    stream.src_ = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)&off_28751B0;
    v59[0] = off_2875200;
    v54 = &off_28751D8;
    v55[0] = &off_28753A8;
    if ( (v56 & 1) != 0 )
      operator delete(v57[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&stream, off_2875218);
    std::ios::~ios();
    goto LABEL_79;
  }
  if ( v64.data_.s.length )
  {
    n = v64.data_.n;
    v11 = 40LL * v64.data_.s.length;
    v12 = 0;
    while ( *(_DWORD *)(n.i64 + v12 + 8) != 19 || memcmp(*(const void **)(n.i64 + v12), "applicationSettings", 0x13u) )
    {
      v12 += 40;
      if ( v11 == v12 )
        goto LABEL_71;
    }
    v16 = (_DWORD *)(n.i64 + 20);
    do
    {
      if ( *(v16 - 3) == 19 && !memcmp(*(const void **)(v16 - 5), "applicationSettings", 0x13u) )
        goto LABEL_32;
      v16 += 10;
      v11 -= 40;
    }
    while ( v11 );
    v16 = &unk_2A29B7C;
    if ( (_BYTE)byte_2A29B90 || !__cxa_guard_acquire(&byte_2A29B90) )
    {
LABEL_32:
      if ( v16[4] != 3 )
        goto LABEL_71;
    }
    else
    {
      dword_2A29B8C = 0;
      __cxa_guard_release(&byte_2A29B90);
      if ( dword_2A29B8C != 3 )
        goto LABEL_71;
    }
    if ( v64.data_.s.length )
    {
      v17 = (_DWORD *)(v64.data_.n.i64 + 20);
      v18 = 40LL * v64.data_.s.length;
      while ( *(v17 - 3) != 19 || memcmp(*(const void **)(v17 - 5), "applicationSettings", 0x13u) )
      {
        v17 += 10;
        v18 -= 40;
        if ( !v18 )
          goto LABEL_38;
      }
    }
    else
    {
LABEL_38:
      v17 = &unk_2A29B7C;
      if ( !(_BYTE)byte_2A29B90 && __cxa_guard_acquire(&byte_2A29B90) )
      {
        dword_2A29B8C = 0;
        __cxa_guard_release(&byte_2A29B90);
        if ( unk_2A29B84 )
          goto LABEL_40;
        goto LABEL_68;
      }
    }
    if ( v17[2] )
    {
LABEL_40:
      v19 = *(_QWORD *)v17;
      v62 = (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)v50 + 8);
      v20 = (const char **)(v19 + 20);
      v65[0] = (__m128i)(unsigned __int64)&off_28752F8;
      v63 = v17;
      while ( 1 )
      {
        v21 = *(const char **)((char *)v20 - 20);
        dest = 0;
        ptr = 0;
        v22 = strlen(v21);
        if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&dest);
          v42 = v41;
          own_allocator = v64.stack_.own_allocator_;
          if ( v64.stack_.own_allocator_ )
          {
            chunkHead = v64.stack_.own_allocator_->chunkHead_;
            if ( v64.stack_.own_allocator_->chunkHead_ )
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
          _Unwind_Resume(v42);
        }
        v23 = v22;
        if ( v22 >= 0x17 )
          break;
        dest.m128i_i8[0] = 2 * v22;
        v24 = &dest.m128i_i8[1];
        if ( v22 )
          goto LABEL_46;
LABEL_47:
        v24[v23] = 0;
        v54 = &off_28751D8;
        v59[0] = &off_2875320;
        stream = (rapidjson::GenericStringStream<rapidjson::UTF8<char> >)_mm_load_si128(v65);
        std::ios_base::init((std::ios_base *)v59, v55);
        v60 = 0;
        v61 = -1;
        stream.src_ = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)&off_28751B0;
        v59[0] = off_2875200;
        v54 = &off_28751D8;
        std::streambuf::basic_streambuf(v55);
        v26 = (char *)v20 - 20;
        v55[0] = &off_28753A8;
        *(_OWORD *)v57 = 0;
        v56 = 0;
        v58 = 24;
        v27 = *((_DWORD *)v20 + 4);
        if ( (v27 & 0x100000) != 0 )
        {
          v29 = *v20;
          v30 = strlen(*v20);
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v54, v29, v30);
          goto LABEL_55;
        }
        if ( (v27 & 0x400) != 0 )
        {
          std::ostream::operator<<(&v54, *(unsigned int *)v20);
LABEL_55:
          v51.__base_.__value_ = (const std::string *)&dest;
          left = std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                   v62,
                   (const std::string *)&dest,
                   &stru_5F58F4,
                   &v51,
                   &__args).first.__ptr_[7].__left_;
          if ( left )
          {
            std::stringbuf::str((__int64)&v51, (__int64)v55);
            v32 = (char *)&v51.__base_.__value_ + 1;
            if ( ((__int64)v51.__base_.__value_ & 1) != 0 )
              v32 = (char *)v52;
            ((void (__fastcall *)(char *))left)(v32);
            if ( ((__int64)v51.__base_.__value_ & 1) != 0 )
              operator delete(v52);
          }
          else
          {
            std::stringbuf::str((__int64)&v51, (__int64)v55);
            (*(void (__fastcall **)(SimpleJSON *, __m128i *, std::tuple<const std::string &> *))(*(_QWORD *)v50 + 16LL))(
              v50,
              &dest,
              &v51);
            if ( ((__int64)v51.__base_.__value_ & 1) != 0 )
              operator delete(v52);
          }
          goto LABEL_63;
        }
        if ( (v27 & 0x100) != 0 )
        {
          v28 = (const char *)&headerValue;
          if ( v27 == 258 )
            v28 = "True";
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v54, v28, (v27 == 258) ^ 5LL);
          goto LABEL_55;
        }
LABEL_63:
        stream.src_ = (const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *)&off_28751B0;
        v59[0] = off_2875200;
        v54 = &off_28751D8;
        v55[0] = &off_28753A8;
        if ( (v56 & 1) != 0 )
          operator delete(v57[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&stream, off_2875218);
        std::ios::~ios();
        if ( (dest.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        v20 += 5;
        if ( v26 + 40 == (char *)(*(_QWORD *)v63 + 40LL * (unsigned int)v63[2]) )
          goto LABEL_68;
      }
      v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v24 = (__int8 *)operator new(v25);
      ptr = v24;
      dest.m128i_i64[0] = v25 | 1;
      dest.m128i_i64[1] = v23;
LABEL_46:
      memcpy(v24, v21, v23);
      goto LABEL_47;
    }
LABEL_68:
    SimpleJSON::readLocalFlags(v50);
    goto LABEL_79;
  }
LABEL_71:
  v33 = v50;
  *((_BYTE *)v50 + 32) = 1;
  std::string::assign((char *)v33 + 40, "Does not contain application settings table");
  if ( byte_2870CB0 )
  {
    if ( (*((_BYTE *)v33 + 40) & 1) != 0 )
      v34 = (const char *)*((_QWORD *)v33 + 7);
    else
      v34 = (char *)v33 + 41;
    v35 = *(unsigned __int8 *)data;
    if ( (v35 & 1) != 0 )
      LODWORD(v36) = *((_DWORD *)data + 2);
    else
      v36 = v35 >> 1;
    FLog::FastLogFormatted(byte_2870CB0, "Error loading settings: [%s] settings size = %d", v34, v36);
  }
LABEL_79:
  v37 = v64.stack_.own_allocator_;
  if ( v64.stack_.own_allocator_ )
  {
    v38 = v64.stack_.own_allocator_->chunkHead_;
    if ( v64.stack_.own_allocator_->chunkHead_ )
    {
      do
      {
        if ( v38 == (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)v37->userBuffer_ )
          break;
        v39 = v38->next;
        RBX::Memory::deallocate(v38);
        v37->chunkHead_ = v39;
        v38 = v39;
      }
      while ( v39 );
    }
    v40 = v37->ownBaseAllocator_;
    if ( v40 )
      operator delete(v40);
    operator delete(v37);
  }
}


// Address: 0x2786020 | Name: _ZN10SimpleJSON9ParseBoolEPKc
bool __fastcall SimpleJSON::ParseBool(const char *value)
{
  return !strcmp(value, "true") || strcmp(value, "True") == 0;
}


// Address: 0x2786100 | Name: _GLOBAL__sub_I_SimpleJSON.cpp
void __cdecl GLOBAL__sub_I_SimpleJSON_cpp()
{
  dword_2B18084 = FLog::RegisterInt("JSONOverflowDepth", &dword_2B18080, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2B18088.value = 0;
  stru_2B18088.name = "JSONOverflowAbort";
  dword_2B18098 = FLog::RegisterFlag("JSONOverflowAbort", &stru_2B18088, FastVarType::FASTVARTYPE_DYNAMIC);
}


