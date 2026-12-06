// Address: 0x22c5610 | Name: _ZN4webm11AudioParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::AudioParser::Init(
        webm::AudioParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->output_frequency_has_value_ = 0;
  this->value_.sampling_frequency.value_ = 8000.0;
  this->value_.sampling_frequency.is_present_ = 0;
  this->value_.output_frequency.value_ = 8000.0;
  this->value_.output_frequency.is_present_ = 0;
  this->value_.channels.value_ = 1;
  this->value_.channels.is_present_ = 0;
  this->value_.bit_depth = 0;
  *(_QWORD *)(&this->value_.bit_depth.is_present_ + 6) = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22c5660 | Name: _ZN4webm11AudioParser13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::AudioParser::InitAfterSeek(
        webm::AudioParser *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->output_frequency_has_value_ = 0;
  this->value_.sampling_frequency.value_ = 8000.0;
  this->value_.sampling_frequency.is_present_ = 0;
  this->value_.output_frequency.value_ = 8000.0;
  this->value_.output_frequency.is_present_ = 0;
  this->value_.channels.value_ = 1;
  this->value_.channels.is_present_ = 0;
  this->value_.bit_depth = 0;
  *(_QWORD *)(&this->value_.bit_depth.is_present_ + 5) = 0;
  this->started_done_ = 1;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22c56f0 | Name: _ZN4webm11AudioParser13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::AudioParser::OnChildParsed(webm::AudioParser *this, const webm::ElementMetadata *metadata)
{
  this->output_frequency_has_value_ = metadata->size != 0;
}


