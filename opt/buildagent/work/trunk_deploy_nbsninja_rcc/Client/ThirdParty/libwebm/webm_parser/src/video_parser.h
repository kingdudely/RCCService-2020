// Address: 0x22c02f0 | Name: _ZN4webm11VideoParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::VideoParser::Init(
        webm::VideoParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  *((_WORD *)this + 484) = 0;
  webm::MasterValueParser<webm::Video>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 728), metadata, max_size);
}


// Address: 0x22c0330 | Name: _ZN4webm11VideoParser13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::VideoParser::InitAfterSeek(
        webm::VideoParser *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  *((_WORD *)this + 484) = 0;
  webm::MasterValueParser<webm::Video>::PreInit(this);
  *((_BYTE *)this + 725) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 728), child_ancestory, child_metadata);
}


// Address: 0x22c03b0 | Name: _ZN4webm11VideoParser13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::VideoParser::OnChildParsed(webm::VideoParser *this, const webm::ElementMetadata *metadata)
{
  uint64_t size; // rax

  size = metadata->size;
  if ( metadata->id == webm::Id::kDisplayWidth )
    *((_BYTE *)this + 968) = size != 0;
  else
    *((_BYTE *)this + 969) = size != 0;
}


