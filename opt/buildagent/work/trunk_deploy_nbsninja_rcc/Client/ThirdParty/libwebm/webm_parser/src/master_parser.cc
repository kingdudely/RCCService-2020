// Address: 0x22adfa0 | Name: _ZN4webm12MasterParser4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterParser::Init(
        webm::MasterParser *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint32_t header_size; // eax
  __int128 v4; // xmm0
  uint64_t size; // rax

  header_size = metadata->header_size;
  v4 = *(_OWORD *)&metadata->size;
  *(_QWORD *)&this->id_parser_.num_bytes_remaining_ = 0xFFFFFFFFLL;
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  HIDWORD(this->size_parser_.uint_parser_.value_) = 0;
  *(_QWORD *)&this->size_parser_.uint_parser_.total_data_bytes_ = 0;
  this->child_parser_ = 0;
  this->action_ = webm::Action::kRead;
  this->header_size_ = header_size;
  *(_OWORD *)&this->my_size_ = v4;
  this->total_bytes_read_ = 0;
  this->has_cached_metadata_ = 0;
  size = metadata->size;
  if ( size != -1 )
    max_size = metadata->size;
  this->max_size_ = max_size;
  this->state_ = 8 * (size == 0);
  return 0;
}


// Address: 0x22ae030 | Name: _ZN4webm12MasterParser9InitSetupEjmm
void __fastcall webm::MasterParser::InitSetup(
        webm::MasterParser *this,
        uint32_t header_size,
        uint64_t size_in_bytes,
        uint64_t position)
{
  *(_QWORD *)&this->id_parser_.num_bytes_remaining_ = 0xFFFFFFFFLL;
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  HIDWORD(this->size_parser_.uint_parser_.value_) = 0;
  *(_QWORD *)&this->size_parser_.uint_parser_.total_data_bytes_ = 0;
  this->child_parser_ = 0;
  this->action_ = webm::Action::kRead;
  this->header_size_ = header_size;
  this->my_size_ = size_in_bytes;
  this->my_position_ = position;
  this->total_bytes_read_ = 0;
  this->has_cached_metadata_ = 0;
}


// Address: 0x22ae090 | Name: _ZN4webm12MasterParser13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterParser::InitAfterSeek(
        webm::MasterParser *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 id; // rcx
  unsigned __int64 value; // rsi
  unsigned __int64 v10; // rdx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v11; // rax
  webm::ElementParser *next; // rdi
  const webm::Id *end; // rcx
  webm::MasterParser::State v14; // eax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v15; // rax
  _QWORD v16[3]; // [rsp+0h] [rbp-18h] BYREF

  *(_QWORD *)&this->id_parser_.num_bytes_remaining_ = 0xFFFFFFFFLL;
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  HIDWORD(this->size_parser_.uint_parser_.value_) = 0;
  *(_QWORD *)&this->size_parser_.uint_parser_.total_data_bytes_ = 0;
  this->child_parser_ = 0;
  this->action_ = webm::Action::kRead;
  this->header_size_ = -1;
  *(_OWORD *)&this->my_size_ = -1;
  this->has_cached_metadata_ = 0;
  *(_OWORD *)&this->max_size_ = 0xFFFFFFFFFFFFFFFFLL;
  if ( child_ancestory->begin_ == child_ancestory->end_ )
  {
    *(__m128i *)&this->child_metadata_.id = _mm_loadu_si128((const __m128i *)child_metadata);
    this->child_metadata_.position = child_metadata->position;
    id = (unsigned int)this->child_metadata_.id;
    value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( (value & (value - 1)) != 0 )
    {
      v10 = (unsigned int)this->child_metadata_.id;
      if ( value <= id )
        v10 = id % value;
    }
    else
    {
      v10 = (unsigned int)id & ((_DWORD)value - 1);
    }
    v15 = this->parsers_.__table_.__bucket_list_.__ptr_.__value_[v10];
    do
    {
      do
        v15 = v15->__next_;
      while ( v15[1].__next_ != (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer)id );
    }
    while ( LODWORD(v15[2].__next_) != (_DWORD)id );
    this->child_parser_ = (webm::ElementParser *)v15[3].__next_;
    v14 = webm::MasterParser::State::kGettingAction;
  }
  else
  {
    v5 = *(unsigned int *)child_ancestory->begin_;
    this->child_metadata_.id = v5;
    *(_OWORD *)&this->child_metadata_.header_size = -1;
    HIDWORD(this->child_metadata_.position) = -1;
    v6 = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( (v6 & (v6 - 1)) != 0 )
    {
      v7 = v5;
      if ( v6 <= v5 )
        v7 = v5 % v6;
    }
    else
    {
      v7 = (unsigned int)v5 & ((_DWORD)v6 - 1);
    }
    v11 = this->parsers_.__table_.__bucket_list_.__ptr_.__value_[v7];
    do
    {
      do
        v11 = v11->__next_;
      while ( v11[1].__next_ != (std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer)v5 );
    }
    while ( LODWORD(v11[2].__next_) != (_DWORD)v5 );
    next = (webm::ElementParser *)v11[3].__next_;
    this->child_parser_ = next;
    end = child_ancestory->end_;
    v16[0] = child_ancestory->begin_ + 1;
    v16[1] = end;
    (*((void (__fastcall **)(webm::ElementParser *, _QWORD *, const webm::ElementMetadata *))next->_vptr$Parser + 4))(
      next,
      v16,
      child_metadata);
    v14 = webm::MasterParser::State::kReadingChildBody;
  }
  this->state_ = v14;
}


