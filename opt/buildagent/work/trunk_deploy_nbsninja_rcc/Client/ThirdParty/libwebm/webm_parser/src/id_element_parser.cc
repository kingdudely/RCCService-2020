// Address: 0x22c8a40 | Name: _ZN4webm15IdElementParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IdElementParser::Init(
        webm::IdElementParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax

  size = metadata->size;
  result.code = -1026;
  if ( size - 1 <= 3 )
  {
    this->num_bytes_remaining_ = size;
    this->value_ = 0;
    return 0;
  }
  return result;
}


// Address: 0x22c8a60 | Name: _ZN4webm15IdElementParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::IdElementParser::Feed(
        webm::IdElementParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  uint64_t v7; // rcx
  unsigned int v10; // ebp
  webm::Status v11; // eax
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  code = 0;
  if ( num_bytes_remaining <= 4 )
  {
    if ( num_bytes_remaining )
    {
      v10 = num_bytes_remaining + 1;
      while ( 1 )
      {
        v11.code = webm::ReadByte(reader, byte).code;
        if ( v11.code )
          break;
        v7 = *num_bytes_read + 1;
        *num_bytes_read = v7;
        this->value_ = (this->value_ << 8) | byte[0];
        if ( (int)--v10 <= 1 )
          goto LABEL_10;
      }
      v7 = *num_bytes_read;
      code = v11.code;
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  else
  {
    code = -1026;
    LODWORD(v7) = 0;
  }
LABEL_10:
  this->num_bytes_remaining_ -= v7;
  return (webm::Status)code;
}


