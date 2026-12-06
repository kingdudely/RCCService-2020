// Address: 0x1e894a0 | Name: _Z10isCloseTagPKc
bool __fastcall isCloseTag(const char *s)
{
  return *s == 60 && s[1] == 47;
}


// Address: 0x1e89500 | Name: _ZN13TextXmlParser14skipWhitespaceEv
void __fastcall TextXmlParser::skipWhitespace(TextXmlParser *this)
{
  std::streambuf *buffer; // rdi
  _BYTE *v3; // rax
  std::streambuf *v4; // rdi
  __int64 v5; // rax

  while ( 1 )
  {
    buffer = this->buffer;
    v3 = (_BYTE *)*((_QWORD *)buffer + 3);
    if ( v3 == *((_BYTE **)buffer + 4) )
    {
      LODWORD(v3) = (*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)buffer + 72LL))(buffer);
      if ( (_DWORD)v3 == -1 )
        return;
    }
    else
    {
      LOBYTE(v3) = *v3;
    }
    if ( !whitespaces.data[(unsigned __int8)v3] )
      break;
    v4 = this->buffer;
    v5 = *((_QWORD *)v4 + 3);
    if ( v5 == *((_QWORD *)v4 + 4) )
      (*(void (__fastcall **)(std::streambuf *))(*(_QWORD *)v4 + 80LL))(v4);
    else
      *((_QWORD *)v4 + 3) = v5 + 1;
  }
}


// Address: 0x1e89570 | Name: _ZN13TextXmlParser12readFirstTagEv
TextXmlParser *__fastcall TextXmlParser::readFirstTag(TextXmlParser *this, __int64 a2)
{
  _QWORD *v4; // rdi
  _BYTE *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rax
  int v8; // ebp
  _QWORD *v9; // rdi
  _QWORD *v10; // rdi
  char *v11; // rax
  char v12; // al
  __int64 v13; // rsi
  _QWORD *v14; // rdi
  char *v15; // rax
  _QWORD *v16; // rcx
  char v17; // bp
  _QWORD *v18; // rdi
  char *v19; // rdx
  void *v21; // rbp
  std::runtime_error *exception; // rbp
  std::runtime_error *v23; // rbp
  __int128 v24; // [rsp+0h] [rbp-38h] BYREF
  char *v25; // [rsp+10h] [rbp-28h]

  while ( 1 )
  {
    v4 = *(_QWORD **)(a2 + 8);
    v5 = (_BYTE *)v4[3];
    if ( v5 == (_BYTE *)v4[4] )
    {
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
      if ( (_DWORD)v5 == -1 )
        break;
    }
    else
    {
      LOBYTE(v5) = *v5;
    }
    if ( !whitespaces.data[(unsigned __int8)v5] )
      break;
    v6 = *(_QWORD **)(a2 + 8);
    v7 = v6[3];
    if ( v7 == v6[4] )
      (*(void (__fastcall **)(_QWORD *))(*v6 + 80LL))(v6);
    else
      v6[3] = v7 + 1;
  }
  v8 = -1;
  do
  {
    while ( 1 )
    {
      v9 = *(_QWORD **)(a2 + 8);
      if ( v9[3] == v9[4] && (*(unsigned int (__fastcall **)(_QWORD *))(*v9 + 72LL))(v9) == -1 )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Expected '<' but got EOF in Xml stream");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      if ( (unsigned int)++v8 >= 5 )
      {
        v25 = (char *)operator new(0x30u);
        v24 = xmmword_3EB1A0;
        strcpy(v25, "tag expected after Byte-Order-Mark");
        v21 = __cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v21, &v24);
        __cxa_throw(
          v21,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v10 = *(_QWORD **)(a2 + 8);
      v11 = (char *)v10[3];
      if ( v11 == (char *)v10[4] )
        break;
      v10[3] = v11 + 1;
      v12 = *v11;
      if ( v12 == 60 )
        goto LABEL_17;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*v10 + 80LL))(v10);
  }
  while ( v12 != 60 );
LABEL_17:
  *(_OWORD *)&this->_vptr$XmlParser = 0;
  this->elements.c.__map_.__first_ = 0;
  v13 = (unsigned int)v12;
  std::string::push_back(this, v13);
  do
  {
    v14 = *(_QWORD **)(a2 + 8);
    v15 = (char *)v14[3];
    if ( v15 != (char *)v14[4] )
    {
      v16 = v14 + 3;
LABEL_20:
      *v16 = v15 + 1;
      v17 = *v15;
      goto LABEL_24;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v14 + 72LL))(v14) == -1 )
    {
      v23 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v23, "Expected '>' but got EOF in Xml stream");
      __cxa_throw(
        v23,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v18 = *(_QWORD **)(a2 + 8);
    v16 = v18 + 3;
    v15 = (char *)v18[3];
    v19 = (char *)v18[4];
    if ( v15 != v19 )
      goto LABEL_20;
    v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64, char *, _QWORD *))(*v18 + 80LL))(v18, v13, v19, v16);
LABEL_24:
    v13 = (unsigned int)v17;
    std::string::push_back(this, v13);
  }
  while ( v17 != 62 );
  return this;
}


// Address: 0x1e89810 | Name: _ZN13TextXmlParser7readTagEv
TextXmlParser *__fastcall TextXmlParser::readTag(TextXmlParser *this, __int64 a2)
{
  _QWORD *v4; // rdi
  _BYTE *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rdi
  char *v9; // rax
  _QWORD *v10; // rcx
  char v11; // al
  __int64 v12; // rsi
  _QWORD *v13; // rdi
  char *v14; // rax
  _QWORD *v15; // rcx
  char v16; // bp
  _QWORD *v17; // rdi
  char *v18; // rdx
  _QWORD *v20; // rdi
  char *v21; // rdx
  std::runtime_error *exception; // rbp
  std::runtime_error *v23; // rbp

  while ( 1 )
  {
    v4 = *(_QWORD **)(a2 + 8);
    v5 = (_BYTE *)v4[3];
    if ( v5 == (_BYTE *)v4[4] )
    {
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
      if ( (_DWORD)v5 == -1 )
        break;
    }
    else
    {
      LOBYTE(v5) = *v5;
    }
    if ( !whitespaces.data[(unsigned __int8)v5] )
      break;
    v6 = *(_QWORD **)(a2 + 8);
    v7 = v6[3];
    if ( v7 == v6[4] )
      (*(void (__fastcall **)(_QWORD *))(*v6 + 80LL))(v6);
    else
      v6[3] = v7 + 1;
  }
  v8 = *(_QWORD **)(a2 + 8);
  v9 = (char *)v8[3];
  if ( v9 == (char *)v8[4] )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v8 + 72LL))(v8) == -1 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "EOF encountered while reading Tag start");
LABEL_27:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v20 = *(_QWORD **)(a2 + 8);
    v10 = v20 + 3;
    v9 = (char *)v20[3];
    v21 = (char *)v20[4];
    if ( v9 == v21 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, char *, _QWORD *))(*v20 + 80LL))(v20, a2, v21, v10);
      if ( v11 == 60 )
        goto LABEL_12;
      goto LABEL_24;
    }
  }
  else
  {
    v10 = v8 + 3;
  }
  *v10 = v9 + 1;
  v11 = *v9;
  if ( v11 != 60 )
  {
LABEL_24:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "tag expected");
    goto LABEL_27;
  }
LABEL_12:
  *(_OWORD *)&this->_vptr$XmlParser = 0;
  this->elements.c.__map_.__first_ = 0;
  v12 = (unsigned int)v11;
  std::string::push_back(this, v12);
  do
  {
    v13 = *(_QWORD **)(a2 + 8);
    v14 = (char *)v13[3];
    if ( v14 != (char *)v13[4] )
    {
      v15 = v13 + 3;
LABEL_15:
      *v15 = v14 + 1;
      v16 = *v14;
      goto LABEL_19;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v13 + 72LL))(v13) == -1 )
    {
      v23 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v23, "EOF encountered while reading Tag");
      __cxa_throw(
        v23,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v17 = *(_QWORD **)(a2 + 8);
    v15 = v17 + 3;
    v14 = (char *)v17[3];
    v18 = (char *)v17[4];
    if ( v14 != v18 )
      goto LABEL_15;
    v16 = (*(__int64 (__fastcall **)(_QWORD *, __int64, char *, _QWORD *))(*v17 + 80LL))(v17, v12, v18, v15);
LABEL_19:
    v12 = (unsigned int)v16;
    std::string::push_back(this, v12);
  }
  while ( v16 != 62 );
  return this;
}


// Address: 0x1e89a40 | Name: _Z13needsDecodingRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
bool __fastcall needsDecoding(const std::string *source)
{
  return std::string::find(source, 38, 0) != -1;
}


