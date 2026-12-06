// Address: 0x2192e10 | Name: _ZN4Luau9AllocatorC2Ev
void __fastcall Luau::Allocator::Allocator(Luau::Allocator *this)
{
  Luau::Allocator::Page *v1; // rax

  v1 = (Luau::Allocator::Page *)operator new(0x2008u);
  this->root = v1;
  this->offset = 0;
  v1->next = 0;
}


// Address: 0x2192e40 | Name: _ZN4Luau9AllocatorC2EOS0_
void __fastcall Luau::Allocator::Allocator(Luau::Allocator *this, Luau::Allocator *rhs)
{
  *this = *rhs;
  *rhs = 0;
}


// Address: 0x2192e50 | Name: _ZN4Luau9AllocatorD2Ev
void __fastcall Luau::Allocator::~Allocator(Luau::Allocator *this)
{
  Luau::Allocator::Page *root; // rdi
  Luau::Allocator::Page *next; // rbx

  root = this->root;
  if ( root )
  {
    do
    {
      next = root->next;
      operator delete(root);
      root = next;
    }
    while ( next );
  }
}


// Address: 0x2192e80 | Name: _ZN4Luau9Allocator8allocateEm
void *__fastcall Luau::Allocator::allocate(Luau::Allocator *this, size_t size)
{
  Luau::Allocator::Page *root; // rcx
  void *result; // rax
  size_t v5; // rdi
  Luau::Allocator::Page *v6; // rax

  root = this->root;
  if ( this->root
    && (result = (void *)((unsigned __int64)&root->data[this->offset + 7] & 0xFFFFFFFFFFFFFFF8LL),
        (char *)result + size <= (char *)&root[1]) )
  {
    this->offset = (size_t)result + size - (_QWORD)root->data;
  }
  else
  {
    v5 = 0x2000;
    if ( size > 0x2000 )
      v5 = size;
    v6 = (Luau::Allocator::Page *)operator new(v5 + 8);
    v6->next = this->root;
    this->root = v6;
    this->offset = size;
    return v6->data;
  }
  return result;
}


// Address: 0x2192f00 | Name: _ZN4Luau10ParseErrorC2ERKNS_8LocationERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall Luau::ParseError::ParseError(
        Luau::ParseError *this,
        const Luau::Location *location,
        const std::string *message)
{
  *(_QWORD *)this = off_29A9910;
  *(Luau::Location *)((char *)this + 8) = *location;
  std::string::basic_string((char *)this + 24, message);
}


// Address: 0x2192f40 | Name: _ZN4Luau10ParseErrorD2Ev
void __fastcall Luau::ParseError::~ParseError(Luau::ParseError *this)
{
  *(_QWORD *)this = off_29A9910;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  std::exception::~exception(this);
}


// Address: 0x2192f70 | Name: _ZN4Luau10ParseErrorD0Ev
void __fastcall Luau::ParseError::~ParseError(Luau::ParseError *this)
{
  *(_QWORD *)this = off_29A9910;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x2192fc0 | Name: _ZNK4Luau10ParseError11getLocationEv
const Luau::Location *__fastcall Luau::ParseError::getLocation(const Luau::ParseError *this)
{
  return (const Luau::Location *)((char *)this + 8);
}


// Address: 0x2192fd0 | Name: _ZN4Luau10ParseError5raiseERKNS_8LocationEPKcz
void __noreturn Luau::ParseError::raise(const Luau::Location *location, const char *format, ...)
{
  char *exception; // rbx
  va_list va; // [rsp+0h] [rbp-F8h] BYREF
  _BYTE v4[16]; // [rsp+18h] [rbp-E0h] BYREF

  va_start(va, format);
  RBX::vformat((RBX *)v4, format, va);
  exception = (char *)__cxa_allocate_exception(0x30u);
  *(_QWORD *)exception = off_29A9910;
  *(Luau::Location *)(exception + 8) = *location;
  std::string::basic_string(exception + 24, v4);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'Luau::ParseError,
    (void (*)(void *))Luau::ParseError::~ParseError);
}


// Address: 0x21930e0 | Name: _ZN4Luau6LexemeC2ERKNS_8LocationENS0_4TypeE
void __fastcall Luau::Lexeme::Lexeme(Luau::Lexeme *this, const Luau::Location *location, Luau::Lexeme::Type type)
{
  this->type = type;
  this->location = *location;
  this->data = 0;
}


// Address: 0x2193100 | Name: _ZN4Luau6LexemeC2ERKNS_8LocationEc
void __fastcall Luau::Lexeme::Lexeme(Luau::Lexeme *this, const Luau::Location *location, char character)
{
  this->type = (unsigned __int8)character;
  this->location = *location;
  this->data = 0;
}


// Address: 0x2193120 | Name: _ZN4Luau6LexemeC2ERKNS_8LocationENS0_4TypeEPKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall Luau::Lexeme::Lexeme(
        Luau::Lexeme *this,
        const Luau::Location *location,
        Luau::Lexeme::Type type,
        const std::string *data)
{
  this->type = type;
  this->location = *location;
  this->data = data;
}


// Address: 0x2193130 | Name: _ZN4Luau6LexemeC2ERKNS_8LocationENS0_4TypeEPKc
void __fastcall Luau::Lexeme::Lexeme(
        Luau::Lexeme *this,
        const Luau::Location *location,
        Luau::Lexeme::Type type,
        const char *name)
{
  this->type = type;
  this->location = *location;
  this->data = (const std::string *)name;
}


// Address: 0x2193140 | Name: _ZNK4Luau6Lexeme8toStringEv
Luau::Lexeme *__fastcall Luau::Lexeme::toString(Luau::Lexeme *this, unsigned int *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  char *v6; // rdx
  unsigned int v7; // edx

  v2 = *a2;
  switch ( (int)v2 )
  {
    case 257:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 8;
      strcpy((char *)&this->type + 1, "'=='");
      break;
    case 258:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 8;
      strcpy((char *)&this->type + 1, "'<='");
      break;
    case 259:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 8;
      strcpy((char *)&this->type + 1, "'>='");
      break;
    case 260:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 8;
      strcpy((char *)&this->type + 1, "'~='");
      break;
    case 261:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 8;
      strcpy((char *)&this->type + 1, "'..'");
      break;
    case 262:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      strcpy((char *)this, "\n'...'");
      break;
    case 263:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 8;
      strcpy((char *)&this->type + 1, "'=>'");
      break;
    case 264:
      v3 = *((_QWORD *)a2 + 3);
      if ( v3 )
      {
        if ( (*(_BYTE *)v3 & 1) != 0 )
          v4 = *(_QWORD *)(v3 + 16);
        else
          v4 = v3 + 1;
        RBX::format((RBX *)this, "\"%s\"", v4);
      }
      else
      {
        *(Luau::Location *)((char *)&this->location + 4) = 0;
        LOBYTE(this->type) = 12;
        strcpy((char *)&this->type + 1, "string");
      }
      break;
    case 265:
      v5 = *((_QWORD *)a2 + 3);
      if ( v5 )
      {
        if ( (*(_BYTE *)v5 & 1) != 0 )
          v6 = *(char **)(v5 + 16);
        else
          v6 = (char *)(v5 + 1);
        goto LABEL_31;
      }
      *(Luau::Location *)((char *)&this->location + 4) = 0;
      LOBYTE(this->type) = 12;
      strcpy((char *)&this->type + 1, "number");
      break;
    case 266:
      v6 = (char *)*((_QWORD *)a2 + 3);
      if ( v6 )
        goto LABEL_31;
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 20;
      strcpy((char *)&this->type + 1, "identifier");
      break;
    case 267:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      LOBYTE(this->type) = 14;
      *(_QWORD *)((char *)&this->type + 1) = 0x746E656D6D6F63LL;
      break;
    case 268:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      strcpy((char *)this, " malformed string");
      break;
    case 269:
      *(_OWORD *)&this->type = 0;
      *(_QWORD *)&this->location.end.column = 0;
      strcpy((char *)this, "$unfinished comment");
      break;
    default:
      if ( (_DWORD)v2 )
      {
        if ( (int)v2 > 255 )
        {
          v7 = v2 - 270;
          if ( v7 > 0x14 )
          {
            *(_OWORD *)&this->type = 0;
            *(_QWORD *)&this->location.end.column = 0;
            LOBYTE(this->type) = 18;
            strcpy((char *)&this->type + 1, "<unknown>");
          }
          else
          {
            v6 = off_29A9950[v7];
LABEL_31:
            RBX::format((RBX *)this, "'%s'", v6);
          }
        }
        else
        {
          RBX::format((RBX *)this, "'%c'", v2);
        }
      }
      else
      {
        *(_OWORD *)&this->type = 0;
        *(_QWORD *)&this->location.end.column = 0;
        strcpy((char *)this, "\n<eof>");
      }
      break;
  }
  return this;
}


// Address: 0x2193440 | Name: _ZN4Luau12AstNameTable9addStaticEPKcNS_6Lexeme4TypeE
Luau::AstName __fastcall Luau::AstNameTable::addStatic(
        Luau::AstNameTable *this,
        const char *name,
        Luau::Lexeme::Type type)
{
  std::pair<const char *,Luau::AstNameTable::Entry> *inserted; // rax
  char *key; // [rsp+8h] [rbp-20h] BYREF

  key = (char *)name;
  if ( *((_QWORD *)this + 3) >= (unsigned __int64)((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3) >> 2 )
    RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::rehash(this);
  inserted = RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::insert_unsafe(
               this,
               (const char *const *)&key);
  inserted->second.value.value = name;
  inserted->second.type = type;
  return (Luau::AstName)name;
}


// Address: 0x21934a0 | Name: _ZN4Luau12AstNameTable16getOrAddWithTypeEPKc
std::pair<Luau::AstName,Luau::Lexeme::Type> __fastcall Luau::AstNameTable::getOrAddWithType(
        Luau::AstNameTable *this,
        const char *name)
{
  char *v3; // rbx
  char *v4; // r12
  size_t v5; // rax
  __int64 *v6; // r13
  size_t v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rax
  char *s; // [rsp+0h] [rbp-38h] BYREF
  char *key; // [rsp+8h] [rbp-30h] BYREF
  std::pair<Luau::AstName,Luau::Lexeme::Type> result; // 0:rax.12

  s = (char *)name;
  result.first.value = (const char *)RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::find(
                                       this,
                                       (const char *const *)&s);
  if ( result.first.value )
  {
    v3 = (char *)*((_QWORD *)result.first.value + 1);
    result.second = *((_DWORD *)result.first.value + 4);
  }
  else
  {
    v4 = s;
    v5 = strlen(s);
    v6 = (__int64 *)*((_QWORD *)this + 6);
    v7 = v5 + 1;
    v8 = *v6;
    if ( *v6 && (v3 = (char *)((v8 + v6[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v3[v7] <= v8 + 8200) )
    {
      v6[1] = (__int64)&v3[v7 - (v8 + 8)];
    }
    else
    {
      v9 = 0x2000;
      if ( v7 > 0x2000 )
        v9 = v7;
      v10 = operator new(v9 + 8);
      *v10 = *v6;
      *v6 = (__int64)v10;
      v6[1] = v7;
      v3 = (char *)(v10 + 1);
      v4 = s;
    }
    memcpy(v3, v4, v7);
    key = v3;
    if ( *((_QWORD *)this + 3) >= (unsigned __int64)((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3) >> 2 )
      RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::rehash(this);
    result.first.value = (const char *)RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::insert_unsafe(
                                         this,
                                         (const char *const *)&key);
    *((_QWORD *)result.first.value + 1) = v3;
    *((_DWORD *)result.first.value + 4) = 266;
    result.second = Luau::Lexeme::Type::Name;
  }
  result.first.value = v3;
  return result;
}


// Address: 0x21935c0 | Name: j__ZN4Luau12AstNameTable16getOrAddWithTypeEPKc
// attributes: thunk
Luau::AstName __fastcall Luau::AstNameTable::getOrAddWithType(Luau::AstNameTable *this, const char *name)
{
  return (Luau::AstName)_ZN4Luau12AstNameTable16getOrAddWithTypeEPKc(this, name).first.value;
}


// Address: 0x21935d0 | Name: _ZN4Luau12AstNameTable3getEPKc
Luau::AstName __fastcall Luau::AstNameTable::get(Luau::AstNameTable *this, const char *name)
{
  const std::pair<const char *,Luau::AstNameTable::Entry> *v2; // rax
  const char *v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = name;
  v2 = RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::find(
         this,
         &v4);
  if ( v2 )
    return (Luau::AstName)v2->second.value.value;
  else
    return 0;
}


// Address: 0x21935f0 | Name: _ZN4Luau5LexerC2EPKcmRNS_12AstNameTableEb
void __fastcall Luau::Lexer::Lexer(
        Luau::Lexer *this,
        const char *buffer,
        size_t bufferSize,
        Luau::AstNameTable *names,
        bool skipComments)
{
  char **v6; // rbx
  unsigned __int64 i; // rbp
  char *v8; // r12
  std::pair<const char *,Luau::AstNameTable::Entry> *inserted; // rax
  char *key; // [rsp+10h] [rbp-38h] BYREF

  *(_QWORD *)this = buffer;
  *((_QWORD *)this + 1) = bufferSize;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 10) = 0;
  *(_OWORD *)((char *)this + 60) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 11) = names;
  *((_BYTE *)this + 96) = skipComments;
  v6 = off_29A9950;
  for ( i = 270; i < 0x123; ++i )
  {
    v8 = *v6;
    key = *v6;
    if ( *((_QWORD *)names + 3) >= (unsigned __int64)((__int64)(*((_QWORD *)names + 1) - *(_QWORD *)names) >> 3) >> 2 )
      RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::rehash(names);
    inserted = RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::insert_unsafe(
                 names,
                 (const char *const *)&key);
    inserted->second.value.value = v8;
    inserted->second.type = i;
    ++v6;
  }
}


// Address: 0x21936e0 | Name: _ZN4Luau5Lexer4nextEv
const Luau::Lexeme *__fastcall Luau::Lexer::next(Luau::Lexer *this)
{
  _OWORD *v1; // r14
  __int64 v2; // r12
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm0
  Luau::Lexeme v10; // [rsp+8h] [rbp-40h] BYREF

  v1 = (_OWORD *)((char *)this + 56);
  v2 = 0x100003A00LL;
  do
  {
    v3 = *((unsigned int *)this + 4);
    v4 = *((_QWORD *)this + 1);
    if ( v4 > v3 )
    {
      v5 = *(_QWORD *)this;
      v6 = *((_DWORD *)this + 4);
      do
      {
        v7 = *(unsigned __int8 *)(v5 + v3);
        if ( v7 > 0x20 )
          break;
        if ( _bittest64(&v2, v7) )
        {
          ++v6;
        }
        else
        {
          if ( v7 != 10 )
            break;
          ++*((_DWORD *)this + 5);
          *((_DWORD *)this + 6) = ++v6;
        }
        *((_DWORD *)this + 4) = v6;
        v3 = v6;
      }
      while ( v4 > v6 );
    }
    Luau::Lexer::readNext(&v10, this);
    v8 = *(_OWORD *)&v10.type;
    *(_OWORD *)((char *)this + 72) = *(_OWORD *)&v10.location.end.column;
    *v1 = v8;
  }
  while ( *((_BYTE *)this + 96) && *(_DWORD *)v1 == 267 );
  return (const Luau::Lexeme *)((char *)this + 56);
}


// Address: 0x21937a0 | Name: _ZNK4Luau5Lexer6peekchEv
char __fastcall Luau::Lexer::peekch(const Luau::Lexer *this)
{
  unsigned __int64 v1; // rax

  v1 = *((unsigned int *)this + 4);
  if ( *((_QWORD *)this + 1) <= v1 )
    return 0;
  else
    return *(_BYTE *)(*(_QWORD *)this + v1);
}


// Address: 0x21937c0 | Name: _ZN4Luau5Lexer7consumeEv
void __fastcall Luau::Lexer::consume(Luau::Lexer *this)
{
  __int64 v1; // rax
  int v2; // eax

  v1 = *((unsigned int *)this + 4);
  if ( *(_BYTE *)(*(_QWORD *)this + v1) == 10 )
  {
    ++*((_DWORD *)this + 5);
    v2 = v1 + 1;
    *((_DWORD *)this + 6) = v2;
  }
  else
  {
    v2 = v1 + 1;
  }
  *((_DWORD *)this + 4) = v2;
}


// Address: 0x21937f0 | Name: _ZN4Luau5Lexer8readNextEv
Luau::Lexeme *__fastcall Luau::Lexer::readNext(Luau::Lexeme *__return_ptr retstr, Luau::Lexer *this)
{
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned __int64 v6; // r13
  unsigned int v7; // ebp
  unsigned int v8; // ecx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rsi
  __int64 v11; // r11
  char v12; // di
  Luau::Position v13; // r12
  __int64 v15; // rbp
  unsigned __int64 v16; // rax
  unsigned int v17; // r13d
  unsigned int v18; // r13d
  unsigned int v19; // r8d
  unsigned int v20; // r13d
  unsigned int v21; // r13d
  unsigned __int64 v22; // r13
  unsigned int v23; // r13d
  unsigned int v24; // r13d
  int v25; // r13d
  char v26; // dl
  unsigned __int64 v27; // rdx
  int v28; // eax
  char v29; // bl
  int v30; // edx
  __int64 v31; // rbp
  const std::string *v32; // rbx
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  Luau::Position v38; // r12
  unsigned int v39; // r12d
  __int64 v40; // rbp
  char v41; // al
  bool v42; // zf
  _QWORD *v43; // r9
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rbx
  unsigned __int8 v46; // al
  unsigned __int64 v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // rbp
  unsigned __int64 v50; // rax
  Luau::Position v51; // r12
  char *v52; // rax
  char *v53; // rsi
  char *v54; // rcx
  unsigned __int64 v55; // rcx
  char v56; // dl
  _BYTE *v57; // rax
  unsigned __int64 v58; // r12
  _QWORD *v59; // r8
  unsigned __int64 v60; // r9
  _BYTE *v61; // rcx
  __int64 v62; // r11
  __int64 v63; // rdx
  char v64; // al
  char v65; // bl
  __int64 v66; // rbx
  const char *v67; // r9
  std::pair<Luau::AstName,Luau::Lexeme::Type> v68; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rbx
  __int64 v71; // rsi
  __int64 v72; // rdi
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int64 v79; // rsi
  __int128 v80; // xmm1
  unsigned __int64 v81; // [rsp+8h] [rbp-60h]
  unsigned __int64 v82; // [rsp+10h] [rbp-58h]
  unsigned __int64 v83; // [rsp+18h] [rbp-50h]
  __int64 v84; // [rsp+20h] [rbp-48h]
  __int64 v85; // [rsp+28h] [rbp-40h]
  unsigned __int64 v86; // [rsp+30h] [rbp-38h]

  v4 = *((_DWORD *)this + 5);
  v5 = v4;
  v6 = *((unsigned int *)this + 4);
  v7 = *((_DWORD *)this + 6);
  v8 = *((_DWORD *)this + 4) - v7;
  v9 = (unsigned __int64)v8 << 32;
  v10 = *((_QWORD *)this + 1);
  if ( v10 <= v6 )
  {
LABEL_6:
    v13 = (Luau::Position)(v4 | v9);
    retstr->type = Luau::Lexeme::Type::Eof;
    goto LABEL_7;
  }
  v11 = *(_QWORD *)this;
  v12 = *(_BYTE *)(*(_QWORD *)this + v6);
  switch ( v12 )
  {
    case '"':
    case '\'':
      Luau::Lexer::readString(retstr, this, (Luau::Lexer *)((char *)this + 32));
      return retstr;
    case '#':
    case '$':
    case '%':
    case '&':
    case '(':
    case ')':
    case '*':
    case '+':
    case ',':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case ';':
    case '?':
    case '@':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
      goto LABEL_10;
    case '-':
      v22 = (unsigned int)(v6 + 1);
      if ( v10 > v22 && *(_BYTE *)(v11 + v22) == 45 )
      {
        Luau::Lexer::readCommentBody(retstr, this);
        return retstr;
      }
      if ( v12 == 10 )
      {
        *((_DWORD *)this + 5) = v4 + 1;
        *((_DWORD *)this + 6) = v22;
      }
      *((_DWORD *)this + 4) = v22;
      v13 = (Luau::Position)(v4 | v9);
      ++v8;
      retstr->type = 45;
      goto LABEL_7;
    case '.':
      if ( v12 == 10 )
      {
        *((_DWORD *)this + 5) = v4 + 1;
        v23 = v6 + 1;
        *((_DWORD *)this + 6) = v23;
      }
      else
      {
        v23 = v6 + 1;
      }
      *((_DWORD *)this + 4) = v23;
      if ( v10 <= v23 )
        goto LABEL_95;
      v35 = *(char *)(v11 + v23);
      if ( v35 == 46 )
      {
        v36 = v23 + 1;
        *((_DWORD *)this + 4) = v36;
        if ( v10 > v36 && *(_BYTE *)(v11 + v36) == 46 )
        {
          *((_DWORD *)this + 4) = v23 + 2;
          v13 = (Luau::Position)(v4 | v9);
          v8 += 3;
          retstr->type = Luau::Lexeme::Type::Dot3;
        }
        else
        {
          v13 = (Luau::Position)(v4 | v9);
          v8 += 2;
          retstr->type = Luau::Lexeme::Type::Dot2;
        }
      }
      else
      {
        if ( (unsigned int)(v35 - 48) <= 9 )
        {
          v32 = (Luau::Lexer *)((char *)this + 32);
          v49 = v4;
          Luau::Lexer::readNumber(this, (Luau::Lexer *)((char *)this + 32), v23 - 1);
          v50 = *((unsigned int *)this + 5)
              | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
          v51 = (Luau::Position)(v49 | v9);
          retstr->type = Luau::Lexeme::Type::Number;
          goto LABEL_123;
        }
LABEL_95:
        v13 = (Luau::Position)(v4 | v9);
        ++v8;
        retstr->type = 46;
      }
      goto LABEL_7;
    case '<':
      if ( v12 == 10 )
      {
        *((_DWORD *)this + 5) = v4 + 1;
        v21 = v6 + 1;
        *((_DWORD *)this + 6) = v21;
      }
      else
      {
        v21 = v6 + 1;
      }
      *((_DWORD *)this + 4) = v21;
      if ( v10 > v21 && *(_BYTE *)(v11 + v21) == 61 )
      {
        *((_DWORD *)this + 4) = v21 + 1;
        v13 = (Luau::Position)(v4 | v9);
        v8 += 2;
        retstr->type = Luau::Lexeme::Type::LessEqual;
      }
      else
      {
        v13 = (Luau::Position)(v4 | v9);
        ++v8;
        retstr->type = 60;
      }
      goto LABEL_7;
    case '=':
      if ( v12 == 10 )
      {
        *((_DWORD *)this + 5) = v4 + 1;
        v17 = v6 + 1;
        *((_DWORD *)this + 6) = v17;
      }
      else
      {
        v17 = v6 + 1;
      }
      *((_DWORD *)this + 4) = v17;
      if ( v10 <= v17 )
        goto LABEL_41;
      v26 = *(_BYTE *)(v11 + v17);
      if ( v26 == 62 )
      {
        *((_DWORD *)this + 4) = v17 + 1;
        v13 = (Luau::Position)(v4 | v9);
        v8 += 2;
        retstr->type = Luau::Lexeme::Type::FatArrow;
      }
      else if ( v26 == 61 )
      {
        *((_DWORD *)this + 4) = v17 + 1;
        v13 = (Luau::Position)(v4 | v9);
        v8 += 2;
        retstr->type = Luau::Lexeme::Type::Equal;
      }
      else
      {
LABEL_41:
        v13 = (Luau::Position)(v4 | v9);
        ++v8;
        retstr->type = 61;
      }
      goto LABEL_7;
    case '>':
      if ( v12 == 10 )
      {
        *((_DWORD *)this + 5) = v4 + 1;
        v18 = v6 + 1;
        *((_DWORD *)this + 6) = v18;
      }
      else
      {
        v18 = v6 + 1;
      }
      *((_DWORD *)this + 4) = v18;
      if ( v10 > v18 && *(_BYTE *)(v11 + v18) == 61 )
      {
        *((_DWORD *)this + 4) = v18 + 1;
        v13 = (Luau::Position)(v4 | v9);
        v8 += 2;
        retstr->type = Luau::Lexeme::Type::GreaterEqual;
      }
      else
      {
        v13 = (Luau::Position)(v4 | v9);
        ++v8;
        retstr->type = 62;
      }
      goto LABEL_7;
    case '[':
      if ( v12 == 10 )
      {
        v19 = v4 + 1;
        *((_DWORD *)this + 5) = v4 + 1;
        v20 = v6 + 1;
        *((_DWORD *)this + 6) = v20;
        v7 = v20;
      }
      else
      {
        v20 = v6 + 1;
        v19 = v4;
      }
      *((_DWORD *)this + 4) = v20;
      v27 = v20;
      v28 = 0;
      v29 = 0;
      if ( v10 <= v20 )
        goto LABEL_54;
      v28 = 0;
      while ( 1 )
      {
        v29 = *(_BYTE *)(v11 + v27);
        if ( v29 != 61 )
          break;
        v27 = (unsigned int)(v27 + 1);
        *((_DWORD *)this + 4) = v27;
        ++v28;
        if ( v10 <= v27 )
        {
          v29 = 0;
          break;
        }
      }
      v20 = v27;
LABEL_54:
      v30 = v28 ^ -(v12 != v29);
      if ( v30 < 0 )
      {
        if ( v30 != -1 )
        {
          v37 = ((unsigned __int64)(v20 - v7) << 32) | v19;
          v38 = (Luau::Position)(v4 | v9);
LABEL_78:
          retstr->type = Luau::Lexeme::Type::BrokenString;
LABEL_148:
          retstr->location.begin = v38;
          retstr->location.end = (Luau::Position)v37;
          goto LABEL_8;
        }
        v13 = (Luau::Position)(v4 | v9);
        ++v8;
        retstr->type = 91;
LABEL_7:
        retstr->location.begin = v13;
        retstr->location.end.line = v4;
        retstr->location.end.column = v8;
LABEL_8:
        retstr->data = 0;
        return retstr;
      }
      v31 = v4;
      v32 = (Luau::Lexer *)((char *)this + 32);
      if ( !Luau::Lexer::readLongString(this, (Luau::Lexer *)((char *)this + 32), v30) )
      {
        v37 = *((unsigned int *)this + 5)
            | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
        v38 = (Luau::Position)(v31 | v9);
        goto LABEL_78;
      }
      v33 = *((unsigned __int8 *)this + 32);
      v34 = v31;
      if ( (v33 & 1) == 0 )
      {
        if ( !(v33 >> 1) )
          goto LABEL_122;
        goto LABEL_99;
      }
      if ( *((_QWORD *)this + 5) )
      {
LABEL_99:
        v52 = (char *)this + 33;
        v53 = (char *)this + 33;
        if ( (v33 & 1) != 0 )
          v53 = (char *)*((_QWORD *)this + 6);
        v54 = v53 + 1;
        if ( *v53 == 13 && *v54 == 10 )
        {
          v54 = v53 + 2;
        }
        else if ( *v53 != 10 )
        {
          v54 = v53;
        }
        while ( 1 )
        {
          v56 = *v54;
          if ( *v54 == 13 )
          {
            if ( v54[1] != 10 )
              goto LABEL_113;
            *v53 = 10;
            v54 += 2;
            ++v53;
          }
          else
          {
            if ( !v56 )
            {
              if ( (*((_BYTE *)this + 32) & 1) != 0 )
                v52 = (char *)*((_QWORD *)this + 6);
              std::string::resize((char *)this + 32, v53 - v52, 0);
              v34 = v31;
              break;
            }
LABEL_113:
            ++v54;
            *v53++ = v56;
          }
        }
      }
LABEL_122:
      v50 = *((unsigned int *)this + 5)
          | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
      v51 = (Luau::Position)(v34 | v9);
      retstr->type = Luau::Lexeme::Type::String;
LABEL_123:
      retstr->location.begin = v51;
      retstr->location.end = (Luau::Position)v50;
      retstr->data = v32;
      return retstr;
    default:
      if ( v12 == 126 )
      {
        if ( v12 == 10 )
        {
          *((_DWORD *)this + 5) = v4 + 1;
          v24 = v6 + 1;
          *((_DWORD *)this + 6) = v24;
        }
        else
        {
          v24 = v6 + 1;
        }
        *((_DWORD *)this + 4) = v24;
        if ( v10 > v24 && *(_BYTE *)(v11 + v24) == 61 )
        {
          *((_DWORD *)this + 4) = v24 + 1;
          v13 = (Luau::Position)(v4 | v9);
          v8 += 2;
          retstr->type = Luau::Lexeme::Type::NotEqual;
        }
        else
        {
          v13 = (Luau::Position)(v4 | v9);
          ++v8;
          retstr->type = 126;
        }
        goto LABEL_7;
      }
      if ( !v12 )
        goto LABEL_6;
LABEL_10:
      if ( (unsigned int)(v12 - 48) <= 9 )
      {
        v15 = v4;
        Luau::Lexer::readNumber(this, (Luau::Lexer *)((char *)this + 32), v6);
        v16 = *((unsigned int *)this + 5)
            | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
        retstr->type = Luau::Lexeme::Type::Number;
        retstr->location.begin = (Luau::Position)(v15 | v9);
        retstr->location.end = (Luau::Position)v16;
        retstr->data = (Luau::Lexer *)((char *)this + 32);
        return retstr;
      }
      if ( (v12 | 0x20u) - 97 >= 0x1A && v12 != 95 )
      {
        if ( v12 < 0 && stru_2AD5FC0.value )
          Luau::Lexer::raiseUtf8Error(this);
        if ( v12 == 10 )
        {
          *((_DWORD *)this + 5) = v4 + 1;
          v25 = v6 + 1;
          *((_DWORD *)this + 6) = v25;
        }
        else
        {
          v25 = v6 + 1;
        }
        *((_DWORD *)this + 4) = v25;
        v13 = (Luau::Position)(v4 | v9);
        ++v8;
        retstr->type = (unsigned __int8)v12;
        goto LABEL_7;
      }
      v83 = (unsigned __int64)v8 << 32;
      v81 = v11 + v6;
      v39 = v6;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v12 == 10 )
          {
            *((_DWORD *)this + 5) = ++v4;
            *((_DWORD *)this + 6) = ++v39;
          }
          else
          {
            ++v39;
          }
          *((_DWORD *)this + 4) = v39;
          v40 = v39;
          v41 = v10 <= v39 ? 0 : *(_BYTE *)(v11 + v39);
          if ( (unsigned int)((v41 | 0x20) - 97) > 0x19 )
            break;
          v12 = *(_BYTE *)(v11 + v39);
        }
        if ( v10 <= v39 )
          break;
        v12 = *(_BYTE *)(v11 + v39);
        if ( (unsigned int)(v12 - 48) >= 0xA )
        {
          v42 = v12 == 95;
          v12 = 95;
          if ( !v42 )
            break;
        }
      }
      v43 = (_QWORD *)((char *)this + 32);
      v86 = v11 + v39;
      v44 = v11 + v6;
      v45 = v39 - v6;
      v46 = *((_BYTE *)this + 32);
      if ( (v46 & 1) != 0 )
      {
        v48 = *v43;
        v47 = (*v43 & 0xFFFFFFFFFFFFFFFELL) - 1;
      }
      else
      {
        v47 = 22;
        LOBYTE(v48) = *((_BYTE *)this + 32);
      }
      v82 = v39 - v6;
      if ( v45 > v47 )
      {
        v85 = v11;
        v84 = v5;
        if ( (v46 & 1) != 0 )
          v55 = *((_QWORD *)this + 5);
        else
          v55 = (unsigned __int64)v46 >> 1;
        std::string::__grow_by((char *)this + 32, v47, v45 - v47, v55, 0, v55, 0);
        v43 = (_QWORD *)((char *)this + 32);
        LOBYTE(v48) = *((_BYTE *)this + 32);
        v5 = v84;
        v11 = v85;
        v44 = v81;
        v45 = v39 - v6;
      }
      if ( (v48 & 1) != 0 )
      {
        v57 = (_BYTE *)*((_QWORD *)this + 6);
        if ( (_DWORD)v6 != v39 )
        {
LABEL_132:
          v59 = v43;
          v60 = v39 - v6;
          v58 = v83;
          if ( v40 - v6 < 0x20 || (unsigned __int64)v57 < v86 && v44 < (unsigned __int64)&v57[v60] )
          {
            v61 = v57;
            v43 = v59;
            goto LABEL_136;
          }
          v70 = v60 & 0xFFFFFFFFFFFFFFE0LL;
          v71 = ((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
          if ( (v60 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
          {
            v73 = v11 + v6 + 112;
            v74 = v71 - ((((v60 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
            v72 = 0;
            do
            {
              v75 = *(_OWORD *)(v73 + v72 - 96);
              *(_OWORD *)&v57[v72] = *(_OWORD *)(v11 + v6 + v72);
              *(_OWORD *)&v57[v72 + 16] = v75;
              v76 = *(_OWORD *)(v73 + v72 - 64);
              *(_OWORD *)&v57[v72 + 32] = *(_OWORD *)(v73 + v72 - 80);
              *(_OWORD *)&v57[v72 + 48] = v76;
              v77 = *(_OWORD *)(v73 + v72 - 32);
              *(_OWORD *)&v57[v72 + 64] = *(_OWORD *)(v73 + v72 - 48);
              *(_OWORD *)&v57[v72 + 80] = v77;
              v78 = *(_OWORD *)(v73 + v72);
              *(_OWORD *)&v57[v72 + 96] = *(_OWORD *)(v73 + v72 - 16);
              *(_OWORD *)&v57[v72 + 112] = v78;
              v72 += 128;
              v74 += 4;
            }
            while ( v74 );
            if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              goto LABEL_157;
          }
          else
          {
            v72 = 0;
            if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            {
LABEL_157:
              v42 = v60 == v70;
              v43 = v59;
              if ( v42 )
                goto LABEL_138;
              v61 = &v57[v70];
              v44 = v70 + v81;
LABEL_136:
              v62 = v40 + v11 - v44;
              v63 = 0;
              do
              {
                v61[v63] = *(_BYTE *)(v44 + v63);
                ++v63;
              }
              while ( v62 != v63 );
LABEL_138:
              v45 = v82;
              v57 += v82;
LABEL_139:
              *v57 = 0;
              v64 = *(_BYTE *)v43;
              if ( (*(_BYTE *)v43 & 1) != 0 )
              {
                *((_QWORD *)this + 5) = v45;
              }
              else
              {
                v65 = 2 * v45;
                *(_BYTE *)v43 = v65;
                v64 = v65;
              }
              v66 = v5;
              if ( (v64 & 1) != 0 )
                v67 = (const char *)*((_QWORD *)this + 6);
              else
                v67 = (char *)v43 + 1;
              v68 = Luau::AstNameTable::getOrAddWithType((Luau::AstNameTable *)*((_QWORD *)this + 11), v67);
              if ( v68.second == Luau::Lexeme::Type::Name )
              {
                v69 = *((unsigned int *)this + 5)
                    | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
                retstr->type = Luau::Lexeme::Type::Name;
                retstr->location.begin = (Luau::Position)(v66 | v58);
                retstr->location.end = (Luau::Position)v69;
                retstr->data = (const std::string *)v68.first.value;
                return retstr;
              }
              v37 = *((unsigned int *)this + 5)
                  | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
              v38 = (Luau::Position)(v66 | v58);
              retstr->type = v68.second;
              goto LABEL_148;
            }
          }
          v79 = -v71;
          do
          {
            v80 = *(_OWORD *)(v11 + v6 + 16 + v72);
            *(_OWORD *)&v57[v72] = *(_OWORD *)(v11 + v6 + v72);
            *(_OWORD *)&v57[v72 + 16] = v80;
            v72 += 32;
            ++v79;
          }
          while ( v79 );
          goto LABEL_157;
        }
      }
      else
      {
        v57 = (char *)v43 + 1;
        if ( (_DWORD)v6 != v39 )
          goto LABEL_132;
      }
      v58 = v83;
      goto LABEL_139;
  }
}


// Address: 0x21940f0 | Name: _ZNK4Luau5Lexer7currentEv
const Luau::Lexeme *__fastcall Luau::Lexer::current(const Luau::Lexer *this)
{
  return (const Luau::Lexeme *)((char *)this + 56);
}


// Address: 0x2194100 | Name: _ZN4Luau5Lexer10isReservedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall Luau::Lexer::isReserved(const std::string *word)
{
  const char **v1; // r12
  unsigned __int64 v2; // rbx
  const char *v3; // r15
  size_t v4; // rax
  unsigned __int64 v5; // rcx

  v1 = (const char **)off_29A9950;
  v2 = 270;
  while ( 1 )
  {
    v3 = *v1;
    v4 = strlen(*v1);
    v5 = *(unsigned __int8 *)word;
    if ( (v5 & 1) != 0 )
      break;
    if ( v4 == v5 >> 1 )
      goto LABEL_6;
LABEL_7:
    ++v2;
    ++v1;
    if ( v2 >= 0x123 )
      return 0;
  }
  if ( v4 != *((_QWORD *)word + 1) )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(word, 0, -1, v3, v4) )
    goto LABEL_7;
  return 1;
}


// Address: 0x2194190 | Name: _ZNK4Luau5Lexer6peekchEj
char __fastcall Luau::Lexer::peekch(const Luau::Lexer *this, unsigned int lookahead)
{
  unsigned __int64 v2; // rsi

  v2 = *((_DWORD *)this + 4) + lookahead;
  if ( *((_QWORD *)this + 1) <= v2 )
    return 0;
  else
    return *(_BYTE *)(*(_QWORD *)this + v2);
}


// Address: 0x21941b0 | Name: _ZNK4Luau5Lexer8positionEv
Luau::Position __fastcall Luau::Lexer::position(const Luau::Lexer *this)
{
  return (Luau::Position)(*((unsigned int *)this + 5)
                        | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32));
}


// Address: 0x21941d0 | Name: _ZN4Luau5Lexer15readCommentBodyEv
Luau::Lexeme *__fastcall Luau::Lexer::readCommentBody(Luau::Lexeme *__return_ptr retstr, Luau::Lexer *this)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // r9d
  __int64 v7; // r15
  __int64 v8; // r10
  unsigned int v9; // r8d
  unsigned int v10; // esi
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  Luau::Position v13; // r15
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  int v16; // edi
  char v17; // cl
  bool LongString; // al
  unsigned __int64 v19; // rcx
  Luau::Lexeme::Type v20; // eax
  char v21; // cl

  v4 = *((unsigned int *)this + 5);
  v5 = *((unsigned int *)this + 4);
  v6 = *((_DWORD *)this + 6);
  v7 = (unsigned int)(*((_DWORD *)this + 4) - v6);
  v8 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + v5) == 10 )
  {
    v9 = v4 + 1;
    *((_DWORD *)this + 5) = v4 + 1;
    v6 = v5 + 1;
    *((_DWORD *)this + 6) = v5 + 1;
    v10 = v5 + 1;
  }
  else
  {
    v10 = v5 + 1;
    v9 = v4;
  }
  v11 = v7 << 32;
  *((_DWORD *)this + 4) = v10;
  if ( *(_BYTE *)(v8 + v10) == 10 )
  {
    *((_DWORD *)this + 5) = ++v9;
    LODWORD(v12) = v10 + 1;
    *((_DWORD *)this + 6) = v12;
    v6 = v12;
  }
  else
  {
    LODWORD(v12) = v10 + 1;
  }
  v13 = (Luau::Position)(v4 | v11);
  *((_DWORD *)this + 4) = v12;
  v14 = (unsigned int)v12;
  v15 = *((_QWORD *)this + 1);
  if ( v15 > (unsigned int)v12 && *(_BYTE *)(v8 + (unsigned int)v12) == 91 )
  {
    v12 = (unsigned int)(v12 + 1);
    *((_DWORD *)this + 4) = v12;
    v16 = 0;
    v17 = 0;
    if ( v15 > v12 )
    {
      v16 = 0;
      while ( 1 )
      {
        v17 = *(_BYTE *)(v8 + v12);
        if ( v17 != 61 )
          break;
        v12 = (unsigned int)(v12 + 1);
        *((_DWORD *)this + 4) = v12;
        ++v16;
        if ( v15 <= v12 )
        {
          v17 = 0;
          break;
        }
      }
    }
    if ( (v16 ^ -(v17 != 91)) >= 0 )
    {
      LongString = Luau::Lexer::readLongString(this, (Luau::Lexer *)((char *)this + 32), v16 ^ -(v17 != 91));
      v19 = *((unsigned int *)this + 5)
          | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6)) << 32);
      v20 = 2 * !LongString + 267;
      goto LABEL_22;
    }
    v14 = (unsigned int)v12;
  }
  if ( v15 > v14 )
  {
    do
    {
      v21 = *(_BYTE *)(v8 + v14);
      if ( !v21 )
        break;
      if ( v21 == 10 )
        break;
      v12 = (unsigned int)(v12 + 1);
      *((_DWORD *)this + 4) = v12;
      v14 = v12;
    }
    while ( v15 > v12 );
  }
  v19 = ((unsigned __int64)(unsigned int)(v12 - v6) << 32) | v9;
  v20 = Luau::Lexeme::Type::Comment;
LABEL_22:
  retstr->type = v20;
  retstr->location.begin = v13;
  retstr->location.end = (Luau::Position)v19;
  retstr->data = 0;
  return retstr;
}


// Address: 0x2194320 | Name: _ZN4Luau5Lexer17skipLongSeparatorEv
int __fastcall Luau::Lexer::skipLongSeparator(Luau::Lexer *this)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // r9
  unsigned __int64 v3; // r10
  char v4; // r8
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  int v7; // esi
  char v8; // dl
  int v9; // eax

  v1 = *((unsigned int *)this + 4);
  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1);
  v4 = *(_BYTE *)(*(_QWORD *)this + v1);
  if ( v3 <= v1 )
    v4 = 0;
  if ( *(_BYTE *)(*(_QWORD *)this + v1) == 10 )
  {
    ++*((_DWORD *)this + 5);
    v5 = v1 + 1;
    *((_DWORD *)this + 6) = v5;
  }
  else
  {
    v5 = v1 + 1;
  }
  *((_DWORD *)this + 4) = v5;
  v6 = v5;
  v7 = 0;
  v8 = 0;
  if ( v3 > v6 )
  {
    v9 = v6 + 1;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_BYTE *)(v2 + v6);
      if ( v8 != 61 )
        break;
      v6 = (unsigned int)(v9 + v7);
      *((_DWORD *)this + 4) = v6;
      ++v7;
      if ( v3 <= v6 )
      {
        v8 = 0;
        return v7 ^ -(v4 != v8);
      }
    }
  }
  return v7 ^ -(v4 != v8);
}


// Address: 0x21943a0 | Name: _ZN4Luau5Lexer14readLongStringERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
bool __fastcall Luau::Lexer::readLongString(Luau::Lexer *this, std::string *data, int sep)
{
  __int64 v4; // r12
  unsigned __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  char v9; // bl
  int v10; // esi
  char v11; // bp
  unsigned int v13; // eax
  unsigned __int64 v14; // r13
  __int64 v15; // rbp
  __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r10
  unsigned __int8 v19; // al
  unsigned __int64 v20; // rsi
  __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // rcx
  _BYTE *v24; // rax
  __int64 v25; // rbp
  __int64 v26; // r9
  _BYTE *v27; // rcx
  __int64 v28; // r12
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rsi
  __int128 v40; // xmm1
  __int64 v41; // [rsp+10h] [rbp-38h]

  if ( (*(_BYTE *)data & 1) != 0 )
  {
    **((_BYTE **)data + 2) = 0;
    *((_QWORD *)data + 1) = 0;
  }
  else
  {
    *(_WORD *)data = 0;
  }
  v4 = *(_QWORD *)this;
  v5 = *((unsigned int *)this + 4);
  if ( *(_BYTE *)(*(_QWORD *)this + v5) == 10 )
  {
    ++*((_DWORD *)this + 5);
    LODWORD(v5) = v5 + 1;
    *((_DWORD *)this + 6) = v5;
  }
  else
  {
    LODWORD(v5) = v5 + 1;
  }
  *((_DWORD *)this + 4) = v5;
  v6 = (unsigned int)v5;
  v7 = *((_QWORD *)this + 1);
  if ( v7 <= (unsigned int)v5 )
    return 0;
  v8 = (unsigned int)v5;
  while ( 1 )
  {
    v9 = *(_BYTE *)(v4 + v8);
    if ( v9 != 10 )
      break;
    ++*((_DWORD *)this + 5);
    LODWORD(v5) = v5 + 1;
    *((_DWORD *)this + 6) = v5;
LABEL_14:
    *((_DWORD *)this + 4) = v5;
LABEL_21:
    v8 = (unsigned int)v5;
    if ( v7 <= (unsigned int)v5 )
      return 0;
  }
  if ( v9 != 93 )
  {
    if ( !v9 )
      return 0;
    LODWORD(v5) = v5 + 1;
    goto LABEL_14;
  }
  v5 = (unsigned int)(v5 + 1);
  *((_DWORD *)this + 4) = v5;
  v10 = 0;
  v11 = 0;
  if ( v7 > v5 )
  {
    v10 = 0;
    while ( 1 )
    {
      v11 = *(_BYTE *)(v4 + v5);
      if ( v11 != 61 )
        break;
      v5 = (unsigned int)(v5 + 1);
      *((_DWORD *)this + 4) = v5;
      ++v10;
      if ( v7 <= v5 )
      {
        v11 = 0;
        break;
      }
    }
  }
  if ( (v10 ^ -(v11 != 93)) != sep )
    goto LABEL_21;
  if ( *(_BYTE *)(v4 + (unsigned int)v5) == 10 )
  {
    ++*((_DWORD *)this + 5);
    v13 = v5 + 1;
    *((_DWORD *)this + 6) = v13;
  }
  else
  {
    v13 = v5 + 1;
  }
  *((_DWORD *)this + 4) = v13;
  v14 = v4 + v6;
  v15 = v13;
  v16 = sep;
  v17 = v4 + v13 - sep - 2;
  v18 = v13 - (__int64)sep - 2 - v6;
  v19 = *(_BYTE *)data;
  if ( (*(_BYTE *)data & 1) != 0 )
  {
    v21 = *(_QWORD *)data;
    v20 = (*(_QWORD *)data & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v20 = 22;
    LOBYTE(v21) = *(_BYTE *)data;
  }
  if ( v18 > v20 )
  {
    v41 = v15;
    v22 = v18;
    if ( (v19 & 1) != 0 )
      v23 = *((_QWORD *)data + 1);
    else
      v23 = (unsigned __int64)v19 >> 1;
    std::string::__grow_by(data, v20, v18 - v20, v23, 0, v23, 0);
    LOBYTE(v21) = *(_BYTE *)data;
    v18 = v22;
    v15 = v41;
  }
  if ( (v21 & 1) == 0 )
  {
    v24 = (char *)data + 1;
    if ( v14 == v17 )
      goto LABEL_45;
LABEL_38:
    v25 = v15 - 2 - v16;
    v26 = v25 - v6;
    if ( (unsigned __int64)(v25 - v6) < 0x20 || (unsigned __int64)v24 < v17 && v14 < (unsigned __int64)&v24[v26] )
    {
      v27 = v24;
      goto LABEL_42;
    }
    v30 = v26 & 0xFFFFFFFFFFFFFFE0LL;
    v31 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v26 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v33 = v4 + v6 + 112;
      v34 = v31 - ((((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v32 = 0;
      do
      {
        v35 = *(_OWORD *)(v33 + v32 - 96);
        *(_OWORD *)&v24[v32] = *(_OWORD *)(v4 + v6 + v32);
        *(_OWORD *)&v24[v32 + 16] = v35;
        v36 = *(_OWORD *)(v33 + v32 - 64);
        *(_OWORD *)&v24[v32 + 32] = *(_OWORD *)(v33 + v32 - 80);
        *(_OWORD *)&v24[v32 + 48] = v36;
        v37 = *(_OWORD *)(v33 + v32 - 32);
        *(_OWORD *)&v24[v32 + 64] = *(_OWORD *)(v33 + v32 - 48);
        *(_OWORD *)&v24[v32 + 80] = v37;
        v38 = *(_OWORD *)(v33 + v32);
        *(_OWORD *)&v24[v32 + 96] = *(_OWORD *)(v33 + v32 - 16);
        *(_OWORD *)&v24[v32 + 112] = v38;
        v32 += 128;
        v34 += 4;
      }
      while ( v34 );
      if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_57;
    }
    else
    {
      v32 = 0;
      if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_57:
        if ( v26 == v30 )
        {
LABEL_44:
          v24 += v18;
          goto LABEL_45;
        }
        v27 = &v24[v30];
        v14 += v30;
LABEL_42:
        v28 = v25 - v14 + v4;
        v29 = 0;
        do
        {
          v27[v29] = *(_BYTE *)(v14 + v29);
          ++v29;
        }
        while ( v28 != v29 );
        goto LABEL_44;
      }
    }
    v39 = -v31;
    do
    {
      v40 = *(_OWORD *)(v4 + v6 + 16 + v32);
      *(_OWORD *)&v24[v32] = *(_OWORD *)(v4 + v6 + v32);
      *(_OWORD *)&v24[v32 + 16] = v40;
      v32 += 32;
      ++v39;
    }
    while ( v39 );
    goto LABEL_57;
  }
  v24 = (_BYTE *)*((_QWORD *)data + 2);
  if ( v14 != v17 )
    goto LABEL_38;
LABEL_45:
  *v24 = 0;
  if ( (*(_BYTE *)data & 1) != 0 )
    *((_QWORD *)data + 1) = v18;
  else
    *(_BYTE *)data = 2 * v18;
  return 1;
}


// Address: 0x2194750 | Name: _ZN4Luau5Lexer18readEscapeSequenceERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall Luau::Lexer::readEscapeSequence(Luau::Lexer *this, std::string *data)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // r11
  char v6; // al
  unsigned int v7; // esi
  unsigned int v8; // esi
  unsigned int v9; // esi
  unsigned int v10; // r8d
  unsigned int v11; // esi
  int v12; // esi
  _DWORD *v13; // r8
  unsigned int v14; // esi
  unsigned int *v15; // r9
  unsigned __int64 v16; // r9
  int v17; // ecx
  unsigned int v18; // r8d
  int v19; // eax
  int v20; // esi
  int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  bool result; // al
  char v27; // dl
  __int64 v28; // rsi
  unsigned int v29; // ecx
  int v30; // esi
  char v31; // al
  unsigned int v32; // ecx
  unsigned int v33; // eax
  int v34; // esi
  int v35; // r8d
  unsigned int v36; // eax
  int v37; // edx
  char v38; // si
  char v39; // al
  unsigned int v40; // ecx
  int v41; // esi
  int v42; // ecx
  unsigned int v43; // eax
  char __last; // [rsp+0h] [rbp-18h] BYREF
  char v45; // [rsp+1h] [rbp-17h]
  char v46; // [rsp+2h] [rbp-16h]
  char v47; // [rsp+3h] [rbp-15h]
  unsigned __int64 v48; // [rsp+8h] [rbp-10h]

  v48 = __readfsqword(0x28u);
  v3 = *((unsigned int *)this + 4);
  v4 = *((_QWORD *)this + 1);
  if ( v4 <= v3 )
    return 0;
  v5 = *(_QWORD *)this;
  v6 = *(_BYTE *)(*(_QWORD *)this + v3);
  if ( v6 > 116 )
  {
    switch ( v6 )
    {
      case 'u':
        if ( v6 == 10 )
        {
          ++*((_DWORD *)this + 5);
          v9 = v3 + 1;
          *((_DWORD *)this + 6) = v9;
        }
        else
        {
          v9 = v3 + 1;
        }
        *((_DWORD *)this + 4) = v9;
        if ( v4 > v9 && *(_BYTE *)(v5 + v9) == 123 )
        {
          v16 = v9 + 1;
          *((_DWORD *)this + 4) = v16;
          if ( v4 <= v16 || *(_BYTE *)(v5 + v16) != 125 )
          {
            v17 = 0;
            v18 = 0;
            while ( v4 > (unsigned int)v16 )
            {
              v19 = *(char *)(v5 + (unsigned int)v16);
              if ( v19 != 125 )
              {
                v20 = v19 - 48;
                if ( (unsigned int)(v19 - 48) >= 0xA )
                {
                  if ( (v19 | 0x20u) - 97 > 5 )
                    return 0;
                  v20 = (v19 | 0x20) - 87;
                }
                v21 = 16 * v18;
                if ( (_BYTE)v19 == 10 )
                {
                  ++*((_DWORD *)this + 5);
                  LODWORD(v16) = v16 + 1;
                  *((_DWORD *)this + 6) = v16;
                }
                else
                {
                  LODWORD(v16) = v16 + 1;
                }
                v18 = v20 + v21;
                *((_DWORD *)this + 4) = v16;
                if ( (unsigned int)++v17 < 0x10 )
                  continue;
              }
              if ( v4 <= (unsigned int)v16 || *(_BYTE *)(v5 + (unsigned int)v16) != 125 )
                return 0;
              *((_DWORD *)this + 4) = v16 + 1;
              if ( v18 > 0x7F )
              {
                if ( v18 > 0x7FF )
                {
                  if ( v18 > 0xFFFF )
                  {
                    if ( v18 > 0x10FFFF )
                      return 0;
                    __last = (v18 >> 18) | 0xF0;
                    v45 = (v18 >> 12) & 0x3F | 0x80;
                    v46 = (v18 >> 6) & 0x3F | 0x80;
                    v47 = v18 & 0x3F | 0x80;
                    v22 = 4;
                  }
                  else
                  {
                    __last = (v18 >> 12) | 0xE0;
                    v45 = (v18 >> 6) & 0x3F | 0x80;
                    v46 = v18 & 0x3F | 0x80;
                    v22 = 3;
                  }
                }
                else
                {
                  __last = (v18 >> 6) | 0xC0;
                  v45 = v18 & 0x3F | 0x80;
                  v22 = 2;
                }
              }
              else
              {
                __last = v18;
                v22 = 1;
              }
              std::string::__append_forward_unsafe<char *>(data, &__last, &__last + v22);
              return 1;
            }
          }
        }
        return 0;
      case 'x':
        if ( v6 == 10 )
        {
          ++*((_DWORD *)this + 5);
          v13 = (_DWORD *)((char *)this + 20);
          v14 = v3 + 1;
          v15 = (unsigned int *)((char *)this + 24);
          *((_DWORD *)this + 6) = v14;
        }
        else
        {
          v14 = v3 + 1;
          v13 = (_DWORD *)((char *)this + 20);
          v15 = (unsigned int *)((char *)this + 24);
        }
        *((_DWORD *)this + 4) = v14;
        v29 = v14;
        if ( v4 <= v14 )
          return 0;
        v30 = *(char *)(v5 + v14);
        v31 = v30 - 48;
        if ( (unsigned int)(v30 - 48) >= 0xA )
        {
          if ( (v30 | 0x20u) - 97 > 5 )
            return 0;
          v31 = (v30 | 0x20) + 9;
        }
        if ( (_BYTE)v30 == 10 )
        {
          ++*v13;
          v32 = v29 + 1;
          *v15 = v32;
        }
        else
        {
          v32 = v29 + 1;
        }
        *((_DWORD *)this + 4) = v32;
        if ( v4 <= v32 )
          return 0;
        v37 = *(char *)(v5 + v32);
        v38 = v37 - 48;
        if ( (unsigned int)(v37 - 48) >= 0xA )
        {
          if ( (v37 | 0x20u) - 97 > 5 )
            return 0;
          v38 = (v37 | 0x20) - 87;
        }
        v39 = v38 + 16 * v31;
        if ( (_BYTE)v37 == 10 )
        {
          ++*v13;
          v40 = v32 + 1;
          *v15 = v40;
        }
        else
        {
          v40 = v32 + 1;
        }
        *((_DWORD *)this + 4) = v40;
        v28 = (unsigned int)v39;
        goto LABEL_61;
      case 'z':
        if ( v6 == 10 )
        {
          ++*((_DWORD *)this + 5);
          v8 = v3 + 1;
          *((_DWORD *)this + 6) = v8;
        }
        else
        {
          v8 = v3 + 1;
        }
        *((_DWORD *)this + 4) = v8;
        v23 = v8;
        if ( v4 > v8 )
        {
          v24 = 0x100003A00LL;
          while ( 1 )
          {
            v25 = *(unsigned __int8 *)(v5 + v23);
            if ( v25 > 0x20 )
              break;
            if ( _bittest64(&v24, v25) )
            {
              ++v8;
            }
            else
            {
              if ( v25 != 10 )
                return *(_BYTE *)(v5 + v23) != 0;
              ++*((_DWORD *)this + 5);
              *((_DWORD *)this + 6) = ++v8;
            }
            *((_DWORD *)this + 4) = v8;
            v23 = v8;
            result = 0;
            if ( v4 <= v8 )
              return result;
          }
          return 1;
        }
        return 0;
    }
  }
  else
  {
    switch ( v6 )
    {
      case 0:
        return 0;
      case 10:
        if ( v6 == 10 )
        {
          ++*((_DWORD *)this + 5);
          v12 = v3 + 1;
          *((_DWORD *)this + 6) = v12;
        }
        else
        {
          v12 = v3 + 1;
        }
        *((_DWORD *)this + 4) = v12;
        goto LABEL_60;
      case 13:
        if ( v6 == 10 )
        {
          ++*((_DWORD *)this + 5);
          v7 = v3 + 1;
          *((_DWORD *)this + 6) = v7;
        }
        else
        {
          v7 = v3 + 1;
        }
        *((_DWORD *)this + 4) = v7;
        if ( v4 > v7 && *(_BYTE *)(v5 + v7) == 10 )
        {
          ++*((_DWORD *)this + 5);
          *((_DWORD *)this + 6) = v7 + 1;
          *((_DWORD *)this + 4) = v7 + 1;
        }
LABEL_60:
        v28 = 10;
LABEL_61:
        std::string::push_back(data, v28);
        return 1;
    }
  }
  v10 = v6 - 48;
  if ( v10 > 9 )
  {
    v27 = 7;
    switch ( v6 )
    {
      case 'a':
        goto LABEL_97;
      case 'b':
        v27 = 8;
        if ( v6 != 10 )
          goto LABEL_95;
        goto LABEL_98;
      case 'f':
        v27 = 12;
        if ( v6 != 10 )
          goto LABEL_95;
        goto LABEL_98;
      case 'n':
        v27 = 10;
        if ( v6 != 10 )
          goto LABEL_95;
        goto LABEL_98;
      case 'r':
        v27 = 13;
        if ( v6 != 10 )
          goto LABEL_95;
        goto LABEL_98;
      case 't':
        v27 = 9;
        if ( v6 != 10 )
          goto LABEL_95;
        goto LABEL_98;
      case 'v':
        v27 = 11;
LABEL_97:
        if ( v6 == 10 )
          goto LABEL_98;
        goto LABEL_95;
      default:
        v27 = *(_BYTE *)(*(_QWORD *)this + v3);
        if ( v6 == 10 )
        {
LABEL_98:
          ++*((_DWORD *)this + 5);
          v41 = v3 + 1;
          *((_DWORD *)this + 6) = v41;
        }
        else
        {
LABEL_95:
          v41 = v3 + 1;
        }
        *((_DWORD *)this + 4) = v41;
        v28 = (unsigned int)v27;
        break;
    }
    goto LABEL_61;
  }
  if ( v6 == 10 )
  {
    ++*((_DWORD *)this + 5);
    v11 = v3 + 1;
    *((_DWORD *)this + 6) = v11;
  }
  else
  {
    v11 = v3 + 1;
  }
  *((_DWORD *)this + 4) = v11;
  v33 = v11;
  if ( v4 <= v11 )
    goto LABEL_110;
  v34 = *(char *)(v5 + v11);
  if ( (unsigned int)(v34 - 48) > 9 )
    goto LABEL_110;
  v35 = 5 * v10;
  if ( (_BYTE)v34 == 10 )
  {
    ++*((_DWORD *)this + 5);
    v36 = v33 + 1;
    *((_DWORD *)this + 6) = v36;
  }
  else
  {
    v36 = v33 + 1;
  }
  v10 = v34 - 48 + 2 * v35;
  *((_DWORD *)this + 4) = v36;
  if ( v4 > v36 )
  {
    v42 = *(char *)(v5 + v36);
    if ( (unsigned int)(v42 - 48) <= 9 )
    {
      v10 = v42 - 48 + 10 * v10;
      if ( (_BYTE)v42 == 10 )
      {
        ++*((_DWORD *)this + 5);
        v43 = v36 + 1;
        *((_DWORD *)this + 6) = v43;
      }
      else
      {
        v43 = v36 + 1;
      }
      *((_DWORD *)this + 4) = v43;
    }
  }
  if ( v10 <= 0xFF )
  {
LABEL_110:
    v28 = (unsigned int)(char)v10;
    goto LABEL_61;
  }
  return 0;
}


// Address: 0x2194c40 | Name: _ZN4Luau5Lexer10readStringERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
Luau::Lexeme *__fastcall Luau::Lexer::readString(
        Luau::Lexeme *__return_ptr retstr,
        Luau::Lexer *this,
        std::string *data)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  char v7; // bp
  __int64 v8; // r12
  int v9; // ecx
  __int64 v10; // r12
  Luau::Position v11; // r12
  int v12; // r13d
  int v13; // eax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  char v16; // cl
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // eax
  bool EscapeSequence; // al
  int v21; // ecx
  unsigned __int64 v22; // rax
  Luau::Lexeme::Type v23; // edx
  const std::string *v24; // rcx
  unsigned int v25; // ecx
  int v26; // eax
  int v27; // edx
  const std::string *v28; // rbx
  int v30; // [rsp+0h] [rbp-34h]

  v5 = *((unsigned int *)this + 5);
  v6 = *((unsigned int *)this + 4);
  v7 = *(_BYTE *)(*(_QWORD *)this + v6);
  v8 = (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 6));
  if ( *((_QWORD *)this + 1) <= v6 )
    v7 = 0;
  if ( *(_BYTE *)(*(_QWORD *)this + v6) == 10 )
  {
    *((_DWORD *)this + 5) = v5 + 1;
    v9 = v6 + 1;
    *((_DWORD *)this + 6) = v9;
  }
  else
  {
    v9 = v6 + 1;
  }
  v10 = v8 << 32;
  *((_DWORD *)this + 4) = v9;
  if ( (*(_BYTE *)data & 1) != 0 )
  {
    **((_BYTE **)data + 2) = 0;
    *((_QWORD *)data + 1) = 0;
  }
  else
  {
    *(_WORD *)data = 0;
  }
  v11 = (Luau::Position)(v5 | v10);
  v30 = 0;
  v12 = 9217;
  while ( 1 )
  {
    v14 = *((unsigned int *)this + 4);
    v15 = *((_QWORD *)this + 1);
    if ( v15 <= v14 )
      break;
    if ( *(_BYTE *)(*(_QWORD *)this + v14) == v7 )
      goto LABEL_27;
LABEL_13:
    if ( v15 <= v14
      || (v16 = *(_BYTE *)(*(_QWORD *)this + v14), v17 = (unsigned int)v16, (unsigned int)v17 <= 0xD)
      && _bittest(&v12, v17) )
    {
      v22 = *((unsigned int *)this + 5) | ((unsigned __int64)(unsigned int)(v14 - *((_DWORD *)this + 6)) << 32);
      v23 = Luau::Lexeme::Type::BrokenString;
      v24 = 0;
      goto LABEL_33;
    }
    if ( (_DWORD)v17 == 92 )
    {
      if ( v16 == 10 )
      {
        ++*((_DWORD *)this + 5);
        v19 = v14 + 1;
        *((_DWORD *)this + 6) = v19;
      }
      else
      {
        v19 = v14 + 1;
      }
      *((_DWORD *)this + 4) = v19;
      EscapeSequence = Luau::Lexer::readEscapeSequence(this, data);
      v21 = v30;
      LOBYTE(v21) = !EscapeSequence | v30;
      v30 = v21;
    }
    else
    {
      std::string::push_back(data, v17);
      v18 = *((unsigned int *)this + 4);
      if ( *(_BYTE *)(*(_QWORD *)this + v18) == 10 )
      {
        ++*((_DWORD *)this + 5);
        v13 = v18 + 1;
        *((_DWORD *)this + 6) = v13;
      }
      else
      {
        v13 = v18 + 1;
      }
      *((_DWORD *)this + 4) = v13;
    }
  }
  if ( v7 )
    goto LABEL_13;
LABEL_27:
  if ( *(_BYTE *)(*(_QWORD *)this + v14) == 10 )
  {
    v25 = *((_DWORD *)this + 5) + 1;
    *((_DWORD *)this + 5) = v25;
    v26 = v14 + 1;
    *((_DWORD *)this + 6) = v26;
    v27 = v26;
  }
  else
  {
    v27 = v14 + 1;
    v25 = *((_DWORD *)this + 5);
    v26 = *((_DWORD *)this + 6);
  }
  *((_DWORD *)this + 4) = v27;
  v22 = ((unsigned __int64)(unsigned int)(v27 - v26) << 32) | v25;
  v28 = (Luau::Lexer *)((char *)this + 32);
  v24 = 0;
  if ( !(_BYTE)v30 )
    v24 = v28;
  v23 = 4 * (((_BYTE)v30 != 0) | 0x42);
LABEL_33:
  retstr->type = v23;
  retstr->location.begin = v11;
  retstr->location.end = (Luau::Position)v22;
  retstr->data = v24;
  return retstr;
}


// Address: 0x2194df0 | Name: _ZN4Luau5Lexer10readNumberERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEj
void __fastcall Luau::Lexer::readNumber(Luau::Lexer *this, std::string *data, unsigned int startOffset)
{
  unsigned int v3; // r8d
  __int64 v5; // rbp
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  char v9; // dl
  char v10; // cl
  char v11; // cl
  __int64 v12; // r11
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r13
  unsigned __int8 v15; // al
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  _BYTE *v19; // rax
  unsigned __int64 v20; // r9
  _BYTE *v21; // rcx
  unsigned __int64 v22; // rbp
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  char v25; // cl
  __int64 v26; // rbp
  _BYTE *v27; // r8
  _BYTE *v28; // rsi
  char *v29; // r9
  unsigned __int64 v30; // rdi
  _BYTE *v31; // rdx
  _BYTE *v32; // rbx
  char *v33; // rbp
  char *v34; // rdx
  unsigned __int64 v35; // r8
  __int64 v36; // rsi
  __int64 v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int64 v44; // rsi
  __int128 v45; // xmm1
  unsigned int v46; // [rsp+Ch] [rbp-3Ch]
  __int64 v47; // [rsp+10h] [rbp-38h]

  v3 = startOffset;
  v5 = *(_QWORD *)this;
  v6 = *((unsigned int *)this + 4);
  LOBYTE(startOffset) = *(_BYTE *)(*(_QWORD *)this + v6);
  while ( 1 )
  {
    if ( (_BYTE)startOffset == 10 )
    {
      ++*((_DWORD *)this + 5);
      LODWORD(v6) = v6 + 1;
      *((_DWORD *)this + 6) = v6;
    }
    else
    {
      LODWORD(v6) = v6 + 1;
    }
    *((_DWORD *)this + 4) = v6;
    v7 = *((_QWORD *)this + 1);
    if ( v7 <= (unsigned int)v6 )
      break;
    startOffset = *(char *)(v5 + (unsigned int)v6);
    if ( startOffset - 48 >= 0xA )
    {
      if ( (char)startOffset > 94 )
      {
        if ( (_BYTE)startOffset != 95 )
        {
          if ( (_BYTE)startOffset != 101 )
            break;
LABEL_14:
          v8 = (unsigned int)(v6 + 1);
          *((_DWORD *)this + 4) = v8;
          if ( v7 <= v8 )
            goto LABEL_20;
          v9 = *(_BYTE *)(v5 + v8);
          if ( v9 != 45 && v9 != 43 )
            goto LABEL_20;
          LODWORD(v6) = v6 + 2;
          *((_DWORD *)this + 4) = v6;
          break;
        }
      }
      else if ( (_BYTE)startOffset != 46 )
      {
        if ( (_BYTE)startOffset != 69 )
          break;
        goto LABEL_14;
      }
    }
  }
  LODWORD(v8) = v6;
  while ( 1 )
  {
LABEL_20:
    while ( 1 )
    {
      v10 = v7 <= (unsigned int)v8 ? 0 : *(_BYTE *)(v5 + (unsigned int)v8);
      if ( (unsigned int)((v10 | 0x20) - 97) > 0x19 )
        break;
      if ( *(_BYTE *)(v5 + (unsigned int)v8) != 10 )
        goto LABEL_19;
LABEL_29:
      ++*((_DWORD *)this + 5);
      LODWORD(v8) = v8 + 1;
      *((_DWORD *)this + 6) = v8;
      *((_DWORD *)this + 4) = v8;
    }
    if ( v7 <= (unsigned int)v8 )
      goto LABEL_31;
    v11 = *(_BYTE *)(v5 + (unsigned int)v8);
    if ( (unsigned int)(v11 - 48) >= 0xA )
      break;
    if ( v11 == 10 )
      goto LABEL_29;
LABEL_19:
    LODWORD(v8) = v8 + 1;
    *((_DWORD *)this + 4) = v8;
  }
  if ( v11 == 95 )
    goto LABEL_19;
LABEL_31:
  v12 = v3;
  v13 = v3 + v5;
  v14 = (unsigned int)v8 - (unsigned __int64)v3;
  v15 = *(_BYTE *)data;
  if ( (*(_BYTE *)data & 1) != 0 )
  {
    v17 = *(_QWORD *)data;
    v16 = (*(_QWORD *)data & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v16 = 22;
    LOBYTE(v17) = v15;
  }
  if ( v14 > v16 )
  {
    v46 = v3;
    v47 = v3;
    if ( (v15 & 1) != 0 )
      v18 = *((_QWORD *)data + 1);
    else
      v18 = (unsigned __int64)v15 >> 1;
    std::string::__grow_by(data, v16, v14 - v16, v18, 0, v18, 0);
    LOBYTE(v17) = *(_BYTE *)data;
    v3 = v46;
    v12 = v47;
  }
  v19 = (char *)data + 1;
  if ( (v17 & 1) != 0 )
    v19 = (_BYTE *)*((_QWORD *)data + 2);
  if ( (_DWORD)v8 != v3 )
  {
    v20 = (unsigned int)v8 - v12;
    if ( v20 < 0x20
      || (unsigned __int64)v19 < (unsigned __int64)(unsigned int)v8 + v5 && v13 < (unsigned __int64)&v19[v20] )
    {
      v21 = v19;
LABEL_46:
      v22 = (unsigned int)v8 + v5 - v13;
      v23 = 0;
      do
      {
        v21[v23] = *(_BYTE *)(v13 + v23);
        ++v23;
      }
      while ( v22 != v23 );
      goto LABEL_48;
    }
    v35 = v20 & 0xFFFFFFFFFFFFFFE0LL;
    v36 = ((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v20 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v38 = v12 + v5 + 112;
      v39 = v36 - ((((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v37 = 0;
      do
      {
        v40 = *(_OWORD *)(v38 + v37 - 96);
        *(_OWORD *)&v19[v37] = *(_OWORD *)(v12 + v5 + v37);
        *(_OWORD *)&v19[v37 + 16] = v40;
        v41 = *(_OWORD *)(v38 + v37 - 64);
        *(_OWORD *)&v19[v37 + 32] = *(_OWORD *)(v38 + v37 - 80);
        *(_OWORD *)&v19[v37 + 48] = v41;
        v42 = *(_OWORD *)(v38 + v37 - 32);
        *(_OWORD *)&v19[v37 + 64] = *(_OWORD *)(v38 + v37 - 48);
        *(_OWORD *)&v19[v37 + 80] = v42;
        v43 = *(_OWORD *)(v38 + v37);
        *(_OWORD *)&v19[v37 + 96] = *(_OWORD *)(v38 + v37 - 16);
        *(_OWORD *)&v19[v37 + 112] = v43;
        v37 += 128;
        v39 += 4;
      }
      while ( v39 );
      if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
        goto LABEL_77;
    }
    else
    {
      v37 = 0;
      if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_79;
LABEL_77:
      v44 = -v36;
      do
      {
        v45 = *(_OWORD *)(v12 + v5 + 16 + v37);
        *(_OWORD *)&v19[v37] = *(_OWORD *)(v12 + v5 + v37);
        *(_OWORD *)&v19[v37 + 16] = v45;
        v37 += 32;
        ++v44;
      }
      while ( v44 );
    }
LABEL_79:
    if ( v20 != v35 )
    {
      v21 = &v19[v35];
      v13 += v35;
      goto LABEL_46;
    }
LABEL_48:
    v19 += v14;
  }
  *v19 = 0;
  if ( (*(_BYTE *)data & 1) != 0 )
    *((_QWORD *)data + 1) = v14;
  else
    *(_BYTE *)data = 2 * v14;
  if ( std::string::find(data, 95, 0) != -1 )
  {
    v24 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
    v25 = *(_BYTE *)data & 1;
    v26 = *((_QWORD *)data + 1);
    v27 = (_BYTE *)*((_QWORD *)data + 2);
    v28 = v27;
    v29 = (char *)data + 1;
    if ( !v25 )
      v28 = (char *)data + 1;
    v30 = *((_QWORD *)data + 1);
    if ( !v25 )
      v30 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
    v31 = &v28[v30];
    if ( v30 )
    {
      while ( *v28 != 95 )
      {
        ++v28;
        if ( !--v30 )
        {
          v28 = v31;
          goto LABEL_67;
        }
      }
    }
    if ( v28 != v31 )
    {
      v32 = v28 + 1;
      if ( v28 + 1 != v31 )
      {
        do
        {
          if ( *v32 != 95 )
            *v28++ = *v32;
          ++v32;
        }
        while ( v31 != v32 );
        v26 = *((_QWORD *)data + 1);
        v27 = (_BYTE *)*((_QWORD *)data + 2);
        v25 = *(_BYTE *)data & 1;
        v24 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
      }
    }
LABEL_67:
    v33 = &v27[v26];
    v34 = (char *)data + v24 + 1;
    if ( v25 )
    {
      v34 = v33;
      v29 = v27;
    }
    std::string::erase(data, v28 - v29, v34 - v28);
  }
}


// Address: 0x21951f0 | Name: _ZN4Luau5Lexer14raiseUtf8ErrorEv
void __fastcall __noreturn Luau::Lexer::raiseUtf8Error(Luau::Lexer *this)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rbx
  unsigned int v3; // ebp
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rax
  char v6; // dl
  unsigned int v7; // r8d
  char v8; // r9
  uint32_t v9; // r15d
  const char *Confusable; // rax
  __int64 v11; // r11
  int v12; // r10d
  unsigned int v13; // ebx
  char v14; // si
  unsigned int v15; // ebx
  char v16; // si
  unsigned int v17; // edx
  Luau::Location v18[3]; // [rsp+0h] [rbp-38h] BYREF

  v1 = *((unsigned int *)this + 5);
  v2 = *((unsigned int *)this + 4);
  v3 = *((_DWORD *)this + 4) - *((_DWORD *)this + 6);
  v4 = (unsigned __int64)v3 << 32;
  v5 = *((_QWORD *)this + 1);
  if ( v5 <= v2 )
  {
    v6 = 0;
  }
  else
  {
    v6 = *(_BYTE *)(*(_QWORD *)this + v2);
    if ( v6 < 0 )
    {
      if ( (v6 & 0xE0) == 0xC0 )
      {
        v7 = 2;
        v8 = 31;
      }
      else if ( (v6 & 0xF0) == 0xE0 )
      {
        v7 = 3;
        v8 = 15;
      }
      else
      {
        if ( (v6 & 0xF8) != 0xF0 )
          goto LABEL_32;
        v7 = 4;
        v8 = 7;
      }
      v11 = *(_QWORD *)this;
      if ( *(_BYTE *)(*(_QWORD *)this + v2) == 10 )
      {
        v12 = v1 + 1;
        *((_DWORD *)this + 5) = v1 + 1;
        v13 = v2 + 1;
        *((_DWORD *)this + 6) = v13;
      }
      else
      {
        v13 = v2 + 1;
        v12 = *((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 4) = v13;
      if ( v5 > v13 )
      {
        v14 = *(_BYTE *)(v11 + v13);
        if ( (v14 & 0xC0) == 0x80 )
        {
          v9 = ((unsigned __int8)(v8 & v6) << 6) | v14 & 0x3F;
          if ( v7 <= 2 )
            goto LABEL_7;
          if ( v14 == 10 )
          {
            *((_DWORD *)this + 5) = ++v12;
            v15 = v13 + 1;
            *((_DWORD *)this + 6) = v15;
          }
          else
          {
            v15 = v13 + 1;
          }
          *((_DWORD *)this + 4) = v15;
          if ( v5 > v15 )
          {
            v16 = *(_BYTE *)(v11 + v15);
            if ( (v16 & 0xC0) == 0x80 )
            {
              v9 = (v9 << 6) | v16 & 0x3F;
              if ( v7 < 4 )
                goto LABEL_7;
              if ( v16 == 10 )
              {
                *((_DWORD *)this + 5) = v12 + 1;
                v17 = v15 + 1;
                *((_DWORD *)this + 6) = v15 + 1;
              }
              else
              {
                v17 = v15 + 1;
              }
              *((_DWORD *)this + 4) = v17;
              if ( v5 > v17 && (*(_BYTE *)(v11 + v17) & 0xC0) == 0x80 )
              {
                v9 = *(_BYTE *)(v11 + v17) & 0x3F | (v9 << 6);
LABEL_7:
                Confusable = Luau::findConfusable(v9);
                if ( !Confusable )
                {
                  v18[0].begin = (Luau::Position)(v1 | v4);
                  v18[0].end.line = v1;
                  v18[0].end.column = v3 + 1;
                  Luau::ParseError::raise(v18, "Unexpected Unicode character: U+%x.", v9);
                }
                v18[0].begin = (Luau::Position)(v1 | v4);
                v18[0].end.line = v1;
                v18[0].end.column = v3 + 1;
                Luau::ParseError::raise(v18, "Unexpected Unicode character: U+%x. Did you mean '%s'?", v9, Confusable);
              }
            }
          }
        }
      }
LABEL_32:
      v18[0].begin = (Luau::Position)(v1 | v4);
      v18[0].end.line = v1;
      v18[0].end.column = v3 + 1;
      Luau::ParseError::raise(v18, "Found a non-ascii7 character that did not form a UTF8 codepoint.");
    }
  }
  v9 = v6 & 0x7F;
  goto LABEL_7;
}


// Address: 0x21953e0 | Name: _ZN4Luau13hasHotCommentEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES5_
__int64 __fastcall Luau::hasHotComment(boost::string_view code, boost::string_view comment)
{
  unsigned int v2; // ebp
  size_t len; // r15
  size_t v4; // r12
  const char *ptr; // rbx
  size_t v6; // rax
  char v7; // cl
  char v8; // r14
  size_t v9; // rdx
  size_t v10; // rax
  char v11; // al
  const char *s2; // [rsp+0h] [rbp-38h]

  s2 = comment.ptr_;
  if ( code.len_ )
  {
    len = comment.len_;
    v4 = code.len_;
    ptr = code.ptr_;
    do
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = ptr[v6];
        if ( (unsigned __int8)v7 > 0x3Fu || ((1LL << v7) & 0x100000200LL) == 0 )
          break;
        if ( v4 == ++v6 )
          goto LABEL_13;
      }
      if ( v4 != v6 && v6 != -1 )
      {
        if ( v4 < v6 )
          v6 = v4;
        ptr += v6;
        v4 -= v6;
      }
LABEL_13:
      if ( v4 < len )
        break;
      v8 = *ptr;
      if ( *ptr != 10 && v8 != 13 )
      {
        if ( v4 < 2 || memcmp(ptr, "--", 2u) )
          return 0;
        v9 = v4;
        if ( v4 > len )
          v9 = len;
        LOBYTE(v2) = 1;
        if ( !v9 || !memcmp(ptr, s2, v9) )
          return v2;
        v10 = 0;
        do
        {
          if ( v8 == 10 )
            break;
          if ( v4 - 1 == v10 )
            return 0;
          v8 = ptr[++v10];
        }
        while ( v8 != 13 );
        if ( v4 == v10 || v10 == -1 )
          return 0;
        if ( v4 < v10 )
          v10 = v4;
        ptr += v10;
        v4 -= v10;
      }
      if ( !v4 )
        return 0;
      v11 = *ptr;
      if ( *ptr == 13 )
      {
        if ( !--v4 )
          return 0;
        v11 = *++ptr;
      }
      if ( v11 == 10 )
        ++ptr;
      v4 -= v11 == 10;
    }
    while ( v4 );
  }
  return 0;
}


// Address: 0x2195580 | Name: _ZN4Luau6Parser5parseEPKcmRNS_12AstNameTableERNS_9AllocatorENS_12ParseOptionsE
Luau::ParseResult *__fastcall Luau::Parser::parse(
        Luau::ParseResult *__return_ptr retstr,
        const char *buffer,
        size_t bufferSize,
        Luau::AstNameTable *names,
        Luau::Allocator *allocator,
        Luau::ParseOptions options)
{
  boost::optional_detail::optional_base<Luau::Mode>::storage_type v6; // r12d
  boost::string_view v11; // rdx
  boost::string_view v12; // rdi
  char v13; // r15
  boost::string_view v14; // rdx
  boost::string_view v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbp
  Luau::AstStatBlock *v18; // r13
  _BYTE v20[64]; // [rsp+8h] [rbp-1E0h] BYREF
  int v21; // [rsp+48h] [rbp-1A0h]
  __int64 v22; // [rsp+E0h] [rbp-108h]
  __int64 v23; // [rsp+E8h] [rbp-100h]

  Luau::Parser::Parser((Luau::Parser *)v20, buffer, bufferSize, names, allocator);
  if ( options.allowTypeAnnotations )
  {
    v11.ptr_ = "--!strict";
    v11.len_ = 9;
    v12.ptr_ = buffer;
    v12.len_ = bufferSize;
    if ( (unsigned __int8)Luau::hasHotComment(v12, v11) )
    {
      v20[0] = 1;
      v6 = (boost::optional_detail::optional_base<Luau::Mode>::storage_type)2;
      v13 = 1;
      goto LABEL_9;
    }
    v14.ptr_ = "--!nonstrict";
    v14.len_ = 12;
    v15.ptr_ = buffer;
    v15.len_ = bufferSize;
    if ( (unsigned __int8)Luau::hasHotComment(v15, v14) )
    {
      v20[0] = 1;
      v6 = (boost::optional_detail::optional_base<Luau::Mode>::storage_type)1;
      v13 = 1;
      goto LABEL_9;
    }
    if ( options.allowTypeAnnotations == Luau::ParseOptions::Setting::AlwaysOn )
      v20[0] = 1;
  }
  v13 = 0;
LABEL_9:
  v16 = v22;
  v17 = v23;
  v18 = Luau::Parser::parseBlockNoScope((Luau::Parser *)v20);
  Luau::Parser::restoreLocals((Luau::Parser *)v20, (unsigned __int64)(v17 - v16) >> 3);
  if ( v21 )
    Luau::Parser::expectFail((Luau::Parser *)v20, Luau::Lexeme::Type::Eof, 0);
  retstr->root = v18;
  retstr->mode.m_initialized = 0;
  if ( v13 )
  {
    retstr->mode.m_storage = v6;
    retstr->mode.m_initialized = 1;
  }
  retstr->error.m_initialized = 0;
  Luau::Parser::~Parser((Luau::Parser *)v20);
  return retstr;
}


// Address: 0x2195740 | Name: _ZN4Luau6Parser10parseChunkEv
Luau::AstStatBlock *__fastcall Luau::Parser::parseChunk(Luau::Parser *this)
{
  __int64 v1; // rbx
  Luau::AstStatBlock *v2; // r14

  v1 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  v2 = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, v1);
  if ( *((_DWORD *)this + 16) )
    Luau::Parser::expectFail(this, Luau::Lexeme::Type::Eof, 0);
  return v2;
}


// Address: 0x2195790 | Name: _ZN4Luau6ParserC2EPKcmRNS_12AstNameTableERNS_9AllocatorE
void __fastcall Luau::Parser::Parser(
        Luau::Parser *this,
        const char *buffer,
        size_t bufferSize,
        Luau::AstNameTable *names,
        Luau::Allocator *allocator)
{
  Luau::Lexer *v7; // r15
  std::pair<const char *,Luau::AstNameTable::Entry> *inserted; // rax
  const std::pair<const char *,Luau::AstNameTable::Entry> *v9; // rax
  const char *value; // rax
  _OWORD *v11; // r13
  __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  __int128 v18; // xmm0
  Luau::Parser::Function v19; // [rsp+0h] [rbp-58h] BYREF
  Luau::Lexeme key[2]; // [rsp+8h] [rbp-50h] BYREF

  *(_BYTE *)this = 0;
  v7 = (Luau::Parser *)((char *)this + 8);
  Luau::Lexer::Lexer((Luau::Parser *)((char *)this + 8), buffer, bufferSize, names, 1);
  *((_QWORD *)this + 14) = allocator;
  *((_DWORD *)this + 30) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 53) = 0;
  v19.loopDepth = 0;
  v19.vararg = 1;
  std::vector<Luau::Parser::Function>::__push_back_slow_path<Luau::Parser::Function const&>(
    (Luau::Parser *)((char *)this + 144),
    &v19);
  *(_QWORD *)&key[0].type = "self";
  if ( *((_QWORD *)names + 3) >= (unsigned __int64)((__int64)(*((_QWORD *)names + 1) - *(_QWORD *)names) >> 3) >> 2 )
    RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::rehash(names);
  inserted = RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::insert_unsafe(
               names,
               (const char *const *)key);
  inserted->second.value.value = "self";
  inserted->second.type = Luau::Lexeme::Type::Name;
  *((_QWORD *)this + 16) = "self";
  *(_QWORD *)&key[0].type = "nil";
  v9 = RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::find(
         names,
         (const char *const *)key);
  if ( v9 )
    value = v9->second.value.value;
  else
    value = 0;
  *((_QWORD *)this + 17) = value;
  v11 = (_OWORD *)((char *)this + 64);
  v12 = 0x100003A00LL;
  do
  {
    v13 = *((unsigned int *)this + 6);
    v14 = *((_QWORD *)this + 2);
    if ( v14 > v13 )
    {
      v15 = *(_QWORD *)v7;
      v16 = *((_DWORD *)this + 6);
      do
      {
        v17 = *(unsigned __int8 *)(v15 + v13);
        if ( v17 > 0x20 )
          break;
        if ( _bittest64(&v12, v17) )
        {
          ++v16;
        }
        else
        {
          if ( v17 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v16;
        }
        *((_DWORD *)this + 6) = v16;
        v13 = v16;
      }
      while ( v14 > v16 );
    }
    Luau::Lexer::readNext(key, v7);
    v18 = *(_OWORD *)&key[0].type;
    *((_OWORD *)this + 5) = *(_OWORD *)&key[0].location.end.column;
    *v11 = v18;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v11 == 267 );
}


// Address: 0x2195ad0 | Name: _ZN4Luau6Parser11blockFollowERKNS_6LexemeE
bool __fastcall Luau::Parser::blockFollow(Luau::Parser *this, const Luau::Lexeme *l)
{
  Luau::Lexeme::Type type; // ecx
  bool result; // al
  unsigned int v4; // edx
  int v5; // esi

  type = l->type;
  result = 1;
  v4 = l->type - 273;
  if ( v4 > 0x10 || (v5 = 65543, !_bittest(&v5, v4)) )
  {
    if ( type )
      return 0;
  }
  return result;
}


// Address: 0x2195b00 | Name: _ZN4Luau6Parser10parseBlockEv
Luau::AstStatBlock *__fastcall Luau::Parser::parseBlock(Luau::Parser *this)
{
  __int64 v1; // rbx
  Luau::AstStatBlock *v2; // r15

  v1 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  v2 = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, v1);
  return v2;
}


// Address: 0x2195b40 | Name: _ZN4Luau6Parser6expectENS_6Lexeme4TypeEPKc
void __fastcall Luau::Parser::expect(Luau::Parser *this, Luau::Lexeme::Type type, const char *context)
{
  if ( *((_DWORD *)this + 16) != type )
    Luau::Parser::expectFail(this, type, context);
}


// Address: 0x2195b70 | Name: _ZN4Luau6Parser17parseBlockNoScopeEv
Luau::AstStatBlock *__fastcall Luau::Parser::parseBlockNoScope(Luau::Parser *this)
{
  Luau::Lexer *v2; // r12
  _DWORD *v3; // r14
  size_t v4; // r13
  __int64 v5; // rbp
  unsigned int v6; // ecx
  int v7; // edx
  int v8; // r15d
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // rsi
  __int128 v14; // xmm0
  Luau::AstStat ***v15; // rax
  Luau::AstStat **data; // r15
  __int64 *v17; // r15
  __int64 v18; // r12
  __int64 v19; // r14
  unsigned __int64 v20; // rbp
  __int64 v21; // rcx
  Luau::AstStat **v22; // rax
  __int64 v23; // rdi
  _QWORD *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rbp
  size_t v33; // rdx
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int64 v38; // rdx
  __int64 v39; // rsi
  __int128 v40; // xmm1
  __int64 v41; // rax
  Luau::AstStatBlock *v42; // rbp
  _QWORD *v43; // rax
  __int64 v44; // r12
  Luau::AstArray<Luau::AstStat *> __x; // [rsp+8h] [rbp-80h] BYREF
  __int64 v47; // [rsp+18h] [rbp-70h]
  std::vector<Luau::AstStat *> *v48; // [rsp+20h] [rbp-68h]
  Luau::Location *location; // [rsp+28h] [rbp-60h]
  __int64 v50; // [rsp+30h] [rbp-58h]
  Luau::Lexeme v51; // [rsp+38h] [rbp-50h] BYREF

  v48 = (Luau::Parser *)((char *)this + 240);
  v50 = *(_QWORD *)((char *)this + 68);
  v47 = (__int64)(*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) >> 3;
  v2 = (Luau::Parser *)((char *)this + 8);
  location = (Luau::Location *)((char *)this + 68);
  v3 = (_DWORD *)((char *)this + 64);
  v4 = 0;
  v5 = 0x100003A00LL;
  do
  {
    v6 = *v3 - 273;
    if ( v6 <= 0x10 )
    {
      v7 = 65543;
      if ( _bittest(&v7, v6) )
        break;
    }
    if ( !*v3 )
      break;
    v8 = *((_DWORD *)this + 30);
    *((_DWORD *)this + 30) = v8 + 1;
    if ( v8 + 1 > (unsigned int)dword_2869FE0 )
      Luau::ParseError::raise(
        location,
        "Exceeded allowed recursion depth; simplify your expression to make the code compile");
    __x.data = (Luau::AstStat **)Luau::Parser::parseStat(this);
    *((_DWORD *)this + 30) = v8;
    if ( *((_DWORD *)this + 16) == 59 )
    {
      do
      {
        v9 = *((unsigned int *)this + 6);
        v10 = *((_QWORD *)this + 2);
        if ( v10 > v9 )
        {
          v11 = *(_QWORD *)v2;
          v12 = *((_DWORD *)this + 6);
          do
          {
            v13 = *(unsigned __int8 *)(v11 + v9);
            if ( v13 > 0x20 )
              break;
            if ( _bittest64(&v5, v13) )
            {
              ++v12;
            }
            else
            {
              if ( v13 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v12;
            }
            *((_DWORD *)this + 6) = v12;
            v9 = v12;
          }
          while ( v10 > v12 );
        }
        Luau::Lexer::readNext(&v51, v2);
        v14 = *(_OWORD *)&v51.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v51.location.end.column;
        *(_OWORD *)v3 = v14;
      }
      while ( *((_BYTE *)this + 104) && *v3 == 267 );
    }
    v15 = (Luau::AstStat ***)*((_QWORD *)this + 31);
    if ( v15 == *((Luau::AstStat ****)this + 32) )
    {
      std::vector<Luau::AstStat *>::__push_back_slow_path<Luau::AstStat * const&>(v48, (Luau::AstStat *const *)&__x);
    }
    else
    {
      *v15 = __x.data;
      *((_QWORD *)this + 31) += 8LL;
    }
    data = __x.data;
    ++v4;
    if ( ((unsigned int (__fastcall *)(Luau::AstStat **))(*__x.data)->location.begin)(__x.data) == dword_2AD5E88 )
      break;
  }
  while ( ((unsigned int (__fastcall *)(Luau::AstStat **))(*data)->location.begin)(data) != dword_2AD5E98
       && ((unsigned int (__fastcall *)(Luau::AstStat **))(*data)->location.begin)(data) != dword_2AD5EA8 );
  *(_QWORD *)&v51.type = v50;
  *(_QWORD *)&v51.location.begin.column = *(_QWORD *)((char *)this + 68);
  v17 = (__int64 *)*((_QWORD *)this + 14);
  v18 = v47;
  if ( !v4 )
  {
    v22 = 0;
    goto LABEL_51;
  }
  v19 = *(_QWORD *)v48;
  v20 = v4;
  v21 = *v17;
  if ( *v17
    && (v22 = (Luau::AstStat **)((v21 + v17[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v22[v20] <= v21 + 8200) )
  {
    v17[1] = (__int64)v22 + v20 * 8 - (v21 + 8);
  }
  else
  {
    v23 = 0x2000;
    if ( v20 > 1024 )
      v23 = 8 * v4;
    v24 = operator new(v23 + 8);
    *v24 = *v17;
    *v17 = (__int64)v24;
    v17[1] = v20 * 8;
    v22 = (Luau::AstStat **)(v24 + 1);
  }
  v25 = v19 + 8 * v18;
  if ( v4 >= 4 && ((unsigned __int64)v22 >= v19 + 8 * (v18 + v4) || (unsigned __int64)&v22[v4] <= v25) )
  {
    v26 = v4 & 0xFFFFFFFFFFFFFFFCLL;
    v30 = ((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v4 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v32 = v19 + 8 * v18 + 112;
      v33 = v30 - ((((v4 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v31 = 0;
      do
      {
        v34 = *(_OWORD *)(v32 + 8 * v31 - 96);
        *(_OWORD *)&v22[v31] = *(_OWORD *)(v19 + 8 * v18 + 8 * v31);
        *(_OWORD *)&v22[v31 + 2] = v34;
        v35 = *(_OWORD *)(v32 + 8 * v31 - 64);
        *(_OWORD *)&v22[v31 + 4] = *(_OWORD *)(v32 + 8 * v31 - 80);
        *(_OWORD *)&v22[v31 + 6] = v35;
        v36 = *(_OWORD *)(v32 + 8 * v31 - 32);
        *(_OWORD *)&v22[v31 + 8] = *(_OWORD *)(v32 + 8 * v31 - 48);
        *(_OWORD *)&v22[v31 + 10] = v36;
        v37 = *(_OWORD *)(v32 + 8 * v31);
        *(_OWORD *)&v22[v31 + 12] = *(_OWORD *)(v32 + 8 * v31 - 16);
        *(_OWORD *)&v22[v31 + 14] = v37;
        v31 += 16;
        v33 += 4LL;
      }
      while ( v33 );
      if ( (((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_50:
        if ( v4 == v26 )
          goto LABEL_51;
        goto LABEL_35;
      }
    }
    else
    {
      v31 = 0;
      if ( (((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_50;
    }
    v38 = 8 * v31 + 16;
    v39 = -v30;
    do
    {
      v40 = *(_OWORD *)(v25 + v38);
      *(_OWORD *)((char *)v22 + v38 - 16) = *(_OWORD *)(v25 + v38 - 16);
      *(_OWORD *)((char *)v22 + v38) = v40;
      v38 += 32;
      ++v39;
    }
    while ( v39 );
    goto LABEL_50;
  }
  v26 = 0;
LABEL_35:
  v27 = v4 + ~v26;
  if ( (((_BYTE)v4 - (_BYTE)v26) & 7) != 0 )
  {
    v28 = -(__int64)(((_BYTE)v4 - (_BYTE)v26) & 7);
    do
    {
      v22[v26] = *(Luau::AstStat **)(v25 + 8 * v26);
      ++v26;
      ++v28;
    }
    while ( v28 );
  }
  if ( v27 >= 7 )
  {
    v29 = v19 + 8 * v18 + 56;
    do
    {
      v22[v26] = *(Luau::AstStat **)(v19 + 8 * v18 + 8 * v26);
      v22[v26 + 1] = *(Luau::AstStat **)(v29 + 8 * v26 - 48);
      v22[v26 + 2] = *(Luau::AstStat **)(v29 + 8 * v26 - 40);
      v22[v26 + 3] = *(Luau::AstStat **)(v29 + 8 * v26 - 32);
      v22[v26 + 4] = *(Luau::AstStat **)(v29 + 8 * v26 - 24);
      v22[v26 + 5] = *(Luau::AstStat **)(v29 + 8 * v26 - 16);
      v22[v26 + 6] = *(Luau::AstStat **)(v29 + 8 * v26 - 8);
      v22[v26 + 7] = *(Luau::AstStat **)(v29 + 8 * v26);
      v26 += 8LL;
    }
    while ( v4 != v26 );
  }
LABEL_51:
  __x.data = v22;
  __x.size = v4;
  v41 = *v17;
  if ( *v17
    && (v42 = (Luau::AstStatBlock *)((v41 + v17[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v42[1] <= v41 + 8200) )
  {
    v17[1] = (__int64)v42 + 40 - (v41 + 8);
  }
  else
  {
    v43 = operator new(0x2008u);
    *v43 = *v17;
    *v17 = (__int64)v43;
    v17[1] = 40;
    v42 = (Luau::AstStatBlock *)(v43 + 1);
  }
  Luau::AstStatBlock::AstStatBlock(v42, (const Luau::Location *)&v51, &__x);
  v44 = *((_QWORD *)this + 30) + 8 * v18;
  if ( v44 != *((_QWORD *)this + 31) )
    *((_QWORD *)this + 31) = v44;
  return v42;
}


// Address: 0x2196070 | Name: _ZN4Luau6Parser13restoreLocalsEj
void __fastcall Luau::Parser::restoreLocals(Luau::Parser *this, unsigned int offset)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r13
  __int64 *v5; // r12
  __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  std::vector<Luau::AstLocal *> *v17; // [rsp+8h] [rbp-40h]
  RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::AstLocal *>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::AstLocal *>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName> > *v18; // [rsp+10h] [rbp-38h]

  v17 = (Luau::Parser *)((char *)this + 216);
  v3 = *((_QWORD *)this + 27);
  v4 = (*((_QWORD *)this + 28) - v3) >> 3;
  if ( v4 > offset )
  {
    v18 = (Luau::Parser *)((char *)this + 168);
    while ( 1 )
    {
      v5 = *(__int64 **)(v3 + 8 * v4 - 8);
      v6 = v5[3];
      v7 = *((_QWORD *)this + 21);
      v8 = (*((_QWORD *)this + 22) - v7) >> 4;
      if ( *((_QWORD *)this + 24) >= (unsigned __int64)(3 * v8) >> 2 )
      {
        RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::AstLocal *>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::AstLocal *>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash(v18);
        v7 = *((_QWORD *)this + 21);
        v8 = (*((_QWORD *)this + 22) - v7) >> 4;
      }
      --v4;
      v9 = v8 - 1;
      v10 = *v5;
      v11 = *v5 + ((unsigned __int64)*v5 >> 3);
      if ( !*v5 )
        v11 = 0;
      v12 = *((_QWORD *)this + 25);
      v13 = v9 & v11;
      v14 = 16 * v13;
      v15 = *(_QWORD *)(v7 + 16 * v13);
      if ( v15 == v12 )
      {
LABEL_12:
        *(_QWORD *)(v7 + v14) = v10;
        ++*((_QWORD *)this + 24);
      }
      else
      {
        v16 = 1;
        while ( v15 != v10 )
        {
          v13 = v9 & (v16 + v13);
          v14 = 16 * v13;
          v15 = *(_QWORD *)(v7 + 16 * v13);
          ++v16;
          if ( v15 == v12 )
            goto LABEL_12;
        }
      }
      *(_QWORD *)(v7 + 16 * v13 + 8) = v6;
      if ( v4 <= offset )
        break;
      v3 = *(_QWORD *)v17;
    }
    v3 = *((_QWORD *)this + 27);
    v4 = (*((_QWORD *)this + 28) - v3) >> 3;
  }
  if ( v4 >= offset )
  {
    if ( v4 > offset )
      *((_QWORD *)this + 28) = v3 + 8LL * offset;
  }
  else
  {
    std::vector<Luau::AstLocal *>::__append(v17, offset - v4);
  }
}


// Address: 0x21961f0 | Name: _ZN4Luau6Parser25incrementRecursionCounterEv
void __fastcall Luau::Parser::incrementRecursionCounter(Luau::Parser *this)
{
  unsigned int v1; // eax

  v1 = *((_DWORD *)this + 30) + 1;
  *((_DWORD *)this + 30) = v1;
  if ( v1 > dword_2869FE0 )
    Luau::ParseError::raise(
      (const Luau::Location *)((char *)this + 68),
      "Exceeded allowed recursion depth; simplify your expression to make the code compile");
}


// Address: 0x2196220 | Name: _ZN4Luau6Parser9parseStatEv
Luau::AstStat *__fastcall Luau::Parser::parseStat(Luau::Parser *this)
{
  Luau::AstExpr *v2; // r14
  __int64 *v3; // r12
  __int64 v4; // rax
  Luau::AstStatExpr *v5; // rbx
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // eax
  const char **v9; // rax
  int v10; // eax
  const char *v11; // r15
  const Luau::Location *p_location; // r14
  __int64 *v13; // r15
  __int64 v14; // rax
  _QWORD *v15; // rax

  switch ( *((_DWORD *)this + 16) )
  {
    case 0x10F:
      return Luau::Parser::parseBreak(this);
    case 0x110:
      return Luau::Parser::parseDo(this);
    case 0x115:
      return Luau::Parser::parseFor(this);
    case 0x116:
      return Luau::Parser::parseFunctionStat(this);
    case 0x117:
      return Luau::Parser::parseIf(this);
    case 0x119:
      return Luau::Parser::parseLocal(this);
    case 0x11D:
      return Luau::Parser::parseRepeat(this);
    case 0x11E:
      return Luau::Parser::parseReturn(this);
    case 0x122:
      return Luau::Parser::parseWhile(this);
    default:
      v2 = Luau::Parser::parsePrimaryExpr(this);
      if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))v2->_vptr$AstNode + 1))(v2) == dword_2AD5DC8 )
      {
        v3 = (__int64 *)*((_QWORD *)this + 14);
        v4 = *v3;
        if ( *v3
          && (v5 = (Luau::AstStatExpr *)((v4 + v3[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v5[1] <= v4 + 8200) )
        {
          v3[1] = (__int64)v5 + 32 - (v4 + 8);
        }
        else
        {
          v6 = operator new(0x2008u);
          *v6 = *v3;
          *v3 = (__int64)v6;
          v3[1] = 32;
          v5 = (Luau::AstStatExpr *)(v6 + 1);
        }
        Luau::AstStatExpr::AstStatExpr(v5, &v2->location, v2);
        return v5;
      }
      v7 = *((_DWORD *)this + 16);
      if ( v7 == 44 || v7 == 61 )
        return Luau::Parser::parseAssignment(this, v2);
      v8 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v2->_vptr$AstNode + 1))(v2);
      if ( v2 && v8 == dword_2AD5DA8 )
      {
        v9 = (const char **)&v2[1];
      }
      else
      {
        v10 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v2->_vptr$AstNode + 1))(v2);
        if ( !v2 || v10 != dword_2AD5D98 )
          goto LABEL_40;
        v9 = (const char **)v2[1]._vptr$AstNode;
      }
      v11 = *v9;
      if ( !*v9 || !*(_BYTE *)this || strcmp(v11, "type") )
      {
        if ( v11 && stru_2AD5FD8.value && !strcmp(v11, "continue") )
        {
          if ( !*(_DWORD *)(*((_QWORD *)this + 19) - 4LL) )
            Luau::ParseError::raise(
              (const Luau::Location *)((char *)this + 68),
              "continue statement must be inside a loop");
          p_location = &v2->location;
          v13 = (__int64 *)*((_QWORD *)this + 14);
          v14 = *v13;
          if ( *v13
            && (v5 = (Luau::AstStatExpr *)((v14 + v13[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
                (unsigned __int64)&v5->expr <= v14 + 8200) )
          {
            v13[1] = (__int64)v5 + 24 - (v14 + 8);
          }
          else
          {
            v15 = operator new(0x2008u);
            *v15 = *v13;
            *v13 = (__int64)v15;
            v13[1] = 24;
            v5 = (Luau::AstStatExpr *)(v15 + 1);
          }
          Luau::AstStatContinue::AstStatContinue((Luau::AstStatContinue *)v5, p_location);
          return v5;
        }
LABEL_40:
        Luau::ParseError::raise(&v2->location, "Incomplete statement: expected assignment or a function call");
      }
      return Luau::Parser::parseTypeAlias(this, &v2->location);
  }
}


// Address: 0x2196520 | Name: _ZN4Luau6Parser7parseIfEv
Luau::AstStat *__fastcall Luau::Parser::parseIf(Luau::Parser *this)
{
  Luau::Lexer *v1; // r14
  _OWORD *v2; // r13
  __int64 v3; // r15
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edx
  unsigned __int64 v8; // rsi
  __int128 v9; // xmm0
  Luau::AstExpr *v10; // rax
  __int128 v11; // xmm0
  Luau::AstExpr *v12; // rbp
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  __int128 v18; // xmm0
  __int64 v19; // rbp
  Luau::AstStatBlock *v20; // r12
  int v21; // eax
  Luau::AstStat *v22; // r14
  Luau::Position end; // r12
  __int128 v24; // xmm0
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  __int128 v30; // xmm0
  __int64 v31; // rbp
  Luau::AstStatBlock *v32; // r12
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // edx
  unsigned __int64 v37; // rsi
  __int128 v38; // xmm0
  __int64 *v39; // rbp
  __int64 v40; // rax
  Luau::AstStatIf *v41; // rbx
  _QWORD *v42; // rax
  Luau::AstStatBlock *v44; // [rsp+0h] [rbp-98h]
  Luau::Lexeme v45; // [rsp+8h] [rbp-90h] BYREF
  Luau::AstStat *v46; // [rsp+28h] [rbp-70h]
  Luau::AstExpr *condition; // [rsp+30h] [rbp-68h]
  __int64 v48; // [rsp+38h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+40h] [rbp-58h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v48 = *(_QWORD *)((char *)this + 68);
  v3 = 0x100003A00LL;
  do
  {
    v4 = *((unsigned int *)this + 6);
    v5 = *((_QWORD *)this + 2);
    if ( v5 > v4 )
    {
      v6 = *(_QWORD *)v1;
      v7 = *((_DWORD *)this + 6);
      do
      {
        v8 = *(unsigned __int8 *)(v6 + v4);
        if ( v8 > 0x20 )
          break;
        if ( _bittest64(&v3, v8) )
        {
          ++v7;
        }
        else
        {
          if ( v8 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v7;
        }
        *((_DWORD *)this + 6) = v7;
        v4 = v7;
      }
      while ( v5 > v7 );
    }
    Luau::Lexer::readNext(&v45, v1);
    v9 = *(_OWORD *)&v45.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v45.location.end.column;
    *v2 = v9;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v10 = Luau::Parser::parseExpr(this, 0);
  v11 = *v2;
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v11;
  if ( *((_DWORD *)this + 16) != 287 )
    Luau::Parser::expectFail(this, Luau::Lexeme::Type::ReservedThen, "if statement");
  v12 = v10;
  do
  {
    v13 = *((unsigned int *)this + 6);
    v14 = *((_QWORD *)this + 2);
    if ( v14 > v13 )
    {
      v15 = *(_QWORD *)v1;
      v16 = *((_DWORD *)this + 6);
      do
      {
        v17 = *(unsigned __int8 *)(v15 + v13);
        if ( v17 > 0x20 )
          break;
        if ( _bittest64(&v3, v17) )
        {
          ++v16;
        }
        else
        {
          if ( v17 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v16;
        }
        *((_DWORD *)this + 6) = v16;
        v13 = v16;
      }
      while ( v14 > v16 );
    }
    Luau::Lexer::readNext(&v45, v1);
    v18 = *(_OWORD *)&v45.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v45.location.end.column;
    *v2 = v18;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  condition = v12;
  v19 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  v20 = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, v19);
  v21 = *((_DWORD *)this + 16);
  v46 = v20;
  if ( v21 == 273 )
  {
    v24 = *v2;
    *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
    *(_OWORD *)&begin.type = v24;
    do
    {
      v25 = *((unsigned int *)this + 6);
      v26 = *((_QWORD *)this + 2);
      if ( v26 > v25 )
      {
        v27 = *(_QWORD *)v1;
        v28 = *((_DWORD *)this + 6);
        do
        {
          v29 = *(unsigned __int8 *)(v27 + v25);
          if ( v29 > 0x20 )
            break;
          if ( _bittest64(&v3, v29) )
          {
            ++v28;
          }
          else
          {
            if ( v29 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v28;
          }
          *((_DWORD *)this + 6) = v28;
          v25 = v28;
        }
        while ( v26 > v28 );
      }
      Luau::Lexer::readNext(&v45, v1);
      v30 = *(_OWORD *)&v45.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v45.location.end.column;
      *v2 = v30;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
    v31 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
    v32 = Luau::Parser::parseBlockNoScope(this);
    Luau::Parser::restoreLocals(this, v31);
    v44 = v32;
    v32->location.begin = begin.location.end;
    if ( *((_DWORD *)this + 16) == 275 )
      goto LABEL_41;
LABEL_59:
    Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedEnd, &begin);
  }
  if ( v21 == 274 )
  {
    v22 = Luau::Parser::parseIf(this);
    end = v22->location.end;
    goto LABEL_53;
  }
  v44 = 0;
  if ( v21 != 275 )
    goto LABEL_59;
LABEL_41:
  end = *(Luau::Position *)((char *)this + 76);
  do
  {
    v33 = *((unsigned int *)this + 6);
    v34 = *((_QWORD *)this + 2);
    if ( v34 > v33 )
    {
      v35 = *(_QWORD *)v1;
      v36 = *((_DWORD *)this + 6);
      do
      {
        v37 = *(unsigned __int8 *)(v35 + v33);
        if ( v37 > 0x20 )
          break;
        if ( _bittest64(&v3, v37) )
        {
          ++v36;
        }
        else
        {
          if ( v37 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v36;
        }
        *((_DWORD *)this + 6) = v36;
        v33 = v36;
      }
      while ( v34 > v36 );
    }
    Luau::Lexer::readNext(&v45, v1);
    v38 = *(_OWORD *)&v45.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v45.location.end.column;
    *v2 = v38;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v22 = v44;
LABEL_53:
  v39 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v45.type = v48;
  *(Luau::Position *)&v45.location.begin.column = end;
  v40 = *v39;
  if ( *v39
    && (v41 = (Luau::AstStatIf *)((v40 + v39[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v41[1] <= v40 + 8200) )
  {
    v39[1] = (__int64)v41 + 48 - (v40 + 8);
  }
  else
  {
    v42 = operator new(0x2008u);
    *v42 = *v39;
    *v39 = (__int64)v42;
    v39[1] = 48;
    v41 = (Luau::AstStatIf *)(v42 + 1);
  }
  Luau::AstStatIf::AstStatIf(v41, (const Luau::Location *)&v45, condition, v46, v22);
  return v41;
}


// Address: 0x2196930 | Name: _ZN4Luau6Parser10parseWhileEv
Luau::AstStat *__fastcall Luau::Parser::parseWhile(Luau::Parser *this)
{
  Luau::Lexer *v1; // r14
  _OWORD *v2; // rbp
  __int64 v3; // r13
  __int64 v4; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned __int64 v16; // rsi
  __int128 v17; // xmm0
  __int64 v18; // r13
  __int64 v19; // r12
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // edx
  unsigned __int64 v24; // rsi
  __int128 v25; // xmm0
  __int64 *v26; // rbp
  __int64 v27; // rax
  Luau::AstStatWhile *v28; // rbx
  _QWORD *v29; // rax
  Luau::AstStatBlock *body; // [rsp+8h] [rbp-90h]
  Luau::AstExpr *condition; // [rsp+10h] [rbp-88h]
  Luau::Lexeme v33; // [rsp+18h] [rbp-80h] BYREF
  __int64 v34; // [rsp+38h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+40h] [rbp-58h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v3 = *(_QWORD *)((char *)this + 68);
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *(_QWORD *)v1;
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v33, v1);
    v10 = *(_OWORD *)&v33.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v33.location.end.column;
    *v2 = v10;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  condition = Luau::Parser::parseExpr(this, 0);
  v11 = *v2;
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v11;
  if ( *((_DWORD *)this + 16) != 272 )
    Luau::Parser::expectFail(this, Luau::Lexeme::Type::ReservedDo, "while loop");
  do
  {
    v12 = *((unsigned int *)this + 6);
    v13 = *((_QWORD *)this + 2);
    if ( v13 > v12 )
    {
      v14 = *(_QWORD *)v1;
      v15 = *((_DWORD *)this + 6);
      do
      {
        v16 = *(unsigned __int8 *)(v14 + v12);
        if ( v16 > 0x20 )
          break;
        if ( _bittest64(&v4, v16) )
        {
          ++v15;
        }
        else
        {
          if ( v16 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v15;
        }
        *((_DWORD *)this + 6) = v15;
        v12 = v15;
      }
      while ( v13 > v15 );
    }
    Luau::Lexer::readNext(&v33, v1);
    v17 = *(_OWORD *)&v33.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v33.location.end.column;
    *v2 = v17;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v34 = v3;
  ++*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
  v18 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  body = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, v18);
  --*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
  if ( *((_DWORD *)this + 16) != 275 )
    Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedEnd, &begin);
  v19 = *(_QWORD *)((char *)this + 76);
  do
  {
    v20 = *((unsigned int *)this + 6);
    v21 = *((_QWORD *)this + 2);
    if ( v21 > v20 )
    {
      v22 = *(_QWORD *)v1;
      v23 = *((_DWORD *)this + 6);
      do
      {
        v24 = *(unsigned __int8 *)(v22 + v20);
        if ( v24 > 0x20 )
          break;
        if ( _bittest64(&v4, v24) )
        {
          ++v23;
        }
        else
        {
          if ( v24 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v23;
        }
        *((_DWORD *)this + 6) = v23;
        v20 = v23;
      }
      while ( v21 > v23 );
    }
    Luau::Lexer::readNext(&v33, v1);
    v25 = *(_OWORD *)&v33.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v33.location.end.column;
    *v2 = v25;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v26 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v33.type = v34;
  *(_QWORD *)&v33.location.begin.column = v19;
  v27 = *v26;
  if ( *v26
    && (v28 = (Luau::AstStatWhile *)((v27 + v26[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v28[1] <= v27 + 8200) )
  {
    v26[1] = (__int64)v28 + 40 - (v27 + 8);
  }
  else
  {
    v29 = operator new(0x2008u);
    *v29 = *v26;
    *v26 = (__int64)v29;
    v26[1] = 40;
    v28 = (Luau::AstStatWhile *)(v29 + 1);
  }
  Luau::AstStatWhile::AstStatWhile(v28, (const Luau::Location *)&v33, condition, body);
  return v28;
}


// Address: 0x2196c30 | Name: _ZN4Luau6Parser7parseDoEv
Luau::AstStat *__fastcall Luau::Parser::parseDo(Luau::Parser *this)
{
  Luau::Lexer *v1; // r14
  _OWORD *v2; // r13
  __int128 v3; // xmm0
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  __int64 v11; // r12
  Luau::AstStatBlock *v12; // r15
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  __int128 v18; // xmm0
  Luau::Position v20; // [rsp+8h] [rbp-80h]
  Luau::Lexeme v21; // [rsp+10h] [rbp-78h] BYREF
  Luau::Lexeme begin; // [rsp+30h] [rbp-58h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v20 = *(Luau::Position *)((char *)this + 68);
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v3;
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *(_QWORD *)v1;
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v21, v1);
    v10 = *(_OWORD *)&v21.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v21.location.end.column;
    *v2 = v10;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v11 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  v12 = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, v11);
  v12->location.begin = v20;
  if ( *((_DWORD *)this + 16) != 275 )
    Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedEnd, &begin);
  do
  {
    v13 = *((unsigned int *)this + 6);
    v14 = *((_QWORD *)this + 2);
    if ( v14 > v13 )
    {
      v15 = *(_QWORD *)v1;
      v16 = *((_DWORD *)this + 6);
      do
      {
        v17 = *(unsigned __int8 *)(v15 + v13);
        if ( v17 > 0x20 )
          break;
        if ( _bittest64(&v4, v17) )
        {
          ++v16;
        }
        else
        {
          if ( v17 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v16;
        }
        *((_DWORD *)this + 6) = v16;
        v13 = v16;
      }
      while ( v14 > v16 );
    }
    Luau::Lexer::readNext(&v21, v1);
    v18 = *(_OWORD *)&v21.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v21.location.end.column;
    *v2 = v18;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  return v12;
}


// Address: 0x2196de0 | Name: _ZN4Luau6Parser8parseForEv
Luau::AstStat *__fastcall Luau::Parser::parseFor(Luau::Parser *this)
{
  Luau::Lexer *v2; // rbp
  _OWORD *v3; // r15
  __int64 v4; // r13
  __int64 v5; // r12
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rsi
  __int128 v11; // xmm0
  bool v12; // zf
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  __int128 v18; // xmm0
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // edx
  unsigned __int64 v23; // rsi
  __int128 v24; // xmm0
  Luau::AstExpr *v25; // r14
  int v26; // eax
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // edx
  unsigned __int64 v31; // rsi
  __int128 v32; // xmm0
  __int128 v33; // xmm0
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // edx
  unsigned __int64 v38; // rsi
  __int128 v39; // xmm0
  Luau::Lexer *v40; // r14
  __int64 v41; // rbp
  __int64 v42; // r13
  __int64 v43; // r13
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  unsigned __int64 v48; // rsi
  __int128 v49; // xmm0
  __int64 *v50; // rbx
  __int64 v51; // rax
  Luau::AstStatForIn *v52; // rbp
  _QWORD *v53; // rax
  std::vector<Luau::Parser::Binding> *v54; // rdi
  _OWORD *v55; // rax
  __int128 v56; // xmm0
  int v57; // ecx
  unsigned __int64 v58; // rsi
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // edx
  unsigned __int64 v62; // rsi
  __int128 v63; // xmm0
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // edx
  unsigned __int64 v68; // rsi
  __int128 v69; // xmm0
  __int128 v70; // xmm0
  unsigned __int64 v71; // rsi
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  unsigned int v74; // edx
  unsigned __int64 v75; // rsi
  __int128 v76; // xmm0
  __int64 v77; // rsi
  Luau::AstStat *v78; // rdx
  __int64 v79; // rax
  size_t size; // rbp
  size_t v81; // r14
  size_t v82; // r13
  Luau::AstLocal *v83; // rax
  Luau::AstLocal **v84; // rcx
  __int64 v85; // r14
  Luau::AstStat *v86; // rbp
  unsigned __int64 v87; // rsi
  unsigned __int64 v88; // rsi
  unsigned __int64 v89; // rax
  int (**v90)(void); // rcx
  unsigned int v91; // edx
  unsigned __int64 v92; // rsi
  __int128 v93; // xmm0
  _QWORD *v94; // r14
  int (**v95)(void); // r15
  unsigned __int64 v96; // rbp
  __int64 v97; // rcx
  Luau::AstLocal **v98; // rax
  __int64 v99; // rdi
  _QWORD *v100; // rax
  unsigned __int64 v101; // r8
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  __int64 v104; // rsi
  __int64 v105; // rdx
  __int64 v106; // rsi
  __int64 v107; // rdi
  __int64 v108; // rbp
  size_t v109; // rdx
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  __int128 v113; // xmm1
  __int64 v114; // rdx
  __int64 v115; // rsi
  __int128 v116; // xmm1
  size_t v117; // r12
  size_t offset; // rbp
  __int64 v119; // r10
  __int64 *v120; // r13
  size_t v121; // r15
  __int64 v122; // rcx
  Luau::AstExpr **v123; // rax
  _QWORD *v124; // rbp
  __int64 v125; // r14
  size_t v126; // rdi
  _QWORD *v127; // rax
  unsigned __int64 v128; // r8
  unsigned __int64 v129; // rcx
  unsigned __int64 v130; // rdx
  __int64 v131; // rsi
  __int64 v132; // rdx
  __int64 v133; // rsi
  size_t v134; // r9
  __int64 v135; // rdi
  __int64 v136; // rbp
  size_t v137; // rdx
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  __int128 v140; // xmm1
  __int128 v141; // xmm1
  __int64 v142; // rdx
  __int64 v143; // rsi
  __int128 v144; // xmm1
  __int64 v145; // rax
  _QWORD *v146; // rax
  __int64 v147; // rax
  size_t v148; // rcx
  size_t v149; // rcx
  Luau::Lexeme v151; // [rsp+8h] [rbp-120h] BYREF
  Luau::AstLocal *var; // [rsp+28h] [rbp-100h]
  Luau::AstExpr *to; // [rsp+30h] [rbp-F8h]
  Luau::AstExpr *from; // [rsp+38h] [rbp-F0h]
  Luau::AstStat *v155; // [rsp+40h] [rbp-E8h]
  Luau::AstExpr *v156; // [rsp+48h] [rbp-E0h]
  Luau::TempVector<Luau::Parser::Binding> result; // [rsp+50h] [rbp-D8h] BYREF
  Luau::TempVector<Luau::AstExpr *> v158; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v159; // [rsp+80h] [rbp-A8h]
  __int64 v160; // [rsp+88h] [rbp-A0h]
  Luau::Lexeme begin; // [rsp+90h] [rbp-98h] BYREF
  Luau::AstArray<Luau::AstExpr *>_0 values; // [rsp+B8h] [rbp-70h] BYREF
  Luau::AstArray<Luau::AstLocal *> vars; // [rsp+C8h] [rbp-60h] BYREF
  Luau::Parser::Binding binding; // [rsp+D8h] [rbp-50h] BYREF

  v2 = (Luau::Parser *)((char *)this + 8);
  v3 = (_OWORD *)((char *)this + 64);
  v4 = *(_QWORD *)((char *)this + 68);
  v5 = 0x100003A00LL;
  do
  {
    v6 = *((unsigned int *)this + 6);
    v7 = *((_QWORD *)this + 2);
    if ( v7 > v6 )
    {
      v8 = *(_QWORD *)v2;
      v9 = *((_DWORD *)this + 6);
      do
      {
        v10 = *(unsigned __int8 *)(v8 + v6);
        if ( v10 > 0x20 )
          break;
        if ( _bittest64(&v5, v10) )
        {
          ++v9;
        }
        else
        {
          if ( v10 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v9;
        }
        *((_DWORD *)this + 6) = v9;
        v6 = v9;
      }
      while ( v7 > v9 );
    }
    Luau::Lexer::readNext(&v151, v2);
    v11 = *(_OWORD *)&v151.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v151.location.end.column;
    *v3 = v11;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  Luau::Parser::parseBinding(&binding, this);
  v12 = *((_DWORD *)this + 16) == 61;
  v159 = v4;
  if ( !v12 )
  {
    v54 = (Luau::Parser *)((char *)this + 336);
    result.storage = (Luau::Parser *)((char *)this + 336);
    v55 = (_OWORD *)*((_QWORD *)this + 43);
    result.offset = ((__int64)v55 - *((_QWORD *)this + 42)) >> 5;
    result.size_ = 0;
    if ( *((_OWORD **)this + 44) == v55 )
    {
      std::vector<Luau::Parser::Binding>::__push_back_slow_path<Luau::Parser::Binding const&>(v54, &binding);
    }
    else
    {
      v56 = *(_OWORD *)&binding.name.name.value;
      v55[1] = *(_OWORD *)&binding.name.location.end.line;
      *v55 = v56;
      *((_QWORD *)this + 43) += 32LL;
    }
    result.size_ = 1;
    v57 = *(_DWORD *)v3;
    if ( *(_DWORD *)v3 == 44 )
    {
      do
      {
        v58 = *((unsigned int *)this + 6);
        v59 = *((_QWORD *)this + 2);
        if ( v59 > v58 )
        {
          v60 = *(_QWORD *)v2;
          v61 = *((_DWORD *)this + 6);
          do
          {
            v62 = *(unsigned __int8 *)(v60 + v58);
            if ( v62 > 0x20 )
              break;
            if ( _bittest64(&v5, v62) )
            {
              ++v61;
            }
            else
            {
              if ( v62 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v61;
            }
            *((_DWORD *)this + 6) = v61;
            v58 = v61;
          }
          while ( v59 > v61 );
        }
        Luau::Lexer::readNext(&v151, v2);
        v63 = *(_OWORD *)&v151.type;
        v3[1] = *(_OWORD *)&v151.location.end.column;
        *v3 = v63;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
      Luau::Parser::parseBindingList(this, &result, 0);
      v57 = *((_DWORD *)this + 16);
    }
    if ( v57 != 280 )
      Luau::Parser::expectFail(this, Luau::Lexeme::Type::ReservedIn, "for loop");
    do
    {
      v64 = *((unsigned int *)this + 6);
      v65 = *((_QWORD *)this + 2);
      if ( v65 > v64 )
      {
        v66 = *(_QWORD *)v2;
        v67 = *((_DWORD *)this + 6);
        do
        {
          v68 = *(unsigned __int8 *)(v66 + v64);
          if ( v68 > 0x20 )
            break;
          if ( _bittest64(&v5, v68) )
          {
            ++v67;
          }
          else
          {
            if ( v68 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v67;
          }
          *((_DWORD *)this + 6) = v67;
          v64 = v67;
        }
        while ( v65 > v67 );
      }
      Luau::Lexer::readNext(&v151, v2);
      v69 = *(_OWORD *)&v151.type;
      v3[1] = *(_OWORD *)&v151.location.end.column;
      *v3 = v69;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
    v158.storage = (Luau::Parser *)((char *)this + 264);
    v158.offset = (__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3;
    v158.size_ = 0;
    Luau::Parser::parseExprList(this, &v158);
    v70 = *v3;
    *(_OWORD *)&begin.location.end.column = v3[1];
    *(_OWORD *)&begin.type = v70;
    if ( *(_DWORD *)v3 != 272 )
      Luau::Parser::expectFail(this, Luau::Lexeme::Type::ReservedDo, "for loop");
    do
    {
      v71 = *((unsigned int *)this + 6);
      v72 = *((_QWORD *)this + 2);
      if ( v72 > v71 )
      {
        v73 = *(_QWORD *)v2;
        v74 = *((_DWORD *)this + 6);
        do
        {
          v75 = *(unsigned __int8 *)(v73 + v71);
          if ( v75 > 0x20 )
            break;
          if ( _bittest64(&v5, v75) )
          {
            ++v74;
          }
          else
          {
            if ( v75 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v74;
          }
          *((_DWORD *)this + 6) = v74;
          v71 = v74;
        }
        while ( v72 > v74 );
      }
      Luau::Lexer::readNext(&v151, v2);
      v76 = *(_OWORD *)&v151.type;
      v3[1] = *(_OWORD *)&v151.location.end.column;
      *v3 = v76;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
    from = (Luau::AstExpr *)v2;
    v77 = *((_QWORD *)this + 27);
    v78 = (Luau::AstStat *)*((_QWORD *)this + 28);
    v79 = *((_QWORD *)this + 46) - *((_QWORD *)this + 45);
    v156 = (Luau::AstExpr *)((char *)this + 360);
    var = (Luau::AstLocal *)(v79 >> 3);
    size = result.size_;
    v155 = v78;
    v160 = v77;
    if ( result.size_ )
    {
      to = (Luau::AstExpr *)result.storage;
      v81 = 4 * result.offset;
      v82 = 0;
      do
      {
        v83 = Luau::Parser::pushLocal(this, (const Luau::Parser::Binding *)&to->_vptr$AstNode[v81]);
        *(_QWORD *)&v151.type = v83;
        v84 = (Luau::AstLocal **)*((_QWORD *)this + 46);
        if ( v84 == *((Luau::AstLocal ***)this + 47) )
        {
          std::vector<Luau::AstLocal *>::__push_back_slow_path<Luau::AstLocal * const&>(
            (std::vector<Luau::AstLocal *> *)v156,
            (Luau::AstLocal *const *)&v151);
        }
        else
        {
          *v84 = v83;
          *((_QWORD *)this + 46) += 8LL;
        }
        ++v82;
        v81 += 4LL;
      }
      while ( v82 < size );
      v85 = *((_QWORD *)this + 27);
      v86 = (Luau::AstStat *)*((_QWORD *)this + 28);
    }
    else
    {
      v82 = 0;
      v85 = v77;
      v86 = v78;
    }
    ++*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
    to = (Luau::AstExpr *)Luau::Parser::parseBlockNoScope(this);
    Luau::Parser::restoreLocals(this, ((unsigned __int64)v86 - v85) >> 3);
    v87 = ((unsigned __int64)v155 - v160) >> 3;
    --*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
    Luau::Parser::restoreLocals(this, v87);
    if ( *((_DWORD *)this + 16) != 275 )
      Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedEnd, &begin);
    v155 = *(Luau::AstStat **)((char *)this + 76);
    do
    {
      v88 = *((unsigned int *)this + 6);
      v89 = *((_QWORD *)this + 2);
      if ( v89 > v88 )
      {
        v90 = from->_vptr$AstNode;
        v91 = *((_DWORD *)this + 6);
        do
        {
          v92 = *((unsigned __int8 *)v90 + v88);
          if ( v92 > 0x20 )
            break;
          if ( _bittest64(&v5, v92) )
          {
            ++v91;
          }
          else
          {
            if ( v92 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v91;
          }
          *((_DWORD *)this + 6) = v91;
          v88 = v91;
        }
        while ( v89 > v91 );
      }
      Luau::Lexer::readNext(&v151, (Luau::Lexer *)from);
      v93 = *(_OWORD *)&v151.type;
      v3[1] = *(_OWORD *)&v151.location.end.column;
      *v3 = v93;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
    v94 = (_QWORD *)*((_QWORD *)this + 14);
    *(_QWORD *)&v151.type = v159;
    *(_QWORD *)&v151.location.begin.column = v155;
    if ( !v82 )
    {
      v98 = 0;
      goto LABEL_159;
    }
    v95 = v156->_vptr$AstNode;
    v96 = v82;
    v97 = *v94;
    if ( *v94
      && (v98 = (Luau::AstLocal **)((v97 + v94[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v98[v96] <= v97 + 8200) )
    {
      v94[1] = (char *)v98 + v96 * 8 - (v97 + 8);
    }
    else
    {
      v99 = 0x2000;
      if ( v96 > 1024 )
        v99 = 8 * v82;
      v100 = operator new(v99 + 8);
      *v100 = *v94;
      *v94 = v100;
      v94[1] = v96 * 8;
      v98 = (Luau::AstLocal **)(v100 + 1);
    }
    v101 = (unsigned __int64)&v95[(_QWORD)var];
    if ( v82 < 4 || v98 < (Luau::AstLocal **)&v95[(_QWORD)var + v82] && (unsigned __int64)&v98[v82] > v101 )
    {
      v102 = 0;
LABEL_143:
      v103 = v82 + ~v102;
      if ( (((_BYTE)v82 - (_BYTE)v102) & 7) != 0 )
      {
        v104 = -(__int64)(((_BYTE)v82 - (_BYTE)v102) & 7);
        do
        {
          v98[v102] = *(Luau::AstLocal **)(v101 + 8 * v102);
          ++v102;
          ++v104;
        }
        while ( v104 );
      }
      if ( v103 >= 7 )
      {
        v105 = (__int64)&v95[(_QWORD)var + 7];
        do
        {
          v98[v102] = *(Luau::AstLocal **)(v105 + 8 * v102 - 56);
          v98[v102 + 1] = *(Luau::AstLocal **)(v105 + 8 * v102 - 48);
          v98[v102 + 2] = *(Luau::AstLocal **)(v105 + 8 * v102 - 40);
          v98[v102 + 3] = *(Luau::AstLocal **)(v105 + 8 * v102 - 32);
          v98[v102 + 4] = *(Luau::AstLocal **)(v105 + 8 * v102 - 24);
          v98[v102 + 5] = *(Luau::AstLocal **)(v105 + 8 * v102 - 16);
          v98[v102 + 6] = *(Luau::AstLocal **)(v105 + 8 * v102 - 8);
          v98[v102 + 7] = *(Luau::AstLocal **)(v105 + 8 * v102);
          v102 += 8LL;
        }
        while ( v82 != v102 );
      }
LABEL_159:
      vars.data = v98;
      vars.size = v82;
      v117 = v158.size_;
      if ( !v158.size_ )
      {
        v123 = 0;
        goto LABEL_187;
      }
      offset = v158.offset;
      v119 = *(_QWORD *)v158.storage;
      v120 = (__int64 *)*((_QWORD *)this + 14);
      v121 = v158.size_;
      v122 = *v120;
      if ( *v120
        && (v123 = (Luau::AstExpr **)((v122 + v120[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v123[v121] <= v122 + 8200) )
      {
        v120[1] = (__int64)v123 + v121 * 8 - (v122 + 8);
      }
      else
      {
        from = (Luau::AstExpr *)v158.offset;
        v124 = v94;
        v125 = v119;
        v126 = 0x2000;
        if ( v121 > 1024 )
          v126 = 8 * v158.size_;
        v127 = operator new(v126 + 8);
        *v127 = *v120;
        *v120 = (__int64)v127;
        v120[1] = v121 * 8;
        v123 = (Luau::AstExpr **)(v127 + 1);
        v119 = v125;
        v94 = v124;
        offset = (size_t)from;
      }
      v128 = v119 + 8 * offset;
      if ( v117 < 4 || (unsigned __int64)v123 < v119 + 8 * (v117 + offset) && (unsigned __int64)&v123[v117] > v128 )
      {
        v129 = 0;
LABEL_171:
        v130 = v117 + ~v129;
        if ( (((_BYTE)v117 - (_BYTE)v129) & 7) != 0 )
        {
          v131 = -(__int64)(((_BYTE)v117 - (_BYTE)v129) & 7);
          do
          {
            v123[v129] = *(Luau::AstExpr **)(v128 + 8 * v129);
            ++v129;
            ++v131;
          }
          while ( v131 );
        }
        if ( v130 >= 7 )
        {
          v132 = v119 + 8 * offset + 56;
          do
          {
            v123[v129] = *(Luau::AstExpr **)(v119 + 8 * offset + 8 * v129);
            v123[v129 + 1] = *(Luau::AstExpr **)(v132 + 8 * v129 - 48);
            v123[v129 + 2] = *(Luau::AstExpr **)(v132 + 8 * v129 - 40);
            v123[v129 + 3] = *(Luau::AstExpr **)(v132 + 8 * v129 - 32);
            v123[v129 + 4] = *(Luau::AstExpr **)(v132 + 8 * v129 - 24);
            v123[v129 + 5] = *(Luau::AstExpr **)(v132 + 8 * v129 - 16);
            v123[v129 + 6] = *(Luau::AstExpr **)(v132 + 8 * v129 - 8);
            v123[v129 + 7] = *(Luau::AstExpr **)(v132 + 8 * v129);
            v129 += 8LL;
          }
          while ( v117 != v129 );
        }
        goto LABEL_187;
      }
      v129 = v117 & 0xFFFFFFFFFFFFFFFCLL;
      v133 = ((unsigned __int8)(((v117 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v117 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v134 = offset;
        v136 = v119 + 8 * offset + 112;
        v137 = v133 - ((((v117 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v135 = 0;
        do
        {
          v138 = *(_OWORD *)(v136 + 8 * v135 - 96);
          *(_OWORD *)&v123[v135] = *(_OWORD *)(v136 + 8 * v135 - 112);
          *(_OWORD *)&v123[v135 + 2] = v138;
          v139 = *(_OWORD *)(v136 + 8 * v135 - 64);
          *(_OWORD *)&v123[v135 + 4] = *(_OWORD *)(v136 + 8 * v135 - 80);
          *(_OWORD *)&v123[v135 + 6] = v139;
          v140 = *(_OWORD *)(v136 + 8 * v135 - 32);
          *(_OWORD *)&v123[v135 + 8] = *(_OWORD *)(v136 + 8 * v135 - 48);
          *(_OWORD *)&v123[v135 + 10] = v140;
          v141 = *(_OWORD *)(v136 + 8 * v135);
          *(_OWORD *)&v123[v135 + 12] = *(_OWORD *)(v136 + 8 * v135 - 16);
          *(_OWORD *)&v123[v135 + 14] = v141;
          v135 += 16;
          v137 += 4LL;
        }
        while ( v137 );
        if ( (((unsigned __int8)(((v117 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_186:
          offset = v134;
          if ( v117 != v129 )
            goto LABEL_171;
LABEL_187:
          values.data = v123;
          values.size = v117;
          v145 = *v94;
          if ( *v94
            && (v52 = (Luau::AstStatForIn *)((v145 + v94[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
                (unsigned __int64)&v52[1] <= v145 + 8200) )
          {
            v94[1] = (char *)v52 + 64 - (v145 + 8);
          }
          else
          {
            v146 = operator new(0x2008u);
            *v146 = *v94;
            *v94 = v146;
            v94[1] = 64;
            v52 = (Luau::AstStatForIn *)(v146 + 1);
          }
          Luau::AstStatForIn::AstStatForIn(v52, (const Luau::Location *)&v151, &vars, &values, (Luau::AstStat *)to);
          v147 = *((_QWORD *)this + 45) + 8LL * (_QWORD)var;
          if ( v147 != *((_QWORD *)this + 46) )
            *((_QWORD *)this + 46) = v147;
          v148 = *(_QWORD *)v158.storage + 8 * v158.offset;
          if ( v148 != *((_QWORD *)v158.storage + 1) )
            *((_QWORD *)v158.storage + 1) = v148;
          v149 = *(_QWORD *)result.storage + 32 * result.offset;
          if ( v149 != *((_QWORD *)result.storage + 1) )
            *((_QWORD *)result.storage + 1) = v149;
          return v52;
        }
      }
      else
      {
        v134 = offset;
        v135 = 0;
        if ( (((unsigned __int8)(((v117 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_186;
      }
      v142 = 8 * v135 + 16;
      v143 = -v133;
      do
      {
        v144 = *(_OWORD *)(v128 + v142);
        *(_OWORD *)((char *)v123 + v142 - 16) = *(_OWORD *)(v128 + v142 - 16);
        *(_OWORD *)((char *)v123 + v142) = v144;
        v142 += 32;
        ++v143;
      }
      while ( v143 );
      goto LABEL_186;
    }
    v102 = v82 & 0xFFFFFFFFFFFFFFFCLL;
    v106 = ((unsigned __int8)(((v82 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v82 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v108 = (__int64)&v95[(_QWORD)var + 14];
      v109 = v106 - ((((v82 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v107 = 0;
      do
      {
        v110 = *(_OWORD *)(v108 + 8 * v107 - 96);
        *(_OWORD *)&v98[v107] = *(_OWORD *)(v108 + 8 * v107 - 112);
        *(_OWORD *)&v98[v107 + 2] = v110;
        v111 = *(_OWORD *)(v108 + 8 * v107 - 64);
        *(_OWORD *)&v98[v107 + 4] = *(_OWORD *)(v108 + 8 * v107 - 80);
        *(_OWORD *)&v98[v107 + 6] = v111;
        v112 = *(_OWORD *)(v108 + 8 * v107 - 32);
        *(_OWORD *)&v98[v107 + 8] = *(_OWORD *)(v108 + 8 * v107 - 48);
        *(_OWORD *)&v98[v107 + 10] = v112;
        v113 = *(_OWORD *)(v108 + 8 * v107);
        *(_OWORD *)&v98[v107 + 12] = *(_OWORD *)(v108 + 8 * v107 - 16);
        *(_OWORD *)&v98[v107 + 14] = v113;
        v107 += 16;
        v109 += 4LL;
      }
      while ( v109 );
      if ( (((unsigned __int8)(((v82 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_158:
        if ( v82 == v102 )
          goto LABEL_159;
        goto LABEL_143;
      }
    }
    else
    {
      v107 = 0;
      if ( (((unsigned __int8)(((v82 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_158;
    }
    v114 = 8 * v107 + 16;
    v115 = -v106;
    do
    {
      v116 = *(_OWORD *)(v101 + v114);
      *(_OWORD *)((char *)v98 + v114 - 16) = *(_OWORD *)(v101 + v114 - 16);
      *(_OWORD *)((char *)v98 + v114) = v116;
      v114 += 32;
      ++v115;
    }
    while ( v115 );
    goto LABEL_158;
  }
  do
  {
    v13 = *((unsigned int *)this + 6);
    v14 = *((_QWORD *)this + 2);
    if ( v14 > v13 )
    {
      v15 = *(_QWORD *)v2;
      v16 = *((_DWORD *)this + 6);
      do
      {
        v17 = *(unsigned __int8 *)(v15 + v13);
        if ( v17 > 0x20 )
          break;
        if ( _bittest64(&v5, v17) )
        {
          ++v16;
        }
        else
        {
          if ( v17 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v16;
        }
        *((_DWORD *)this + 6) = v16;
        v13 = v16;
      }
      while ( v14 > v16 );
    }
    Luau::Lexer::readNext(&v151, v2);
    v18 = *(_OWORD *)&v151.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v151.location.end.column;
    *v3 = v18;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  from = Luau::Parser::parseExpr(this, 0);
  if ( *((_DWORD *)this + 16) != 44 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)44, "index range");
  do
  {
    v19 = *((unsigned int *)this + 6);
    v20 = *((_QWORD *)this + 2);
    if ( v20 > v19 )
    {
      v21 = *(_QWORD *)v2;
      v22 = *((_DWORD *)this + 6);
      do
      {
        v23 = *(unsigned __int8 *)(v21 + v19);
        if ( v23 > 0x20 )
          break;
        if ( _bittest64(&v5, v23) )
        {
          ++v22;
        }
        else
        {
          if ( v23 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v22;
        }
        *((_DWORD *)this + 6) = v22;
        v19 = v22;
      }
      while ( v20 > v22 );
    }
    Luau::Lexer::readNext(&v151, v2);
    v24 = *(_OWORD *)&v151.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v151.location.end.column;
    *v3 = v24;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  v25 = 0;
  to = Luau::Parser::parseExpr(this, 0);
  v26 = *((_DWORD *)this + 16);
  if ( v26 == 44 )
  {
    do
    {
      v27 = *((unsigned int *)this + 6);
      v28 = *((_QWORD *)this + 2);
      if ( v28 > v27 )
      {
        v29 = *(_QWORD *)v2;
        v30 = *((_DWORD *)this + 6);
        do
        {
          v31 = *(unsigned __int8 *)(v29 + v27);
          if ( v31 > 0x20 )
            break;
          if ( _bittest64(&v5, v31) )
          {
            ++v30;
          }
          else
          {
            if ( v31 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v30;
          }
          *((_DWORD *)this + 6) = v30;
          v27 = v30;
        }
        while ( v28 > v30 );
      }
      Luau::Lexer::readNext(&v151, v2);
      v32 = *(_OWORD *)&v151.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v151.location.end.column;
      *v3 = v32;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
    v25 = Luau::Parser::parseExpr(this, 0);
    v26 = *((_DWORD *)this + 16);
  }
  v156 = v25;
  v33 = *v3;
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v33;
  if ( v26 != 272 )
    Luau::Parser::expectFail(this, Luau::Lexeme::Type::ReservedDo, "for loop");
  do
  {
    v34 = *((unsigned int *)this + 6);
    v35 = *((_QWORD *)this + 2);
    if ( v35 > v34 )
    {
      v36 = *(_QWORD *)v2;
      v37 = *((_DWORD *)this + 6);
      do
      {
        v38 = *(unsigned __int8 *)(v36 + v34);
        if ( v38 > 0x20 )
          break;
        if ( _bittest64(&v5, v38) )
        {
          ++v37;
        }
        else
        {
          if ( v38 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v37;
        }
        *((_DWORD *)this + 6) = v37;
        v34 = v37;
      }
      while ( v35 > v37 );
    }
    Luau::Lexer::readNext(&v151, v2);
    v39 = *(_OWORD *)&v151.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v151.location.end.column;
    *v3 = v39;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  v40 = (Luau::Parser *)((char *)this + 8);
  v41 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  var = Luau::Parser::pushLocal(this, &binding);
  ++*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
  v42 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  v155 = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, v42);
  --*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
  Luau::Parser::restoreLocals(this, v41);
  if ( *((_DWORD *)this + 16) != 275 )
    Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedEnd, &begin);
  v43 = *(_QWORD *)((char *)this + 76);
  do
  {
    v44 = *((unsigned int *)this + 6);
    v45 = *((_QWORD *)this + 2);
    if ( v45 > v44 )
    {
      v46 = *(_QWORD *)v40;
      v47 = *((_DWORD *)this + 6);
      do
      {
        v48 = *(unsigned __int8 *)(v46 + v44);
        if ( v48 > 0x20 )
          break;
        if ( _bittest64(&v5, v48) )
        {
          ++v47;
        }
        else
        {
          if ( v48 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v47;
        }
        *((_DWORD *)this + 6) = v47;
        v44 = v47;
      }
      while ( v45 > v47 );
    }
    Luau::Lexer::readNext(&v151, v40);
    v49 = *(_OWORD *)&v151.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v151.location.end.column;
    *v3 = v49;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  v50 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v151.type = v159;
  *(_QWORD *)&v151.location.begin.column = v43;
  v51 = *v50;
  if ( *v50
    && (v52 = (Luau::AstStatForIn *)((v51 + v50[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v52[1] <= v51 + 8200) )
  {
    v50[1] = (__int64)v52 + 64 - (v51 + 8);
  }
  else
  {
    v53 = operator new(0x2008u);
    *v53 = *v50;
    *v50 = (__int64)v53;
    v50[1] = 64;
    v52 = (Luau::AstStatForIn *)(v53 + 1);
  }
  Luau::AstStatFor::AstStatFor((Luau::AstStatFor *)v52, (const Luau::Location *)&v151, var, from, to, v156, v155);
  return v52;
}


// Address: 0x2197e20 | Name: _ZN4Luau6Parser11parseRepeatEv
Luau::AstStat *__fastcall Luau::Parser::parseRepeat(Luau::Parser *this)
{
  Luau::Lexer *v1; // r14
  _OWORD *v2; // rbp
  __int128 v3; // xmm0
  __int64 v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  unsigned __int64 v11; // r15
  Luau::AstStatBlock *v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned __int64 v18; // rsi
  __int128 v19; // xmm0
  Luau::AstExpr *v20; // r14
  __int64 *v21; // rbp
  __int64 v22; // rax
  Luau::AstStatRepeat *v23; // rbx
  _QWORD *v24; // rax
  Luau::AstStat *body; // [rsp+0h] [rbp-88h]
  Luau::Lexeme v27; // [rsp+8h] [rbp-80h] BYREF
  __int64 v28; // [rsp+28h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+30h] [rbp-58h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v28 = *(_QWORD *)((char *)this + 68);
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v3;
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *(_QWORD *)v1;
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v27, v1);
    v10 = *(_OWORD *)&v27.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v27.location.end.column;
    *v2 = v10;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v11 = *((_QWORD *)this + 28) - *((_QWORD *)this + 27);
  ++*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
  v12 = Luau::Parser::parseBlockNoScope(this);
  --*(_DWORD *)(*((_QWORD *)this + 19) - 4LL);
  body = v12;
  if ( *((_DWORD *)this + 16) != 289 )
    Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedUntil, &begin);
  v13 = v11 >> 3;
  do
  {
    v14 = *((unsigned int *)this + 6);
    v15 = *((_QWORD *)this + 2);
    if ( v15 > v14 )
    {
      v16 = *(_QWORD *)v1;
      v17 = *((_DWORD *)this + 6);
      do
      {
        v18 = *(unsigned __int8 *)(v16 + v14);
        if ( v18 > 0x20 )
          break;
        if ( _bittest64(&v4, v18) )
        {
          ++v17;
        }
        else
        {
          if ( v18 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v17;
        }
        *((_DWORD *)this + 6) = v17;
        v14 = v17;
      }
      while ( v15 > v17 );
    }
    Luau::Lexer::readNext(&v27, v1);
    v19 = *(_OWORD *)&v27.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v27.location.end.column;
    *v2 = v19;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v20 = Luau::Parser::parseExpr(this, 0);
  Luau::Parser::restoreLocals(this, v13);
  v21 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v27.type = v28;
  *(Luau::Position *)&v27.location.begin.column = v20->location.end;
  v22 = *v21;
  if ( *v21
    && (v23 = (Luau::AstStatRepeat *)((v22 + v21[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v23[1] <= v22 + 8200) )
  {
    v21[1] = (__int64)v23 + 40 - (v22 + 8);
  }
  else
  {
    v24 = operator new(0x2008u);
    *v24 = *v21;
    *v21 = (__int64)v24;
    v21[1] = 40;
    v23 = (Luau::AstStatRepeat *)(v24 + 1);
  }
  Luau::AstStatRepeat::AstStatRepeat(v23, (const Luau::Location *)&v27, v20, body);
  return v23;
}


// Address: 0x2198080 | Name: _ZN4Luau6Parser17parseFunctionStatEv
Luau::AstStat *__fastcall Luau::Parser::parseFunctionStat(Luau::Parser *this)
{
  Luau::Lexer *v1; // r15
  _OWORD *v2; // r13
  __int128 v3; // xmm0
  __int64 v4; // r14
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  int v11; // eax
  Luau::AstExprIndexName *v12; // r12
  int v13; // eax
  int v14; // ecx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned __int64 v19; // rsi
  __int128 v20; // xmm0
  __int64 *v21; // rbp
  __int64 v22; // rax
  _QWORD *v23; // rax
  unsigned int v24; // eax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  __int128 v30; // xmm0
  __int64 *v31; // r14
  __int64 v32; // rax
  Luau::AstExprIndexName *v33; // rbp
  _QWORD *v34; // rax
  bool v35; // al
  Luau::AstExprFunction *v36; // r14
  __int64 *v37; // rbp
  __int64 v38; // rax
  Luau::AstStatFunction *v39; // rbx
  _QWORD *v40; // rax
  Luau::Lexeme v42; // [rsp+8h] [rbp-B0h] BYREF
  Luau::AstName debugname; // [rsp+28h] [rbp-90h] BYREF
  Luau::Position v44; // [rsp+30h] [rbp-88h]
  int v45; // [rsp+3Ch] [rbp-7Ch]
  Luau::AstExpr *v46; // [rsp+40h] [rbp-78h]
  Luau::Location location; // [rsp+48h] [rbp-70h] BYREF
  Luau::Location *v48; // [rsp+58h] [rbp-60h]
  Luau::Lexeme matchFunction; // [rsp+60h] [rbp-58h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v44 = *(Luau::Position *)((char *)this + 68);
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&matchFunction.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&matchFunction.type = v3;
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *(_QWORD *)v1;
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v42, v1);
    v10 = *(_OWORD *)&v42.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v42.location.end.column;
    *v2 = v10;
    v11 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v11 == 267 );
  v48 = (Luau::Location *)((char *)this + 68);
  if ( v11 == 266 )
    debugname.value = (const char *)*((_QWORD *)this + 11);
  else
    debugname.value = 0;
  v12 = (Luau::AstExprIndexName *)Luau::Parser::parseNameExpr(this, "function name");
  v13 = *((_DWORD *)this + 16);
  v14 = *((_DWORD *)this + 30);
  if ( v13 == 46 )
  {
    v45 = *((_DWORD *)this + 30);
    v46 = v12;
    while ( 1 )
    {
      v15 = *((unsigned int *)this + 6);
      v16 = *((_QWORD *)this + 2);
      if ( v16 > v15 )
      {
        v17 = *(_QWORD *)v1;
        v18 = *((_DWORD *)this + 6);
        do
        {
          v19 = *(unsigned __int8 *)(v17 + v15);
          if ( v19 > 0x20 )
            break;
          if ( _bittest64(&v4, v19) )
          {
            ++v18;
          }
          else
          {
            if ( v19 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v18;
          }
          *((_DWORD *)this + 6) = v18;
          v15 = v18;
        }
        while ( v16 > v18 );
      }
      Luau::Lexer::readNext(&v42, v1);
      v20 = *(_OWORD *)&v42.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v42.location.end.column;
      *v2 = v20;
      if ( !*((_BYTE *)this + 104) || *(_DWORD *)v2 != 267 )
      {
        Luau::Parser::parseName((Luau::Parser::Name *)&v42, this, "field name");
        debugname.value = *(const char **)&v42.type;
        v21 = (__int64 *)*((_QWORD *)this + 14);
        location.begin = v44;
        location.end = *(Luau::Position *)&v42.location.end.column;
        v22 = *v21;
        if ( *v21
          && (v12 = (Luau::AstExprIndexName *)((v22 + v21[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
              (unsigned __int64)&v12[1] <= v22 + 8200) )
        {
          v21[1] = (__int64)v12 + 56 - (v22 + 8);
        }
        else
        {
          v23 = operator new(0x2008u);
          *v23 = *v21;
          *v21 = (__int64)v23;
          v21[1] = 56;
          v12 = (Luau::AstExprIndexName *)(v23 + 1);
        }
        Luau::AstExprIndexName::AstExprIndexName(
          v12,
          &location,
          v46,
          (const Luau::AstName *)&v42,
          (const Luau::Location *)&v42.location.begin.column);
        v24 = *((_DWORD *)this + 30) + 1;
        *((_DWORD *)this + 30) = v24;
        if ( v24 > dword_2869FE0 )
          Luau::ParseError::raise(
            v48,
            "Exceeded allowed recursion depth; simplify your expression to make the code compile");
        v13 = *(_DWORD *)v2;
        v46 = v12;
        if ( v13 != 46 )
          break;
      }
    }
    v14 = v45;
  }
  *((_DWORD *)this + 30) = v14;
  if ( v13 == 58 )
  {
    do
    {
      v25 = *((unsigned int *)this + 6);
      v26 = *((_QWORD *)this + 2);
      if ( v26 > v25 )
      {
        v27 = *(_QWORD *)v1;
        v28 = *((_DWORD *)this + 6);
        do
        {
          v29 = *(unsigned __int8 *)(v27 + v25);
          if ( v29 > 0x20 )
            break;
          if ( _bittest64(&v4, v29) )
          {
            ++v28;
          }
          else
          {
            if ( v29 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v28;
          }
          *((_DWORD *)this + 6) = v28;
          v25 = v28;
        }
        while ( v26 > v28 );
      }
      Luau::Lexer::readNext(&v42, v1);
      v30 = *(_OWORD *)&v42.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v42.location.end.column;
      *v2 = v30;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
    Luau::Parser::parseName((Luau::Parser::Name *)&v42, this, "method name");
    debugname.value = *(const char **)&v42.type;
    v31 = (__int64 *)*((_QWORD *)this + 14);
    location.begin = v44;
    location.end = *(Luau::Position *)&v42.location.end.column;
    v32 = *v31;
    if ( *v31
      && (v33 = (Luau::AstExprIndexName *)((v32 + v31[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v33[1] <= v32 + 8200) )
    {
      v31[1] = (__int64)v33 + 56 - (v32 + 8);
    }
    else
    {
      v34 = operator new(0x2008u);
      *v34 = *v31;
      *v31 = (__int64)v34;
      v31[1] = 56;
      v33 = (Luau::AstExprIndexName *)(v34 + 1);
    }
    Luau::AstExprIndexName::AstExprIndexName(
      v33,
      &location,
      v12,
      (const Luau::AstName *)&v42,
      (const Luau::Location *)&v42.location.begin.column);
    v35 = 1;
    v12 = v33;
  }
  else
  {
    v35 = 0;
  }
  v36 = Luau::Parser::parseFunctionBody(this, v35, &matchFunction, &debugname);
  v37 = (__int64 *)*((_QWORD *)this + 14);
  *(Luau::Position *)&v42.type = v44;
  *(Luau::Position *)&v42.location.begin.column = v36->location.end;
  v38 = *v37;
  if ( *v37
    && (v39 = (Luau::AstStatFunction *)((v38 + v37[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v39[1] <= v38 + 8200) )
  {
    v37[1] = (__int64)v39 + 40 - (v38 + 8);
  }
  else
  {
    v40 = operator new(0x2008u);
    *v40 = *v37;
    *v37 = (__int64)v40;
    v37[1] = 40;
    v39 = (Luau::AstStatFunction *)(v40 + 1);
  }
  Luau::AstStatFunction::AstStatFunction(v39, (const Luau::Location *)&v42, v12, v36);
  return v39;
}


// Address: 0x2198520 | Name: _ZN4Luau6Parser10parseLocalEv
Luau::AstStat *__fastcall Luau::Parser::parseLocal(Luau::Parser *this)
{
  Luau::Lexer *v2; // r14
  _OWORD *v3; // r13
  __int64 v4; // r12
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rsi
  __int128 v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm0
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned __int64 v18; // rsi
  __int128 v19; // xmm0
  Luau::AstLocal *v20; // r15
  Luau::AstExprFunction *v21; // r12
  __int64 *v22; // rbx
  __int64 v23; // rax
  Luau::AstStatLocal *v24; // r14
  _QWORD *v25; // rax
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned __int64 v30; // rsi
  __int128 v31; // xmm0
  size_t v32; // r13
  _QWORD *v33; // r12
  __int64 v34; // r15
  size_t v35; // rbp
  Luau::AstLocal *v36; // rax
  Luau::AstLocal **v37; // rcx
  size_t end; // r13
  __int64 v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // r15
  __int64 v42; // r14
  unsigned __int64 v43; // r12
  __int64 v44; // rcx
  Luau::AstLocal **v45; // rax
  __int64 v46; // rdi
  _QWORD *v47; // rax
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  __int64 v51; // rsi
  __int64 v52; // rdx
  __int64 v53; // r9
  __int64 v54; // rdi
  __int64 v55; // rdx
  size_t v56; // rsi
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rdx
  __int64 v62; // r9
  __int128 v63; // xmm1
  Luau::Position begin; // r12
  __int64 v65; // r10
  __int64 *v66; // rbp
  unsigned __int64 v67; // r14
  __int64 v68; // rcx
  Luau::AstExpr **v69; // rax
  __int64 v70; // r15
  __int64 v71; // rdi
  _QWORD *v72; // rax
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rdx
  __int64 v76; // rsi
  __int64 v77; // rdx
  __int64 v78; // rsi
  __int64 v79; // rdi
  __int64 v80; // rbp
  size_t v81; // rdx
  __int128 v82; // xmm1
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  __int64 v86; // rdx
  __int64 v87; // rsi
  __int128 v88; // xmm1
  __int64 v89; // rax
  _QWORD *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v95; // [rsp+0h] [rbp-C8h]
  __int64 v96; // [rsp+8h] [rbp-C0h]
  _QWORD *v97; // [rsp+8h] [rbp-C0h]
  Luau::Lexeme v98; // [rsp+10h] [rbp-B8h] BYREF
  Luau::Parser::Name v99; // [rsp+38h] [rbp-90h] BYREF
  Luau::Lexeme matchFunction; // [rsp+50h] [rbp-78h] BYREF
  Luau::AstArray<Luau::AstExpr *>_0 values; // [rsp+78h] [rbp-50h] BYREF
  Luau::AstArray<Luau::AstLocal *> vars; // [rsp+88h] [rbp-40h] BYREF

  v2 = (Luau::Parser *)((char *)this + 8);
  v3 = (_OWORD *)((char *)this + 64);
  v4 = *(_QWORD *)((char *)this + 68);
  v5 = 0x100003A00LL;
  do
  {
    v6 = *((unsigned int *)this + 6);
    v7 = *((_QWORD *)this + 2);
    if ( v7 > v6 )
    {
      v8 = *(_QWORD *)v2;
      v9 = *((_DWORD *)this + 6);
      do
      {
        v10 = *(unsigned __int8 *)(v8 + v6);
        if ( v10 > 0x20 )
          break;
        if ( _bittest64(&v5, v10) )
        {
          ++v9;
        }
        else
        {
          if ( v10 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v9;
        }
        *((_DWORD *)this + 6) = v9;
        v6 = v9;
      }
      while ( v7 > v9 );
    }
    Luau::Lexer::readNext(&v98, v2);
    v11 = *(_OWORD *)&v98.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v98.location.end.column;
    *v3 = v11;
    v12 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v12 == 267 );
  v96 = v4;
  if ( v12 != 278 )
  {
    *(_QWORD *)&matchFunction.type = (char *)this + 336;
    *(_QWORD *)&matchFunction.location.begin.column = (__int64)(*((_QWORD *)this + 43) - *((_QWORD *)this + 42)) >> 5;
    *(_QWORD *)&matchFunction.location.end.column = 0;
    Luau::Parser::parseBindingList(this, (Luau::TempVector<Luau::Parser::Binding> *)&matchFunction, 0);
    v95 = (__int64)(*((_QWORD *)this + 46) - *((_QWORD *)this + 45)) >> 3;
    v99.name.value = (char *)this + 264;
    v99.location.begin = (Luau::Position)((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3);
    v99.location.end = 0;
    if ( *((_DWORD *)this + 16) == 61 )
    {
      do
      {
        v26 = *((unsigned int *)this + 6);
        v27 = *((_QWORD *)this + 2);
        if ( v27 > v26 )
        {
          v28 = *(_QWORD *)v2;
          v29 = *((_DWORD *)this + 6);
          do
          {
            v30 = *(unsigned __int8 *)(v28 + v26);
            if ( v30 > 0x20 )
              break;
            if ( _bittest64(&v5, v30) )
            {
              ++v29;
            }
            else
            {
              if ( v30 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v29;
            }
            *((_DWORD *)this + 6) = v29;
            v26 = v29;
          }
          while ( v27 > v29 );
        }
        Luau::Lexer::readNext(&v98, v2);
        v31 = *(_OWORD *)&v98.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v98.location.end.column;
        *v3 = v31;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
      Luau::Parser::parseExprList(this, (Luau::TempVector<Luau::AstExpr *> *)&v99);
    }
    v32 = *(_QWORD *)&matchFunction.location.end.column;
    if ( *(_QWORD *)&matchFunction.location.end.column )
    {
      v33 = *(_QWORD **)&matchFunction.type;
      v34 = 32LL * *(_QWORD *)&matchFunction.location.begin.column;
      v35 = 0;
      do
      {
        v36 = Luau::Parser::pushLocal(this, (const Luau::Parser::Binding *)(v34 + *v33));
        *(_QWORD *)&v98.type = v36;
        v37 = (Luau::AstLocal **)*((_QWORD *)this + 46);
        if ( v37 == *((Luau::AstLocal ***)this + 47) )
        {
          std::vector<Luau::AstLocal *>::__push_back_slow_path<Luau::AstLocal * const&>(
            (Luau::Parser *)((char *)this + 360),
            (Luau::AstLocal *const *)&v98);
        }
        else
        {
          *v37 = v36;
          *((_QWORD *)this + 46) += 8LL;
        }
        ++v35;
        v34 += 32;
      }
      while ( v35 < v32 );
    }
    else
    {
      v35 = 0;
    }
    end = (size_t)v99.location.end;
    if ( v99.location.end )
      v39 = *(_QWORD *)(*((_QWORD *)v99.name.value + 1) - 8LL) + 8LL;
    else
      v39 = *(_QWORD *)(*(_QWORD *)&matchFunction.type + 8LL) - 24LL;
    v40 = *(_QWORD *)(v39 + 8);
    v41 = (_QWORD *)*((_QWORD *)this + 14);
    *(_QWORD *)&v98.type = v96;
    *(_QWORD *)&v98.location.begin.column = v40;
    if ( !v35 )
    {
      v45 = 0;
      goto LABEL_80;
    }
    v42 = *((_QWORD *)this + 45);
    v43 = v35;
    v44 = *v41;
    if ( *v41
      && (v45 = (Luau::AstLocal **)((v44 + v41[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v45[v43] <= v44 + 8200) )
    {
      v41[1] = (char *)v45 + v43 * 8 - (v44 + 8);
    }
    else
    {
      v46 = 0x2000;
      if ( v43 > 1024 )
        v46 = 8 * v35;
      v47 = operator new(v46 + 8);
      *v47 = *v41;
      *v41 = v47;
      v41[1] = v43 * 8;
      v45 = (Luau::AstLocal **)(v47 + 1);
    }
    v48 = v42 + 8 * v95;
    if ( v35 < 4 || (unsigned __int64)v45 < v42 + 8 * (v35 + v95) && (unsigned __int64)&v45[v35] > v48 )
    {
      v49 = 0;
LABEL_64:
      v50 = v35 + ~v49;
      if ( (((_BYTE)v35 - (_BYTE)v49) & 7) != 0 )
      {
        v51 = -(__int64)(((_BYTE)v35 - (_BYTE)v49) & 7);
        do
        {
          v45[v49] = *(Luau::AstLocal **)(v48 + 8 * v49);
          ++v49;
          ++v51;
        }
        while ( v51 );
      }
      if ( v50 >= 7 )
      {
        v52 = v42 + 8 * v95 + 56;
        do
        {
          v45[v49] = *(Luau::AstLocal **)(v42 + 8 * v95 + 8 * v49);
          v45[v49 + 1] = *(Luau::AstLocal **)(v52 + 8 * v49 - 48);
          v45[v49 + 2] = *(Luau::AstLocal **)(v52 + 8 * v49 - 40);
          v45[v49 + 3] = *(Luau::AstLocal **)(v52 + 8 * v49 - 32);
          v45[v49 + 4] = *(Luau::AstLocal **)(v52 + 8 * v49 - 24);
          v45[v49 + 5] = *(Luau::AstLocal **)(v52 + 8 * v49 - 16);
          v45[v49 + 6] = *(Luau::AstLocal **)(v52 + 8 * v49 - 8);
          v45[v49 + 7] = *(Luau::AstLocal **)(v52 + 8 * v49);
          v49 += 8LL;
        }
        while ( v35 != v49 );
      }
LABEL_80:
      vars.data = v45;
      vars.size = v35;
      if ( !end )
      {
        v69 = 0;
        goto LABEL_108;
      }
      begin = v99.location.begin;
      v65 = *(_QWORD *)v99.name.value;
      v66 = (__int64 *)*((_QWORD *)this + 14);
      v67 = end;
      v68 = *v66;
      if ( *v66
        && (v69 = (Luau::AstExpr **)((v68 + v66[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v69[v67] <= v68 + 8200) )
      {
        v66[1] = (__int64)v69 + v67 * 8 - (v68 + 8);
      }
      else
      {
        v97 = v41;
        v70 = *(_QWORD *)v99.name.value;
        v71 = 0x2000;
        if ( v67 > 1024 )
          v71 = 8 * end;
        v72 = operator new(v71 + 8);
        *v72 = *v66;
        *v66 = (__int64)v72;
        v66[1] = v67 * 8;
        v69 = (Luau::AstExpr **)(v72 + 1);
        v65 = v70;
        v41 = v97;
      }
      v73 = v65 + 8LL * *(_QWORD *)&begin;
      if ( end < 4 || (unsigned __int64)v69 < v65 + 8 * (*(_QWORD *)&begin + end) && (unsigned __int64)&v69[end] > v73 )
      {
        v74 = 0;
LABEL_92:
        v75 = end + ~v74;
        if ( (((_BYTE)end - (_BYTE)v74) & 7) != 0 )
        {
          v76 = -(__int64)(((_BYTE)end - (_BYTE)v74) & 7);
          do
          {
            v69[v74] = *(Luau::AstExpr **)(v73 + 8 * v74);
            ++v74;
            ++v76;
          }
          while ( v76 );
        }
        if ( v75 >= 7 )
        {
          v77 = v65 + 8LL * *(_QWORD *)&begin + 56;
          do
          {
            v69[v74] = *(Luau::AstExpr **)(v65 + 8LL * *(_QWORD *)&begin + 8 * v74);
            v69[v74 + 1] = *(Luau::AstExpr **)(v77 + 8 * v74 - 48);
            v69[v74 + 2] = *(Luau::AstExpr **)(v77 + 8 * v74 - 40);
            v69[v74 + 3] = *(Luau::AstExpr **)(v77 + 8 * v74 - 32);
            v69[v74 + 4] = *(Luau::AstExpr **)(v77 + 8 * v74 - 24);
            v69[v74 + 5] = *(Luau::AstExpr **)(v77 + 8 * v74 - 16);
            v69[v74 + 6] = *(Luau::AstExpr **)(v77 + 8 * v74 - 8);
            v69[v74 + 7] = *(Luau::AstExpr **)(v77 + 8 * v74);
            v74 += 8LL;
          }
          while ( end != v74 );
        }
        goto LABEL_108;
      }
      v74 = end & 0xFFFFFFFFFFFFFFFCLL;
      v78 = ((unsigned __int8)(((end & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (end & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v80 = v65 + 8LL * *(_QWORD *)&begin + 112;
        v81 = v78 - ((((end & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v79 = 0;
        do
        {
          v82 = *(_OWORD *)(v80 + 8 * v79 - 96);
          *(_OWORD *)&v69[v79] = *(_OWORD *)(v65 + 8LL * *(_QWORD *)&begin + 8 * v79);
          *(_OWORD *)&v69[v79 + 2] = v82;
          v83 = *(_OWORD *)(v80 + 8 * v79 - 64);
          *(_OWORD *)&v69[v79 + 4] = *(_OWORD *)(v80 + 8 * v79 - 80);
          *(_OWORD *)&v69[v79 + 6] = v83;
          v84 = *(_OWORD *)(v80 + 8 * v79 - 32);
          *(_OWORD *)&v69[v79 + 8] = *(_OWORD *)(v80 + 8 * v79 - 48);
          *(_OWORD *)&v69[v79 + 10] = v84;
          v85 = *(_OWORD *)(v80 + 8 * v79);
          *(_OWORD *)&v69[v79 + 12] = *(_OWORD *)(v80 + 8 * v79 - 16);
          *(_OWORD *)&v69[v79 + 14] = v85;
          v79 += 16;
          v81 += 4LL;
        }
        while ( v81 );
        if ( (((unsigned __int8)(((end & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_107:
          if ( end != v74 )
            goto LABEL_92;
LABEL_108:
          values.data = v69;
          values.size = end;
          v89 = *v41;
          if ( *v41
            && (v24 = (Luau::AstStatLocal *)((v89 + v41[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
                (unsigned __int64)&v24[1] <= v89 + 8200) )
          {
            v41[1] = (char *)v24 + 56 - (v89 + 8);
          }
          else
          {
            v90 = operator new(0x2008u);
            *v90 = *v41;
            *v41 = v90;
            v41[1] = 56;
            v24 = (Luau::AstStatLocal *)(v90 + 1);
          }
          Luau::AstStatLocal::AstStatLocal(v24, (const Luau::Location *)&v98, &vars, &values);
          v91 = *(_QWORD *)v99.name.value + 8LL * *(_QWORD *)&v99.location.begin;
          if ( v91 != *((_QWORD *)v99.name.value + 1) )
            *((_QWORD *)v99.name.value + 1) = v91;
          v92 = *((_QWORD *)this + 45) + 8 * v95;
          if ( v92 != *((_QWORD *)this + 46) )
            *((_QWORD *)this + 46) = v92;
          v93 = **(_QWORD **)&matchFunction.type + 32LL * *(_QWORD *)&matchFunction.location.begin.column;
          if ( v93 != *(_QWORD *)(*(_QWORD *)&matchFunction.type + 8LL) )
            *(_QWORD *)(*(_QWORD *)&matchFunction.type + 8LL) = v93;
          return v24;
        }
      }
      else
      {
        v79 = 0;
        if ( (((unsigned __int8)(((end & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_107;
      }
      v86 = 8 * v79 + 16;
      v87 = -v78;
      do
      {
        v88 = *(_OWORD *)(v73 + v86);
        *(_OWORD *)((char *)v69 + v86 - 16) = *(_OWORD *)(v73 + v86 - 16);
        *(_OWORD *)((char *)v69 + v86) = v88;
        v86 += 32;
        ++v87;
      }
      while ( v87 );
      goto LABEL_107;
    }
    v49 = v35 & 0xFFFFFFFFFFFFFFFCLL;
    v53 = ((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v35 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v55 = v42 + 8 * v95 + 112;
      v56 = v53 - ((((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v54 = 0;
      do
      {
        v57 = *(_OWORD *)(v55 + 8 * v54 - 96);
        *(_OWORD *)&v45[v54] = *(_OWORD *)(v42 + 8 * v95 + 8 * v54);
        *(_OWORD *)&v45[v54 + 2] = v57;
        v58 = *(_OWORD *)(v55 + 8 * v54 - 64);
        *(_OWORD *)&v45[v54 + 4] = *(_OWORD *)(v55 + 8 * v54 - 80);
        *(_OWORD *)&v45[v54 + 6] = v58;
        v59 = *(_OWORD *)(v55 + 8 * v54 - 32);
        *(_OWORD *)&v45[v54 + 8] = *(_OWORD *)(v55 + 8 * v54 - 48);
        *(_OWORD *)&v45[v54 + 10] = v59;
        v60 = *(_OWORD *)(v55 + 8 * v54);
        *(_OWORD *)&v45[v54 + 12] = *(_OWORD *)(v55 + 8 * v54 - 16);
        *(_OWORD *)&v45[v54 + 14] = v60;
        v54 += 16;
        v56 += 4LL;
      }
      while ( v56 );
      if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_79:
        if ( v35 == v49 )
          goto LABEL_80;
        goto LABEL_64;
      }
    }
    else
    {
      v54 = 0;
      if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_79;
    }
    v61 = 8 * v54 + 16;
    v62 = -v53;
    do
    {
      v63 = *(_OWORD *)(v48 + v61);
      *(_OWORD *)((char *)v45 + v61 - 16) = *(_OWORD *)(v48 + v61 - 16);
      *(_OWORD *)((char *)v45 + v61) = v63;
      v61 += 32;
      ++v62;
    }
    while ( v62 );
    goto LABEL_79;
  }
  v13 = *v3;
  *(_OWORD *)&matchFunction.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&matchFunction.type = v13;
  do
  {
    v14 = *((unsigned int *)this + 6);
    v15 = *((_QWORD *)this + 2);
    if ( v15 > v14 )
    {
      v16 = *(_QWORD *)v2;
      v17 = *((_DWORD *)this + 6);
      do
      {
        v18 = *(unsigned __int8 *)(v16 + v14);
        if ( v18 > 0x20 )
          break;
        if ( _bittest64(&v5, v18) )
        {
          ++v17;
        }
        else
        {
          if ( v18 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v17;
        }
        *((_DWORD *)this + 6) = v17;
        v14 = v17;
      }
      while ( v15 > v17 );
    }
    Luau::Lexer::readNext(&v98, v2);
    v19 = *(_OWORD *)&v98.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v98.location.end.column;
    *v3 = v19;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  Luau::Parser::parseName(&v99, this, "variable name");
  *(Luau::Parser::Name *)&v98.type = v99;
  v98.data = 0;
  v20 = Luau::Parser::pushLocal(this, (const Luau::Parser::Binding *)&v98);
  v21 = Luau::Parser::parseFunctionBody(this, 0, &matchFunction, &v99.name);
  *(_QWORD *)&v98.type = v96;
  *(Luau::Position *)&v98.location.begin.column = v21->location.end;
  v22 = (__int64 *)*((_QWORD *)this + 14);
  v23 = *v22;
  if ( *v22
    && (v24 = (Luau::AstStatLocal *)((v23 + v22[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v24->values <= v23 + 8200) )
  {
    v22[1] = (__int64)v24 + 40 - (v23 + 8);
  }
  else
  {
    v25 = operator new(0x2008u);
    *v25 = *v22;
    *v22 = (__int64)v25;
    v22[1] = 40;
    v24 = (Luau::AstStatLocal *)(v25 + 1);
  }
  Luau::AstStatLocalFunction::AstStatLocalFunction(
    (Luau::AstStatLocalFunction *)v24,
    (const Luau::Location *)&v98,
    v20,
    v21);
  return v24;
}


// Address: 0x2198f60 | Name: _ZN4Luau6Parser11parseReturnEv
Luau::AstStat *__fastcall Luau::Parser::parseReturn(Luau::Parser *this)
{
  Luau::Lexer *v1; // r14
  __int64 v2; // r13
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm0
  int v9; // eax
  int v10; // edx
  __int64 *v11; // rcx
  char v12; // dl
  size_t v13; // r14
  Luau::Position v14; // rax
  __int64 *v15; // r15
  Luau::AstExpr **v16; // rax
  __int64 v17; // r12
  __int64 v18; // r13
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdi
  _QWORD *v22; // rax
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rbx
  size_t v31; // rdx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rdx
  __int64 v37; // rsi
  __int128 v38; // xmm1
  __int64 v39; // rax
  Luau::AstStatReturn *v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  Luau::Lexeme v44; // [rsp+8h] [rbp-80h] BYREF
  __int64 v45; // [rsp+28h] [rbp-60h]
  __int128 v46; // [rsp+30h] [rbp-58h] BYREF
  Luau::AstArray<Luau::AstExpr *>_0 list; // [rsp+40h] [rbp-48h] BYREF
  Luau::Location location; // [rsp+50h] [rbp-38h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v46 = *(_OWORD *)((char *)this + 68);
  v2 = 0x100003A00LL;
  do
  {
    v3 = *((unsigned int *)this + 6);
    v4 = *((_QWORD *)this + 2);
    if ( v4 > v3 )
    {
      v5 = *(_QWORD *)v1;
      v6 = *((_DWORD *)this + 6);
      do
      {
        v7 = *(unsigned __int8 *)(v5 + v3);
        if ( v7 > 0x20 )
          break;
        if ( _bittest64(&v2, v7) )
        {
          ++v6;
        }
        else
        {
          if ( v7 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v6;
        }
        *((_DWORD *)this + 6) = v6;
        v3 = v6;
      }
      while ( v4 > v6 );
    }
    Luau::Lexer::readNext(&v44, v1);
    v8 = *(_OWORD *)&v44.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v44.location.end.column;
    *((_OWORD *)this + 4) = v8;
    v9 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v9 == 267 );
  *(_QWORD *)&v44.type = (char *)this + 264;
  *(_QWORD *)&v44.location.begin.column = (__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3;
  *(_QWORD *)&v44.location.end.column = 0;
  if ( (unsigned int)(v9 - 273) <= 0x10 && (v10 = 65543, _bittest(&v10, v9 - 273))
    || !v9
    || v9 == 59
    || (Luau::Parser::parseExprList(this, (Luau::TempVector<Luau::AstExpr *> *)&v44),
        (v13 = *(_QWORD *)&v44.location.end.column) == 0) )
  {
    v11 = (__int64 *)&v46;
    v12 = 1;
    v13 = 0;
  }
  else
  {
    v11 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v44.type + 8LL) - 8LL) + 8LL);
    v12 = 0;
  }
  v45 = *v11;
  v14 = (Luau::Position)v11[1];
  v15 = (__int64 *)*((_QWORD *)this + 14);
  location.begin = (Luau::Position)v46;
  location.end = v14;
  if ( v12 )
  {
    v16 = 0;
    goto LABEL_47;
  }
  v17 = *(_QWORD *)&v44.location.begin.column;
  v18 = **(_QWORD **)&v44.type;
  v19 = v13;
  v20 = *v15;
  if ( *v15
    && (v16 = (Luau::AstExpr **)((v20 + v15[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v16[v19] <= v20 + 8200) )
  {
    v15[1] = (__int64)v16 + v19 * 8 - (v20 + 8);
  }
  else
  {
    v21 = 0x2000;
    if ( v19 > 1024 )
      v21 = 8 * v13;
    v22 = operator new(v21 + 8);
    *v22 = *v15;
    *v15 = (__int64)v22;
    v15[1] = v19 * 8;
    v16 = (Luau::AstExpr **)(v22 + 1);
  }
  v23 = v18 + 8 * v17;
  if ( v13 >= 4 && ((unsigned __int64)v16 >= v18 + 8 * (v13 + v17) || (unsigned __int64)&v16[v13] <= v23) )
  {
    v24 = v13 & 0xFFFFFFFFFFFFFFFCLL;
    v28 = ((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v13 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v30 = v18 + 8 * v17 + 112;
      v31 = v28 - ((((v13 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v29 = 0;
      do
      {
        v32 = *(_OWORD *)(v30 + 8 * v29 - 96);
        *(_OWORD *)&v16[v29] = *(_OWORD *)(v18 + 8 * v17 + 8 * v29);
        *(_OWORD *)&v16[v29 + 2] = v32;
        v33 = *(_OWORD *)(v30 + 8 * v29 - 64);
        *(_OWORD *)&v16[v29 + 4] = *(_OWORD *)(v30 + 8 * v29 - 80);
        *(_OWORD *)&v16[v29 + 6] = v33;
        v34 = *(_OWORD *)(v30 + 8 * v29 - 32);
        *(_OWORD *)&v16[v29 + 8] = *(_OWORD *)(v30 + 8 * v29 - 48);
        *(_OWORD *)&v16[v29 + 10] = v34;
        v35 = *(_OWORD *)(v30 + 8 * v29);
        *(_OWORD *)&v16[v29 + 12] = *(_OWORD *)(v30 + 8 * v29 - 16);
        *(_OWORD *)&v16[v29 + 14] = v35;
        v29 += 16;
        v31 += 4LL;
      }
      while ( v31 );
      if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_46:
        if ( v13 == v24 )
          goto LABEL_47;
        goto LABEL_29;
      }
    }
    else
    {
      v29 = 0;
      if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_46;
    }
    v36 = 8 * v29 + 16;
    v37 = -v28;
    do
    {
      v38 = *(_OWORD *)(v23 + v36);
      *(_OWORD *)((char *)v16 + v36 - 16) = *(_OWORD *)(v23 + v36 - 16);
      *(_OWORD *)((char *)v16 + v36) = v38;
      v36 += 32;
      ++v37;
    }
    while ( v37 );
    goto LABEL_46;
  }
  v24 = 0;
LABEL_29:
  v25 = v13 + ~v24;
  if ( (((_BYTE)v13 - (_BYTE)v24) & 7) != 0 )
  {
    v26 = -(__int64)(((_BYTE)v13 - (_BYTE)v24) & 7);
    do
    {
      v16[v24] = *(Luau::AstExpr **)(v23 + 8 * v24);
      ++v24;
      ++v26;
    }
    while ( v26 );
  }
  if ( v25 >= 7 )
  {
    v27 = v18 + 8 * v17 + 56;
    do
    {
      v16[v24] = *(Luau::AstExpr **)(v18 + 8 * v17 + 8 * v24);
      v16[v24 + 1] = *(Luau::AstExpr **)(v27 + 8 * v24 - 48);
      v16[v24 + 2] = *(Luau::AstExpr **)(v27 + 8 * v24 - 40);
      v16[v24 + 3] = *(Luau::AstExpr **)(v27 + 8 * v24 - 32);
      v16[v24 + 4] = *(Luau::AstExpr **)(v27 + 8 * v24 - 24);
      v16[v24 + 5] = *(Luau::AstExpr **)(v27 + 8 * v24 - 16);
      v16[v24 + 6] = *(Luau::AstExpr **)(v27 + 8 * v24 - 8);
      v16[v24 + 7] = *(Luau::AstExpr **)(v27 + 8 * v24);
      v24 += 8LL;
    }
    while ( v13 != v24 );
  }
LABEL_47:
  list.data = v16;
  list.size = v13;
  v39 = *v15;
  if ( *v15
    && (v40 = (Luau::AstStatReturn *)((v39 + v15[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v40[1] <= v39 + 8200) )
  {
    v15[1] = (__int64)v40 + 40 - (v39 + 8);
  }
  else
  {
    v41 = operator new(0x2008u);
    *v41 = *v15;
    *v15 = (__int64)v41;
    v15[1] = 40;
    v40 = (Luau::AstStatReturn *)(v41 + 1);
  }
  Luau::AstStatReturn::AstStatReturn(v40, &location, &list);
  v42 = **(_QWORD **)&v44.type + 8LL * *(_QWORD *)&v44.location.begin.column;
  if ( v42 != *(_QWORD *)(*(_QWORD *)&v44.type + 8LL) )
    *(_QWORD *)(*(_QWORD *)&v44.type + 8LL) = v42;
  return v40;
}


// Address: 0x21993f0 | Name: _ZN4Luau6Parser10parseBreakEv
Luau::AstStat *__fastcall Luau::Parser::parseBreak(Luau::Parser *this)
{
  _OWORD *v1; // r12
  __int64 v2; // r13
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm0
  __int64 *v9; // r14
  __int64 v10; // rax
  Luau::AstStatBreak *v11; // rbx
  _QWORD *v12; // rax
  Luau::Location v14; // [rsp+0h] [rbp-58h] BYREF
  Luau::Lexeme v15; // [rsp+10h] [rbp-48h] BYREF

  if ( !*(_DWORD *)(*((_QWORD *)this + 19) - 4LL) )
    Luau::ParseError::raise((const Luau::Location *)((char *)this + 68), "break statement must be inside a loop");
  v1 = (_OWORD *)((char *)this + 64);
  v14 = *(Luau::Location *)((char *)this + 68);
  v2 = 0x100003A00LL;
  do
  {
    v3 = *((unsigned int *)this + 6);
    v4 = *((_QWORD *)this + 2);
    if ( v4 > v3 )
    {
      v5 = *((_QWORD *)this + 1);
      v6 = *((_DWORD *)this + 6);
      do
      {
        v7 = *(unsigned __int8 *)(v5 + v3);
        if ( v7 > 0x20 )
          break;
        if ( _bittest64(&v2, v7) )
        {
          ++v6;
        }
        else
        {
          if ( v7 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v6;
        }
        *((_DWORD *)this + 6) = v6;
        v3 = v6;
      }
      while ( v4 > v6 );
    }
    Luau::Lexer::readNext(&v15, (Luau::Parser *)((char *)this + 8));
    v8 = *(_OWORD *)&v15.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v15.location.end.column;
    *v1 = v8;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v1 == 267 );
  v9 = (__int64 *)*((_QWORD *)this + 14);
  v10 = *v9;
  if ( *v9
    && (v11 = (Luau::AstStatBreak *)((v10 + v9[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v11[1] <= v10 + 8200) )
  {
    v9[1] = (__int64)v11 + 24 - (v10 + 8);
  }
  else
  {
    v12 = operator new(0x2008u);
    *v12 = *v9;
    *v9 = (__int64)v12;
    v9[1] = 24;
    v11 = (Luau::AstStatBreak *)(v12 + 1);
  }
  Luau::AstStatBreak::AstStatBreak(v11, &v14);
  return v11;
}


// Address: 0x2199550 | Name: _ZN4Luau6Parser16parsePrimaryExprEv
Luau::AstExpr *__fastcall Luau::Parser::parsePrimaryExpr(Luau::Parser *this)
{
  Luau::Lexer *v1; // r15
  int *v2; // r13
  Luau::AstExprIndexName *v3; // r14
  __int64 v4; // r12
  int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rsi
  __int128 v11; // xmm0
  __int64 *v12; // rbp
  __int64 v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned __int64 v19; // rsi
  __int128 v20; // xmm0
  __int64 *v21; // rbp
  __int64 v22; // rax
  _QWORD *v23; // rax
  bool v24; // dl
  __int128 v25; // xmm0
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned __int64 v30; // rsi
  __int128 v31; // xmm0
  __int64 v32; // r14
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // edx
  unsigned __int64 v37; // rsi
  __int128 v38; // xmm0
  __int64 *v39; // rbp
  __int64 v40; // rax
  _QWORD *v41; // rax
  unsigned int v42; // eax
  Luau::AstExpr *v44; // [rsp+8h] [rbp-A0h]
  Luau::AstExpr *v45; // [rsp+8h] [rbp-A0h]
  Luau::Lexeme v46; // [rsp+10h] [rbp-98h] BYREF
  __int64 v47; // [rsp+30h] [rbp-78h]
  int v48; // [rsp+3Ch] [rbp-6Ch]
  Luau::Lexeme location; // [rsp+40h] [rbp-68h] BYREF
  Luau::Location *v50; // [rsp+68h] [rbp-40h]
  Luau::AstExpr *index; // [rsp+70h] [rbp-38h]

  v1 = (Luau::Parser *)((char *)this + 8);
  v50 = (Luau::Location *)((char *)this + 68);
  v2 = (int *)((char *)this + 64);
  v47 = *(_QWORD *)((char *)this + 68);
  v3 = (Luau::AstExprIndexName *)Luau::Parser::parsePrefixExpr(this);
  v48 = *((_DWORD *)this + 30);
  v4 = 0x100003A00LL;
  while ( 1 )
  {
    v5 = *v2;
    if ( *v2 > 90 )
      break;
    if ( v5 == 40 )
      goto LABEL_35;
    v44 = v3;
    if ( v5 != 46 )
    {
      if ( v5 != 58 )
        goto LABEL_71;
      do
      {
        v6 = *((unsigned int *)this + 6);
        v7 = *((_QWORD *)this + 2);
        if ( v7 > v6 )
        {
          v8 = *(_QWORD *)v1;
          v9 = *((_DWORD *)this + 6);
          do
          {
            v10 = *(unsigned __int8 *)(v8 + v6);
            if ( v10 > 0x20 )
              break;
            if ( _bittest64(&v4, v10) )
            {
              ++v9;
            }
            else
            {
              if ( v10 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v9;
            }
            *((_DWORD *)this + 6) = v9;
            v6 = v9;
          }
          while ( v7 > v9 );
        }
        Luau::Lexer::readNext(&v46, v1);
        v11 = *(_OWORD *)&v46.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v46.location.end.column;
        *(_OWORD *)v2 = v11;
      }
      while ( *((_BYTE *)this + 104) && *v2 == 267 );
      Luau::Parser::parseName((Luau::Parser::Name *)&v46, this, "method name");
      v12 = (__int64 *)*((_QWORD *)this + 14);
      *(_QWORD *)&location.type = v47;
      *(_QWORD *)&location.location.begin.column = *(_QWORD *)&v46.location.end.column;
      v13 = *v12;
      if ( *v12
        && (v3 = (Luau::AstExprIndexName *)((v13 + v12[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v3[1] <= v13 + 8200) )
      {
        v12[1] = (__int64)v3 + 56 - (v13 + 8);
      }
      else
      {
        v14 = operator new(0x2008u);
        *v14 = *v12;
        *v12 = (__int64)v14;
        v12[1] = 56;
        v3 = (Luau::AstExprIndexName *)(v14 + 1);
      }
      Luau::AstExprIndexName::AstExprIndexName(
        v3,
        (const Luau::Location *)&location,
        v44,
        (const Luau::AstName *)&v46,
        (const Luau::Location *)&v46.location.begin.column);
      v24 = 1;
      goto LABEL_66;
    }
    do
    {
      v15 = *((unsigned int *)this + 6);
      v16 = *((_QWORD *)this + 2);
      if ( v16 > v15 )
      {
        v17 = *(_QWORD *)v1;
        v18 = *((_DWORD *)this + 6);
        do
        {
          v19 = *(unsigned __int8 *)(v17 + v15);
          if ( v19 > 0x20 )
            break;
          if ( _bittest64(&v4, v19) )
          {
            ++v18;
          }
          else
          {
            if ( v19 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v18;
          }
          *((_DWORD *)this + 6) = v18;
          v15 = v18;
        }
        while ( v16 > v18 );
      }
      Luau::Lexer::readNext(&v46, v1);
      v20 = *(_OWORD *)&v46.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v46.location.end.column;
      *(_OWORD *)v2 = v20;
    }
    while ( *((_BYTE *)this + 104) && *v2 == 267 );
    Luau::Parser::parseName((Luau::Parser::Name *)&v46, this, 0);
    v21 = (__int64 *)*((_QWORD *)this + 14);
    *(_QWORD *)&location.type = v47;
    *(_QWORD *)&location.location.begin.column = *(_QWORD *)&v46.location.end.column;
    v22 = *v21;
    if ( *v21
      && (v3 = (Luau::AstExprIndexName *)((v22 + v21[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v3[1] <= v22 + 8200) )
    {
      v21[1] = (__int64)v3 + 56 - (v22 + 8);
    }
    else
    {
      v23 = operator new(0x2008u);
      *v23 = *v21;
      *v21 = (__int64)v23;
      v21[1] = 56;
      v3 = (Luau::AstExprIndexName *)(v23 + 1);
    }
    Luau::AstExprIndexName::AstExprIndexName(
      v3,
      (const Luau::Location *)&location,
      v44,
      (const Luau::AstName *)&v46,
      (const Luau::Location *)&v46.location.begin.column);
LABEL_67:
    v42 = *((_DWORD *)this + 30) + 1;
    *((_DWORD *)this + 30) = v42;
    if ( v42 > dword_2869FE0 )
      Luau::ParseError::raise(
        v50,
        "Exceeded allowed recursion depth; simplify your expression to make the code compile");
  }
  if ( v5 == 91 )
  {
    v25 = *(_OWORD *)v2;
    *(_OWORD *)&location.location.end.column = *((_OWORD *)this + 5);
    *(_OWORD *)&location.type = v25;
    do
    {
      v26 = *((unsigned int *)this + 6);
      v27 = *((_QWORD *)this + 2);
      if ( v27 > v26 )
      {
        v28 = *(_QWORD *)v1;
        v29 = *((_DWORD *)this + 6);
        do
        {
          v30 = *(unsigned __int8 *)(v28 + v26);
          if ( v30 > 0x20 )
            break;
          if ( _bittest64(&v4, v30) )
          {
            ++v29;
          }
          else
          {
            if ( v30 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v29;
          }
          *((_DWORD *)this + 6) = v29;
          v26 = v29;
        }
        while ( v27 > v29 );
      }
      Luau::Lexer::readNext(&v46, v1);
      v31 = *(_OWORD *)&v46.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v46.location.end.column;
      *(_OWORD *)v2 = v31;
    }
    while ( *((_BYTE *)this + 104) && *v2 == 267 );
    v45 = v3;
    index = Luau::Parser::parseExpr(this, 0);
    if ( *((_DWORD *)this + 16) != 93 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)93, &location);
    v32 = *(_QWORD *)((char *)this + 76);
    do
    {
      v33 = *((unsigned int *)this + 6);
      v34 = *((_QWORD *)this + 2);
      if ( v34 > v33 )
      {
        v35 = *(_QWORD *)v1;
        v36 = *((_DWORD *)this + 6);
        do
        {
          v37 = *(unsigned __int8 *)(v35 + v33);
          if ( v37 > 0x20 )
            break;
          if ( _bittest64(&v4, v37) )
          {
            ++v36;
          }
          else
          {
            if ( v37 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v36;
          }
          *((_DWORD *)this + 6) = v36;
          v33 = v36;
        }
        while ( v34 > v36 );
      }
      Luau::Lexer::readNext(&v46, v1);
      v38 = *(_OWORD *)&v46.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v46.location.end.column;
      *(_OWORD *)v2 = v38;
    }
    while ( *((_BYTE *)this + 104) && *v2 == 267 );
    v39 = (__int64 *)*((_QWORD *)this + 14);
    *(_QWORD *)&v46.type = v47;
    *(_QWORD *)&v46.location.begin.column = v32;
    v40 = *v39;
    if ( *v39
      && (v3 = (Luau::AstExprIndexName *)((v40 + v39[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v3->indexLocation <= v40 + 8200) )
    {
      v39[1] = (__int64)v3 + 40 - (v40 + 8);
    }
    else
    {
      v41 = operator new(0x2008u);
      *v41 = *v39;
      *v39 = (__int64)v41;
      v39[1] = 40;
      v3 = (Luau::AstExprIndexName *)(v41 + 1);
    }
    Luau::AstExprIndexExpr::AstExprIndexExpr((Luau::AstExprIndexExpr *)v3, (const Luau::Location *)&v46, v45, index);
    goto LABEL_67;
  }
  if ( v5 == 123 || v5 == 264 )
  {
LABEL_35:
    v24 = 0;
LABEL_66:
    v3 = (Luau::AstExprIndexName *)Luau::Parser::parseFunctionArgs(this, v3, v24);
    goto LABEL_67;
  }
LABEL_71:
  *((_DWORD *)this + 30) = v48;
  return v3;
}


// Address: 0x2199a90 | Name: _ZN4Luau6Parser14parseTypeAliasERKNS_8LocationE
Luau::AstStat *__fastcall Luau::Parser::parseTypeAlias(Luau::Parser *this, const Luau::Location *start)
{
  _OWORD *v3; // r13
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  Luau::AstTypeAnnotation *v11; // r15
  __int64 *v12; // rbp
  __int64 v13; // rax
  Luau::AstStatTypeAlias *v14; // rbx
  _QWORD *v15; // rax
  Luau::AstArray<Luau::AstName> v17; // [rsp+0h] [rbp-78h] BYREF
  Luau::Lexeme v18; // [rsp+10h] [rbp-68h] BYREF
  Luau::Parser::Name v19; // [rsp+30h] [rbp-48h] BYREF

  Luau::Parser::parseName(&v19, this, "type name");
  v17 = Luau::Parser::parseGenericTypeList(this);
  if ( *((_DWORD *)this + 16) != 61 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)61, "type alias");
  v3 = (_OWORD *)((char *)this + 64);
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *((_QWORD *)this + 1);
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v18, (Luau::Parser *)((char *)this + 8));
    v10 = *(_OWORD *)&v18.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v18.location.end.column;
    *v3 = v10;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  v11 = Luau::Parser::parseTypeAnnotation(this);
  v12 = (__int64 *)*((_QWORD *)this + 14);
  *(Luau::Position *)&v18.type = start->begin;
  *(Luau::Position *)&v18.location.begin.column = v11->location.end;
  v13 = *v12;
  if ( *v12
    && (v14 = (Luau::AstStatTypeAlias *)((v13 + v12[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v14[1] <= v13 + 8200) )
  {
    v12[1] = (__int64)v14 + 56 - (v13 + 8);
  }
  else
  {
    v15 = operator new(0x2008u);
    *v15 = *v12;
    *v12 = (__int64)v15;
    v12[1] = 56;
    v14 = (Luau::AstStatTypeAlias *)(v15 + 1);
  }
  Luau::AstStatTypeAlias::AstStatTypeAlias(v14, (const Luau::Location *)&v18, &v19.name, &v17, v11);
  return v14;
}


// Address: 0x2199c30 | Name: _ZN4Luau6Parser13parseContinueERKNS_8LocationE
Luau::AstStat *__fastcall Luau::Parser::parseContinue(Luau::Parser *this, const Luau::Location *start)
{
  __int64 *v2; // r15
  __int64 v3; // rax
  Luau::AstStatContinue *v4; // rbx
  _QWORD *v5; // rax

  if ( !*(_DWORD *)(*((_QWORD *)this + 19) - 4LL) )
    Luau::ParseError::raise((const Luau::Location *)((char *)this + 68), "continue statement must be inside a loop");
  v2 = (__int64 *)*((_QWORD *)this + 14);
  v3 = *v2;
  if ( *v2
    && (v4 = (Luau::AstStatContinue *)((v3 + v2[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v4[1] <= v3 + 8200) )
  {
    v2[1] = (__int64)v4 + 24 - (v3 + 8);
  }
  else
  {
    v5 = operator new(0x2008u);
    *v5 = *v2;
    *v2 = (__int64)v5;
    v2[1] = 24;
    v4 = (Luau::AstStatContinue *)(v5 + 1);
  }
  Luau::AstStatContinue::AstStatContinue(v4, start);
  return v4;
}


// Address: 0x2199cd0 | Name: _ZN4Luau6Parser15parseAssignmentEPNS_7AstExprE
Luau::AstStat *__fastcall Luau::Parser::parseAssignment(Luau::Parser *this, Luau::AstExpr *initial)
{
  Luau::AstExpr **v3; // rax
  __int64 *v4; // r15
  _OWORD *v5; // r14
  int v6; // eax
  size_t v7; // r13
  __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // rsi
  __int128 v14; // xmm0
  Luau::AstExpr *v15; // r13
  _QWORD *v16; // rax
  __int64 v17; // rbp
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned __int64 v22; // rsi
  __int128 v23; // xmm0
  _QWORD *v24; // r15
  Luau::Position *v25; // rcx
  __int64 v26; // r14
  unsigned __int64 v27; // rbp
  __int64 v28; // rcx
  Luau::AstExpr **v29; // rax
  __int64 v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // rbp
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rbp
  size_t v41; // rdx
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int64 v46; // rdx
  __int64 v47; // rsi
  __int128 v48; // xmm1
  size_t v49; // r12
  __int64 v50; // r9
  std::vector<Luau::AstExpr *> *v51; // r10
  __int64 *v52; // r13
  unsigned __int64 v53; // r14
  __int64 v54; // rcx
  Luau::AstExpr **v55; // rax
  __int64 v56; // r15
  __int64 v57; // rdi
  _QWORD *v58; // rax
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int64 v66; // rbp
  size_t v67; // rdx
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int64 v72; // rdx
  __int64 v73; // rsi
  __int128 v74; // xmm1
  __int64 v75; // rax
  Luau::AstStatAssign *v76; // r14
  _QWORD *v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rbp
  __int64 v81; // [rsp+8h] [rbp-A0h]
  Luau::Lexeme v82; // [rsp+10h] [rbp-98h] BYREF
  std::vector<Luau::AstExpr *> *v83; // [rsp+30h] [rbp-78h]
  _QWORD *v84; // [rsp+38h] [rbp-70h]
  Luau::AstExpr *__x; // [rsp+40h] [rbp-68h] BYREF
  Luau::AstArray<Luau::AstExpr *>_0 values; // [rsp+48h] [rbp-60h] BYREF
  Luau::AstArray<Luau::AstExpr *>_0 vars; // [rsp+58h] [rbp-50h] BYREF
  Luau::Location location; // [rsp+68h] [rbp-40h] BYREF

  __x = initial;
  if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))initial->_vptr$AstNode + 1))(initial) != dword_2AD5D98
    && (*((unsigned int (__fastcall **)(Luau::AstExpr *))initial->_vptr$AstNode + 1))(initial) != dword_2AD5DA8
    && (*((unsigned int (__fastcall **)(Luau::AstExpr *))initial->_vptr$AstNode + 1))(initial) != dword_2AD5DE8
    && (*((unsigned int (__fastcall **)(Luau::AstExpr *))initial->_vptr$AstNode + 1))(initial) != dword_2AD5DD8 )
  {
    Luau::ParseError::raise(&initial->location, "Assigned expression must be a variable or a field");
  }
  v3 = (Luau::AstExpr **)*((_QWORD *)this + 34);
  v81 = ((__int64)v3 - *((_QWORD *)this + 33)) >> 3;
  if ( *((Luau::AstExpr ***)this + 35) == v3 )
  {
    std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(
      (Luau::Parser *)((char *)this + 264),
      &__x);
  }
  else
  {
    *v3 = initial;
    *((_QWORD *)this + 34) += 8LL;
  }
  v83 = (Luau::Parser *)((char *)this + 264);
  v4 = (__int64 *)((char *)this + 8);
  v5 = (_OWORD *)((char *)this + 64);
  v6 = *((_DWORD *)this + 16);
  v7 = 1;
  if ( v6 == 44 )
  {
    v8 = 0x100003A00LL;
    while ( 1 )
    {
      v9 = *((unsigned int *)this + 6);
      v10 = *((_QWORD *)this + 2);
      if ( v10 > v9 )
      {
        v11 = *v4;
        v12 = *((_DWORD *)this + 6);
        do
        {
          v13 = *(unsigned __int8 *)(v11 + v9);
          if ( v13 > 0x20 )
            break;
          if ( _bittest64(&v8, v13) )
          {
            ++v12;
          }
          else
          {
            if ( v13 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v12;
          }
          *((_DWORD *)this + 6) = v12;
          v9 = v12;
        }
        while ( v10 > v12 );
      }
      Luau::Lexer::readNext(&v82, (Luau::Parser *)((char *)this + 8));
      v14 = *(_OWORD *)&v82.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v82.location.end.column;
      *v5 = v14;
      if ( !*((_BYTE *)this + 104) || *(_DWORD *)v5 != 267 )
      {
        v84 = (_QWORD *)v7;
        v15 = Luau::Parser::parsePrimaryExpr(this);
        *(_QWORD *)&v82.type = v15;
        if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))v15->_vptr$AstNode + 1))(v15) != dword_2AD5D98
          && (*((unsigned int (__fastcall **)(Luau::AstExpr *))v15->_vptr$AstNode + 1))(v15) != dword_2AD5DA8
          && (*((unsigned int (__fastcall **)(Luau::AstExpr *))v15->_vptr$AstNode + 1))(v15) != dword_2AD5DE8
          && (*((unsigned int (__fastcall **)(Luau::AstExpr *))v15->_vptr$AstNode + 1))(v15) != dword_2AD5DD8 )
        {
          Luau::ParseError::raise(
            (const Luau::Location *)(*(_QWORD *)&v82.type + 8LL),
            "Assigned expression must be a variable or a field");
        }
        v16 = (_QWORD *)*((_QWORD *)this + 34);
        if ( v16 == *((_QWORD **)this + 35) )
        {
          std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v83, (Luau::AstExpr *const *)&v82);
        }
        else
        {
          *v16 = *(_QWORD *)&v82.type;
          *((_QWORD *)this + 34) += 8LL;
        }
        v7 = (size_t)v84 + 1;
        v6 = *(_DWORD *)v5;
        if ( *(_DWORD *)v5 != 44 )
          break;
      }
    }
  }
  if ( v6 != 61 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)61, (const char *)&info_ptr.x_pixels_per_unit + 3);
  v17 = 0x100003A00LL;
  do
  {
    v18 = *((unsigned int *)this + 6);
    v19 = *((_QWORD *)this + 2);
    if ( v19 > v18 )
    {
      v20 = *v4;
      v21 = *((_DWORD *)this + 6);
      do
      {
        v22 = *(unsigned __int8 *)(v20 + v18);
        if ( v22 > 0x20 )
          break;
        if ( _bittest64(&v17, v22) )
        {
          ++v21;
        }
        else
        {
          if ( v22 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v21;
        }
        *((_DWORD *)this + 6) = v21;
        v18 = v21;
      }
      while ( v19 > v21 );
    }
    Luau::Lexer::readNext(&v82, (Luau::Parser *)((char *)this + 8));
    v23 = *(_OWORD *)&v82.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v82.location.end.column;
    *v5 = v23;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
  *(_QWORD *)&v82.type = (char *)this + 288;
  *(_QWORD *)&v82.location.begin.column = (__int64)(*((_QWORD *)this + 37) - *((_QWORD *)this + 36)) >> 3;
  *(_QWORD *)&v82.location.end.column = 0;
  Luau::Parser::parseExprList(this, (Luau::TempVector<Luau::AstExpr *> *)&v82);
  v24 = (_QWORD *)*((_QWORD *)this + 14);
  v25 = *(Luau::Position **)(*(_QWORD *)(*(_QWORD *)&v82.type + 8LL) - 8LL);
  location.begin = __x->location.begin;
  location.end = v25[2];
  if ( !v7 )
  {
    v29 = 0;
    v32 = v81;
    goto LABEL_68;
  }
  v26 = *(_QWORD *)v83;
  v27 = v7;
  v28 = *v24;
  if ( *v24
    && (v29 = (Luau::AstExpr **)((v28 + v24[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v29[v27] <= v28 + 8200) )
  {
    v24[1] = (char *)v29 + v27 * 8 - (v28 + 8);
  }
  else
  {
    v30 = 0x2000;
    if ( v27 > 1024 )
      v30 = 8 * v7;
    v31 = operator new(v30 + 8);
    *v31 = *v24;
    *v24 = v31;
    v24[1] = v27 * 8;
    v29 = (Luau::AstExpr **)(v31 + 1);
  }
  v32 = v81;
  v33 = v26 + 8 * v81;
  if ( v7 >= 4 && ((unsigned __int64)v29 >= v26 + 8 * (v81 + v7) || (unsigned __int64)&v29[v7] <= v33) )
  {
    v34 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v38 = ((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v7 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v40 = v26 + 8 * v81 + 112;
      v41 = v38 - ((((v7 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v39 = 0;
      do
      {
        v42 = *(_OWORD *)(v40 + 8 * v39 - 96);
        *(_OWORD *)&v29[v39] = *(_OWORD *)(v26 + 8 * v81 + 8 * v39);
        *(_OWORD *)&v29[v39 + 2] = v42;
        v43 = *(_OWORD *)(v40 + 8 * v39 - 64);
        *(_OWORD *)&v29[v39 + 4] = *(_OWORD *)(v40 + 8 * v39 - 80);
        *(_OWORD *)&v29[v39 + 6] = v43;
        v44 = *(_OWORD *)(v40 + 8 * v39 - 32);
        *(_OWORD *)&v29[v39 + 8] = *(_OWORD *)(v40 + 8 * v39 - 48);
        *(_OWORD *)&v29[v39 + 10] = v44;
        v45 = *(_OWORD *)(v40 + 8 * v39);
        *(_OWORD *)&v29[v39 + 12] = *(_OWORD *)(v40 + 8 * v39 - 16);
        *(_OWORD *)&v29[v39 + 14] = v45;
        v39 += 16;
        v41 += 4LL;
      }
      while ( v41 );
      if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_67:
        v32 = v81;
        if ( v7 == v34 )
          goto LABEL_68;
        goto LABEL_52;
      }
    }
    else
    {
      v39 = 0;
      if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_67;
    }
    v46 = 8 * v39 + 16;
    v47 = -v38;
    do
    {
      v48 = *(_OWORD *)(v33 + v46);
      *(_OWORD *)((char *)v29 + v46 - 16) = *(_OWORD *)(v33 + v46 - 16);
      *(_OWORD *)((char *)v29 + v46) = v48;
      v46 += 32;
      ++v47;
    }
    while ( v47 );
    goto LABEL_67;
  }
  v34 = 0;
LABEL_52:
  v35 = v7 + ~v34;
  if ( (((_BYTE)v7 - (_BYTE)v34) & 7) != 0 )
  {
    v36 = -(__int64)(((_BYTE)v7 - (_BYTE)v34) & 7);
    do
    {
      v29[v34] = *(Luau::AstExpr **)(v33 + 8 * v34);
      ++v34;
      ++v36;
    }
    while ( v36 );
  }
  if ( v35 >= 7 )
  {
    v37 = v26 + 8 * v32 + 56;
    do
    {
      v29[v34] = *(Luau::AstExpr **)(v26 + 8 * v32 + 8 * v34);
      v29[v34 + 1] = *(Luau::AstExpr **)(v37 + 8 * v34 - 48);
      v29[v34 + 2] = *(Luau::AstExpr **)(v37 + 8 * v34 - 40);
      v29[v34 + 3] = *(Luau::AstExpr **)(v37 + 8 * v34 - 32);
      v29[v34 + 4] = *(Luau::AstExpr **)(v37 + 8 * v34 - 24);
      v29[v34 + 5] = *(Luau::AstExpr **)(v37 + 8 * v34 - 16);
      v29[v34 + 6] = *(Luau::AstExpr **)(v37 + 8 * v34 - 8);
      v29[v34 + 7] = *(Luau::AstExpr **)(v37 + 8 * v34);
      v34 += 8LL;
    }
    while ( v7 != v34 );
  }
LABEL_68:
  vars.data = v29;
  vars.size = v7;
  v49 = *(_QWORD *)&v82.location.end.column;
  if ( !*(_QWORD *)&v82.location.end.column )
  {
    v55 = 0;
    goto LABEL_96;
  }
  v50 = *(_QWORD *)&v82.location.begin.column;
  v51 = **(std::vector<Luau::AstExpr *> ***)&v82.type;
  v52 = (__int64 *)*((_QWORD *)this + 14);
  v53 = *(_QWORD *)&v82.location.end.column;
  v54 = *v52;
  if ( *v52
    && (v55 = (Luau::AstExpr **)((v54 + v52[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v55[v53] <= v54 + 8200) )
  {
    v52[1] = (__int64)v55 + v53 * 8 - (v54 + 8);
  }
  else
  {
    v83 = **(std::vector<Luau::AstExpr *> ***)&v82.type;
    v84 = v24;
    v56 = *(_QWORD *)&v82.location.begin.column;
    v57 = 0x2000;
    if ( v53 > 1024 )
      v57 = 8LL * *(_QWORD *)&v82.location.end.column;
    v58 = operator new(v57 + 8);
    *v58 = *v52;
    *v52 = (__int64)v58;
    v52[1] = v53 * 8;
    v55 = (Luau::AstExpr **)(v58 + 1);
    v50 = v56;
    v24 = v84;
    v51 = v83;
  }
  v59 = (unsigned __int64)v51 + 8 * v50;
  if ( v49 >= 4 && (v55 >= (Luau::AstExpr **)v51 + v49 + v50 || (unsigned __int64)&v55[v49] <= v59) )
  {
    v60 = v49 & 0xFFFFFFFFFFFFFFFCLL;
    v64 = ((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v49 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v66 = (__int64)v51 + 8 * v50 + 112;
      v67 = v64 - ((((v49 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v65 = 0;
      do
      {
        v68 = *(_OWORD *)(v66 + 8 * v65 - 96);
        *(_OWORD *)&v55[v65] = *(_OWORD *)((char *)v51 + 8 * v50 + 8 * v65);
        *(_OWORD *)&v55[v65 + 2] = v68;
        v69 = *(_OWORD *)(v66 + 8 * v65 - 64);
        *(_OWORD *)&v55[v65 + 4] = *(_OWORD *)(v66 + 8 * v65 - 80);
        *(_OWORD *)&v55[v65 + 6] = v69;
        v70 = *(_OWORD *)(v66 + 8 * v65 - 32);
        *(_OWORD *)&v55[v65 + 8] = *(_OWORD *)(v66 + 8 * v65 - 48);
        *(_OWORD *)&v55[v65 + 10] = v70;
        v71 = *(_OWORD *)(v66 + 8 * v65);
        *(_OWORD *)&v55[v65 + 12] = *(_OWORD *)(v66 + 8 * v65 - 16);
        *(_OWORD *)&v55[v65 + 14] = v71;
        v65 += 16;
        v67 += 4LL;
      }
      while ( v67 );
      if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_95:
        v32 = v81;
        if ( v49 == v60 )
          goto LABEL_96;
        goto LABEL_80;
      }
    }
    else
    {
      v65 = 0;
      if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_95;
    }
    v72 = 8 * v65 + 16;
    v73 = -v64;
    do
    {
      v74 = *(_OWORD *)(v59 + v72);
      *(_OWORD *)((char *)v55 + v72 - 16) = *(_OWORD *)(v59 + v72 - 16);
      *(_OWORD *)((char *)v55 + v72) = v74;
      v72 += 32;
      ++v73;
    }
    while ( v73 );
    goto LABEL_95;
  }
  v60 = 0;
LABEL_80:
  v61 = v49 + ~v60;
  if ( (((_BYTE)v49 - (_BYTE)v60) & 7) != 0 )
  {
    v62 = -(__int64)(((_BYTE)v49 - (_BYTE)v60) & 7);
    do
    {
      v55[v60] = *(Luau::AstExpr **)(v59 + 8 * v60);
      ++v60;
      ++v62;
    }
    while ( v62 );
  }
  if ( v61 >= 7 )
  {
    v63 = (__int64)v51 + 8 * v50 + 56;
    do
    {
      v55[v60] = (Luau::AstExpr *)*((_QWORD *)v51 + v50 + v60);
      v55[v60 + 1] = *(Luau::AstExpr **)(v63 + 8 * v60 - 48);
      v55[v60 + 2] = *(Luau::AstExpr **)(v63 + 8 * v60 - 40);
      v55[v60 + 3] = *(Luau::AstExpr **)(v63 + 8 * v60 - 32);
      v55[v60 + 4] = *(Luau::AstExpr **)(v63 + 8 * v60 - 24);
      v55[v60 + 5] = *(Luau::AstExpr **)(v63 + 8 * v60 - 16);
      v55[v60 + 6] = *(Luau::AstExpr **)(v63 + 8 * v60 - 8);
      v55[v60 + 7] = *(Luau::AstExpr **)(v63 + 8 * v60);
      v60 += 8LL;
    }
    while ( v49 != v60 );
  }
LABEL_96:
  values.data = v55;
  values.size = v49;
  v75 = *v24;
  if ( *v24
    && (v76 = (Luau::AstStatAssign *)((v75 + v24[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v76[1] <= v75 + 8200) )
  {
    v24[1] = (char *)v76 + 56 - (v75 + 8);
  }
  else
  {
    v77 = operator new(0x2008u);
    *v77 = *v24;
    *v24 = v77;
    v24[1] = 56;
    v76 = (Luau::AstStatAssign *)(v77 + 1);
  }
  Luau::AstStatAssign::AstStatAssign(v76, &location, &vars, &values);
  v78 = **(_QWORD **)&v82.type + 8LL * *(_QWORD *)&v82.location.begin.column;
  if ( v78 != *(_QWORD *)(*(_QWORD *)&v82.type + 8LL) )
    *(_QWORD *)(*(_QWORD *)&v82.type + 8LL) = v78;
  v79 = *((_QWORD *)this + 33) + 8 * v32;
  if ( v79 != *((_QWORD *)this + 34) )
    *((_QWORD *)this + 34) = v79;
  return v76;
}


// Address: 0x219a600 | Name: _ZN4Luau6Parser9parseExprEj
Luau::AstExpr *__fastcall Luau::Parser::parseExpr(Luau::Parser *this, unsigned int limit)
{
  __int64 v2; // r13
  Luau::Lexer *v3; // rbp
  _OWORD *v4; // r15
  int v5; // eax
  Luau::AstExprUnary::Op v6; // r12d
  __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned __int64 v12; // rsi
  __int128 v13; // xmm0
  Luau::AstExpr *v14; // r14
  __int64 *v15; // rbp
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  _QWORD *v18; // rax
  Luau::AstExprUnary *v19; // rbp
  Luau::AstExpr *v20; // rax
  unsigned int v21; // edx
  Luau::AstExpr *v22; // rsi
  int v23; // eax
  __int64 v24; // r13
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  __int128 v30; // xmm0
  Luau::AstExpr *v31; // r12
  __int64 *v32; // rbp
  __int64 v33; // rax
  Luau::AstExprBinary *v34; // r14
  _QWORD *v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // ecx
  Luau::AstExprBinary::Op op; // [rsp+4h] [rbp-84h]
  Luau::Lexer *v40; // [rsp+8h] [rbp-80h]
  unsigned int v42; // [rsp+14h] [rbp-74h]
  __int64 v43; // [rsp+18h] [rbp-70h]
  Luau::Lexeme v44; // [rsp+20h] [rbp-68h] BYREF
  Luau::Location *location; // [rsp+40h] [rbp-48h]
  __int64 v46; // [rsp+48h] [rbp-40h]
  Luau::AstExpr *left; // [rsp+50h] [rbp-38h]

  v2 = *((unsigned int *)this + 30);
  *((_DWORD *)this + 30) = v2 + 1;
  if ( (int)v2 + 1 > (unsigned int)dword_2869FE0 )
    Luau::ParseError::raise(
      (const Luau::Location *)((char *)this + 68),
      "Exceeded allowed recursion depth; simplify your expression to make the code compile");
  v3 = (Luau::Parser *)((char *)this + 8);
  v4 = (_OWORD *)((char *)this + 64);
  v43 = *(_QWORD *)((char *)this + 68);
  v5 = *((_DWORD *)this + 16);
  v40 = (Luau::Parser *)((char *)this + 8);
  switch ( v5 )
  {
    case 35:
      v6 = Luau::AstExprUnary::Op::Len;
      break;
    case 283:
      v6 = Luau::AstExprUnary::Op::Not;
      break;
    case 45:
      v6 = Luau::AstExprUnary::Op::Minus;
      break;
    default:
      if ( stru_2AD5FA8.value )
        v20 = Luau::Parser::parseAsExpr(this);
      else
        v20 = Luau::Parser::parseSimpleExpr(this);
      v22 = v20;
      goto LABEL_28;
  }
  v7 = 0x100003A00LL;
  do
  {
    v8 = *((unsigned int *)this + 6);
    v9 = *((_QWORD *)this + 2);
    if ( v9 > v8 )
    {
      v10 = *(_QWORD *)v40;
      v11 = *((_DWORD *)this + 6);
      do
      {
        v12 = *(unsigned __int8 *)(v10 + v8);
        if ( v12 > 0x20 )
          break;
        if ( _bittest64(&v7, v12) )
        {
          ++v11;
        }
        else
        {
          if ( v12 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v11;
        }
        *((_DWORD *)this + 6) = v11;
        v8 = v11;
      }
      while ( v9 > v11 );
    }
    Luau::Lexer::readNext(&v44, v40);
    v13 = *(_OWORD *)&v44.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v44.location.end.column;
    *v4 = v13;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v4 == 267 );
  v14 = Luau::Parser::parseExpr(this, 8u);
  v15 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v44.type = v43;
  *(Luau::Position *)&v44.location.begin.column = v14->location.end;
  v16 = *v15;
  if ( *v15 && (v17 = (v16 + v15[1] + 15) & 0xFFFFFFFFFFFFFFF8LL, v17 + 40 <= v16 + 8200) )
  {
    v15[1] = v17 + 40 - (v16 + 8);
    v19 = (Luau::AstExprUnary *)v17;
  }
  else
  {
    v18 = operator new(0x2008u);
    *v18 = *v15;
    *v15 = (__int64)v18;
    v15[1] = 40;
    v19 = (Luau::AstExprUnary *)(v18 + 1);
  }
  Luau::AstExprUnary::AstExprUnary(v19, (const Luau::Location *)&v44, v6, v14);
  v22 = v19;
  v3 = (Luau::Parser *)((char *)this + 8);
LABEL_28:
  v23 = *(_DWORD *)v4;
  LOBYTE(v21) = 1;
  v46 = v2;
  op = Luau::AstExprBinary::Op::Add;
  switch ( v23 )
  {
    case '%':
      op = Luau::AstExprBinary::Op::Mod;
      break;
    case '&':
    case '\'':
    case '(':
    case ')':
    case ',':
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case ';':
    case '=':
    case '?':
    case '@':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
LABEL_38:
      v21 = 0;
      break;
    case '*':
      op = Luau::AstExprBinary::Op::Mul;
      break;
    case '+':
      break;
    case '-':
      op = Luau::AstExprBinary::Op::Sub;
      break;
    case '/':
      op = Luau::AstExprBinary::Op::Div;
      break;
    case '<':
      op = Luau::AstExprBinary::Op::CompareLt;
      break;
    case '>':
      op = Luau::AstExprBinary::Op::CompareGt;
      break;
    case '^':
      op = Luau::AstExprBinary::Op::Pow;
      break;
    default:
      switch ( v23 )
      {
        case 257:
          op = Luau::AstExprBinary::Op::CompareEq;
          break;
        case 258:
          op = Luau::AstExprBinary::Op::CompareLe;
          break;
        case 259:
          op = Luau::AstExprBinary::Op::CompareGe;
          break;
        case 260:
          op = Luau::AstExprBinary::Op::CompareNe;
          break;
        case 261:
          op = Luau::AstExprBinary::Op::Concat;
          break;
        case 270:
          op = Luau::AstExprBinary::Op::And;
          break;
        case 284:
          op = Luau::AstExprBinary::Op::Or;
          break;
        default:
          goto LABEL_38;
      }
      break;
  }
  location = (Luau::Location *)((char *)this + 68);
  v24 = 0x100003A00LL;
  while ( (_BYTE)v21 && stru_591140[op].left > limit )
  {
    left = v22;
    v42 = v21;
    do
    {
      v25 = *((unsigned int *)this + 6);
      v26 = *((_QWORD *)this + 2);
      if ( v26 > v25 )
      {
        v27 = *(_QWORD *)v3;
        v28 = *((_DWORD *)this + 6);
        do
        {
          v29 = *(unsigned __int8 *)(v27 + v25);
          if ( v29 > 0x20 )
            break;
          if ( _bittest64(&v24, v29) )
          {
            ++v28;
          }
          else
          {
            if ( v29 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v28;
          }
          *((_DWORD *)this + 6) = v28;
          v25 = v28;
        }
        while ( v26 > v28 );
      }
      Luau::Lexer::readNext(&v44, v3);
      v30 = *(_OWORD *)&v44.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v44.location.end.column;
      *v4 = v30;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v4 == 267 );
    v31 = Luau::Parser::parseExpr(this, stru_591140[op].right);
    v32 = (__int64 *)*((_QWORD *)this + 14);
    *(_QWORD *)&v44.type = v43;
    *(Luau::Position *)&v44.location.begin.column = v31->location.end;
    v33 = *v32;
    if ( *v32
      && (v34 = (Luau::AstExprBinary *)((v33 + v32[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v34[1] <= v33 + 8200) )
    {
      v32[1] = (__int64)v34 + 48 - (v33 + 8);
    }
    else
    {
      v35 = operator new(0x2008u);
      *v35 = *v32;
      *v32 = (__int64)v35;
      v32[1] = 48;
      v34 = (Luau::AstExprBinary *)(v35 + 1);
    }
    Luau::AstExprBinary::AstExprBinary(v34, (const Luau::Location *)&v44, op, left, v31);
    v36 = 0;
    v3 = (Luau::Parser *)((char *)this + 8);
    switch ( *(_DWORD *)v4 )
    {
      case '%':
        v36 = 4;
        goto LABEL_79;
      case '&':
      case '\'':
      case '(':
      case ')':
      case ',':
      case '.':
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
      case ':':
      case ';':
      case '=':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'F':
      case 'G':
      case 'H':
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
      case 'N':
      case 'O':
      case 'P':
      case 'Q':
      case 'R':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
      case 'Z':
      case '[':
      case '\\':
      case ']':
        break;
      case '*':
        v36 = 2;
        goto LABEL_79;
      case '+':
        goto LABEL_79;
      case '-':
        v36 = 1;
        goto LABEL_79;
      case '/':
        v36 = 3;
        goto LABEL_79;
      case '<':
        v36 = 9;
        goto LABEL_79;
      case '>':
        v36 = 11;
        goto LABEL_79;
      case '^':
        v36 = 5;
LABEL_79:
        op = v36;
        v36 = v42;
        break;
      default:
        v3 = (Luau::Parser *)((char *)this + 8);
        switch ( *(_DWORD *)v4 )
        {
          case 0x101:
            v36 = 8;
            goto LABEL_79;
          case 0x102:
            v36 = 10;
            goto LABEL_79;
          case 0x103:
            v36 = 12;
            goto LABEL_79;
          case 0x104:
            v36 = 7;
            goto LABEL_79;
          case 0x105:
            v36 = 6;
            goto LABEL_79;
          case 0x10E:
            v36 = 13;
            goto LABEL_79;
          case 0x11C:
            v36 = 14;
            goto LABEL_79;
          default:
            goto LABEL_80;
        }
    }
LABEL_80:
    v37 = *((_DWORD *)this + 30) + 1;
    *((_DWORD *)this + 30) = v37;
    v21 = v36;
    v22 = v34;
    if ( v37 > dword_2869FE0 )
      Luau::ParseError::raise(
        location,
        "Exceeded allowed recursion depth; simplify your expression to make the code compile",
        v36);
  }
  *((_DWORD *)this + 30) = v46;
  return v22;
}


// Address: 0x219ab90 | Name: _ZN4Luau6Parser11expectMatchENS_6Lexeme4TypeERKS1_
void __fastcall Luau::Parser::expectMatch(Luau::Parser *this, Luau::Lexeme::Type type, const Luau::Lexeme *begin)
{
  if ( *((_DWORD *)this + 16) != type )
    Luau::Parser::expectMatchFail(this, type, begin);
}


// Address: 0x219aba0 | Name: _ZN4Luau6Parser12parseBindingEv
Luau::Parser::Binding *__fastcall Luau::Parser::parseBinding(
        Luau::Parser::Binding *__return_ptr retstr,
        Luau::Parser *this)
{
  __int64 *v3; // r15
  _OWORD *v4; // r13
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rsi
  __int128 v11; // xmm0
  Luau::AstTypeAnnotation *v12; // rax
  Luau::Parser::Name v14; // [rsp+0h] [rbp-68h] BYREF
  Luau::Lexeme v15; // [rsp+18h] [rbp-50h] BYREF

  Luau::Parser::parseName(&v14, this, "variable name");
  if ( *(_BYTE *)this && *((_DWORD *)this + 16) == 58 )
  {
    v3 = (__int64 *)((char *)this + 8);
    v4 = (_OWORD *)((char *)this + 64);
    v5 = 0x100003A00LL;
    do
    {
      v6 = *((unsigned int *)this + 6);
      v7 = *((_QWORD *)this + 2);
      if ( v7 > v6 )
      {
        v8 = *v3;
        v9 = *((_DWORD *)this + 6);
        do
        {
          v10 = *(unsigned __int8 *)(v8 + v6);
          if ( v10 > 0x20 )
            break;
          if ( _bittest64(&v5, v10) )
          {
            ++v9;
          }
          else
          {
            if ( v10 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v9;
          }
          *((_DWORD *)this + 6) = v9;
          v6 = v9;
        }
        while ( v7 > v9 );
      }
      Luau::Lexer::readNext(&v15, (Luau::Parser *)((char *)this + 8));
      v11 = *(_OWORD *)&v15.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v15.location.end.column;
      *v4 = v11;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v4 == 267 );
    v12 = Luau::Parser::parseTypeAnnotation(this);
  }
  else
  {
    v12 = 0;
  }
  retstr->name = v14;
  retstr->annotation = v12;
  return retstr;
}


// Address: 0x219aca0 | Name: _ZN4Luau6Parser6expectEcPKc
void __fastcall Luau::Parser::expect(Luau::Parser *this, char value, const char *context)
{
  if ( *((_DWORD *)this + 16) != (unsigned __int8)value )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)(unsigned __int8)value, context);
}


// Address: 0x219acc0 | Name: _ZN4Luau6Parser9pushLocalERKNS0_7BindingE
Luau::AstLocal *__fastcall Luau::Parser::pushLocal(Luau::Parser *this, const Luau::Parser::Binding *binding)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  const char *value; // rdx
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rsi
  const char **v10; // rbx
  Luau::AstLocal **v11; // rbx
  __int64 *v12; // rbp
  __int64 v13; // r12
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  _QWORD *v16; // rax
  Luau::AstLocal *v17; // rcx
  Luau::AstTypeAnnotation *annotation; // rsi
  unsigned __int64 *v19; // rcx

  v3 = *((_QWORD *)this + 21);
  v4 = (*((_QWORD *)this + 22) - v3) >> 4;
  if ( *((_QWORD *)this + 24) >= (unsigned __int64)(3 * v4) >> 2 )
  {
    RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::AstLocal *>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::AstLocal *>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash((Luau::Parser *)((char *)this + 168));
    v3 = *((_QWORD *)this + 21);
    v4 = (*((_QWORD *)this + 22) - v3) >> 4;
  }
  v5 = v4 - 1;
  value = binding->name.name.value;
  v7 = (__int64)&binding->name.name.value[(unsigned __int64)binding->name.name.value >> 3];
  if ( !binding->name.name.value )
    v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = v5 & v7;
    v10 = (const char **)(v3 + 16 * v9);
    if ( *v10 == *((const char **)this + 25) )
      break;
    if ( *v10 == value )
      goto LABEL_11;
    v7 = v8 + v9 + 1;
    if ( ++v8 > v5 )
    {
      v10 = 0;
      goto LABEL_11;
    }
  }
  *v10 = value;
  ++*((_QWORD *)this + 24);
LABEL_11:
  v11 = (Luau::AstLocal **)(v10 + 1);
  v12 = (__int64 *)*((_QWORD *)this + 14);
  v13 = ((__int64)(*((_QWORD *)this + 19) - *((_QWORD *)this + 18)) >> 3) - 1;
  v14 = *v12;
  if ( *v12 && (v15 = (v14 + v12[1] + 15) & 0xFFFFFFFFFFFFFFF8LL, v15 + 48 <= v14 + 8200) )
  {
    v12[1] = v15 + 48 - (v14 + 8);
  }
  else
  {
    v16 = operator new(0x2008u);
    *v16 = *v12;
    *v12 = (__int64)v16;
    v12[1] = 48;
    v15 = (unsigned __int64)(v16 + 1);
  }
  v17 = *v11;
  annotation = binding->annotation;
  *(_QWORD *)v15 = binding->name.name.value;
  *(Luau::Location *)(v15 + 8) = binding->name.location;
  *(_QWORD *)(v15 + 24) = v17;
  *(_QWORD *)(v15 + 32) = v13;
  *(_QWORD *)(v15 + 40) = annotation;
  *v11 = (Luau::AstLocal *)v15;
  v19 = (unsigned __int64 *)*((_QWORD *)this + 28);
  if ( v19 == *((unsigned __int64 **)this + 29) )
  {
    std::vector<Luau::AstLocal *>::__push_back_slow_path<Luau::AstLocal * const&>(
      (Luau::Parser *)((char *)this + 216),
      v11);
  }
  else
  {
    *v19 = v15;
    *((_QWORD *)this + 28) += 8LL;
  }
  return *v11;
}


// Address: 0x219ae70 | Name: _ZN4Luau6Parser16parseBindingListERNS_10TempVectorINS0_7BindingEEEb
bool __fastcall Luau::Parser::parseBindingList(
        Luau::Parser *this,
        Luau::TempVector<Luau::Parser::Binding> *result,
        bool allowDot3)
{
  Luau::Lexer *v5; // r14
  _OWORD *v6; // r13
  __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned __int64 v12; // rsi
  __int128 v13; // xmm0
  bool v14; // al
  __int64 v15; // rbp
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // rsi
  __int128 v21; // xmm0
  Luau::AstTypeAnnotation *v22; // rax
  std::vector<Luau::Parser::Binding> *storage; // rdi
  _OWORD *v24; // rax
  __int128 v25; // xmm0
  __int64 v26; // r15
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // edx
  unsigned __int64 v31; // rsi
  __int128 v32; // xmm0
  int v33; // eax
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // edx
  unsigned __int64 v38; // rsi
  __int128 v39; // xmm0
  Luau::AstTypeAnnotation *v40; // rax
  std::vector<Luau::Parser::Binding> *v41; // rdi
  _OWORD *v42; // rax
  __int128 v43; // xmm0
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  unsigned __int64 v48; // rsi
  __int128 v49; // xmm0
  Luau::Lexeme v50; // [rsp+0h] [rbp-98h] BYREF
  _BOOL4 v51; // [rsp+24h] [rbp-74h]
  Luau::Parser::Name v52; // [rsp+28h] [rbp-70h] BYREF
  Luau::Parser::Binding __x; // [rsp+40h] [rbp-58h] BYREF

  v5 = (Luau::Parser *)((char *)this + 8);
  v6 = (_OWORD *)((char *)this + 64);
  allowDot3 ^= 1u;
  if ( *((_DWORD *)this + 16) != 262 || allowDot3 )
  {
    v51 = allowDot3;
    Luau::Parser::parseName(&v52, this, "variable name");
    if ( *(_BYTE *)this && *(_DWORD *)v6 == 58 )
    {
      v15 = 0x100003A00LL;
      do
      {
        v16 = *((unsigned int *)this + 6);
        v17 = *((_QWORD *)this + 2);
        if ( v17 > v16 )
        {
          v18 = *(_QWORD *)v5;
          v19 = *((_DWORD *)this + 6);
          do
          {
            v20 = *(unsigned __int8 *)(v18 + v16);
            if ( v20 > 0x20 )
              break;
            if ( _bittest64(&v15, v20) )
            {
              ++v19;
            }
            else
            {
              if ( v20 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v19;
            }
            *((_DWORD *)this + 6) = v19;
            v16 = v19;
          }
          while ( v17 > v19 );
        }
        Luau::Lexer::readNext(&v50, v5);
        v21 = *(_OWORD *)&v50.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v50.location.end.column;
        *v6 = v21;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
      v22 = Luau::Parser::parseTypeAnnotation(this);
    }
    else
    {
      v22 = 0;
    }
    __x.name = v52;
    __x.annotation = v22;
    storage = result->storage;
    v24 = (_OWORD *)*((_QWORD *)result->storage + 1);
    if ( v24 == *((_OWORD **)result->storage + 2) )
    {
      std::vector<Luau::Parser::Binding>::__push_back_slow_path<Luau::Parser::Binding const&>(storage, &__x);
    }
    else
    {
      v25 = *(_OWORD *)&__x.name.name.value;
      v24[1] = *(_OWORD *)&__x.name.location.end.line;
      *v24 = v25;
      *((_QWORD *)storage + 1) += 32LL;
    }
    ++result->size_;
    if ( *(_DWORD *)v6 == 44 )
    {
      v26 = 0x100003A00LL;
      while ( 1 )
      {
        do
        {
          v27 = *((unsigned int *)this + 6);
          v28 = *((_QWORD *)this + 2);
          if ( v28 > v27 )
          {
            v29 = *(_QWORD *)v5;
            v30 = *((_DWORD *)this + 6);
            do
            {
              v31 = *(unsigned __int8 *)(v29 + v27);
              if ( v31 > 0x20 )
                break;
              if ( _bittest64(&v26, v31) )
              {
                ++v30;
              }
              else
              {
                if ( v31 != 10 )
                  break;
                ++*((_DWORD *)this + 7);
                *((_DWORD *)this + 8) = ++v30;
              }
              *((_DWORD *)this + 6) = v30;
              v27 = v30;
            }
            while ( v28 > v30 );
          }
          Luau::Lexer::readNext(&v50, v5);
          v32 = *(_OWORD *)&v50.type;
          v6[1] = *(_OWORD *)&v50.location.end.column;
          *v6 = v32;
          v33 = *((_DWORD *)this + 16);
        }
        while ( *((_BYTE *)this + 104) && v33 == 267 );
        if ( !v51 && v33 == 262 )
          break;
        Luau::Parser::parseName(&v52, this, "variable name");
        if ( *(_BYTE *)this && *(_DWORD *)v6 == 58 )
        {
          do
          {
            v34 = *((unsigned int *)this + 6);
            v35 = *((_QWORD *)this + 2);
            if ( v35 > v34 )
            {
              v36 = *(_QWORD *)v5;
              v37 = *((_DWORD *)this + 6);
              do
              {
                v38 = *(unsigned __int8 *)(v36 + v34);
                if ( v38 > 0x20 )
                  break;
                if ( _bittest64(&v26, v38) )
                {
                  ++v37;
                }
                else
                {
                  if ( v38 != 10 )
                    break;
                  ++*((_DWORD *)this + 7);
                  *((_DWORD *)this + 8) = ++v37;
                }
                *((_DWORD *)this + 6) = v37;
                v34 = v37;
              }
              while ( v35 > v37 );
            }
            Luau::Lexer::readNext(&v50, v5);
            v39 = *(_OWORD *)&v50.type;
            v6[1] = *(_OWORD *)&v50.location.end.column;
            *v6 = v39;
          }
          while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
          v40 = Luau::Parser::parseTypeAnnotation(this);
        }
        else
        {
          v40 = 0;
        }
        *(Luau::Parser::Name *)&v50.type = v52;
        v50.data = (const std::string *)v40;
        v41 = result->storage;
        v42 = (_OWORD *)*((_QWORD *)result->storage + 1);
        if ( v42 == *((_OWORD **)result->storage + 2) )
        {
          std::vector<Luau::Parser::Binding>::__push_back_slow_path<Luau::Parser::Binding const&>(
            v41,
            (const Luau::Parser::Binding *)&v50);
        }
        else
        {
          v43 = *(_OWORD *)&v50.type;
          v42[1] = *(_OWORD *)&v50.location.end.column;
          *v42 = v43;
          *((_QWORD *)v41 + 1) += 32LL;
        }
        ++result->size_;
        if ( *(_DWORD *)v6 != 44 )
          return 0;
      }
      do
      {
        v44 = *((unsigned int *)this + 6);
        v45 = *((_QWORD *)this + 2);
        if ( v45 > v44 )
        {
          v46 = *(_QWORD *)v5;
          v47 = *((_DWORD *)this + 6);
          do
          {
            v48 = *(unsigned __int8 *)(v46 + v44);
            if ( v48 > 0x20 )
              break;
            if ( _bittest64(&v26, v48) )
            {
              ++v47;
            }
            else
            {
              if ( v48 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v47;
            }
            *((_DWORD *)this + 6) = v47;
            v44 = v47;
          }
          while ( v45 > v47 );
        }
        Luau::Lexer::readNext(&v50, v5);
        v49 = *(_OWORD *)&v50.type;
        v6[1] = *(_OWORD *)&v50.location.end.column;
        *v6 = v49;
        v14 = 1;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v7 = 0x100003A00LL;
    do
    {
      v8 = *((unsigned int *)this + 6);
      v9 = *((_QWORD *)this + 2);
      if ( v9 > v8 )
      {
        v10 = *(_QWORD *)v5;
        v11 = *((_DWORD *)this + 6);
        do
        {
          v12 = *(unsigned __int8 *)(v10 + v8);
          if ( v12 > 0x20 )
            break;
          if ( _bittest64(&v7, v12) )
          {
            ++v11;
          }
          else
          {
            if ( v12 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v11;
          }
          *((_DWORD *)this + 6) = v11;
          v8 = v11;
        }
        while ( v9 > v11 );
      }
      Luau::Lexer::readNext(&v50, v5);
      v13 = *(_OWORD *)&v50.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v50.location.end.column;
      *v6 = v13;
      v14 = 1;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  }
  return v14;
}


// Address: 0x219b2d0 | Name: _ZN4Luau6Parser13parseExprListERNS_10TempVectorIPNS_7AstExprEEE
void __fastcall Luau::Parser::parseExprList(Luau::Parser *this, Luau::TempVector<Luau::AstExpr *> *result)
{
  Luau::AstExpr *v4; // rax
  std::vector<Luau::AstExpr *> *storage; // rdi
  Luau::AstExpr **v6; // rcx
  _OWORD *v7; // r13
  __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // rsi
  __int128 v14; // xmm0
  Luau::AstExpr *v15; // rax
  std::vector<Luau::AstExpr *> *v16; // rdi
  Luau::AstExpr **v17; // rcx
  Luau::Lexeme __x[2]; // [rsp+8h] [rbp-50h] BYREF

  v4 = Luau::Parser::parseExpr(this, 0);
  *(_QWORD *)&__x[0].type = v4;
  storage = result->storage;
  v6 = (Luau::AstExpr **)*((_QWORD *)result->storage + 1);
  if ( v6 == *((Luau::AstExpr ***)result->storage + 2) )
  {
    std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(storage, (Luau::AstExpr *const *)__x);
  }
  else
  {
    *v6 = v4;
    *((_QWORD *)storage + 1) += 8LL;
  }
  ++result->size_;
  if ( *((_DWORD *)this + 16) == 44 )
  {
    v7 = (_OWORD *)((char *)this + 64);
    v8 = 0x100003A00LL;
    while ( 1 )
    {
      v9 = *((unsigned int *)this + 6);
      v10 = *((_QWORD *)this + 2);
      if ( v10 > v9 )
      {
        v11 = *((_QWORD *)this + 1);
        v12 = *((_DWORD *)this + 6);
        do
        {
          v13 = *(unsigned __int8 *)(v11 + v9);
          if ( v13 > 0x20 )
            break;
          if ( _bittest64(&v8, v13) )
          {
            ++v12;
          }
          else
          {
            if ( v13 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v12;
          }
          *((_DWORD *)this + 6) = v12;
          v9 = v12;
        }
        while ( v10 > v12 );
      }
      Luau::Lexer::readNext(__x, (Luau::Parser *)((char *)this + 8));
      v14 = *(_OWORD *)&__x[0].type;
      *((_OWORD *)this + 5) = *(_OWORD *)&__x[0].location.end.column;
      *v7 = v14;
      if ( !*((_BYTE *)this + 104) || *(_DWORD *)v7 != 267 )
      {
        v15 = Luau::Parser::parseExpr(this, 0);
        *(_QWORD *)&__x[0].type = v15;
        v16 = result->storage;
        v17 = (Luau::AstExpr **)*((_QWORD *)result->storage + 1);
        if ( v17 == *((Luau::AstExpr ***)result->storage + 2) )
        {
          std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v16, (Luau::AstExpr *const *)__x);
        }
        else
        {
          *v17 = v15;
          *((_QWORD *)v16 + 1) += 8LL;
        }
        ++result->size_;
        if ( *(_DWORD *)v7 != 44 )
          break;
      }
    }
  }
}


// Address: 0x219b420 | Name: _ZN4Luau6Parser13parseNameExprEPKc
Luau::AstExpr *__fastcall Luau::Parser::parseNameExpr(Luau::Parser *this, const char *context)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  const char *v5; // r8
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  const char *v11; // rsi
  Luau::AstLocal *v12; // r14
  __int64 *v13; // rbp
  size_t functionDepth; // r13
  __int64 v15; // r12
  __int64 v16; // rax
  Luau::AstExprGlobal *v17; // rbx
  _QWORD *v18; // rax
  __int64 *v19; // rbp
  __int64 v20; // rax
  _QWORD *v21; // rax
  Luau::Parser::Name v23[3]; // [rsp+0h] [rbp-48h] BYREF

  Luau::Parser::parseName(v23, this, context);
  v3 = *((_QWORD *)this + 21);
  v4 = *((_QWORD *)this + 22);
  if ( v3 == v4 )
    goto LABEL_15;
  v5 = (const char *)*((_QWORD *)this + 25);
  if ( v23[0].name.value == v5 )
    goto LABEL_15;
  v6 = ((v4 - v3) >> 4) - 1;
  v7 = (__int64)&v23[0].name.value[(unsigned __int64)v23[0].name.value >> 3];
  if ( !v23[0].name.value )
    v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = v6 & v7;
    v10 = 16 * v9;
    v11 = *(const char **)(v3 + 16 * v9);
    if ( v11 == v23[0].name.value )
      break;
    if ( v11 != v5 )
    {
      v7 = v8 + v9 + 1;
      if ( ++v8 <= v6 )
        continue;
    }
    goto LABEL_15;
  }
  if ( !(v10 + v3) || (v12 = *(Luau::AstLocal **)(v3 + v10 + 8)) == 0 )
  {
LABEL_15:
    v19 = (__int64 *)*((_QWORD *)this + 14);
    v20 = *v19;
    if ( *v19
      && (v17 = (Luau::AstExprGlobal *)((v20 + v19[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v17[1] <= v20 + 8200) )
    {
      v19[1] = (__int64)v17 + 32 - (v20 + 8);
    }
    else
    {
      v21 = operator new(0x2008u);
      *v21 = *v19;
      *v19 = (__int64)v21;
      v19[1] = 32;
      v17 = (Luau::AstExprGlobal *)(v21 + 1);
    }
    Luau::AstExprGlobal::AstExprGlobal(v17, &v23[0].location, &v23[0].name);
  }
  else
  {
    v13 = (__int64 *)*((_QWORD *)this + 14);
    functionDepth = v12->functionDepth;
    v15 = ((__int64)(*((_QWORD *)this + 19) - *((_QWORD *)this + 18)) >> 3) - 1;
    v16 = *v13;
    if ( *v13
      && (v17 = (Luau::AstExprGlobal *)((v16 + v13[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v17[1].location <= v16 + 8200) )
    {
      v13[1] = (__int64)v17 + 40 - (v16 + 8);
    }
    else
    {
      v18 = operator new(0x2008u);
      *v18 = *v13;
      *v13 = (__int64)v18;
      v13[1] = 40;
      v17 = (Luau::AstExprGlobal *)(v18 + 1);
    }
    Luau::AstExprLocal::AstExprLocal((Luau::AstExprLocal *)v17, &v23[0].location, v12, functionDepth != v15);
  }
  return v17;
}


// Address: 0x219b610 | Name: _ZN4Luau6Parser9parseNameEPKc
Luau::Parser::Name *__fastcall Luau::Parser::parseName(
        Luau::Parser::Name *__return_ptr retstr,
        Luau::Parser *this,
        const char *context)
{
  _OWORD *v4; // r14
  __int64 *v5; // r12
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  const Luau::Location *v15; // rbx
  unsigned int *v16; // rsi
  const char *v17; // rdx
  const char *v18; // rcx
  Luau::Lexeme v19; // [rsp+8h] [rbp-50h] BYREF

  v4 = (_OWORD *)((char *)this + 64);
  if ( *((_DWORD *)this + 16) != 266 )
  {
    v15 = (const Luau::Location *)((char *)this + 68);
    v16 = (unsigned int *)((char *)this + 64);
    if ( !context )
    {
      Luau::Lexeme::toString(&v19, v16);
      if ( (v19.type & 1) != 0 )
        v17 = *(const char **)&v19.location.end.column;
      else
        v17 = (char *)&v19.type + 1;
      Luau::ParseError::raise(v15, "Expected identifier, got %s", v17);
    }
    Luau::Lexeme::toString(&v19, v16);
    if ( (v19.type & 1) != 0 )
      v18 = *(const char **)&v19.location.end.column;
    else
      v18 = (char *)&v19.type + 1;
    Luau::ParseError::raise(v15, "Expected identifier when parsing %s, got %s", context, v18);
  }
  v5 = (__int64 *)((char *)this + 8);
  retstr->name.value = (const char *)*((_QWORD *)this + 11);
  retstr->location = *(Luau::Location *)((char *)this + 68);
  v6 = 0x100003A00LL;
  do
  {
    v7 = *((unsigned int *)this + 6);
    v8 = *((_QWORD *)this + 2);
    if ( v8 > v7 )
    {
      v9 = *v5;
      v10 = *((_DWORD *)this + 6);
      do
      {
        v11 = *(unsigned __int8 *)(v9 + v7);
        if ( v11 > 0x20 )
          break;
        if ( _bittest64(&v6, v11) )
        {
          ++v10;
        }
        else
        {
          if ( v11 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v10;
        }
        *((_DWORD *)this + 6) = v10;
        v7 = v10;
      }
      while ( v8 > v10 );
    }
    Luau::Lexer::readNext(&v19, (Luau::Parser *)((char *)this + 8));
    v12 = *(_OWORD *)&v19.type;
    v4[1] = *(_OWORD *)&v19.location.end.column;
    *v4 = v12;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v4 == 267 );
  return retstr;
}


// Address: 0x219b780 | Name: _ZN4Luau6Parser17parseFunctionBodyEbRKNS_6LexemeERKNS_7AstNameE
Luau::AstExprFunction *__fastcall Luau::Parser::parseFunctionBody(
        Luau::Parser *this,
        bool hasself,
        const Luau::Lexeme *matchFunction,
        const Luau::AstName *debugname)
{
  __int128 v5; // xmm0
  __int64 *v7; // rbp
  _OWORD *v8; // r12
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edx
  unsigned __int64 v14; // rsi
  __int128 v15; // xmm0
  int v16; // eax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned __int64 v21; // rsi
  __int128 v22; // xmm0
  bool v23; // zf
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // edx
  unsigned __int64 v28; // rsi
  __int128 v29; // xmm0
  Luau::AstTypeListAnnotation *v30; // rax
  Luau::AstArray<Luau::AstTypeAnnotation *> *p_types; // r15
  unsigned __int64 v32; // rbp
  Luau::Parser::Function *v33; // rax
  Luau::AstLocal *v34; // rax
  __int64 v35; // rax
  size_t size; // r13
  size_t v37; // rbp
  size_t v38; // r15
  Luau::AstLocal *v39; // rax
  Luau::AstLocal **v40; // rcx
  __int64 v41; // rbp
  __int64 v42; // r13
  unsigned __int64 v43; // rsi
  Luau::Lexer *v44; // rbp
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // edx
  unsigned __int64 v49; // rsi
  __int128 v50; // xmm0
  __int64 *v51; // r14
  __int64 v52; // r12
  unsigned __int64 v53; // rbp
  __int64 v54; // rcx
  __int64 v55; // r13
  Luau::AstLocal **v56; // rax
  __int64 v57; // rdi
  _QWORD *v58; // rax
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int64 v66; // rbp
  size_t v67; // rdx
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int64 v72; // rdx
  __int64 v73; // rsi
  __int128 v74; // xmm1
  __int64 v75; // r15
  __int64 v76; // rax
  Luau::AstExprFunction *v77; // rbp
  _QWORD *v78; // rax
  __int64 v79; // r13
  size_t v80; // rcx
  bool v82; // [rsp+4h] [rbp-104h]
  Luau::Lexeme v83; // [rsp+8h] [rbp-100h] BYREF
  unsigned __int64 v84; // [rsp+28h] [rbp-E0h]
  __int64 v85; // [rsp+30h] [rbp-D8h]
  Luau::AstStat *body; // [rsp+38h] [rbp-D0h]
  Luau::Parser::Function __x; // [rsp+40h] [rbp-C8h] BYREF
  Luau::TempVector<Luau::Parser::Binding> result; // [rsp+48h] [rbp-C0h] BYREF
  Luau::AstLocal *v89; // [rsp+60h] [rbp-A8h]
  std::vector<Luau::AstLocal *> *v90; // [rsp+68h] [rbp-A0h]
  Luau::Lexeme *begin; // [rsp+70h] [rbp-98h]
  Luau::AstArray<Luau::AstTypeAnnotation *> *v92; // [rsp+78h] [rbp-90h]
  Luau::AstName *v93; // [rsp+80h] [rbp-88h]
  Luau::Lexer *v94; // [rsp+88h] [rbp-80h]
  __m128 location; // [rsp+90h] [rbp-78h]
  Luau::AstArray<Luau::AstLocal *> args; // [rsp+A0h] [rbp-68h] BYREF
  Luau::Lexeme v97; // [rsp+B0h] [rbp-58h] BYREF

  v93 = (Luau::AstName *)debugname;
  begin = (Luau::Lexeme *)matchFunction;
  location = (__m128)matchFunction->location;
  v5 = *((_OWORD *)this + 4);
  *(_OWORD *)&v97.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&v97.type = v5;
  if ( *((_DWORD *)this + 16) != 40 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)40, "function");
  v7 = (__int64 *)((char *)this + 8);
  v8 = (_OWORD *)((char *)this + 64);
  v9 = 0x100003A00LL;
  do
  {
    v10 = *((unsigned int *)this + 6);
    v11 = *((_QWORD *)this + 2);
    if ( v11 > v10 )
    {
      v12 = *v7;
      v13 = *((_DWORD *)this + 6);
      do
      {
        v14 = *(unsigned __int8 *)(v12 + v10);
        if ( v14 > 0x20 )
          break;
        if ( _bittest64(&v9, v14) )
        {
          ++v13;
        }
        else
        {
          if ( v14 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v13;
        }
        *((_DWORD *)this + 6) = v13;
        v10 = v13;
      }
      while ( v11 > v13 );
    }
    Luau::Lexer::readNext(&v83, (Luau::Parser *)((char *)this + 8));
    v15 = *(_OWORD *)&v83.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v83.location.end.column;
    *v8 = v15;
    v16 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v16 == 267 );
  result.storage = (Luau::Parser *)((char *)this + 336);
  result.offset = (__int64)(*((_QWORD *)this + 43) - *((_QWORD *)this + 42)) >> 5;
  result.size_ = 0;
  if ( v16 == 41 )
  {
    v82 = 0;
  }
  else
  {
    v82 = Luau::Parser::parseBindingList(this, &result, 1);
    if ( *((_DWORD *)this + 16) != 41 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)41, &v97);
  }
  do
  {
    v17 = *((unsigned int *)this + 6);
    v18 = *((_QWORD *)this + 2);
    if ( v18 > v17 )
    {
      v19 = *v7;
      v20 = *((_DWORD *)this + 6);
      do
      {
        v21 = *(unsigned __int8 *)(v19 + v17);
        if ( v21 > 0x20 )
          break;
        if ( _bittest64(&v9, v21) )
        {
          ++v20;
        }
        else
        {
          if ( v21 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v20;
        }
        *((_DWORD *)this + 6) = v20;
        v17 = v20;
      }
      while ( v18 > v20 );
    }
    Luau::Lexer::readNext(&v83, (Luau::Parser *)((char *)this + 8));
    v22 = *(_OWORD *)&v83.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v83.location.end.column;
    *v8 = v22;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v8 == 267 );
  v23 = *(_BYTE *)this == 0;
  v94 = (Luau::Parser *)((char *)this + 8);
  if ( v23 || *(_DWORD *)v8 != 263 )
  {
    v30 = 0;
  }
  else
  {
    do
    {
      v24 = *((unsigned int *)this + 6);
      v25 = *((_QWORD *)this + 2);
      if ( v25 > v24 )
      {
        v26 = *v7;
        v27 = *((_DWORD *)this + 6);
        do
        {
          v28 = *(unsigned __int8 *)(v26 + v24);
          if ( v28 > 0x20 )
            break;
          if ( _bittest64(&v9, v28) )
          {
            ++v27;
          }
          else
          {
            if ( v28 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v27;
          }
          *((_DWORD *)this + 6) = v27;
          v24 = v27;
        }
        while ( v25 > v27 );
      }
      Luau::Lexer::readNext(&v83, (Luau::Parser *)((char *)this + 8));
      v29 = *(_OWORD *)&v83.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v83.location.end.column;
      *v8 = v29;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v8 == 267 );
    v30 = Luau::Parser::parseReturnTypeAnnotation(this);
  }
  p_types = &v30->types;
  if ( !v30 )
    p_types = 0;
  v32 = *((_QWORD *)this + 28) - *((_QWORD *)this + 27);
  __x.loopDepth = 0;
  __x.vararg = v82;
  v33 = (Luau::Parser::Function *)*((_QWORD *)this + 19);
  if ( v33 == *((Luau::Parser::Function **)this + 20) )
  {
    std::vector<Luau::Parser::Function>::__push_back_slow_path<Luau::Parser::Function const&>(
      (Luau::Parser *)((char *)this + 144),
      &__x);
    if ( !hasself )
      goto LABEL_44;
LABEL_46:
    *(_QWORD *)&v83.type = *((_QWORD *)this + 16);
    *(__m128 *)((char *)&v83.location + 4) = location;
    v83.data = 0;
    v34 = Luau::Parser::pushLocal(this, (const Luau::Parser::Binding *)&v83);
    goto LABEL_47;
  }
  *v33 = __x;
  *((_QWORD *)this + 19) += 8LL;
  if ( hasself )
    goto LABEL_46;
LABEL_44:
  v34 = 0;
LABEL_47:
  v84 = v32;
  v89 = v34;
  v92 = p_types;
  v35 = *((_QWORD *)this + 46) - *((_QWORD *)this + 45);
  v90 = (Luau::Parser *)((char *)this + 360);
  v85 = v35 >> 3;
  size = result.size_;
  if ( result.size_ )
  {
    body = (Luau::AstStat *)result.storage;
    v37 = 4 * result.offset;
    v38 = 0;
    do
    {
      v39 = Luau::Parser::pushLocal(this, (const Luau::Parser::Binding *)&body->_vptr$AstNode[v37]);
      *(_QWORD *)&v83.type = v39;
      v40 = (Luau::AstLocal **)*((_QWORD *)this + 46);
      if ( v40 == *((Luau::AstLocal ***)this + 47) )
      {
        std::vector<Luau::AstLocal *>::__push_back_slow_path<Luau::AstLocal * const&>(
          v90,
          (Luau::AstLocal *const *)&v83);
      }
      else
      {
        *v40 = v39;
        *((_QWORD *)this + 46) += 8LL;
      }
      ++v38;
      v37 += 4LL;
    }
    while ( v38 < size );
  }
  else
  {
    v38 = 0;
  }
  v41 = *((_QWORD *)this + 27);
  v42 = *((_QWORD *)this + 28);
  body = Luau::Parser::parseBlockNoScope(this);
  Luau::Parser::restoreLocals(this, (unsigned __int64)(v42 - v41) >> 3);
  v43 = v84 >> 3;
  *((_QWORD *)this + 19) -= 8LL;
  Luau::Parser::restoreLocals(this, v43);
  if ( *((_DWORD *)this + 16) != 275 )
    Luau::Parser::expectMatchFail(this, Luau::Lexeme::Type::ReservedEnd, begin);
  v84 = *(_QWORD *)((char *)this + 76);
  v44 = v94;
  do
  {
    v45 = *((unsigned int *)this + 6);
    v46 = *((_QWORD *)this + 2);
    if ( v46 > v45 )
    {
      v47 = *(_QWORD *)v44;
      v48 = *((_DWORD *)this + 6);
      do
      {
        v49 = *(unsigned __int8 *)(v47 + v45);
        if ( v49 > 0x20 )
          break;
        if ( _bittest64(&v9, v49) )
        {
          ++v48;
        }
        else
        {
          if ( v49 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v48;
        }
        *((_DWORD *)this + 6) = v48;
        v45 = v48;
      }
      while ( v46 > v48 );
    }
    Luau::Lexer::readNext(&v83, v44);
    v50 = *(_OWORD *)&v83.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v83.location.end.column;
    *v8 = v50;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v8 == 267 );
  v51 = (__int64 *)*((_QWORD *)this + 14);
  _mm_storel_ps((double *)&v83, location);
  *(_QWORD *)&v83.location.begin.column = v84;
  if ( !v38 )
  {
    v56 = 0;
    v55 = v85;
    goto LABEL_95;
  }
  v52 = *(_QWORD *)v90;
  v53 = v38;
  v54 = *v51;
  v55 = v85;
  if ( *v51
    && (v56 = (Luau::AstLocal **)((v54 + v51[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v56[v53] <= v54 + 8200) )
  {
    v51[1] = (__int64)v56 + v53 * 8 - (v54 + 8);
  }
  else
  {
    v57 = 0x2000;
    if ( v53 > 1024 )
      v57 = 8 * v38;
    v58 = operator new(v57 + 8);
    *v58 = *v51;
    *v51 = (__int64)v58;
    v51[1] = v53 * 8;
    v56 = (Luau::AstLocal **)(v58 + 1);
  }
  v59 = v52 + 8 * v55;
  if ( v38 >= 4 && ((unsigned __int64)v56 >= v52 + 8 * (v38 + v55) || (unsigned __int64)&v56[v38] <= v59) )
  {
    v60 = v38 & 0xFFFFFFFFFFFFFFFCLL;
    v64 = ((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v38 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v66 = v52 + 8 * v55 + 112;
      v67 = v64 - ((((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v65 = 0;
      do
      {
        v68 = *(_OWORD *)(v66 + 8 * v65 - 96);
        *(_OWORD *)&v56[v65] = *(_OWORD *)(v52 + 8 * v55 + 8 * v65);
        *(_OWORD *)&v56[v65 + 2] = v68;
        v69 = *(_OWORD *)(v66 + 8 * v65 - 64);
        *(_OWORD *)&v56[v65 + 4] = *(_OWORD *)(v66 + 8 * v65 - 80);
        *(_OWORD *)&v56[v65 + 6] = v69;
        v70 = *(_OWORD *)(v66 + 8 * v65 - 32);
        *(_OWORD *)&v56[v65 + 8] = *(_OWORD *)(v66 + 8 * v65 - 48);
        *(_OWORD *)&v56[v65 + 10] = v70;
        v71 = *(_OWORD *)(v66 + 8 * v65);
        *(_OWORD *)&v56[v65 + 12] = *(_OWORD *)(v66 + 8 * v65 - 16);
        *(_OWORD *)&v56[v65 + 14] = v71;
        v65 += 16;
        v67 += 4LL;
      }
      while ( v67 );
      if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_94:
        if ( v38 == v60 )
          goto LABEL_95;
        goto LABEL_79;
      }
    }
    else
    {
      v65 = 0;
      if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_94;
    }
    v72 = 8 * v65 + 16;
    v73 = -v64;
    do
    {
      v74 = *(_OWORD *)(v59 + v72);
      *(_OWORD *)((char *)v56 + v72 - 16) = *(_OWORD *)(v59 + v72 - 16);
      *(_OWORD *)((char *)v56 + v72) = v74;
      v72 += 32;
      ++v73;
    }
    while ( v73 );
    goto LABEL_94;
  }
  v60 = 0;
LABEL_79:
  v61 = v38 + ~v60;
  if ( (((_BYTE)v38 - (_BYTE)v60) & 7) != 0 )
  {
    v62 = -(__int64)(((_BYTE)v38 - (_BYTE)v60) & 7);
    do
    {
      v56[v60] = *(Luau::AstLocal **)(v59 + 8 * v60);
      ++v60;
      ++v62;
    }
    while ( v62 );
  }
  if ( v61 >= 7 )
  {
    v63 = v52 + 8 * v55 + 56;
    do
    {
      v56[v60] = *(Luau::AstLocal **)(v52 + 8 * v55 + 8 * v60);
      v56[v60 + 1] = *(Luau::AstLocal **)(v63 + 8 * v60 - 48);
      v56[v60 + 2] = *(Luau::AstLocal **)(v63 + 8 * v60 - 40);
      v56[v60 + 3] = *(Luau::AstLocal **)(v63 + 8 * v60 - 32);
      v56[v60 + 4] = *(Luau::AstLocal **)(v63 + 8 * v60 - 24);
      v56[v60 + 5] = *(Luau::AstLocal **)(v63 + 8 * v60 - 16);
      v56[v60 + 6] = *(Luau::AstLocal **)(v63 + 8 * v60 - 8);
      v56[v60 + 7] = *(Luau::AstLocal **)(v63 + 8 * v60);
      v60 += 8LL;
    }
    while ( v38 != v60 );
  }
LABEL_95:
  args.data = v56;
  args.size = v38;
  v75 = *((_QWORD *)this + 19) - *((_QWORD *)this + 18);
  v76 = *v51;
  if ( *v51
    && (v77 = (Luau::AstExprFunction *)((v76 + v51[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v77[1] <= v76 + 8200) )
  {
    v51[1] = (__int64)v77 + 88 - (v76 + 8);
  }
  else
  {
    v78 = operator new(0x2008u);
    *v78 = *v51;
    *v51 = (__int64)v78;
    v51[1] = 88;
    v77 = (Luau::AstExprFunction *)(v78 + 1);
  }
  Luau::AstExprFunction::AstExprFunction(v77, (const Luau::Location *)&v83, v89, &args, v82, body, v75 >> 3, v93, v92);
  v79 = *((_QWORD *)this + 45) + 8 * v55;
  if ( v79 != *((_QWORD *)this + 46) )
    *((_QWORD *)this + 46) = v79;
  v80 = *(_QWORD *)result.storage + 32 * result.offset;
  if ( v80 != *((_QWORD *)result.storage + 1) )
    *((_QWORD *)result.storage + 1) = v80;
  return v77;
}


// Address: 0x219c060 | Name: _ZN4Luau6Parser20parseGenericTypeListEv
Luau::AstArray<Luau::AstName> __fastcall Luau::Parser::parseGenericTypeList(Luau::Parser *this)
{
  __int64 v2; // r12
  size_t v3; // r13
  Luau::AstArray<Luau::AstName> result; // rax
  __int64 *v5; // r15
  _OWORD *v6; // rbp
  __int128 v7; // xmm0
  __int64 v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // rsi
  __int128 v14; // xmm0
  __int64 v15; // r14
  _QWORD *v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned __int64 v21; // rsi
  __int128 v22; // xmm0
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // edx
  unsigned __int64 v27; // rsi
  __int128 v28; // xmm0
  __int64 v29; // r12
  __int64 v30; // r15
  unsigned __int64 v31; // rbp
  const char *v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // r10
  Luau::AstName *v35; // r9
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rsi
  __int64 v38; // rdi
  __int64 v39; // r10
  unsigned __int64 v40; // r8
  __int64 v41; // rbp
  __int64 v42; // rdi
  unsigned __int64 v43; // rsi
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int64 v48; // rsi
  __int64 v49; // rdi
  __int128 v50; // xmm1
  __int64 v51; // r12
  __int64 i; // [rsp+8h] [rbp-A0h]
  __int64 v53; // [rsp+10h] [rbp-98h]
  unsigned __int64 v54; // [rsp+20h] [rbp-88h]
  Luau::Lexeme v55; // [rsp+28h] [rbp-80h] BYREF
  std::vector<Luau::AstName> *v56; // [rsp+48h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+50h] [rbp-58h] BYREF

  v2 = (__int64)(*((_QWORD *)this + 40) - *((_QWORD *)this + 39)) >> 3;
  v3 = 0;
  result.data = 0;
  if ( *((_DWORD *)this + 16) != 60 )
    goto LABEL_69;
  v56 = (Luau::Parser *)((char *)this + 312);
  v5 = (__int64 *)((char *)this + 8);
  v6 = (_OWORD *)((char *)this + 64);
  v7 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v7;
  v8 = 0x100003A00LL;
  v53 = v2;
  do
  {
    v9 = *((unsigned int *)this + 6);
    v10 = *((_QWORD *)this + 2);
    if ( v10 > v9 )
    {
      v11 = *v5;
      v12 = *((_DWORD *)this + 6);
      do
      {
        v13 = *(unsigned __int8 *)(v11 + v9);
        if ( v13 > 0x20 )
          break;
        if ( _bittest64(&v8, v13) )
        {
          ++v12;
        }
        else
        {
          if ( v13 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v12;
        }
        *((_DWORD *)this + 6) = v12;
        v9 = v12;
      }
      while ( v10 > v12 );
    }
    Luau::Lexer::readNext(&v55, (Luau::Parser *)((char *)this + 8));
    v14 = *(_OWORD *)&v55.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v55.location.end.column;
    *v6 = v14;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  v15 = 0;
  for ( i = 1; ; ++i )
  {
    Luau::Parser::parseName((Luau::Parser::Name *)&v55, this, 0);
    v16 = (_QWORD *)*((_QWORD *)this + 40);
    if ( v16 == *((_QWORD **)this + 41) )
    {
      std::vector<Luau::AstName>::__push_back_slow_path<Luau::AstName const&>(v56, (const Luau::AstName *)&v55);
    }
    else
    {
      *v16 = *(_QWORD *)&v55.type;
      *((_QWORD *)this + 40) += 8LL;
    }
    v54 = v15 + 1;
    if ( *(_DWORD *)v6 == 62 )
      break;
    if ( *(_DWORD *)v6 != 44 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)62, &begin);
    do
    {
      v17 = *((unsigned int *)this + 6);
      v18 = *((_QWORD *)this + 2);
      if ( v18 > v17 )
      {
        v19 = *v5;
        v20 = *((_DWORD *)this + 6);
        do
        {
          v21 = *(unsigned __int8 *)(v19 + v17);
          if ( v21 > 0x20 )
            break;
          if ( _bittest64(&v8, v21) )
          {
            ++v20;
          }
          else
          {
            if ( v21 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v20;
          }
          *((_DWORD *)this + 6) = v20;
          v17 = v20;
        }
        while ( v18 > v20 );
      }
      Luau::Lexer::readNext(&v55, (Luau::Parser *)((char *)this + 8));
      v22 = *(_OWORD *)&v55.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v55.location.end.column;
      *v6 = v22;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
    ++v15;
  }
  do
  {
    v23 = *((unsigned int *)this + 6);
    v24 = *((_QWORD *)this + 2);
    if ( v24 > v23 )
    {
      v25 = *v5;
      v26 = *((_DWORD *)this + 6);
      do
      {
        v27 = *(unsigned __int8 *)(v25 + v23);
        if ( v27 > 0x20 )
          break;
        if ( _bittest64(&v8, v27) )
        {
          ++v26;
        }
        else
        {
          if ( v27 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v26;
        }
        *((_DWORD *)this + 6) = v26;
        v23 = v26;
      }
      while ( v24 > v26 );
    }
    Luau::Lexer::readNext(&v55, (Luau::Parser *)((char *)this + 8));
    v28 = *(_OWORD *)&v55.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v55.location.end.column;
    *v6 = v28;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  v3 = v15 + 1;
  if ( v15 == -1 )
  {
    v3 = 0;
    result.data = 0;
    goto LABEL_69;
  }
  v29 = *((_QWORD *)this + 14);
  v30 = *((_QWORD *)this + 39);
  v31 = v54;
  v32 = *(const char **)v29;
  if ( *(_QWORD *)v29
    && (result.data = (Luau::AstName *)((unsigned __int64)&v32[*(_QWORD *)(v29 + 8) + 15] & 0xFFFFFFFFFFFFFFF8LL),
        &result.data[v31] <= (Luau::AstName *)v32 + 1025) )
  {
    *(_QWORD *)(v29 + 8) = (char *)result.data + v31 * 8 - (_QWORD)(v32 + 8);
    v34 = v15;
  }
  else
  {
    v33 = 0x2000;
    if ( v31 > 1024 )
      v33 = 8 * v54;
    result.data = (Luau::AstName *)operator new(v33 + 8);
    v34 = v15;
    result.data->value = *(const char **)v29;
    *(_QWORD *)v29 = result.data;
    *(_QWORD *)(v29 + 8) = v31 * 8;
    ++result.data;
  }
  v2 = v53;
  v35 = (Luau::AstName *)(v30 + 8 * v53);
  if ( v54 >= 4 && (result.data >= (Luau::AstName *)(v30 + 8 * (v53 + v54)) || &result.data[v54] <= v35) )
  {
    v36 = v54 & 0xFFFFFFFFFFFFFFFCLL;
    v40 = (((v54 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1;
    if ( (v54 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v42 = v30 + 8 * v53 + 112;
      v43 = (((unsigned __int8)(((i & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3)
          - 1LL
          - (((i & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2);
      v41 = 0;
      do
      {
        v44 = *(_OWORD *)(v42 + 8 * v41 - 96);
        *(_OWORD *)&result.data[v41].value = *(_OWORD *)(v30 + 8 * v53 + 8 * v41);
        *(_OWORD *)&result.data[v41 + 2].value = v44;
        v45 = *(_OWORD *)(v42 + 8 * v41 - 64);
        *(_OWORD *)&result.data[v41 + 4].value = *(_OWORD *)(v42 + 8 * v41 - 80);
        *(_OWORD *)&result.data[v41 + 6].value = v45;
        v46 = *(_OWORD *)(v42 + 8 * v41 - 32);
        *(_OWORD *)&result.data[v41 + 8].value = *(_OWORD *)(v42 + 8 * v41 - 48);
        *(_OWORD *)&result.data[v41 + 10].value = v46;
        v47 = *(_OWORD *)(v42 + 8 * v41);
        *(_OWORD *)&result.data[v41 + 12].value = *(_OWORD *)(v42 + 8 * v41 - 16);
        *(_OWORD *)&result.data[v41 + 14].value = v47;
        v41 += 16;
        v43 += 4LL;
      }
      while ( v43 );
      if ( (v40 & 3) == 0 )
      {
LABEL_68:
        if ( v54 == v36 )
          goto LABEL_69;
        goto LABEL_53;
      }
    }
    else
    {
      v41 = 0;
      if ( (v40 & 3) == 0 )
        goto LABEL_68;
    }
    v48 = 8 * v41 + 16;
    v49 = -(__int64)((((unsigned __int8)((i & 0xC) - 4) >> 2) + 1) & 3);
    do
    {
      v50 = *(_OWORD *)((char *)&v35->value + v48);
      *(_OWORD *)((char *)&result.data[-2].value + v48) = *(_OWORD *)((char *)&v35[-2].value + v48);
      *(_OWORD *)((char *)&result.data->value + v48) = v50;
      v48 += 32;
      ++v49;
    }
    while ( v49 );
    goto LABEL_68;
  }
  v36 = 0;
LABEL_53:
  v37 = v34 - v36;
  if ( (((_BYTE)v54 - (_BYTE)v36) & 7) != 0 )
  {
    v38 = -(__int64)(((_BYTE)i - (_BYTE)v36) & 7);
    do
    {
      result.data[v36] = v35[v36];
      ++v36;
      ++v38;
    }
    while ( v38 );
  }
  if ( v37 >= 7 )
  {
    v39 = v34 + 1;
    result.size = v30 + 8 * v53 + 56;
    do
    {
      result.data[v36].value = *(const char **)(v30 + 8 * v53 + 8 * v36);
      *(_OWORD *)&result.data[v36 + 1].value = *(_OWORD *)(result.size + 8 * v36 - 48);
      *(_OWORD *)&result.data[v36 + 3].value = *(_OWORD *)(result.size + 8 * v36 - 32);
      *(_OWORD *)&result.data[v36 + 5].value = *(_OWORD *)(result.size + 8 * v36 - 16);
      result.data[v36 + 7].value = *(const char **)(result.size + 8 * v36);
      v36 += 8LL;
    }
    while ( v39 != v36 );
  }
LABEL_69:
  v51 = *((_QWORD *)this + 39) + 8 * v2;
  if ( v51 != *((_QWORD *)this + 40) )
    *((_QWORD *)this + 40) = v51;
  result.size = v3;
  return result;
}


// Address: 0x219c5e0 | Name: _ZN4Luau6Parser19parseTypeAnnotationEv
Luau::AstTypeAnnotation *__fastcall Luau::Parser::parseTypeAnnotation(Luau::Parser *this)
{
  __int64 v2; // r14
  Luau::AstTypeAnnotation *v3; // rax
  std::vector<Luau::AstTypeAnnotation *> *v4; // rdi
  Luau::AstTypeAnnotation **v5; // rcx
  __int64 *v6; // r15
  _OWORD *v7; // r13
  unsigned __int64 v8; // r12
  __int64 v9; // r14
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned __int64 v15; // rsi
  __int128 v16; // xmm0
  Luau::AstTypeAnnotation *v17; // rax
  Luau::AstTypeAnnotation **v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // edx
  unsigned __int64 v23; // rsi
  const Luau::AstArray<Luau::AstTypeAnnotation *> *v24; // r9
  __int128 v25; // xmm0
  __int64 *v26; // r12
  __int64 v27; // rax
  Luau::AstLiteralTypeAnnotation *v28; // r14
  _QWORD *v29; // rax
  boost::optional_detail::optional_base<Luau::AstName>::storage_type v30; // rcx
  Luau::AstLiteralTypeAnnotation **v31; // rax
  Luau::AstUnionTypeAnnotation **v32; // rax
  Luau::AstUnionTypeAnnotation *v33; // rbp
  __int64 *v35; // r14
  __int64 v36; // r15
  const char *v37; // r13
  unsigned __int64 v38; // rbp
  __int64 v39; // rcx
  const char *v40; // rax
  __int64 v41; // rdi
  _QWORD *v42; // rax
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rsi
  __int64 v46; // rdi
  __int64 v47; // rbp
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rsi
  unsigned __int64 v51; // r8
  __int64 v52; // rbp
  __int64 v53; // rdi
  unsigned __int64 v54; // rsi
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int64 v59; // rsi
  __int64 v60; // rdi
  __int128 v61; // xmm1
  __int64 v62; // rax
  _QWORD *v63; // rax
  std::vector<Luau::AstTypeAnnotation *> *v64; // [rsp+8h] [rbp-B0h]
  __int64 v65; // [rsp+10h] [rbp-A8h]
  __int64 v66; // [rsp+18h] [rbp-A0h]
  __int64 v67; // [rsp+18h] [rbp-A0h]
  Luau::AstName name[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v69; // [rsp+30h] [rbp-88h]
  Luau::Location *v70; // [rsp+38h] [rbp-80h]
  unsigned __int64 v71; // [rsp+40h] [rbp-78h]
  Luau::AstTypeAnnotation *v72; // [rsp+48h] [rbp-70h] BYREF
  Luau::Location location; // [rsp+50h] [rbp-68h] BYREF
  Luau::Lexeme __x; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v75; // [rsp+80h] [rbp-38h]
  boost::optional<Luau::AstName> v76; // 0:kr00_16.16

  v75 = __readfsqword(0x28u);
  v2 = *(_QWORD *)((char *)this + 68);
  v65 = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 3;
  v3 = Luau::Parser::parseSimpleTypeAnnotation(this);
  v4 = (Luau::Parser *)((char *)this + 408);
  *(_QWORD *)&__x.type = v3;
  v5 = (Luau::AstTypeAnnotation **)*((_QWORD *)this + 52);
  v64 = (Luau::Parser *)((char *)this + 408);
  if ( v5 == *((Luau::AstTypeAnnotation ***)this + 53) )
  {
    std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
      v4,
      (Luau::AstTypeAnnotation *const *)&__x);
  }
  else
  {
    *v5 = v3;
    *((_QWORD *)this + 52) += 8LL;
  }
  v69 = v2;
  v6 = (__int64 *)((char *)this + 8);
  v70 = (Luau::Location *)((char *)this + 68);
  v7 = (_OWORD *)((char *)this + 64);
  v8 = 1;
  v9 = 0;
  v10 = 0x100003A00LL;
  while ( *(_DWORD *)v7 == 63 )
  {
    location = *v70;
    do
    {
      v19 = *((unsigned int *)this + 6);
      v20 = *((_QWORD *)this + 2);
      if ( v20 > v19 )
      {
        v21 = *v6;
        v22 = *((_DWORD *)this + 6);
        do
        {
          v23 = *(unsigned __int8 *)(v21 + v19);
          if ( v23 > 0x20 )
            break;
          if ( _bittest64(&v10, v23) )
          {
            ++v22;
          }
          else
          {
            if ( v23 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v22;
          }
          *((_DWORD *)this + 6) = v22;
          v19 = v22;
        }
        while ( v20 > v22 );
      }
      Luau::Lexer::readNext(&__x, (Luau::Parser *)((char *)this + 8));
      v25 = *(_OWORD *)&__x.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&__x.location.end.column;
      *v7 = v25;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v7 == 267 );
    v66 = v9;
    v71 = v8;
    v26 = (__int64 *)*((_QWORD *)this + 14);
    v27 = *v26;
    if ( *v26
      && (v28 = (Luau::AstLiteralTypeAnnotation *)((v27 + v26[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v28[1] <= v27 + 8200) )
    {
      v26[1] = (__int64)v28 + 64 - (v27 + 8);
    }
    else
    {
      v29 = operator new(0x2008u);
      *v29 = *v26;
      *v26 = (__int64)v29;
      v26[1] = 64;
      v28 = (Luau::AstLiteralTypeAnnotation *)(v29 + 1);
    }
    LOBYTE(__x.type) = 0;
    v30 = (boost::optional_detail::optional_base<Luau::AstName>::storage_type)*((_QWORD *)this + 17);
    *(_OWORD *)&name[0].value = 0;
    v76.m_initialized = (unsigned __int8)&__x;
    v76.m_storage = v30;
    Luau::AstLiteralTypeAnnotation::AstLiteralTypeAnnotation(v28, &location, v76, (Luau::AstName)name, v24);
    if ( LOBYTE(__x.type) )
      LOBYTE(__x.type) = 0;
    v72 = v28;
    v31 = (Luau::AstLiteralTypeAnnotation **)*((_QWORD *)this + 52);
    if ( v31 == *((Luau::AstLiteralTypeAnnotation ***)this + 53) )
    {
      std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(v64, &v72);
    }
    else
    {
      *v31 = v28;
      *((_QWORD *)this + 52) += 8LL;
    }
    v8 = v71;
    v9 = v66;
LABEL_5:
    ++v8;
    ++v9;
  }
  if ( *(_DWORD *)v7 == 124 )
  {
    do
    {
      v11 = *((unsigned int *)this + 6);
      v12 = *((_QWORD *)this + 2);
      if ( v12 > v11 )
      {
        v13 = *v6;
        v14 = *((_DWORD *)this + 6);
        do
        {
          v15 = *(unsigned __int8 *)(v13 + v11);
          if ( v15 > 0x20 )
            break;
          if ( _bittest64(&v10, v15) )
          {
            ++v14;
          }
          else
          {
            if ( v15 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v14;
          }
          *((_DWORD *)this + 6) = v14;
          v11 = v14;
        }
        while ( v12 > v14 );
      }
      Luau::Lexer::readNext(&__x, (Luau::Parser *)((char *)this + 8));
      v16 = *(_OWORD *)&__x.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&__x.location.end.column;
      *v7 = v16;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v7 == 267 );
    v17 = Luau::Parser::parseSimpleTypeAnnotation(this);
    *(_QWORD *)&__x.type = v17;
    v18 = (Luau::AstTypeAnnotation **)*((_QWORD *)this + 52);
    if ( v18 == *((Luau::AstTypeAnnotation ***)this + 53) )
    {
      std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
        v64,
        (Luau::AstTypeAnnotation *const *)&__x);
    }
    else
    {
      *v18 = v17;
      *((_QWORD *)this + 52) += 8LL;
    }
    goto LABEL_5;
  }
  if ( v8 == 1 )
  {
    v32 = (Luau::AstUnionTypeAnnotation **)(*(_QWORD *)v64 + 8 * v65);
    v33 = *v32;
    if ( v32 != *((Luau::AstUnionTypeAnnotation ***)this + 52) )
      goto LABEL_44;
    return v33;
  }
  v67 = v9;
  v35 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&__x.type = v69;
  *(_QWORD *)&__x.location.begin.column = *(_QWORD *)((char *)this + 76);
  if ( !v8 )
  {
    v37 = 0;
    v40 = 0;
    goto LABEL_74;
  }
  v36 = *(_QWORD *)v64;
  v37 = (const char *)v8;
  v38 = 8 * v8;
  v39 = *v35;
  if ( *v35
    && (v40 = (const char *)((v39 + v35[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v40[v38] <= v39 + 8200) )
  {
    v35[1] = (__int64)&v40[v38 - (v39 + 8)];
  }
  else
  {
    v41 = 0x2000;
    if ( v38 > 0x2000 )
      v41 = 8 * v8;
    v42 = operator new(v41 + 8);
    *v42 = *v35;
    *v35 = (__int64)v42;
    v35[1] = v38;
    v40 = (const char *)(v42 + 1);
  }
  v43 = v36 + 8 * v65;
  if ( v8 < 4 || (unsigned __int64)v40 < v36 + 8 * (v65 + v8) && (unsigned __int64)&v40[8 * v8] > v43 )
  {
    v44 = 0;
    goto LABEL_58;
  }
  v44 = v8 & 0xFFFFFFFFFFFFFFFCLL;
  v51 = (((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1;
  if ( (v8 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
  {
    v53 = v36 + 8 * v65 + 112;
    v54 = (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3)
        - 1LL
        - (((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2);
    v52 = 0;
    do
    {
      v55 = *(_OWORD *)(v53 + 8 * v52 - 96);
      *(_OWORD *)&v40[8 * v52] = *(_OWORD *)(v36 + 8 * v65 + 8 * v52);
      *(_OWORD *)&v40[8 * v52 + 16] = v55;
      v56 = *(_OWORD *)(v53 + 8 * v52 - 64);
      *(_OWORD *)&v40[8 * v52 + 32] = *(_OWORD *)(v53 + 8 * v52 - 80);
      *(_OWORD *)&v40[8 * v52 + 48] = v56;
      v57 = *(_OWORD *)(v53 + 8 * v52 - 32);
      *(_OWORD *)&v40[8 * v52 + 64] = *(_OWORD *)(v53 + 8 * v52 - 48);
      *(_OWORD *)&v40[8 * v52 + 80] = v57;
      v58 = *(_OWORD *)(v53 + 8 * v52);
      *(_OWORD *)&v40[8 * v52 + 96] = *(_OWORD *)(v53 + 8 * v52 - 16);
      *(_OWORD *)&v40[8 * v52 + 112] = v58;
      v52 += 16;
      v54 += 4LL;
    }
    while ( v54 );
    if ( (v51 & 3) == 0 )
      goto LABEL_73;
    goto LABEL_71;
  }
  v52 = 0;
  if ( (v51 & 3) != 0 )
  {
LABEL_71:
    v59 = 8 * v52 + 16;
    v60 = -(__int64)((((unsigned __int8)((v8 & 0xC) - 4) >> 2) + 1) & 3);
    do
    {
      v61 = *(_OWORD *)(v43 + v59);
      *(_OWORD *)&v40[v59 - 16] = *(_OWORD *)(v43 + v59 - 16);
      *(_OWORD *)&v40[v59] = v61;
      v59 += 32;
      ++v60;
    }
    while ( v60 );
  }
LABEL_73:
  if ( v8 != v44 )
  {
LABEL_58:
    v45 = v8 + ~v44;
    if ( (((_BYTE)v8 - (_BYTE)v44) & 7) != 0 )
    {
      v46 = -(__int64)(((_BYTE)v8 - (_BYTE)v44) & 7);
      do
      {
        *(_QWORD *)&v40[8 * v44] = *(_QWORD *)(v43 + 8 * v44);
        ++v44;
        ++v46;
      }
      while ( v46 );
    }
    if ( v45 >= 7 )
    {
      v47 = v67 - v44;
      v48 = v36 + 8 * (v44 + v65) + 56;
      v49 = (__int64)&v40[8 * v44 + 56];
      v50 = -1;
      do
      {
        *(_QWORD *)(v49 + 8 * v50 - 48) = *(_QWORD *)(v48 + 8 * v50 - 48);
        *(_QWORD *)(v49 + 8 * v50 - 40) = *(_QWORD *)(v48 + 8 * v50 - 40);
        *(_QWORD *)(v49 + 8 * v50 - 32) = *(_QWORD *)(v48 + 8 * v50 - 32);
        *(_QWORD *)(v49 + 8 * v50 - 24) = *(_QWORD *)(v48 + 8 * v50 - 24);
        *(_QWORD *)(v49 + 8 * v50 - 16) = *(_QWORD *)(v48 + 8 * v50 - 16);
        *(_QWORD *)(v49 + 8 * v50 - 8) = *(_QWORD *)(v48 + 8 * v50 - 8);
        *(_QWORD *)(v49 + 8 * v50) = *(_QWORD *)(v48 + 8 * v50);
        *(_QWORD *)(v49 + 8 * v50 + 8) = *(_QWORD *)(v48 + 8 * v50 + 8);
        v50 += 8;
      }
      while ( v47 != v50 );
    }
  }
LABEL_74:
  name[0].value = v40;
  name[1].value = v37;
  v62 = *v35;
  if ( *v35
    && (v33 = (Luau::AstUnionTypeAnnotation *)((v62 + v35[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v33[1] <= v62 + 8200) )
  {
    v35[1] = (__int64)v33 + 40 - (v62 + 8);
  }
  else
  {
    v63 = operator new(0x2008u);
    *v63 = *v35;
    *v35 = (__int64)v63;
    v35[1] = 40;
    v33 = (Luau::AstUnionTypeAnnotation *)(v63 + 1);
  }
  Luau::AstUnionTypeAnnotation::AstUnionTypeAnnotation(
    v33,
    (const Luau::Location *)&__x,
    (const Luau::AstArray<Luau::AstTypeAnnotation *> *)name);
  v32 = (Luau::AstUnionTypeAnnotation **)(*(_QWORD *)v64 + 8 * v65);
  if ( v32 != *((Luau::AstUnionTypeAnnotation ***)this + 52) )
LABEL_44:
    *((_QWORD *)this + 52) = v32;
  return v33;
}


// Address: 0x219ccd0 | Name: _ZN4Luau6Parser11expectMatchEcRKNS_6LexemeE
void __fastcall Luau::Parser::expectMatch(Luau::Parser *this, char value, const Luau::Lexeme *begin)
{
  if ( *((_DWORD *)this + 16) != (unsigned __int8)value )
    Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)(unsigned __int8)value, begin);
}


// Address: 0x219ccf0 | Name: _ZN4Luau6Parser33parseOptionalReturnTypeAnnotationEv
Luau::AstTypeListAnnotation *__fastcall Luau::Parser::parseOptionalReturnTypeAnnotation(Luau::Parser *this)
{
  _OWORD *v1; // r12
  __int64 v2; // r13
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm0
  Luau::Lexeme v10; // [rsp+0h] [rbp-48h] BYREF

  if ( !*(_BYTE *)this || *((_DWORD *)this + 16) != 263 )
    return 0;
  v1 = (_OWORD *)((char *)this + 64);
  v2 = 0x100003A00LL;
  do
  {
    v3 = *((unsigned int *)this + 6);
    v4 = *((_QWORD *)this + 2);
    if ( v4 > v3 )
    {
      v5 = *((_QWORD *)this + 1);
      v6 = *((_DWORD *)this + 6);
      do
      {
        v7 = *(unsigned __int8 *)(v5 + v3);
        if ( v7 > 0x20 )
          break;
        if ( _bittest64(&v2, v7) )
        {
          ++v6;
        }
        else
        {
          if ( v7 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v6;
        }
        *((_DWORD *)this + 6) = v6;
        v3 = v6;
      }
      while ( v4 > v6 );
    }
    Luau::Lexer::readNext(&v10, (Luau::Parser *)((char *)this + 8));
    v8 = *(_OWORD *)&v10.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v10.location.end.column;
    *v1 = v8;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v1 == 267 );
  return Luau::Parser::parseReturnTypeAnnotation(this);
}


// Address: 0x219cdd0 | Name: _ZN4Luau6Parser27parseOptionalTypeAnnotationEv
Luau::AstTypeAnnotation *__fastcall Luau::Parser::parseOptionalTypeAnnotation(Luau::Parser *this)
{
  _OWORD *v1; // r12
  __int64 v2; // r13
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm0
  Luau::Lexeme v10; // [rsp+0h] [rbp-48h] BYREF

  if ( !*(_BYTE *)this || *((_DWORD *)this + 16) != 58 )
    return 0;
  v1 = (_OWORD *)((char *)this + 64);
  v2 = 0x100003A00LL;
  do
  {
    v3 = *((unsigned int *)this + 6);
    v4 = *((_QWORD *)this + 2);
    if ( v4 > v3 )
    {
      v5 = *((_QWORD *)this + 1);
      v6 = *((_DWORD *)this + 6);
      do
      {
        v7 = *(unsigned __int8 *)(v5 + v3);
        if ( v7 > 0x20 )
          break;
        if ( _bittest64(&v2, v7) )
        {
          ++v6;
        }
        else
        {
          if ( v7 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v6;
        }
        *((_DWORD *)this + 6) = v6;
        v3 = v6;
      }
      while ( v4 > v6 );
    }
    Luau::Lexer::readNext(&v10, (Luau::Parser *)((char *)this + 8));
    v8 = *(_OWORD *)&v10.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v10.location.end.column;
    *v1 = v8;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v1 == 267 );
  return Luau::Parser::parseTypeAnnotation(this);
}


// Address: 0x219ceb0 | Name: _ZN4Luau6Parser13parseTypeListERNS_10TempVectorIPNS_17AstTypeAnnotationEEE
void __fastcall Luau::Parser::parseTypeList(Luau::Parser *this, Luau::TempVector<Luau::AstTypeAnnotation *> *result)
{
  Luau::Lexer *v4; // r15
  char *v5; // r13
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  Luau::AstTypeAnnotation *v13; // rax
  std::vector<Luau::AstTypeAnnotation *> *storage; // rdi
  Luau::AstTypeAnnotation **v15; // rcx
  Luau::Lexeme __x[2]; // [rsp+8h] [rbp-50h] BYREF

  v4 = (Luau::Parser *)((char *)this + 8);
  v5 = (char *)this + 64;
  v6 = 0x100003A00LL;
  while ( 1 )
  {
    v13 = Luau::Parser::parseTypeAnnotation(this);
    *(_QWORD *)&__x[0].type = v13;
    storage = result->storage;
    v15 = (Luau::AstTypeAnnotation **)*((_QWORD *)result->storage + 1);
    if ( v15 == *((Luau::AstTypeAnnotation ***)result->storage + 2) )
    {
      std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
        storage,
        (Luau::AstTypeAnnotation *const *)__x);
    }
    else
    {
      *v15 = v13;
      *((_QWORD *)storage + 1) += 8LL;
    }
    ++result->size_;
    if ( *(_DWORD *)v5 != 44 )
      break;
    do
    {
      v7 = *((unsigned int *)this + 6);
      v8 = *((_QWORD *)this + 2);
      if ( v8 > v7 )
      {
        v9 = *(_QWORD *)v4;
        v10 = *((_DWORD *)this + 6);
        do
        {
          v11 = *(unsigned __int8 *)(v9 + v7);
          if ( v11 > 0x20 )
            break;
          if ( _bittest64(&v6, v11) )
          {
            ++v10;
          }
          else
          {
            if ( v11 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v10;
          }
          *((_DWORD *)this + 6) = v10;
          v7 = v10;
        }
        while ( v8 > v10 );
      }
      Luau::Lexer::readNext(__x, v4);
      v12 = *(_OWORD *)&__x[0].type;
      *((_OWORD *)v5 + 1) = *(_OWORD *)&__x[0].location.end.column;
      *(_OWORD *)v5 = v12;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
  }
}


// Address: 0x219cfb0 | Name: _ZN4Luau6Parser25parseReturnTypeAnnotationEv
// local variable allocation has failed, the output may be wrong!
Luau::AstTypeListAnnotation *__fastcall Luau::Parser::parseReturnTypeAnnotation(Luau::Parser *this)
{
  size_t v2; // r13
  __int128 v3; // xmm0
  __int64 *v4; // r15
  _OWORD *v5; // rbp
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  int v13; // eax
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned __int64 v18; // rsi
  __int128 v19; // xmm0
  int v20; // eax
  Luau::AstTypeAnnotation *v21; // rax
  Luau::AstTypeAnnotation **v22; // rcx
  Luau::AstTypeAnnotation *v23; // rax
  Luau::AstTypeAnnotation **v24; // rcx
  __int64 v25; // r13
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned __int64 v30; // rsi
  __int128 v31; // xmm0
  int v32; // eax
  size_t size; // r15
  size_t offset; // r14
  __int64 v35; // r12
  __int64 *v36; // r13
  size_t v37; // rbp
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  size_t v40; // rdi
  _QWORD *v41; // rax
  __int64 *v42; // rbp
  __int64 v43; // r14
  __int64 v44; // rax
  Luau::AstTypeAnnotation **v45; // rbx
  _QWORD *v46; // rax
  __int64 v47; // rax
  Luau::AstTypeListAnnotation *v48; // r14
  _QWORD *v49; // rax
  Luau::AstArray<Luau::AstTypeAnnotation *> v50; // rdx
  size_t v51; // rcx
  __int64 *v53; // rbp
  __int64 v54; // rax
  _QWORD *v55; // rax
  __int64 v56; // rdx OVERLAPPED
  __int64 *v57; // r12
  size_t v58; // r15
  size_t v59; // r14
  __int64 v60; // r13
  size_t v61; // rbp
  __int64 v62; // rax
  Luau::AstTypeAnnotation **v63; // rbx
  size_t v64; // rdi
  _QWORD *v65; // rax
  __int64 *v66; // rbp
  __int64 v67; // r14
  __int64 v68; // rax
  Luau::AstTypeAnnotation **v69; // rbx
  _QWORD *v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rax
  Luau::AstArray<Luau::AstTypeAnnotation *> v74; // rdx
  unsigned __int64 v75; // r8
  unsigned __int64 v76; // rcx
  unsigned __int64 v77; // rdx
  __int64 v78; // rsi
  __int64 v79; // rdx
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rdx
  __int64 v83; // rsi
  size_t v84; // rcx
  __int64 v85; // rsi
  __int64 v86; // rdi
  __int64 v87; // rdx
  __int64 v88; // rsi
  __int64 v89; // rbp
  size_t v90; // rdx
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  __int128 v93; // xmm1
  __int128 v94; // xmm1
  __int64 v95; // rdx
  __int64 v96; // rsi
  __int128 v97; // xmm1
  __int64 v98; // r12
  Luau::AstTypeAnnotation *v99; // rax
  Luau::AstTypeAnnotation **v100; // rcx
  __int64 *v101; // rbp
  __int64 v102; // r14
  __int64 v103; // rcx
  Luau::AstTypeAnnotation **v104; // r15
  _QWORD *v105; // rax
  __int64 v106; // rax
  __int64 v107; // rcx
  _QWORD *v108; // rax
  Luau::AstArray<Luau::AstTypeAnnotation *> v109; // rdx
  __int64 v110; // r12
  size_t v111; // rdi
  size_t v112; // rbp
  __int128 v113; // xmm1
  __int128 v114; // xmm1
  __int128 v115; // xmm1
  __int128 v116; // xmm1
  __int64 v117; // rsi
  __int64 v118; // rdx
  __int128 v119; // xmm1
  __int64 v120; // rax
  _QWORD *v121; // rax
  Luau::AstArray<Luau::AstTypeAnnotation *> v122; // rdx
  Luau::Location v123; // [rsp+0h] [rbp-A8h] BYREF
  Luau::Lexeme types; // [rsp+10h] [rbp-98h] BYREF
  Luau::TempVector<Luau::AstTypeAnnotation *> result; // [rsp+30h] [rbp-78h] BYREF
  std::vector<Luau::AstTypeAnnotation *> *v126; // [rsp+48h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+50h] [rbp-58h] BYREF

  result.storage = (Luau::Parser *)((char *)this + 408);
  v2 = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 3;
  result.offset = v2;
  result.size_ = 0;
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v3;
  if ( *((_DWORD *)this + 16) != 40 )
  {
    v23 = Luau::Parser::parseTypeAnnotation(this);
    *(_QWORD *)&types.type = v23;
    v24 = (Luau::AstTypeAnnotation **)*((_QWORD *)this + 52);
    if ( v24 == *((Luau::AstTypeAnnotation ***)this + 53) )
    {
      std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
        (Luau::Parser *)((char *)this + 408),
        (Luau::AstTypeAnnotation *const *)&types);
    }
    else
    {
      *v24 = v23;
      *((_QWORD *)this + 52) += 8LL;
    }
    result.size_ = 1;
    v42 = (__int64 *)*((_QWORD *)this + 14);
    *(Luau::Position *)&types.type = begin.location.begin;
    *(_QWORD *)&types.location.begin.column = *(_QWORD *)((char *)this + 76);
    v43 = *((_QWORD *)this + 51);
    v44 = *v42;
    if ( *v42
      && (v45 = (Luau::AstTypeAnnotation **)((v44 + v42[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)(v45 + 1) <= v44 + 8200) )
    {
      v42[1] = (__int64)v45 - v44;
    }
    else
    {
      v46 = operator new(0x2008u);
      *v46 = *v42;
      *v42 = (__int64)v46;
      v42[1] = 8;
      v45 = (Luau::AstTypeAnnotation **)(v46 + 1);
    }
    *v45 = *(Luau::AstTypeAnnotation **)(v43 + 8 * v2);
    v47 = *v42;
    if ( *v42
      && (v48 = (Luau::AstTypeListAnnotation *)((v47 + v42[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v48[1] <= v47 + 8200) )
    {
      v42[1] = (__int64)v48 + 40 - (v47 + 8);
    }
    else
    {
      v49 = operator new(0x2008u);
      *v49 = *v42;
      *v42 = (__int64)v49;
      v42[1] = 40;
      v48 = (Luau::AstTypeListAnnotation *)(v49 + 1);
    }
    v50.size = 1;
    v50.data = v45;
    Luau::AstTypeListAnnotation::AstTypeListAnnotation(v48, (const Luau::Location *)&types, v50);
    goto LABEL_58;
  }
  v126 = (Luau::Parser *)((char *)this + 408);
  v4 = (__int64 *)((char *)this + 8);
  v5 = (_OWORD *)((char *)this + 64);
  v6 = 0x100003A00LL;
  do
  {
    v7 = *((unsigned int *)this + 6);
    v8 = *((_QWORD *)this + 2);
    if ( v8 > v7 )
    {
      v9 = *v4;
      v10 = *((_DWORD *)this + 6);
      do
      {
        v11 = *(unsigned __int8 *)(v9 + v7);
        if ( v11 > 0x20 )
          break;
        if ( _bittest64(&v6, v11) )
        {
          ++v10;
        }
        else
        {
          if ( v11 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v10;
        }
        *((_DWORD *)this + 6) = v10;
        v7 = v10;
      }
      while ( v8 > v10 );
    }
    Luau::Lexer::readNext(&types, (Luau::Parser *)((char *)this + 8));
    v12 = *(_OWORD *)&types.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&types.location.end.column;
    *v5 = v12;
    v13 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v13 == 267 );
  if ( v13 != 41 )
  {
    Luau::Parser::parseTypeList(this, &result);
    if ( *((_DWORD *)this + 16) != 41 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)41, &begin);
    v25 = *(_QWORD *)((char *)this + 76);
    do
    {
      v26 = *((unsigned int *)this + 6);
      v27 = *((_QWORD *)this + 2);
      if ( v27 > v26 )
      {
        v28 = *v4;
        v29 = *((_DWORD *)this + 6);
        do
        {
          v30 = *(unsigned __int8 *)(v28 + v26);
          if ( v30 > 0x20 )
            break;
          if ( _bittest64(&v6, v30) )
          {
            ++v29;
          }
          else
          {
            if ( v30 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v29;
          }
          *((_DWORD *)this + 6) = v29;
          v26 = v29;
        }
        while ( v27 > v29 );
      }
      Luau::Lexer::readNext(&types, (Luau::Parser *)((char *)this + 8));
      v31 = *(_OWORD *)&types.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&types.location.end.column;
      *v5 = v31;
      v32 = *((_DWORD *)this + 16);
    }
    while ( *((_BYTE *)this + 104) && v32 == 267 );
    if ( v32 == 263 )
    {
      size = result.size_;
      if ( !result.size_ )
      {
        v39 = 0;
        goto LABEL_120;
      }
      offset = result.offset;
      v35 = *(_QWORD *)result.storage;
      v36 = (__int64 *)*((_QWORD *)this + 14);
      v37 = 8 * result.size_;
      v38 = *v36;
      if ( *v36 && (v39 = (v38 + v36[1] + 15) & 0xFFFFFFFFFFFFFFF8LL, v39 + v37 <= v38 + 8200) )
      {
        v36[1] = v39 + v37 - (v38 + 8);
      }
      else
      {
        v40 = 0x2000;
        if ( v37 > 0x2000 )
          v40 = 8 * result.size_;
        v41 = operator new(v40 + 8);
        *v41 = *v36;
        *v36 = (__int64)v41;
        v36[1] = v37;
        v39 = (unsigned __int64)(v41 + 1);
      }
      v75 = v35 + 8 * offset;
      if ( size < 4 || v39 < v35 + 8 * (size + offset) && v39 + 8 * size > v75 )
      {
        v76 = 0;
LABEL_89:
        v77 = size + ~v76;
        if ( (((_BYTE)size - (_BYTE)v76) & 7) != 0 )
        {
          v78 = -(__int64)(((_BYTE)size - (_BYTE)v76) & 7);
          do
          {
            *(_QWORD *)(v39 + 8 * v76) = *(_QWORD *)(v75 + 8 * v76);
            ++v76;
            ++v78;
          }
          while ( v78 );
        }
        if ( v77 >= 7 )
        {
          v79 = v35 + 8 * offset + 56;
          do
          {
            *(_QWORD *)(v39 + 8 * v76) = *(_QWORD *)(v35 + 8 * offset + 8 * v76);
            *(_QWORD *)(v39 + 8 * v76 + 8) = *(_QWORD *)(v79 + 8 * v76 - 48);
            *(_QWORD *)(v39 + 8 * v76 + 16) = *(_QWORD *)(v79 + 8 * v76 - 40);
            *(_QWORD *)(v39 + 8 * v76 + 24) = *(_QWORD *)(v79 + 8 * v76 - 32);
            *(_QWORD *)(v39 + 8 * v76 + 32) = *(_QWORD *)(v79 + 8 * v76 - 24);
            *(_QWORD *)(v39 + 8 * v76 + 40) = *(_QWORD *)(v79 + 8 * v76 - 16);
            *(_QWORD *)(v39 + 8 * v76 + 48) = *(_QWORD *)(v79 + 8 * v76 - 8);
            *(_QWORD *)(v39 + 8 * v76 + 56) = *(_QWORD *)(v79 + 8 * v76);
            v76 += 8LL;
          }
          while ( size != v76 );
        }
        goto LABEL_120;
      }
      v76 = size & 0xFFFFFFFFFFFFFFFCLL;
      v85 = ((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (size & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v89 = v35 + 8 * offset + 112;
        v90 = v85 - ((((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v86 = 0;
        do
        {
          v91 = *(_OWORD *)(v89 + 8 * v86 - 96);
          *(_OWORD *)(v39 + 8 * v86) = *(_OWORD *)(v35 + 8 * offset + 8 * v86);
          *(_OWORD *)(v39 + 8 * v86 + 16) = v91;
          v92 = *(_OWORD *)(v89 + 8 * v86 - 64);
          *(_OWORD *)(v39 + 8 * v86 + 32) = *(_OWORD *)(v89 + 8 * v86 - 80);
          *(_OWORD *)(v39 + 8 * v86 + 48) = v92;
          v93 = *(_OWORD *)(v89 + 8 * v86 - 32);
          *(_OWORD *)(v39 + 8 * v86 + 64) = *(_OWORD *)(v89 + 8 * v86 - 48);
          *(_OWORD *)(v39 + 8 * v86 + 80) = v93;
          v94 = *(_OWORD *)(v89 + 8 * v86);
          *(_OWORD *)(v39 + 8 * v86 + 96) = *(_OWORD *)(v89 + 8 * v86 - 16);
          *(_OWORD *)(v39 + 8 * v86 + 112) = v94;
          v86 += 16;
          v90 += 4LL;
        }
        while ( v90 );
        if ( (((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_119:
          if ( size != v76 )
            goto LABEL_89;
LABEL_120:
          *(_QWORD *)&types.type = v39;
          *(_QWORD *)&types.location.begin.column = size;
          v98 = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 3;
          v99 = Luau::Parser::parseFunctionTypeAnnotationTail(
                  this,
                  &begin,
                  (Luau::AstArray<Luau::AstTypeAnnotation *> *)&types);
          v123.begin = (Luau::Position)v99;
          v100 = (Luau::AstTypeAnnotation **)*((_QWORD *)this + 52);
          if ( v100 == *((Luau::AstTypeAnnotation ***)this + 53) )
          {
            std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
              v126,
              (Luau::AstTypeAnnotation *const *)&v123);
          }
          else
          {
            *v100 = v99;
            *((_QWORD *)this + 52) += 8LL;
          }
          v101 = (__int64 *)*((_QWORD *)this + 14);
          v123.begin = begin.location.begin;
          v123.end = *(Luau::Position *)((char *)this + 76);
          v102 = *((_QWORD *)this + 51);
          v103 = *v101;
          if ( *v101
            && (v104 = (Luau::AstTypeAnnotation **)((v103 + v101[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
                (unsigned __int64)(v104 + 1) <= v103 + 8200) )
          {
            v106 = (__int64)v104 - v103;
            v101[1] = (__int64)v104 - v103;
          }
          else
          {
            v105 = operator new(0x2008u);
            *v105 = *v101;
            *v101 = (__int64)v105;
            v101[1] = 8;
            v104 = (Luau::AstTypeAnnotation **)(v105 + 1);
            v106 = 8;
          }
          *v104 = *(Luau::AstTypeAnnotation **)(v102 + 8 * v98);
          v107 = *v101;
          if ( *v101
            && (v48 = (Luau::AstTypeListAnnotation *)((v107 + v106 + 15) & 0xFFFFFFFFFFFFFFF8LL),
                (unsigned __int64)&v48[1] <= v107 + 8200) )
          {
            v101[1] = (__int64)v48 + 40 - (v107 + 8);
          }
          else
          {
            v108 = operator new(0x2008u);
            *v108 = *v101;
            *v101 = (__int64)v108;
            v101[1] = 40;
            v48 = (Luau::AstTypeListAnnotation *)(v108 + 1);
          }
          v109.size = 1;
          v109.data = v104;
          Luau::AstTypeListAnnotation::AstTypeListAnnotation(v48, &v123, v109);
          v110 = *((_QWORD *)this + 51) + 8 * v98;
          if ( v110 != *((_QWORD *)this + 52) )
            *((_QWORD *)this + 52) = v110;
          goto LABEL_58;
        }
      }
      else
      {
        v86 = 0;
        if ( (((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_119;
      }
      v95 = 8 * v86 + 16;
      v96 = -v85;
      do
      {
        v97 = *(_OWORD *)(v75 + v95);
        *(_OWORD *)(v39 + v95 - 16) = *(_OWORD *)(v75 + v95 - 16);
        *(_OWORD *)(v39 + v95) = v97;
        v95 += 32;
        ++v96;
      }
      while ( v96 );
      goto LABEL_119;
    }
    v57 = (__int64 *)*((_QWORD *)this + 14);
    *(Luau::Position *)&types.type = begin.location.begin;
    *(_QWORD *)&types.location.begin.column = v25;
    v58 = result.size_;
    if ( !result.size_ )
    {
      v63 = 0;
      goto LABEL_139;
    }
    v59 = result.offset;
    v60 = *(_QWORD *)result.storage;
    v61 = result.size_;
    v62 = *v57;
    if ( *v57
      && (v63 = (Luau::AstTypeAnnotation **)((v62 + v57[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v63[v61] <= v62 + 8200) )
    {
      v57[1] = (__int64)v63 + v61 * 8 - (v62 + 8);
    }
    else
    {
      v64 = 0x2000;
      if ( v61 > 1024 )
        v64 = 8 * result.size_;
      v65 = operator new(v64 + 8);
      *v65 = *v57;
      *v57 = (__int64)v65;
      v57[1] = v61 * 8;
      v63 = (Luau::AstTypeAnnotation **)(v65 + 1);
    }
    v80 = v60 + 8 * v59;
    if ( v58 < 4 || (unsigned __int64)v63 < v60 + 8 * (v58 + v59) && (unsigned __int64)&v63[v58] > v80 )
    {
      v81 = 0;
LABEL_101:
      v82 = v58 + ~v81;
      if ( (((_BYTE)v58 - (_BYTE)v81) & 7) != 0 )
      {
        v83 = -(__int64)(((_BYTE)v58 - (_BYTE)v81) & 7);
        do
        {
          v63[v81] = *(Luau::AstTypeAnnotation **)(v80 + 8 * v81);
          ++v81;
          ++v83;
        }
        while ( v83 );
      }
      if ( v82 >= 7 )
      {
        v84 = v60 + 8 * v59 + 56;
        do
        {
          v63[v81] = *(Luau::AstTypeAnnotation **)(v60 + 8 * v59 + 8 * v81);
          v63[v81 + 1] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81 - 48);
          v63[v81 + 2] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81 - 40);
          v63[v81 + 3] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81 - 32);
          v63[v81 + 4] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81 - 24);
          v63[v81 + 5] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81 - 16);
          v63[v81 + 6] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81 - 8);
          v63[v81 + 7] = *(Luau::AstTypeAnnotation **)(v84 + 8 * v81);
          v81 += 8LL;
        }
        while ( v58 != v81 );
      }
      goto LABEL_139;
    }
    v81 = v58 & 0xFFFFFFFFFFFFFFFCLL;
    v87 = ((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v58 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v111 = v60 + 8 * v59 + 112;
      v112 = v87 - ((((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v88 = 0;
      do
      {
        v113 = *(_OWORD *)(v111 + 8 * v88 - 96);
        *(_OWORD *)&v63[v88] = *(_OWORD *)(v60 + 8 * v59 + 8 * v88);
        *(_OWORD *)&v63[v88 + 2] = v113;
        v114 = *(_OWORD *)(v111 + 8 * v88 - 64);
        *(_OWORD *)&v63[v88 + 4] = *(_OWORD *)(v111 + 8 * v88 - 80);
        *(_OWORD *)&v63[v88 + 6] = v114;
        v115 = *(_OWORD *)(v111 + 8 * v88 - 32);
        *(_OWORD *)&v63[v88 + 8] = *(_OWORD *)(v111 + 8 * v88 - 48);
        *(_OWORD *)&v63[v88 + 10] = v115;
        v116 = *(_OWORD *)(v111 + 8 * v88);
        *(_OWORD *)&v63[v88 + 12] = *(_OWORD *)(v111 + 8 * v88 - 16);
        *(_OWORD *)&v63[v88 + 14] = v116;
        v88 += 16;
        v112 += 4LL;
      }
      while ( v112 );
      if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_138:
        if ( v58 != v81 )
          goto LABEL_101;
LABEL_139:
        v120 = *v57;
        if ( *v57
          && (v48 = (Luau::AstTypeListAnnotation *)((v120 + v57[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
              (unsigned __int64)&v48[1] <= v120 + 8200) )
        {
          v57[1] = (__int64)v48 + 40 - (v120 + 8);
        }
        else
        {
          v121 = operator new(0x2008u);
          *v121 = *v57;
          *v57 = (__int64)v121;
          v57[1] = 40;
          v48 = (Luau::AstTypeListAnnotation *)(v121 + 1);
        }
        v122.data = v63;
        v122.size = v58;
        Luau::AstTypeListAnnotation::AstTypeListAnnotation(v48, (const Luau::Location *)&types, v122);
        goto LABEL_58;
      }
    }
    else
    {
      v88 = 0;
      if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_138;
    }
    v117 = 8 * v88 + 16;
    v118 = -v87;
    do
    {
      v119 = *(_OWORD *)(v80 + v117);
      *(_OWORD *)((char *)v63 + v117 - 16) = *(_OWORD *)(v80 + v117 - 16);
      *(_OWORD *)((char *)v63 + v117) = v119;
      v117 += 32;
      ++v118;
    }
    while ( v118 );
    goto LABEL_138;
  }
  do
  {
    v14 = *((unsigned int *)this + 6);
    v15 = *((_QWORD *)this + 2);
    if ( v15 > v14 )
    {
      v16 = *v4;
      v17 = *((_DWORD *)this + 6);
      do
      {
        v18 = *(unsigned __int8 *)(v16 + v14);
        if ( v18 > 0x20 )
          break;
        if ( _bittest64(&v6, v18) )
        {
          ++v17;
        }
        else
        {
          if ( v18 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v17;
        }
        *((_DWORD *)this + 6) = v17;
        v14 = v17;
      }
      while ( v15 > v17 );
    }
    Luau::Lexer::readNext(&types, (Luau::Parser *)((char *)this + 8));
    v19 = *(_OWORD *)&types.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&types.location.end.column;
    *v5 = v19;
    v20 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v20 == 267 );
  *(_OWORD *)&types.type = 0;
  if ( v20 == 263 )
  {
    v21 = Luau::Parser::parseFunctionTypeAnnotationTail(
            this,
            &begin,
            (Luau::AstArray<Luau::AstTypeAnnotation *> *)&types);
    v123.begin = (Luau::Position)v21;
    v22 = (Luau::AstTypeAnnotation **)*((_QWORD *)this + 52);
    if ( v22 == *((Luau::AstTypeAnnotation ***)this + 53) )
    {
      std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
        v126,
        (Luau::AstTypeAnnotation *const *)&v123);
    }
    else
    {
      *v22 = v21;
      *((_QWORD *)this + 52) += 8LL;
    }
    result.size_ = 1;
    v66 = (__int64 *)*((_QWORD *)this + 14);
    v123.begin = begin.location.begin;
    v123.end = *(Luau::Position *)((char *)this + 76);
    v67 = *((_QWORD *)this + 51);
    v68 = *v66;
    if ( *v66
      && (v69 = (Luau::AstTypeAnnotation **)((v68 + v66[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)(v69 + 1) <= v68 + 8200) )
    {
      v66[1] = (__int64)v69 - v68;
    }
    else
    {
      v70 = operator new(0x2008u);
      *v70 = *v66;
      *v66 = (__int64)v70;
      v66[1] = 8;
      v69 = (Luau::AstTypeAnnotation **)(v70 + 1);
    }
    *v69 = *(Luau::AstTypeAnnotation **)(v67 + 8 * v2);
    v72 = *v66;
    if ( *v66
      && (v48 = (Luau::AstTypeListAnnotation *)((v72 + v66[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v48[1] <= v72 + 8200) )
    {
      v66[1] = (__int64)v48 + 40 - (v72 + 8);
    }
    else
    {
      v73 = operator new(0x2008u);
      *v73 = *v66;
      *v66 = (__int64)v73;
      v66[1] = 40;
      v48 = (Luau::AstTypeListAnnotation *)(v73 + 1);
    }
    v74.size = 1;
    v74.data = v69;
    Luau::AstTypeListAnnotation::AstTypeListAnnotation(v48, &v123, v74);
  }
  else
  {
    v53 = (__int64 *)*((_QWORD *)this + 14);
    v123.begin = begin.location.begin;
    v123.end = *(Luau::Position *)((char *)this + 76);
    v54 = *v53;
    if ( *v53
      && (v48 = (Luau::AstTypeListAnnotation *)((v54 + v53[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v48[1] <= v54 + 8200) )
    {
      v53[1] = (__int64)v48 + 40 - (v54 + 8);
      v56 = 0;
    }
    else
    {
      v55 = operator new(0x2008u);
      *v55 = *v53;
      *v53 = (__int64)v55;
      v53[1] = 40;
      v48 = (Luau::AstTypeListAnnotation *)(v55 + 1);
      v56 = *(_QWORD *)&types.type;
    }
    v71 = *(_QWORD *)&types.location.begin.column;
    Luau::AstTypeListAnnotation::AstTypeListAnnotation(v48, &v123, *(Luau::AstArray<Luau::AstTypeAnnotation *> *)&v56);
  }
LABEL_58:
  v51 = *(_QWORD *)result.storage + 8 * result.offset;
  if ( v51 != *((_QWORD *)result.storage + 1) )
    *((_QWORD *)result.storage + 1) = v51;
  return v48;
}


// Address: 0x219dc90 | Name: _ZN4Luau6Parser31parseFunctionTypeAnnotationTailERKNS_6LexemeERNS_8AstArrayIPNS_17AstTypeAnnotationEEE
Luau::AstTypeAnnotation *__fastcall Luau::Parser::parseFunctionTypeAnnotationTail(
        Luau::Parser *this,
        const Luau::Lexeme *begin,
        Luau::AstArray<Luau::AstTypeAnnotation *> *params)
{
  _OWORD *v4; // rbp
  __int64 v5; // r14
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rsi
  __int128 v11; // xmm0
  Luau::AstTypeListAnnotation *v12; // rax
  __int64 *v13; // rbp
  const Luau::AstArray<Luau::AstTypeAnnotation *> *p_types; // r12
  __int64 v15; // rax
  Luau::AstFunctionTypeAnnotation *v16; // rbx
  _QWORD *v17; // rax
  Luau::Lexeme v20; // [rsp+8h] [rbp-50h] BYREF

  if ( *((_DWORD *)this + 16) != 263 )
    Luau::Parser::expectFail(this, Luau::Lexeme::Type::FatArrow, "function type");
  v4 = (_OWORD *)((char *)this + 64);
  v5 = 0x100003A00LL;
  do
  {
    v6 = *((unsigned int *)this + 6);
    v7 = *((_QWORD *)this + 2);
    if ( v7 > v6 )
    {
      v8 = *((_QWORD *)this + 1);
      v9 = *((_DWORD *)this + 6);
      do
      {
        v10 = *(unsigned __int8 *)(v8 + v6);
        if ( v10 > 0x20 )
          break;
        if ( _bittest64(&v5, v10) )
        {
          ++v9;
        }
        else
        {
          if ( v10 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v9;
        }
        *((_DWORD *)this + 6) = v9;
        v6 = v9;
      }
      while ( v7 > v9 );
    }
    Luau::Lexer::readNext(&v20, (Luau::Parser *)((char *)this + 8));
    v11 = *(_OWORD *)&v20.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v20.location.end.column;
    *v4 = v11;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v4 == 267 );
  v12 = Luau::Parser::parseReturnTypeAnnotation(this);
  v13 = (__int64 *)*((_QWORD *)this + 14);
  *(Luau::Position *)&v20.type = begin->location.begin;
  *(_QWORD *)&v20.location.begin.column = *(_QWORD *)((char *)this + 76);
  p_types = &v12->types;
  v15 = *v13;
  if ( *v13
    && (v16 = (Luau::AstFunctionTypeAnnotation *)((v15 + v13[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v16[1] <= v15 + 8200) )
  {
    v13[1] = (__int64)v16 + 56 - (v15 + 8);
  }
  else
  {
    v17 = operator new(0x2008u);
    *v17 = *v13;
    *v13 = (__int64)v17;
    v13[1] = 56;
    v16 = (Luau::AstFunctionTypeAnnotation *)(v17 + 1);
  }
  Luau::AstFunctionTypeAnnotation::AstFunctionTypeAnnotation(v16, (const Luau::Location *)&v20, params, p_types);
  return v16;
}


// Address: 0x219de10 | Name: _ZN4Luau6Parser27parseTableIndexerAnnotationEv
Luau::AstTableIndexer *__fastcall Luau::Parser::parseTableIndexerAnnotation(Luau::Parser *this)
{
  Luau::Lexer *v1; // r14
  _OWORD *v2; // r13
  __int128 v3; // xmm0
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  Luau::AstTypeAnnotation *v11; // rax
  Luau::AstTypeAnnotation *v12; // r15
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  __int128 v18; // xmm0
  int v19; // eax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // edx
  unsigned __int64 v24; // rsi
  __int128 v25; // xmm0
  Luau::AstTypeAnnotation *v26; // r14
  __int64 *v27; // rbx
  Luau::Position v28; // r12
  Luau::Position end; // rbp
  __int64 v30; // rcx
  Luau::AstTableIndexer *result; // rax
  char *v32; // rax
  Luau::Lexeme v33; // [rsp+0h] [rbp-78h] BYREF
  Luau::Lexeme begin; // [rsp+20h] [rbp-58h] BYREF

  v1 = (Luau::Parser *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v3;
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *(_QWORD *)v1;
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v33, v1);
    v10 = *(_OWORD *)&v33.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v33.location.end.column;
    *v2 = v10;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v11 = Luau::Parser::parseTypeAnnotation(this);
  if ( *((_DWORD *)this + 16) != 93 )
    Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)93, &begin);
  v12 = v11;
  while ( 1 )
  {
    v13 = *((unsigned int *)this + 6);
    v14 = *((_QWORD *)this + 2);
    if ( v14 > v13 )
    {
      v15 = *(_QWORD *)v1;
      v16 = *((_DWORD *)this + 6);
      do
      {
        v17 = *(unsigned __int8 *)(v15 + v13);
        if ( v17 > 0x20 )
          break;
        if ( _bittest64(&v4, v17) )
        {
          ++v16;
        }
        else
        {
          if ( v17 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v16;
        }
        *((_DWORD *)this + 6) = v16;
        v13 = v16;
      }
      while ( v14 > v16 );
    }
    Luau::Lexer::readNext(&v33, v1);
    v18 = *(_OWORD *)&v33.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v33.location.end.column;
    *v2 = v18;
    if ( !*((_BYTE *)this + 104) )
      break;
    v19 = *(_DWORD *)v2;
    if ( *(_DWORD *)v2 != 267 )
      goto LABEL_26;
  }
  v19 = *((_DWORD *)this + 16);
LABEL_26:
  if ( v19 != 58 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)58, "table field");
  do
  {
    v20 = *((unsigned int *)this + 6);
    v21 = *((_QWORD *)this + 2);
    if ( v21 > v20 )
    {
      v22 = *(_QWORD *)v1;
      v23 = *((_DWORD *)this + 6);
      do
      {
        v24 = *(unsigned __int8 *)(v22 + v20);
        if ( v24 > 0x20 )
          break;
        if ( _bittest64(&v4, v24) )
        {
          ++v23;
        }
        else
        {
          if ( v24 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v23;
        }
        *((_DWORD *)this + 6) = v23;
        v20 = v23;
      }
      while ( v21 > v23 );
    }
    Luau::Lexer::readNext(&v33, v1);
    v25 = *(_OWORD *)&v33.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v33.location.end.column;
    *v2 = v25;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v26 = Luau::Parser::parseTypeAnnotation(this);
  v27 = (__int64 *)*((_QWORD *)this + 14);
  v28 = begin.location.begin;
  end = v26->location.end;
  v30 = *v27;
  if ( *v27
    && (result = (Luau::AstTableIndexer *)((v30 + v27[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&result[1] <= v30 + 8200) )
  {
    v27[1] = (__int64)result + 32 - (v30 + 8);
  }
  else
  {
    v32 = (char *)operator new(0x2008u);
    *(_QWORD *)v32 = *v27;
    *v27 = (__int64)v32;
    v27[1] = 32;
    result = (Luau::AstTableIndexer *)(v32 + 8);
  }
  result->indexType = v12;
  result->resultType = v26;
  result->location.begin = v28;
  result->location.end = end;
  return result;
}


// Address: 0x219e0c0 | Name: _ZN4Luau6Parser24parseTableTypeAnnotationEv
Luau::AstTypeAnnotation *__fastcall Luau::Parser::parseTableTypeAnnotation(Luau::Parser *this)
{
  __int64 v2; // rax
  __int64 v3; // r13
  __int128 v4; // xmm0
  __int64 *v5; // r12
  _OWORD *v6; // r15
  __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned __int64 v12; // rsi
  __int128 v13; // xmm0
  Luau::AstTableIndexer *v14; // r14
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned __int64 v19; // rsi
  __int128 v20; // xmm0
  Luau::AstTypeAnnotation *v21; // rax
  _OWORD *v22; // rax
  __int128 v23; // xmm0
  int v24; // eax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  __int128 v30; // xmm0
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // edx
  unsigned __int64 v35; // rsi
  __int128 v36; // xmm0
  __int64 *v37; // r15
  Luau::Position v38; // r8
  __int64 v39; // rbp
  unsigned __int64 v40; // r12
  __int64 v41; // rcx
  const char *v42; // rax
  __int64 v43; // rdi
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rsi
  __int64 v48; // rdi
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int128 v54; // xmm0
  __int64 v55; // rax
  Luau::AstTableTypeAnnotation *v56; // rbp
  _QWORD *v57; // rax
  __int64 v58; // r13
  Luau::AstTableIndexer *v60; // rax
  Luau::Lexeme v61; // [rsp+8h] [rbp-B0h] BYREF
  Luau::Position v62; // [rsp+28h] [rbp-90h]
  std::vector<Luau::AstTableProp> *v63; // [rsp+30h] [rbp-88h]
  __int64 v64; // [rsp+38h] [rbp-80h]
  __int64 v65; // [rsp+40h] [rbp-78h]
  Luau::Parser::Name v66; // [rsp+48h] [rbp-70h] BYREF
  Luau::Lexeme begin; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_QWORD *)((char *)this + 68);
  v3 = (__int64)(*((_QWORD *)this + 49) - *((_QWORD *)this + 48)) >> 5;
  v4 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v4;
  if ( *((_DWORD *)this + 16) != 123 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)123, "table type");
  v65 = v2;
  v63 = (Luau::Parser *)((char *)this + 384);
  v5 = (__int64 *)((char *)this + 8);
  v6 = (_OWORD *)((char *)this + 64);
  v7 = 0x100003A00LL;
  do
  {
    v8 = *((unsigned int *)this + 6);
    v9 = *((_QWORD *)this + 2);
    if ( v9 > v8 )
    {
      v10 = *v5;
      v11 = *((_DWORD *)this + 6);
      do
      {
        v12 = *(unsigned __int8 *)(v10 + v8);
        if ( v12 > 0x20 )
          break;
        if ( _bittest64(&v7, v12) )
        {
          ++v11;
        }
        else
        {
          if ( v12 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v11;
        }
        *((_DWORD *)this + 6) = v11;
        v8 = v11;
      }
      while ( v9 > v11 );
    }
    Luau::Lexer::readNext(&v61, (Luau::Parser *)((char *)this + 8));
    v13 = *(_OWORD *)&v61.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v61.location.end.column;
    *v6 = v13;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  v14 = 0;
  v62 = 0;
  while ( *(_DWORD *)v6 == 91 )
  {
    if ( v14 )
    {
      v60 = Luau::Parser::parseTableIndexerAnnotation(this);
      Luau::ParseError::raise(&v60->location, "Cannot have more than one table indexer");
    }
    v14 = Luau::Parser::parseTableIndexerAnnotation(this);
LABEL_31:
    v24 = *(_DWORD *)v6;
    if ( *(_DWORD *)v6 == 44 )
    {
      do
      {
LABEL_34:
        v25 = *((unsigned int *)this + 6);
        v26 = *((_QWORD *)this + 2);
        if ( v26 > v25 )
        {
          v27 = *v5;
          v28 = *((_DWORD *)this + 6);
          do
          {
            v29 = *(unsigned __int8 *)(v27 + v25);
            if ( v29 > 0x20 )
              break;
            if ( _bittest64(&v7, v29) )
            {
              ++v28;
            }
            else
            {
              if ( v29 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v28;
            }
            *((_DWORD *)this + 6) = v28;
            v25 = v28;
          }
          while ( v26 > v28 );
        }
        Luau::Lexer::readNext(&v61, (Luau::Parser *)((char *)this + 8));
        v30 = *(_OWORD *)&v61.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v61.location.end.column;
        *v6 = v30;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
    }
    else if ( v24 != 125 )
    {
      if ( v24 != 59 )
        Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)125, &begin);
      goto LABEL_34;
    }
  }
  if ( *(_DWORD *)v6 != 125 )
  {
    Luau::Parser::parseName(&v66, this, "table field");
    if ( *((_DWORD *)this + 16) != 58 )
      Luau::Parser::expectFail(this, (Luau::Lexeme::Type)58, "table field");
    do
    {
      v15 = *((unsigned int *)this + 6);
      v16 = *((_QWORD *)this + 2);
      if ( v16 > v15 )
      {
        v17 = *v5;
        v18 = *((_DWORD *)this + 6);
        do
        {
          v19 = *(unsigned __int8 *)(v17 + v15);
          if ( v19 > 0x20 )
            break;
          if ( _bittest64(&v7, v19) )
          {
            ++v18;
          }
          else
          {
            if ( v19 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v18;
          }
          *((_DWORD *)this + 6) = v18;
          v15 = v18;
        }
        while ( v16 > v18 );
      }
      Luau::Lexer::readNext(&v61, (Luau::Parser *)((char *)this + 8));
      v20 = *(_OWORD *)&v61.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v61.location.end.column;
      *v6 = v20;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
    v21 = Luau::Parser::parseTypeAnnotation(this);
    *(_QWORD *)&v61.type = v66.name.value;
    *(Luau::Location *)((char *)&v61.location + 4) = v66.location;
    v61.data = (const std::string *)v21;
    v22 = (_OWORD *)*((_QWORD *)this + 49);
    if ( v22 == *((_OWORD **)this + 50) )
    {
      std::vector<Luau::AstTableProp>::__push_back_slow_path<Luau::AstTableProp const&>(
        v63,
        (const Luau::AstTableProp *)&v61);
    }
    else
    {
      v23 = *(_OWORD *)&v61.type;
      v22[1] = *(_OWORD *)&v61.location.end.column;
      *v22 = v23;
      *((_QWORD *)this + 49) += 32LL;
    }
    ++*(_QWORD *)&v62;
    goto LABEL_31;
  }
  v64 = *(_QWORD *)((char *)this + 76);
  do
  {
    v31 = *((unsigned int *)this + 6);
    v32 = *((_QWORD *)this + 2);
    if ( v32 > v31 )
    {
      v33 = *v5;
      v34 = *((_DWORD *)this + 6);
      do
      {
        v35 = *(unsigned __int8 *)(v33 + v31);
        if ( v35 > 0x20 )
          break;
        if ( _bittest64(&v7, v35) )
        {
          ++v34;
        }
        else
        {
          if ( v35 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v34;
        }
        *((_DWORD *)this + 6) = v34;
        v31 = v34;
      }
      while ( v32 > v34 );
    }
    Luau::Lexer::readNext(&v61, (Luau::Parser *)((char *)this + 8));
    v36 = *(_OWORD *)&v61.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v61.location.end.column;
    *v6 = v36;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  v37 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v61.type = v65;
  *(_QWORD *)&v61.location.begin.column = v64;
  v38 = v62;
  if ( v62 )
  {
    v39 = *(_QWORD *)v63 + 32 * v3;
    v40 = 32LL * *(_QWORD *)&v62;
    v41 = *v37;
    if ( *v37
      && (v42 = (const char *)((v41 + v37[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v42[v40] <= v41 + 8200) )
    {
      v37[1] = (__int64)&v42[v40 - (v41 + 8)];
    }
    else
    {
      v43 = 0x2000;
      if ( v40 > 0x2000 )
        v43 = 32LL * *(_QWORD *)&v62;
      v44 = operator new(v43 | 8);
      *v44 = *v37;
      *v37 = (__int64)v44;
      v37[1] = v40;
      v42 = (const char *)(v44 + 1);
    }
    v38 = v62;
    v45 = v62.line & 3;
    if ( (unsigned __int64)(*(_QWORD *)&v62 - 1LL) >= 3 )
    {
      v47 = *(_QWORD *)&v62 - v45;
      v46 = 0;
      v48 = 96;
      do
      {
        v49 = *(_OWORD *)(v39 + v48 - 96);
        *(_OWORD *)&v42[v48 - 80] = *(_OWORD *)(v39 + v48 - 80);
        *(_OWORD *)&v42[v48 - 96] = v49;
        v50 = *(_OWORD *)(v39 + v48 - 64);
        *(_OWORD *)&v42[v48 - 48] = *(_OWORD *)(v39 + v48 - 48);
        *(_OWORD *)&v42[v48 - 64] = v50;
        v51 = *(_OWORD *)(v39 + v48 - 16);
        *(_OWORD *)&v42[v48 - 32] = *(_OWORD *)(v39 + v48 - 32);
        *(_OWORD *)&v42[v48 - 16] = v51;
        *(_OWORD *)&v42[v48 + 16] = *(_OWORD *)(v39 + v48 + 16);
        *(_OWORD *)&v42[v48] = *(_OWORD *)(v39 + v48);
        v46 += 4;
        v48 += 128;
      }
      while ( v47 != v46 );
      if ( v45 )
        goto LABEL_71;
    }
    else
    {
      v46 = 0;
      if ( (v62.line & 3) == 0 )
        goto LABEL_73;
LABEL_71:
      v52 = 32 * v46;
      v53 = -v45;
      do
      {
        v54 = *(_OWORD *)(v39 + v52);
        *(_OWORD *)&v42[v52 + 16] = *(_OWORD *)(v39 + v52 + 16);
        *(_OWORD *)&v42[v52] = v54;
        v52 += 32;
        ++v53;
      }
      while ( v53 );
    }
  }
  else
  {
    v42 = 0;
  }
LABEL_73:
  v66.name.value = v42;
  v66.location.begin = v38;
  v55 = *v37;
  if ( *v37
    && (v56 = (Luau::AstTableTypeAnnotation *)((v55 + v37[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v56[1] <= v55 + 8200) )
  {
    v37[1] = (__int64)v56 + 48 - (v55 + 8);
  }
  else
  {
    v57 = operator new(0x2008u);
    *v57 = *v37;
    *v37 = (__int64)v57;
    v37[1] = 48;
    v56 = (Luau::AstTableTypeAnnotation *)(v57 + 1);
  }
  Luau::AstTableTypeAnnotation::AstTableTypeAnnotation(
    v56,
    (const Luau::Location *)&v61,
    (const Luau::AstArray<Luau::AstTableProp> *)&v66,
    v14);
  v58 = *((_QWORD *)this + 48) + 32 * v3;
  if ( v58 != *((_QWORD *)this + 49) )
    *((_QWORD *)this + 49) = v58;
  return v56;
}


// Address: 0x219e6e0 | Name: _ZN4Luau6Parser27parseFunctionTypeAnnotationEv
Luau::AstTypeAnnotation *__fastcall Luau::Parser::parseFunctionTypeAnnotation(Luau::Parser *this)
{
  Luau::Lexer *v2; // r14
  _OWORD *v3; // r12
  __int128 v4; // xmm0
  __int64 v5; // r13
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rsi
  __int128 v11; // xmm0
  int v12; // eax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  __int128 v18; // xmm0
  size_t size; // r14
  size_t offset; // r15
  __int64 v21; // r12
  __int64 *v22; // r13
  size_t v23; // rbp
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  size_t v26; // rdi
  _QWORD *v27; // rax
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rsi
  __int64 v34; // rdi
  __int64 v35; // rbp
  size_t v36; // rdx
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rdx
  __int64 v42; // rsi
  __int128 v43; // xmm1
  Luau::AstTypeAnnotation *v44; // rax
  size_t v45; // rdx
  Luau::TempVector<Luau::AstTypeAnnotation *> result; // [rsp+8h] [rbp-90h] BYREF
  Luau::Lexeme v47; // [rsp+20h] [rbp-78h] BYREF
  Luau::Lexeme begin; // [rsp+40h] [rbp-58h] BYREF

  v2 = (Luau::Parser *)((char *)this + 8);
  v3 = (_OWORD *)((char *)this + 64);
  v4 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v4;
  v5 = 0x100003A00LL;
  do
  {
    v6 = *((unsigned int *)this + 6);
    v7 = *((_QWORD *)this + 2);
    if ( v7 > v6 )
    {
      v8 = *(_QWORD *)v2;
      v9 = *((_DWORD *)this + 6);
      do
      {
        v10 = *(unsigned __int8 *)(v8 + v6);
        if ( v10 > 0x20 )
          break;
        if ( _bittest64(&v5, v10) )
        {
          ++v9;
        }
        else
        {
          if ( v10 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v9;
        }
        *((_DWORD *)this + 6) = v9;
        v6 = v9;
      }
      while ( v7 > v9 );
    }
    Luau::Lexer::readNext(&v47, v2);
    v11 = *(_OWORD *)&v47.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v47.location.end.column;
    *v3 = v11;
    v12 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v12 == 267 );
  result.storage = (Luau::Parser *)((char *)this + 408);
  result.offset = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 3;
  result.size_ = 0;
  if ( v12 != 41 )
  {
    Luau::Parser::parseTypeList(this, &result);
    if ( *((_DWORD *)this + 16) != 41 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)41, &begin);
  }
  do
  {
    v13 = *((unsigned int *)this + 6);
    v14 = *((_QWORD *)this + 2);
    if ( v14 > v13 )
    {
      v15 = *(_QWORD *)v2;
      v16 = *((_DWORD *)this + 6);
      do
      {
        v17 = *(unsigned __int8 *)(v15 + v13);
        if ( v17 > 0x20 )
          break;
        if ( _bittest64(&v5, v17) )
        {
          ++v16;
        }
        else
        {
          if ( v17 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v16;
        }
        *((_DWORD *)this + 6) = v16;
        v13 = v16;
      }
      while ( v14 > v16 );
    }
    Luau::Lexer::readNext(&v47, v2);
    v18 = *(_OWORD *)&v47.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v47.location.end.column;
    *v3 = v18;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v3 == 267 );
  size = result.size_;
  if ( !result.size_ )
  {
    v25 = 0;
    goto LABEL_52;
  }
  offset = result.offset;
  v21 = *(_QWORD *)result.storage;
  v22 = (__int64 *)*((_QWORD *)this + 14);
  v23 = 8 * result.size_;
  v24 = *v22;
  if ( *v22 && (v25 = (v24 + v22[1] + 15) & 0xFFFFFFFFFFFFFFF8LL, v25 + v23 <= v24 + 8200) )
  {
    v22[1] = v25 + v23 - (v24 + 8);
  }
  else
  {
    v26 = 0x2000;
    if ( v23 > 0x2000 )
      v26 = 8 * result.size_;
    v27 = operator new(v26 + 8);
    *v27 = *v22;
    *v22 = (__int64)v27;
    v22[1] = v23;
    v25 = (unsigned __int64)(v27 + 1);
  }
  v28 = v21 + 8 * offset;
  if ( size >= 4 && (v25 >= v21 + 8 * (size + offset) || v25 + 8 * size <= v28) )
  {
    v29 = size & 0xFFFFFFFFFFFFFFFCLL;
    v33 = ((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (size & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v35 = v21 + 8 * offset + 112;
      v36 = v33 - ((((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v34 = 0;
      do
      {
        v37 = *(_OWORD *)(v35 + 8 * v34 - 96);
        *(_OWORD *)(v25 + 8 * v34) = *(_OWORD *)(v21 + 8 * offset + 8 * v34);
        *(_OWORD *)(v25 + 8 * v34 + 16) = v37;
        v38 = *(_OWORD *)(v35 + 8 * v34 - 64);
        *(_OWORD *)(v25 + 8 * v34 + 32) = *(_OWORD *)(v35 + 8 * v34 - 80);
        *(_OWORD *)(v25 + 8 * v34 + 48) = v38;
        v39 = *(_OWORD *)(v35 + 8 * v34 - 32);
        *(_OWORD *)(v25 + 8 * v34 + 64) = *(_OWORD *)(v35 + 8 * v34 - 48);
        *(_OWORD *)(v25 + 8 * v34 + 80) = v39;
        v40 = *(_OWORD *)(v35 + 8 * v34);
        *(_OWORD *)(v25 + 8 * v34 + 96) = *(_OWORD *)(v35 + 8 * v34 - 16);
        *(_OWORD *)(v25 + 8 * v34 + 112) = v40;
        v34 += 16;
        v36 += 4LL;
      }
      while ( v36 );
      if ( (((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_51:
        if ( size == v29 )
          goto LABEL_52;
        goto LABEL_36;
      }
    }
    else
    {
      v34 = 0;
      if ( (((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_51;
    }
    v41 = 8 * v34 + 16;
    v42 = -v33;
    do
    {
      v43 = *(_OWORD *)(v28 + v41);
      *(_OWORD *)(v25 + v41 - 16) = *(_OWORD *)(v28 + v41 - 16);
      *(_OWORD *)(v25 + v41) = v43;
      v41 += 32;
      ++v42;
    }
    while ( v42 );
    goto LABEL_51;
  }
  v29 = 0;
LABEL_36:
  v30 = size + ~v29;
  if ( (((_BYTE)size - (_BYTE)v29) & 7) != 0 )
  {
    v31 = -(__int64)(((_BYTE)size - (_BYTE)v29) & 7);
    do
    {
      *(_QWORD *)(v25 + 8 * v29) = *(_QWORD *)(v28 + 8 * v29);
      ++v29;
      ++v31;
    }
    while ( v31 );
  }
  if ( v30 >= 7 )
  {
    v32 = v21 + 8 * offset + 56;
    do
    {
      *(_QWORD *)(v25 + 8 * v29) = *(_QWORD *)(v21 + 8 * offset + 8 * v29);
      *(_QWORD *)(v25 + 8 * v29 + 8) = *(_QWORD *)(v32 + 8 * v29 - 48);
      *(_QWORD *)(v25 + 8 * v29 + 16) = *(_QWORD *)(v32 + 8 * v29 - 40);
      *(_QWORD *)(v25 + 8 * v29 + 24) = *(_QWORD *)(v32 + 8 * v29 - 32);
      *(_QWORD *)(v25 + 8 * v29 + 32) = *(_QWORD *)(v32 + 8 * v29 - 24);
      *(_QWORD *)(v25 + 8 * v29 + 40) = *(_QWORD *)(v32 + 8 * v29 - 16);
      *(_QWORD *)(v25 + 8 * v29 + 48) = *(_QWORD *)(v32 + 8 * v29 - 8);
      *(_QWORD *)(v25 + 8 * v29 + 56) = *(_QWORD *)(v32 + 8 * v29);
      v29 += 8LL;
    }
    while ( size != v29 );
  }
LABEL_52:
  *(_QWORD *)&v47.type = v25;
  *(_QWORD *)&v47.location.begin.column = size;
  v44 = Luau::Parser::parseFunctionTypeAnnotationTail(this, &begin, (Luau::AstArray<Luau::AstTypeAnnotation *> *)&v47);
  v45 = *(_QWORD *)result.storage + 8 * result.offset;
  if ( v45 != *((_QWORD *)result.storage + 1) )
    *((_QWORD *)result.storage + 1) = v45;
  return v44;
}


// Address: 0x219eb40 | Name: _ZN4Luau6Parser25parseSimpleTypeAnnotationEv
Luau::AstTypeAnnotation *__fastcall Luau::Parser::parseSimpleTypeAnnotation(Luau::Parser *this)
{
  unsigned int *v1; // r14
  int v2; // eax
  const char *value; // r15
  unsigned int v5; // ebp
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  char v13; // bp
  Luau::AstLiteralTypeAnnotation *v14; // r14
  __int64 v15; // rbp
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // rsi
  const Luau::AstArray<Luau::AstTypeAnnotation *> *v21; // r9
  __int128 v22; // xmm0
  __int64 *v23; // rbp
  __int64 v24; // rax
  _QWORD *v25; // rax
  Luau::AstArray<Luau::AstTypeAnnotation *> v26; // rax
  const Luau::AstArray<Luau::AstTypeAnnotation *> *v27; // r9
  __int64 *v28; // rbx
  __int64 v29; // rax
  _QWORD *v30; // rax
  boost::optional_detail::optional_base<Luau::AstName>::storage_type v31; // rcx
  __int128 v33; // xmm0
  __int64 v34; // rbp
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // edx
  unsigned __int64 v39; // rsi
  __int128 v40; // xmm0
  Luau::AstExpr *v41; // rax
  Luau::AstExpr *v42; // r12
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // edx
  unsigned __int64 v47; // rsi
  __int128 v48; // xmm0
  __int64 *v49; // rbx
  __int64 v50; // rax
  _QWORD *v51; // rax
  const char *v52; // rdx
  Luau::Parser::Name s1; // [rsp+0h] [rbp-B8h] BYREF
  Luau::Lexeme name; // [rsp+20h] [rbp-98h] BYREF
  Luau::Location location; // [rsp+40h] [rbp-78h] BYREF
  Luau::Location v56; // [rsp+50h] [rbp-68h] BYREF
  Luau::Lexeme v57; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v58; // [rsp+80h] [rbp-38h]
  boost::optional<Luau::AstName> v59; // 0:kr00_16.16
  boost::optional<Luau::AstName> v60; // 0:kr10_16.16

  v58 = __readfsqword(0x28u);
  v1 = (unsigned int *)((char *)this + 64);
  location = *(Luau::Location *)((char *)this + 68);
  v2 = *((_DWORD *)this + 16);
  if ( v2 <= 265 )
  {
    if ( v2 == 40 )
      return Luau::Parser::parseFunctionTypeAnnotation(this);
    if ( v2 == 123 )
      return Luau::Parser::parseTableTypeAnnotation(this);
LABEL_80:
    Luau::Lexeme::toString(&v57, v1);
    if ( (v57.type & 1) != 0 )
      v52 = *(const char **)&v57.location.end.column;
    else
      v52 = (char *)&v57.type + 1;
    Luau::ParseError::raise((const Luau::Location *)((char *)this + 68), "Expected type, got %s", v52);
  }
  value = (char *)this + 8;
  if ( v2 != 266 )
  {
    if ( v2 != 282 )
      goto LABEL_80;
    v15 = 0x100003A00LL;
    do
    {
      v16 = *((unsigned int *)this + 6);
      v17 = *((_QWORD *)this + 2);
      if ( v17 > v16 )
      {
        v18 = *(_QWORD *)value;
        v19 = *((_DWORD *)this + 6);
        do
        {
          v20 = *(unsigned __int8 *)(v18 + v16);
          if ( v20 > 0x20 )
            break;
          if ( _bittest64(&v15, v20) )
          {
            ++v19;
          }
          else
          {
            if ( v20 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v19;
          }
          *((_DWORD *)this + 6) = v19;
          v16 = v19;
        }
        while ( v17 > v19 );
      }
      Luau::Lexer::readNext(&v57, (Luau::Parser *)((char *)this + 8));
      v22 = *(_OWORD *)&v57.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v57.location.end.column;
      *(_OWORD *)v1 = v22;
    }
    while ( *((_BYTE *)this + 104) && *v1 == 267 );
    v23 = (__int64 *)*((_QWORD *)this + 14);
    v24 = *v23;
    if ( *v23
      && (v14 = (Luau::AstLiteralTypeAnnotation *)((v24 + v23[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v14[1] <= v24 + 8200) )
    {
      v23[1] = (__int64)v14 + 64 - (v24 + 8);
    }
    else
    {
      v25 = operator new(0x2008u);
      *v25 = *v23;
      *v23 = (__int64)v25;
      v23[1] = 64;
      v14 = (Luau::AstLiteralTypeAnnotation *)(v25 + 1);
    }
    LOBYTE(v57.type) = 0;
    v31 = (boost::optional_detail::optional_base<Luau::AstName>::storage_type)*((_QWORD *)this + 17);
    *(_OWORD *)&name.type = 0;
    v59.m_initialized = (unsigned __int8)&v57;
    v59.m_storage = v31;
    Luau::AstLiteralTypeAnnotation::AstLiteralTypeAnnotation(v14, &location, v59, (Luau::AstName)&name, v21);
    goto LABEL_48;
  }
  Luau::Parser::parseName(&s1, this, "type name");
  v5 = *v1;
  if ( *v1 == 46 )
  {
    v6 = 0x100003A00LL;
    do
    {
      v7 = *((unsigned int *)this + 6);
      v8 = *((_QWORD *)this + 2);
      if ( v8 > v7 )
      {
        v9 = *(_QWORD *)value;
        v10 = *((_DWORD *)this + 6);
        do
        {
          v11 = *(unsigned __int8 *)(v9 + v7);
          if ( v11 > 0x20 )
            break;
          if ( _bittest64(&v6, v11) )
          {
            ++v10;
          }
          else
          {
            if ( v11 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v10;
          }
          *((_DWORD *)this + 6) = v10;
          v7 = v10;
        }
        while ( v8 > v10 );
      }
      Luau::Lexer::readNext(&v57, (Luau::Parser *)((char *)this + 8));
      v12 = *(_OWORD *)&v57.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v57.location.end.column;
      *(_OWORD *)v1 = v12;
    }
    while ( *((_BYTE *)this + 104) && *v1 == 267 );
    value = s1.name.value;
    Luau::Parser::parseName((Luau::Parser::Name *)&v57, this, "field name");
    s1 = *(Luau::Parser::Name *)&v57.type;
    v13 = 1;
    goto LABEL_39;
  }
  if ( !s1.name.value || strcmp(s1.name.value, "typeof") )
  {
    v13 = 0;
LABEL_39:
    v26 = Luau::Parser::parseTypeParams(this);
    *(_QWORD *)&name.type = v26.data;
    *(_QWORD *)&name.location.begin.column = v26.size;
    v28 = (__int64 *)*((_QWORD *)this + 14);
    v56.begin = location.begin;
    v56.end = s1.location.end;
    v29 = *v28;
    if ( *v28
      && (v14 = (Luau::AstLiteralTypeAnnotation *)((v29 + v28[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v14[1] <= v29 + 8200) )
    {
      v28[1] = (__int64)v14 + 64 - (v29 + 8);
    }
    else
    {
      v30 = operator new(0x2008u);
      *v30 = *v28;
      *v28 = (__int64)v30;
      v28[1] = 64;
      v14 = (Luau::AstLiteralTypeAnnotation *)(v30 + 1);
    }
    LOBYTE(v57.type) = 0;
    if ( v13 )
    {
      *(_QWORD *)&v57.location.begin.column = value;
      LOBYTE(v57.type) = 1;
    }
    v60.m_initialized = (unsigned __int8)&v57;
    v60.m_storage = (boost::optional_detail::optional_base<Luau::AstName>::storage_type)s1.name.value;
    Luau::AstLiteralTypeAnnotation::AstLiteralTypeAnnotation(v14, &v56, v60, (Luau::AstName)&name, v27);
LABEL_48:
    if ( LOBYTE(v57.type) )
      LOBYTE(v57.type) = 0;
    return v14;
  }
  v33 = *(_OWORD *)v1;
  *(_OWORD *)&name.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&name.type = v33;
  if ( v5 != 40 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)40, "typeof type");
  v34 = 0x100003A00LL;
  do
  {
    v35 = *((unsigned int *)this + 6);
    v36 = *((_QWORD *)this + 2);
    if ( v36 > v35 )
    {
      v37 = *(_QWORD *)value;
      v38 = *((_DWORD *)this + 6);
      do
      {
        v39 = *(unsigned __int8 *)(v37 + v35);
        if ( v39 > 0x20 )
          break;
        if ( _bittest64(&v34, v39) )
        {
          ++v38;
        }
        else
        {
          if ( v39 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v38;
        }
        *((_DWORD *)this + 6) = v38;
        v35 = v38;
      }
      while ( v36 > v38 );
    }
    Luau::Lexer::readNext(&v57, (Luau::Parser *)((char *)this + 8));
    v40 = *(_OWORD *)&v57.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v57.location.end.column;
    *(_OWORD *)v1 = v40;
  }
  while ( *((_BYTE *)this + 104) && *v1 == 267 );
  v41 = Luau::Parser::parseExpr(this, 0);
  if ( *((_DWORD *)this + 16) != 41 )
    Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)41, &name);
  v42 = v41;
  do
  {
    v43 = *((unsigned int *)this + 6);
    v44 = *((_QWORD *)this + 2);
    if ( v44 > v43 )
    {
      v45 = *(_QWORD *)value;
      v46 = *((_DWORD *)this + 6);
      do
      {
        v47 = *(unsigned __int8 *)(v45 + v43);
        if ( v47 > 0x20 )
          break;
        if ( _bittest64(&v34, v47) )
        {
          ++v46;
        }
        else
        {
          if ( v47 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v46;
        }
        *((_DWORD *)this + 6) = v46;
        v43 = v46;
      }
      while ( v44 > v46 );
    }
    Luau::Lexer::readNext(&v57, (Luau::Parser *)((char *)this + 8));
    v48 = *(_OWORD *)&v57.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v57.location.end.column;
    *(_OWORD *)v1 = v48;
  }
  while ( *((_BYTE *)this + 104) && *v1 == 267 );
  v49 = (__int64 *)*((_QWORD *)this + 14);
  *(Luau::Position *)&v57.type = location.begin;
  *(Luau::Position *)&v57.location.begin.column = s1.location.end;
  v50 = *v49;
  if ( *v49
    && (v14 = (Luau::AstLiteralTypeAnnotation *)((v50 + v49[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
        (unsigned __int64)&v14->prefix <= v50 + 8200) )
  {
    v49[1] = (__int64)v14 + 32 - (v50 + 8);
  }
  else
  {
    v51 = operator new(0x2008u);
    *v51 = *v49;
    *v49 = (__int64)v51;
    v49[1] = 32;
    v14 = (Luau::AstLiteralTypeAnnotation *)(v51 + 1);
  }
  Luau::AstTypeofTypeAnnotation::AstTypeofTypeAnnotation(
    (Luau::AstTypeofTypeAnnotation *)v14,
    (const Luau::Location *)&v57,
    v42);
  return v14;
}


// Address: 0x219f170 | Name: _ZN4Luau6Parser15parseTypeParamsEv
Luau::AstArray<Luau::AstTypeAnnotation *> __fastcall Luau::Parser::parseTypeParams(Luau::Parser *this)
{
  __int64 v2; // r12
  size_t v3; // r13
  Luau::AstArray<Luau::AstTypeAnnotation *> result; // rax
  __int64 *v5; // r15
  _OWORD *v6; // rbp
  __int128 v7; // xmm0
  __int64 v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // rsi
  __int128 v14; // xmm0
  __int64 v15; // r14
  Luau::AstTypeAnnotation *v16; // rax
  Luau::AstTypeAnnotation **v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned __int64 v22; // rsi
  __int128 v23; // xmm0
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // edx
  unsigned __int64 v28; // rsi
  __int128 v29; // xmm0
  __int64 v30; // r12
  __int64 v31; // r15
  unsigned __int64 v32; // rbp
  Luau::AstTypeAnnotation *v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // r10
  Luau::AstTypeAnnotation **v36; // r9
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // r10
  unsigned __int64 v41; // r8
  __int64 v42; // rbp
  __int64 v43; // rdi
  unsigned __int64 v44; // rsi
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rsi
  __int64 v50; // rdi
  __int128 v51; // xmm1
  __int64 v52; // r12
  __int64 i; // [rsp+8h] [rbp-A0h]
  __int64 v54; // [rsp+10h] [rbp-98h]
  unsigned __int64 v55; // [rsp+20h] [rbp-88h]
  Luau::Lexeme v56; // [rsp+28h] [rbp-80h] BYREF
  std::vector<Luau::AstTypeAnnotation *> *v57; // [rsp+48h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+50h] [rbp-58h] BYREF

  v2 = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 3;
  v3 = 0;
  result.data = 0;
  if ( *((_DWORD *)this + 16) != 60 )
    goto LABEL_69;
  v57 = (Luau::Parser *)((char *)this + 408);
  v5 = (__int64 *)((char *)this + 8);
  v6 = (_OWORD *)((char *)this + 64);
  v7 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v7;
  v8 = 0x100003A00LL;
  v54 = v2;
  do
  {
    v9 = *((unsigned int *)this + 6);
    v10 = *((_QWORD *)this + 2);
    if ( v10 > v9 )
    {
      v11 = *v5;
      v12 = *((_DWORD *)this + 6);
      do
      {
        v13 = *(unsigned __int8 *)(v11 + v9);
        if ( v13 > 0x20 )
          break;
        if ( _bittest64(&v8, v13) )
        {
          ++v12;
        }
        else
        {
          if ( v13 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v12;
        }
        *((_DWORD *)this + 6) = v12;
        v9 = v12;
      }
      while ( v10 > v12 );
    }
    Luau::Lexer::readNext(&v56, (Luau::Parser *)((char *)this + 8));
    v14 = *(_OWORD *)&v56.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v56.location.end.column;
    *v6 = v14;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  v15 = 0;
  for ( i = 1; ; ++i )
  {
    v16 = Luau::Parser::parseTypeAnnotation(this);
    *(_QWORD *)&v56.type = v16;
    v17 = (Luau::AstTypeAnnotation **)*((_QWORD *)this + 52);
    if ( v17 == *((Luau::AstTypeAnnotation ***)this + 53) )
    {
      std::vector<Luau::AstTypeAnnotation *>::__push_back_slow_path<Luau::AstTypeAnnotation * const&>(
        v57,
        (Luau::AstTypeAnnotation *const *)&v56);
    }
    else
    {
      *v17 = v16;
      *((_QWORD *)this + 52) += 8LL;
    }
    v55 = v15 + 1;
    if ( *(_DWORD *)v6 == 62 )
      break;
    if ( *(_DWORD *)v6 != 44 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)62, &begin);
    do
    {
      v18 = *((unsigned int *)this + 6);
      v19 = *((_QWORD *)this + 2);
      if ( v19 > v18 )
      {
        v20 = *v5;
        v21 = *((_DWORD *)this + 6);
        do
        {
          v22 = *(unsigned __int8 *)(v20 + v18);
          if ( v22 > 0x20 )
            break;
          if ( _bittest64(&v8, v22) )
          {
            ++v21;
          }
          else
          {
            if ( v22 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v21;
          }
          *((_DWORD *)this + 6) = v21;
          v18 = v21;
        }
        while ( v19 > v21 );
      }
      Luau::Lexer::readNext(&v56, (Luau::Parser *)((char *)this + 8));
      v23 = *(_OWORD *)&v56.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v56.location.end.column;
      *v6 = v23;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
    ++v15;
  }
  do
  {
    v24 = *((unsigned int *)this + 6);
    v25 = *((_QWORD *)this + 2);
    if ( v25 > v24 )
    {
      v26 = *v5;
      v27 = *((_DWORD *)this + 6);
      do
      {
        v28 = *(unsigned __int8 *)(v26 + v24);
        if ( v28 > 0x20 )
          break;
        if ( _bittest64(&v8, v28) )
        {
          ++v27;
        }
        else
        {
          if ( v28 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v27;
        }
        *((_DWORD *)this + 6) = v27;
        v24 = v27;
      }
      while ( v25 > v27 );
    }
    Luau::Lexer::readNext(&v56, (Luau::Parser *)((char *)this + 8));
    v29 = *(_OWORD *)&v56.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v56.location.end.column;
    *v6 = v29;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v6 == 267 );
  v3 = v15 + 1;
  if ( v15 == -1 )
  {
    v3 = 0;
    result.data = 0;
    goto LABEL_69;
  }
  v30 = *((_QWORD *)this + 14);
  v31 = *((_QWORD *)this + 51);
  v32 = v55;
  v33 = *(Luau::AstTypeAnnotation **)v30;
  if ( *(_QWORD *)v30
    && (result.data = (Luau::AstTypeAnnotation **)(((unsigned __int64)&v33->location.begin.column
                                                  + *(_QWORD *)(v30 + 8)
                                                  + 3)
                                                 & 0xFFFFFFFFFFFFFFF8LL),
        &result.data[v32] <= (Luau::AstTypeAnnotation **)&v33[341].location.end) )
  {
    *(_QWORD *)(v30 + 8) = (char *)result.data + v32 * 8 - (_QWORD)&v33->location;
    v35 = v15;
  }
  else
  {
    v34 = 0x2000;
    if ( v32 > 1024 )
      v34 = 8 * v55;
    result.data = (Luau::AstTypeAnnotation **)operator new(v34 + 8);
    v35 = v15;
    *result.data = *(Luau::AstTypeAnnotation **)v30;
    *(_QWORD *)v30 = result.data;
    *(_QWORD *)(v30 + 8) = v32 * 8;
    ++result.data;
  }
  v2 = v54;
  v36 = (Luau::AstTypeAnnotation **)(v31 + 8 * v54);
  if ( v55 >= 4 && (result.data >= (Luau::AstTypeAnnotation **)(v31 + 8 * (v54 + v55)) || &result.data[v55] <= v36) )
  {
    v37 = v55 & 0xFFFFFFFFFFFFFFFCLL;
    v41 = (((v55 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1;
    if ( (v55 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v43 = v31 + 8 * v54 + 112;
      v44 = (((unsigned __int8)(((i & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3)
          - 1LL
          - (((i & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2);
      v42 = 0;
      do
      {
        v45 = *(_OWORD *)(v43 + 8 * v42 - 96);
        *(_OWORD *)&result.data[v42] = *(_OWORD *)(v31 + 8 * v54 + 8 * v42);
        *(_OWORD *)&result.data[v42 + 2] = v45;
        v46 = *(_OWORD *)(v43 + 8 * v42 - 64);
        *(_OWORD *)&result.data[v42 + 4] = *(_OWORD *)(v43 + 8 * v42 - 80);
        *(_OWORD *)&result.data[v42 + 6] = v46;
        v47 = *(_OWORD *)(v43 + 8 * v42 - 32);
        *(_OWORD *)&result.data[v42 + 8] = *(_OWORD *)(v43 + 8 * v42 - 48);
        *(_OWORD *)&result.data[v42 + 10] = v47;
        v48 = *(_OWORD *)(v43 + 8 * v42);
        *(_OWORD *)&result.data[v42 + 12] = *(_OWORD *)(v43 + 8 * v42 - 16);
        *(_OWORD *)&result.data[v42 + 14] = v48;
        v42 += 16;
        v44 += 4LL;
      }
      while ( v44 );
      if ( (v41 & 3) == 0 )
      {
LABEL_68:
        if ( v55 == v37 )
          goto LABEL_69;
        goto LABEL_53;
      }
    }
    else
    {
      v42 = 0;
      if ( (v41 & 3) == 0 )
        goto LABEL_68;
    }
    v49 = 8 * v42 + 16;
    v50 = -(__int64)((((unsigned __int8)((i & 0xC) - 4) >> 2) + 1) & 3);
    do
    {
      v51 = *(_OWORD *)((char *)v36 + v49);
      *(_OWORD *)((char *)result.data + v49 - 16) = *(_OWORD *)((char *)v36 + v49 - 16);
      *(_OWORD *)((char *)result.data + v49) = v51;
      v49 += 32;
      ++v50;
    }
    while ( v50 );
    goto LABEL_68;
  }
  v37 = 0;
LABEL_53:
  v38 = v35 - v37;
  if ( (((_BYTE)v55 - (_BYTE)v37) & 7) != 0 )
  {
    v39 = -(__int64)(((_BYTE)i - (_BYTE)v37) & 7);
    do
    {
      result.data[v37] = v36[v37];
      ++v37;
      ++v39;
    }
    while ( v39 );
  }
  if ( v38 >= 7 )
  {
    v40 = v35 + 1;
    result.size = v31 + 8 * v54 + 56;
    do
    {
      result.data[v37] = *(Luau::AstTypeAnnotation **)(v31 + 8 * v54 + 8 * v37);
      *(_OWORD *)&result.data[v37 + 1] = *(_OWORD *)(result.size + 8 * v37 - 48);
      *(_OWORD *)&result.data[v37 + 3] = *(_OWORD *)(result.size + 8 * v37 - 32);
      *(_OWORD *)&result.data[v37 + 5] = *(_OWORD *)(result.size + 8 * v37 - 16);
      result.data[v37 + 7] = *(Luau::AstTypeAnnotation **)(result.size + 8 * v37);
      v37 += 8LL;
    }
    while ( v40 != v37 );
  }
LABEL_69:
  v52 = *((_QWORD *)this + 51) + 8 * v2;
  if ( v52 != *((_QWORD *)this + 52) )
    *((_QWORD *)this + 52) = v52;
  result.size = v3;
  return result;
}


// Address: 0x219f6f0 | Name: _ZN4Luau6Parser12parseUnaryOpERKNS_6LexemeE
__int64 __fastcall Luau::Parser::parseUnaryOp(__int64 a1, const Luau::Lexeme *l)
{
  Luau::Lexeme::Type type; // eax

  type = l->type;
  if ( l->type == 35 )
  {
    *(_DWORD *)(a1 + 4) = 2;
    *(_BYTE *)a1 = 1;
    return a1;
  }
  else if ( type == 45 )
  {
    *(_DWORD *)(a1 + 4) = 1;
    *(_BYTE *)a1 = 1;
    return a1;
  }
  else
  {
    if ( type == Luau::Lexeme::Type::ReservedNot )
    {
      *(_DWORD *)(a1 + 4) = 0;
      *(_BYTE *)a1 = 1;
    }
    else
    {
      *(_BYTE *)a1 = 0;
    }
    return a1;
  }
}


// Address: 0x219f740 | Name: _ZN4Luau6Parser13parseBinaryOpERKNS_6LexemeE
__int64 __fastcall Luau::Parser::parseBinaryOp(__int64 a1, const Luau::Lexeme *l)
{
  __int64 result; // rax

  switch ( l->type )
  {
    case '%':
      *(_DWORD *)(a1 + 4) = 4;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '&':
    case '\'':
    case '(':
    case ')':
    case ',':
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case ';':
    case '=':
    case '?':
    case '@':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
LABEL_16:
      *(_BYTE *)a1 = 0;
      result = a1;
      break;
    case '*':
      *(_DWORD *)(a1 + 4) = 2;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '+':
      *(_DWORD *)(a1 + 4) = 0;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '-':
      *(_DWORD *)(a1 + 4) = 1;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '/':
      *(_DWORD *)(a1 + 4) = 3;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '<':
      *(_DWORD *)(a1 + 4) = 9;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '>':
      *(_DWORD *)(a1 + 4) = 11;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    case '^':
      *(_DWORD *)(a1 + 4) = 5;
      *(_BYTE *)a1 = 1;
      result = a1;
      break;
    default:
      switch ( l->type )
      {
        case Luau::Lexeme::Type::Equal:
          *(_DWORD *)(a1 + 4) = 8;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        case Luau::Lexeme::Type::LessEqual:
          *(_DWORD *)(a1 + 4) = 10;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        case Luau::Lexeme::Type::GreaterEqual:
          *(_DWORD *)(a1 + 4) = 12;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        case Luau::Lexeme::Type::NotEqual:
          *(_DWORD *)(a1 + 4) = 7;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        case Luau::Lexeme::Type::Dot2:
          *(_DWORD *)(a1 + 4) = 6;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        case Luau::Lexeme::Type::Reserved_BEGIN:
          *(_DWORD *)(a1 + 4) = 13;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        case Luau::Lexeme::Type::ReservedOr:
          *(_DWORD *)(a1 + 4) = 14;
          *(_BYTE *)a1 = 1;
          result = a1;
          break;
        default:
          goto LABEL_16;
      }
      break;
  }
  return result;
}


// Address: 0x219f860 | Name: _ZN4Luau6Parser11parseAsExprEv
Luau::AstExpr *__fastcall Luau::Parser::parseAsExpr(Luau::Parser *this)
{
  __int64 v1; // r13
  Luau::AstExpr *v2; // r14
  const char *v3; // r15
  int v4; // ebp
  _OWORD *v5; // rbp
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  Luau::AstTypeAnnotation *v13; // r15
  __int64 *v14; // rbp
  __int64 v15; // rax
  Luau::AstExprAs *v16; // rbx
  _QWORD *v17; // rax
  Luau::Lexeme v19[2]; // [rsp+0h] [rbp-58h] BYREF

  v1 = *(_QWORD *)((char *)this + 68);
  v2 = Luau::Parser::parseSimpleExpr(this);
  if ( *(_BYTE *)this )
  {
    if ( *((_DWORD *)this + 16) == 266 )
    {
      v3 = (const char *)*((_QWORD *)this + 11);
      memset(v19, 0, 24);
      v19[0].type = 7561476;
      if ( strlen(v3) == 2 )
      {
        v4 = std::string::compare(v19, 0, -1, v3, 2);
        if ( (v19[0].type & 1) != 0 )
          operator delete(*(void **)&v19[0].location.end.column);
        if ( !v4 )
        {
          v5 = (_OWORD *)((char *)this + 64);
          v6 = 0x100003A00LL;
          do
          {
            v7 = *((unsigned int *)this + 6);
            v8 = *((_QWORD *)this + 2);
            if ( v8 > v7 )
            {
              v9 = *((_QWORD *)this + 1);
              v10 = *((_DWORD *)this + 6);
              do
              {
                v11 = *(unsigned __int8 *)(v9 + v7);
                if ( v11 > 0x20 )
                  break;
                if ( _bittest64(&v6, v11) )
                {
                  ++v10;
                }
                else
                {
                  if ( v11 != 10 )
                    break;
                  ++*((_DWORD *)this + 7);
                  *((_DWORD *)this + 8) = ++v10;
                }
                *((_DWORD *)this + 6) = v10;
                v7 = v10;
              }
              while ( v8 > v10 );
            }
            Luau::Lexer::readNext(v19, (Luau::Parser *)((char *)this + 8));
            v12 = *(_OWORD *)&v19[0].type;
            *((_OWORD *)this + 5) = *(_OWORD *)&v19[0].location.end.column;
            *v5 = v12;
          }
          while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
          v13 = Luau::Parser::parseTypeAnnotation(this);
          v14 = (__int64 *)*((_QWORD *)this + 14);
          *(_QWORD *)&v19[0].type = v1;
          *(Luau::Position *)&v19[0].location.begin.column = v13->location.end;
          v15 = *v14;
          if ( *v14
            && (v16 = (Luau::AstExprAs *)((v15 + v14[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
                (unsigned __int64)&v16[1] <= v15 + 8200) )
          {
            v14[1] = (__int64)v16 + 40 - (v15 + 8);
          }
          else
          {
            v17 = operator new(0x2008u);
            *v17 = *v14;
            *v14 = (__int64)v17;
            v14[1] = 40;
            v16 = (Luau::AstExprAs *)(v17 + 1);
          }
          Luau::AstExprAs::AstExprAs(v16, (const Luau::Location *)v19, v2, v13);
          return v16;
        }
      }
    }
  }
  return v2;
}


// Address: 0x219fa40 | Name: _ZN4Luau6Parser15parseSimpleExprEv
Luau::AstExpr *__fastcall Luau::Parser::parseSimpleExpr(Luau::Parser *this)
{
  Luau::Location v2; // xmm0
  int v3; // ecx
  Luau::Lexer *v4; // r14
  _OWORD *v5; // r12
  const Luau::Location *v6; // r15
  __int64 v7; // r13
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned __int64 v12; // rsi
  __int128 v13; // xmm0
  __int64 *v14; // r14
  __int64 v15; // rax
  Luau::AstExprVarargs *v16; // rbx
  _QWORD *v17; // rax
  __int64 v19; // r13
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // edx
  unsigned __int64 v24; // rsi
  __int128 v25; // xmm0
  __int64 *v26; // r14
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rdi
  __int64 v31; // r13
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // edx
  unsigned __int64 v36; // rsi
  __int128 v37; // xmm0
  __int64 *v38; // r14
  __int64 v39; // rax
  _QWORD *v40; // rax
  Luau::AstArray<char> v41; // rax
  __int64 v42; // r13
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // edx
  unsigned __int64 v47; // rsi
  __int128 v48; // xmm0
  __int64 *v49; // r14
  __int64 v50; // rax
  _QWORD *v51; // rax
  __int128 v52; // xmm0
  __int64 v53; // r13
  unsigned __int64 v54; // rsi
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edx
  unsigned __int64 v58; // rsi
  __int128 v59; // xmm0
  __int64 v60; // r13
  unsigned __int64 v61; // rsi
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  unsigned int v64; // edx
  unsigned __int64 v65; // rsi
  __int128 v66; // xmm0
  __int64 *v67; // r14
  __int64 v68; // rax
  _QWORD *v69; // rax
  char v70; // al
  bool v71; // dl
  const char *v72; // rdi
  int v73; // edx
  __m128d v74; // xmm0
  __int64 v75; // r13
  unsigned __int64 v76; // rsi
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  unsigned int v79; // edx
  unsigned __int64 v80; // rsi
  __int128 v81; // xmm0
  double v82; // xmm1_8
  __int64 *v83; // r14
  __int64 v84; // rax
  _QWORD *v85; // rax
  Luau::Lexeme v87; // [rsp+0h] [rbp-88h] BYREF
  Luau::Location location; // [rsp+20h] [rbp-68h] BYREF
  __m128d v89; // [rsp+30h] [rbp-58h]
  Luau::Lexeme matchFunction; // [rsp+40h] [rbp-48h] BYREF

  v2 = *(Luau::Location *)((char *)this + 68);
  location = v2;
  v3 = *((_DWORD *)this + 16);
  v4 = (Luau::Parser *)((char *)this + 8);
  v5 = (_OWORD *)((char *)this + 64);
  v6 = (const Luau::Location *)((char *)this + 68);
  switch ( v3 )
  {
    case 262:
      if ( !*(_BYTE *)(*((_QWORD *)this + 19) - 8LL) )
        Luau::ParseError::raise(v6, "Cannot use '...' outside a vararg function");
      v7 = 0x100003A00LL;
      do
      {
        v8 = *((unsigned int *)this + 6);
        v9 = *((_QWORD *)this + 2);
        if ( v9 > v8 )
        {
          v10 = *(_QWORD *)v4;
          v11 = *((_DWORD *)this + 6);
          do
          {
            v12 = *(unsigned __int8 *)(v10 + v8);
            if ( v12 > 0x20 )
              break;
            if ( _bittest64(&v7, v12) )
            {
              ++v11;
            }
            else
            {
              if ( v12 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v11;
            }
            *((_DWORD *)this + 6) = v11;
            v8 = v11;
          }
          while ( v9 > v11 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v13 = *(_OWORD *)&v87.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v87.location.end.column;
        *v5 = v13;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v14 = (__int64 *)*((_QWORD *)this + 14);
      v15 = *v14;
      if ( *v14
        && (v16 = (Luau::AstExprVarargs *)((v15 + v14[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v16[1] <= v15 + 8200) )
      {
        v14[1] = (__int64)v16 + 24 - (v15 + 8);
      }
      else
      {
        v17 = operator new(0x2008u);
        *v17 = *v14;
        *v14 = (__int64)v17;
        v14[1] = 24;
        v16 = (Luau::AstExprVarargs *)(v17 + 1);
      }
      Luau::AstExprVarargs::AstExprVarargs(v16, &location);
      return v16;
    case 263:
    case 266:
    case 267:
    case 268:
    case 269:
    case 270:
    case 271:
    case 272:
    case 273:
    case 274:
    case 275:
    case 277:
    case 279:
    case 280:
    case 281:
    case 283:
    case 284:
    case 285:
    case 286:
    case 287:
      return Luau::Parser::parsePrimaryExpr(this);
    case 264:
      v41 = Luau::Parser::copy(this, (const std::string *)*((_QWORD *)this + 11));
      *(_QWORD *)&matchFunction.type = v41.data;
      *(_QWORD *)&matchFunction.location.begin.column = v41.size;
      v42 = 0x100003A00LL;
      do
      {
        v43 = *((unsigned int *)this + 6);
        v44 = *((_QWORD *)this + 2);
        if ( v44 > v43 )
        {
          v45 = *(_QWORD *)v4;
          v46 = *((_DWORD *)this + 6);
          do
          {
            v47 = *(unsigned __int8 *)(v45 + v43);
            if ( v47 > 0x20 )
              break;
            if ( _bittest64(&v42, v47) )
            {
              ++v46;
            }
            else
            {
              if ( v47 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v46;
            }
            *((_DWORD *)this + 6) = v46;
            v43 = v46;
          }
          while ( v44 > v46 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v48 = *(_OWORD *)&v87.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v87.location.end.column;
        *v5 = v48;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v49 = (__int64 *)*((_QWORD *)this + 14);
      v50 = *v49;
      if ( *v49
        && (v16 = (Luau::AstExprVarargs *)((v50 + v49[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v16[1].location.end <= v50 + 8200) )
      {
        v49[1] = (__int64)v16 + 40 - (v50 + 8);
      }
      else
      {
        v51 = operator new(0x2008u);
        *v51 = *v49;
        *v49 = (__int64)v51;
        v49[1] = 40;
        v16 = (Luau::AstExprVarargs *)(v51 + 1);
      }
      Luau::AstExprConstantString::AstExprConstantString(
        (Luau::AstExprConstantString *)v16,
        &location,
        (const Luau::AstArray<char> *)&matchFunction);
      return v16;
    case 265:
      v29 = *((_QWORD *)this + 11);
      if ( (*(_BYTE *)v29 & 1) != 0 )
      {
        v30 = *(_QWORD *)(v29 + 16);
        if ( *(_BYTE *)v30 != 48 )
          goto LABEL_115;
      }
      else
      {
        v30 = v29 + 1;
        if ( *(_BYTE *)v30 != 48 )
          goto LABEL_115;
      }
      v70 = *(_BYTE *)(v30 + 1);
      if ( v70 > 97 )
      {
        if ( v70 == 120 )
          goto LABEL_112;
        if ( v70 != 98 )
          goto LABEL_115;
      }
      else if ( v70 != 66 )
      {
        goto LABEL_111;
      }
      if ( *(_BYTE *)(v30 + 2) )
      {
        v72 = (const char *)(v30 + 2);
        *(_QWORD *)&v87.type = 0;
        v73 = 2;
LABEL_114:
        v74 = _mm_sub_pd(
                (__m128d)_mm_unpacklo_epi32((__m128i)strtoull(v72, (char **)&v87, v73), (__m128i)xmmword_3E4930),
                *(__m128d *)(&errorFunction.functor.data + 8));
        v89 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v74, 78), v74);
        goto LABEL_116;
      }
LABEL_111:
      if ( v70 != 88 )
        goto LABEL_115;
LABEL_112:
      if ( *(_BYTE *)(v30 + 2) )
      {
        v72 = (const char *)(v30 + 2);
        *(_QWORD *)&v87.type = 0;
        v73 = 16;
        goto LABEL_114;
      }
LABEL_115:
      *(_QWORD *)&v87.type = 0;
      *(double *)&v2.begin = strtod((const char *)v30, (char **)&v87);
      v89 = (__m128d)v2;
LABEL_116:
      if ( **(_BYTE **)&v87.type )
        Luau::ParseError::raise(v6, "Malformed number");
      v75 = 0x100003A00LL;
      do
      {
        v76 = *((unsigned int *)this + 6);
        v77 = *((_QWORD *)this + 2);
        if ( v77 > v76 )
        {
          v78 = *(_QWORD *)v4;
          v79 = *((_DWORD *)this + 6);
          do
          {
            v80 = *(unsigned __int8 *)(v78 + v76);
            if ( v80 > 0x20 )
              break;
            if ( _bittest64(&v75, v80) )
            {
              ++v79;
            }
            else
            {
              if ( v80 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v79;
            }
            *((_DWORD *)this + 6) = v79;
            v76 = v79;
          }
          while ( v77 > v79 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v81 = *(_OWORD *)&v87.type;
        v82 = *(double *)&v87.location.end.column;
        v5[1] = *(_OWORD *)&v87.location.end.column;
        *v5 = v81;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v83 = (__int64 *)*((_QWORD *)this + 14);
      v84 = *v83;
      if ( *v83
        && (v16 = (Luau::AstExprVarargs *)((v84 + v83[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v16[1].location <= v84 + 8200) )
      {
        v83[1] = (__int64)v16 + 32 - (v84 + 8);
      }
      else
      {
        v85 = operator new(0x2008u);
        *v85 = *v83;
        *v83 = (__int64)v85;
        v83[1] = 32;
        v16 = (Luau::AstExprVarargs *)(v85 + 1);
      }
      Luau::AstExprConstantNumber::AstExprConstantNumber(
        (Luau::AstExprConstantNumber *)v16,
        &location,
        v89.m128d_f64[0],
        v82);
      return v16;
    case 276:
      v31 = 0x100003A00LL;
      do
      {
        v32 = *((unsigned int *)this + 6);
        v33 = *((_QWORD *)this + 2);
        if ( v33 > v32 )
        {
          v34 = *(_QWORD *)v4;
          v35 = *((_DWORD *)this + 6);
          do
          {
            v36 = *(unsigned __int8 *)(v34 + v32);
            if ( v36 > 0x20 )
              break;
            if ( _bittest64(&v31, v36) )
            {
              ++v35;
            }
            else
            {
              if ( v36 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v35;
            }
            *((_DWORD *)this + 6) = v35;
            v32 = v35;
          }
          while ( v33 > v35 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v37 = *(_OWORD *)&v87.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v87.location.end.column;
        *v5 = v37;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v38 = (__int64 *)*((_QWORD *)this + 14);
      v39 = *v38;
      if ( *v38
        && (v16 = (Luau::AstExprVarargs *)((v39 + v38[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v16[1].location <= v39 + 8200) )
      {
        v38[1] = (__int64)v16 + 32 - (v39 + 8);
      }
      else
      {
        v40 = operator new(0x2008u);
        *v40 = *v38;
        *v38 = (__int64)v40;
        v38[1] = 32;
        v16 = (Luau::AstExprVarargs *)(v40 + 1);
      }
      v71 = 0;
      goto LABEL_100;
    case 278:
      v52 = *v5;
      *(_OWORD *)&matchFunction.location.end.column = *((_OWORD *)this + 5);
      *(_OWORD *)&matchFunction.type = v52;
      v53 = 0x100003A00LL;
      do
      {
        v54 = *((unsigned int *)this + 6);
        v55 = *((_QWORD *)this + 2);
        if ( v55 > v54 )
        {
          v56 = *(_QWORD *)v4;
          v57 = *((_DWORD *)this + 6);
          do
          {
            v58 = *(unsigned __int8 *)(v56 + v54);
            if ( v58 > 0x20 )
              break;
            if ( _bittest64(&v53, v58) )
            {
              ++v57;
            }
            else
            {
              if ( v58 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v57;
            }
            *((_DWORD *)this + 6) = v57;
            v54 = v57;
          }
          while ( v55 > v57 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v59 = *(_OWORD *)&v87.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v87.location.end.column;
        *v5 = v59;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      *(_QWORD *)&v87.type = 0;
      return Luau::Parser::parseFunctionBody(this, 0, &matchFunction, (const Luau::AstName *)&v87);
    case 282:
      v60 = 0x100003A00LL;
      do
      {
        v61 = *((unsigned int *)this + 6);
        v62 = *((_QWORD *)this + 2);
        if ( v62 > v61 )
        {
          v63 = *(_QWORD *)v4;
          v64 = *((_DWORD *)this + 6);
          do
          {
            v65 = *(unsigned __int8 *)(v63 + v61);
            if ( v65 > 0x20 )
              break;
            if ( _bittest64(&v60, v65) )
            {
              ++v64;
            }
            else
            {
              if ( v65 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v64;
            }
            *((_DWORD *)this + 6) = v64;
            v61 = v64;
          }
          while ( v62 > v64 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v66 = *(_OWORD *)&v87.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v87.location.end.column;
        *v5 = v66;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v67 = (__int64 *)*((_QWORD *)this + 14);
      v68 = *v67;
      if ( *v67
        && (v16 = (Luau::AstExprVarargs *)((v68 + v67[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v16[1] <= v68 + 8200) )
      {
        v67[1] = (__int64)v16 + 24 - (v68 + 8);
      }
      else
      {
        v69 = operator new(0x2008u);
        *v69 = *v67;
        *v67 = (__int64)v69;
        v67[1] = 24;
        v16 = (Luau::AstExprVarargs *)(v69 + 1);
      }
      Luau::AstExprConstantNil::AstExprConstantNil((Luau::AstExprConstantNil *)v16, &location);
      return v16;
    case 288:
      v19 = 0x100003A00LL;
      do
      {
        v20 = *((unsigned int *)this + 6);
        v21 = *((_QWORD *)this + 2);
        if ( v21 > v20 )
        {
          v22 = *(_QWORD *)v4;
          v23 = *((_DWORD *)this + 6);
          do
          {
            v24 = *(unsigned __int8 *)(v22 + v20);
            if ( v24 > 0x20 )
              break;
            if ( _bittest64(&v19, v24) )
            {
              ++v23;
            }
            else
            {
              if ( v24 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v23;
            }
            *((_DWORD *)this + 6) = v23;
            v20 = v23;
          }
          while ( v21 > v23 );
        }
        Luau::Lexer::readNext(&v87, v4);
        v25 = *(_OWORD *)&v87.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v87.location.end.column;
        *v5 = v25;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v26 = (__int64 *)*((_QWORD *)this + 14);
      v27 = *v26;
      if ( *v26
        && (v16 = (Luau::AstExprVarargs *)((v27 + v26[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v16[1].location <= v27 + 8200) )
      {
        v26[1] = (__int64)v16 + 32 - (v27 + 8);
      }
      else
      {
        v28 = operator new(0x2008u);
        *v28 = *v26;
        *v26 = (__int64)v28;
        v26[1] = 32;
        v16 = (Luau::AstExprVarargs *)(v28 + 1);
      }
      v71 = 1;
LABEL_100:
      Luau::AstExprConstantBool::AstExprConstantBool((Luau::AstExprConstantBool *)v16, &location, v71);
      return v16;
    default:
      if ( v3 == 123 )
        return Luau::Parser::parseTableConstructor(this);
      else
        return Luau::Parser::parsePrimaryExpr(this);
  }
}


// Address: 0x21a0310 | Name: _ZN4Luau6Parser15parsePrefixExprEv
Luau::AstExpr *__fastcall Luau::Parser::parsePrefixExpr(Luau::Parser *this)
{
  __int64 *v1; // r14
  _OWORD *v2; // rbp
  __int128 v3; // xmm0
  __int64 v4; // r13
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int128 v10; // xmm0
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned __int64 v16; // rsi
  __int128 v17; // xmm0
  __int64 *v18; // rbp
  __int64 v19; // rax
  Luau::AstExprGroup *v20; // rbx
  _QWORD *v21; // rax
  Luau::AstExpr *expr; // [rsp+0h] [rbp-88h]
  Luau::Lexeme v24; // [rsp+8h] [rbp-80h] BYREF
  __int64 v25; // [rsp+28h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+30h] [rbp-58h] BYREF

  if ( *((_DWORD *)this + 16) != 40 )
    return Luau::Parser::parseNameExpr(this, "expression");
  v1 = (__int64 *)((char *)this + 8);
  v2 = (_OWORD *)((char *)this + 64);
  v25 = *(_QWORD *)((char *)this + 68);
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v3;
  v4 = 0x100003A00LL;
  do
  {
    v5 = *((unsigned int *)this + 6);
    v6 = *((_QWORD *)this + 2);
    if ( v6 > v5 )
    {
      v7 = *v1;
      v8 = *((_DWORD *)this + 6);
      do
      {
        v9 = *(unsigned __int8 *)(v7 + v5);
        if ( v9 > 0x20 )
          break;
        if ( _bittest64(&v4, v9) )
        {
          ++v8;
        }
        else
        {
          if ( v9 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v8;
        }
        *((_DWORD *)this + 6) = v8;
        v5 = v8;
      }
      while ( v6 > v8 );
    }
    Luau::Lexer::readNext(&v24, (Luau::Parser *)((char *)this + 8));
    v10 = *(_OWORD *)&v24.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v24.location.end.column;
    *v2 = v10;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  expr = Luau::Parser::parseExpr(this, 0);
  if ( *((_DWORD *)this + 16) != 41 )
    Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)41, &begin);
  v11 = *(_QWORD *)((char *)this + 76);
  do
  {
    v12 = *((unsigned int *)this + 6);
    v13 = *((_QWORD *)this + 2);
    if ( v13 > v12 )
    {
      v14 = *v1;
      v15 = *((_DWORD *)this + 6);
      do
      {
        v16 = *(unsigned __int8 *)(v14 + v12);
        if ( v16 > 0x20 )
          break;
        if ( _bittest64(&v4, v16) )
        {
          ++v15;
        }
        else
        {
          if ( v16 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v15;
        }
        *((_DWORD *)this + 6) = v15;
        v12 = v15;
      }
      while ( v13 > v15 );
    }
    Luau::Lexer::readNext(&v24, (Luau::Parser *)((char *)this + 8));
    v17 = *(_OWORD *)&v24.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v24.location.end.column;
    *v2 = v17;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v2 == 267 );
  v18 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v24.type = v25;
  *(_QWORD *)&v24.location.begin.column = v11;
  v19 = *v18;
  if ( *v18
    && (v20 = (Luau::AstExprGroup *)((v19 + v18[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v20[1] <= v19 + 8200) )
  {
    v18[1] = (__int64)v20 + 32 - (v19 + 8);
  }
  else
  {
    v21 = operator new(0x2008u);
    *v21 = *v18;
    *v18 = (__int64)v21;
    v18[1] = 32;
    v20 = (Luau::AstExprGroup *)(v21 + 1);
  }
  Luau::AstExprGroup::AstExprGroup(v20, (const Luau::Location *)&v24, expr);
  return v20;
}


// Address: 0x21a0540 | Name: _ZN4Luau6Parser17parseFunctionArgsEPNS_7AstExprEb
Luau::AstExprCall *__fastcall Luau::Parser::parseFunctionArgs(Luau::Parser *this, Luau::AstExpr *func, bool self)
{
  Luau::AstExpr *v4; // r14
  Luau::Lexer *v5; // r12
  unsigned int *v6; // r15
  int v7; // eax
  __int128 v8; // xmm0
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edx
  unsigned __int64 v14; // rsi
  __int128 v15; // xmm0
  int v16; // eax
  __int64 v17; // r13
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned __int64 v22; // rsi
  __int128 v23; // xmm0
  __int64 *v24; // r12
  size_t size; // r13
  size_t offset; // r14
  __int64 v27; // r15
  size_t v28; // rbp
  __int64 v29; // rcx
  Luau::AstExpr **v30; // rax
  size_t v31; // rdi
  _QWORD *v32; // rax
  Luau::AstExpr *v33; // rbx
  __int64 *v34; // rbp
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 *v38; // rbx
  Luau::AstArray<char> v39; // rax
  __int64 v40; // rax
  bool v41; // zf
  unsigned __int64 v42; // r13
  _QWORD *v43; // rax
  __int64 v44; // rax
  Luau::AstExprCall *v45; // rbx
  _QWORD *v46; // rax
  bool v47; // r8
  __int64 v48; // rbx
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  unsigned int v52; // edx
  unsigned __int64 v53; // rsi
  __int128 v54; // xmm0
  __int64 *v55; // rbp
  __int64 v56; // rcx
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  __int64 v59; // rax
  _QWORD *v60; // rax
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rsi
  __int64 v64; // rdi
  __int64 v65; // rdx
  __int64 v66; // rsi
  __int64 v67; // rdi
  __int64 v68; // rbp
  size_t v69; // rbx
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int64 v74; // rdi
  __int64 v75; // rsi
  __int128 v76; // xmm1
  __int64 v77; // rax
  _QWORD *v78; // rax
  size_t v79; // rcx
  const char *v81; // rdx
  bool v82; // [rsp+Ch] [rbp-ACh]
  Luau::Lexeme v84; // [rsp+10h] [rbp-A8h] BYREF
  Luau::AstExpr *v85; // [rsp+30h] [rbp-88h]
  Luau::TempVector<Luau::AstExpr *> result; // [rsp+38h] [rbp-80h] BYREF
  Luau::Lexeme args; // [rsp+50h] [rbp-68h] BYREF
  Luau::Location *location; // [rsp+70h] [rbp-48h]
  Luau::AstArray<Luau::AstExpr *>_0 v89; // [rsp+78h] [rbp-40h] BYREF

  v4 = func;
  v5 = (Luau::Parser *)((char *)this + 8);
  v6 = (unsigned int *)((char *)this + 64);
  v7 = *((_DWORD *)this + 16);
  if ( v7 == 264 )
  {
    v38 = (__int64 *)*((_QWORD *)this + 14);
    location = (Luau::Location *)((char *)this + 68);
    v39 = Luau::Parser::copy(this, (const std::string *)*((_QWORD *)this + 11));
    *(_QWORD *)&v84.type = v39.data;
    *(_QWORD *)&v84.location.begin.column = v39.size;
    v40 = *v38;
    v41 = *v38 == 0;
    v85 = func;
    if ( v41 || (v42 = (v40 + v38[1] + 15) & 0xFFFFFFFFFFFFFFF8LL, v42 + 40 > v40 + 8200) )
    {
      v43 = operator new(0x2008u);
      *v43 = *v38;
      *v38 = (__int64)v43;
      v38[1] = 40;
      v42 = (unsigned __int64)(v43 + 1);
    }
    else
    {
      v38[1] = v42 + 40 - (v40 + 8);
    }
    Luau::AstExprConstantString::AstExprConstantString(
      (Luau::AstExprConstantString *)v42,
      location,
      (const Luau::AstArray<char> *)&v84);
    v48 = 0x100003A00LL;
    do
    {
      v49 = *((unsigned int *)this + 6);
      v50 = *((_QWORD *)this + 2);
      if ( v50 > v49 )
      {
        v51 = *(_QWORD *)v5;
        v52 = *((_DWORD *)this + 6);
        do
        {
          v53 = *(unsigned __int8 *)(v51 + v49);
          if ( v53 > 0x20 )
            break;
          if ( _bittest64(&v48, v53) )
          {
            ++v52;
          }
          else
          {
            if ( v53 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v52;
          }
          *((_DWORD *)this + 6) = v52;
          v49 = v52;
        }
        while ( v50 > v52 );
      }
      Luau::Lexer::readNext(&v84, v5);
      v54 = *(_OWORD *)&v84.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v84.location.end.column;
      *(_OWORD *)v6 = v54;
    }
    while ( *((_BYTE *)this + 104) && *v6 == 267 );
    v55 = (__int64 *)*((_QWORD *)this + 14);
    v4 = v85;
    *(Luau::Position *)&v84.type = v85->location.begin;
    *(_QWORD *)&v84.location.begin.column = *(_QWORD *)(v42 + 16);
    v56 = *v55;
    if ( *v55
      && (v57 = (_QWORD *)((v56 + v55[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)(v57 + 1) <= v56 + 8200) )
    {
      v55[1] = (__int64)v57 - v56;
    }
    else
    {
      v58 = operator new(0x2008u);
      *v58 = *v55;
      *v55 = (__int64)v58;
      v55[1] = 8;
      v57 = v58 + 1;
    }
    *v57 = v42;
    *(_QWORD *)&args.type = v57;
    *(_QWORD *)&args.location.begin.column = 1;
    v59 = *v55;
    if ( *v55
      && (v45 = (Luau::AstExprCall *)((v59 + v55[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v45[1] <= v59 + 8200) )
    {
      v55[1] = (__int64)v45 + 56 - (v59 + 8);
    }
    else
    {
      v60 = operator new(0x2008u);
      *v60 = *v55;
      *v55 = (__int64)v60;
      v55[1] = 56;
      v45 = (Luau::AstExprCall *)(v60 + 1);
    }
    v47 = self;
    goto LABEL_69;
  }
  if ( v7 == 123 )
  {
    v33 = Luau::Parser::parseTableConstructor(this);
    v34 = (__int64 *)*((_QWORD *)this + 14);
    *(Luau::Position *)&v84.type = func->location.begin;
    *(Luau::Position *)&v84.location.begin.column = v33->location.end;
    v35 = *v34;
    if ( *v34
      && (v36 = (_QWORD *)((v35 + v34[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)(v36 + 1) <= v35 + 8200) )
    {
      v34[1] = (__int64)v36 - v35;
    }
    else
    {
      v37 = operator new(0x2008u);
      *v37 = *v34;
      *v34 = (__int64)v37;
      v34[1] = 8;
      v36 = v37 + 1;
    }
    *v36 = v33;
    *(_QWORD *)&args.type = v36;
    *(_QWORD *)&args.location.begin.column = 1;
    v44 = *v34;
    if ( *v34
      && (v45 = (Luau::AstExprCall *)((v44 + v34[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
          (unsigned __int64)&v45[1] <= v44 + 8200) )
    {
      v34[1] = (__int64)v45 + 56 - (v44 + 8);
    }
    else
    {
      v46 = operator new(0x2008u);
      *v46 = *v34;
      *v34 = (__int64)v46;
      v34[1] = 56;
      v45 = (Luau::AstExprCall *)(v46 + 1);
    }
    v47 = self;
LABEL_69:
    Luau::AstExprCall::AstExprCall(
      v45,
      (const Luau::Location *)&v84,
      v4,
      (const Luau::AstArray<Luau::AstExpr *>_0 *)&args,
      v47);
    return v45;
  }
  if ( v7 != 40 )
  {
    Luau::Lexeme::toString(&v84, v6);
    if ( (v84.type & 1) != 0 )
      v81 = *(const char **)&v84.location.end.column;
    else
      v81 = (char *)&v84.type + 1;
    Luau::ParseError::raise((const Luau::Location *)((char *)this + 68), "Expected '(', '{' or <string>, got %s", v81);
  }
  v85 = func;
  if ( func->location.end.line != *((_DWORD *)this + 17) )
    Luau::ParseError::raise(
      (const Luau::Location *)((char *)this + 68),
      "Ambiguous syntax: this looks like an argument list for a function call, but could also be a start of new statement");
  v8 = *(_OWORD *)v6;
  *(_OWORD *)&args.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&args.type = v8;
  v9 = 0x100003A00LL;
  do
  {
    v10 = *((unsigned int *)this + 6);
    v11 = *((_QWORD *)this + 2);
    if ( v11 > v10 )
    {
      v12 = *(_QWORD *)v5;
      v13 = *((_DWORD *)this + 6);
      do
      {
        v14 = *(unsigned __int8 *)(v12 + v10);
        if ( v14 > 0x20 )
          break;
        if ( _bittest64(&v9, v14) )
        {
          ++v13;
        }
        else
        {
          if ( v14 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v13;
        }
        *((_DWORD *)this + 6) = v13;
        v10 = v13;
      }
      while ( v11 > v13 );
    }
    Luau::Lexer::readNext(&v84, v5);
    v15 = *(_OWORD *)&v84.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v84.location.end.column;
    *(_OWORD *)v6 = v15;
    v16 = *((_DWORD *)this + 16);
  }
  while ( *((_BYTE *)this + 104) && v16 == 267 );
  result.storage = (Luau::Parser *)((char *)this + 264);
  result.offset = (__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3;
  result.size_ = 0;
  if ( v16 != 41 )
  {
    Luau::Parser::parseExprList(this, &result);
    if ( *((_DWORD *)this + 16) != 41 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)41, &args);
  }
  v82 = self;
  v17 = *(_QWORD *)((char *)this + 76);
  do
  {
    v18 = *((unsigned int *)this + 6);
    v19 = *((_QWORD *)this + 2);
    if ( v19 > v18 )
    {
      v20 = *(_QWORD *)v5;
      v21 = *((_DWORD *)this + 6);
      do
      {
        v22 = *(unsigned __int8 *)(v20 + v18);
        if ( v22 > 0x20 )
          break;
        if ( _bittest64(&v9, v22) )
        {
          ++v21;
        }
        else
        {
          if ( v22 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v21;
        }
        *((_DWORD *)this + 6) = v21;
        v18 = v21;
      }
      while ( v19 > v21 );
    }
    Luau::Lexer::readNext(&v84, v5);
    v23 = *(_OWORD *)&v84.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v84.location.end.column;
    *(_OWORD *)v6 = v23;
  }
  while ( *((_BYTE *)this + 104) && *v6 == 267 );
  v24 = (__int64 *)*((_QWORD *)this + 14);
  *(Luau::Position *)&v84.type = v85->location.begin;
  *(_QWORD *)&v84.location.begin.column = v17;
  size = result.size_;
  if ( !result.size_ )
  {
    v30 = 0;
    goto LABEL_91;
  }
  offset = result.offset;
  v27 = *(_QWORD *)result.storage;
  v28 = result.size_;
  v29 = *v24;
  if ( *v24
    && (v30 = (Luau::AstExpr **)((v29 + v24[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v30[v28] <= v29 + 8200) )
  {
    v24[1] = (__int64)v30 + v28 * 8 - (v29 + 8);
  }
  else
  {
    v31 = 0x2000;
    if ( v28 > 1024 )
      v31 = 8 * result.size_;
    v32 = operator new(v31 + 8);
    *v32 = *v24;
    *v24 = (__int64)v32;
    v24[1] = v28 * 8;
    v30 = (Luau::AstExpr **)(v32 + 1);
  }
  v61 = v27 + 8 * offset;
  if ( size < 4 || (unsigned __int64)v30 < v27 + 8 * (offset + size) && (unsigned __int64)&v30[size] > v61 )
  {
    v62 = 0;
LABEL_75:
    v63 = size + ~v62;
    if ( (((_BYTE)size - (_BYTE)v62) & 7) != 0 )
    {
      v64 = -(__int64)(((_BYTE)size - (_BYTE)v62) & 7);
      do
      {
        v30[v62] = *(Luau::AstExpr **)(v61 + 8 * v62);
        ++v62;
        ++v64;
      }
      while ( v64 );
    }
    if ( v63 >= 7 )
    {
      v65 = v27 + 8 * offset + 56;
      do
      {
        v30[v62] = *(Luau::AstExpr **)(v27 + 8 * offset + 8 * v62);
        v30[v62 + 1] = *(Luau::AstExpr **)(v65 + 8 * v62 - 48);
        v30[v62 + 2] = *(Luau::AstExpr **)(v65 + 8 * v62 - 40);
        v30[v62 + 3] = *(Luau::AstExpr **)(v65 + 8 * v62 - 32);
        v30[v62 + 4] = *(Luau::AstExpr **)(v65 + 8 * v62 - 24);
        v30[v62 + 5] = *(Luau::AstExpr **)(v65 + 8 * v62 - 16);
        v30[v62 + 6] = *(Luau::AstExpr **)(v65 + 8 * v62 - 8);
        v30[v62 + 7] = *(Luau::AstExpr **)(v65 + 8 * v62);
        v62 += 8LL;
      }
      while ( size != v62 );
    }
    goto LABEL_91;
  }
  v62 = size & 0xFFFFFFFFFFFFFFFCLL;
  v66 = ((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (size & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v67 = 0;
    if ( (((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_90;
    goto LABEL_88;
  }
  v68 = v27 + 8 * offset + 112;
  v69 = v66 - ((((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v67 = 0;
  do
  {
    v70 = *(_OWORD *)(v68 + 8 * v67 - 96);
    *(_OWORD *)&v30[v67] = *(_OWORD *)(v27 + 8 * offset + 8 * v67);
    *(_OWORD *)&v30[v67 + 2] = v70;
    v71 = *(_OWORD *)(v68 + 8 * v67 - 64);
    *(_OWORD *)&v30[v67 + 4] = *(_OWORD *)(v68 + 8 * v67 - 80);
    *(_OWORD *)&v30[v67 + 6] = v71;
    v72 = *(_OWORD *)(v68 + 8 * v67 - 32);
    *(_OWORD *)&v30[v67 + 8] = *(_OWORD *)(v68 + 8 * v67 - 48);
    *(_OWORD *)&v30[v67 + 10] = v72;
    v73 = *(_OWORD *)(v68 + 8 * v67);
    *(_OWORD *)&v30[v67 + 12] = *(_OWORD *)(v68 + 8 * v67 - 16);
    *(_OWORD *)&v30[v67 + 14] = v73;
    v67 += 16;
    v69 += 4LL;
  }
  while ( v69 );
  if ( (((unsigned __int8)(((size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_88:
    v74 = 8 * v67 + 16;
    v75 = -v66;
    do
    {
      v76 = *(_OWORD *)(v61 + v74);
      *(_OWORD *)((char *)v30 + v74 - 16) = *(_OWORD *)(v61 + v74 - 16);
      *(_OWORD *)((char *)v30 + v74) = v76;
      v74 += 32;
      ++v75;
    }
    while ( v75 );
  }
LABEL_90:
  if ( size != v62 )
    goto LABEL_75;
LABEL_91:
  v89.data = v30;
  v89.size = size;
  v77 = *v24;
  if ( *v24
    && (v45 = (Luau::AstExprCall *)((v77 + v24[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v45[1] <= v77 + 8200) )
  {
    v24[1] = (__int64)v45 + 56 - (v77 + 8);
  }
  else
  {
    v78 = operator new(0x2008u);
    *v78 = *v24;
    *v24 = (__int64)v78;
    v24[1] = 56;
    v45 = (Luau::AstExprCall *)(v78 + 1);
  }
  Luau::AstExprCall::AstExprCall(v45, (const Luau::Location *)&v84, v85, &v89, v82);
  v79 = *(_QWORD *)result.storage + 8 * result.offset;
  if ( v79 != *((_QWORD *)result.storage + 1) )
    *((_QWORD *)result.storage + 1) = v79;
  return v45;
}


// Address: 0x21a0e30 | Name: _ZN4Luau6Parser4copyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
Luau::AstArray<char> __fastcall Luau::Parser::copy(Luau::Parser *this, const std::string *data)
{
  char v3; // cl
  Luau::AstArray<char> result; // rax
  size_t v5; // rsi
  char v6; // cl
  char *v7; // rbp
  size_t size; // r12
  unsigned __int64 v9; // r15
  char **v10; // r13
  char *v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  char v14; // dl
  unsigned __int64 v15; // r12
  __int64 v16; // rdx
  unsigned __int64 v17; // r15
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int64 v28; // rsi
  __int128 v29; // xmm1

  v3 = *(_BYTE *)data;
  result.size = (unsigned __int64)*(unsigned __int8 *)data >> 1;
  v5 = *((_QWORD *)data + 1);
  v6 = v3 & 1;
  if ( v6 )
  {
    v7 = (char *)*((_QWORD *)data + 2);
    size = v5;
  }
  else
  {
    v7 = (char *)data + 1;
    size = result.size;
  }
  v9 = size + 1;
  if ( size == -1 )
  {
    result.data = 0;
    goto LABEL_33;
  }
  v10 = (char **)*((_QWORD *)this + 14);
  v11 = *v10;
  if ( *v10
    && (result.data = (char *)((unsigned __int64)&v10[1][(_QWORD)v11 + 15] & 0xFFFFFFFFFFFFFFF8LL),
        &result.data[v9] <= v11 + 8200) )
  {
    v10[1] = &result.data[v9 - (_QWORD)(v11 + 8)];
    if ( v9 < 0x20 )
    {
LABEL_15:
      v13 = 0;
LABEL_16:
      v14 = size + 1;
      v15 = size - v13;
      v16 = v14 & 3;
      if ( v16 )
      {
        result.size = -v16;
        do
        {
          result.data[v13] = v7[v13];
          ++v13;
          ++result.size;
        }
        while ( result.size );
      }
      if ( v15 >= 3 )
      {
        v17 = v9 - v13;
        v18 = (__int64)&v7[v13 + 3];
        v19 = &result.data[v13 + 3];
        v20 = 0;
        do
        {
          v19[v20 - 3] = *(_BYTE *)(v18 + v20 - 3);
          v19[v20 - 2] = *(_BYTE *)(v18 + v20 - 2);
          v19[v20 - 1] = *(_BYTE *)(v18 + v20 - 1);
          v19[v20] = *(_BYTE *)(v18 + v20);
          v20 += 4;
        }
        while ( v17 != v20 );
      }
      goto LABEL_32;
    }
  }
  else
  {
    v12 = 0x2000;
    if ( v9 > 0x2000 )
      v12 = size + 1;
    result.data = (char *)operator new(v12 + 8);
    *(_QWORD *)result.data = *v10;
    *v10 = result.data;
    v10[1] = (char *)v9;
    result.data += 8;
    if ( v9 < 0x20 )
      goto LABEL_15;
  }
  if ( result.data < &v7[v9] && v7 < &result.data[v9] )
    goto LABEL_15;
  v13 = v9 & 0xFFFFFFFFFFFFFFE0LL;
  v21 = ((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  if ( (v9 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
  {
    v22 = 0;
    if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_31;
    goto LABEL_29;
  }
  v23 = v21 - ((((v9 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
  v22 = 0;
  do
  {
    v24 = *(_OWORD *)&v7[v22 + 16];
    *(_OWORD *)&result.data[v22] = *(_OWORD *)&v7[v22];
    *(_OWORD *)&result.data[v22 + 16] = v24;
    v25 = *(_OWORD *)&v7[v22 + 48];
    *(_OWORD *)&result.data[v22 + 32] = *(_OWORD *)&v7[v22 + 32];
    *(_OWORD *)&result.data[v22 + 48] = v25;
    v26 = *(_OWORD *)&v7[v22 + 80];
    *(_OWORD *)&result.data[v22 + 64] = *(_OWORD *)&v7[v22 + 64];
    *(_OWORD *)&result.data[v22 + 80] = v26;
    v27 = *(_OWORD *)&v7[v22 + 112];
    *(_OWORD *)&result.data[v22 + 96] = *(_OWORD *)&v7[v22 + 96];
    *(_OWORD *)&result.data[v22 + 112] = v27;
    v22 += 128;
    v23 += 4;
  }
  while ( v23 );
  if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
  {
LABEL_29:
    v28 = v22 + 16;
    result.size = -v21;
    do
    {
      v29 = *(_OWORD *)&v7[v28];
      *(_OWORD *)&result.data[v28 - 16] = *(_OWORD *)&v7[v28 - 16];
      *(_OWORD *)&result.data[v28] = v29;
      v28 += 32;
      ++result.size;
    }
    while ( result.size );
  }
LABEL_31:
  if ( v9 != v13 )
    goto LABEL_16;
LABEL_32:
  v5 = *((_QWORD *)data + 1);
  v6 = *(_BYTE *)data & 1;
  result.size = (unsigned __int64)*(unsigned __int8 *)data >> 1;
LABEL_33:
  if ( v6 )
    result.size = v5;
  return result;
}


// Address: 0x21a1070 | Name: _ZN4Luau6Parser21parseTableConstructorEv
Luau::AstExpr *__fastcall Luau::Parser::parseTableConstructor(Luau::Parser *this)
{
  __int64 v2; // r13
  __int128 v3; // xmm0
  __int64 *v4; // r15
  _OWORD *v5; // r14
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  unsigned __int64 v13; // r13
  std::vector<Luau::AstExpr *> *v14; // rbp
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned __int64 v19; // rsi
  __int128 v20; // xmm0
  const char **v21; // rbp
  int v22; // eax
  const char **v23; // rbp
  __int128 v24; // xmm0
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  __int128 v30; // xmm0
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // edx
  unsigned __int64 v35; // rsi
  __int128 v36; // xmm0
  int v37; // eax
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // edx
  unsigned __int64 v42; // rsi
  __int128 v43; // xmm0
  Luau::AstExpr **v44; // rax
  Luau::AstExpr **v45; // rax
  Luau::AstExpr *v46; // rcx
  _QWORD *v47; // rax
  int v48; // eax
  const char *v49; // rdi
  __int64 *v50; // rbp
  __int64 v51; // rsi
  __int64 v52; // rax
  Luau::AstExprConstantString *v53; // r13
  _QWORD *v54; // rax
  Luau::AstExpr *v55; // rax
  Luau::AstExpr **v56; // rax
  int v57; // eax
  unsigned __int64 v58; // rsi
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // edx
  unsigned __int64 v62; // rsi
  __int128 v63; // xmm0
  __int64 v64; // r13
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  unsigned int v68; // edx
  unsigned __int64 v69; // rsi
  __int128 v70; // xmm0
  __int64 *v71; // r14
  unsigned __int64 v72; // r13
  __int64 v73; // r15
  unsigned __int64 v74; // rbp
  __int64 v75; // rcx
  __int64 v76; // r12
  unsigned __int64 v77; // rax
  __int64 v78; // rdi
  _QWORD *v79; // rax
  unsigned __int64 v80; // r9
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // rsi
  __int64 v83; // rdi
  __int64 v84; // rdx
  unsigned __int64 v85; // r8
  __int64 v86; // rbp
  __int64 v87; // rdi
  unsigned __int64 v88; // rsi
  __int128 v89; // xmm1
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  __int64 v93; // rsi
  __int64 v94; // rdi
  __int128 v95; // xmm1
  __int64 v96; // rax
  Luau::AstExprTable *v97; // rbp
  _QWORD *v98; // rax
  __int64 v99; // r12
  __int64 v101; // [rsp+0h] [rbp-D8h]
  Luau::Lexeme v102; // [rsp+8h] [rbp-D0h] BYREF
  Luau::AstExpr *__x; // [rsp+28h] [rbp-B0h] BYREF
  std::vector<Luau::AstExpr *> *v104; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v105; // [rsp+38h] [rbp-A0h]
  Luau::Lexeme pairs; // [rsp+40h] [rbp-98h] BYREF
  Luau::AstExpr *v107; // [rsp+68h] [rbp-70h] BYREF
  __int64 v108; // [rsp+70h] [rbp-68h]
  __int64 v109; // [rsp+78h] [rbp-60h]
  Luau::Lexeme begin; // [rsp+80h] [rbp-58h] BYREF

  v2 = *(_QWORD *)((char *)this + 68);
  v101 = (__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3;
  v3 = *((_OWORD *)this + 4);
  *(_OWORD *)&begin.location.end.column = *((_OWORD *)this + 5);
  *(_OWORD *)&begin.type = v3;
  if ( *((_DWORD *)this + 16) != 123 )
    Luau::Parser::expectFail(this, (Luau::Lexeme::Type)123, "table literal");
  v104 = (Luau::Parser *)((char *)this + 264);
  v4 = (__int64 *)((char *)this + 8);
  v5 = (_OWORD *)((char *)this + 64);
  v6 = 0x100003A00LL;
  do
  {
    v7 = *((unsigned int *)this + 6);
    v8 = *((_QWORD *)this + 2);
    if ( v8 > v7 )
    {
      v9 = *v4;
      v10 = *((_DWORD *)this + 6);
      do
      {
        v11 = *(unsigned __int8 *)(v9 + v7);
        if ( v11 > 0x20 )
          break;
        if ( _bittest64(&v6, v11) )
        {
          ++v10;
        }
        else
        {
          if ( v11 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v10;
        }
        *((_DWORD *)this + 6) = v10;
        v7 = v10;
      }
      while ( v8 > v10 );
    }
    Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
    v12 = *(_OWORD *)&v102.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
    *v5 = v12;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
  v108 = v2;
  v13 = 0;
  v14 = v104;
  while ( *(_DWORD *)v5 == 91 )
  {
    v24 = *v5;
    *(_OWORD *)&pairs.location.end.column = *((_OWORD *)this + 5);
    *(_OWORD *)&pairs.type = v24;
    do
    {
      v25 = *((unsigned int *)this + 6);
      v26 = *((_QWORD *)this + 2);
      if ( v26 > v25 )
      {
        v27 = *v4;
        v28 = *((_DWORD *)this + 6);
        do
        {
          v29 = *(unsigned __int8 *)(v27 + v25);
          if ( v29 > 0x20 )
            break;
          if ( _bittest64(&v6, v29) )
          {
            ++v28;
          }
          else
          {
            if ( v29 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v28;
          }
          *((_DWORD *)this + 6) = v28;
          v25 = v28;
        }
        while ( v26 > v28 );
      }
      Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
      v30 = *(_OWORD *)&v102.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
      *v5 = v30;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
    __x = Luau::Parser::parseExpr(this, 0);
    if ( *((_DWORD *)this + 16) != 93 )
      Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)93, &pairs);
    while ( 1 )
    {
      v31 = *((unsigned int *)this + 6);
      v32 = *((_QWORD *)this + 2);
      if ( v32 > v31 )
      {
        v33 = *v4;
        v34 = *((_DWORD *)this + 6);
        do
        {
          v35 = *(unsigned __int8 *)(v33 + v31);
          if ( v35 > 0x20 )
            break;
          if ( _bittest64(&v6, v35) )
          {
            ++v34;
          }
          else
          {
            if ( v35 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v34;
          }
          *((_DWORD *)this + 6) = v34;
          v31 = v34;
        }
        while ( v32 > v34 );
      }
      Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
      v36 = *(_OWORD *)&v102.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
      *v5 = v36;
      if ( !*((_BYTE *)this + 104) )
        break;
      v37 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 != 267 )
        goto LABEL_54;
    }
    v37 = *((_DWORD *)this + 16);
LABEL_54:
    if ( v37 != 61 )
      Luau::Parser::expectFail(this, (Luau::Lexeme::Type)61, "table field");
    do
    {
      v38 = *((unsigned int *)this + 6);
      v39 = *((_QWORD *)this + 2);
      if ( v39 > v38 )
      {
        v40 = *v4;
        v41 = *((_DWORD *)this + 6);
        do
        {
          v42 = *(unsigned __int8 *)(v40 + v38);
          if ( v42 > 0x20 )
            break;
          if ( _bittest64(&v6, v42) )
          {
            ++v41;
          }
          else
          {
            if ( v42 != 10 )
              break;
            ++*((_DWORD *)this + 7);
            *((_DWORD *)this + 8) = ++v41;
          }
          *((_DWORD *)this + 6) = v41;
          v38 = v41;
        }
        while ( v39 > v41 );
      }
      Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
      v43 = *(_OWORD *)&v102.type;
      *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
      *v5 = v43;
    }
    while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
    *(_QWORD *)&v102.type = Luau::Parser::parseExpr(this, 0);
    v44 = (Luau::AstExpr **)*((_QWORD *)this + 34);
    if ( v44 == *((Luau::AstExpr ***)this + 35) )
    {
      std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v14, &__x);
      v45 = (Luau::AstExpr **)*((_QWORD *)this + 34);
      if ( v45 != *((Luau::AstExpr ***)this + 35) )
      {
LABEL_67:
        v46 = *(Luau::AstExpr **)&v102.type;
LABEL_86:
        *v45 = v46;
        *((_QWORD *)this + 34) += 8LL;
        goto LABEL_87;
      }
    }
    else
    {
      *v44 = __x;
      v45 = (Luau::AstExpr **)(*((_QWORD *)this + 34) + 8LL);
      *((_QWORD *)this + 34) = v45;
      if ( v45 != *((Luau::AstExpr ***)this + 35) )
        goto LABEL_67;
    }
    std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v14, (Luau::AstExpr *const *)&v102);
LABEL_87:
    v13 += 2LL;
    v57 = *(_DWORD *)v5;
    if ( *(_DWORD *)v5 == 44 )
    {
      do
      {
LABEL_90:
        v58 = *((unsigned int *)this + 6);
        v59 = *((_QWORD *)this + 2);
        if ( v59 > v58 )
        {
          v60 = *v4;
          v61 = *((_DWORD *)this + 6);
          do
          {
            v62 = *(unsigned __int8 *)(v60 + v58);
            if ( v62 > 0x20 )
              break;
            if ( _bittest64(&v6, v62) )
            {
              ++v61;
            }
            else
            {
              if ( v62 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v61;
            }
            *((_DWORD *)this + 6) = v61;
            v58 = v61;
          }
          while ( v59 > v61 );
        }
        Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
        v63 = *(_OWORD *)&v102.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
        *v5 = v63;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
    }
    else if ( v57 != 125 )
    {
      if ( v57 != 59 )
        Luau::Parser::expectMatchFail(this, (Luau::Lexeme::Type)125, &begin);
      goto LABEL_90;
    }
  }
  if ( *(_DWORD *)v5 != 125 )
  {
    *(_QWORD *)&pairs.type = Luau::Parser::parseExpr(this, 0);
    if ( *(_DWORD *)v5 == 61 )
    {
      do
      {
        v15 = *((unsigned int *)this + 6);
        v16 = *((_QWORD *)this + 2);
        if ( v16 > v15 )
        {
          v17 = *v4;
          v18 = *((_DWORD *)this + 6);
          do
          {
            v19 = *(unsigned __int8 *)(v17 + v15);
            if ( v19 > 0x20 )
              break;
            if ( _bittest64(&v6, v19) )
            {
              ++v18;
            }
            else
            {
              if ( v19 != 10 )
                break;
              ++*((_DWORD *)this + 7);
              *((_DWORD *)this + 8) = ++v18;
            }
            *((_DWORD *)this + 6) = v18;
            v15 = v18;
          }
          while ( v16 > v18 );
        }
        Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
        v20 = *(_OWORD *)&v102.type;
        *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
        *v5 = v20;
      }
      while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
      v21 = *(const char ***)&pairs.type;
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&pairs.type + 8LL))(*(_QWORD *)&pairs.type);
      if ( v21 && v22 == dword_2AD5DA8 )
      {
        v23 = v21 + 3;
      }
      else
      {
        v48 = (*((__int64 (__fastcall **)(const char **))*v21 + 1))(v21);
        if ( !v21 || v48 != dword_2AD5D98 )
LABEL_150:
          Luau::ParseError::raise(
            (const Luau::Location *)(*(_QWORD *)&pairs.type + 8LL),
            "Expected a name, got a complex expression");
        v23 = (const char **)v21[3];
      }
      v49 = *v23;
      if ( !*v23 )
        goto LABEL_150;
      v105 = v13;
      *(_QWORD *)&v102.type = v49;
      *(_QWORD *)&v102.location.begin.column = strlen(v49);
      v50 = (__int64 *)*((_QWORD *)this + 14);
      v51 = *(_QWORD *)&pairs.type;
      v52 = *v50;
      if ( *v50
        && (v53 = (Luau::AstExprConstantString *)((v52 + v50[1] + 15) & 0xFFFFFFFFFFFFFFF8LL),
            (unsigned __int64)&v53[1] <= v52 + 8200) )
      {
        v50[1] = (__int64)v53 + 40 - (v52 + 8);
      }
      else
      {
        v109 = *(_QWORD *)&pairs.type;
        v54 = operator new(0x2008u);
        *v54 = *v50;
        *v50 = (__int64)v54;
        v50[1] = 40;
        v53 = (Luau::AstExprConstantString *)(v54 + 1);
        v51 = v109;
      }
      Luau::AstExprConstantString::AstExprConstantString(
        v53,
        (const Luau::Location *)(v51 + 8),
        (const Luau::AstArray<char> *)&v102);
      __x = v53;
      v55 = Luau::Parser::parseExpr(this, 0);
      v13 = v105;
      v14 = v104;
      v107 = v55;
      v56 = (Luau::AstExpr **)*((_QWORD *)this + 34);
      if ( v56 == *((Luau::AstExpr ***)this + 35) )
      {
        std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v104, &__x);
        v45 = (Luau::AstExpr **)*((_QWORD *)this + 34);
        if ( v45 == *((Luau::AstExpr ***)this + 35) )
        {
LABEL_102:
          std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v14, &v107);
          goto LABEL_87;
        }
      }
      else
      {
        *v56 = __x;
        v45 = (Luau::AstExpr **)(*((_QWORD *)this + 34) + 8LL);
        *((_QWORD *)this + 34) = v45;
        if ( v45 == *((Luau::AstExpr ***)this + 35) )
          goto LABEL_102;
      }
      v46 = v107;
      goto LABEL_86;
    }
    *(_QWORD *)&v102.type = 0;
    v47 = (_QWORD *)*((_QWORD *)this + 34);
    if ( v47 == *((_QWORD **)this + 35) )
    {
      std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v14, (Luau::AstExpr *const *)&v102);
      v45 = (Luau::AstExpr **)*((_QWORD *)this + 34);
      if ( v45 != *((Luau::AstExpr ***)this + 35) )
      {
LABEL_70:
        v46 = *(Luau::AstExpr **)&pairs.type;
        goto LABEL_86;
      }
    }
    else
    {
      *v47 = 0;
      v45 = (Luau::AstExpr **)(*((_QWORD *)this + 34) + 8LL);
      *((_QWORD *)this + 34) = v45;
      if ( v45 != *((Luau::AstExpr ***)this + 35) )
        goto LABEL_70;
    }
    std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(v14, (Luau::AstExpr *const *)&pairs);
    goto LABEL_87;
  }
  v105 = v13;
  v64 = *(_QWORD *)((char *)this + 76);
  do
  {
    v65 = *((unsigned int *)this + 6);
    v66 = *((_QWORD *)this + 2);
    if ( v66 > v65 )
    {
      v67 = *v4;
      v68 = *((_DWORD *)this + 6);
      do
      {
        v69 = *(unsigned __int8 *)(v67 + v65);
        if ( v69 > 0x20 )
          break;
        if ( _bittest64(&v6, v69) )
        {
          ++v68;
        }
        else
        {
          if ( v69 != 10 )
            break;
          ++*((_DWORD *)this + 7);
          *((_DWORD *)this + 8) = ++v68;
        }
        *((_DWORD *)this + 6) = v68;
        v65 = v68;
      }
      while ( v66 > v68 );
    }
    Luau::Lexer::readNext(&v102, (Luau::Parser *)((char *)this + 8));
    v70 = *(_OWORD *)&v102.type;
    *((_OWORD *)this + 5) = *(_OWORD *)&v102.location.end.column;
    *v5 = v70;
  }
  while ( *((_BYTE *)this + 104) && *(_DWORD *)v5 == 267 );
  v71 = (__int64 *)*((_QWORD *)this + 14);
  *(_QWORD *)&v102.type = v108;
  *(_QWORD *)&v102.location.begin.column = v64;
  v72 = v105;
  if ( !v105 )
  {
    v77 = 0;
    v76 = v101;
    goto LABEL_142;
  }
  v73 = *(_QWORD *)v104;
  v74 = 8 * v105;
  v75 = *v71;
  v76 = v101;
  if ( *v71 && (v77 = (v75 + v71[1] + 15) & 0xFFFFFFFFFFFFFFF8LL, v77 + v74 <= v75 + 8200) )
  {
    v71[1] = v77 + v74 - (v75 + 8);
  }
  else
  {
    v78 = 0x2000;
    if ( v74 > 0x2000 )
      v78 = 8 * v105;
    v79 = operator new(v78 | 8);
    *v79 = *v71;
    *v71 = (__int64)v79;
    v71[1] = v74;
    v77 = (unsigned __int64)(v79 + 1);
  }
  v80 = v73 + 8 * v101;
  if ( v72 < 4 || v77 < v73 + 8 * (v101 + v72) && v77 + 8 * v72 > v80 )
  {
    v81 = 0;
    goto LABEL_126;
  }
  v81 = v72 & 0xFFFFFFFFFFFFFFFCLL;
  v85 = (((v72 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1;
  if ( (v72 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
  {
    v87 = v73 + 8 * v101 + 112;
    v88 = (((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3)
        - 1LL
        - (((v72 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2);
    v86 = 0;
    do
    {
      v89 = *(_OWORD *)(v87 + 8 * v86 - 96);
      *(_OWORD *)(v77 + 8 * v86) = *(_OWORD *)(v73 + 8 * v101 + 8 * v86);
      *(_OWORD *)(v77 + 8 * v86 + 16) = v89;
      v90 = *(_OWORD *)(v87 + 8 * v86 - 64);
      *(_OWORD *)(v77 + 8 * v86 + 32) = *(_OWORD *)(v87 + 8 * v86 - 80);
      *(_OWORD *)(v77 + 8 * v86 + 48) = v90;
      v91 = *(_OWORD *)(v87 + 8 * v86 - 32);
      *(_OWORD *)(v77 + 8 * v86 + 64) = *(_OWORD *)(v87 + 8 * v86 - 48);
      *(_OWORD *)(v77 + 8 * v86 + 80) = v91;
      v92 = *(_OWORD *)(v87 + 8 * v86);
      *(_OWORD *)(v77 + 8 * v86 + 96) = *(_OWORD *)(v87 + 8 * v86 - 16);
      *(_OWORD *)(v77 + 8 * v86 + 112) = v92;
      v86 += 16;
      v88 += 4LL;
    }
    while ( v88 );
    if ( (v85 & 3) == 0 )
      goto LABEL_141;
    goto LABEL_139;
  }
  v86 = 0;
  if ( (v85 & 3) != 0 )
  {
LABEL_139:
    v93 = 8 * v86 + 16;
    v94 = -(__int64)((((unsigned __int8)((v72 & 0xC) - 4) >> 2) + 1) & 3);
    do
    {
      v95 = *(_OWORD *)(v80 + v93);
      *(_OWORD *)(v77 + v93 - 16) = *(_OWORD *)(v80 + v93 - 16);
      *(_OWORD *)(v77 + v93) = v95;
      v93 += 32;
      ++v94;
    }
    while ( v94 );
  }
LABEL_141:
  if ( v72 != v81 )
  {
LABEL_126:
    v82 = v72 + ~v81;
    if ( (((_BYTE)v72 - (_BYTE)v81) & 6) != 0 )
    {
      v83 = -(__int64)(((_BYTE)v72 - (_BYTE)v81) & 6);
      do
      {
        *(_QWORD *)(v77 + 8 * v81) = *(_QWORD *)(v80 + 8 * v81);
        ++v81;
        ++v83;
      }
      while ( v83 );
    }
    if ( v82 >= 7 )
    {
      v84 = v73 + 8 * v101 + 56;
      do
      {
        *(_QWORD *)(v77 + 8 * v81) = *(_QWORD *)(v73 + 8 * v101 + 8 * v81);
        *(_QWORD *)(v77 + 8 * v81 + 8) = *(_QWORD *)(v84 + 8 * v81 - 48);
        *(_QWORD *)(v77 + 8 * v81 + 16) = *(_QWORD *)(v84 + 8 * v81 - 40);
        *(_QWORD *)(v77 + 8 * v81 + 24) = *(_QWORD *)(v84 + 8 * v81 - 32);
        *(_QWORD *)(v77 + 8 * v81 + 32) = *(_QWORD *)(v84 + 8 * v81 - 24);
        *(_QWORD *)(v77 + 8 * v81 + 40) = *(_QWORD *)(v84 + 8 * v81 - 16);
        *(_QWORD *)(v77 + 8 * v81 + 48) = *(_QWORD *)(v84 + 8 * v81 - 8);
        *(_QWORD *)(v77 + 8 * v81 + 56) = *(_QWORD *)(v84 + 8 * v81);
        v81 += 8LL;
      }
      while ( v72 != v81 );
    }
  }
LABEL_142:
  *(_QWORD *)&pairs.type = v77;
  *(_QWORD *)&pairs.location.begin.column = v72;
  v96 = *v71;
  if ( *v71
    && (v97 = (Luau::AstExprTable *)((v96 + v71[1] + 15) & 0xFFFFFFFFFFFFFFF8LL), (unsigned __int64)&v97[1] <= v96 + 8200) )
  {
    v71[1] = (__int64)v97 + 40 - (v96 + 8);
  }
  else
  {
    v98 = operator new(0x2008u);
    *v98 = *v71;
    *v71 = (__int64)v98;
    v71[1] = 40;
    v97 = (Luau::AstExprTable *)(v98 + 1);
  }
  Luau::AstExprTable::AstExprTable(
    v97,
    (const Luau::Location *)&v102,
    (const Luau::AstArray<Luau::AstExpr *>_0 *)&pairs);
  v99 = *((_QWORD *)this + 33) + 8 * v76;
  if ( v99 != *((_QWORD *)this + 34) )
    *((_QWORD *)this + 34) = v99;
  return v97;
}


// Address: 0x21a1bc0 | Name: _ZN4Luau6Parser10expectFailENS_6Lexeme4TypeEPKc
void __fastcall __noreturn Luau::Parser::expectFail(Luau::Parser *this, Luau::Lexeme::Type type, const char *context)
{
  const char *v4; // r14
  unsigned int *v5; // rsi
  const Luau::Location *v6; // rbx
  const char *v7; // rcx
  const char *v8; // r8
  Luau::Lexeme v9; // [rsp+8h] [rbp-50h] BYREF
  Luau::Lexeme v10; // [rsp+28h] [rbp-30h] BYREF

  v9.type = type;
  v9.data = 0;
  v9.location = 0;
  Luau::Lexeme::toString(&v10, (unsigned int *)&v9);
  if ( (v10.type & 1) != 0 )
    v4 = *(const char **)&v10.location.end.column;
  else
    v4 = (char *)&v10.type + 1;
  v5 = (unsigned int *)((char *)this + 64);
  v6 = (const Luau::Location *)((char *)this + 68);
  if ( !context )
  {
    Luau::Lexeme::toString(&v9, v5);
    if ( (v9.type & 1) != 0 )
      v7 = *(const char **)&v9.location.end.column;
    else
      v7 = (char *)&v9.type + 1;
    Luau::ParseError::raise(v6, "Expected %s, got %s", v4, v7);
  }
  Luau::Lexeme::toString(&v9, v5);
  if ( (v9.type & 1) != 0 )
    v8 = *(const char **)&v9.location.end.column;
  else
    v8 = (char *)&v9.type + 1;
  Luau::ParseError::raise(v6, "Expected %s when parsing %s, got %s", v4, context, v8);
}


// Address: 0x21a1cd0 | Name: _ZN4Luau6Parser15expectMatchFailENS_6Lexeme4TypeERKS1_
void __fastcall __noreturn Luau::Parser::expectMatchFail(
        Luau::Parser *this,
        Luau::Lexeme::Type type,
        const Luau::Lexeme *begin)
{
  const char *v4; // r14
  unsigned int *v5; // r12
  const Luau::Location *v6; // r15
  char v7; // bp
  const char *v8; // r13
  unsigned int column; // ebx
  unsigned int v10; // ebx
  const char *v11; // r9
  char v12; // bp
  const char *v13; // r13
  unsigned int line; // ebx
  unsigned int v15; // ebx
  const char *v16; // r9
  _BYTE v17[56]; // [rsp+8h] [rbp-80h] BYREF
  Luau::Lexeme v18; // [rsp+40h] [rbp-48h] BYREF

  *(_DWORD *)&v17[24] = type;
  *(_QWORD *)&v17[48] = 0;
  *(_OWORD *)&v17[28] = 0;
  Luau::Lexeme::toString(&v18, (unsigned int *)&v17[24]);
  if ( (v18.type & 1) != 0 )
    v4 = *(const char **)&v18.location.end.column;
  else
    v4 = (char *)&v18.type + 1;
  v5 = (unsigned int *)((char *)this + 64);
  v6 = (const Luau::Location *)((char *)this + 68);
  if ( *((_DWORD *)this + 17) == begin->location.begin.line )
  {
    Luau::Lexeme::toString((Luau::Lexeme *)&v17[24], (unsigned int *)begin);
    v7 = v17[24];
    v8 = *(const char **)&v17[40];
    column = begin->location.begin.column;
    Luau::Lexeme::toString((Luau::Lexeme *)v17, v5);
    if ( (v7 & 1) == 0 )
      v8 = &v17[25];
    v10 = column + 1;
    if ( (v17[0] & 1) != 0 )
      v11 = *(const char **)&v17[16];
    else
      v11 = &v17[1];
    Luau::ParseError::raise(v6, "Expected %s (to close %s at column %d), got %s", v4, v8, v10, v11);
  }
  Luau::Lexeme::toString((Luau::Lexeme *)&v17[24], (unsigned int *)begin);
  v12 = v17[24];
  v13 = *(const char **)&v17[40];
  line = begin->location.begin.line;
  Luau::Lexeme::toString((Luau::Lexeme *)v17, v5);
  if ( (v12 & 1) == 0 )
    v13 = &v17[25];
  v15 = line + 1;
  if ( (v17[0] & 1) != 0 )
    v16 = *(const char **)&v17[16];
  else
    v16 = &v17[1];
  Luau::ParseError::raise(v6, "Expected %s (to close %s at line %d), got %s", v4, v13, v15, v16);
}


// Address: 0x21a3220 | Name: _GLOBAL__sub_I_Parser.cpp
void __cdecl GLOBAL__sub_I_Parser_cpp()
{
  char v0; // [rsp+8h] [rbp-30h] BYREF
  char v1[7]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-28h]

  dword_2AD5FA0 = FLog::RegisterInt("LuauRecursionLimit", &dword_2869FE0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD5FA8.value = 0;
  stru_2AD5FA8.name = "LuauEnableAsKeyword";
  dword_2AD5FB8 = FLog::RegisterFlag("LuauEnableAsKeyword", &stru_2AD5FA8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD5FC0.value = 0;
  stru_2AD5FC0.name = "LuauWarnOnUtf8";
  dword_2AD5FD0 = FLog::RegisterFlag("LuauWarnOnUtf8", &stru_2AD5FC0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD5FD8.value = 0;
  stru_2AD5FD8.name = "LuauContinue";
  dword_2AD5FE8 = FLog::RegisterFlag("LuauContinue", &stru_2AD5FD8, FastVarType::FASTVARTYPE_STATIC);
  *(_OWORD *)ptr = 0;
  v0 = 12;
  strcpy(v1, "plugin");
  *(_OWORD *)&xmmword_2AD5FF0 = 0;
  qword_2AD6000 = 0;
  *(&xmmword_2AD5FF0 + 1) = operator new(0x18u);
  xmmword_2AD5FF0 = *(&xmmword_2AD5FF0 + 1);
  qword_2AD6000 = (__int64)*(&xmmword_2AD5FF0 + 1) + 24;
  std::string::basic_string(*(&xmmword_2AD5FF0 + 1), &v0);
  *(&xmmword_2AD5FF0 + 1) = (char *)*(&xmmword_2AD5FF0 + 1) + 24;
  if ( (v0 & 1) != 0 )
    operator delete(ptr[1]);
  __cxa_atexit((void (*)(void *))std::__vector_base<std::string>::~__vector_base, &xmmword_2AD5FF0, &dso_handle);
}


