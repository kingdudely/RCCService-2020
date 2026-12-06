// Address: 0x21a3c50 | Name: _ZN4Luau9transpileERNS_12AstStatBlockE
Luau *__fastcall Luau::transpile(Luau *this, Luau::AstStatBlock *a2)
{
  Luau::Writer *writer; // rdi
  size_t size; // r15
  Luau::AstStat **data; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // r12
  Luau::Printer v9; // [rsp+8h] [rbp-170h] BYREF
  void (__fastcall **v10)(Luau::StringWriter *__hidden); // [rsp+18h] [rbp-160h] BYREF
  __int128 v11; // [rsp+20h] [rbp-158h] BYREF
  int *v12; // [rsp+30h] [rbp-148h]
  _QWORD v13[8]; // [rsp+38h] [rbp-140h] BYREF
  __int128 v14; // [rsp+78h] [rbp-100h]
  void *ptr[2]; // [rsp+88h] [rbp-F0h]
  int v16; // [rsp+98h] [rbp-E0h]
  _QWORD v17[18]; // [rsp+A0h] [rbp-D8h] BYREF
  int v18; // [rsp+130h] [rbp-48h]
  __int64 v19; // [rsp+138h] [rbp-40h]
  char v20; // [rsp+140h] [rbp-38h]

  v10 = off_29B09A8;
  v17[0] = &off_2875320;
  v11 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 24;
  v20 = 0;
  v19 = 0;
  writer = (Luau::Writer *)&v10;
  v9.writeTypes = 0;
  v9.writer = (Luau::Writer *)&v10;
  size = a2->body.size;
  if ( size )
  {
    data = a2->body.data;
    v6 = 8 * size;
    v7 = 0;
    do
    {
      Luau::Printer::visualize(&v9, data[v7 / 8]);
      v7 += 8LL;
    }
    while ( v6 != v7 );
    writer = v9.writer;
  }
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))writer->_vptr$Writer + 4))(writer, &a2->location.end);
  std::stringbuf::str((__int64)this, (__int64)v13);
  v10 = off_29B09A8;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v11, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x21a3ef0 | Name: _ZN4Luau18transpileWithTypesERNS_12AstStatBlockE
Luau *__fastcall Luau::transpileWithTypes(Luau *this, Luau::AstStatBlock *a2)
{
  Luau::Writer *writer; // rdi
  size_t size; // r15
  Luau::AstStat **data; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // r12
  Luau::Printer v9; // [rsp+8h] [rbp-170h] BYREF
  void (__fastcall **v10)(Luau::StringWriter *__hidden); // [rsp+18h] [rbp-160h] BYREF
  __int128 v11; // [rsp+20h] [rbp-158h] BYREF
  int *v12; // [rsp+30h] [rbp-148h]
  _QWORD v13[8]; // [rsp+38h] [rbp-140h] BYREF
  __int128 v14; // [rsp+78h] [rbp-100h]
  void *ptr[2]; // [rsp+88h] [rbp-F0h]
  int v16; // [rsp+98h] [rbp-E0h]
  _QWORD v17[18]; // [rsp+A0h] [rbp-D8h] BYREF
  int v18; // [rsp+130h] [rbp-48h]
  __int64 v19; // [rsp+138h] [rbp-40h]
  char v20; // [rsp+140h] [rbp-38h]

  v10 = off_29B09A8;
  v17[0] = &off_2875320;
  v11 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 24;
  v20 = 0;
  v19 = 0;
  writer = (Luau::Writer *)&v10;
  v9.writer = (Luau::Writer *)&v10;
  v9.writeTypes = 1;
  size = a2->body.size;
  if ( size )
  {
    data = a2->body.data;
    v6 = 8 * size;
    v7 = 0;
    do
    {
      Luau::Printer::visualize(&v9, data[v7 / 8]);
      v7 += 8LL;
    }
    while ( v6 != v7 );
    writer = v9.writer;
  }
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))writer->_vptr$Writer + 4))(writer, &a2->location.end);
  std::stringbuf::str((__int64)this, (__int64)v13);
  v10 = off_29B09A8;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v11, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x21a4190 | Name: _ZN4Luau9transpileEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEENS_12ParseOptionsE
Luau *__fastcall Luau::transpile(Luau *this, char *buffer, size_t bufferSize, Luau::ParseOptions options)
{
  const char *v6; // r12
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // r13
  size_t v10; // rbp
  char *v12; // rax
  double v13; // xmm0_8
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // r14
  __int128 dest; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+10h] [rbp-D8h]
  Luau::Allocator allocator; // [rsp+20h] [rbp-C8h] BYREF
  void *v19; // [rsp+30h] [rbp-B8h] BYREF
  void *v20; // [rsp+38h] [rbp-B0h]
  Luau::ParseResult v21; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp-38h]

  v22 = __readfsqword(0x28u);
  Luau::Allocator::Allocator(&allocator);
  Luau::AstNameTable::AstNameTable((Luau::AstNameTable *)&v19, &allocator);
  Luau::Parser::parse(&v21, buffer, bufferSize, (Luau::AstNameTable *)&v19, &allocator, options);
  if ( !v21.error.m_initialized )
  {
    if ( v21.root )
    {
      Luau::transpile(this, v21.root);
      *(_OWORD *)((char *)this + 40) = 0;
      *(_OWORD *)((char *)this + 24) = 0;
      *((_QWORD *)this + 7) = 0;
      if ( !v21.error.m_initialized )
        goto LABEL_20;
    }
    else
    {
      *((_OWORD *)this + 3) = 0;
      *((_OWORD *)this + 2) = 0;
      *((_OWORD *)this + 1) = 0;
      *(_OWORD *)this = 0;
      v12 = (char *)operator new(0x30u);
      *((_QWORD *)this + 7) = v12;
      *(_OWORD *)((char *)this + 40) = xmmword_3E92A0;
      strcpy(v12, "Internal error: Parser yielded empty parse tree");
      if ( !v21.error.m_initialized )
        goto LABEL_20;
    }
LABEL_19:
    (**(void (__fastcall ***)(boost::optional_detail::optional_base<Luau::ParseError>::storage_type *))v21.error.m_storage.dummy_.data)(&v21.error.m_storage);
    v21.error.m_initialized = 0;
    goto LABEL_20;
  }
  v6 = (const char *)(*(__int64 (__fastcall **)(boost::optional_detail::optional_base<Luau::ParseError>::storage_type *))(*(_QWORD *)v21.error.m_storage.dummy_.data + 16LL))(&v21.error.m_storage);
  dest = 0;
  ptr = 0;
  v7 = strlen(v6);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v15 = v14;
    if ( v21.error.m_initialized )
    {
      (**(void (__fastcall ***)(boost::optional_detail::optional_base<Luau::ParseError>::storage_type *, double))v21.error.m_storage.dummy_.data)(
        &v21.error.m_storage,
        v13);
      v21.error.m_initialized = 0;
      if ( !v21.mode.m_initialized )
      {
LABEL_30:
        if ( v19 )
        {
          v20 = v19;
          operator delete(v19);
        }
        Luau::Allocator::~Allocator(&allocator);
        _Unwind_Resume(v15);
      }
    }
    else if ( !v21.mode.m_initialized )
    {
      goto LABEL_30;
    }
    v21.mode.m_initialized = 0;
    goto LABEL_30;
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    goto LABEL_10;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_10:
    memcpy(v9, v6, v8);
  v9[v8] = 0;
  if ( (dest & 1) != 0 )
  {
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_16;
  }
  else if ( (unsigned __int64)(unsigned __int8)dest >> 1 )
  {
    goto LABEL_16;
  }
  std::string::assign(&dest, "Internal error: Unknown transpile failure");
LABEL_16:
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(Luau::Location *)((char *)this + 24) = *Luau::ParseError::getLocation((const Luau::ParseError *)&v21.error.m_storage);
  std::string::basic_string((char *)this + 40, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v21.error.m_initialized )
    goto LABEL_19;
LABEL_20:
  if ( v21.mode.m_initialized )
    v21.mode.m_initialized = 0;
  if ( v19 )
  {
    v20 = v19;
    operator delete(v19);
  }
  Luau::Allocator::~Allocator(&allocator);
  return this;
}


// Address: 0x21a44c0 | Name: _ZN4Luau12StringWriterD2Ev
void __fastcall Luau::StringWriter::~StringWriter(Luau::StringWriter *this)
{
  *(_QWORD *)this = off_29B09A8;
  *((_QWORD *)this + 1) = &off_28751B0;
  *((_QWORD *)this + 17) = off_2875200;
  *((_QWORD *)this + 3) = &off_28751D8;
  *((_QWORD *)this + 4) = &off_28753A8;
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
    operator delete(*((void **)this + 14));
  std::streambuf::~streambuf();
  std::iostream::~iostream((char *)this + 8, off_2875218);
  std::ios::~ios();
}


// Address: 0x21a4540 | Name: _ZN4Luau12StringWriterD0Ev
void __fastcall Luau::StringWriter::~StringWriter(Luau::StringWriter *this)
{
  *(_QWORD *)this = off_29B09A8;
  *((_QWORD *)this + 1) = &off_28751B0;
  *((_QWORD *)this + 17) = off_2875200;
  *((_QWORD *)this + 3) = &off_28751D8;
  *((_QWORD *)this + 4) = &off_28753A8;
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
    operator delete(*((void **)this + 14));
  std::streambuf::~streambuf();
  std::iostream::~iostream((char *)this + 8, off_2875218);
  std::ios::~ios();
  operator delete(this);
}


// Address: 0x21a45e0 | Name: _ZN4Luau6Writer5beginEv
void __fastcall Luau::Writer::begin(Luau::Writer *this)
{
  ;
}


// Address: 0x21a45f0 | Name: _ZN4Luau6Writer3endEv
void __fastcall Luau::Writer::end(Luau::Writer *this)
{
  ;
}