// Address: 0x1e89a60 | Name: _Z12decodeStringRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
__int64 __fastcall decodeString(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 v4; // al
  unsigned __int64 v5; // rsi
  bool v6; // dl
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned __int8 *v9; // rsi
  signed __int8 v10; // dl
  unsigned __int8 v11; // dl
  bool v12; // al
  unsigned __int64 v13; // r13
  unsigned __int8 *v14; // rcx
  signed __int8 v15; // al
  unsigned __int64 v16; // rcx
  unsigned __int8 v17; // al
  unsigned __int64 v18; // rsi
  char v19; // cl
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rdi
  char *v26; // rdx
  __int64 v27; // rax
  char *v28; // rsi
  unsigned __int64 v29; // rdx
  char *v30; // rdi
  char v31; // al
  void *v32; // rdi
  unsigned __int64 v33; // rsi
  std::runtime_error *exception; // rbp
  std::runtime_error *v36; // rbp
  __int128 v37; // [rsp+0h] [rbp-88h] BYREF
  void *v38; // [rsp+10h] [rbp-78h]
  __int128 v39; // [rsp+20h] [rbp-68h] BYREF
  char *nptr; // [rsp+30h] [rbp-58h]
  _BYTE v41[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = *a2;
  v5 = (unsigned __int64)*a2 >> 1;
  v6 = (v4 & 1) == 0;
  v7 = *((_QWORD *)a2 + 1);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)a2 + 1);
  if ( v5 )
  {
    v8 = 0;
    do
    {
      v9 = a2 + 1;
      if ( !v6 )
        v9 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      v10 = v9[v8++];
      if ( v10 != 38 )
      {
        std::string::push_back(a1, (unsigned int)v10);
        goto LABEL_79;
      }
      v37 = 0;
      v38 = 0;
      v11 = v4 >> 1;
      v12 = (v4 & 1) == 0;
      if ( v12 )
        v7 = v11;
      if ( v8 < v7 )
      {
        while ( 1 )
        {
          v13 = v8;
          v14 = a2 + 1;
          if ( !v12 )
            v14 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
          v15 = v14[v8];
          if ( v15 == 59 )
            break;
          std::string::push_back(&v37, (unsigned int)v15);
          ++v8;
          v16 = *a2;
          v12 = (v16 & 1) == 0;
          if ( (v16 & 1) != 0 )
          {
            if ( v8 >= *((_QWORD *)a2 + 1) )
              break;
          }
          else if ( v8 >= v16 >> 1 )
          {
            break;
          }
        }
        v8 = v13 + 1;
      }
      v17 = v37;
      v18 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      v19 = v37 & 1;
      v20 = *((_QWORD *)&v37 + 1);
      v21 = *((_QWORD *)&v37 + 1);
      if ( (v37 & 1) == 0 )
        v21 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      if ( v21 == 2 )
      {
        if ( !(unsigned int)std::string::compare(&v37, 0, -1, "lt", 2) )
        {
          std::string::push_back(a1, 60);
          goto LABEL_77;
        }
        v17 = v37;
        v20 = *((_QWORD *)&v37 + 1);
        v19 = v37 & 1;
        v18 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      }
      v22 = v20;
      if ( !v19 )
        v22 = v18;
      if ( v22 == 2 )
      {
        if ( !(unsigned int)std::string::compare(&v37, 0, -1, "gt", 2) )
        {
          std::string::push_back(a1, 62);
          goto LABEL_77;
        }
        v17 = v37;
        v20 = *((_QWORD *)&v37 + 1);
        v19 = v37 & 1;
        v18 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      }
      v23 = v20;
      if ( !v19 )
        v23 = v18;
      if ( v23 == 3 )
      {
        if ( !(unsigned int)std::string::compare(&v37, 0, -1, "amp", 3) )
        {
          std::string::push_back(a1, 38);
          goto LABEL_77;
        }
        v17 = v37;
        v20 = *((_QWORD *)&v37 + 1);
        v19 = v37 & 1;
        v18 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      }
      v24 = v20;
      if ( !v19 )
        v24 = v18;
      if ( v24 == 4 )
      {
        if ( !(unsigned int)std::string::compare(&v37, 0, -1, "quot", 4) )
        {
          std::string::push_back(a1, 34);
          goto LABEL_77;
        }
        v17 = v37;
        v20 = *((_QWORD *)&v37 + 1);
        v19 = v37 & 1;
        v18 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      }
      v25 = v20;
      if ( !v19 )
        v25 = v18;
      if ( v25 == 4 )
      {
        if ( !(unsigned int)std::string::compare(&v37, 0, -1, "apos", 4) )
        {
          std::string::push_back(a1, 39);
          goto LABEL_77;
        }
        v17 = v37;
        v20 = *((_QWORD *)&v37 + 1);
        v19 = v37 & 1;
        v18 = (unsigned __int64)(unsigned __int8)v37 >> 1;
      }
      if ( v19 )
        v18 = v20;
      if ( v18 != 4 )
        goto LABEL_49;
      if ( (unsigned int)std::string::compare(&v37, 0, -1, "nbsp", 4) )
      {
        v17 = v37;
        v19 = v37 & 1;
LABEL_49:
        v26 = (char *)&v37 + 1;
        if ( v19 )
          v26 = (char *)v38;
        if ( *v26 == 35 )
        {
          if ( v19 )
          {
            if ( *((_QWORD *)&v37 + 1) <= 1u )
              goto LABEL_83;
          }
          else if ( (unsigned __int8)(v17 >> 1) <= 1uLL )
          {
LABEL_83:
            exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
            std::runtime_error::runtime_error(exception, "bad XML. No character code following #");
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          if ( v26[1] == 120 )
          {
            v36 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
            std::runtime_error::runtime_error(v36, "Unable to parse hexidecimal character code");
            __cxa_throw(
              v36,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          std::string::basic_string(&v39, &v37, 1, -1, &v37);
          v30 = (char *)&v39 + 1;
          if ( (v39 & 1) != 0 )
            v30 = nptr;
          v31 = strtol(v30, 0, 10);
          std::string::push_back(a1, (unsigned int)v31);
          if ( (v39 & 1) != 0 )
          {
            v32 = nptr;
            goto LABEL_74;
          }
        }
        else
        {
          std::operator+<char>(v41, "&", &v37);
          v27 = std::string::append(v41, ";");
          nptr = *(char **)(v27 + 16);
          v39 = *(_OWORD *)v27;
          *(_OWORD *)v27 = 0;
          *(_QWORD *)(v27 + 16) = 0;
          if ( (v39 & 1) != 0 )
          {
            v28 = nptr;
            v29 = *((_QWORD *)&v39 + 1);
          }
          else
          {
            v29 = (unsigned __int64)(unsigned __int8)v39 >> 1;
            v28 = (char *)&v39 + 1;
          }
          std::string::append(a1, v28, v29);
          if ( (v39 & 1) != 0 )
            operator delete(nptr);
          if ( (v41[0] & 1) != 0 )
          {
            v32 = ptr;
LABEL_74:
            operator delete(v32);
            if ( (v37 & 1) == 0 )
              goto LABEL_79;
LABEL_78:
            operator delete(v38);
            goto LABEL_79;
          }
        }
        goto LABEL_77;
      }
      std::string::push_back(a1, 32);
LABEL_77:
      if ( (v37 & 1) != 0 )
        goto LABEL_78;
LABEL_79:
      v4 = *a2;
      v33 = (unsigned __int64)*a2 >> 1;
      v6 = (*a2 & 1) == 0;
      v7 = *((_QWORD *)a2 + 1);
      if ( (*a2 & 1) != 0 )
        v33 = *((_QWORD *)a2 + 1);
    }
    while ( v8 < v33 );
  }
  return a1;
}


// Address: 0x1e8a060 | Name: _ZN13TextXmlParser8readTextEb
__m128i *__fastcall TextXmlParser::readText(TextXmlParser *this, __int64 a2, char a3)
{
  void *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  _BYTE *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _BYTE *v13; // rax
  _QWORD *v14; // rdi
  char *v15; // rax
  char v16; // al
  __m128i *v17; // r14
  _QWORD *v18; // rdi
  char *v19; // rsi
  char *v20; // rcx
  _QWORD *v21; // rax
  char *v22; // rdx
  char v23; // r13
  char *v24; // rsi
  char v25; // bp
  char v26; // r14
  char *p_str; // rsi
  char v28; // r15
  _QWORD *v29; // rdi
  _QWORD *v30; // rdi
  char *v31; // rax
  _QWORD *v32; // rdi
  unsigned __int8 *v33; // rax
  int v34; // eax
  _QWORD *v35; // rdi
  __int64 v36; // rax
  _QWORD *v37; // rcx
  _QWORD *v38; // rdi
  __int64 v39; // rdx
  unsigned __int16 v41; // [rsp+4h] [rbp-214h]
  unsigned __int8 v42; // [rsp+6h] [rbp-212h]
  char __str; // [rsp+7h] [rbp-211h] BYREF
  TextXmlParser *v44; // [rsp+8h] [rbp-210h]
  __m128i v45; // [rsp+10h] [rbp-208h] BYREF
  void *ptr; // [rsp+20h] [rbp-1F8h] BYREF
  _QWORD v47[8]; // [rsp+28h] [rbp-1F0h] BYREF
  __int128 v48; // [rsp+68h] [rbp-1B0h]
  void *v49[2]; // [rsp+78h] [rbp-1A0h]
  int v50; // [rsp+88h] [rbp-190h]
  _QWORD v51[18]; // [rsp+90h] [rbp-188h] BYREF
  int v52; // [rsp+120h] [rbp-F8h]
  _QWORD v53[2]; // [rsp+128h] [rbp-F0h] BYREF
  _QWORD v54[18]; // [rsp+138h] [rbp-E0h] BYREF
  int v55; // [rsp+1C8h] [rbp-50h]
  __int64 v56; // [rsp+1D0h] [rbp-48h] BYREF
  unsigned __int8 v57; // [rsp+1D8h] [rbp-40h]
  unsigned __int64 v58; // [rsp+1E0h] [rbp-38h]

  v44 = this;
  v58 = __readfsqword(0x28u);
  v5 = *(void **)(a2 + 8);
  v53[0] = (char *)&`vtable for'std::istream + 24;
  v54[0] = (char *)&`vtable for'std::istream + 64;
  v53[1] = 0;
  std::ios_base::init((std::ios_base *)v54, v5);
  v54[17] = 0;
  v55 = -1;
  std::istream::tellg(v53);
  v7 = v6;
  v57 = 0;
  v56 = 0;
  (*(void (__fastcall **)(_QWORD, __int64 *, __int64))(**(_QWORD **)(a2 + 8) + 64LL))(*(_QWORD *)(a2 + 8), &v56, 9);
  if ( !(v56 ^ 0x41544144435B213CLL | v57 ^ 0x5BLL) )
  {
    v18 = *(_QWORD **)(a2 + 8);
    v19 = (char *)v18[3];
    v20 = (char *)v18[4];
    if ( v19 == v20 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD *))(*v18 + 80LL))(v18);
      v18 = *(_QWORD **)(a2 + 8);
      v21 = v18 + 3;
      v22 = (char *)v18[3];
      v20 = (char *)v18[4];
    }
    else
    {
      v21 = v18 + 3;
      v22 = v19 + 1;
      v18[3] = v19 + 1;
      v23 = *v19;
    }
    LOBYTE(v41) = v23;
    if ( v22 == v20 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD *))(*v18 + 80LL))(v18);
      v18 = *(_QWORD **)(a2 + 8);
      v21 = v18 + 3;
      v24 = (char *)v18[3];
      v20 = (char *)v18[4];
    }
    else
    {
      v24 = v22 + 1;
      *v21 = v22 + 1;
      v25 = *v22;
    }
    HIBYTE(v41) = v25;
    if ( v24 == v20 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD *))(*v18 + 80LL))(v18);
    }
    else
    {
      *v21 = v24 + 1;
      v26 = *v24;
    }
    v42 = v26;
    v51[0] = &off_2875320;
    v45 = (__m128i)(unsigned __int64)&off_28752F8;
    p_str = (char *)v47;
    std::ios_base::init((std::ios_base *)v51, v47);
    v51[17] = 0;
    v52 = -1;
    v45.m128i_i64[0] = (__int64)&off_28751B0;
    v51[0] = off_2875200;
    ptr = &off_28751D8;
    std::streambuf::basic_streambuf(v47);
    v47[0] = &off_28753A8;
    *(_OWORD *)v49 = 0;
    v48 = 0;
    v50 = 24;
    while ( 1 )
    {
      v28 = v25;
      v25 = v26;
      v29 = *(_QWORD **)(a2 + 8);
      if ( v29[3] == v29[4] && (*(unsigned int (__fastcall **)(_QWORD *))(*v29 + 72LL))(v29) == -1 )
        break;
      if ( !(v41 ^ 0x5D5D | v42 ^ 0x3E) )
        break;
      __str = v23;
      p_str = &__str;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&ptr, &__str, 1u);
      LOBYTE(v41) = v28;
      HIBYTE(v41) = v26;
      v30 = *(_QWORD **)(a2 + 8);
      v31 = (char *)v30[3];
      if ( v31 == (char *)v30[4] )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD *))(*v30 + 80LL))(v30);
      }
      else
      {
        v30[3] = v31 + 1;
        v26 = *v31;
      }
      v42 = v26;
      v23 = v28;
    }
    while ( 1 )
    {
      v32 = *(_QWORD **)(a2 + 8);
      v33 = (unsigned __int8 *)v32[3];
      if ( v33 == (unsigned __int8 *)v32[4] )
        v34 = (*(__int64 (__fastcall **)(_QWORD *))(*v32 + 72LL))(v32);
      else
        v34 = *v33;
      if ( v34 == 60 )
      {
LABEL_51:
        v17 = (__m128i *)v44;
        std::stringbuf::str((__int64)v44, (__int64)v47);
        v45.m128i_i64[0] = (__int64)&off_28751B0;
        v51[0] = off_2875200;
        ptr = &off_28751D8;
        v47[0] = &off_28753A8;
        if ( (v48 & 1) != 0 )
          operator delete(v49[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&v45, off_2875218);
        std::ios::~ios();
        goto LABEL_54;
      }
      v35 = *(_QWORD **)(a2 + 8);
      v36 = v35[3];
      if ( v36 != v35[4] )
        break;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v35 + 72LL))(v35) == -1 )
        goto LABEL_51;
      v38 = *(_QWORD **)(a2 + 8);
      v37 = v38 + 3;
      v36 = v38[3];
      v39 = v38[4];
      if ( v36 == v39 )
        (*(void (__fastcall **)(_QWORD *, char *, __int64, _QWORD *))(*v38 + 80LL))(v38, p_str, v39, v37);
      else
