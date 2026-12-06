// Address: 0x22ca4c0 | Name: _ZN4webm10SkipParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::SkipParser::Init(
        webm::SkipParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rax

  size = metadata->size;
  if ( size == -1 )
    return (webm::Status)-1026;
  this->num_bytes_remaining_ = size;
  return 0;
}


// Address: 0x22ca4e0 | Name: _ZN4webm10SkipParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::SkipParser::Feed(
        webm::SkipParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  uint64_t num_bytes_remaining; // rsi
  webm::Status result; // eax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+0h] [rbp-28h] BYREF

  v10[0] = v4;
  *num_bytes_read = 0;
  num_bytes_remaining = this->num_bytes_remaining_;
  if ( !num_bytes_remaining )
    return 0;
  do
  {
    v10[0] = 0;
    result.code = (*((unsigned int (__fastcall **)(webm::Reader *, uint64_t, _QWORD *))reader->_vptr$Reader + 3))(
                    reader,
                    num_bytes_remaining,
                    v10);
    v9 = v10[0];
    *num_bytes_read += v10[0];
    num_bytes_remaining = this->num_bytes_remaining_ - v9;
    this->num_bytes_remaining_ = num_bytes_remaining;
  }
  while ( result.code == -1 );
  return result;
}