// Address: 0x21a4600 | Name: _ZN4Luau12StringWriter7advanceERKNS_8PositionE
void __fastcall Luau::StringWriter::advance(Luau::StringWriter *this, const Luau::Position *newPos)
{
  unsigned int column; // r14d
  bool v3; // cc
  size_t v4; // r14
  char *v5; // r15
  char *v6; // r12
  unsigned __int64 v7; // rdx
  __int128 s; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  while ( *((_DWORD *)this + 72) < newPos->line )
    (*(void (__fastcall **)(Luau::StringWriter *))(*(_QWORD *)this + 40LL))(this);
  column = newPos->column;
  v3 = column <= *((_DWORD *)this + 73);
  v4 = column - *((_DWORD *)this + 73);
  if ( !v3 )
  {
    s = 0;
    ptr = 0;
    if ( (unsigned int)v4 >= 0x17 )
    {
      v6 = (char *)operator new((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      ptr = v6;
      *(_QWORD *)&s = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)&s + 1) = v4;
      v5 = (char *)&s + 1;
    }
    else
    {
      LOBYTE(s) = 2 * v4;
      v5 = (char *)&s + 1;
      v6 = (char *)&s + 1;
      if ( !(_DWORD)v4 )
        goto LABEL_9;
    }
    memset(v6, 32, v4);
LABEL_9:
    v6[v4] = 0;
    if ( (s & 1) != 0 )
    {
      v5 = (char *)ptr;
      v7 = *((_QWORD *)&s + 1);
    }
    else
    {
      v7 = (unsigned __int64)(unsigned __int8)s >> 1;
    }
    (*(void (__fastcall **)(Luau::StringWriter *, char *, unsigned __int64))(*(_QWORD *)this + 64LL))(this, v5, v7);
    if ( (s & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x21a4720 | Name: _ZN4Luau12StringWriter7newlineEv
void __fastcall Luau::StringWriter::newline(Luau::StringWriter *this)
{
  __int64 v1; // rax
  char v2; // bp
  std::locale v3; // [rsp+8h] [rbp-20h] BYREF

  std::ios_base::getloc((std::ios_base *)&v3);
  v1 = std::locale::use_facet(&v3, &std::ctype<char>::id);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 56LL))(v1, 10);
  std::locale::~locale(&v3);
  std::ostream::put((char *)this + 24, (unsigned int)v2);
  std::ostream::flush((char *)this + 24);
  *((_DWORD *)this + 73) = 0;
  ++*((_DWORD *)this + 72);
  *((_BYTE *)this + 296) = 10;
}


// Address: 0x21a47c0 | Name: _ZN4Luau12StringWriter5spaceEv
void __fastcall Luau::StringWriter::space(Luau::StringWriter *this)
{
  char __str[9]; // [rsp+Fh] [rbp-9h] BYREF

  __str[0] = 32;
  std::__put_character_sequence<char,std::char_traits<char>>((Luau::StringWriter *)((char *)this + 24), __str, 1u);
  ++*((_DWORD *)this + 73);
  *((_BYTE *)this + 296) = 32;
}


// Address: 0x21a4800 | Name: _ZN4Luau12StringWriter10maybeSpaceERKNS_8PositionEi
void __fastcall Luau::StringWriter::maybeSpace(Luau::StringWriter *this, const Luau::Position *newPos, int reserve)
{
  if ( *((_DWORD *)this + 73) + reserve < newPos->column )
    (*(void (__fastcall **)(Luau::StringWriter *))(*(_QWORD *)this + 48LL))(this);
}


// Address: 0x21a4820 | Name: _ZN4Luau12StringWriter5writeEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall Luau::StringWriter::write(Luau::StringWriter *this, boost::string_view s)
{
  size_t len; // r14
  __int64 v4; // rax
  _QWORD *v5; // r12
  size_t v6; // r13
  bool v7; // cc
  size_t v8; // r13
  std::ostream *v9; // rdi

  if ( s.len_ )
  {
    len = s.len_;
    v4 = *(_QWORD *)(*((_QWORD *)this + 3) - 24LL);
    if ( *(_DWORD *)((char *)this + v4 + 56) )
    {
LABEL_10:
      *((_DWORD *)this + 73) += len;
      *((_BYTE *)this + 296) = s.ptr_[len - 1];
      return;
    }
    v5 = (_QWORD *)((char *)this + 24);
    v6 = *(_QWORD *)((char *)this + v4 + 48);
    v7 = v6 <= s.len_;
    v8 = v6 - s.len_;
    if ( v7 )
      goto LABEL_8;
    v9 = (Luau::StringWriter *)((char *)this + 24);
    if ( (*(_DWORD *)((_BYTE *)v5 + v4 + 8) & 0xB0) == 0x20 )
    {
      std::ostream::write(v9, s.ptr_, s.len_);
      if ( !*(_DWORD *)((char *)v5 + *(_QWORD *)(*v5 - 24LL) + 32) )
        boost::detail::sv_insert_fill_chars<char,std::char_traits<char>>((Luau::StringWriter *)((char *)this + 24), v8);
      goto LABEL_9;
    }
    boost::detail::sv_insert_fill_chars<char,std::char_traits<char>>(v9, v8);
    if ( !*(_DWORD *)((char *)v5 + *(_QWORD *)(*v5 - 24LL) + 32) )
LABEL_8:
      std::ostream::write((char *)this + 24, s.ptr_, len);
LABEL_9:
    *(_QWORD *)((char *)v5 + *(_QWORD *)(*v5 - 24LL) + 24) = 0;
    goto LABEL_10;
  }
}


// Address: 0x21a48f0 | Name: _ZN4Luau12StringWriter10identifierEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall Luau::StringWriter::identifier(Luau::StringWriter *this, boost::string_view s)
{
  size_t len; // r15
  char v3; // al

  if ( s.len_ )
  {
    len = s.len_;
    v3 = *((_BYTE *)this + 296);
    if ( (unsigned __int8)(v3 - 65) < 0x1Au
      || (unsigned __int8)(v3 - 48) < 0xAu
      || v3 == 95
      || (unsigned __int8)(v3 - 97) <= 0x19u )
    {
      (*(void (__fastcall **)(Luau::StringWriter *))(*(_QWORD *)this + 48LL))(this);
    }
    (*(void (__fastcall **)(Luau::StringWriter *, const char *, size_t))(*(_QWORD *)this + 64LL))(this, s.ptr_, len);
  }
}


// Address: 0x21a4950 | Name: _ZN4Luau12StringWriter7keywordEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall Luau::StringWriter::keyword(Luau::StringWriter *this, boost::string_view s)
{
  size_t len; // r15
  char v3; // al

  if ( s.len_ )
  {
    len = s.len_;
    v3 = *((_BYTE *)this + 296);
    if ( (unsigned __int8)(v3 - 65) < 0x1Au
      || (unsigned __int8)(v3 - 48) < 0xAu
      || v3 == 95
      || (unsigned __int8)(v3 - 97) <= 0x19u )
    {
      (*(void (__fastcall **)(Luau::StringWriter *))(*(_QWORD *)this + 48LL))(this);
    }
    (*(void (__fastcall **)(Luau::StringWriter *, const char *, size_t))(*(_QWORD *)this + 64LL))(this, s.ptr_, len);
  }
}


// Address: 0x21a49b0 | Name: _ZN4Luau12StringWriter6symbolEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall Luau::StringWriter::symbol(Luau::StringWriter *this, boost::string_view s)
{
  size_t len; // r14

  len = s.len_;
  if ( (unsigned __int8)(*((_BYTE *)this + 296) - 48) <= 9u && *s.ptr_ == 46 )
    (*(void (__fastcall **)(Luau::StringWriter *))(*(_QWORD *)this + 48LL))(this);
  (*(void (__fastcall **)(Luau::StringWriter *, const char *, size_t))(*(_QWORD *)this + 64LL))(this, s.ptr_, len);
}


// Address: 0x21a49f0 | Name: _ZN4Luau12StringWriter7literalEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall Luau::StringWriter::literal(Luau::StringWriter *this, boost::string_view s)
{
  size_t len; // r15
  char v3; // al

  if ( s.len_ )
  {
    len = s.len_;
    v3 = *((_BYTE *)this + 296);
    if ( ((unsigned __int8)(v3 - 65) < 0x1Au
       || (unsigned __int8)(v3 - 48) < 0xAu
       || v3 == 95
       || (unsigned __int8)(v3 - 97) <= 0x19u)
      && (unsigned __int8)(*s.ptr_ - 48) <= 9u )
    {
      (*(void (__fastcall **)(Luau::StringWriter *))(*(_QWORD *)this + 48LL))(this);
    }
    (*(void (__fastcall **)(Luau::StringWriter *, const char *, size_t))(*(_QWORD *)this + 64LL))(this, s.ptr_, len);
  }
}


// Address: 0x21a4a60 | Name: _ZN4Luau12StringWriter6stringEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall Luau::StringWriter::string(Luau::StringWriter *this, boost::string_view s)
{
  size_t len; // r13
  const char *v3; // r12
  size_t v4; // rcx
  const char *v5; // rax
  char v6; // bl
  __int64 i; // r15
  unsigned int v8; // ebp
  __int64 v9; // rcx
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  unsigned __int64 v13; // rdx
  Luau::StringWriter *v14; // rbx
  char v15; // [rsp+Fh] [rbp-79h]
  __int128 v16; // [rsp+10h] [rbp-78h] BYREF
  void *v17; // [rsp+20h] [rbp-68h]
  char __str; // [rsp+30h] [rbp-58h] BYREF
  char v19; // [rsp+31h] [rbp-57h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-50h]
  void *ptr; // [rsp+40h] [rbp-48h]
  Luau::StringWriter *v22; // [rsp+48h] [rbp-40h]
  std::ostream *__os; // [rsp+50h] [rbp-38h]

  len = s.len_;
  v3 = s.ptr_;
  if ( (__int64)s.len_ <= 0 )
    goto LABEL_7;
  v4 = s.len_;
  v5 = s.ptr_;
  while ( *v5 != 39 )
  {
    ++v5;
    if ( !--v4 )
      goto LABEL_7;
  }
  v6 = 34;
  if ( v5 - s.ptr_ == -1 )
LABEL_7:
    v6 = 39;
  __str = v6;
  __os = (Luau::StringWriter *)((char *)this + 24);
  std::__put_character_sequence<char,std::char_traits<char>>((Luau::StringWriter *)((char *)this + 24), &__str, 1u);
  ++*((_DWORD *)this + 73);
  v22 = this;
  v15 = v6;
  *((_BYTE *)this + 296) = v6;
  v16 = 0;
  v17 = 0;
  std::string::reserve(&v16, len + 50);
  if ( len )
  {
    for ( i = 0; i != len; ++i )
    {
      v8 = (unsigned __int8)v3[i];
      if ( v8 < 0x20
        || (unsigned __int8)(v8 - 34) <= 0x3Au
        && (v9 = 0x400000000000021LL, _bittest64(&v9, (unsigned __int8)(v8 - 34))) )
      {
        std::string::push_back(&v16, 92);
        switch ( (char)v8 )
        {
          case 7:
            std::string::push_back(&v16, 97);
            break;
          case 8:
            std::string::push_back(&v16, 98);
            break;
          case 9:
            std::string::push_back(&v16, 116);
            break;
          case 10:
            std::string::push_back(&v16, 110);
            break;
          case 11:
            std::string::push_back(&v16, 118);
            break;
          case 12:
            std::string::push_back(&v16, 102);
            break;
          case 13:
            std::string::push_back(&v16, 114);
            break;
          case 34:
            std::string::push_back(&v16, 34);
            break;
          case 39:
            std::string::push_back(&v16, 39);
            break;
          case 92:
            std::string::push_back(&v16, 92);
            break;
          default:
            RBX::format((RBX *)&__str, "%03u", v8);
            if ( (__str & 1) != 0 )
            {
              v10 = (char *)ptr;
              v11 = v20;
            }
            else
            {
              v11 = (unsigned __int64)(unsigned __int8)__str >> 1;
              v10 = &v19;
            }
            std::string::append(&v16, v10, v11);
            if ( (__str & 1) != 0 )
              operator delete(ptr);
            break;
        }
      }
      else
      {
        std::string::push_back(&v16, (unsigned int)(char)v8);
      }
    }
  }
  if ( (v16 & 1) != 0 )
  {
    v12 = (char *)v17;
    v13 = *((_QWORD *)&v16 + 1);
  }
  else
  {
    v13 = (unsigned __int64)(unsigned __int8)v16 >> 1;
    v12 = (char *)&v16 + 1;
  }
  v14 = v22;
  (*(void (__fastcall **)(Luau::StringWriter *, char *, unsigned __int64))(*(_QWORD *)v22 + 64LL))(v22, v12, v13);
  if ( (v16 & 1) != 0 )
    operator delete(v17);
  __str = v15;
  std::__put_character_sequence<char,std::char_traits<char>>(__os, &__str, 1u);
  ++*((_DWORD *)v14 + 73);
  *((_BYTE *)v14 + 296) = v15;
}


// Address: 0x21a4e90 | Name: _ZN4Luau7Printer9visualizeERNS_7AstStatE
void __fastcall Luau::Printer::visualize(Luau::Printer *this, Luau::AstStat *program)
{
  Luau::Writer **p_writer; // r13
  Luau::Position begin; // rbx
  int (**v5)(void); // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  Luau::Writer *v8; // rdi
  _QWORD *v9; // r15
  int v10; // eax
  __int64 v11; // rbp
  __int64 v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // r13
  _QWORD *v15; // r15
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // r13
  __int64 v19; // rbx
  __int64 v20; // rbp
  int (**v21)(void); // rcx
  unsigned int v22; // eax
  Luau::Writer *v23; // rdi
  Luau::Position v24; // rbp
  int (**v25)(void); // r15
  __int64 v26; // rbp
  char v27; // r14
  unsigned __int64 v28; // rbx
  int (**v29)(void); // rbx
  int v30; // eax
  int (*v31)(void); // r15
  int v32; // eax
  int v33; // eax
  Luau::Position v34; // rbp
  __int64 v35; // rbp
  char v36; // bl
  unsigned __int64 v37; // r15
  int (**v38)(void); // rbx
  Luau::Position v39; // rbp
  __int64 v40; // rbx
  char v41; // r14
  __int64 v42; // r15
  Luau::Writer *v43; // rdi
  int v44; // eax
  __int64 v45; // rbx
  __int64 v46; // r13
  __int64 v47; // rbx
  __int64 v48; // rbp
  Luau::Position v49; // rbp
  __int64 v50; // rbp
  char v51; // bl
  unsigned __int64 v52; // r15
  int (**v53)(void); // rbp
  __int64 v54; // rbp
  char v55; // bl
  __int64 v56; // r15
  int v57; // eax
  __int64 v58; // rbx
  __int64 v59; // r13
  __int64 v60; // rbx
  __int64 v61; // rbp
  Luau::Position v62; // rbp
  __int64 v63; // rbp
  char v64; // bl
  unsigned __int64 v65; // r15
  int (**v66)(void); // rbx
  Luau::Position v67; // rbp
  __int64 v68; // rbx
  char v69; // r14
  __int64 v70; // r15
  Luau::Writer *v71; // rdi
  Luau::Writer *v72; // rbx
  int (**v73)(void); // r15
  size_t v74; // rax
  Luau::Writer *v75; // r13
  const char *v76; // r15
  Luau::Writer *v77; // rbx
  size_t v78; // rax
  __int64 v79; // r15
  const char *v80; // rbx
  Luau::Writer *v81; // rbp
  size_t v82; // rax
  std::runtime_error *exception; // rbx
  Luau::Writer **v84; // [rsp+8h] [rbp-50h]
  Luau::Writer **v85; // [rsp+8h] [rbp-50h]
  int (**v86)(void); // [rsp+8h] [rbp-50h]
  int (**v87)(void); // [rsp+8h] [rbp-50h]
  Luau::Position v88; // [rsp+8h] [rbp-50h]
  int (**v89)(void); // [rsp+8h] [rbp-50h]
  Luau::Writer **v90; // [rsp+8h] [rbp-50h]
  Luau::Position end; // [rsp+10h] [rbp-48h] BYREF
  Luau::Position v92; // [rsp+18h] [rbp-40h]
  const char **v93; // [rsp+20h] [rbp-38h]

  p_writer = &this->writer;
  (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))this->writer->_vptr$Writer + 4))(
    this->writer,
    &program->location);
  if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5E48 )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(*p_writer, "do", 2);
    begin = program[1].location.begin;
    if ( begin )
    {
      v5 = program[1]._vptr$AstNode;
      v6 = 8LL * *(_QWORD *)&begin;
      v7 = 0;
      do
      {
        Luau::Printer::visualize(this, (Luau::AstStat *)v5[v7 / 8]);
        v7 += 8LL;
      }
      while ( v6 != v7 );
    }
    (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))(*p_writer)->_vptr$Writer + 4))(
      *p_writer,
      &program->location.end);
    end = program->location.end;
    if ( end.column >= 3 )
      end.column -= 3;
    (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))(*p_writer)->_vptr$Writer + 4))(*p_writer, &end);
    v8 = *p_writer;
