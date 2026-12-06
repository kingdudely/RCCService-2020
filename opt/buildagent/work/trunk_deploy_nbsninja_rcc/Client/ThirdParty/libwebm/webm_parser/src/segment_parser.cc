// Address: 0x22aebf0 | Name: _ZN4webm13SegmentParserC2Ev
void __fastcall webm::SegmentParser::SegmentParser(webm::SegmentParser *this)
{
  webm::ChaptersParser *v2; // rbx
  webm::MasterValueParser<webm::Cluster> *v3; // rbx
  webm::CuesParser *v4; // rbx
  webm::MasterValueParser<webm::Info> *v5; // rbx
  webm::SeekHeadParser *v6; // rbx
  webm::TagsParser *v7; // rbx
  webm::TracksParser *v8; // rbx
  std::vector<webm::Element<webm::SimpleBlock>> *member; // rdi
  webm::Element<unsigned long> *v10; // rdi
  webm::Element<unsigned long> *v11; // rdi
  webm::ElementParser *value; // rdi
  webm::ElementParser *v13; // rdi
  webm::ElementParser *v14; // rdi
  webm::ElementParser *v15; // rdi
  webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v16; // [rsp+8h] [rbp-C0h] BYREF
  webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> v17; // [rsp+18h] [rbp-B0h] BYREF
  webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v18; // [rsp+28h] [rbp-A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+38h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v20; // [rsp+48h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v21; // [rsp+58h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v22; // [rsp+68h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> args; // [rsp+78h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v24; // [rsp+88h] [rbp-40h] BYREF
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v25; // [rsp+98h] [rbp-30h] BYREF

  v2 = (webm::ChaptersParser *)operator new(0xF0u);
  webm::ChaptersParser::ChaptersParser(v2);
  v22.first = webm::Id::kChapters;
  v22.second.__ptr_.__value_ = v2;
  v3 = (webm::MasterValueParser<webm::Cluster> *)operator new(0x150u);
  v16.id_ = webm::Id::kTimecode;
  v16.member_ = 0;
  v18.id_ = webm::Id::kPrevSize;
  v18.member_ = (webm::Element<unsigned long> *)word_10;
  v17.id_ = webm::Id::kSimpleBlock;
  v17.member_ = (std::vector<webm::Element<webm::SimpleBlock>> *)&inputbuff;
  args.id_ = webm::Id::kBlockGroup;
  args.member_ = (std::vector<webm::Element<webm::BlockGroup>> *)(&inputbuff + 24);
  webm::MasterValueParser<webm::Cluster>::MasterValueParser<webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>>(
    v3,
    &v16,
    &v18,
    &v17,
    &args);
  *(_QWORD *)v3 = &off_29B3F00;
  v21.first = webm::Id::kCluster;
  v21.second.__ptr_.__value_ = (webm::ElementParser *)v3;
  v4 = (webm::CuesParser *)operator new(0xF0u);
  webm::CuesParser::CuesParser(v4);
  v20.first = webm::Id::kCues;
  v20.second.__ptr_.__value_ = v4;
  v5 = (webm::MasterValueParser<webm::Info> *)operator new(0x190u);
  v16.id_ = webm::Id::kTimecodeScale;
  v16.member_ = 0;
  v18.id_ = webm::Id::kDuration;
  v18.member_ = (webm::Element<unsigned long> *)word_10;
  v17.id_ = webm::Id::kDateUtc;
  v17.member_ = (std::vector<webm::Element<webm::SimpleBlock>> *)&inputbuff;
  args.id_ = webm::Id::kTitle;
  args.member_ = (std::vector<webm::Element<webm::BlockGroup>> *)(&inputbuff + 16);
  v25.id_ = webm::Id::kMuxingApp;
  v25.member_ = (webm::Element<std::string > *)(&inputbuff + 48);
  v24.id_ = webm::Id::kWritingApp;
  v24.member_ = (webm::Element<std::string > *)(&inputbuff + 80);
  webm::MasterValueParser<webm::Info>::MasterValueParser<webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>>(
    v5,
    (webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *)&v16,
    (webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::FloatParser,double> *)&v18,
    (webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long> *)&v17,
    (webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *)&args,
    &v25,
    &v24);
  *(_QWORD *)v5 = &off_29B4D28;
  parser_pairs.first = webm::Id::kInfo;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v5;
  v6 = (webm::SeekHeadParser *)operator new(0xF0u);
  webm::SeekHeadParser::SeekHeadParser(v6);
  v16.id_ = webm::Id::kSeekHead;
  v16.member_ = (webm::Element<unsigned long> *)v6;
  v7 = (webm::TagsParser *)operator new(0xF0u);
  webm::TagsParser::TagsParser(v7);
  v18.id_ = webm::Id::kTags;
  v18.member_ = (webm::Element<unsigned long> *)v7;
  v8 = (webm::TracksParser *)operator new(0xF0u);
  webm::TracksParser::TracksParser(v8);
  v17.id_ = webm::Id::kTracks;
  v17.member_ = (std::vector<webm::Element<webm::SimpleBlock>> *)v8;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    this,
    &v22,
    &v21,
    &v20,
    &parser_pairs,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v16,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v18,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v17);
  member = v17.member_;
  v17.member_ = 0;
  if ( member )
    (*(void (__fastcall **)(std::vector<webm::Element<webm::SimpleBlock>> *))(*(_QWORD *)member + 8LL))(member);
  v10 = v18.member_;
  v18.member_ = 0;
  if ( v10 )
    (*(void (__fastcall **)(webm::Element<unsigned long> *))(v10->value_ + 8))(v10);
  v11 = v16.member_;
  v16.member_ = 0;
  if ( v11 )
    (*(void (__fastcall **)(webm::Element<unsigned long> *))(v11->value_ + 8))(v11);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v13 = v20.second.__ptr_.__value_;
  v20.second.__ptr_.__value_ = 0;
  if ( v13 )
    (*((void (__fastcall **)(webm::ElementParser *))v13->_vptr$Parser + 1))(v13);
  v14 = v21.second.__ptr_.__value_;
  v21.second.__ptr_.__value_ = 0;
  if ( v14 )
    (*((void (__fastcall **)(webm::ElementParser *))v14->_vptr$Parser + 1))(v14);
  v15 = v22.second.__ptr_.__value_;
  v22.second.__ptr_.__value_ = 0;
  if ( v15 )
    (*((void (__fastcall **)(webm::ElementParser *))v15->_vptr$Parser + 1))(v15);
  this->_vptr$Parser = (int (**)(void))&off_29B3850;
  this->action_ = webm::Action::kRead;
}