LABEL_41:
        *v37 = v36 + 1;
    }
    v37 = v35 + 3;
    goto LABEL_41;
  }
  std::istream::seekg(v53, 0, v7);
  while ( 1 )
  {
    v8 = *(_QWORD **)(a2 + 8);
    v9 = (_BYTE *)v8[3];
    if ( v9 == (_BYTE *)v8[4] )
    {
      LODWORD(v9) = (*(__int64 (__fastcall **)(_QWORD *))(*v8 + 72LL))(v8);
      if ( (_DWORD)v9 == -1 )
        break;
    }
    else
    {
      LOBYTE(v9) = *v9;
    }
    if ( !whitespaces.data[(unsigned __int8)v9] )
      break;
    v10 = *(_QWORD **)(a2 + 8);
    v11 = v10[3];
    if ( v11 == v10[4] )
      (*(void (__fastcall **)(_QWORD *))(*v10 + 80LL))(v10);
    else
      v10[3] = v11 + 1;
  }
  v45 = 0;
  ptr = 0;
  while ( 1 )
  {
    v12 = *(_QWORD **)(a2 + 8);
    v13 = (_BYTE *)v12[3];
    if ( v13 == (_BYTE *)v12[4] )
    {
      LODWORD(v13) = (*(__int64 (__fastcall **)(_QWORD *))(*v12 + 72LL))(v12);
      if ( (_DWORD)v13 == -1 )
        break;
    }
    else
    {
      LOBYTE(v13) = *v13;
    }
    if ( (unsigned __int8)v13 == 60 )
      break;
    v14 = *(_QWORD **)(a2 + 8);
    v15 = (char *)v14[3];
    if ( v15 == (char *)v14[4] )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v14 + 80LL))(v14);
    }
    else
    {
      v14[3] = v15 + 1;
      v16 = *v15;
    }
    std::string::push_back(&v45, (unsigned int)v16);
  }
  if ( !a3 || std::string::find(&v45, 38, 0) == -1 )
  {
    v17 = (__m128i *)v44;
    v44->elements.c.__map_.__first_ = (std::__split_buffer<XmlElement **>::pointer)ptr;
    *v17 = _mm_load_si128(&v45);
    v45 = 0;
    ptr = 0;
  }
  else
  {
    v17 = (__m128i *)v44;
    decodeString((__int64)v44, (unsigned __int8 *)&v45);
    if ( (v45.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
LABEL_54:
  std::istream::~istream(v53);
  return v17;
}


// Address: 0x1e8a6b0 | Name: _ZN13TextXmlWriter22xmlOrCDataEncodedWriteERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS0_12basic_stringIcS3_NS0_9allocatorIcEEEE
void __fastcall TextXmlWriter::xmlOrCDataEncodedWrite(std::ostream *stream, const std::string *textStr)
{
  unsigned __int64 v2; // rdx
  const char *v3; // r15
  char *v4; // r12
  __int64 v5; // rdx
  char *v6; // rbx
  const void *v7; // rax
  size_t v8; // rdx
  char *v9; // rax
  std::ostream *v10; // r14
  size_t v11; // rax
  std::ostream *v12; // rax

  if ( std::string::find(textStr, 10, 0) == -1 )
  {
LABEL_16:
    TextXmlWriter::xmlEncodedWrite(stream, textStr);
    return;
  }
  v2 = *(unsigned __int8 *)textStr;
  v3 = (char *)textStr + 1;
  if ( (v2 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)textStr + 2);
    v5 = *((_QWORD *)textStr + 1);
    if ( v5 < 3 )
      goto LABEL_11;
LABEL_6:
    v6 = &v4[v5];
    v7 = v4;
    while ( 1 )
    {
      v8 = v5 - 2;
      if ( !v8 )
        goto LABEL_11;
      v9 = (char *)memchr(v7, 93, v8);
      if ( !v9 )
        goto LABEL_11;
      if ( !(*(_WORD *)v9 ^ 0x5D5D | (unsigned __int8)v9[2] ^ 0x3E) )
      {
        if ( v9 == v6 || v9 - v4 == -1 )
          goto LABEL_11;
        goto LABEL_16;
      }
      v7 = v9 + 1;
      v5 = v6 - (_BYTE *)v7;
      if ( v6 - (_BYTE *)v7 < 3 )
        goto LABEL_11;
    }
  }
  v5 = v2 >> 1;
  v4 = (char *)textStr + 1;
  if ( v5 >= 3 )
    goto LABEL_6;
LABEL_11:
  v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)stream, "<![CDATA[", 9u);
  if ( (*(_BYTE *)textStr & 1) != 0 )
    v3 = (const char *)*((_QWORD *)textStr + 2);
  v11 = strlen(v3);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v10, v3, v11);
  std::__put_character_sequence<char,std::char_traits<char>>(v12, "]]>", 3u);
}


// Address: 0x1e8a7d0 | Name: _ZN13TextXmlWriter15xmlEncodedWriteERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS0_12basic_stringIcS3_NS0_9allocatorIcEEEE
void __fastcall TextXmlWriter::xmlEncodedWrite(std::ostream *stream, const std::string *textStr)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r15
  char *v5; // r12
  __int64 v6; // rbp
  unsigned __int8 v7; // al
  size_t v8; // rdx
  std::ostream *v9; // rdi
  char *v10; // rsi
  char s[8]; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+10h] [rbp-38h]

  v12 = __readfsqword(0x28u);
  v3 = *(unsigned __int8 *)textStr;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)textStr + 1);
    if ( !v4 )
      return;
  }
  else
  {
    v4 = v3 >> 1;
    if ( !(v3 >> 1) )
      return;
  }
  if ( (v3 & 1) != 0 )
    v5 = (char *)*((_QWORD *)textStr + 2);
  else
    v5 = (char *)textStr + 1;
  v6 = 0;
  do
  {
    v7 = v5[v6];
    switch ( v7 )
    {
      case '"':
        v8 = 6;
        v9 = (std::ostream *)stream;
        v10 = "&quot;";
        break;
      case '&':
        v8 = 5;
        v9 = (std::ostream *)stream;
        v10 = "&amp;";
        break;
      case '\'':
        v8 = 6;
        v9 = (std::ostream *)stream;
        v10 = "&apos;";
        break;
      case '<':
        v8 = 4;
        v9 = (std::ostream *)stream;
        v10 = "&lt;";
        break;
      case '>':
        v8 = 4;
        v9 = (std::ostream *)stream;
        v10 = "&gt;";
        break;
      default:
        if ( v7 <= 0x7Eu && (v7 == 13 || v7 == 10 || v7 > 0x1Fu) )
        {
          s[0] = v5[v6];
          v8 = 1;
          v9 = (std::ostream *)stream;
          v10 = s;
        }
        else
        {
          sprintf(s, "&#%d;", v7);
          v9 = (std::ostream *)stream;
          v10 = s;
          v8 = strlen(s);
        }
        break;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v8);
    ++v6;
  }
  while ( v4 != v6 );
}


// Address: 0x1e8a940 | Name: _ZN13TextXmlWriter12writeOpenTagEPK10XmlElementi
void __fastcall TextXmlWriter::writeOpenTag(TextXmlWriter *this, const XmlElement *element, int depth)
{
  int v5; // ebx
  std::ostream *stream; // rdi
  std::ostream *v7; // rdi
  std::ostream *v8; // rax
  unsigned __int8 *tag; // rsi
  unsigned __int64 v10; // rdx
  size_t v11; // rdx
  const char *v12; // rsi
  XmlAttribute *first; // rbp
  std::ostream *i; // rdi
  std::ostream *v15; // rax
  unsigned __int8 *v16; // rsi
  unsigned __int64 v17; // rdx
  size_t v18; // rdx
  const char *v19; // rsi
  std::ostream *v20; // rax
  std::ostream *v21; // rbx
  std::ostream *v22; // rdi
  XmlNameValuePair v23[3]; // [rsp+0h] [rbp-48h] BYREF

  if ( depth > 0 )
  {
    v5 = depth;
    do
    {
      stream = (std::ostream *)this->stream;
      LOBYTE(v23[0].tag) = 9;
      std::__put_character_sequence<char,std::char_traits<char>>(stream, (const char *)v23, 1u);
      --v5;
    }
    while ( v5 );
  }
  v7 = (std::ostream *)this->stream;
  LOBYTE(v23[0].tag) = 60;
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, (const char *)v23, 1u);
  tag = (unsigned __int8 *)element->tag;
  v10 = *tag;
  if ( (v10 & 1) != 0 )
  {
    v11 = *((_QWORD *)tag + 1);
    v12 = (const char *)*((_QWORD *)tag + 2);
  }
  else
  {
    v12 = (const char *)(tag + 1);
    v11 = v10 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v8, v12, v11);
  first = element->attributes.first;
  for ( i = (std::ostream *)this->stream; first; i = (std::ostream *)this->stream )
  {
    LOBYTE(v23[0].tag) = 32;
    v15 = std::__put_character_sequence<char,std::char_traits<char>>(i, (const char *)v23, 1u);
    v16 = (unsigned __int8 *)first->tag;
    v17 = *v16;
    if ( (v17 & 1) != 0 )
    {
      v18 = *((_QWORD *)v16 + 1);
      v19 = (const char *)*((_QWORD *)v16 + 2);
    }
    else
    {
      v19 = (const char *)(v16 + 1);
      v18 = v17 >> 1;
    }
    v20 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v19, v18);
    std::__put_character_sequence<char,std::char_traits<char>>(v20, "=\"", 2u);
    v21 = this->stream;
    XmlNameValuePair::toString(v23, (XmlWriter *)&first->XmlNameValuePair, this);
    TextXmlWriter::xmlEncodedWrite(v21, (const std::string *)v23);
    if ( ((__int64)v23[0].tag & 1) != 0 )
      operator delete(v23[0].stringValue);
    v22 = (std::ostream *)this->stream;
    LOBYTE(v23[0].tag) = 34;
    std::__put_character_sequence<char,std::char_traits<char>>(v22, (const char *)v23, 1u);
    first = first->next;
  }
  LOBYTE(v23[0].tag) = 62;
  std::__put_character_sequence<char,std::char_traits<char>>(i, (const char *)v23, 1u);
}