LABEL_19:
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v8->_vptr$Writer + 10))(v8, "end", 3);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5E58 )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "if",
      2);
    Luau::Printer::visualizeElseIf(this, (Luau::AstStatIf *)program);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5E68 )
  {
    v84 = &this->writer;
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "while",
      5);
    Luau::Printer::visualize(this, (Luau::AstExpr *)program[1]._vptr$AstNode);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "do",
      2);
    v9 = (_QWORD *)program[1].location.begin;
    v10 = (*(__int64 (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
    if ( v9 && v10 == dword_2AD5E48 )
    {
      v11 = v9[4];
      if ( v11 )
      {
        v12 = v9[3];
        v13 = 8 * v11;
        v14 = 0;
        do
        {
          Luau::Printer::visualize(this, *(Luau::AstStat **)(v12 + v14));
          v14 += 8;
        }
        while ( v13 != v14 );
      }
LABEL_16:
      (*((void (__fastcall **)(Luau::Writer *, _QWORD *))(*v84)->_vptr$Writer + 4))(*v84, v9 + 2);
      end = program->location.end;
      if ( end.column >= 3 )
        end.column -= 3;
      (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))(*v84)->_vptr$Writer + 4))(*v84, &end);
      v8 = *v84;
      goto LABEL_19;
    }
    goto LABEL_128;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5E78 )
  {
    v85 = &this->writer;
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
      *p_writer,
      "repeat",
      6);
    v15 = (_QWORD *)program[1].location.begin;
    v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v15 + 8LL))(v15);
    if ( !v15 || v16 != dword_2AD5E48 )
      goto LABEL_128;
    v17 = v15[4];
    if ( v17 )
    {
      v18 = v15[3];
      v19 = 8 * v17;
      v20 = 0;
      do
      {
        Luau::Printer::visualize(this, *(Luau::AstStat **)(v18 + v20));
        v20 += 8;
      }
      while ( v19 != v20 );
    }
    (*((void (__fastcall **)(Luau::Writer *, _QWORD *))(*v85)->_vptr$Writer + 4))(*v85, v15 + 2);
    v21 = program[1]._vptr$AstNode;
    v22 = *((_DWORD *)v21 + 3);
    if ( v22 >= 6 )
    {
      v23 = *v85;
      end.line = *((_DWORD *)v21 + 2);
      end.column = v22 - 6;
      (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))v23->_vptr$Writer + 4))(v23, &end);
    }
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "until",
      5);
    Luau::Printer::visualize(this, (Luau::AstExpr *)program[1]._vptr$AstNode);
  }
  else
  {
    if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5E88 )
    {
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
        *p_writer,
        "break",
        5);
      return;
    }
    if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5E98 )
    {
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
        *p_writer,
        "continue",
        8);
      return;
    }
    if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5EA8 )
    {
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
        *p_writer,
        "return",
        6);
      v24 = program[1].location.begin;
      if ( v24 )
      {
        v25 = program[1]._vptr$AstNode;
        v26 = 8LL * *(_QWORD *)&v24;
        v27 = 1;
        v28 = 0;
        do
        {
          if ( (v27 & 1) != 0 )
            v27 = 0;
          else
            (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
              *p_writer,
              ",",
              1);
          Luau::Printer::visualize(this, (Luau::AstExpr *)v25[v28 / 8]);
          v28 += 8LL;
        }
        while ( v26 != v28 );
      }
      return;
    }
    if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) != dword_2AD5EB8 )
    {
      if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5EC8 )
      {
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
          *p_writer,
          "local",
          5);
        v34 = program[1].location.begin;
        if ( v34 )
        {
          v86 = program[1]._vptr$AstNode;
          v35 = 8LL * *(_QWORD *)&v34;
          v36 = 1;
          v37 = 0;
          do
          {
            if ( (v36 & 1) != 0 )
              v36 = 0;
            else
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 8))(
                *p_writer,
                ",",
                1);
            Luau::Printer::visualize(this, (const Luau::AstLocal *)v86[v37 / 8]);
            v37 += 8LL;
          }
          while ( v35 != v37 );
        }
        v38 = program[2]._vptr$AstNode;
        if ( v38 )
        {
          v39 = program[1].location.end;
          v40 = 8LL * (_QWORD)v38;
          v41 = 1;
          v42 = 0;
          do
          {
            v43 = *p_writer;
            if ( (v41 & 1) != 0 )
            {
              (*((void (__fastcall **)(Luau::Writer *, __int64, __int64))v43->_vptr$Writer + 7))(
                v43,
                *(_QWORD *)(*(_QWORD *)&v39 + v42) + 8LL,
                2);
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
                *p_writer,
                "=",
                1);
              v41 = 0;
            }
            else
            {
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v43->_vptr$Writer + 11))(v43, ",", 1);
            }
            Luau::Printer::visualize(this, *(Luau::AstExpr **)(*(_QWORD *)&v39 + v42));
            v42 += 8;
          }
          while ( v40 != v42 );
        }
        return;
      }
      if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5ED8 )
      {
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
          this->writer,
          "for",
          3);
        Luau::Printer::visualize(this, (const Luau::AstLocal *)program[1]._vptr$AstNode);
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
          this->writer,
          "=",
          1);
        Luau::Printer::visualize(this, *(Luau::AstExpr **)&program[1].location.begin);
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
          this->writer,
          ",",
          1);
        Luau::Printer::visualize(this, *(Luau::AstExpr **)&program[1].location.end);
        if ( program[2]._vptr$AstNode )
        {
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
            this->writer,
            ",",
            1);
          Luau::Printer::visualize(this, (Luau::AstExpr *)program[2]._vptr$AstNode);
        }
        v84 = &this->writer;
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
          *p_writer,
          "do",
          2);
        v9 = (_QWORD *)program[2].location.begin;
        v44 = (*(__int64 (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
        if ( v9 && v44 == dword_2AD5E48 )
        {
          v45 = v9[4];
          if ( v45 )
          {
            v46 = v9[3];
            v47 = 8 * v45;
            v48 = 0;
            do
            {
              Luau::Printer::visualize(this, *(Luau::AstStat **)(v46 + v48));
              v48 += 8;
            }
            while ( v47 != v48 );
          }
          goto LABEL_16;
        }
LABEL_128:
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "visualizeBlock was expecting an AstStatBlock");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5EE8 )
      {
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
          *p_writer,
          "for",
          3);
        v49 = program[1].location.begin;
        if ( v49 )
        {
          v87 = program[1]._vptr$AstNode;
          v50 = 8LL * *(_QWORD *)&v49;
          v51 = 1;
          v52 = 0;
          do
          {
            if ( (v51 & 1) != 0 )
              v51 = 0;
            else
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
                *p_writer,
                ",",
                1);
            Luau::Printer::visualize(this, (const Luau::AstLocal *)v87[v52 / 8]);
            v52 += 8LL;
          }
          while ( v50 != v52 );
        }
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
          *p_writer,
          "in",
          2);
        v53 = program[2]._vptr$AstNode;
        if ( v53 )
        {
          v88 = program[1].location.end;
          v54 = 8LL * (_QWORD)v53;
          v55 = 1;
          v56 = 0;
          do
          {
            if ( (v55 & 1) != 0 )
              v55 = 0;
            else
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
                *p_writer,
                ",",
                1);
            Luau::Printer::visualize(this, *(Luau::AstExpr **)(*(_QWORD *)&v88 + v56));
            v56 += 8;
          }
          while ( v54 != v56 );
        }
        v84 = &this->writer;
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
          *p_writer,
          "do",
          2);
        v9 = (_QWORD *)program[2].location.begin;
        v57 = (*(__int64 (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
        if ( v9 && v57 == dword_2AD5E48 )
        {
          v58 = v9[4];
          if ( v58 )
          {
            v59 = v9[3];
            v60 = 8 * v58;
            v61 = 0;
            do
            {
              Luau::Printer::visualize(this, *(Luau::AstStat **)(v59 + v61));
              v61 += 8;
            }
            while ( v60 != v61 );
          }
          goto LABEL_16;
        }
        goto LABEL_128;
      }
      if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5EF8 )
      {
        v62 = program[1].location.begin;
        if ( v62 )
        {
          v89 = program[1]._vptr$AstNode;
          v63 = 8LL * *(_QWORD *)&v62;
          v64 = 1;
          v65 = 0;
          do
          {
            if ( (v64 & 1) != 0 )
              v64 = 0;
            else
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
                *p_writer,
                ",",
                1);
            Luau::Printer::visualize(this, (Luau::AstExpr *)v89[v65 / 8]);
            v65 += 8LL;
          }
          while ( v63 != v65 );
        }
        v66 = program[2]._vptr$AstNode;
        if ( v66 )
        {
          v67 = program[1].location.end;
          v68 = 8LL * (_QWORD)v66;
          v69 = 1;
          v70 = 0;
          do
          {
            v71 = *p_writer;
            if ( (v69 & 1) != 0 )
            {
              (*((void (__fastcall **)(Luau::Writer *, __int64, __int64))v71->_vptr$Writer + 7))(
                v71,
                *(_QWORD *)(*(_QWORD *)&v67 + v70) + 8LL,
                1);
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
                *p_writer,
                "=",
                1);
              v69 = 0;
            }
            else
            {
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v71->_vptr$Writer + 11))(v71, ",", 1);
            }
            Luau::Printer::visualize(this, *(Luau::AstExpr **)(*(_QWORD *)&v67 + v70));
            v70 += 8;
          }
          while ( v68 != v70 );
        }
        return;
      }
      if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5F08 )
      {
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
          this->writer,
          "function",
          8);
        Luau::Printer::visualizeWithSelf(
          this,
          (Luau::AstExpr *)program[1]._vptr$AstNode,
          *(_QWORD *)(*(_QWORD *)&program[1].location.begin + 24LL) != 0);
      }
      else
      {
        if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) != dword_2AD5F18 )
        {
          if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))program->_vptr$AstNode + 1))(program) == dword_2AD5F28
            && this->writeTypes )
          {
            (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
              *p_writer,
              "type",
              4);
            v90 = &this->writer;
            v72 = *p_writer;
            v73 = program[1]._vptr$AstNode;
            v74 = strlen((const char *)v73);
            (*((void (__fastcall **)(Luau::Writer *, int (**)(void), size_t))v72->_vptr$Writer + 9))(v72, v73, v74);
            if ( program[1].location.end )
            {
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
                *p_writer,
                "<",
                1);
              v75 = *p_writer;
              v92 = program[1].location.end;
              if ( v92 )
              {
                v93 = (const char **)program[1].location.begin;
                v76 = *v93;
                v77 = *v90;
                v78 = strlen(*v93);
                (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v77->_vptr$Writer + 9))(v77, v76, v78);
                if ( v92 != 1 )
                {
                  *(_QWORD *)&v92 *= 8LL;
                  v79 = 8;
                  do
                  {
                    v80 = v93[(unsigned __int64)v79 / 8];
                    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v75->_vptr$Writer + 11))(
                      v75,
                      ",",
                      1);
                    v81 = *v90;
                    v82 = strlen(v80);
                    (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v81->_vptr$Writer + 9))(
                      v81,
                      v80,
                      v82);
                    v79 += 8;
                  }
                  while ( v92 != v79 );
                }
                v75 = *v90;
              }
              (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v75->_vptr$Writer + 11))(v75, ">", 1);
            }
            (*((void (__fastcall **)(Luau::Writer *, int (**)(void), __int64))this->writer->_vptr$Writer + 7))(
              this->writer,
              program[2]._vptr$AstNode + 1,
              2);
            (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
              this->writer,
              "=",
              1);
            Luau::Printer::visualizeTypeAnnotation(this, (const Luau::AstTypeAnnotation *)program[2]._vptr$AstNode);
          }
          return;
        }
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
          this->writer,
          "local function",
          14);
        Luau::Printer::visualize(this, (const Luau::AstLocal *)program[1]._vptr$AstNode);
      }
      Luau::Printer::visualizeFunctionBody(this, *(Luau::AstExprFunction **)&program[1].location.begin);
      return;
    }
    v29 = program[1]._vptr$AstNode;
    v30 = (*((__int64 (__fastcall **)(int (**)(void)))*v29 + 1))(v29);
    if ( v29 && v30 == dword_2AD5DC8 )
    {
      v31 = v29[3];
      while ( 1 )
      {
        v32 = (*(__int64 (__fastcall **)(int (*)(void)))(*(_QWORD *)v31 + 8LL))(v31);
        if ( v31 && v32 == dword_2AD5DD8 )
          v31 = (int (*)(void))*((_QWORD *)v31 + 3);
        v33 = (*(__int64 (__fastcall **)(int (*)(void)))(*(_QWORD *)v31 + 8LL))(v31);
        if ( v31 && v33 == dword_2AD5DE8 )
          v31 = (int (*)(void))*((_QWORD *)v31 + 3);
        if ( (*(unsigned int (__fastcall **)(int (*)(void)))(*(_QWORD *)v31 + 8LL))(v31) == dword_2AD5D4C )
          break;
        if ( (*(unsigned int (__fastcall **)(int (*)(void)))(*(_QWORD *)v31 + 8LL))(v31) != dword_2AD5DD8
          && (*(unsigned int (__fastcall **)(int (*)(void)))(*(_QWORD *)v31 + 8LL))(v31) != dword_2AD5DE8 )
        {
          goto LABEL_55;
        }
      }
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
        this->writer,
        "do",
        2);
      Luau::Printer::visualize(this, (Luau::AstExpr *)program[1]._vptr$AstNode);
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
        this->writer,
        "end",
        3);
    }
    else
    {
LABEL_55:
      Luau::Printer::visualize(this, (Luau::AstExpr *)program[1]._vptr$AstNode);
    }
  }
}


