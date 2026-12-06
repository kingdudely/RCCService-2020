// Address: 0x22acd30 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs_0,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v14; // rsi
  __int64 v15; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v16; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v19; // rax
  webm::ElementParser *v20; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v21; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    9u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs_0);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v14 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v15 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v15 = (unsigned __int8)v14 & 0xEC;
    v16 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v15];
    if ( v16 )
    {
      for ( i = v16->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v14) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v15 )
            break;
        }
        else if ( (v14 & next) != v15 )
        {
          break;
        }
      }
    }
  }
  v19 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v19->_vptr$Parser = 0;
  *(_OWORD *)&v19[2]._vptr$Parser = 0;
  v19->_vptr$Parser = (int (**)(void))&off_29B7440;
  v19[4]._vptr$Parser = 0;
  v21.first = webm::Id::kVoid;
  v21.second.__ptr_.__value_ = v19;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v21);
  v20 = v21.second.__ptr_.__value_;
  v21.second.__ptr_.__value_ = 0;
  if ( v20 )
    (*((void (__fastcall **)(webm::ElementParser *))v20->_vptr$Parser + 1))(v20);
}


// Address: 0x22ad500 | Name: _ZN4webm12MasterParser12InsertParserINSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEEEEvOT_
void __fastcall webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser)
{
  unsigned __int64 v2; // r13
  unsigned __int64 first; // rbx
  unsigned __int64 value; // r14
  unsigned __int64 v6; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v7; // rsi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v9; // r12
  webm::ElementParser *v10; // rax
  unsigned __int64 v11; // rax
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *v15; // r13
  _BOOL8 v16; // rbp
  unsigned __int64 v17; // rbp
  float v18; // xmm0_4
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> > > >::size_type v19; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **v20; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v21; // rax
  unsigned __int64 v22; // rax
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+0h] [rbp-38h]

  first = (unsigned int)parser->first;
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  p_parsers = &this->parsers_;
  if ( value )
  {
    v6 = value - 1;
    if ( (value & (value - 1)) != 0 )
    {
      v2 = (unsigned int)parser->first;
      if ( value <= first )
        v2 = first % value;
    }
    else
    {
      v2 = (unsigned int)first & (unsigned int)v6;
    }
    v7 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v2];
    if ( v7 )
    {
      while ( 1 )
      {
        v7 = v7->__next_;
        if ( !v7 )
          break;
        next = (unsigned __int64)v7[1].__next_;
        if ( next != first )
        {
          if ( (value & v6) == 0 )
          {
            next &= v6;
LABEL_15:
            if ( next != v2 )
              break;
            goto LABEL_16;
          }
          if ( next < value )
            goto LABEL_15;
          if ( next % value != v2 )
            break;
        }
LABEL_16:
        if ( LODWORD(v7[2].__next_) == (_DWORD)first )
          return;
      }
    }
  }
  v9 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *)operator new(0x20u);
  LODWORD(v9[2].__next_) = first;
  v10 = parser->second.__ptr_.__value_;
  parser->second.__ptr_.__value_ = 0;
  v9[3].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer)v10;
  v9[1].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer)first;
  v9->__next_ = 0;
  v11 = this->parsers_.__table_.__p2_.__value_ + 1;
  if ( (v11 & 0x8000000000000000LL) != 0LL )
    v12 = (float)(int)((v11 >> 1) | v11 & 1) + (float)(int)((v11 >> 1) | v11 & 1);
  else
    v12 = (float)(int)v11;
  if ( (value & 0x8000000000000000LL) != 0LL )
  {
    v13 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
    v14 = this->parsers_.__table_.__p3_.__value_;
  }
  else
  {
    v13 = (float)(int)value;
    v14 = this->parsers_.__table_.__p3_.__value_;
    if ( !value )
      goto LABEL_27;
  }
  if ( v12 <= (float)(v13 * v14) )
  {
    first = v2;
    v15 = &this->parsers_;
    goto LABEL_38;
  }