// Address: 0x1e8aac0 | Name: _ZN13TextXmlWriter13writeCloseTagEPK10XmlElementi
void __fastcall TextXmlWriter::writeCloseTag(TextXmlWriter *this, const XmlElement *element, int depth)
{
  __int64 v3; // rax
  std::ostream *stream; // rdi
  int v6; // ebp
  std::ostream *v7; // rax
  unsigned __int8 *tag; // rsi
  unsigned __int64 v9; // rdx
  size_t v10; // rdx
  const char *v11; // rsi
  std::ostream *v12; // rax
  char __str[34]; // [rsp+0h] [rbp-22h] BYREF

  *(_WORD *)__str = HIWORD(v3);
  stream = (std::ostream *)this->stream;
  if ( depth > 0 )
  {
    v6 = depth;
    do
    {
      __str[0] = 9;
      std::__put_character_sequence<char,std::char_traits<char>>(stream, __str, 1u);
      stream = (std::ostream *)this->stream;
      --v6;
    }
    while ( v6 );
  }
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(stream, "</", 2u);
  tag = (unsigned __int8 *)element->tag;
  v9 = *tag;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)tag + 1);
    v11 = (const char *)*((_QWORD *)tag + 2);
  }
  else
  {
    v11 = (const char *)(tag + 1);
    v10 = v9 >> 1;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v7, v11, v10);
  __str[1] = 62;
  std::__put_character_sequence<char,std::char_traits<char>>(v12, &__str[1], 1u);
}


// Address: 0x1e8ab60 | Name: _ZN13TextXmlParser9removeTagERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERi
__int64 __fastcall TextXmlParser::removeTag(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned int *a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r12
  unsigned __int8 v14; // r11
  unsigned __int8 *v15; // rsi
  unsigned __int8 *v16; // rbx
  bool v17; // al
  bool v18; // zf
  unsigned int v19; // ebx
  unsigned __int8 *v20; // rdi
  __int64 v21; // rdi

  v6 = *a3;
  v7 = a3 + 1;
  if ( (v6 & 1) != 0 )
    v7 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  if ( whitespaces.data[v7[1]] )
  {
    if ( (v6 & 1) != 0 )
      v8 = *((_QWORD *)a3 + 1);
    else
      v8 = v6 >> 1;
    v11 = (int)v8;
    v10 = 1;
    do
    {
      if ( v10 >= v11 )
        break;
      v12 = v7[++v10];
    }
    while ( whitespaces.data[v12] );
    v9 = v10;
  }
  else
  {
    v9 = 1;
    v10 = 1;
  }
  *a4 = v9;
  v13 = v9;
  v14 = *a3;
  v15 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  v16 = v15;
  if ( (*a3 & 1) == 0 )
    v16 = a3 + 1;
  v17 = (*a3 & 1) == 0;
  v18 = whitespaces.data[v16[v9]] == 0;
  v19 = v9;
  if ( v18 )
  {
    while ( 1 )
    {
      if ( v17 )
        v15 = a3 + 1;
      if ( v15[v13] == 62 )
        break;
      if ( v17 )
      {
        if ( (int)v13 >= v14 >> 1 )
          break;
      }
      else if ( (int)v13 >= *((_DWORD *)a3 + 2) )
      {
        break;
      }
      v19 = v13 + 1;
      *a4 = v13 + 1;
      v14 = *a3;
      v15 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
      v20 = v15;
      if ( (*a3 & 1) == 0 )
        v20 = a3 + 1;
      v17 = (v14 & 1) == 0;
      v21 = v20[++v13];
      if ( whitespaces.data[v21] )
        goto LABEL_27;
    }
    v19 = v13;
  }
LABEL_27:
  std::string::basic_string(a1, a3, v10, (int)(v19 - v9), a3);
  return a1;
}


// Address: 0x1e8aca0 | Name: _ZN13TextXmlParser15parseAttributesERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
XmlElement *__fastcall TextXmlParser::parseAttributes(TextXmlParser *this, const std::string *currentTag)
{
  XmlElement *v2; // r13
  const RBX::Name *v3; // rax
  char *v4; // rdx
  signed int v5; // ebx
  char *v6; // rax
  __int64 i; // rbp
  __int64 v8; // rcx
  __int64 v9; // r15
  int v10; // eax
  int v11; // ebp
  __int64 v12; // rax
  const RBX::Name *v13; // rbp
  std::runtime_error *exception; // rbp
  std::runtime_error *v16; // rbp
  signed int v17; // [rsp+Ch] [rbp-BCh] BYREF
  __int128 v18; // [rsp+10h] [rbp-B8h] BYREF
  void *v19; // [rsp+20h] [rbp-A8h]
  char *v20; // [rsp+28h] [rbp-A0h]
  XmlElement *v21; // [rsp+30h] [rbp-98h]
  _BYTE v22[16]; // [rsp+38h] [rbp-90h] BYREF
  void *v23; // [rsp+48h] [rbp-80h]
  _BYTE v24[16]; // [rsp+50h] [rbp-78h] BYREF
  void *v25; // [rsp+60h] [rbp-68h]
  _BYTE v26[16]; // [rsp+68h] [rbp-60h] BYREF
  void *ptr; // [rsp+78h] [rbp-50h]
  __int128 v28; // [rsp+80h] [rbp-48h] BYREF
  void *v29; // [rsp+90h] [rbp-38h]

  v17 = 0;
  TextXmlParser::removeTag((__int64)v24, (__int64)currentTag, (unsigned __int8 *)currentTag, (unsigned int *)&v17);
  v2 = (XmlElement *)operator new(0x40u);
  v3 = RBX::Name::lookup((const std::string *)v24);
  *(_OWORD *)&v2->next = 0;
  v2->last = 0;
  v2->tag = v3;
  *(_DWORD *)v2->gap8 = 0;
  v2->attributes = 0;
  v4 = (char *)currentTag + 1;
  v5 = v17;
LABEL_3:
  v6 = v4;
  if ( (*(_BYTE *)currentTag & 1) != 0 )
    v6 = (char *)*((_QWORD *)currentTag + 2);
  for ( i = v5; ; v17 = i )
  {
    v8 = (unsigned __int8)v6[i];
    if ( !v6[i] || (_BYTE)v8 == 62 )
      break;
    if ( !whitespaces.data[v8] )
    {
      v20 = v4;
      v9 = std::string::find(currentTag, 61, i);
      std::string::basic_string(v22, currentTag, i, v9 - i, currentTag);
      v21 = v2;
      if ( v9 == -1 )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Unable to parse XML attributes. '=' not found");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v10 = std::string::find(currentTag, 34, ((v9 << 32) + 0x200000000LL) >> 32);
      v11 = v10;
      if ( v10 == -1 )
      {
        v16 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v16, "Unable to parse XML attributes. '\"' not found");
        __cxa_throw(
          v16,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      std::string::basic_string(
        &v18,
        currentTag,
        ((v9 << 32) + 0x200000000LL) >> 32,
        (__int64)(((unsigned __int64)(unsigned int)(~(_DWORD)v9 + v10) << 32) - 0x100000000LL) >> 32,
        currentTag);
      v12 = std::string::find(&v18, 38, 0);
      v2 = v21;
      if ( v12 != -1 )
      {
        decodeString((__int64)&v28, (unsigned __int8 *)&v18);
        if ( (v18 & 1) != 0 )
        {
          *(_BYTE *)v19 = 0;
          *((_QWORD *)&v18 + 1) = 0;
        }
        else
        {
          LOWORD(v18) = 0;
        }
        std::string::reserve(&v18, 0);
        v19 = v29;
        v18 = v28;
      }
      v5 = v11 + 1;
      v17 = v11 + 1;
      v13 = RBX::Name::lookup((const std::string *)v22);
      std::string::basic_string(v26, &v18);
      XmlElement::addAttribute<std::string>((__int64)v2, (__int64)v13, (__int64)v26);
      if ( (v26[0] & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v18 & 1) != 0 )
          goto LABEL_22;
LABEL_19:
        if ( (v22[0] & 1) != 0 )
LABEL_23:
          operator delete(v23);
      }
      else
      {
        if ( (v18 & 1) == 0 )
          goto LABEL_19;
LABEL_22:
        operator delete(v19);
        if ( (v22[0] & 1) != 0 )
          goto LABEL_23;
      }
      v4 = v20;
      goto LABEL_3;
    }
    ++i;
  }
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  return v2;
}


// Address: 0x1e8b080 | Name: _ZN9XmlParserC2EPNSt3__115basic_streambufIcNS0_11char_traitsIcEEEE
void __fastcall XmlParser::XmlParser(XmlParser *this, std::streambuf *buffer)
{
  this->_vptr$XmlParser = (int (**)(void))&off_28DCF58;
  this->buffer = buffer;
  *(_OWORD *)&this->elements.c.__start_ = 0;
  *(_OWORD *)&this->elements.c.__map_.__end_ = 0;
  *(_OWORD *)&this->elements.c.__map_.__first_ = 0;
}