// Address: 0x21a5a60 | Name: _ZN4Luau7Printer15visualizeElseIfERNS_9AstStatIfE
void __fastcall Luau::Printer::visualizeElseIf(Luau::Printer *this, Luau::AstStatIf *elseif)
{
  __int64 v2; // rax
  Luau::Printer *v3; // r12
  Luau::AstStat *thenbody; // r15
  int v5; // eax
  Luau::Position begin; // rbx
  int (**v7)(void); // r13
  __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  Luau::AstStatIf *elsebody; // r15
  int v11; // eax
  Luau::Writer *writer; // rdi
  Luau::AstStat *v13; // r15
  int v14; // eax
  Luau::Position v15; // rbx
  int (**v16)(void); // r13
  __int64 v17; // rbx
  unsigned __int64 v18; // rbp
  std::runtime_error *exception; // rbx
  Luau::Position end; // [rsp+0h] [rbp-38h] BYREF

  while ( 1 )
  {
    end = (Luau::Position)v2;
    v3 = this;
    Luau::Printer::visualize(this, elseif->condition);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "then",
      4);
    thenbody = elseif->thenbody;
    v5 = (*((__int64 (__fastcall **)(Luau::AstStat *))thenbody->_vptr$AstNode + 1))(thenbody);
    if ( !thenbody || v5 != dword_2AD5E48 )
      goto LABEL_18;
    begin = thenbody[1].location.begin;
    if ( begin )
    {
      v7 = thenbody[1]._vptr$AstNode;
      v8 = 8LL * *(_QWORD *)&begin;
      v9 = 0;
      do
      {
        Luau::Printer::visualize(this, (Luau::AstStat *)v7[v9 / 8]);
        v9 += 8LL;
      }
      while ( v8 != v9 );
    }
    (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))this->writer->_vptr$Writer + 4))(
      this->writer,
      &thenbody->location.end);
    elsebody = (Luau::AstStatIf *)elseif->elsebody;
    if ( !elsebody )
      goto LABEL_15;
    v11 = (*((__int64 (__fastcall **)(Luau::AstStat *))elsebody->_vptr$AstNode + 1))(elseif->elsebody);
    writer = this->writer;
    if ( v11 != dword_2AD5E58 )
      break;
    v2 = (*((__int64 (__fastcall **)(Luau::Writer *, const char *, __int64))writer->_vptr$Writer + 10))(
           writer,
           "elseif",
           6);
    this = v3;
    elseif = elsebody;
  }
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))writer->_vptr$Writer + 10))(writer, "else", 4);
  v13 = elseif->elsebody;
  v14 = (*((__int64 (__fastcall **)(Luau::AstStat *))v13->_vptr$AstNode + 1))(v13);
  if ( !v13 || v14 != dword_2AD5E48 )
  {
LABEL_18:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "visualizeBlock was expecting an AstStatBlock");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v15 = v13[1].location.begin;
  if ( v15 )
  {
    v16 = v13[1]._vptr$AstNode;
    v17 = 8LL * *(_QWORD *)&v15;
    v18 = 0;
    do
    {
      Luau::Printer::visualize(v3, (Luau::AstStat *)v16[v18 / 8]);
      v18 += 8LL;
    }
    while ( v17 != v18 );
  }
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))v3->writer->_vptr$Writer + 4))(
    v3->writer,
    &v13->location.end);
