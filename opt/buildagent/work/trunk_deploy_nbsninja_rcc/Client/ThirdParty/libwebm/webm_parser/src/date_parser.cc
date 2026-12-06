// Address: 0x22c8820 | Name: _ZN4webm10DateParserC2El
void __fastcall webm::DateParser::DateParser(webm::DateParser *this, int64_t default_value)
{
  this->_vptr$Parser = (int (**)(void))&off_29B7100;
  this->default_value_ = default_value;
  this->num_bytes_remaining_ = -1;
}


// Address: 0x22c8840 | Name: _ZN4webm10DateParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::DateParser::Init(
        webm::DateParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax

  size = metadata->size;
  if ( (size | 8) != 8 )
    return (webm::Status)-1026;
  this->num_bytes_remaining_ = size;
  result.code = 0;
  if ( size )
    this->value_ = 0;
  else
    this->value_ = this->default_value_;
  return result;
}


// Address: 0x22c8880 | Name: _ZN4webm10DateParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::DateParser::Feed(
        webm::DateParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r15d
  unsigned int v9; // ebp
  webm::Status v10; // eax
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  code = -1026;
  if ( num_bytes_remaining <= 8 )
  {
    code = 0;
    if ( num_bytes_remaining )
    {
      v9 = num_bytes_remaining + 1;
      while ( 1 )
      {
        v10.code = webm::ReadByte(reader, byte).code;
        if ( v10.code )
          break;
        ++*num_bytes_read;
        this->value_ = (this->value_ << 8) | byte[0];
        if ( (int)--v9 <= 1 )
          goto LABEL_8;
      }
      code = v10.code;
    }
  }
LABEL_8:
  this->num_bytes_remaining_ -= *(_DWORD *)num_bytes_read;
  return (webm::Status)code;
}


