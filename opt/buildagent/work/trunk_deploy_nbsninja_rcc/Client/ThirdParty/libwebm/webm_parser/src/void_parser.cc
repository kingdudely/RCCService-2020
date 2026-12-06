// Address: 0x22ca560 | Name: _ZN4webm10VoidParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::VoidParser::Init(
        webm::VoidParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  if ( metadata->size == -1 )
    return (webm::Status)-1026;
  this->metadata_ = *metadata;
  this->bytes_remaining_ = metadata->size;
  return 0;
}


// Address: 0x22ca590 | Name: _ZN4webm10VoidParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::VoidParser::Feed(
        webm::VoidParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  uint64_t bytes_remaining; // r15
  webm::Status result; // eax

  bytes_remaining = this->bytes_remaining_;
  result.code = (*((unsigned int (__fastcall **)(webm::Callback *, webm::ElementMetadata *, webm::Reader *, uint64_t *))callback->_vptr$Callback
                 + 5))(
                  callback,
                  &this->metadata_,
                  reader,
                  &this->bytes_remaining_);
  *num_bytes_read = bytes_remaining - this->bytes_remaining_;
  return result;
}