LABEL_15:
  end = elseif->location.end;
  if ( end.column >= 3 )
    end.column -= 3;
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))v3->writer->_vptr$Writer + 4))(v3->writer, &end);
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v3->writer->_vptr$Writer + 10))(v3->writer, "end", 3);
}


// Address: 0x21a5c70 | Name: _ZN4Luau7Printer9visualizeERNS_7AstExprE
void __fastcall Luau::Printer::visualize(Luau::Printer *this, Luau::AstExpr *expr)
{
  int v2; // r12d
  Luau::Writer *writer; // rdi
  int (**v6)(void); // rax
  const char *v7; // rsi
  __int64 v8; // rdx
  Luau::Writer **p_writer; // r13
  Luau::Writer *v10; // rdi
  void (__fastcall *v11)(Luau::Writer *, const char *, __int64); // rax
  const char *v12; // rsi
  Luau::Writer *v13; // rbp
  const char *v14; // rbx
  Luau::Writer *v15; // rdi
  int (**v16)(void); // rax
  char *v17; // rsi
  __int64 v18; // rdx
  size_t v19; // rax
  Luau::Writer *v20; // rbx
  char *v21; // rsi
  unsigned __int64 v22; // rdx
  Luau::Position end; // rbp
  Luau::Position begin; // r12
  __int64 v25; // rbp
  char v26; // r15
  __int64 v27; // rbx
  Luau::Writer *v28; // rbp
  const char *v29; // rbx
  size_t v30; // rax
  int (**v31)(void); // r15
  int (*v32)(void); // rbp
  size_t v33; // r15
  _BYTE *v34; // r12
  __int64 v35; // rax
  char v36; // dl
  char v37; // si
  unsigned __int8 v38; // cl
  unsigned __int8 *v39; // rdx
  unsigned __int8 *v40; // rbp
  unsigned __int64 v41; // rax
  const void *v42; // rdi
  int v43; // eax
  Luau::AstExpr *v44; // rbp
  Luau::Position v45; // rax
  Luau::Position *p_end; // rbx
  unsigned __int64 v47; // rax
  int v48; // eax
  unsigned int v49; // eax
  int v50; // ecx
  Luau::Writer *v51; // rdi
  __int64 v52; // rsi
  int (**v53)(void); // rax
  __int64 v54; // rdx
  int (**v55)(void); // rsi
  Luau::Writer *v56; // rdi
  int (**v57)(void); // rax
  const char *v58; // rsi
  int v59; // ecx
  Luau::Writer *v60; // rdi
  int (**v61)(void); // rax
  const char *v62; // rsi
  Luau::Writer *v63; // rdi
  int (**v64)(void); // rax
  const char *v65; // rsi
  __int64 v66; // rdx
  __int64 v67; // rdx
  std::runtime_error *exception; // rbp
  int (**value)(void); // [rsp+8h] [rbp-E0h]
  Luau::AstExpr **valuea; // [rsp+8h] [rbp-E0h]
  int v71; // [rsp+14h] [rbp-D4h]
  unsigned __int8 *v72; // [rsp+18h] [rbp-D0h]
  int (**v73)(void); // [rsp+20h] [rbp-C8h]
  long double v74; // [rsp+30h] [rbp-B8h]
  char s[8]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v76; // [rsp+48h] [rbp-A0h]
  void *ptr; // [rsp+50h] [rbp-98h]
  unsigned __int64 v78; // [rsp+B0h] [rbp-38h]

  v78 = __readfsqword(0x28u);
  (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))this->writer->_vptr$Writer + 4))(
    this->writer,
    &expr->location);
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5D4C )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "(",
      1);
    Luau::Printer::visualize(this, (Luau::AstExpr *)expr[1]._vptr$AstNode);
    writer = this->writer;
LABEL_3:
    v6 = writer->_vptr$Writer;
    v7 = ")";
LABEL_4:
    v8 = 1;
LABEL_5:
    ((void (__fastcall *)(Luau::Writer *, const char *, __int64))v6[11])(writer, v7, v8);
    return;
  }
  p_writer = &this->writer;
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5D58 )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
      *p_writer,
      "nil",
      3);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5D68 )
  {
    v10 = *p_writer;
    v11 = (void (__fastcall *)(Luau::Writer *, const char *, __int64))*((_QWORD *)(*p_writer)->_vptr$Writer + 10);
    if ( LOBYTE(expr[1]._vptr$AstNode) )
    {
      v11(v10, "true", 4);
      return;
    }
    v12 = "false";
    goto LABEL_18;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5D78 )
  {
    value = expr[1]._vptr$AstNode;
    if ( !__isinf(*(double *)&value) )
    {
      if ( __isnan(*(double *)&value) )
      {
        v15 = *p_writer;
        v16 = (*p_writer)->_vptr$Writer;
        v17 = "0/0";
        v18 = 3;
      }
      else
      {
        if ( *(double *)&value <= 2147483647.0
          && *(double *)&value >= -2147483648.0
          && *(double *)&value == (double)(int)*(double *)&value )
        {
          if ( *(double *)&value != 0.0 || (v74 = *(double *)&value, (SWORD4(v74) & 0x8000u) == 0) )
          {
            v20 = *p_writer;
            std::to_string((int)s);
            if ( (s[0] & 1) != 0 )
            {
              v21 = (char *)ptr;
              v22 = v76;
            }
            else
            {
              v22 = (unsigned __int64)(unsigned __int8)s[0] >> 1;
              v21 = &s[1];
            }
            (*((void (__fastcall **)(Luau::Writer *, char *, unsigned __int64))v20->_vptr$Writer + 12))(v20, v21, v22);
            if ( (s[0] & 1) != 0 )
              operator delete(ptr);
            return;
          }
        }
        v18 = snprintf(s, 0x64u, "%.17g", *(double *)&value);
        v15 = *p_writer;
        v16 = (*p_writer)->_vptr$Writer;
        v17 = s;
      }
      ((void (__fastcall *)(Luau::Writer *, char *, __int64))v16[12])(v15, v17, v18);
      return;
    }
    v10 = *p_writer;
    v11 = (void (__fastcall *)(Luau::Writer *, const char *, __int64))*((_QWORD *)(*p_writer)->_vptr$Writer + 12);
    if ( *(double *)&value <= 0.0 )
    {
      v11(v10, "-1e500", 6);
      return;
    }
    v12 = "1e500";
LABEL_18:
    v11(v10, v12, 5);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5D88 )
  {
    (*((void (__fastcall **)(Luau::Writer *, int (**)(void), _QWORD))(*p_writer)->_vptr$Writer + 13))(
      *p_writer,
      expr[1]._vptr$AstNode,
      *(_QWORD *)&expr[1].location.begin);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5D98 )
  {
    v13 = *p_writer;
    v14 = (const char *)*expr[1]._vptr$AstNode;
LABEL_26:
    v19 = strlen(v14);
    (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v13->_vptr$Writer + 9))(v13, v14, v19);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5DA8 )
  {
    v13 = *p_writer;
    v14 = (const char *)expr[1]._vptr$AstNode;
    goto LABEL_26;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5DB8 )
  {
    writer = *p_writer;
    v6 = (*p_writer)->_vptr$Writer;
    v7 = "...";
    v8 = 3;
    goto LABEL_5;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5DC8 )
  {
    Luau::Printer::visualizeWithSelf(this, (Luau::AstExpr *)expr[1]._vptr$AstNode, (bool)expr[2]._vptr$AstNode);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "(",
      1);
    end = expr[1].location.end;
    if ( end )
    {
      begin = expr[1].location.begin;
      v25 = 8LL * *(_QWORD *)&end;
      v26 = 1;
      v27 = 0;
      do
      {
        if ( (v26 & 1) != 0 )
          v26 = 0;
        else
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
            *p_writer,
            ",",
            1);
        Luau::Printer::visualize(this, *(Luau::AstExpr **)(*(_QWORD *)&begin + v27));
        v27 += 8;
      }
      while ( v25 != v27 );
    }
    writer = *p_writer;
    goto LABEL_3;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5DD8 )
  {
    Luau::Printer::visualize(this, (Luau::AstExpr *)expr[1]._vptr$AstNode);
    (*((void (__fastcall **)(Luau::Writer *, const boost::filesystem::path::value_type *, __int64))this->writer->_vptr$Writer
     + 11))(
      this->writer,
      ".",
      1);
    v28 = this->writer;
    v29 = (const char *)expr[1].location.begin;
    v30 = strlen(v29);
    (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v28->_vptr$Writer + 8))(v28, v29, v30);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5DE8 )
  {
    Luau::Printer::visualize(this, (Luau::AstExpr *)expr[1]._vptr$AstNode);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "[",
      1);
    Luau::Printer::visualize(this, *(Luau::AstExpr **)&expr[1].location.begin);
    writer = this->writer;
    v6 = writer->_vptr$Writer;
    v7 = "]";
    goto LABEL_4;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5DF8 )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "function",
      8);
    Luau::Printer::visualizeFunctionBody(this, (Luau::AstExprFunction *)expr);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) != dword_2AD5E08 )
  {
    if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) != dword_2AD5E18 )
    {
      if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) == dword_2AD5E28 )
      {
        Luau::Printer::visualize(this, *(Luau::AstExpr **)&expr[1].location.begin);
        v49 = (unsigned int)expr[1]._vptr$AstNode;
        if ( v49 <= 0xE )
        {
          v50 = 2623;
          if ( _bittest(&v50, v49) )
          {
            v51 = *p_writer;
            v52 = *(_QWORD *)&expr[1].location.end + 8LL;
            v53 = (*p_writer)->_vptr$Writer;
            v54 = 2;
          }
          else
          {
            v59 = 21952;
            v51 = *p_writer;
            v52 = *(_QWORD *)&expr[1].location.end + 8LL;
            if ( _bittest(&v59, v49) )
            {
              v53 = (*p_writer)->_vptr$Writer;
              v54 = 3;
            }
            else
            {
              v53 = (*p_writer)->_vptr$Writer;
              v54 = 4;
            }
          }
          ((void (__fastcall *)(Luau::Writer *, __int64, __int64))v53[7])(v51, v52, v54);
          v49 = (unsigned int)expr[1]._vptr$AstNode;
        }
        switch ( v49 )
        {
          case 0u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "+";
            goto LABEL_128;
          case 1u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "-";
            goto LABEL_128;
          case 2u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "*";
            goto LABEL_128;
          case 3u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "/";
            goto LABEL_128;
          case 4u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "%";
            goto LABEL_128;
          case 5u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "^";
            goto LABEL_128;
          case 6u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "..";
            goto LABEL_135;
          case 7u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "~=";
            goto LABEL_135;
          case 8u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "==";
            goto LABEL_135;
          case 9u:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "<";
            goto LABEL_128;
          case 0xAu:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = "<=";
            goto LABEL_135;
          case 0xBu:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = ">";
LABEL_128:
            v67 = 1;
            goto LABEL_136;
          case 0xCu:
            v60 = *p_writer;
            v61 = (*p_writer)->_vptr$Writer;
            v62 = ">=";
LABEL_135:
            v67 = 2;
LABEL_136:
            ((void (__fastcall *)(Luau::Writer *, const char *, __int64))v61[11])(v60, v62, v67);
            v55 = (int (**)(void))expr[1].location.end;
            goto LABEL_137;
          case 0xDu:
            v63 = *p_writer;
            v64 = (*p_writer)->_vptr$Writer;
            v65 = "and";
            v66 = 3;
            goto LABEL_130;
          case 0xEu:
            v63 = *p_writer;
            v64 = (*p_writer)->_vptr$Writer;
            v65 = "or";
            v66 = 2;
LABEL_130:
            ((void (__fastcall *)(Luau::Writer *, const char *, __int64))v64[10])(v63, v65, v66);
            break;
          default:
            break;
        }
        v55 = (int (**)(void))expr[1].location.end;
      }
      else
      {
        if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) != dword_2AD5E38 )
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "Unknown AstExpr");
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v55 = expr[1]._vptr$AstNode;
      }
      goto LABEL_137;
    }
    v48 = (int)expr[1]._vptr$AstNode;
    if ( v48 == 2 )
    {
      v56 = *p_writer;
      v57 = (*p_writer)->_vptr$Writer;
      v58 = "#";
    }
    else
    {
      if ( v48 != 1 )
      {
        if ( !v48 )
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 10))(
            *p_writer,
            "not",
            3);
        goto LABEL_111;
      }
      v56 = *p_writer;
      v57 = (*p_writer)->_vptr$Writer;
      v58 = "-";
    }
    ((void (__fastcall *)(Luau::Writer *, const char *, __int64))v57[11])(v56, v58, 1);
