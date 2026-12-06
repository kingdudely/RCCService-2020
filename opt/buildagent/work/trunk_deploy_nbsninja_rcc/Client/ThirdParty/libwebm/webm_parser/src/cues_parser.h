// Address: 0x22b7b40 | Name: _ZN4webm10CuesParserC2Ev
void __fastcall webm::CuesParser::CuesParser(webm::CuesParser *this)
{
  webm::MasterValueParser<webm::CuePoint> *v2; // rbx
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-40h] BYREF
  webm::MasterValueParser<webm::CuePoint>::RepeatedChildFactory<webm::CueTrackPositionsParser,webm::CueTrackPositions> args; // [rsp+18h] [rbp-30h] BYREF
  webm::MasterValueParser<webm::CuePoint>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (webm::MasterValueParser<webm::CuePoint> *)operator new(0x128u);
  v6.id_ = webm::Id::kCueTime;
  v6.member_ = 0;
  args.id_ = webm::Id::kCueTrackPositions;
  args.member_ = (std::vector<webm::Element<webm::CueTrackPositions>> *)word_10;
  webm::MasterValueParser<webm::CuePoint>::MasterValueParser<webm::MasterValueParser<webm::CuePoint>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CuePoint>::RepeatedChildFactory<webm::CueTrackPositionsParser,webm::CueTrackPositions>>(
    v2,
    &v6,
    &args);
  *(_QWORD *)v2 = &off_29B4A48;
  parser_pairs.first = webm::Id::kCuePoint;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v2;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  this->_vptr$Parser = (int (**)(void))&off_29B49E8;
}


// Address: 0x22b7c20 | Name: _ZN4webm10CuesParserD0Ev
void __fastcall webm::CuesParser::~CuesParser(webm::CuesParser *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))off_29B36C0;
  next = this->parsers_.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v3 = next->__next_;
      v4 = next[3].__next_;
      next[3].__next_ = 0;
      if ( v4 )
        ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer))v4->__next_[1].__next_)(v4);
      operator delete(next);
      next = v3;
    }
    while ( v3 );
  }
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_;
  this->parsers_.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  operator delete(this);
}


