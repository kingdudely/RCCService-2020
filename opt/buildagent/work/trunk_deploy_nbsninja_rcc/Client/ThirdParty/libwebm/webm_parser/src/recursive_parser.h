// Address: 0x22b1f60 | Name: _ZN4webm15RecursiveParserINS_17ChapterAtomParserEED2Ev
void __fastcall webm::RecursiveParser<webm::ChapterAtomParser>::~RecursiveParser(
        webm::RecursiveParser<webm::ChapterAtomParser> *this)
{
  webm::ChapterAtomParser *value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B3EB8;
  value = this->impl_.__ptr_.__value_;
  this->impl_.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(webm::ChapterAtomParser *))(*(_QWORD *)value + 8LL))(value);
}


// Address: 0x22b2010 | Name: _ZN4webm15RecursiveParserINS_17ChapterAtomParserEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::RecursiveParser<webm::ChapterAtomParser>::Init(
        webm::RecursiveParser<webm::ChapterAtomParser> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  size_t max_recursion_depth; // rbx
  webm::MasterValueParser<webm::ChapterAtom> *value; // r13
  webm::ChapterAtomParser *v7; // rdi
  webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay> args; // [rsp+8h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v10; // [rsp+18h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v11; // [rsp+28h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v12; // [rsp+38h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v13; // [rsp+48h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser> v14; // [rsp+58h] [rbp-40h] BYREF

  max_recursion_depth = this->max_recursion_depth_;
  if ( !max_recursion_depth )
    return (webm::Status)-1031;
  value = this->impl_.__ptr_.__value_;
  if ( !value )
  {
    value = (webm::MasterValueParser<webm::ChapterAtom> *)operator new(0x180u);
    v13.id_ = webm::Id::kChapterUid;
    v13.member_ = 0;
    v12.id_ = webm::Id::kChapterStringUid;
    v12.member_ = (webm::Element<std::string > *)word_10;
    v11.id_ = webm::Id::kChapterTimeStart;
    v11.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
    v10.id_ = webm::Id::kChapterTimeEnd;
    v10.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
    args.id_ = webm::Id::kChapterDisplay;
    args.member_ = (std::vector<webm::Element<webm::ChapterDisplay>> *)(&inputbuff + 48);
    v14.id_ = webm::Id::kChapterAtom;
    v14.member_ = (std::vector<webm::Element<webm::ChapterAtom>> *)(&inputbuff + 72);
    v14.max_recursion_depth_ = max_recursion_depth - 1;
    webm::MasterValueParser<webm::ChapterAtom>::MasterValueParser<webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay>,webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>>(
      value,
      &v13,
      &v12,
      &v11,
      &v10,
      &args,
      &v14);
    *(_QWORD *)value = &off_29B3AD8;
    v7 = this->impl_.__ptr_.__value_;
    this->impl_.__ptr_.__value_ = value;
    if ( v7 )
    {
      (*(void (__fastcall **)(webm::ChapterAtomParser *))(*(_QWORD *)v7 + 8LL))(v7);
      value = this->impl_.__ptr_.__value_;
    }
  }
  return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom> *, const webm::ElementMetadata *, uint64_t))(*(_QWORD *)value + 24LL))(
           value,
           metadata,
           max_size);
}