LABEL_111:
    v55 = (int (**)(void))expr[1].location.begin;
LABEL_137:
    Luau::Printer::visualize(this, (Luau::AstExpr *)v55);
    return;
  }
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(*p_writer, "{", 1);
  if ( (*(_QWORD *)&expr[1].location.begin & 0xFFFFFFFFFFFFFFFELL) == 0 )
    goto LABEL_94;
  v31 = expr[1]._vptr$AstNode;
  v73 = &v31[*(_QWORD *)&expr[1].location.begin & 0xFFFFFFFFFFFFFFFELL];
  LOBYTE(v2) = 1;
  do
  {
    if ( (v2 & 1) != 0 )
      v2 = 0;
    else
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(
        *p_writer,
        ",",
        1);
    v32 = *v31;
    if ( !*v31 )
      goto LABEL_93;
    v71 = v2;
    valuea = (Luau::AstExpr **)v31;
    if ( (*(unsigned int (__fastcall **)(int (*)(void)))(*(_QWORD *)v32 + 8LL))(v32) != dword_2AD5D88
      || (v33 = *((_QWORD *)v32 + 4)) == 0 )
    {
LABEL_91:
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        "[",
        1);
      v31 = (int (**)(void))valuea;
      Luau::Printer::visualize(this, *valuea);
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        "]",
        1);
      goto LABEL_92;
    }
    v34 = (_BYTE *)*((_QWORD *)v32 + 3);
    v35 = 0;
    v36 = 0;
    do
    {
      v37 = v34[v35];
      v38 = v37 - 65;
      if ( (v36 & 1) != 0 )
      {
        if ( v38 >= 0x1Au && (unsigned __int8)(v37 - 48) >= 0xAu && v37 != 95 && (unsigned __int8)(v37 - 97) > 0x19u )
          goto LABEL_91;
      }
      else if ( v38 >= 0x1Au && v37 != 95 && (unsigned __int8)(v37 - 97) >= 0x1Au )
      {
        goto LABEL_91;
      }
      ++v35;
      v36 = 1;
    }
    while ( v33 != v35 );
    v39 = (unsigned __int8 *)*(&xmmword_2AD6040 + 1);
    v40 = (unsigned __int8 *)xmmword_2AD6040;
    if ( xmmword_2AD6040 == *(&xmmword_2AD6040 + 1) )
      goto LABEL_87;
    v72 = (unsigned __int8 *)*(&xmmword_2AD6040 + 1);
    while ( 1 )
    {
      v41 = *v40;
      if ( (v41 & 1) == 0 )
        break;
      if ( *((_QWORD *)v40 + 1) == v33 )
        goto LABEL_82;
LABEL_86:
      v40 += 24;
      if ( v40 == v39 )
        goto LABEL_87;
    }
    if ( v41 >> 1 != v33 )
      goto LABEL_86;
LABEL_82:
    if ( (v41 & 1) != 0 )
      v42 = (const void *)*((_QWORD *)v40 + 2);
    else
      v42 = v40 + 1;
    v43 = memcmp(v42, v34, v33);
    v39 = v72;
    if ( v43 )
      goto LABEL_86;
    if ( v72 != v40 )
      goto LABEL_91;
LABEL_87:
    v31 = (int (**)(void))valuea;
    v44 = *valuea;
    if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))(*valuea)->_vptr$AstNode + 1))(*valuea) != dword_2AD5D88 )
      v44 = 0;
    (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))(*p_writer)->_vptr$Writer + 4))(
      *p_writer,
      &(*valuea)->location);
    (*((void (__fastcall **)(Luau::Writer *, int (**)(void), _QWORD))(*p_writer)->_vptr$Writer + 9))(
      *p_writer,
      v44[1]._vptr$AstNode,
      *(_QWORD *)&v44[1].location.begin);
LABEL_92:
    (*((void (__fastcall **)(Luau::Writer *, __int64, __int64))(*p_writer)->_vptr$Writer + 7))(
      *p_writer,
      (__int64)v31[1] + 8,
      1);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(*p_writer, "=", 1);
    v2 = v71;
LABEL_93:
    Luau::Printer::visualize(this, (Luau::AstExpr *)v31[1]);
    v31 += 2;
  }
  while ( v31 != v73 );
LABEL_94:
  v45 = expr->location.end;
  p_end = &expr->location.end;
  *(Luau::Position *)s = v45;
  v47 = HIDWORD(*(unsigned __int64 *)&v45);
  if ( (_DWORD)v47 )
    *(_DWORD *)&s[4] = v47 - 1;
  (*((void (__fastcall **)(Luau::Writer *, char *))(*p_writer)->_vptr$Writer + 4))(*p_writer, s);
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))(*p_writer)->_vptr$Writer + 11))(*p_writer, "}", 1);
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))(*p_writer)->_vptr$Writer + 4))(*p_writer, p_end);
}


// Address: 0x21a66a0 | Name: _ZN4Luau7Printer9visualizeERKNS_8AstLocalE
void __fastcall Luau::Printer::visualize(Luau::Printer *this, const Luau::AstLocal *local)
{
  Luau::Writer *writer; // rbx
  const char *value; // r12
  size_t v4; // rax

  (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))this->writer->_vptr$Writer + 4))(
    this->writer,
    &local->location);
  writer = this->writer;
  value = local->name.value;
  v4 = strlen(local->name.value);
  (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))writer->_vptr$Writer + 9))(writer, value, v4);
  if ( this->writeTypes )
  {
    if ( local->annotation )
    {
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        ":",
        1);
      Luau::Printer::visualizeTypeAnnotation(this, local->annotation);
    }
  }
}


// Address: 0x21a6720 | Name: _ZN4Luau7Printer17visualizeWithSelfERNS_7AstExprEb
void __fastcall Luau::Printer::visualizeWithSelf(Luau::Printer *this, Luau::AstExpr *expr, bool self)
{
  Luau::Writer *writer; // r14
  const char *begin; // rbx
  size_t v5; // rax
  std::runtime_error *exception; // rbx

  if ( self )
  {
    if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))expr->_vptr$AstNode + 1))(expr) != dword_2AD5DD8 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Internal failure: self call function is not an AstExprIndexName");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    Luau::Printer::visualize(this, (Luau::AstExpr *)expr[1]._vptr$AstNode);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      ":",
      1);
    (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))this->writer->_vptr$Writer + 4))(
      this->writer,
      &expr[1].location.end);
    writer = this->writer;
    begin = (const char *)expr[1].location.begin;
    v5 = strlen(begin);
    (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))writer->_vptr$Writer + 9))(writer, begin, v5);
  }
  else
  {
    Luau::Printer::visualize(this, expr);
  }
}


// Address: 0x21a67f0 | Name: _ZN4Luau7Printer21visualizeFunctionBodyERNS_15AstExprFunctionE
void __fastcall Luau::Printer::visualizeFunctionBody(Luau::Printer *this, Luau::AstExprFunction *func)
{
  Luau::AstExprFunction *v2; // r13
  Luau::Writer *writer; // rbx
  Luau::AstLocal *v4; // rbp
  Luau::Writer *v5; // r12
  const char *value; // r13
  size_t v7; // rax
  size_t v8; // r12
  Luau::AstLocal *v9; // r14
  Luau::Writer *v10; // rbp
  const char *v11; // r13
  size_t v12; // rax
  char v13; // al
  Luau::AstArray<Luau::AstTypeAnnotation *> *returnAnnotation; // rax
  size_t size; // rcx
  Luau::AstArray<Luau::AstTypeAnnotation *> *v16; // rax
  size_t v17; // r12
  Luau::AstTypeAnnotation **data; // r14
  __int64 v19; // r12
  char v20; // r13
  unsigned __int64 v21; // rbp
  Luau::AstStat *body; // r14
  int v23; // eax
  Luau::Position begin; // rbp
  int (**v25)(void); // r12
  __int64 v26; // rbp
  unsigned __int64 v27; // rbx
  std::runtime_error *exception; // rbx
  Luau::Position end; // [rsp+10h] [rbp-38h] BYREF

  v2 = func;
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
    this->writer,
    "(",
    1);
  writer = this->writer;
  if ( !func->args.size )
  {
    v13 = 1;
    if ( !func->vararg )
      goto LABEL_15;
    goto LABEL_12;
  }
  v4 = *func->args.data;
  (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))this->writer->_vptr$Writer + 4))(
    this->writer,
    &v4->location);
  v5 = this->writer;
  value = v4->name.value;
  v7 = strlen(v4->name.value);
  (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v5->_vptr$Writer + 9))(v5, value, v7);
  if ( this->writeTypes && v4->annotation )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      ":",
      1);
    Luau::Printer::visualizeTypeAnnotation(this, v4->annotation);
  }
  v2 = func;
  if ( func->args.size >= 2 )
  {
    v8 = 1;
    do
    {
      v9 = v2->args.data[v8];
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))writer->_vptr$Writer + 11))(writer, ",", 1);
      (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))this->writer->_vptr$Writer + 4))(
        this->writer,
        &v9->location);
      v10 = this->writer;
      v11 = v9->name.value;
      v12 = strlen(v9->name.value);
      (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v10->_vptr$Writer + 9))(v10, v11, v12);
      if ( this->writeTypes && v9->annotation )
      {
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
          this->writer,
          ":",
          1);
        Luau::Printer::visualizeTypeAnnotation(this, v9->annotation);
      }
      ++v8;
      v2 = func;
    }
    while ( v8 < func->args.size );
  }
  v13 = 0;
  if ( v2->vararg )
  {
LABEL_12:
    if ( !v13 )
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))writer->_vptr$Writer + 11))(writer, ",", 1);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "...",
      3);
  }
