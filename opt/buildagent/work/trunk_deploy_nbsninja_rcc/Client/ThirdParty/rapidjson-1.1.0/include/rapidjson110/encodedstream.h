// Address: 0x2792270 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseValueILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rax

  src = is->is_->src_;
  if ( src == is->is_->end_ )
  {
LABEL_6:
    rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNumber<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
      this,
      is,
      handler);
  }
  else
  {
    switch ( *src )
    {
      case '[':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseArray<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case '\\':
      case ']':
      case '^':
      case '_':
      case '`':
      case 'a':
      case 'b':
      case 'c':
      case 'd':
      case 'e':
      case 'g':
      case 'h':
      case 'i':
      case 'j':
      case 'k':
      case 'l':
      case 'm':
      case 'o':
      case 'p':
      case 'q':
      case 'r':
      case 's':
      case 'u':
      case 'v':
      case 'w':
      case 'x':
      case 'y':
      case 'z':
        goto LABEL_6;
      case 'f':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseFalse<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case 'n':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNull<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case 't':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseTrue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case '{':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseObject<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      default:
        if ( *src != 34 )
          goto LABEL_6;
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler,
          0);
        break;
    }
  }
}


// Address: 0x27969a0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseValueILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rax

  src = is->is_->src_;
  if ( src == is->is_->end_ )
  {
LABEL_6:
    rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNumber<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
      this,
      is,
      handler);
  }
  else
  {
    switch ( *src )
    {
      case '[':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseArray<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case '\\':
      case ']':
      case '^':
      case '_':
      case '`':
      case 'a':
      case 'b':
      case 'c':
      case 'd':
      case 'e':
      case 'g':
      case 'h':
      case 'i':
      case 'j':
      case 'k':
      case 'l':
      case 'm':
      case 'o':
      case 'p':
      case 'q':
      case 'r':
      case 's':
      case 'u':
      case 'v':
      case 'w':
      case 'x':
      case 'y':
      case 'z':
        goto LABEL_6;
      case 'f':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseFalse<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case 'n':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNullOrNaN<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case 't':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseTrue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case '{':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseObject<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      default:
        if ( *src != 34 )
          goto LABEL_6;
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler,
          0);
        break;
    }
  }
}


// Address: 0x2799290 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE25SkipWhitespaceAndCommentsILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEEEEvRT0_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is)
{
  rapidjson110::MemoryStream *v2; // rax
  const rapidjson110::MemoryStream::Ch *src; // rdx
  const rapidjson110::MemoryStream::Ch *end; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rsi
  __int64 v7; // r9
  _BYTE *v8; // rsi
  const rapidjson110::MemoryStream::Ch *v9; // rdx
  const rapidjson110::MemoryStream::Ch *v10; // r8
  const rapidjson110::MemoryStream::Ch *v11; // rsi
  unsigned __int64 v12; // rsi
  const rapidjson110::MemoryStream::Ch *v13; // rdx
  const rapidjson110::MemoryStream::Ch *v14; // rsi
  size_t v16; // r8
  size_t v17; // rsi

  v2 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
  {
    v5 = 0x100002600LL;
    while ( 1 )
    {
      v6 = *(unsigned __int8 *)src;
      if ( v6 > 0x20 || !_bittest64(&v5, v6) )
        break;
      v2->src_ = ++src;
      if ( end == src )
        return;
    }
  }
  if ( src != end )
  {
    v7 = 0x100002600LL;
    do
    {
      if ( *src != 47 )
        return;
      v8 = src + 1;
      v2->src_ = src + 1;
      if ( src + 1 == end )
        goto LABEL_43;
      if ( *v8 == 42 )
      {
        v9 = src + 2;
        v2->src_ = v9;
        if ( v9 == end )
        {
          v10 = v9;
          goto LABEL_42;
        }
        v10 = v9;
        while ( 1 )
        {
          if ( *v9 == 42 )
          {
            v11 = v9 + 1;
            v2->src_ = v9 + 1;
            if ( v9 + 1 == end )
            {
              v10 = v9 + 1;
LABEL_42:
              v16 = v10 - v2->begin_;
              this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorUnspecificSyntaxError;
              this->parseResult_.offset_ = v16;
              return;
            }
            if ( *v11 == 47 )
            {
              src = v9 + 2;
              v2->src_ = src;
              goto LABEL_25;
            }
            v10 = v9 + 1;
          }
          else
          {
            if ( !*v9 )
              goto LABEL_42;
            if ( v9 != end )
            {
              v2->src_ = ++v9;
              v10 = v9;
            }
            v11 = v9;
          }
          v9 = v11;
          if ( v11 == end )
            goto LABEL_42;
        }
      }
      if ( *v8 != 47 )
      {
LABEL_43:
        v17 = v8 - v2->begin_;
        this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorUnspecificSyntaxError;
        this->parseResult_.offset_ = v17;
        return;
      }
      v13 = src + 2;
      v2->src_ = v13;
      v14 = v13;
      do
      {
        if ( end == v14 )
          return;
        if ( !*v14 )
        {
          src = v14;
          if ( v14 != end )
            goto LABEL_26;
          return;
        }
        src = v14 + 1;
        v2->src_ = v14 + 1;
      }
      while ( *v14++ != 10 );
LABEL_25:
      if ( src == end )
        return;
LABEL_26:
      while ( 1 )
      {
        v12 = *(unsigned __int8 *)src;
        if ( v12 > 0x20 || !_bittest64(&v7, v12) )
          break;
        v2->src_ = ++src;
        if ( end == src )
          return;
      }
    }
    while ( end != src );
  }
}


// Address: 0x2799410 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseValueILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rax

  src = is->is_->src_;
  if ( src == is->is_->end_ )
  {
LABEL_6:
    rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNumber<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
      this,
      is,
      handler);
  }
  else
  {
    switch ( *src )
    {
      case '[':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseArray<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case '\\':
      case ']':
      case '^':
      case '_':
      case '`':
      case 'a':
      case 'b':
      case 'c':
      case 'd':
      case 'e':
      case 'g':
      case 'h':
      case 'i':
      case 'j':
      case 'k':
      case 'l':
      case 'm':
      case 'o':
      case 'p':
      case 'q':
      case 'r':
      case 's':
      case 'u':
      case 'v':
      case 'w':
      case 'x':
      case 'y':
      case 'z':
        goto LABEL_6;
      case 'f':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseFalse<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case 'n':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNullOrNaN<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case 't':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseTrue<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      case '{':
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseObject<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        break;
      default:
        if ( *src != 34 )
          goto LABEL_6;
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler,
          0);
        break;
    }
  }
}


