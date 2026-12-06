// Address: 0x22af180 | Name: _ZN4webm13SegmentParserD0Ev
void __fastcall webm::SegmentParser::~SegmentParser(webm::SegmentParser *this)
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


