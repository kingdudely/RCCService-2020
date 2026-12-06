// Address: 0x22bc470 | Name: _ZN4webm10BoolParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::BoolParser::Init(
        webm::BoolParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    this->value_ = this->default_value_;
    return 0;
  }
  return result;
}