// Address: 0x22ae200 | Name: _ZN4webm12MasterParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterParser::Feed(
        webm::MasterParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  bool v6; // zf
  webm::Reader *v7; // r12
  webm::Callback *v8; // r14
  webm::MasterParser::State state; // eax
  webm::Status v10; // ebp
  webm::Status v11; // eax
  uint64_t v12; // rcx
  webm::Status v13; // eax
  uint64_t v14; // rcx
  uint64_t v15; // rcx
  uint64_t size; // r8
  uint64_t v17; // rax
  uint64_t my_size; // r9
  uint64_t v19; // rax
  uint64_t max_size; // rcx
  unsigned __int64 value; // rdi
  unsigned __int64 id; // rcx
  unsigned __int64 v23; // r10
  uint64_t v24; // rcx
  uint64_t v25; // rcx
  uint64_t total_bytes_read; // rax
  int *v27; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v28; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbp
  unsigned __int64 v30; // rax
  uint64_t v32; // [rsp+8h] [rbp-80h] BYREF
  webm::ElementMetadata *p_child_metadata; // [rsp+10h] [rbp-78h]
  webm::IdParser *p_id_parser; // [rsp+18h] [rbp-70h]
  webm::Callback v35; // [rsp+20h] [rbp-68h] BYREF
  webm::SizeParser *p_size_parser; // [rsp+28h] [rbp-60h]
  webm::Action *p_action; // [rsp+30h] [rbp-58h]
  webm::SkipParser *p_skip_parser; // [rsp+38h] [rbp-50h]
  int *p_total_data_bytes; // [rsp+40h] [rbp-48h]
  webm::Callback *v40; // [rsp+48h] [rbp-40h]
  webm::UnknownParser *p_unknown_parser; // [rsp+50h] [rbp-38h]

  *num_bytes_read = 0;
  v35._vptr$Callback = (int (**)(void))&off_29B3530;
  v6 = this->action_ == webm::Action::kSkip;
  v7 = reader;
  v8 = callback;
  v40 = callback;
  if ( v6 )
    v8 = &v35;
  p_action = &this->action_;
  p_id_parser = &this->id_parser_;
  p_size_parser = &this->size_parser_;
  p_child_metadata = &this->child_metadata_;
  p_total_data_bytes = &this->size_parser_.uint_parser_.total_data_bytes_;
  p_unknown_parser = &this->unknown_parser_;
  p_skip_parser = &this->skip_parser_;
  state = this->state_;
