// Address: 0x22ba540 | Name: _ZN4webm10TagsParserC2Ev
void __fastcall webm::TagsParser::TagsParser(webm::TagsParser *this)
{
  webm::MasterValueParser<webm::Tag> *v2; // rbx
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-40h] BYREF
  webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag> args; // [rsp+18h] [rbp-30h] BYREF
  webm::MasterValueParser<webm::Tag>::SingleChildFactory<webm::TargetsParser,webm::Targets> v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (webm::MasterValueParser<webm::Tag> *)operator new(0x168u);
  v6.id_ = webm::Id::kTargets;
  v6.member_ = 0;
  args.id_ = webm::Id::kSimpleTag;
  args.member_ = (std::vector<webm::Element<webm::SimpleTag>> *)(&inputbuff + 48);
  webm::MasterValueParser<webm::Tag>::MasterValueParser<webm::MasterValueParser<webm::Tag>::SingleChildFactory<webm::TargetsParser,webm::Targets>,webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag>>(
    v2,
    &v6,
    &args);
  *(_QWORD *)v2 = &off_29B5228;
  parser_pairs.first = webm::Id::kTag;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v2;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  this->_vptr$Parser = (int (**)(void))&off_29B51C8;
}


// Address: 0x22ba620 | Name: _ZN4webm10TagsParserD0Ev
void __fastcall webm::TagsParser::~TagsParser(webm::TagsParser *this)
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