LABEL_27:
  v16 = value < 3 || (value & (value - 1)) != 0;
  v15 = &this->parsers_;
  v17 = (2 * value) | v16;
  v18 = ceilf(v12 / v14);
  v19 = (unsigned int)(int)v18;
  if ( v18 >= 9.223372e18 )
    v19 = (unsigned int)(int)(float)(v18 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v17 >= v19 )
    v19 = v17;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &p_parsers->__table_,
    v19);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( (value & (value - 1)) != 0 )
  {
    if ( value <= first )
      first %= value;
  }
  else
  {
    first = ((_DWORD)value - 1) & (unsigned int)first;
  }
LABEL_38:
  v20 = v15->__table_.__bucket_list_.__ptr_.__value_;
  v21 = v15->__table_.__bucket_list_.__ptr_.__value_[first];
  if ( v21 )
  {
    v9->__next_ = v21->__next_;
LABEL_46:
    v21->__next_ = v9;
    goto LABEL_47;
  }
  v9->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer)this->parsers_.__table_.__p1_.__value_;
  this->parsers_.__table_.__p1_.__value_.__next_ = v9;
  v20[first] = &this->parsers_.__table_.__p1_.__value_;
  if ( v9->__next_ )
  {
    v22 = (unsigned __int64)v9->__next_[1].__next_;
    if ( (value & (value - 1)) != 0 )
    {
      if ( v22 >= value )
        v22 %= value;
    }
    else
    {
      v22 &= value - 1;
    }
    v21 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *)&v15->__table_.__bucket_list_.__ptr_.__value_[v22];
    goto LABEL_46;
  }
LABEL_47:
  ++this->parsers_.__table_.__p2_.__value_;
}


// Address: 0x22ae780 | Name: _ZN4webm12MasterParserD2Ev
void __fastcall webm::MasterParser::~MasterParser(webm::MasterParser *this)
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
}


// Address: 0x22ae7f0 | Name: _ZN4webm12MasterParserD0Ev
void __fastcall webm::MasterParser::~MasterParser(webm::MasterParser *this)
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


// Address: 0x22af850 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEEEEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs)
{
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // r14
  unsigned __int64 value; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v7; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rsi
  unsigned __int64 next; // rax
  webm::ElementParser *v10; // rax
  webm::ElementParser *v11; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser; // [rsp+8h] [rbp-30h] BYREF

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  p_parsers = &this->parsers_;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    3u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v5 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v6 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v6 = (unsigned __int8)v5 & 0xEC;
    v7 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v6];
    if ( v7 )
    {
      for ( i = v7->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v5) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v6 )
            break;
        }
        else if ( (v5 & next) != v6 )
        {
          break;
        }
      }
    }
  }
  v10 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v10->_vptr$Parser = 0;
  *(_OWORD *)&v10[2]._vptr$Parser = 0;
  v10->_vptr$Parser = (int (**)(void))&off_29B7440;
  v10[4]._vptr$Parser = 0;
  parser.first = webm::Id::kVoid;
  parser.second.__ptr_.__value_ = v10;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &parser);
  v11 = parser.second.__ptr_.__value_;
  parser.second.__ptr_.__value_ = 0;
  if ( v11 )
    (*((void (__fastcall **)(webm::ElementParser *))v11->_vptr$Parser + 1))(v11);
}


// Address: 0x22b03d0 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs_0)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v15; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v18; // rax
  webm::ElementParser *v19; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v20; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    7u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs_0);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v13 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v14 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v14 = (unsigned __int8)v13 & 0xEC;
    v15 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v14];
    if ( v15 )
    {
      for ( i = v15->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v13) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v14 )
            break;
        }
        else if ( (v13 & next) != v14 )
        {
          break;
        }
      }
    }
  }
  v18 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v18->_vptr$Parser = 0;
  *(_OWORD *)&v18[2]._vptr$Parser = 0;
  v18->_vptr$Parser = (int (**)(void))&off_29B7440;
  v18[4]._vptr$Parser = 0;
  v20.first = webm::Id::kVoid;
  v20.second.__ptr_.__value_ = v18;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v20);
  v19 = v20.second.__ptr_.__value_;
  v20.second.__ptr_.__value_ = 0;
  if ( v19 )
    (*((void (__fastcall **)(webm::ElementParser *))v19->_vptr$Parser + 1))(v19);
}