LABEL_5:
  v10.code = 0;
  while ( 2 )
  {
    switch ( state )
    {
      case webm::MasterParser::State::kFirstReadOfChildId:
        this->child_metadata_.position = (*((__int64 (__fastcall **)(webm::Reader *, webm::Callback *, webm::Reader *, _QWORD))v7->_vptr$Reader
                                          + 4))(
                                           v7,
                                           callback,
                                           reader,
                                           (unsigned int)state);
        this->child_metadata_.header_size = 0;
        callback = v8;
        v11.code = webm::IdParser::Feed(p_id_parser, v8, v7, &v32).code;
        v12 = v32;
        *num_bytes_read += v32;
        this->total_bytes_read_ += v12;
        this->child_metadata_.header_size += v12;
        if ( v11.code != -3 )
        {
          reader = (webm::Reader *)(unsigned int)(v11.code + 1);
          if ( (unsigned int)reader >= 2 )
            goto LABEL_61;
          if ( v11.code )
          {
            this->state_ = webm::MasterParser::State::kFinishingReadingChildId;
            state = webm::MasterParser::State::kFinishingReadingChildId;
          }
          else
          {
LABEL_6:
            this->state_ = webm::MasterParser::State::kReadingChildSize;
            state = webm::MasterParser::State::kReadingChildSize;
          }
          continue;
        }
        if ( !v12 && this->my_size_ == -1 )
        {
LABEL_38:
          this->state_ = webm::MasterParser::State::kEndReached;
          state = webm::MasterParser::State::kEndReached;
          continue;
        }
LABEL_61:
        if ( v12 )
          this->state_ = webm::MasterParser::State::kFinishingReadingChildId;
        return v11;
      case webm::MasterParser::State::kFinishingReadingChildId:
        callback = v8;
        v13.code = webm::IdParser::Feed(p_id_parser, v8, v7, &v32).code;
        v14 = v32;
        *num_bytes_read += v32;
        this->total_bytes_read_ += v14;
        this->child_metadata_.header_size += v14;
        if ( v13.code )
          return v13;
        goto LABEL_6;
      case webm::MasterParser::State::kReadingChildSize:
        callback = v8;
        v13.code = webm::SizeParser::Feed(p_size_parser, v8, v7, &v32).code;
        v15 = v32;
        *num_bytes_read += v32;
        this->total_bytes_read_ += v15;
        this->child_metadata_.header_size += v15;
        if ( v13.code )
          return v13;
        this->child_metadata_.id = webm::IdParser::id(p_id_parser);
        this->child_metadata_.size = webm::SizeParser::size(p_size_parser);
        this->state_ = webm::MasterParser::State::kValidatingChildSize;
        state = webm::MasterParser::State::kValidatingChildSize;
        continue;
      case webm::MasterParser::State::kValidatingChildSize:
        size = this->child_metadata_.size;
        v17 = size;
        if ( size == -1 )
          v17 = 0;
        my_size = this->my_size_;
        v19 = this->total_bytes_read_ + v17;
        max_size = my_size;
        if ( my_size == -1 )
          max_size = this->max_size_;
        if ( v19 > max_size )
          return (webm::Status)-1028;
        value = this->parsers_.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( !value )
          goto LABEL_56;
        id = (unsigned int)this->child_metadata_.id;
        v23 = value - 1;
        if ( (value & (value - 1)) != 0 )
        {
          callback = (webm::Callback *)(unsigned int)this->child_metadata_.id;
          if ( value <= id )
          {
            reader = (webm::Reader *)(id % value);
            callback = (webm::Callback *)(id % value);
          }
        }
        else
        {
          callback = (webm::Callback *)((unsigned int)id & (unsigned int)v23);
        }
        v28 = this->parsers_.__table_.__bucket_list_.__ptr_.__value_[(_QWORD)callback];
        if ( !v28 )
          goto LABEL_56;
        next = v28->__next_;
        if ( !v28->__next_ )
          goto LABEL_56;
        while ( 2 )
        {
          v30 = (unsigned __int64)next[1].__next_;
          if ( v30 == id )
          {
            if ( LODWORD(next[2].__next_) == (_DWORD)id )
            {
              this->child_parser_ = (webm::ElementParser *)next[3].__next_;
              state = webm::MasterParser::State::kGettingAction;
              this->state_ = webm::MasterParser::State::kGettingAction;
              goto LABEL_5;
            }
LABEL_55:
            next = next->__next_;
            if ( !next )
              goto LABEL_56;
            continue;
          }
          break;
        }
        if ( (value & v23) == 0 )
        {
          if ( (webm::Callback *)(v23 & v30) != callback )
            goto LABEL_56;
          goto LABEL_55;
        }
        if ( v30 >= value )
        {
          reader = (webm::Reader *)(v30 % value);
          v30 %= value;
        }
        if ( (webm::Callback *)v30 == callback )
          goto LABEL_55;
LABEL_56:
        if ( my_size == -1 )
        {
          this->has_cached_metadata_ = 1;
          state = webm::MasterParser::State::kEndReached;
          this->state_ = webm::MasterParser::State::kEndReached;
          goto LABEL_5;
        }
        v10.code = 0;
        if ( size == -1 )
          return (webm::Status)-1027;
        this->child_parser_ = p_unknown_parser;
        state = webm::MasterParser::State::kGettingAction;
        this->state_ = webm::MasterParser::State::kGettingAction;
        continue;
      case webm::MasterParser::State::kGettingAction:
        callback = (webm::Callback *)p_child_metadata;
        v13.code = (*((unsigned int (__fastcall **)(webm::Callback *, webm::ElementMetadata *, webm::Action *, _QWORD))v8->_vptr$Callback
                    + 2))(
                     v8,
                     p_child_metadata,
                     p_action,
                     (unsigned int)state);
        if ( v13.code )
          return v13;
        if ( *p_action == webm::Action::kSkip )
        {
          v8 = &v35;
          if ( this->child_metadata_.size != -1 )
          {
            this->child_parser_ = p_skip_parser;
            v8 = &v35;
          }
        }
        this->state_ = webm::MasterParser::State::kInitializingChildParser;
        state = webm::MasterParser::State::kInitializingChildParser;
        continue;
      case webm::MasterParser::State::kInitializingChildParser:
        callback = (webm::Callback *)p_child_metadata;
        v13.code = (*((unsigned int (__fastcall **)(webm::ElementParser *, webm::ElementMetadata *, uint64_t, _QWORD))this->child_parser_->_vptr$Parser
                    + 3))(
                     this->child_parser_,
                     p_child_metadata,
                     this->max_size_ - this->total_bytes_read_,
                     (unsigned int)state);
        if ( v13.code )
          return v13;
        this->state_ = webm::MasterParser::State::kReadingChildBody;
        state = webm::MasterParser::State::kReadingChildBody;
        continue;
      case webm::MasterParser::State::kReadingChildBody:
        callback = v8;
        v13.code = (*((unsigned int (__fastcall **)(webm::ElementParser *, webm::Callback *, webm::Reader *, uint64_t *))this->child_parser_->_vptr$Parser
                    + 2))(
                     this->child_parser_,
                     v8,
                     v7,
                     &v32);
        v24 = v32;
        *num_bytes_read += v32;
        this->total_bytes_read_ += v24;
        if ( v13.code )
          return v13;
        this->state_ = webm::MasterParser::State::kChildFullyParsed;
        state = webm::MasterParser::State::kChildFullyParsed;
        continue;
      case webm::MasterParser::State::kChildFullyParsed:
        v25 = this->my_size_;
        total_bytes_read = this->total_bytes_read_;
        if ( v25 == -1 )
          v25 = this->max_size_;
        if ( total_bytes_read > v25 )
          return (webm::Status)-1028;
        if ( total_bytes_read == v25 )
          goto LABEL_38;
        callback = (webm::Callback *)p_child_metadata;
        state = 3
              * (*((unsigned __int8 (__fastcall **)(webm::ElementParser *, webm::ElementMetadata *))this->child_parser_->_vptr$Parser
                 + 5))(
                  this->child_parser_,
                  p_child_metadata);
        this->state_ = state;
        *(_QWORD *)&this->id_parser_.num_bytes_remaining_ = 0xFFFFFFFFLL;
        this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
        v27 = p_total_data_bytes;
        p_total_data_bytes[2] = 0;
        *(_QWORD *)v27 = 0;
        this->child_parser_ = 0;
        this->action_ = webm::Action::kRead;
        v8 = v40;
        continue;
      case webm::MasterParser::State::kEndReached:
        return v10;
      default:
        continue;
    }
  }
}


// Address: 0x22ae710 | Name: _ZN4webm12MasterParser19PrepareForNextChildEv
void __fastcall webm::MasterParser::PrepareForNextChild(webm::MasterParser *this)
{
  *(_QWORD *)&this->id_parser_.num_bytes_remaining_ = 0xFFFFFFFFLL;
  this->size_parser_.uint_parser_.num_bytes_remaining_ = -1;
  HIDWORD(this->size_parser_.uint_parser_.value_) = 0;
  *(_QWORD *)&this->size_parser_.uint_parser_.total_data_bytes_ = 0;
  this->child_parser_ = 0;
  this->action_ = webm::Action::kRead;
}


// Address: 0x22ae750 | Name: _ZN4webm12MasterParser17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterParser::GetCachedMetadata(webm::MasterParser *this, webm::ElementMetadata *metadata)
{
  if ( !this->has_cached_metadata_ )
    return 0;
  *metadata = this->child_metadata_;
  return this->has_cached_metadata_;
}


