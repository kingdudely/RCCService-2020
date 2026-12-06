// Address: 0x22abd90 | Name: _ZN4webm10WebmParserD2Ev
void __fastcall webm::WebmParser::~WebmParser(webm::WebmParser *this)
{
  webm::WebmParser::DocumentParser *value; // rbx

  value = this->parser_.__ptr_.__value_;
  this->parser_.__ptr_.__value_ = 0;
  if ( value )
  {
    webm::WebmParser::DocumentParser::~DocumentParser(value);
    operator delete(value);
  }
}


// Address: 0x22abdc0 | Name: _ZN4webm10WebmParserC2Ev
void __fastcall webm::WebmParser::WebmParser(webm::WebmParser *this)
{
  webm::WebmParser::DocumentParser *v1; // rbx

  v1 = (webm::WebmParser::DocumentParser *)operator new(0x338u);
  webm::WebmParser::DocumentParser::DocumentParser(v1);
  this->parser_.__ptr_.__value_ = v1;
  this->parsing_status_.code = -1;
}


// Address: 0x22abe60 | Name: _ZN4webm10WebmParser4FeedEPNS_8CallbackEPNS_6ReaderE
webm::Status __fastcall webm::WebmParser::Feed(webm::WebmParser *this, webm::Callback *callback, webm::Reader *reader)
{
  webm::Status result; // eax

  result.code = this->parsing_status_.code;
  if ( (result.code & 0xFFFFFC00) != 0xFFFFF800 )
  {
    result.code = webm::WebmParser::DocumentParser::Feed(this->parser_.__ptr_.__value_, callback, reader).code;
    this->parsing_status_ = result;
  }
  return result;
}


// Address: 0x22abed0 | Name: _ZN4webm10WebmParser14DocumentParserC2Ev
void __fastcall webm::WebmParser::DocumentParser::DocumentParser(webm::WebmParser::DocumentParser *this)
{
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v1; // [rsp+8h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> args; // [rsp+18h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v3; // [rsp+28h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v4; // [rsp+38h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v5; // [rsp+48h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v6; // [rsp+58h] [rbp-40h] BYREF
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v7; // [rsp+68h] [rbp-30h] BYREF

  *(_QWORD *)this = &off_29B3800;
  *((_DWORD *)this + 2) = -1;
  *((__m128i *)this + 1) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)off_29B3620,
                             (__m128i)(unsigned __int64)&off_29B3670);
  *((_DWORD *)this + 8) = -1;
  v7.id_ = webm::Id::kEbmlVersion;
  v7.member_ = 0;
  v6.id_ = webm::Id::kEbmlReadVersion;
  v6.member_ = (webm::Element<unsigned long> *)word_10;
  v5.id_ = webm::Id::kEbmlMaxIdLength;
  v5.member_ = (webm::Element<unsigned long> *)&inputbuff;
  v4.id_ = webm::Id::kEbmlMaxSizeLength;
  v4.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  v3.id_ = webm::Id::kDocType;
  v3.member_ = (webm::Element<std::string > *)(&inputbuff + 32);
  args.id_ = webm::Id::kDocTypeVersion;
  args.member_ = (webm::Element<unsigned long> *)(&inputbuff + 64);
  v1.id_ = webm::Id::kDocTypeReadVersion;
  v1.member_ = (webm::Element<unsigned long> *)(&inputbuff + 80);
  webm::MasterValueParser<webm::Ebml>::MasterValueParser<webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
    (webm::WebmParser::DocumentParser *)((char *)this + 48),
    &v7,
    &v6,
    &v5,
    &v4,
    &v3,
    &args,
    &v1);
  *((_QWORD *)this + 6) = &off_29B32C8;
  webm::SegmentParser::SegmentParser((webm::SegmentParser *)((char *)this + 432));
  *((_QWORD *)this + 84) = &off_29B7440;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 89) = &off_29B73D0;
  *((_QWORD *)this + 91) = &off_29B74B0;
  *((_QWORD *)this + 96) = &off_29B3530;
  *((_DWORD *)this + 204) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *(_OWORD *)((char *)this + 776) = 0;
  *(_QWORD *)((char *)this + 805) = 0;
}


