// Address: 0x22aead0 | Name: _ZN4webm8IdParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::IdParser::Feed(
        webm::IdParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  uint64_t *v4; // r12
  unsigned int num_bytes_remaining; // ebx
  webm::Id *p_id; // r14
  webm::Status result; // eax
  __int64 v9; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rbp
  uint8_t byte; // [rsp+Eh] [rbp-3Ah] BYREF
  uint8_t v13; // [rsp+Fh] [rbp-39h] BYREF
  uint64_t *v14; // [rsp+10h] [rbp-38h]

  v4 = num_bytes_read;
  *num_bytes_read = 0;
  num_bytes_remaining = this->num_bytes_remaining_;
  if ( num_bytes_remaining == -1 )
  {
    result.code = webm::ReadByte(reader, &byte).code;
    if ( result.code )
      return result;
    ++*v4;
    result.code = -1025;
    if ( byte < 0x10u )
      return result;
    num_bytes_remaining = webm::CountLeadingZeros(byte);
    this->num_bytes_remaining_ = num_bytes_remaining;
    p_id = &this->id_;
    this->id_ = byte;
  }
  else
  {
    p_id = &this->id_;
  }
  result.code = 0;
  if ( num_bytes_remaining <= 4 )
  {
    if ( num_bytes_remaining )
    {
      v14 = v4;
      v10 = num_bytes_remaining + 1;
      v11 = 0;
      while ( 1 )
      {
        result.code = webm::ReadByte(reader, &v13).code;
        if ( result.code )
          break;
        *p_id = (*p_id << 8) | v13;
        if ( (int)(v10 + --v11) <= 1 )
        {
          v9 = -v11;
          result.code = 0;
          goto LABEL_15;
        }
      }
      v9 = -v11;
LABEL_15:
      v4 = v14;
    }
    else
    {
      v9 = 0;
    }
  }
  else
  {
    result.code = -1026;
    v9 = 0;
  }
  *v4 += v9;
  this->num_bytes_remaining_ -= v9;
  return result;
}


// Address: 0x22aebd0 | Name: _ZNK4webm8IdParser2idEv
webm::Id __fastcall webm::IdParser::id(const webm::IdParser *this)
{
  return this->id_;
}