// Address: 0x22b1150 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4)
{
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // r14
  unsigned __int64 value; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v11; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rsi
  unsigned __int64 next; // rax
  webm::ElementParser *v14; // rax
  webm::ElementParser *v15; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v16; // [rsp+0h] [rbp-38h] BYREF

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  p_parsers = &this->parsers_;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    5u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v9 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v10 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v10 = (unsigned __int8)v9 & 0xEC;
    v11 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v10];
    if ( v11 )
    {
      for ( i = v11->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v9) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v10 )
            break;
        }
        else if ( (v9 & next) != v10 )
        {
          break;
        }
      }
    }
  }
  v14 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v14->_vptr$Parser = 0;
  *(_OWORD *)&v14[2]._vptr$Parser = 0;
  v14->_vptr$Parser = (int (**)(void))&off_29B7440;
  v14[4]._vptr$Parser = 0;
  v16.first = webm::Id::kVoid;
  v16.second.__ptr_.__value_ = v14;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v16);
  v15 = v16.second.__ptr_.__value_;
  v16.second.__ptr_.__value_ = 0;
  if ( v15 )
    (*((void (__fastcall **)(webm::ElementParser *))v15->_vptr$Parser + 1))(v15);
}


// Address: 0x22b3650 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5)
{
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // r14
  unsigned __int64 value; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v13; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v16; // rax
  webm::ElementParser *v17; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser; // [rsp+8h] [rbp-40h] BYREF

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  p_parsers = &this->parsers_;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    5u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v11 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v12 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v12 = (unsigned __int8)v11 & 0xEC;
    v13 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v12];
    if ( v13 )
    {
      for ( i = v13->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v11) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v12 )
            break;
        }
        else if ( (v11 & next) != v12 )
        {
          break;
        }
      }
    }
  }
  v16 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v16->_vptr$Parser = 0;
  *(_OWORD *)&v16[2]._vptr$Parser = 0;
  v16->_vptr$Parser = (int (**)(void))&off_29B7440;
  v16[4]._vptr$Parser = 0;
  parser.first = webm::Id::kVoid;
  parser.second.__ptr_.__value_ = v16;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &parser);
  v17 = parser.second.__ptr_.__value_;
  parser.second.__ptr_.__value_ = 0;
  if ( v17 )
    (*((void (__fastcall **)(webm::ElementParser *))v17->_vptr$Parser + 1))(v17);
}


// Address: 0x22b5860 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3)
{
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // r14
  unsigned __int64 value; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v9; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rsi
  unsigned __int64 next; // rax
  webm::ElementParser *v12; // rax
  webm::ElementParser *v13; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser; // [rsp+8h] [rbp-30h] BYREF

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  p_parsers = &this->parsers_;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    3u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v7 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v8 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v8 = (unsigned __int8)v7 & 0xEC;
    v9 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v8];
    if ( v9 )
    {
      for ( i = v9->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v7) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v8 )
            break;
        }
        else if ( (v7 & next) != v8 )
        {
          break;
        }
      }
    }
  }
  v12 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v12->_vptr$Parser = 0;
  *(_OWORD *)&v12[2]._vptr$Parser = 0;
  v12->_vptr$Parser = (int (**)(void))&off_29B7440;
  v12[4]._vptr$Parser = 0;
  parser.first = webm::Id::kVoid;
  parser.second.__ptr_.__value_ = v12;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &parser);
  v13 = parser.second.__ptr_.__value_;
  parser.second.__ptr_.__value_ = 0;
  if ( v13 )
    (*((void (__fastcall **)(webm::ElementParser *))v13->_vptr$Parser + 1))(v13);
}