// Address: 0x1e8b0a0 | Name: _ZN13TextXmlParser5parseEv
boost::shared_ptr<XmlElement> *__fastcall TextXmlParser::parse(boost::shared_ptr<XmlElement> *a1, TextXmlParser *this)
{
  int v2; // r12d
  std::streambuf *buffer; // rdi
  TextXmlParser *p_begin; // rdi
  bool v6; // bl
  char v7; // bp
  unsigned __int64 v8; // rax
  XmlElement *v9; // rbp
  char *v10; // rcx
  unsigned __int64 v11; // rcx
  signed __int64 v12; // rdi
  XmlElement *v13; // rsi
  XmlElement *v14; // r13
  XmlElement ***begin; // rax
  char *v16; // rsi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  const RBX::Name *tag; // rbx
  XmlElement *v20; // rbx
  void *v21; // rbp
  XmlAttribute *Attribute; // rax
  bool v23; // al
  unsigned __int64 end; // rax
  bool v25; // bl
  unsigned __int64 v26; // rcx
  std::__tree_node_base<void *> *v27; // rdx
  XmlElement *v28; // rbx
  void *v29; // rbp
  void *v30; // rdi
  char *v31; // rsi
  __int64 v32; // rcx
  std::__tree_node_base<void *> *v33; // rdx
  XmlElement *v34; // rbx
  void *v35; // rbp
  const char *v36; // rsi
  XmlElement *v37; // rbx
  void *v38; // rbp
  char *v39; // rsi
  __int64 v40; // rcx
  XmlElement *v41; // rbx
  void *v42; // rbp
  std::__split_buffer<XmlElement **>::pointer v43; // rcx
  _QWORD *p_first; // rax
  unsigned __int64 v45; // rax
  char *v46; // rdx
  XmlElement ***v47; // rax
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rsi
  RBX *v51; // r14
  const char *first; // rdx
  RBX *v53; // rbp
  RBX *v54; // r14
  XmlElement ***v55; // rdx
  std::runtime_error *exception; // rbp
  bool value; // [rsp+Fh] [rbp-1B9h] BYREF
  __int128 v58; // [rsp+10h] [rbp-1B8h] BYREF
  void *v59; // [rsp+20h] [rbp-1A8h]
  TextXmlParser v60; // [rsp+30h] [rbp-198h] BYREF
  int v61; // [rsp+8Ch] [rbp-13Ch]
  const char *v62; // [rsp+90h] [rbp-138h]
  boost::shared_ptr<XmlElement> *v63; // [rsp+98h] [rbp-130h]
  __int128 v64; // [rsp+A0h] [rbp-128h] BYREF
  void *v65; // [rsp+B0h] [rbp-118h]
  __int128 v66; // [rsp+C0h] [rbp-108h] BYREF
  void *v67; // [rsp+D0h] [rbp-F8h]
  __int128 v68; // [rsp+E0h] [rbp-E8h] BYREF
  void *v69; // [rsp+F0h] [rbp-D8h]
  char *v70; // [rsp+100h] [rbp-C8h]
  char *v71; // [rsp+108h] [rbp-C0h]
  XmlTag *_tag; // [rsp+110h] [rbp-B8h]
  std::deque<XmlElement *> *p_c; // [rsp+118h] [rbp-B0h]
  TextXmlParser v74; // [rsp+120h] [rbp-A8h] BYREF
  void *v75; // [rsp+178h] [rbp-50h]
  char v76; // [rsp+180h] [rbp-48h] BYREF
  void *v77; // [rsp+190h] [rbp-38h]

  v63 = a1;
  buffer = this->buffer;
  if ( *((_QWORD *)buffer + 3) == *((_QWORD *)buffer + 4)
    && (*(unsigned int (__fastcall **)(std::streambuf *))(*(_QWORD *)buffer + 72LL))(buffer) == -1 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "TextXmlParser::parse empty file");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v62 = (char *)&v58 + 1;
  p_c = &this->elements.c;
  _tag = (XmlTag *)name_xsinil;
  v60.elements.c.__start_ = (std::__deque_base<XmlElement *>::size_type)tag_hash;
  v71 = (char *)tag_hash + 1;
  v60.elements.c.__size_.__value_ = (unsigned __int64)tag_null;
  v70 = (char *)tag_null + 1;
  LOBYTE(v2) = 1;
  do
  {
    v58 = 0;
    v59 = 0;
    if ( (v2 & 1) == 0 )
    {
      TextXmlParser::readTag((TextXmlParser *)&v60.elements.c.__map_.__begin_, (__int64)this);
      if ( (v58 & 1) != 0 )
      {
        *(_BYTE *)v59 = 0;
        *((_QWORD *)&v58 + 1) = 0;
      }
      else
      {
        LOWORD(v58) = 0;
      }
      p_begin = (TextXmlParser *)&v58;
      std::string::reserve(&v58, 0);
      v59 = v60.elements.c.__map_.__end_cap_.__value_;
      v58 = *(_OWORD *)&v60.elements.c.__map_.__begin_;
      goto LABEL_20;
    }
    TextXmlParser::readFirstTag((TextXmlParser *)&v60.elements.c.__map_.__begin_, (__int64)this);
    if ( (v58 & 1) != 0 )
    {
      *(_BYTE *)v59 = 0;
      *((_QWORD *)&v58 + 1) = 0;
    }
    else
    {
      LOWORD(v58) = 0;
    }
    std::string::reserve(&v58, 0);
    v59 = v60.elements.c.__map_.__end_cap_.__value_;
    v58 = *(_OWORD *)&v60.elements.c.__map_.__begin_;
    p_begin = (TextXmlParser *)&v60.elements.c.__map_.__begin_;
    std::string::basic_string(&v60.elements.c.__map_.__begin_, &v58, 0, 2, &v58);
    if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) != 0 )
    {
      if ( v60.elements.c.__map_.__end_ != (std::__split_buffer<XmlElement **>::pointer)((char *)&dword_0 + 2) )
        goto LABEL_17;
    }
    else if ( (unsigned __int64)LOBYTE(v60.elements.c.__map_.__begin_) >> 1 != 2 )
    {
LABEL_17:
      v6 = 0;
      if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) == 0 )
        goto LABEL_19;
LABEL_18:
      p_begin = (TextXmlParser *)v60.elements.c.__map_.__end_cap_.__value_;
      operator delete(v60.elements.c.__map_.__end_cap_.__value_);
      goto LABEL_19;
    }
    p_begin = (TextXmlParser *)&v60.elements.c.__map_.__begin_;
    v6 = (unsigned int)std::string::compare(&v60.elements.c.__map_.__begin_, 0, -1, "<?", 2) == 0;
    if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) != 0 )
      goto LABEL_18;
LABEL_19:
    v7 = 2;
    v2 = 0;
    if ( v6 )
      goto LABEL_135;