// Address: 0x22af040 | Name: _ZN4webm13SegmentParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::SegmentParser::Init(
        webm::SegmentParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  *(_WORD *)&this->begin_done_ = 0;
  return webm::MasterParser::Init(this, metadata, max_size);
}


// Address: 0x22af050 | Name: _ZN4webm13SegmentParser13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::SegmentParser::InitAfterSeek(
        webm::SegmentParser *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterParser::InitAfterSeek(this, child_ancestory, child_metadata);
  *(_WORD *)&this->begin_done_ = 1;
  this->action_ = webm::Action::kRead;
}


// Address: 0x22af070 | Name: _ZN4webm13SegmentParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::SegmentParser::Feed(
        webm::SegmentParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Callback *v6; // r14
  webm::Status result; // eax
  int v8; // [rsp+8h] [rbp-40h] BYREF
  uint32_t header_size; // [rsp+Ch] [rbp-3Ch]
  __int128 v10; // [rsp+10h] [rbp-38h]
  webm::Callback v11; // [rsp+20h] [rbp-28h] BYREF

  v6 = callback;
  *num_bytes_read = 0;
  if ( !this->begin_done_ )
  {
    v8 = 408125543;
    header_size = this->header_size_;
    v10 = *(_OWORD *)&this->my_size_;
    result.code = (*((unsigned int (__fastcall **)(webm::Callback *, int *, webm::Action *))callback->_vptr$Callback + 6))(
                    callback,
                    &v8,
                    &this->action_);
    if ( result.code )
      return result;
    this->begin_done_ = 1;
  }
  v11._vptr$Callback = (int (**)(void))&off_29B3530;
  if ( this->action_ == webm::Action::kSkip )
    v6 = &v11;
  if ( this->parse_completed_ )
    goto LABEL_5;
  result.code = webm::MasterParser::Feed(this, v6, reader, num_bytes_read).code;
  if ( !result.code )
  {
    this->parse_completed_ = 1;
LABEL_5:
    v8 = 408125543;
    header_size = this->header_size_;
    v10 = *(_OWORD *)&this->my_size_;
    return (*((webm::Status (__fastcall **)(webm::Callback *, int *))v6->_vptr$Callback + 22))(v6, &v8);
  }
  return result;
}


// Address: 0x22af170 | Name: _ZNK4webm13SegmentParser10WasSkippedEv
bool __fastcall webm::SegmentParser::WasSkipped(const webm::SegmentParser *this)
{
  return this->action_ == webm::Action::kSkip;
}