LABEL_15:
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
    this->writer,
    ")",
    1);
  if ( this->writeTypes && v2->returnAnnotation )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "=>",
      2);
    (*((void (__fastcall **)(Luau::Writer *))this->writer->_vptr$Writer + 6))(this->writer);
    returnAnnotation = v2->returnAnnotation;
    size = returnAnnotation->size;
    if ( size == 1 )
    {
      Luau::Printer::visualizeTypeAnnotation(this, *(const Luau::AstTypeAnnotation **)returnAnnotation->data);
    }
    else if ( size )
    {
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        "(",
        1);
      v16 = v2->returnAnnotation;
      v17 = v16->size;
      if ( v17 )
      {
        data = v16->data;
        v19 = 8 * v17;
        v20 = 1;
        v21 = 0;
        do
        {
          if ( (v20 & 1) != 0 )
            v20 = 0;
          else
            (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
              this->writer,
              ",",
              1);
          Luau::Printer::visualizeTypeAnnotation(this, data[v21 / 8]);
          v21 += 8LL;
        }
        while ( v19 != v21 );
      }
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        ")",
        1);
      v2 = func;
    }
    else
    {
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        "(",
        1);
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
        this->writer,
        ")",
        1);
      (*((void (__fastcall **)(Luau::Writer *))this->writer->_vptr$Writer + 6))(this->writer);
    }
  }
  body = v2->body;
  v23 = (*((__int64 (__fastcall **)(Luau::AstStat *))body->_vptr$AstNode + 1))(body);
  if ( !body || v23 != dword_2AD5E48 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "visualizeBlock was expecting an AstStatBlock");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  begin = body[1].location.begin;
  if ( begin )
  {
    v25 = body[1]._vptr$AstNode;
    v26 = 8LL * *(_QWORD *)&begin;
    v27 = 0;
    do
    {
      Luau::Printer::visualize(this, (Luau::AstStat *)v25[v27 / 8]);
      v27 += 8LL;
    }
    while ( v26 != v27 );
  }
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))this->writer->_vptr$Writer + 4))(
    this->writer,
    &body->location.end);
  end = v2->location.end;
  if ( end.column >= 3 )
    end.column -= 3;
  (*((void (__fastcall **)(Luau::Writer *, Luau::Position *))this->writer->_vptr$Writer + 4))(this->writer, &end);
  (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
    this->writer,
    "end",
    3);
}


// Address: 0x21a6bc0 | Name: _ZN4Luau7Printer23visualizeTypeAnnotationERKNS_17AstTypeAnnotationE
void __fastcall Luau::Printer::visualizeTypeAnnotation(
        Luau::Printer *this,
        const Luau::AstTypeAnnotation *typeAnnotation)
{
  Luau::Writer *writer; // rbx
  const char *end; // rbp
  size_t v6; // rax
  Luau::Writer *v7; // rbx
  Luau::Position begin; // r12
  int (**v9)(void); // r13
  __int64 v10; // r12
  __int64 v11; // r14
  const Luau::AstTypeAnnotation *v12; // rbp
  Luau::Writer *v13; // rdi
  void (__fastcall *v14)(Luau::Writer *, const char *, __int64); // rax
  const char *v15; // rsi
  Luau::Writer *v16; // rbx
  Luau::Position v17; // rbp
  int (**v18)(void); // r12
  __int64 v19; // rbp
  __int64 v20; // r15
  const Luau::AstTypeAnnotation *v21; // rsi
  Luau::Writer *v22; // rbx
  int (**v23)(void); // r14
  const Luau::AstTypeAnnotation **v24; // r12
  __int64 v25; // r14
  __int64 v26; // rbp
  Luau::Writer *v27; // rbx
  int (*v28)(void); // rbp
  size_t v29; // rax
  unsigned __int64 v30; // r12
  __int64 v31; // r15
  Luau::Writer *v32; // rbp
  const char *v33; // rbx
  size_t v34; // rax
  char v35; // al
  Luau::Position v36; // rax
  unsigned __int64 i; // r12
  int (*v38)(void); // rbx
  int v39; // eax
  int (*v40)(void); // rbx
  const char *v41; // rdi
  Luau::Writer *v42; // [rsp+0h] [rbp-38h]

  (*((void (__fastcall **)(Luau::Writer *, Luau::Location *))this->writer->_vptr$Writer + 4))(
    this->writer,
    &typeAnnotation->location);
  if ( (*((unsigned int (__fastcall **)(const Luau::AstTypeAnnotation *))typeAnnotation->_vptr$AstNode + 1))(typeAnnotation) == dword_2AD5F38 )
  {
    writer = this->writer;
    end = (const char *)typeAnnotation[1].location.end;
    v6 = strlen(end);
    (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))writer->_vptr$Writer + 8))(writer, end, v6);
    if ( !*(_QWORD *)&typeAnnotation[2].location.begin )
      return;
    v7 = this->writer;
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v7->_vptr$Writer + 11))(v7, "<", 1);
    begin = typeAnnotation[2].location.begin;
    if ( begin )
    {
      v9 = typeAnnotation[2]._vptr$AstNode;
      Luau::Printer::visualizeTypeAnnotation(this, (const Luau::AstTypeAnnotation *)*v9);
      if ( begin != 1 )
      {
        v10 = 8LL * *(_QWORD *)&begin;
        v11 = 8;
        do
        {
          v12 = (const Luau::AstTypeAnnotation *)v9[(unsigned __int64)v11 / 8];
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v7->_vptr$Writer + 11))(v7, ",", 1);
          Luau::Printer::visualizeTypeAnnotation(this, v12);
          v11 += 8;
        }
        while ( v10 != v11 );
      }
    }
    v13 = this->writer;
    v14 = (void (__fastcall *)(Luau::Writer *, const char *, __int64))*((_QWORD *)v13->_vptr$Writer + 11);
    v15 = ">";
    goto LABEL_37;
  }
  if ( (*((unsigned int (__fastcall **)(const Luau::AstTypeAnnotation *))typeAnnotation->_vptr$AstNode + 1))(typeAnnotation) == dword_2AD5F58 )
  {
    v16 = this->writer;
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v16->_vptr$Writer + 11))(v16, "(", 1);
    v17 = typeAnnotation[1].location.begin;
    if ( v17 )
    {
      v18 = typeAnnotation[1]._vptr$AstNode;
      if ( *v18 )
        Luau::Printer::visualizeTypeAnnotation(this, (const Luau::AstTypeAnnotation *)*v18);
      if ( v17 != 1 )
      {
        v19 = 8LL * *(_QWORD *)&v17;
        v20 = 8;
        do
        {
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v16->_vptr$Writer + 11))(v16, ",", 1);
          v21 = (const Luau::AstTypeAnnotation *)v18[(unsigned __int64)v20 / 8];
          if ( v21 )
            Luau::Printer::visualizeTypeAnnotation(this, v21);
          v20 += 8;
        }
        while ( v19 != v20 );
      }
    }
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      ")",
      1);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "=>",
      2);
    v22 = this->writer;
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v22->_vptr$Writer + 11))(v22, "(", 1);
    v23 = typeAnnotation[2]._vptr$AstNode;
    if ( v23 )
    {
      v24 = (const Luau::AstTypeAnnotation **)typeAnnotation[1].location.end;
      Luau::Printer::visualizeTypeAnnotation(this, *v24);
      if ( v23 != (int (**)(void))((char *)&dword_0 + 1) )
      {
        v25 = 8LL * (_QWORD)v23;
        v26 = 8;
        do
        {
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v22->_vptr$Writer + 11))(v22, ",", 1);
          Luau::Printer::visualizeTypeAnnotation(this, v24[(unsigned __int64)v26 / 8]);
          v26 += 8;
        }
        while ( v25 != v26 );
      }
    }
    v13 = this->writer;
    goto LABEL_22;
  }
  if ( (*((unsigned int (__fastcall **)(const Luau::AstTypeAnnotation *))typeAnnotation->_vptr$AstNode + 1))(typeAnnotation) == dword_2AD5F48 )
  {
    v42 = this->writer;
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v42->_vptr$Writer + 11))(v42, "{", 1);
    if ( typeAnnotation[1].location.begin )
    {
      (*((void (__fastcall **)(Luau::Writer *, int (**)(void)))this->writer->_vptr$Writer + 4))(
        this->writer,
        typeAnnotation[1]._vptr$AstNode + 1);
      v27 = this->writer;
      v28 = *typeAnnotation[1]._vptr$AstNode;
      v29 = strlen((const char *)v28);
      (*((void (__fastcall **)(Luau::Writer *, int (*)(void), size_t))v27->_vptr$Writer + 9))(v27, v28, v29);
      if ( *((_QWORD *)typeAnnotation[1]._vptr$AstNode + 3) )
      {
        (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
          this->writer,
          ":",
          1);
        Luau::Printer::visualizeTypeAnnotation(
          this,
          *((const Luau::AstTypeAnnotation **)typeAnnotation[1]._vptr$AstNode + 3));
      }
      if ( *(_QWORD *)&typeAnnotation[1].location.begin >= 2u )
      {
        v30 = 1;
        v31 = 0;
        do
        {
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v42->_vptr$Writer + 11))(v42, ",", 1);
          (*((void (__fastcall **)(Luau::Writer *, int (**)(void)))this->writer->_vptr$Writer + 4))(
            this->writer,
            &typeAnnotation[1]._vptr$AstNode[v31 + 5]);
          v32 = this->writer;
          v33 = (const char *)typeAnnotation[1]._vptr$AstNode[v31 + 4];
          v34 = strlen(v33);
          (*((void (__fastcall **)(Luau::Writer *, const char *, size_t))v32->_vptr$Writer + 9))(v32, v33, v34);
          if ( typeAnnotation[1]._vptr$AstNode[v31 + 7] )
          {
            (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
              this->writer,
              ":",
              1);
            Luau::Printer::visualizeTypeAnnotation(
              this,
              (const Luau::AstTypeAnnotation *)typeAnnotation[1]._vptr$AstNode[v31 + 7]);
          }
          ++v30;
          v31 += 4;
        }
        while ( v30 < *(_QWORD *)&typeAnnotation[1].location.begin );
      }
      v35 = 0;
      if ( !*(_QWORD *)&typeAnnotation[1].location.end )
        goto LABEL_36;
    }
    else
    {
      v35 = 1;
      if ( !*(_QWORD *)&typeAnnotation[1].location.end )
      {
LABEL_36:
        v13 = this->writer;
        v14 = (void (__fastcall *)(Luau::Writer *, const char *, __int64))*((_QWORD *)v13->_vptr$Writer + 11);
        v15 = "}";
        goto LABEL_37;
      }
    }
    if ( !v35 )
      (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))v42->_vptr$Writer + 11))(v42, ",", 1);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "[",
      1);
    Luau::Printer::visualizeTypeAnnotation(this, **(const Luau::AstTypeAnnotation ***)&typeAnnotation[1].location.end);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "]",
      1);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      ":",
      1);
    Luau::Printer::visualizeTypeAnnotation(
      this,
      *(const Luau::AstTypeAnnotation **)(*(_QWORD *)&typeAnnotation[1].location.end + 8LL));
    goto LABEL_36;
  }
  if ( (*((unsigned int (__fastcall **)(const Luau::AstTypeAnnotation *))typeAnnotation->_vptr$AstNode + 1))(typeAnnotation) == dword_2AD5F68 )
  {
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 10))(
      this->writer,
      "typeof",
      6);
    (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
      this->writer,
      "(",
      1);
    Luau::Printer::visualize(this, (Luau::AstExpr *)typeAnnotation[1]._vptr$AstNode);
    v13 = this->writer;
