// Address: 0x22c8920 | Name: _ZN4webm11FloatParserC2Ed
void __fastcall webm::FloatParser::FloatParser(webm::FloatParser *this, double a2, double default_value)
{
  this->_vptr$Parser = (int (**)(void))&off_29B7170;
  this->default_value_ = a2;
  this->num_bytes_remaining_ = -1;
}


// Address: 0x22c8940 | Name: _ZN4webm11FloatParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::FloatParser::Init(
        webm::FloatParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax

  size = metadata->size;
  if ( size == 8 || size == 4 )
  {
    this->uint64_value_ = 0;
  }
  else
  {
    result.code = -1026;
    if ( size )
      return result;
    this->value_ = this->default_value_;
  }
  this->num_bytes_remaining_ = size;
  this->use_32_bits_ = size == 4;
  return 0;
}


// Address: 0x22c8980 | Name: _ZN4webm11FloatParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::FloatParser::Feed(
        webm::FloatParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  unsigned int num_bytes_remaining; // ebp
  webm::Status result; // eax
  unsigned int v8; // ebp
  bool v9; // zf
  uint8_t byte[41]; // [rsp+Fh] [rbp-29h] BYREF

  num_bytes_remaining = this->num_bytes_remaining_;
  if ( !num_bytes_remaining )
    return 0;
  *num_bytes_read = 0;
  result.code = -1026;
  if ( num_bytes_remaining <= 8 )
  {
    v8 = num_bytes_remaining + 1;
    while ( 1 )
    {
      result.code = webm::ReadByte(reader, byte).code;
      if ( result.code )
        break;
      ++*num_bytes_read;
      this->uint64_value_ = (this->uint64_value_ << 8) | byte[0];
      if ( (int)--v8 <= 1 )
      {
        result.code = 0;
        break;
      }
    }
  }
  v9 = this->num_bytes_remaining_ == *(_DWORD *)num_bytes_read;
  this->num_bytes_remaining_ -= *(_DWORD *)num_bytes_read;
  if ( v9 )
  {
    if ( this->use_32_bits_ )
      this->value_ = *(float *)&this->uint64_value_;
    else
      *(_QWORD *)&this->value_ = this->uint64_value_;
  }
  return result;
}


