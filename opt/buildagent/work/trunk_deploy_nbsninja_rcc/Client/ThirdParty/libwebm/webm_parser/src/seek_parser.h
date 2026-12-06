// Address: 0x22ba140 | Name: _ZN4webm10SeekParserD0Ev
void __fastcall webm::SeekParser::~SeekParser(webm::SeekParser *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B50A8;
  this->master_parser_.webm::MasterValueParser<webm::Seek>::_vptr$Parser = (int (**)(void))off_29B36C0;
  next = this->master_parser_.parsers_.__table_.__p1_.__value_.__next_;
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
  value = this->master_parser_.parsers_.__table_.__bucket_list_.__ptr_.__value_;
  this->master_parser_.parsers_.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  operator delete(this);
}


// Address: 0x22ba310 | Name: _ZN4webm10SeekParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::SeekParser::OnParseCompleted(webm::SeekParser *this, webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 19899;
  v3[1] = this->master_parser_.header_size_;
  v4 = *(_OWORD *)&this->master_parser_.my_size_;
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, webm::Seek *))callback->_vptr$Callback + 7))(
           callback,
           v3,
           &this->value_);
}