LABEL_22:
    v14 = (void (__fastcall *)(Luau::Writer *, const char *, __int64))*((_QWORD *)v13->_vptr$Writer + 11);
    v15 = ")";
LABEL_37:
    v14(v13, v15, 1);
    return;
  }
  if ( (*((unsigned int (__fastcall **)(const Luau::AstTypeAnnotation *))typeAnnotation->_vptr$AstNode + 1))(typeAnnotation) == dword_2AD5F78 )
  {
    v36 = typeAnnotation[1].location.begin;
    if ( v36 )
    {
      for ( i = 0; i < *(_QWORD *)&v36; ++i )
      {
        if ( i != *(_QWORD *)&v36 - 1LL )
          goto LABEL_53;
        v38 = typeAnnotation[1]._vptr$AstNode[i];
        v39 = (*(__int64 (__fastcall **)(int (*)(void)))(*(_QWORD *)v38 + 8LL))(v38);
        if ( !v38 || v39 != dword_2AD5F38 )
          goto LABEL_53;
        v40 = typeAnnotation[1]._vptr$AstNode[i];
        if ( (*(unsigned int (__fastcall **)(int (*)(void)))(*(_QWORD *)v40 + 8LL))(v40) != dword_2AD5F38 )
          v40 = 0;
        v41 = (const char *)*((_QWORD *)v40 + 5);
        if ( v41 && !strcmp(v41, "nil") )
        {
          (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
            this->writer,
            "?",
            1);
        }
        else
        {
LABEL_53:
          if ( i )
          {
            (*((void (__fastcall **)(Luau::Writer *, char *, __int64))this->writer->_vptr$Writer + 7))(
              this->writer,
              (char *)typeAnnotation[1]._vptr$AstNode[i] + 8,
              2);
            (*((void (__fastcall **)(Luau::Writer *, const char *, __int64))this->writer->_vptr$Writer + 11))(
              this->writer,
              "|",
              1);
          }
          else
          {
            Luau::Printer::visualizeTypeAnnotation(
              this,
              *(const Luau::AstTypeAnnotation **)typeAnnotation[1]._vptr$AstNode);
          }
        }
        v36 = typeAnnotation[1].location.begin;
      }
    }
  }
}


// Address: 0x21a71a0 | Name: _GLOBAL__sub_I_Transpiler.cpp
void __cdecl GLOBAL__sub_I_Transpiler_cpp()
{
  __int64 v0; // rbx
  _BYTE v1[16]; // [rsp+0h] [rbp-240h]
  void *ptr; // [rsp+10h] [rbp-230h]
  __int128 v3; // [rsp+18h] [rbp-228h] BYREF
  __int64 v4; // [rsp+28h] [rbp-218h]
  __int128 v5; // [rsp+30h] [rbp-210h] BYREF
  __int64 v6; // [rsp+40h] [rbp-200h]
  __int128 v7; // [rsp+48h] [rbp-1F8h] BYREF
  __int64 v8; // [rsp+58h] [rbp-1E8h]
  __int128 v9; // [rsp+60h] [rbp-1E0h] BYREF
  __int64 v10; // [rsp+70h] [rbp-1D0h]
  char v11; // [rsp+78h] [rbp-1C8h] BYREF
  char v12[7]; // [rsp+79h] [rbp-1C7h] BYREF
  __int128 v13; // [rsp+80h] [rbp-1C0h]
  __int128 v14; // [rsp+90h] [rbp-1B0h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-1A0h]
  __int128 v16; // [rsp+A8h] [rbp-198h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-188h]
  __int128 v18; // [rsp+C0h] [rbp-180h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-170h]
  char v20; // [rsp+D8h] [rbp-168h] BYREF
  char v21[9]; // [rsp+D9h] [rbp-167h] BYREF
  __int16 v22; // [rsp+E2h] [rbp-15Eh]
  int v23; // [rsp+E4h] [rbp-15Ch]
  __int64 v24; // [rsp+E8h] [rbp-158h]
  __int128 v25; // [rsp+F0h] [rbp-150h] BYREF
  __int64 v26; // [rsp+100h] [rbp-140h]
  __int128 v27; // [rsp+108h] [rbp-138h] BYREF
  __int64 v28; // [rsp+118h] [rbp-128h]
  __int128 v29; // [rsp+120h] [rbp-120h] BYREF
  __int64 v30; // [rsp+130h] [rbp-110h]
  __int128 v31; // [rsp+138h] [rbp-108h] BYREF
  __int64 v32; // [rsp+148h] [rbp-F8h]
  __int128 v33; // [rsp+150h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+160h] [rbp-E0h]
  __int128 v35; // [rsp+168h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+178h] [rbp-C8h]
  char v37; // [rsp+180h] [rbp-C0h] BYREF
  char v38[7]; // [rsp+181h] [rbp-BFh] BYREF
  __int128 v39; // [rsp+188h] [rbp-B8h]
  char v40; // [rsp+198h] [rbp-A8h] BYREF
  char v41[7]; // [rsp+199h] [rbp-A7h] BYREF
  __int128 v42; // [rsp+1A0h] [rbp-A0h]
  __int128 v43; // [rsp+1B0h] [rbp-90h] BYREF
  __int64 v44; // [rsp+1C0h] [rbp-80h]
  __int128 v45; // [rsp+1C8h] [rbp-78h] BYREF
  __int64 v46; // [rsp+1D8h] [rbp-68h]
  __int128 v47; // [rsp+1E0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+1F0h] [rbp-50h]
  __int128 v49; // [rsp+1F8h] [rbp-48h] BYREF
  __int64 v50; // [rsp+208h] [rbp-38h]

  v3 = 0;
  v4 = 0;
  LOBYTE(v3) = 6;
  *(_DWORD *)((char *)&v3 + 1) = (_DWORD)&unk_646E61;
  v5 = 0;
  v6 = 0;
  strcpy((char *)&v5, "\nbreak");
  v7 = 0;
  v8 = 0;
  LOBYTE(v7) = 4;
  *(_WORD *)((char *)&v7 + 1) = 28516;
  BYTE3(v7) = 0;
  v9 = 0;
  v10 = 0;
  LOBYTE(v9) = 8;
  *(_DWORD *)((char *)&v9 + 1) = 1702063205;
  BYTE5(v9) = 0;
  v13 = 0;
  v11 = 12;
  strcpy(v12, "elseif");
  v14 = 0;
  v15 = 0;
  LOBYTE(v14) = 6;
  *(_DWORD *)((char *)&v14 + 1) = 6581861;
  v16 = 0;
  v17 = 0;
  strcpy((char *)&v16, "\nfalse");
  v18 = 0;
  v19 = 0;
  LOBYTE(v18) = 6;
  *(_DWORD *)((char *)&v18 + 1) = 7499622;
  v21[8] = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v20 = 16;
  strcpy(v21, "functio");
  v25 = 0;
  v26 = 0;
  LOBYTE(v25) = 4;
  *(_WORD *)((char *)&v25 + 1) = 26217;
  BYTE3(v25) = 0;
  v27 = 0;
  v28 = 0;
  LOBYTE(v27) = 4;
  *(_WORD *)((char *)&v27 + 1) = 28265;
  BYTE3(v27) = 0;
  v29 = 0;
  v30 = 0;
  strcpy((char *)&v29, "\nlocal");
  v31 = 0;
  v32 = 0;
  LOBYTE(v31) = 6;
  *(_DWORD *)((char *)&v31 + 1) = 7104878;
  v33 = 0;
  v34 = 0;
  LOBYTE(v33) = 6;
  *(_DWORD *)((char *)&v33 + 1) = 7630702;
  v35 = 0;
  v36 = 0;
  LOBYTE(v35) = 4;
  *(_WORD *)((char *)&v35 + 1) = 29295;
  BYTE3(v35) = 0;
  v39 = 0;
  v37 = 12;
  strcpy(v38, "repeat");
  v42 = 0;
  v40 = 12;
  strcpy(v41, "return");
  v43 = 0;
  v44 = 0;
  LOBYTE(v43) = 8;
  *(_DWORD *)((char *)&v43 + 1) = 1852139636;
  BYTE5(v43) = 0;
  v45 = 0;
  v46 = 0;
  LOBYTE(v45) = 8;
  *(_DWORD *)((char *)&v45 + 1) = 1702195828;
  BYTE5(v45) = 0;
  v47 = 0;
  v48 = 0;
  strcpy((char *)&v47, "\nuntil");
  v49 = 0;
  v50 = 0;
  strcpy((char *)&v49, "\nwhile");
  *(_OWORD *)&xmmword_2AD6040 = 0;
  qword_2AD6050 = 0;
  *(&xmmword_2AD6040 + 1) = operator new(0x1F8u);
  xmmword_2AD6040 = *(&xmmword_2AD6040 + 1);
  qword_2AD6050 = (__int64)*(&xmmword_2AD6040 + 1) + 504;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v3);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v5);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v7);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v9);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v11);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v14);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v16);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v18);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v20);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v25);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v27);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v29);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v31);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v33);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v35);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v37);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v40);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v43);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v45);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v47);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD6040 + 1), &v49);
  *(&xmmword_2AD6040 + 1) = (char *)*(&xmmword_2AD6040 + 1) + 24;
  v0 = 504;
  do
  {
    if ( (v1[v0] & 1) != 0 )
      operator delete(*(void **)((char *)&ptr + v0));
    v0 -= 24;
  }
  while ( v0 );
  __cxa_atexit((void (*)(void *))std::__vector_base<std::string>::~__vector_base, &xmmword_2AD6040, &dso_handle);
}