// Address: 0x22b2150 | Name: _ZN4webm15RecursiveParserINS_17ChapterAtomParserEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::RecursiveParser<webm::ChapterAtomParser>::InitAfterSeek(
        webm::RecursiveParser<webm::ChapterAtomParser> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::ChapterAtom> *value; // rbx
  size_t max_recursion_depth; // rax
  webm::ChapterAtomParser *v7; // rdi
  webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay> args; // [rsp+10h] [rbp-88h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v9; // [rsp+20h] [rbp-78h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v10; // [rsp+30h] [rbp-68h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v11; // [rsp+40h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v12; // [rsp+50h] [rbp-48h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser> v13; // [rsp+60h] [rbp-38h] BYREF

  value = this->impl_.__ptr_.__value_;
  if ( !value )
  {
    value = (webm::MasterValueParser<webm::ChapterAtom> *)operator new(0x180u);
    max_recursion_depth = this->max_recursion_depth_;
    v12.id_ = webm::Id::kChapterUid;
    v12.member_ = 0;
    v11.id_ = webm::Id::kChapterStringUid;
    v11.member_ = (webm::Element<std::string > *)word_10;
    v10.id_ = webm::Id::kChapterTimeStart;
    v10.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
    v9.id_ = webm::Id::kChapterTimeEnd;
    v9.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
    args.id_ = webm::Id::kChapterDisplay;
    args.member_ = (std::vector<webm::Element<webm::ChapterDisplay>> *)(&inputbuff + 48);
    v13.id_ = webm::Id::kChapterAtom;
    v13.member_ = (std::vector<webm::Element<webm::ChapterAtom>> *)(&inputbuff + 72);
    v13.max_recursion_depth_ = max_recursion_depth - 1;
    webm::MasterValueParser<webm::ChapterAtom>::MasterValueParser<webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay>,webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>>(
      value,
      &v12,
      &v11,
      &v10,
      &v9,
      &args,
      &v13);
    *(_QWORD *)value = &off_29B3AD8;
    v7 = this->impl_.__ptr_.__value_;
    this->impl_.__ptr_.__value_ = value;
    if ( v7 )
    {
      (*(void (__fastcall **)(webm::ChapterAtomParser *))(*(_QWORD *)v7 + 8LL))(v7);
      value = this->impl_.__ptr_.__value_;
    }
  }
  (*(void (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom> *, const webm::Ancestory *, const webm::ElementMetadata *))(*(_QWORD *)value + 32LL))(
    value,
    child_ancestory,
    child_metadata);
}


// Address: 0x22b2270 | Name: _ZN4webm15RecursiveParserINS_17ChapterAtomParserEED0Ev
void __fastcall webm::RecursiveParser<webm::ChapterAtomParser>::~RecursiveParser(
        webm::RecursiveParser<webm::ChapterAtomParser> *this)
{
  webm::ChapterAtomParser *value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B3EB8;
  value = this->impl_.__ptr_.__value_;
  this->impl_.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(webm::ChapterAtomParser *))(*(_QWORD *)value + 8LL))(value);
  operator delete(this);
}


// Address: 0x22bc610 | Name: _ZN4webm15RecursiveParserINS_15SimpleTagParserEED2Ev
void __fastcall webm::RecursiveParser<webm::SimpleTagParser>::~RecursiveParser(
        webm::RecursiveParser<webm::SimpleTagParser> *this)
{
  webm::SimpleTagParser *value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B58A8;
  value = this->impl_.__ptr_.__value_;
  this->impl_.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(webm::SimpleTagParser *))(*(_QWORD *)value + 8LL))(value);
}


// Address: 0x22bc6c0 | Name: _ZN4webm15RecursiveParserINS_15SimpleTagParserEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::RecursiveParser<webm::SimpleTagParser>::Init(
        webm::RecursiveParser<webm::SimpleTagParser> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  size_t max_recursion_depth; // rbx
  webm::MasterValueParser<webm::SimpleTag> *value; // r13
  webm::SimpleTagParser *v7; // rdi
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> args; // [rsp+8h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v10; // [rsp+18h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool> v11; // [rsp+28h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v12; // [rsp+38h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v13; // [rsp+48h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser> v14; // [rsp+58h] [rbp-40h] BYREF

  max_recursion_depth = this->max_recursion_depth_;
  if ( !max_recursion_depth )
    return (webm::Status)-1031;
  value = this->impl_.__ptr_.__value_;
  if ( !value )
  {
    value = (webm::MasterValueParser<webm::SimpleTag> *)operator new(0x1A0u);
    v13.id_ = webm::Id::kTagName;
    v13.member_ = 0;
    v12.id_ = webm::Id::kTagLanguage;
    v12.member_ = (webm::Element<std::string > *)&inputbuff;
    v11.id_ = webm::Id::kTagDefault;
    v11.member_ = (webm::Element<bool> *)(&inputbuff + 32);
    v10.id_ = webm::Id::kTagString;
    v10.member_ = (webm::Element<std::string > *)(&inputbuff + 40);
    args.id_ = webm::Id::kTagBinary;
    args.member_ = (webm::Element<std::vector<unsigned char> > *)(&inputbuff + 72);
    v14.id_ = webm::Id::kSimpleTag;
    v14.member_ = (std::vector<webm::Element<webm::SimpleTag>> *)(&inputbuff + 104);
    v14.max_recursion_depth_ = max_recursion_depth - 1;
    webm::MasterValueParser<webm::SimpleTag>::MasterValueParser<webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>>(
      value,
      &v13,
      &v12,
      &v11,
      &v10,
      &args,
      &v14);
    *(_QWORD *)value = &off_29B5628;
    v7 = this->impl_.__ptr_.__value_;
    this->impl_.__ptr_.__value_ = value;
    if ( v7 )
    {
      (*(void (__fastcall **)(webm::SimpleTagParser *))(*(_QWORD *)v7 + 8LL))(v7);
      value = this->impl_.__ptr_.__value_;
    }
  }
  return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::SimpleTag> *, const webm::ElementMetadata *, uint64_t))(*(_QWORD *)value + 24LL))(
           value,
           metadata,
           max_size);
}