LABEL_20:
    v8 = this->elements.c.__size_.__value_;
    if ( v8 )
      v9 = this->elements.c.__map_.__begin_[(v8 + this->elements.c.__start_ - 1) >> 9][((_DWORD)v8
                                                                                      + LODWORD(this->elements.c.__start_)
                                                                                      - 1)
                                                                                     & 0x1FF];
    else
      v9 = 0;
    v10 = (char *)&v58 + 1;
    if ( (v58 & 1) != 0 )
      v10 = (char *)v59;
    if ( *v10 != 60 || v10[1] != 47 )
    {
      v61 = v2;
      v14 = TextXmlParser::parseAttributes(p_begin, (const std::string *)&v58);
      begin = this->elements.c.__map_.__begin_;
      v16 = (char *)((((char *)this->elements.c.__map_.__end_ - (char *)begin) << 6) - 1);
      if ( this->elements.c.__map_.__end_ == begin )
        v16 = (char *)((char *)this->elements.c.__map_.__end_ - (char *)begin);
      v17 = this->elements.c.__size_.__value_;
      v18 = v17 + this->elements.c.__start_;
      if ( v16 == (char *)v18 )
      {
        std::deque<XmlElement *>::__add_back_capacity(p_c);
        begin = this->elements.c.__map_.__begin_;
        v17 = this->elements.c.__size_.__value_;
        v18 = v17 + this->elements.c.__start_;
      }
      begin[v18 >> 9][v18 & 0x1FF] = v14;
      this->elements.c.__size_.__value_ = v17 + 1;
      tag = (const RBX::Name *)v14->tag;
      if ( tag != RBX::Reflection::Type::getSingleton<RBX::ContentId>()->tag )
      {
        TextXmlParser::readText(&v74, (__int64)this, 1);
        v20 = v9;
        XmlNameValuePair::clearValue(&v14->XmlNameValuePair);
        v21 = operator new(0x18u);
        std::string::basic_string(v21, &v74);
        v14->int64Value = (int64_t)v21;
        *(_DWORD *)v14->gap8 = 2;
        v9 = v20;
        if ( ((__int64)v74._vptr$XmlParser & 1) != 0 )
          operator delete(v74.elements.c.__map_.__first_);
        goto LABEL_118;
      }
      Attribute = XmlElement::findAttribute(v14, _tag);
      if ( Attribute )
      {
        v23 = XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, &value);
        if ( value && v23 )
          goto LABEL_118;
      }
      TextXmlParser::readText((TextXmlParser *)&v60.elements.c.__map_.__begin_, (__int64)this, 0);
      if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) != 0 )
        end = (unsigned __int64)v60.elements.c.__map_.__end_;
      else
        end = (unsigned __int64)LOBYTE(v60.elements.c.__map_.__begin_) >> 1;
      v25 = 1;
      if ( end )
      {
        if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) == 0 )
          goto LABEL_53;
      }
      else
      {
        v25 = (unsigned int)std::string::compare(&v60.elements.c.__map_.__begin_, 0, -1, &uri_string, 0) != 0;
        if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) == 0 )
        {
LABEL_53:
          if ( v25 )
            goto LABEL_118;
          TextXmlParser::readTag((TextXmlParser *)&v60.elements.c.__map_.__begin_, (__int64)this);
          if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) != 0 )
            v26 = (unsigned __int64)v60.elements.c.__map_.__end_;
          else
            v26 = (unsigned __int64)LOBYTE(v60.elements.c.__map_.__begin_) >> 1;
          std::string::basic_string(
            &v60.legacyHashes,
            &v60.elements.c.__map_.__begin_,
            1,
            v26 - 2,
            &v60.elements.c.__map_.__begin_);
          if ( !(unsigned int)std::string::compare(&v60.legacyHashes, 0, 6, "binary") )
          {
            RBX::StandardOut::printf(MESSAGE_WARNING, "Not reading binary data");
            TextXmlParser::readText((TextXmlParser *)&v76, (__int64)this, 0);
            v28 = v9;
            if ( (v76 & 1) != 0 )
              operator delete(v77);
            v68 = 0;
            v69 = 0;
            XmlNameValuePair::clearValue(&v14->XmlNameValuePair);
            v29 = operator new(0x18u);
            std::string::basic_string(v29, &v68);
            v14->int64Value = (int64_t)v29;
            *(_DWORD *)v14->gap8 = 3;
            v9 = v28;
            if ( (v68 & 1) == 0 )
              goto LABEL_110;
            v30 = v69;
            goto LABEL_109;
          }
          v27 = (std::__tree_node_base<void *> *)((unsigned __int64)*(unsigned __int8 *)v60.elements.c.__start_ >> 1);
          if ( (*(_BYTE *)v60.elements.c.__start_ & 1) != 0 )
            v27 = *(std::__tree_node_base<void *> **)(v60.elements.c.__start_ + 8);
          if ( ((__int64)v60.legacyHashes.__tree_.__begin_node_ & 1) != 0 )
          {
            if ( v27 != v60.legacyHashes.__tree_.__pair1_.__value_.__left_ )
              goto LABEL_80;
          }
          else if ( v27 != (std::__tree_node_base<void *> *)((unsigned __int64)LOBYTE(v60.legacyHashes.__tree_.__begin_node_) >> 1) )
          {
LABEL_80:
            if ( (unsigned int)std::string::compare(&v60.legacyHashes, 0, 3, "url") )
            {
              v33 = (std::__tree_node_base<void *> *)((unsigned __int64)*(unsigned __int8 *)v60.elements.c.__size_.__value_ >> 1);
              if ( (*(_BYTE *)v60.elements.c.__size_.__value_ & 1) != 0 )
                v33 = *(std::__tree_node_base<void *> **)(v60.elements.c.__size_.__value_ + 8);
              if ( ((__int64)v60.legacyHashes.__tree_.__begin_node_ & 1) != 0 )
              {
                if ( v33 != v60.legacyHashes.__tree_.__pair1_.__value_.__left_ )
                  goto LABEL_139;
              }
              else if ( v33 != (std::__tree_node_base<void *> *)((unsigned __int64)LOBYTE(v60.legacyHashes.__tree_.__begin_node_) >> 1) )
              {
                goto LABEL_139;
              }
              v39 = (char *)&v60.legacyHashes.__tree_.__begin_node_ + 1;
              if ( ((__int64)v60.legacyHashes.__tree_.__begin_node_ & 1) != 0 )
                v39 = (char *)v60.legacyHashes.__tree_.__pair3_.__value_;
              if ( (*(_BYTE *)v60.elements.c.__size_.__value_ & 1) != 0 )
              {
                if ( v33 && memcmp(*(const void **)(v60.elements.c.__size_.__value_ + 16), v39, (size_t)v33) )
                  goto LABEL_139;
              }
              else if ( v33 )
              {
                v40 = 0;
                while ( *(_BYTE *)(v60.elements.c.__size_.__value_ + v40 + 1) == v39[v40] )
                {
                  if ( (unsigned __int64)*(unsigned __int8 *)v60.elements.c.__size_.__value_ >> 1 == ++v40 )
                    goto LABEL_107;
                }
LABEL_139:
                v51 = (RBX *)__cxa_allocate_exception(0x10u);
                std::string::basic_string(&v60, &v60.legacyHashes, 0, 32, &v60.legacyHashes);
                if ( ((__int64)v60._vptr$XmlParser & 1) != 0 )
                  first = (const char *)v60.elements.c.__map_.__first_;
                else
                  first = (char *)&v60._vptr$XmlParser + 1;
                RBX::runtime_error(v51, "TextXmlParser::parse - Unknown tag '%s'.", first);
                __cxa_throw(
                  v51,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
LABEL_107:
              v41 = v9;
              v64 = 0;
              v65 = 0;
              XmlNameValuePair::clearValue(&v14->XmlNameValuePair);
              v42 = operator new(0x18u);
              std::string::basic_string(v42, &v64);
              v14->int64Value = (int64_t)v42;
              *(_DWORD *)v14->gap8 = 3;
              v9 = v41;
              if ( (v64 & 1) != 0 )
              {
                v30 = v65;
                goto LABEL_109;
              }
LABEL_110:
              TextXmlParser::readTag(&v60, (__int64)this);
              v43 = v60.elements.c.__map_.__first_;
              if ( ((__int64)v60._vptr$XmlParser & 1) == 0 )
                v43 = (std::__split_buffer<XmlElement **>::pointer)((char *)&v60._vptr$XmlParser + 1);
              if ( *(_BYTE *)v43 != 60 || *((_BYTE *)v43 + 1) != 47 )
              {
                v54 = (RBX *)__cxa_allocate_exception(0x10u);
                std::string::basic_string(&v74.elements.c.__map_.__begin_, &v60, 0, 32, &v60);
                if ( ((__int64)v74.elements.c.__map_.__begin_ & 1) != 0 )
                  v55 = v74.elements.c.__map_.__end_cap_.__value_;
                else
                  v55 = (XmlElement ***)((char *)&v74.elements.c.__map_.__begin_ + 1);
                RBX::runtime_error(v54, "TextXmlParser::parse - '%s' should be a closing tag", (const char *)v55);
                __cxa_throw(
                  v54,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              if ( ((__int64)v60._vptr$XmlParser & 1) != 0 )
              {
                operator delete(v60.elements.c.__map_.__first_);
                if ( ((__int64)v60.legacyHashes.__tree_.__begin_node_ & 1) == 0 )
                  goto LABEL_116;
              }
              else if ( ((__int64)v60.legacyHashes.__tree_.__begin_node_ & 1) == 0 )
              {
LABEL_116:
                if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) != 0 )
LABEL_117:
                  operator delete(v60.elements.c.__map_.__end_cap_.__value_);
LABEL_118:
                v2 = v61;
                if ( v9 )
                {
                  p_first = &v9->first;
                  if ( v9->last )
                    p_first = &v9->last->RBX::Parent<XmlElement>::next;
                  *p_first = v14;
                  v9->last = v14;
                }
                if ( (v58 & 1) != 0 )
                  v45 = *((_QWORD *)&v58 + 1);
                else
                  v45 = (unsigned __int64)(unsigned __int8)v58 >> 1;
                if ( v45 >= 2 )
                {
                  v46 = (char *)&v58 + 1;
                  if ( (v58 & 1) != 0 )
                    v46 = (char *)v59;
                  if ( v46[v45 - 2] == 47 && v46[v45 - 1] == 62 )
                  {
                    v47 = this->elements.c.__map_.__end_;
                    v48 = this->elements.c.__size_.__value_;
                    this->elements.c.__size_.__value_ = v48 - 1;
                    v49 = (((char *)v47 - (char *)this->elements.c.__map_.__begin_) << 6) - 1;
                    if ( v47 == this->elements.c.__map_.__begin_ )
                      v49 = (char *)v47 - (char *)this->elements.c.__map_.__begin_;
                    if ( v49 + 1 - v48 - this->elements.c.__start_ >= 0x400 )
                    {
                      operator delete(*(v47 - 1));
                      --this->elements.c.__map_.__end_;
                    }
                  }
                }
                goto LABEL_134;
              }
              operator delete((void *)v60.legacyHashes.__tree_.__pair3_.__value_);
              if ( ((__int64)v60.elements.c.__map_.__begin_ & 1) == 0 )
                goto LABEL_118;
              goto LABEL_117;
            }
            TextXmlParser::readText(&v60, (__int64)this, 1);
            v36 = (char *)&v60._vptr$XmlParser + 1;
            if ( ((__int64)v60._vptr$XmlParser & 1) != 0 )
              v36 = (const char *)v60.elements.c.__map_.__first_;
            v37 = v9;
            RBX::ContentId::ContentId((RBX::ContentId *)&v74.elements.c.__start_, v36);
            XmlNameValuePair::clearValue(&v14->XmlNameValuePair);
            v38 = operator new(0x18u);
            std::string::basic_string(v38, &v74.elements.c.__start_);
            v14->int64Value = (int64_t)v38;
            *(_DWORD *)v14->gap8 = 3;
            if ( (v74.elements.c.__start_ & 1) != 0 )
              operator delete(v74.legacyHashes.__tree_.__begin_node_);
            v9 = v37;
            if ( ((__int64)v60._vptr$XmlParser & 1) == 0 )
              goto LABEL_110;
            v30 = v60.elements.c.__map_.__first_;
LABEL_109:
            operator delete(v30);
            goto LABEL_110;
          }
          v31 = (char *)&v60.legacyHashes.__tree_.__begin_node_ + 1;
          if ( ((__int64)v60.legacyHashes.__tree_.__begin_node_ & 1) != 0 )
            v31 = (char *)v60.legacyHashes.__tree_.__pair3_.__value_;
          if ( (*(_BYTE *)v60.elements.c.__start_ & 1) != 0 )
          {
            if ( v27 && memcmp(*(const void **)(v60.elements.c.__start_ + 16), v31, (size_t)v27) )
              goto LABEL_80;
          }
          else if ( v27 )
          {
            v32 = 0;
            while ( *(_BYTE *)(v60.elements.c.__start_ + v32 + 1) == v31[v32] )
            {
              if ( (unsigned __int64)*(unsigned __int8 *)v60.elements.c.__start_ >> 1 == ++v32 )
                goto LABEL_86;
            }
            goto LABEL_80;
          }
LABEL_86:
          TextXmlParser::readText((TextXmlParser *)&v74.legacyHashes.__tree_.__pair1_, (__int64)this, 0);
          v34 = v9;
          if ( ((__int64)v74.legacyHashes.__tree_.__pair1_.__value_.__left_ & 1) != 0 )
            operator delete(v75);
          v66 = 0;
          v67 = 0;
          XmlNameValuePair::clearValue(&v14->XmlNameValuePair);
          v35 = operator new(0x18u);
          std::string::basic_string(v35, &v66);
          v14->int64Value = (int64_t)v35;
          *(_DWORD *)v14->gap8 = 3;
          v9 = v34;
          if ( (v66 & 1) == 0 )
            goto LABEL_110;
          v30 = v67;
          goto LABEL_109;
        }
      }
      operator delete(v60.elements.c.__map_.__end_cap_.__value_);
      goto LABEL_53;
    }
    if ( !v9 )
    {
      v53 = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (v58 & 1) != 0 )
        v62 = (const char *)v59;
      RBX::runtime_error(v53, "TextXmlParser::parse - Got close tag %s without open tag.", v62);
      __cxa_throw(
        v53,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v11 = v8 - 1;
    this->elements.c.__size_.__value_ = v8 - 1;
    v12 = (((char *)this->elements.c.__map_.__end_ - (char *)this->elements.c.__map_.__begin_) << 6) - 1;
    if ( this->elements.c.__map_.__end_ == this->elements.c.__map_.__begin_ )
      v12 = (char *)this->elements.c.__map_.__end_ - (char *)this->elements.c.__map_.__begin_;
    if ( v12 + 1 - v8 - this->elements.c.__start_ >= 0x400 )
    {
      operator delete(*((void **)this->elements.c.__map_.__end_ - 1));
      --this->elements.c.__map_.__end_;
      v11 = this->elements.c.__size_.__value_;
    }
    if ( !v11 )
    {
      v13 = v9;
      v7 = 1;
      boost::shared_ptr<XmlElement>::shared_ptr<XmlElement>(v63, v13);
      goto LABEL_135;
    }
LABEL_134:
    v7 = 0;
LABEL_135:
    if ( (v58 & 1) != 0 )
      operator delete(v59);
  }
  while ( ((unsigned __int8)v7 | 2) == 2 );
  return v63;
}


// Address: 0x1e8beb0 | Name: _ZN9XmlWriterC2ERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEE
void __fastcall XmlWriter::XmlWriter(XmlWriter *this, std::ostream *stream)
{
  this->_vptr$XmlWriter = (int (**)(void))&off_28DCF88;
  *(_OWORD *)&this->handles.__tree_.__pair1_.__value_.__left_ = 0;
  this->handles.__tree_.__begin_node_ = &this->handles.__tree_.__pair1_.__value_;
  this->idValidationMap.table_.current_ = 0;
  *(_OWORD *)&this->idValidationMap.table_.bucket_count_ = 0x10u;
  this->idValidationMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->idValidationMap.table_.max_load_ = 0;
  this->stream = stream;
}


