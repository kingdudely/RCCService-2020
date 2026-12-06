// Address: 0x22ad1e0 | Name: _ZN4webm10ByteParserINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEED2Ev
void __fastcall webm::ByteParser<std::string>::~ByteParser(webm::ByteParser<std::string > *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x22ad2f0 | Name: _ZN4webm10ByteParserINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::ByteParser<std::string>::Init(
        webm::ByteParser<std::string > *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  uint64_t size; // rsi
  webm::Status v7; // ebp
  soap *v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax

  size = metadata->size;
  if ( size == -1 )
    return (webm::Status)-1026;
  v7.code = -1029;
  if ( size <= 0xFFFFFFFFFFFFFFEFLL )
  {
    v9 = (soap *)((char *)this + 8);
    if ( size )
    {
      v7.code = 0;
      std::string::resize(v9, size, 0);
      *((_QWORD *)this + 7) = 0;
    }
    else
    {
      std::string::operator=(v9, (_DWORD)this + 32, max_size, v3, v4, v5);
      v10 = *((unsigned __int8 *)this + 32);
      if ( (v10 & 1) != 0 )
        v11 = *((_QWORD *)this + 5);
      else
        v11 = v10 >> 1;
      *((_QWORD *)this + 7) = v11;
      return 0;
    }
  }
  return v7;
}


// Address: 0x22ad360 | Name: _ZN4webm10ByteParserINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEED0Ev
void __fastcall webm::ByteParser<std::string>::~ByteParser(webm::ByteParser<std::string > *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22ad3a0 | Name: _ZN4webm10ByteParserINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::ByteParser<std::string>::Feed(
        webm::ByteParser<std::string > *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  unsigned __int64 v9; // rdx
  webm::Status v10; // r14d
  unsigned __int8 *i; // r13
  __int64 v12; // rdx
  __int64 v13; // rsi
  webm::Status v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int8 *v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD v21[7]; // [rsp+0h] [rbp-38h] BYREF

  v21[0] = v4;
  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_BYTE *)this + 8);
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)this + 2);
  else
    v9 = (unsigned __int64)v8 >> 1;
  v10.code = 0;
  if ( v7 != v9 )
  {
    for ( i = (unsigned __int8 *)this + 8; ; v8 = *i )
    {
      v21[0] = 0;
      if ( (v8 & 1) != 0 )
      {
        v12 = v7 + *((_QWORD *)this + 3);
        v13 = *((_QWORD *)this + 2);
      }
      else
      {
        v12 = (__int64)&i[v7 + 1];
        v13 = v8 >> 1;
      }
      v14.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                   reader,
                   v13 - v7,
                   v12,
                   v21);
      v15 = v21[0];
      *num_bytes_read += v21[0];
      v7 = *((_QWORD *)this + 7) + v15;
      *((_QWORD *)this + 7) = v7;
      if ( v14.code != -1 )
        break;
    }
    if ( !v14.code )
    {
      while ( 1 )
      {
        v18 = *i;
        if ( (v18 & 1) != 0 )
        {
          if ( !*((_QWORD *)this + 2) )
            return v10;
        }
        else if ( !(v18 >> 1) )
        {
          return v10;
        }
        if ( (v18 & 1) != 0 )
        {
          if ( *(_BYTE *)(*((_QWORD *)this + 3) + *((_QWORD *)this + 2) - 1LL) )
            return v10;
        }
        else if ( i[v18 >> 1] )
        {
          return v10;
        }
        if ( (v18 & 1) != 0 )
        {
          v16 = *((_QWORD *)this + 2) - 1LL;
          *((_QWORD *)this + 2) = v16;
          v17 = (unsigned __int8 *)(*((_QWORD *)this + 3) + v16);
        }
        else
        {
          v19 = (unsigned __int8)v18 >> 1;
          *i = 2 * (v19 - 1);
          v17 = &i[v19];
        }
        *v17 = 0;
      }
    }
    return v14;
  }
  return v10;
}


// Address: 0x22b5db0 | Name: _ZN4webm10ByteParserINSt3__16vectorIhNS1_9allocatorIhEEEEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::ByteParser<std::vector<unsigned char>>::Init(
        webm::ByteParser<std::vector<unsigned char> > *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rax
  std::vector<unsigned char> *v5; // rdi
  __int64 v6; // rcx
  uint64_t v7; // rdx

  size = metadata->size;
  if ( size == -1 )
    return (webm::Status)-1026;
  v5 = (webm::ByteParser<std::vector<unsigned char> > *)((char *)this + 8);
  if ( (size & 0x8000000000000000LL) != 0LL )
    return (webm::Status)-1029;
  if ( size )
  {
    v6 = *((_QWORD *)this + 1);
    v7 = *((_QWORD *)this + 2) - v6;
    if ( size <= v7 )
    {
      if ( size < v7 )
        *((_QWORD *)this + 2) = size + v6;
    }
    else
    {
      std::vector<unsigned char>::__append(v5, size - v7);
    }
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    std::vector<unsigned char>::assign<unsigned char *>(
      v5,
      *((unsigned __int8 **)this + 4),
      *((unsigned __int8 **)this + 5));
    *((_QWORD *)this + 7) = *((_QWORD *)this + 5) - *((_QWORD *)this + 4);
  }
  return 0;
}


// Address: 0x22b5e30 | Name: _ZN4webm10ByteParserINSt3__16vectorIhNS1_9allocatorIhEEEEED0Ev
void __fastcall webm::ByteParser<std::vector<unsigned char>>::~ByteParser(
        webm::ByteParser<std::vector<unsigned char> > *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x22b5e70 | Name: _ZN4webm10ByteParserINSt3__16vectorIhNS1_9allocatorIhEEEEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::ByteParser<std::vector<unsigned char>>::Feed(
        webm::ByteParser<std::vector<unsigned char> > *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  webm::Status result; // eax
  __int64 v11; // rdx
  _QWORD v12[5]; // [rsp+0h] [rbp-28h] BYREF

  v12[0] = v4;
  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  result.code = 0;
  if ( v7 != v9 - v8 )
  {
    while ( 1 )
    {
      v12[0] = 0;
      result.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                      reader,
                      v9 - (v8 + v7),
                      v8 + v7,
                      v12);
      v11 = v12[0];
      *num_bytes_read += v12[0];
      v7 = *((_QWORD *)this + 7) + v11;
      *((_QWORD *)this + 7) = v7;
      if ( result.code != -1 )
        break;
      v8 = *((_QWORD *)this + 1);
      v9 = *((_QWORD *)this + 2);
    }
  }
  return result;
}


// Address: 0x22bc490 | Name: _ZN4webm10ByteParserINSt3__16vectorIhNS1_9allocatorIhEEEEED2Ev
void __fastcall webm::ByteParser<std::vector<unsigned char>>::~ByteParser(
        webm::ByteParser<std::vector<unsigned char> > *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
}