// Address: 0x22bc800 | Name: _ZN4webm15RecursiveParserINS_15SimpleTagParserEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::RecursiveParser<webm::SimpleTagParser>::InitAfterSeek(
        webm::RecursiveParser<webm::SimpleTagParser> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::SimpleTag> *value; // rbx
  size_t max_recursion_depth; // rax
  webm::SimpleTagParser *v7; // rdi
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> args; // [rsp+10h] [rbp-88h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v9; // [rsp+20h] [rbp-78h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool> v10; // [rsp+30h] [rbp-68h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v11; // [rsp+40h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v12; // [rsp+50h] [rbp-48h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser> v13; // [rsp+60h] [rbp-38h] BYREF

  value = this->impl_.__ptr_.__value_;
  if ( !value )
  {
    value = (webm::MasterValueParser<webm::SimpleTag> *)operator new(0x1A0u);
    max_recursion_depth = this->max_recursion_depth_;
    v12.id_ = webm::Id::kTagName;
    v12.member_ = 0;
    v11.id_ = webm::Id::kTagLanguage;
    v11.member_ = (webm::Element<std::string > *)&inputbuff;
    v10.id_ = webm::Id::kTagDefault;
    v10.member_ = (webm::Element<bool> *)(&inputbuff + 32);
    v9.id_ = webm::Id::kTagString;
    v9.member_ = (webm::Element<std::string > *)(&inputbuff + 40);
    args.id_ = webm::Id::kTagBinary;
    args.member_ = (webm::Element<std::vector<unsigned char> > *)(&inputbuff + 72);
    v13.id_ = webm::Id::kSimpleTag;
    v13.member_ = (std::vector<webm::Element<webm::SimpleTag>> *)(&inputbuff + 104);
    v13.max_recursion_depth_ = max_recursion_depth - 1;
    webm::MasterValueParser<webm::SimpleTag>::MasterValueParser<webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>>(
      value,
      &v12,
      &v11,
      &v10,
      &v9,
      &args,
      &v13);
    *(_QWORD *)value = &off_29B5628;
    v7 = this->impl_.__ptr_.__value_;
    this->impl_.__ptr_.__value_ = value;
    if ( v7 )
    {
      (*(void (__fastcall **)(webm::SimpleTagParser *))(*(_QWORD *)v7 + 8LL))(v7);
      value = this->impl_.__ptr_.__value_;
    }
  }
  (*(void (__fastcall **)(webm::MasterValueParser<webm::SimpleTag> *, const webm::Ancestory *, const webm::ElementMetadata *))(*(_QWORD *)value + 32LL))(
    value,
    child_ancestory,
    child_metadata);
}


// Address: 0x22bc920 | Name: _ZN4webm15RecursiveParserINS_15SimpleTagParserEED0Ev
void __fastcall webm::RecursiveParser<webm::SimpleTagParser>::~RecursiveParser(
        webm::RecursiveParser<webm::SimpleTagParser> *this)
{
  webm::SimpleTagParser *value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B58A8;
  value = this->impl_.__ptr_.__value_;
  this->impl_.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(webm::SimpleTagParser *))(*(_QWORD *)value + 8LL))(value);
  operator delete(this);
}


