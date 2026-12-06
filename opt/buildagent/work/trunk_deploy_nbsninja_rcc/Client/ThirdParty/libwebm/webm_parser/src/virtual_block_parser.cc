// Address: 0x22ca380 | Name: _ZN4webm18VirtualBlockParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::VirtualBlockParser::Init(
        webm::VirtualBlockParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  if ( metadata->size + 1 < 5 )
    return (webm::Status)-1026;
  this->value_.track_number = 0;
  this->value_.timecode = 0;
  *(_DWORD *)(&this->value_.timecode + 1) = 0;
  *(&this->value_.timecode + 3) = 0;
  *(_OWORD *)&this->my_size_ = 0u;
  this->parser_.value_ = 0;
  this->parser_.uint_parser_.num_bytes_remaining_ = -1;
  HIDWORD(this->parser_.uint_parser_.value_) = 0;
  *(_QWORD *)&this->parser_.uint_parser_.total_data_bytes_ = 0;
  *(_QWORD *)&this->parser_.timecode_bytes_remaining_ = 2;
  this->state_ = webm::VirtualBlockParser::State::kReadingHeader;
  this->my_size_ = metadata->size;
  return 0;
}


// Address: 0x22ca410 | Name: _ZN4webm18VirtualBlockParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::VirtualBlockParser::Feed(
        webm::VirtualBlockParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::VirtualBlockParser::State state; // eax
  webm::Status v7; // eax
  uint64_t v8; // rcx
  uint64_t vars0; // [rsp+0h] [rbp+0h] BYREF

  *num_bytes_read = 0;
  state = this->state_;
  while ( state != webm::VirtualBlockParser::State::kDone )
  {
    if ( state == webm::VirtualBlockParser::State::kValidatingSize )
    {
      state = webm::VirtualBlockParser::State::kDone;
      if ( this->my_size_ < this->total_bytes_read_ )
        return;
LABEL_2:
      this->state_ = state;
    }
    else if ( state == webm::VirtualBlockParser::State::kReadingHeader )
    {
      v7.code = webm::BlockHeaderParser::Feed(&this->parser_, callback, reader, &vars0).code;
      v8 = vars0;
      *num_bytes_read += vars0;
      this->total_bytes_read_ += v8;
      if ( v7.code )
        return;
      this->value_ = (webm::VirtualBlock)this->parser_.value_;
      state = webm::VirtualBlockParser::State::kValidatingSize;
      goto LABEL_2;
    }
  }
}