// Address: 0x22b8a40 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v14; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v17; // rax
  webm::ElementParser *v18; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v19; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    7u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v12 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v13 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v13 = (unsigned __int8)v12 & 0xEC;
    v14 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v13];
    if ( v14 )
    {
      for ( i = v14->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v12) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v13 )
            break;
        }
        else if ( (v12 & next) != v13 )
        {
          break;
        }
      }
    }
  }
  v17 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v17->_vptr$Parser = 0;
  *(_OWORD *)&v17[2]._vptr$Parser = 0;
  v17->_vptr$Parser = (int (**)(void))&off_29B7440;
  v17[4]._vptr$Parser = 0;
  v19.first = webm::Id::kVoid;
  v19.second.__ptr_.__value_ = v17;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v19);
  v18 = v19.second.__ptr_.__value_;
  v19.second.__ptr_.__value_ = 0;
  if ( v18 )
    (*((void (__fastcall **)(webm::ElementParser *))v18->_vptr$Parser + 1))(v18);
}


// Address: 0x22bf6e0 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs_0,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a9,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a10,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a11,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a12,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a13,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a14,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a15,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a16,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a17,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a18,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a19)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v25; // rsi
  __int64 v26; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v27; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v30; // rax
  webm::ElementParser *v31; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v32; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    0x13u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs_0);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a9);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a10);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a11);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a12);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a13);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a14);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a15);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a16);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a17);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a18);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a19);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v25 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v26 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v26 = (unsigned __int8)v25 & 0xEC;
    v27 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v26];
    if ( v27 )
    {
      for ( i = v27->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v25) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v26 )
            break;
        }
        else if ( (v25 & next) != v26 )
        {
          break;
        }
      }
    }
  }
  v30 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v30->_vptr$Parser = 0;
  *(_OWORD *)&v30[2]._vptr$Parser = 0;
  v30->_vptr$Parser = (int (**)(void))&off_29B7440;
  v30[4]._vptr$Parser = 0;
  v32.first = webm::Id::kVoid;
  v32.second.__ptr_.__value_ = v30;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v32);
  v31 = v32.second.__ptr_.__value_;
  v32.second.__ptr_.__value_ = 0;
  if ( v31 )
    (*((void (__fastcall **)(webm::ElementParser *))v31->_vptr$Parser + 1))(v31);
}


// Address: 0x22c11d0 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs_0,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a9,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a10,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a11,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a12,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a13,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a14,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a15,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a16,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a17)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v23; // rsi
  __int64 v24; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v25; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v28; // rax
  webm::ElementParser *v29; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v30; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    0x11u);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs_0);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a9);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a10);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a11);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a12);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a13);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a14);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a15);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a16);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a17);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v23 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v24 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v24 = (unsigned __int8)v23 & 0xEC;
    v25 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v24];
    if ( v25 )
    {
      for ( i = v25->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v23) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v24 )
            break;
        }
        else if ( (v23 & next) != v24 )
        {
          break;
        }
      }
    }
  }
  v28 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v28->_vptr$Parser = 0;
  *(_OWORD *)&v28[2]._vptr$Parser = 0;
  v28->_vptr$Parser = (int (**)(void))&off_29B7440;
  v28[4]._vptr$Parser = 0;
  v30.first = webm::Id::kVoid;
  v30.second.__ptr_.__value_ = v28;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v30);
  v29 = v30.second.__ptr_.__value_;
  v30.second.__ptr_.__value_ = 0;
  if ( v29 )
    (*((void (__fastcall **)(webm::ElementParser *))v29->_vptr$Parser + 1))(v29);
}


// Address: 0x22c2d10 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs_0,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a9,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a10,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a11,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a12,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a13,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a14,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a15)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v21; // rsi
  __int64 v22; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v23; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v26; // rax
  webm::ElementParser *v27; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v28; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    0xFu);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs_0);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a9);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a10);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a11);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a12);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a13);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a14);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a15);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v21 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v22 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v22 = (unsigned __int8)v21 & 0xEC;
    v23 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v22];
    if ( v23 )
    {
      for ( i = v23->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v21) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v22 )
            break;
        }
        else if ( (v21 & next) != v22 )
        {
          break;
        }
      }
    }
  }
  v26 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v26->_vptr$Parser = 0;
  *(_OWORD *)&v26[2]._vptr$Parser = 0;
  v26->_vptr$Parser = (int (**)(void))&off_29B7440;
  v26[4]._vptr$Parser = 0;
  v28.first = webm::Id::kVoid;
  v28.second.__ptr_.__value_ = v26;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v28);
  v27 = v28.second.__ptr_.__value_;
  v28.second.__ptr_.__value_ = 0;
  if ( v27 )
    (*((void (__fastcall **)(webm::ElementParser *))v27->_vptr$Parser + 1))(v27);
}


