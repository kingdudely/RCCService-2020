// Address: 0x22ad1b0 | Name: _ZN4webm9IntParserImE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<unsigned long>::Init(
        webm::IntParser<unsigned long> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  unsigned __int64 default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = 0;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22b6300 | Name: _ZN4webm9IntParserIlE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<long>::Init(
        webm::IntParser<long> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  __int64 default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = 0;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22bfcc0 | Name: _ZN4webm9IntParserINS_9TrackTypeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::TrackType>::Init(
        webm::IntParser<webm::TrackType> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::TrackType default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = 0;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c1820 | Name: _ZN4webm9IntParserINS_14FlagInterlacedEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::FlagInterlaced>::Init(
        webm::IntParser<webm::FlagInterlaced> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::FlagInterlaced default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::FlagInterlaced::kUnspecified;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c1940 | Name: _ZN4webm9IntParserINS_10StereoModeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::StereoMode>::Init(
        webm::IntParser<webm::StereoMode> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::StereoMode default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::StereoMode::kMono;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c1c50 | Name: _ZN4webm9IntParserINS_11DisplayUnitEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::DisplayUnit>::Init(
        webm::IntParser<webm::DisplayUnit> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::DisplayUnit default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::DisplayUnit::kPixels;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c1d70 | Name: _ZN4webm9IntParserINS_15AspectRatioTypeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::AspectRatioType>::Init(
        webm::IntParser<webm::AspectRatioType> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::AspectRatioType default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::AspectRatioType::kFreeResizing;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c31b0 | Name: _ZN4webm9IntParserINS_18MatrixCoefficientsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::MatrixCoefficients>::Init(
        webm::IntParser<webm::MatrixCoefficients> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::MatrixCoefficients default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::MatrixCoefficients::kRgb;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c33c0 | Name: _ZN4webm9IntParserINS_5RangeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::Range>::Init(
        webm::IntParser<webm::Range> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::Range default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::Range::kUnspecified;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c34e0 | Name: _ZN4webm9IntParserINS_23TransferCharacteristicsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::TransferCharacteristics>::Init(
        webm::IntParser<webm::TransferCharacteristics> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::TransferCharacteristics default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = 0;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c3600 | Name: _ZN4webm9IntParserINS_9PrimariesEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::Primaries>::Init(
        webm::IntParser<webm::Primaries> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::Primaries default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = 0;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c4f90 | Name: _ZN4webm9IntParserINS_14ProjectionTypeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::ProjectionType>::Init(
        webm::IntParser<webm::ProjectionType> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::ProjectionType default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::ProjectionType::kRectangular;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c70c0 | Name: _ZN4webm9IntParserINS_19ContentEncodingTypeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::ContentEncodingType>::Init(
        webm::IntParser<webm::ContentEncodingType> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::ContentEncodingType default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::ContentEncodingType::kCompression;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c7a70 | Name: _ZN4webm9IntParserINS_14ContentEncAlgoEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::ContentEncAlgo>::Init(
        webm::IntParser<webm::ContentEncAlgo> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::ContentEncAlgo default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = webm::ContentEncAlgo::kOnlySigned;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


// Address: 0x22c8100 | Name: _ZN4webm9IntParserINS_21AesSettingsCipherModeEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::IntParser<webm::AesSettingsCipherMode>::Init(
        webm::IntParser<webm::AesSettingsCipherMode> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t size; // rcx
  webm::Status result; // eax
  webm::AesSettingsCipherMode default_value; // rcx

  size = metadata->size;
  result.code = -1026;
  if ( size <= 8 )
  {
    this->num_bytes_remaining_ = size;
    this->size_ = size;
    result.code = 0;
    if ( size )
      default_value = 0;
    else
      default_value = this->default_value_;
    this->value_ = default_value;
  }
  return result;
}


