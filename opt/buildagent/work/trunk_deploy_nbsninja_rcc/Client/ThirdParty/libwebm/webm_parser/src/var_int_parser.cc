// Address: 0x22ade10 | Name: _ZN4webm12VarIntParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::VarIntParser::Feed(
        webm::VarIntParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  uint64_t *v4; // r12
  unsigned int num_bytes_remaining; // ebx
  uint64_t *p_value; // r14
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
    if ( !byte )
      return (webm::Status)-1030;
    num_bytes_remaining = webm::CountLeadingZeros(byte);
    this->total_data_bytes_ = num_bytes_remaining;
    this->num_bytes_remaining_ = num_bytes_remaining;
    p_value = &this->value_;
    this->value_ = byte;
  }
  else
  {
    p_value = &this->value_;
  }
  result.code = 0;
  if ( num_bytes_remaining <= 8 )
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
        *p_value = (*p_value << 8) | v13;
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
  if ( !result.code )
  {
    this->value_ = this->value_ << (-7 * LOBYTE(this->total_data_bytes_) + 57) >> (-7 * LOBYTE(this->total_data_bytes_)
                                                                                 + 57);
    return 0;
  }
  return result;
}


