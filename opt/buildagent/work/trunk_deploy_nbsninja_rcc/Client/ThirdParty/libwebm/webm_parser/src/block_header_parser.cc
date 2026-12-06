// Address: 0x22ca1f0 | Name: _ZN4webm17BlockHeaderParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::BlockHeaderParser::Feed(
        webm::BlockHeaderParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  uint8_t *p_flags; // rbp
  webm::BlockHeaderParser::State state; // eax
  webm::Status v9; // r13d
  webm::Callback *v10; // rbp
  unsigned int timecode_bytes_remaining; // r15d
  webm::Status v12; // eax
  unsigned int v13; // r15d
  webm::Status v14; // eax
  uint64_t v15; // rcx
  uint8_t byte; // [rsp+Fh] [rbp-49h] BYREF
  uint64_t v18; // [rsp+10h] [rbp-48h] BYREF
  uint8_t *v19; // [rsp+18h] [rbp-40h]
  webm::VarIntParser *p_uint_parser; // [rsp+20h] [rbp-38h]

  *num_bytes_read = 0;
  p_flags = &this->value_.flags;
  p_uint_parser = &this->uint_parser_;
  state = this->state_;
  while ( 2 )
  {
    switch ( state )
    {
      case webm::BlockHeaderParser::State::kReadingTrackNumber:
        v9.code = webm::VarIntParser::Feed(p_uint_parser, callback, reader, &v18).code;
        *num_bytes_read += v18;
        if ( v9.code )
          return v9;
        this->value_.track_number = this->uint_parser_.value_;
        state = webm::BlockHeaderParser::State::kReadingTimecode;
        goto LABEL_2;
      case webm::BlockHeaderParser::State::kReadingTimecode:
        v19 = p_flags;
        v10 = callback;
        timecode_bytes_remaining = this->timecode_bytes_remaining_;
        v18 = 0;
        if ( timecode_bytes_remaining > 2 )
        {
          v9.code = -1026;
LABEL_15:
          v15 = 0;
          callback = v10;
          p_flags = v19;
          goto LABEL_18;
        }
        v9.code = 0;
        if ( !timecode_bytes_remaining )
          goto LABEL_15;
        v13 = timecode_bytes_remaining + 1;
        while ( 1 )
        {
          v14.code = webm::ReadByte(reader, &byte).code;
          if ( v14.code )
            break;
          v15 = ++v18;
          this->value_.timecode = (this->value_.timecode << 8) | byte;
          if ( (int)--v13 <= 1 )
            goto LABEL_17;
        }
        v15 = v18;
        v9.code = v14.code;
LABEL_17:
        callback = v10;
        p_flags = v19;
LABEL_18:
        *num_bytes_read += v15;
        this->timecode_bytes_remaining_ -= v15;
        state = webm::BlockHeaderParser::State::kReadingFlags;
        if ( v9.code )
          return v9;
        goto LABEL_2;
      case webm::BlockHeaderParser::State::kReadingFlags:
        v12.code = webm::ReadByte(reader, p_flags).code;
        if ( !v12.code )
        {
          ++*num_bytes_read;
          state = webm::BlockHeaderParser::State::kDone;
LABEL_2:
          this->state_ = state;
          continue;
        }
        return v12;
      case webm::BlockHeaderParser::State::kDone:
        return 0;
      default:
        continue;
    }
  }
}