// Address: 0x22c40b0 | Name: _ZN4webm12MasterParserC2IJNSt3__14pairINS_2IdENS2_10unique_ptrINS_13ElementParserENS2_14default_deleteIS6_EEEEEESA_SA_SA_SA_SA_SA_SA_SA_SA_EEEDpOT_
void __fastcall webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
        webm::MasterParser *this,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a3,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a4,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a5,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a6,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser_pairs_0,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *parser,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a9,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a10,
        std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *a11)
{
  unsigned __int64 value; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v19; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  webm::ElementParser *v22; // rax
  webm::ElementParser *v23; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v24; // [rsp+0h] [rbp-48h] BYREF
  std::unordered_map<webm::Id,std::unique_ptr<webm::ElementParser>,webm::MasterParser::IdHash,std::equal_to<webm::Id>,std::allocator<std::pair<const webm::Id,std::unique_ptr<webm::ElementParser> > > > *p_parsers; // [rsp+10h] [rbp-38h]

  *(__m128i *)&this->_vptr$Parser = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)off_29B36C0,
                                      (__m128i)(unsigned __int64)&off_29B3800);
  this->id_parser_.num_bytes_remaining_ = -1;
  *(__m128i *)&this->size_parser_._vptr$Parser = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)off_29B3620,
                                                   (__m128i)(unsigned __int64)&off_29B3670);
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  *(_OWORD *)&this->parsers_.__table_.__p1_.__value_.__next_ = 0;
  this->parsers_.__table_.__bucket_list_ = 0;
  this->parsers_.__table_.__p3_.__value_ = 1.0;
  this->unknown_parser_._vptr$Parser = (int (**)(void))&off_29B74B0;
  this->skip_parser_._vptr$Parser = (int (**)(void))&off_29B73D0;
  this->action_ = webm::Action::kRead;
  this->has_cached_metadata_ = 0;
  p_parsers = &this->parsers_;
  std::__hash_table<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::__unordered_map_hasher<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,webm::MasterParser::IdHash,true>,std::__unordered_map_equal<webm::Id,std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>,std::equal_to<webm::Id>,true>,std::allocator<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser>>>>::rehash(
    &this->parsers_.__table_,
    0xBu);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a3);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a4);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a5);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a6);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser_pairs_0);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, parser);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a9);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a10);
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, a11);
  value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v17 = value - 1;
    if ( (value & (value - 1)) != 0 )
      v18 = value <= 0xEC ? 0xECu % (unsigned __int8)value : 236LL;
    else
      v18 = (unsigned __int8)v17 & 0xEC;
    v19 = p_parsers->__table_.__bucket_list_.__ptr_.__value_[v18];
    if ( v19 )
    {
      for ( i = v19->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == 236 )
        {
          if ( LODWORD(i[2].__next_) == 236 )
            return;
        }
        else if ( (value & v17) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v18 )
            break;
        }
        else if ( (v17 & next) != v18 )
        {
          break;
        }
      }
    }
  }
  v22 = (webm::ElementParser *)operator new(0x28u);
  *(_OWORD *)&v22->_vptr$Parser = 0;
  *(_OWORD *)&v22[2]._vptr$Parser = 0;
  v22->_vptr$Parser = (int (**)(void))&off_29B7440;
  v22[4]._vptr$Parser = 0;
  v24.first = webm::Id::kVoid;
  v24.second.__ptr_.__value_ = v22;
  webm::MasterParser::InsertParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(this, &v24);
  v23 = v24.second.__ptr_.__value_;
  v24.second.__ptr_.__value_ = 0;
  if ( v23 )
    (*((void (__fastcall **)(webm::ElementParser *))v23->_vptr$Parser + 1))(v23);
}