// Address: 0x22ac120 | Name: _ZN4webm10WebmParser14DocumentParser4FeedEPNS_8CallbackEPNS_6ReaderE
webm::Status __fastcall webm::WebmParser::DocumentParser::Feed(
        webm::WebmParser::DocumentParser *this,
        webm::Callback *callback,
        webm::Reader *reader)
{
  char *v5; // rdx
  bool v6; // zf
  _DWORD *v7; // r13
  webm::Callback *v8; // r12
  webm::SizeParser *v9; // r15
  uint64_t v10; // rax
  uint64_t v11; // kr00_8
  webm::Id v12; // edi
  char *v13; // rbp
  char v14; // al
  int v15; // ecx
  _QWORD *v16; // rax
  const webm::Id *begin; // rax
  char *v18; // rdi
  char *v20; // [rsp+0h] [rbp-A8h]
  webm::Callback *v21; // [rsp+8h] [rbp-A0h]
  uint64_t num_bytes_read; // [rsp+10h] [rbp-98h] BYREF
  char *v23; // [rsp+18h] [rbp-90h]
  char *v24; // [rsp+20h] [rbp-88h]
  webm::Callback *v25; // [rsp+28h] [rbp-80h]
  webm::Ancestory ancestory; // [rsp+30h] [rbp-78h] BYREF
  char *v27; // [rsp+40h] [rbp-68h]
  char *v28; // [rsp+48h] [rbp-60h]
  char *v29; // [rsp+50h] [rbp-58h]
  char *v30; // [rsp+58h] [rbp-50h]
  webm::Callback *v31; // [rsp+60h] [rbp-48h]
  _QWORD v32[8]; // [rsp+68h] [rbp-40h] BYREF

  v5 = (char *)this + 808;
  v6 = *((_DWORD *)this + 202) == 1;
  v31 = callback;
  v25 = (webm::Callback *)((char *)this + 768);
  if ( v6 )
    callback = (webm::Callback *)((char *)this + 768);
  v21 = callback;
  v7 = (_DWORD *)((char *)this + 788);
  v8 = (webm::Callback *)((char *)this + 784);
  v9 = (webm::SizeParser *)((char *)this + 16);
  v24 = (char *)this + 432;
  v23 = (char *)this + 48;
  v30 = (char *)this + 36;
  v28 = (char *)this + 672;
  v29 = (char *)this + 712;
  v10 = (uint64_t)this + 728;
  v27 = (char *)this + 728;
  v20 = (char *)this + 808;
  while ( 2 )
  {
    v11 = v10;
    LODWORD(v10) = 0;
    switch ( *((_DWORD *)this + 204) )
    {
      case 0:
        *((_DWORD *)this + 197) = 0;
        v10 = (*((__int64 (__fastcall **)(webm::Reader *, webm::Callback *, char *))reader->_vptr$Reader + 4))(
                reader,
                callback,
                v5);
        v5 = v20;
        *((_QWORD *)this + 100) = v10;
        *((_DWORD *)this + 204) = 1;
        continue;
      case 1:
        callback = v21;
        LODWORD(v10) = webm::IdParser::Feed((webm::IdParser *)this, v21, reader, &num_bytes_read);
        *((_DWORD *)this + 197) += num_bytes_read;
        if ( !(_DWORD)v10 )
        {
          *((_DWORD *)this + 204) = 2;
          v5 = v20;
          continue;
        }
        if ( (_DWORD)v10 != -3 )
          return (webm::Status)v10;
        v10 = (*((__int64 (__fastcall **)(webm::Reader *))reader->_vptr$Reader + 4))(reader);
        if ( v10 == *((_QWORD *)this + 100) )
        {
          *((_DWORD *)this + 204) = 7;
          v5 = v20;
          continue;
        }
        LODWORD(v10) = -3;
        return (webm::Status)v10;
      case 2:
        callback = v21;
        LODWORD(v10) = webm::SizeParser::Feed(v9, v21, reader, &num_bytes_read);
        *v7 += num_bytes_read;
        if ( (_DWORD)v10 )
          return (webm::Status)v10;
        *((_DWORD *)this + 196) = webm::IdParser::id((const webm::IdParser *)this);
        v10 = webm::SizeParser::size(v9);
        *((_QWORD *)this + 99) = v10;
        *((_DWORD *)this + 204) = 3;
        v5 = v20;
        continue;
      case 3:
        v12 = (webm::Id)v8->_vptr$Callback;
        if ( LODWORD(v8->_vptr$Callback) == 440786851 )
        {
          v10 = (uint64_t)v23;
          goto LABEL_29;
        }
        if ( v12 == webm::Id::kSegment )
        {
          v10 = (uint64_t)v24;
LABEL_29:
          *((_QWORD *)this + 97) = v10;
          *((_BYTE *)this + 812) = 0;
          *((_DWORD *)this + 204) = 4;
          continue;
        }
        ancestory = 0;
        if ( !*((_BYTE *)this + 812) )
          goto LABEL_36;
        callback = (webm::Callback *)&ancestory;
        if ( webm::Ancestory::ById(v12, &ancestory) )
        {
          begin = ancestory.begin_;
          v18 = v24;
          if ( *ancestory.begin_ != webm::Id::kSegment )
            v18 = v23;
          *((_QWORD *)this + 97) = v18;
          v32[0] = begin + 1;
          v32[1] = ancestory.end_;
          callback = (webm::Callback *)v32;
          (*(void (__fastcall **)(char *, _QWORD *, webm::Callback *))(*(_QWORD *)v18 + 32LL))(v18, v32, v8);
          v10 = (unsigned int)*ancestory.begin_;
          *((_DWORD *)this + 196) = v10;
          *(_OWORD *)v7 = -1;
          v7[4] = -1;
          *((_BYTE *)this + 812) = 0;
          *((_DWORD *)this + 202) = 0;
LABEL_4:
          *((_DWORD *)this + 204) = 6;
          v5 = v20;
        }
        else
        {
          v12 = (webm::Id)v8->_vptr$Callback;
          v5 = v20;
LABEL_36:
          v10 = (uint64_t)v28;
          if ( v12 != webm::Id::kVoid )
          {
            v10 = (uint64_t)v27;
            if ( *((_QWORD *)this + 99) == -1 )
            {
              LODWORD(v10) = -1027;
              return (webm::Status)v10;
            }
          }
          *((_QWORD *)this + 97) = v10;
          *((_DWORD *)this + 204) = 4;
        }
        continue;
      case 4:
        callback = v8;
        v13 = v5;
        v10 = (*((__int64 (__fastcall **)(webm::Callback *, webm::Callback *))v21->_vptr$Callback + 2))(v21, v8);
        if ( (_DWORD)v10 )
          return (webm::Status)v10;
        v5 = v13;
        if ( *(_DWORD *)v13 == 1 )
        {
          v10 = (uint64_t)v25;
          v21 = v25;
          if ( *((_QWORD *)this + 99) != -1 )
          {
            *((_QWORD *)this + 97) = v29;
            v10 = (uint64_t)v25;
            v21 = v25;
          }
        }
        *((_DWORD *)this + 204) = 5;
        continue;
      case 5:
        callback = v8;
        v10 = (*(__int64 (__fastcall **)(_QWORD, webm::Callback *, _QWORD))(**((_QWORD **)this + 97) + 24LL))(
                *((_QWORD *)this + 97),
                v8,
                *((_QWORD *)this + 99));
        if ( (_DWORD)v10 )
          return (webm::Status)v10;
        goto LABEL_4;
      case 6:
        LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD, webm::Callback *, webm::Reader *, uint64_t *))(**((_QWORD **)this + 97) + 16LL))(
                         *((_QWORD *)this + 97),
                         v21,
                         reader,
                         &num_bytes_read);
        if ( (_DWORD)v10 )
          return (webm::Status)v10;
        callback = v8;
        v14 = (*(__int64 (__fastcall **)(_QWORD, webm::Callback *))(**((_QWORD **)this + 97) + 40LL))(
                *((_QWORD *)this + 97),
                v8);
        v15 = 3;
        if ( !v14 )
        {
          *v7 = 0;
          v15 = 1;
        }
        *((_DWORD *)this + 204) = v15;
        *((_QWORD *)this + 1) = 0xFFFFFFFFLL;
        *((_DWORD *)this + 8) = -1;
        v16 = v30;
        *((_DWORD *)v30 + 2) = 0;
        *v16 = 0;
        *((_QWORD *)this + 97) = 0;
        *((_DWORD *)this + 202) = 0;
        *((_QWORD *)this + 100) = (*((__int64 (__fastcall **)(webm::Reader *))reader->_vptr$Reader + 4))(reader);
        v10 = (uint64_t)v31;
        v21 = v31;
        v5 = v20;
        continue;
      case 7:
        return (webm::Status)v10;
      default:
        v10 = v11;
        continue;
    }
  }
}


// Address: 0x22adc90 | Name: _ZN4webm10WebmParser14DocumentParserD2Ev
void __fastcall webm::WebmParser::DocumentParser::~DocumentParser(webm::WebmParser::DocumentParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r12
  __int64 v4; // rdi
  void *v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rdi
  void *v9; // rdi

  *((_QWORD *)this + 54) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      v4 = v2[3];
      v2[3] = 0;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v5 = (void *)*((_QWORD *)this + 64);
  *((_QWORD *)this + 64) = 0;
  if ( v5 )
    operator delete(v5);
  *((_QWORD *)this + 6) = &off_29B3388;
  *((_QWORD *)this + 24) = off_29B36C0;
  v6 = (_QWORD *)*((_QWORD *)this + 36);
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      v8 = v6[3];
      v6[3] = 0;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  v9 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0;
  if ( v9 )
    operator delete(v9);
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
}