// Address: 0x1e8bef0 | Name: _ZN13TextXmlWriter9serializeEPK10XmlElementPKN5boost9unordered13unordered_setIN3RBX12SharedStringENS3_4hashIS7_EENSt3__18equal_toIS7_EENSA_9allocatorIS7_EEEE
void __fastcall TextXmlWriter::serialize(
        TextXmlWriter *this,
        const XmlElement *xmlNode,
        const RBX::SharedStringSet *sharedStrings)
{
  TextXmlWriter::serialize(this, xmlNode, 0, sharedStrings);
}


// Address: 0x1e8bf00 | Name: _ZN13TextXmlWriter9serializeEPK10XmlElementiPKN5boost9unordered13unordered_setIN3RBX12SharedStringENS3_4hashIS7_EENSt3__18equal_toIS7_EENSA_9allocatorIS7_EEEE
void __fastcall TextXmlWriter::serialize(
        TextXmlWriter *this,
        const XmlElement *xmlNode,
        int depth,
        const RBX::SharedStringSet *sharedStrings)
{
  XmlElement *first; // rbx
  std::ostream *stream; // rdi
  std::ostream *v9; // rdi
  int v10; // ebx
  char __str; // [rsp+Eh] [rbp-3Ah] BYREF
  char v12; // [rsp+Fh] [rbp-39h] BYREF
  RBX::SharedStringSet *v13; // [rsp+10h] [rbp-38h]

  if ( xmlNode )
  {
    TextXmlWriter::serializeNode(this, xmlNode, depth);
    first = xmlNode->first;
    if ( first )
    {
      v13 = (RBX::SharedStringSet *)sharedStrings;
      do
      {
        stream = (std::ostream *)this->stream;
        __str = 10;
        std::__put_character_sequence<char,std::char_traits<char>>(stream, &__str, 1u);
        TextXmlWriter::serialize(this, first, depth + 1, 0);
        first = first->next;
      }
      while ( first );
      v9 = (std::ostream *)this->stream;
      v12 = 10;
      std::__put_character_sequence<char,std::char_traits<char>>(v9, &v12, 1u);
      v10 = depth;
      sharedStrings = v13;
      if ( depth )
        goto LABEL_8;
    }
    else
    {
      v10 = 0;
      if ( depth )
      {
LABEL_8:
        TextXmlWriter::writeCloseTag(this, xmlNode, v10);
        return;
      }
    }
    if ( sharedStrings )
      TextXmlWriter::serializeSharedStrings(this, sharedStrings);
    goto LABEL_8;
  }
}


// Address: 0x1e8bfe0 | Name: _ZN13TextXmlWriter13serializeNodeEPK10XmlElementi
void __fastcall TextXmlWriter::serializeNode(TextXmlWriter *this, const XmlElement *xmlNode, int depth)
{
  XmlWriter *v5; // rbp
  unsigned __int64 v6; // rax
  std::ostream *stream; // rbx
  std::ostream *v8; // rdi
  std::ostream *v9; // r14
  std::string *stringValue; // r15
  size_t v11; // rax
  size_t v12; // r12
  char *v13; // rbx
  size_t v14; // rbp
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  XmlNameValuePair v17; // [rsp+0h] [rbp-68h] BYREF
  __int128 dest; // [rsp+20h] [rbp-48h] BYREF
  void *v19; // [rsp+30h] [rbp-38h]

  v5 = (XmlWriter *)&xmlNode->XmlNameValuePair;
  if ( !XmlNameValuePair::isValueType<RBX::ContentId>(&xmlNode->XmlNameValuePair) )
  {
    TextXmlWriter::writeOpenTag(this, xmlNode, depth);
    stream = this->stream;
    XmlNameValuePair::toString(&v17, v5, this);
    TextXmlWriter::xmlOrCDataEncodedWrite(stream, (const std::string *)&v17);
    goto LABEL_6;
  }
  memset(&v17, 0, sizeof(v17));
  XmlNameValuePair::getValue((const XmlNameValuePair *)v5, (RBX::ContentId *)&v17);
  TextXmlWriter::writeOpenTag(this, xmlNode, depth);
  if ( XmlElement::findAttribute(xmlNode, name_xsinil) )
    goto LABEL_6;
  if ( ((__int64)v17.tag & 1) != 0 )
    v6 = *(_QWORD *)v17.gap8;
  else
    v6 = (unsigned __int64)LOBYTE(v17.tag) >> 1;
  v8 = (std::ostream *)this->stream;
  if ( !v6 )
  {
    std::__put_character_sequence<char,std::char_traits<char>>(v8, "<null></null>", 0xDu);
    goto LABEL_6;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v8, "<url>", 5u);
  v9 = this->stream;
  if ( ((__int64)v17.tag & 1) != 0 )
    stringValue = v17.stringValue;
  else
    stringValue = (std::string *)((char *)&v17.tag + 1);
  dest = 0;
  v19 = 0;
  v11 = strlen((const char *)stringValue);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v16 = v15;
    if ( ((__int64)v17.tag & 1) != 0 )
    {
      operator delete(v17.stringValue);
      _Unwind_Resume(v16);
    }
    _Unwind_Resume(v15);
  }
  v12 = v11;
  if ( v11 >= 0x17 )
  {
    v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    v19 = v13;
    *(_QWORD *)&dest = v14 | 1;
    *((_QWORD *)&dest + 1) = v12;
  }
  else
  {
    LOBYTE(dest) = 2 * v11;
    v13 = (char *)&dest + 1;
    if ( !v11 )
      goto LABEL_21;
  }
  memcpy(v13, stringValue, v12);
LABEL_21:
  v13[v12] = 0;
  TextXmlWriter::xmlEncodedWrite(v9, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(v19);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)this->stream, "</url>", 6u);
LABEL_6:
  if ( ((__int64)v17.tag & 1) != 0 )
    operator delete(v17.stringValue);
}


// Address: 0x1e8c200 | Name: _ZN13TextXmlWriter22serializeSharedStringsERKN5boost9unordered13unordered_setIN3RBX12SharedStringENS0_4hashIS4_EENSt3__18equal_toIS4_EENS7_9allocatorIS4_EEEE
void __fastcall TextXmlWriter::serializeSharedStrings(TextXmlWriter *this, const RBX::SharedStringSet *sharedStrings)
{
  std::vector<RBX::SharedString>::size_type size; // rsi
  TextXmlWriter *v4; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdx
  std::ostream *stream; // rdi
  const RBX::SharedString *i; // rbp
  __int128 v8; // xmm0
  std::string *v9; // r15
  char *v10; // r12
  char *v11; // r14
  std::string *v12; // r12
  const RBX::SharedString *v13; // rbx
  const std::string *Contents; // rbp
  char v15; // r13
  const char *v16; // r15
  const std::string *v17; // rax
  base64<char,std::char_traits<char> >::lf v18; // cl
  const char *v19; // rbp
  unsigned __int64 v20; // rsi
  size_t v21; // rsi
  const char *v22; // rsi
  size_t v23; // rdx
  std::ostream *v24; // rax
  unsigned __int64 v25; // rdx
  size_t v26; // rdx
  const char *v27; // rsi
  std::ostream *v28; // rax
  std::ostream *v29; // rdi
  std::ostream *v30; // rdi
  const RBX::SharedString *v31; // rbp
  RBX::SharedString *v32; // rbx
  RBX::SharedString *v33; // rdi
  char v34; // [rsp+Fh] [rbp-149h] BYREF
  std::vector<RBX::SharedString>::const_iterator __position[2]; // [rsp+10h] [rbp-148h] BYREF
  __int64 v36; // [rsp+20h] [rbp-138h]
  char v37[16]; // [rsp+30h] [rbp-128h] BYREF
  void *v38; // [rsp+40h] [rbp-118h]
  __int128 v39; // [rsp+50h] [rbp-108h] BYREF
  void *v40; // [rsp+60h] [rbp-F8h]
  const XmlTag *v41; // [rsp+68h] [rbp-F0h]
  TextXmlWriter *v42; // [rsp+70h] [rbp-E8h]
  const XmlTag *v43; // [rsp+78h] [rbp-E0h]
  std::__wrap_iter<const RBX::SharedString *>::iterator_type v44; // [rsp+80h] [rbp-D8h]
  char v45; // [rsp+88h] [rbp-D0h] BYREF
  void *ptr; // [rsp+98h] [rbp-C0h]
  XmlElement __str; // [rsp+A0h] [rbp-B8h] BYREF
  XmlElement __comp; // [rsp+E0h] [rbp-78h] BYREF

  size = sharedStrings->table_.size_;
  if ( size )
  {
    v4 = this;
    *(_OWORD *)&__position[0].__i = 0;
    v36 = 0;
    std::vector<RBX::SharedString>::reserve((std::vector<RBX::SharedString> *)__position, size);
    if ( sharedStrings->table_.size_ )
      next = sharedStrings->table_.buckets_[sharedStrings->table_.bucket_count_].next_;
    else
      next = 0;
    std::vector<RBX::SharedString>::insert<boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<RBX::SharedString>>>(
      (std::vector<RBX::SharedString> *)__position,
      __position[1],
      (boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<RBX::SharedString> >)next,
      0);
    std::__sort<std::__less<RBX::SharedString,RBX::SharedString> &,RBX::SharedString*>(
      (RBX::SharedString *)__position[0].__i,
      (RBX::SharedString *)__position[1].__i,
      (std::__less<RBX::SharedString,RBX::SharedString> *)&__comp);
    memset(&__comp, 0, 24);
    __comp.tag = tag_SharedStrings;
    *(_DWORD *)__comp.gap8 = 0;
    __comp.attributes = 0;
    TextXmlWriter::writeOpenTag(this, &__comp, 1);
    stream = (std::ostream *)this->stream;
    LOBYTE(__str.next) = 10;
    std::__put_character_sequence<char,std::char_traits<char>>(stream, (const char *)&__str, 1u);
    i = __position[0].__i;
    v44 = __position[1].__i;
    if ( __position[0].__i != __position[1].__i )
    {
      v43 = tag_SharedString;
      v41 = tag_md5;
      v8 = 0;
      v9 = (std::string *)&v39;
      v10 = &v45;
      v42 = v4;
      do
      {
        v11 = v10;
        v12 = v9;
        *(_OWORD *)v37 = v8;
        v38 = 0;
        v13 = i;
        Contents = RBX::SharedString::getContents(i);
        v15 = *(_BYTE *)Contents;
        v16 = (const char *)*((_QWORD *)Contents + 2);
        v17 = RBX::SharedString::getContents(v13);
        v19 = (char *)Contents + 1;
        if ( (v15 & 1) == 0 )
          v16 = v19;
        v20 = *(unsigned __int8 *)v17;
        if ( (v20 & 1) != 0 )
          v21 = *((_QWORD *)v17 + 1);
        else
          v21 = v20 >> 1;
        base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::lf>(
          v16,
          v21,
          (std::string *)v37,
          v18);
        v39 = 0;
        v40 = 0;
        v9 = v12;
        RBX::SharedString::getBase64EncodedMd5Hash(v13, v12);
        memset(&__str, 0, 24);
        __str.tag = v43;
        *(_DWORD *)__str.gap8 = 0;
        __str.attributes = 0;
        v10 = v11;
        std::string::basic_string(v11, v9);
        v4 = v42;
        XmlElement::addAttribute<std::string>((__int64)&__str, (__int64)v41, (__int64)v10);
        if ( (v45 & 1) != 0 )
          operator delete(ptr);
        TextXmlWriter::writeOpenTag(v4, &__str, 2);
        if ( (v37[0] & 1) != 0 )
        {
          v22 = (const char *)v38;
          v23 = *(_QWORD *)&v37[8];
        }
        else
        {
          v23 = (unsigned __int64)(unsigned __int8)v37[0] >> 1;
          v22 = &v37[1];
        }
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v4->stream, v22, v23);
        v24 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v4->stream, "</", 2u);
        v25 = *(unsigned __int8 *)__str.tag;
        if ( (v25 & 1) != 0 )
        {
          v26 = *((_QWORD *)__str.tag + 1);
          v27 = (const char *)*((_QWORD *)__str.tag + 2);
        }
        else
        {
          v27 = (char *)__str.tag + 1;
          v26 = v25 >> 1;
        }
        v28 = std::__put_character_sequence<char,std::char_traits<char>>(v24, v27, v26);
        v34 = 62;
        std::__put_character_sequence<char,std::char_traits<char>>(v28, &v34, 1u);
        v29 = (std::ostream *)v4->stream;
        v34 = 10;
        std::__put_character_sequence<char,std::char_traits<char>>(v29, &v34, 1u);
        XmlElement::~XmlElement(&__str);
        if ( (v39 & 1) != 0 )
          operator delete(v40);
        if ( (v37[0] & 1) != 0 )
          operator delete(v38);
        i = v13 + 1;
        v8 = 0;
      }
      while ( v44 != &v13[1] );
    }
    TextXmlWriter::writeCloseTag(v4, &__comp, 1);
    v30 = (std::ostream *)v4->stream;
    LOBYTE(__str.next) = 10;
    std::__put_character_sequence<char,std::char_traits<char>>(v30, (const char *)&__str, 1u);
    XmlElement::~XmlElement(&__comp);
    v31 = __position[0].__i;
    if ( __position[0].__i )
    {
      v32 = (RBX::SharedString *)__position[1].__i;
      if ( __position[1].__i == __position[0].__i )
      {
        v33 = (RBX::SharedString *)__position[0].__i;
      }
      else
      {
        do
        {
          --v32;
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v32->flyweight.h);
        }
        while ( v31 != v32 );
        v33 = (RBX::SharedString *)__position[0].__i;
      }
      __position[1].__i = v31;
      operator delete(v33);
    }
  }
}


