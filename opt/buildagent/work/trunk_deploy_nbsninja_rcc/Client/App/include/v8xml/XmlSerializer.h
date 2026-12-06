// Address: 0x17355a0 | Name: _ZN13TextXmlParserD2Ev
void __fastcall TextXmlParser::~TextXmlParser(TextXmlParser *this)
{
  std::__split_buffer<XmlElement **>::pointer begin; // rbx
  std::__split_buffer<XmlElement **>::pointer end; // r15
  XmlElement ***v4; // rsi
  std::__deque_base<XmlElement *>::size_type v5; // rdi
  std::__compressed_pair<unsigned long> *p_size; // r8
  unsigned __int64 v7; // rax
  std::__deque_base<XmlElement *>::size_type v8; // rax
  std::__split_buffer<XmlElement **>::pointer v9; // rcx
  std::__split_buffer<XmlElement **>::pointer v10; // rax
  std::__split_buffer<XmlElement **>::pointer first; // rdi

  this->_vptr$XmlParser = (int (**)(void))&off_29A1528;
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &this->legacyHashes.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)this->legacyHashes.__tree_.__pair1_.__value_.__left_);
  this->_vptr$XmlParser = (int (**)(void))&off_28DCF58;
  begin = this->elements.c.__map_.__begin_;
  end = this->elements.c.__map_.__end_;
  if ( end == begin )
  {
    p_size = &this->elements.c.__size_;
  }
  else
  {
    v4 = &begin[this->elements.c.__start_ >> 9];
    v5 = (std::__deque_base<XmlElement *>::size_type)&(*v4)[this->elements.c.__start_ & 0x1FF];
    p_size = &this->elements.c.__size_;
    while ( &begin[(this->elements.c.__size_.__value_ + this->elements.c.__start_) >> 9][(LODWORD(this->elements.c.__size_.__value_)
                                                                                        + LODWORD(this->elements.c.__start_))
                                                                                       & 0x1FF] != (XmlElement **)v5 )
    {
      v5 += 8LL;
      if ( v5 - (_QWORD)*v4 == 4096 )
      {
        v5 = (std::__deque_base<XmlElement *>::size_type)v4[1];
        ++v4;
      }
    }
  }
  p_size->__value_ = 0;
  v7 = end - begin;
  if ( v7 >= 3 )
  {
    do
    {
      operator delete(*begin);
      end = this->elements.c.__map_.__end_;
      begin = this->elements.c.__map_.__begin_ + 1;
      this->elements.c.__map_.__begin_ = begin;
      v7 = end - begin;
    }
    while ( v7 > 2 );
  }
  if ( v7 == 1 )
  {
    v8 = 256;
    goto LABEL_13;
  }
  if ( v7 == 2 )
  {
    v8 = 512;
LABEL_13:
    this->elements.c.__start_ = v8;
  }
  if ( begin != end )
  {
    do
      operator delete(*begin++);
    while ( end != begin );
    v9 = this->elements.c.__map_.__begin_;
    v10 = this->elements.c.__map_.__end_;
    if ( v10 != v9 )
      this->elements.c.__map_.__end_ = (std::__split_buffer<XmlElement **>::pointer)((char *)v10
                                                                                   + (~((char *)(v10 - 1) - (char *)v9)
                                                                                    & 0xFFFFFFFFFFFFFFF8LL));
  }
  first = this->elements.c.__map_.__first_;
  if ( first )
    operator delete(first);
}


// Address: 0x1e88650 | Name: _ZNK9XmlWriter9isValidIdERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKN3RBX14InstanceHandleE
bool __fastcall XmlWriter::isValidId(const XmlWriter *this, const std::string *id, const RBX::InstanceHandle *h)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceHandle> >,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *v12; // rcx
  volatile signed __int32 *v13; // rbx
  boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rbp
  bool v16; // r14

  v4 = *(unsigned __int8 *)id;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)id + 2);
    v6 = *((_QWORD *)id + 1);
  }
  else
  {
    v5 = (char *)id + 1;
    v6 = v4 >> 1;
  }
  if ( !v6 )
  {
    v7 = 0;
    goto LABEL_12;
  }
  if ( v6 == 1 )
  {
    v7 = 0;
LABEL_11:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v5;
    goto LABEL_12;
  }
  v8 = (v6 & 1) - v6;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v5 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v5[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v5 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( (v6 & 1) != 0 )
    goto LABEL_11;
LABEL_12:
  v10 = ~v7 + (v7 << 21);
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceHandle>>,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->idValidationMap.table_,
                2147483649u
              * ((21 * ((265 * (v10 ^ (v10 >> 24))) ^ ((265 * (v10 ^ (v10 >> 24))) >> 14)))
               ^ ((21 * ((265 * (v10 ^ (v10 >> 24))) ^ ((265 * (v10 ^ (v10 >> 24))) >> 14))) >> 28)),
                id,
                (const std::equal_to<std::string > *)&this->idValidationMap.table_.funcs_[(unsigned __int8)this->idValidationMap.table_.current_]).node_;
  if ( !v11.node_ )
    return 1;
  v12 = (boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_
                                                                           + 3);
  v13 = (volatile signed __int32 *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 4);
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  px = h->target.px;
  pi = h->target.pn.pi_;
  if ( !pi )
  {
    v16 = v12 == px;
    if ( !v13 )
      return v16;
    goto LABEL_20;
  }
  _InterlockedAdd(&pi->use_count_, 1u);
  v16 = v12 == px;
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( v13 )
  {
LABEL_20:
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  return v16;
}