// Address: 0x1e8c680 | Name: _ZN13TextXmlWriter40legacy_addSharedStringsAsElementChildrenEP10XmlElementRKN5boost9unordered13unordered_setIN3RBX12SharedStringENS2_4hashIS6_EENSt3__18equal_toIS6_EENS9_9allocatorIS6_EEEE
void __fastcall TextXmlWriter::legacy_addSharedStringsAsElementChildren(
        XmlElement *xmlNode,
        const RBX::SharedStringSet *sharedStrings)
{
  std::vector<RBX::SharedString>::size_type size; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdx
  XmlElement *v5; // r15
  const XmlTag *v6; // rax
  _QWORD *p_first; // rax
  RBX::SharedString *i; // rbp
  const std::string *Contents; // rbx
  char v10; // r13
  const char *v11; // rbp
  const std::string *v12; // rax
  base64<char,std::char_traits<char> >::lf v13; // cl
  const char *v14; // rbx
  unsigned __int64 v15; // rsi
  size_t v16; // rsi
  const XmlNameValuePair *v17; // r13
  _QWORD *p_next; // rax
  void *v19; // rbp
  RBX::SharedString *v20; // rbp
  RBX::SharedString *v21; // rbx
  RBX::SharedString *v22; // rdi
  std::vector<RBX::SharedString>::const_iterator __position[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+10h] [rbp-C8h]
  RBX::SharedString *v25; // [rsp+18h] [rbp-C0h]
  std::__less<RBX::SharedString,RBX::SharedString> __comp[16]; // [rsp+20h] [rbp-B8h] BYREF
  void *v27; // [rsp+30h] [rbp-A8h]
  __int128 v28; // [rsp+40h] [rbp-98h] BYREF
  void *v29; // [rsp+50h] [rbp-88h]
  const XmlTag *v30; // [rsp+58h] [rbp-80h]
  RBX::Parent<XmlElement> *v31; // [rsp+60h] [rbp-78h]
  const XmlTag *v32; // [rsp+68h] [rbp-70h]
  std::__wrap_iter<const RBX::SharedString *>::iterator_type v33; // [rsp+70h] [rbp-68h]
  _BYTE v34[16]; // [rsp+78h] [rbp-60h] BYREF
  void *v35; // [rsp+88h] [rbp-50h]
  _BYTE v36[16]; // [rsp+90h] [rbp-48h] BYREF
  void *ptr; // [rsp+A0h] [rbp-38h]

  size = sharedStrings->table_.size_;
  if ( size )
  {
    *(_OWORD *)&__position[0].__i = 0;
    v24 = 0;
    std::vector<RBX::SharedString>::reserve((std::vector<RBX::SharedString> *)__position, size);
    if ( sharedStrings->table_.size_ )
      next = sharedStrings->table_.buckets_[sharedStrings->table_.bucket_count_].next_;
    else
      next = 0;
    std::vector<RBX::SharedString>::insert<boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<RBX::SharedString>>>(
      (std::vector<RBX::SharedString> *)__position,
      __position[1],
      (boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<RBX::SharedString> >)next,
      0);
    std::__sort<std::__less<RBX::SharedString,RBX::SharedString> &,RBX::SharedString*>(
      (RBX::SharedString *)__position[0].__i,
      (RBX::SharedString *)__position[1].__i,
      __comp);
    v5 = (XmlElement *)operator new(0x40u);
    v6 = tag_SharedStrings;
    *(_OWORD *)&v5->next = 0;
    v5->last = 0;
    v5->tag = v6;
    *(_DWORD *)v5->gap8 = 0;
    v5->attributes = 0;
    p_first = &xmlNode->first;
    if ( xmlNode->last )
      p_first = &xmlNode->last->RBX::Parent<XmlElement>::next;
    *p_first = v5;
    xmlNode->last = v5;
    i = (RBX::SharedString *)__position[0].__i;
    v33 = __position[1].__i;
    if ( __position[0].__i != __position[1].__i )
    {
      v32 = tag_SharedString;
      v31 = &v5->RBX::Parent<XmlElement>;
      v30 = tag_md5;
      do
      {
        *(_OWORD *)&__comp[0].gap0 = 0;
        v27 = 0;
        v25 = i;
        Contents = RBX::SharedString::getContents(i);
        v10 = *(_BYTE *)Contents;
        v11 = (const char *)*((_QWORD *)Contents + 2);
        v12 = RBX::SharedString::getContents(v25);
        v14 = (char *)Contents + 1;
        if ( (v10 & 1) == 0 )
          v11 = v14;
        v15 = *(unsigned __int8 *)v12;
        if ( (v15 & 1) != 0 )
          v16 = *((_QWORD *)v12 + 1);
        else
          v16 = v15 >> 1;
        base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::lf>(
          v11,
          v16,
          (std::string *)__comp,
          v13);
        v28 = 0;
        v29 = 0;
        RBX::SharedString::getBase64EncodedMd5Hash(v25, (std::string *)&v28);
        v17 = (const XmlNameValuePair *)operator new(0x40u);
        *(_OWORD *)&v17->tag = 0;
        v17->int64Value = 0;
        v17[1].tag = v32;
        *(_DWORD *)v17[1].gap8 = 0;
        *(_OWORD *)&v17[2].tag = 0;
        p_next = &v5->last->RBX::Parent<XmlElement>::next;
        if ( !p_next )
          p_next = &v31->first;
        *p_next = v17;
        v5->last = (XmlElement *)v17;
        std::string::basic_string(v36, &v28);
        XmlElement::addAttribute<std::string>((__int64)v17, (__int64)v30, (__int64)v36);
        if ( (v36[0] & 1) != 0 )
          operator delete(ptr);
        std::string::basic_string(v34, __comp);
        XmlNameValuePair::clearValue(v17 + 1);
        v19 = operator new(0x18u);
        std::string::basic_string(v19, v34);
        v17[1].int64Value = (int64_t)v19;
        *(_DWORD *)v17[1].gap8 = 2;
        if ( (v34[0] & 1) != 0 )
          operator delete(v35);
        v20 = v25;
        if ( (v28 & 1) != 0 )
          operator delete(v29);
        if ( (__comp[0].gap0 & 1) != 0 )
          operator delete(v27);
        i = v20 + 1;
      }
      while ( v33 != i );
      i = (RBX::SharedString *)__position[0].__i;
    }
    if ( i )
    {
      v21 = (RBX::SharedString *)__position[1].__i;
      if ( __position[1].__i == i )
      {
        v22 = i;
      }
      else
      {
        do
        {
          --v21;
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v21->flyweight.h);
        }
        while ( i != v21 );
        v22 = (RBX::SharedString *)__position[0].__i;
      }
      __position[1].__i = i;
      operator delete(v22);
    }
  }
}


// Address: 0x1e8f6b0 | Name: _GLOBAL__sub_I_XmlSerializer.cpp
void __cdecl GLOBAL__sub_I_XmlSerializer_cpp()
{
  qword_2AB0810 = (__int64)boost::system::generic_category();
  qword_2AB0818 = (__int64)boost::system::generic_category();
  qword_2AB0820 = (__int64)boost::system::system_category();
  *(_OWORD *)whitespaces.data = 0;
  *(_OWORD *)&whitespaces.data[240] = 0;
  *(_OWORD *)&whitespaces.data[224] = 0;
  *(_OWORD *)&whitespaces.data[208] = 0;
  *(_OWORD *)&whitespaces.data[192] = 0;
  *(_OWORD *)&whitespaces.data[176] = 0;
  *(_OWORD *)&whitespaces.data[160] = 0;
  *(_OWORD *)&whitespaces.data[144] = 0;
  *(_OWORD *)&whitespaces.data[128] = 0;
  *(_OWORD *)&whitespaces.data[112] = 0;
  *(_OWORD *)&whitespaces.data[96] = 0;
  *(_OWORD *)&whitespaces.data[80] = 0;
  *(_OWORD *)&whitespaces.data[64] = 0;
  *(_OWORD *)&whitespaces.data[48] = 0;
  *(_OWORD *)&whitespaces.data[32] = 0;
  *(_OWORD *)&whitespaces.data[16] = 0;
  whitespaces.data[10] = 1;
  whitespaces.data[9] = 1;
  whitespaces.data[32] = 1;
  whitespaces.data[13] = 1;
  whitespaces.data[12] = 1;
}


