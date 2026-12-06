// Address: 0x22bda20 | Name: _ZN4webm16TrackEntryParserC2Ev
void __fastcall webm::TrackEntryParser::TrackEntryParser(webm::TrackEntryParser *this)
{
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ContentEncodingsParser,webm::ContentEncodings> v1; // [rsp+10h] [rbp-150h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::AudioParser,webm::Audio> v2; // [rsp+20h] [rbp-140h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::VideoParser,webm::Video> v3; // [rsp+30h] [rbp-130h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v4; // [rsp+40h] [rbp-120h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v5; // [rsp+50h] [rbp-110h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v6; // [rsp+60h] [rbp-100h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> v7; // [rsp+70h] [rbp-F0h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v8; // [rsp+80h] [rbp-E0h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v9; // [rsp+90h] [rbp-D0h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v10; // [rsp+A0h] [rbp-C0h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v11; // [rsp+B0h] [rbp-B0h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> v12; // [rsp+C0h] [rbp-A0h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> args; // [rsp+D0h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> v14; // [rsp+E0h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> v15; // [rsp+F0h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType> v16; // [rsp+100h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v17; // [rsp+110h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v18; // [rsp+120h] [rbp-40h] BYREF

  v18.id_ = webm::Id::kTrackNumber;
  v18.member_ = 0;
  v17.id_ = webm::Id::kTrackUid;
  v17.member_ = (webm::Element<unsigned long> *)word_10;
  v16.id_ = webm::Id::kTrackType;
  v16.member_ = (webm::Element<webm::TrackType> *)&inputbuff;
  v15.id_ = webm::Id::kFlagEnabled;
  v15.member_ = (webm::Element<bool> *)(&inputbuff + 16);
  v14.id_ = webm::Id::kFlagDefault;
  v14.member_ = (webm::Element<bool> *)(&inputbuff + 18);
  args.id_ = webm::Id::kFlagForced;
  args.member_ = (webm::Element<bool> *)(&inputbuff + 20);
  v12.id_ = webm::Id::kFlagLacing;
  v12.member_ = (webm::Element<bool> *)(&inputbuff + 22);
  v11.id_ = webm::Id::kDefaultDuration;
  v11.member_ = (webm::Element<unsigned long> *)(&inputbuff + 24);
  v10.id_ = webm::Id::kName;
  v10.member_ = (webm::Element<std::string > *)(&inputbuff + 40);
  v9.id_ = webm::Id::kLanguage;
  v9.member_ = (webm::Element<std::string > *)(&inputbuff + 72);
  v8.id_ = webm::Id::kCodecId;
  v8.member_ = (webm::Element<std::string > *)(&inputbuff + 104);
  v7.id_ = webm::Id::kCodecPrivate;
  v7.member_ = (webm::Element<std::vector<unsigned char> > *)(&inputbuff + 136);
  v6.id_ = webm::Id::kCodecName;
  v6.member_ = (webm::Element<std::string > *)(&inputbuff + 168);
  v5.id_ = webm::Id::kCodecDelay;
  v5.member_ = (webm::Element<unsigned long> *)(&inputbuff + 200);
  v4.id_ = webm::Id::kSeekPreRoll;
  v4.member_ = (webm::Element<unsigned long> *)(&inputbuff + 216);
  v3.id_ = webm::Id::kVideo;
  v3.member_ = (webm::Element<webm::Video> *)(&inputbuff + 232);
  v2.id_ = webm::Id::kAudio;
  v2.member_ = (webm::Element<webm::Audio> *)(&inputbuff + 952);
  v1.id_ = webm::Id::kContentEncodings;
  v1.member_ = (webm::Element<webm::ContentEncodings> *)(&inputbuff + 1024);
  webm::MasterValueParser<webm::TrackEntry>::MasterValueParser<webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::VideoParser,webm::Video>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::AudioParser,webm::Audio>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ContentEncodingsParser,webm::ContentEncodings>>(
    this,
    &v18,
    &v17,
    &v16,
    &v15,
    &v14,
    &args,
    &v12,
    &v11,
    &v10,
    &v9,
    &v8,
    &v7,
    &v6,
    &v5,
    &v4,
    &v3,
    &v2,
    &v1);
  *(_QWORD *)this = &off_29B5958;
}


// Address: 0x22bedd0 | Name: _ZN4webm16TrackEntryParserD0Ev
void __fastcall webm::TrackEntryParser::~TrackEntryParser(webm::TrackEntryParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B59F8;
  *((_QWORD *)this + 138) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 150);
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
  v5 = (void *)*((_QWORD *)this + 148);
  *((_QWORD *)this + 148) = 0;
  if ( v5 )
    operator delete(v5);
  webm::TrackEntry::~TrackEntry((webm::TrackEntryParser *)((char *)this + 8));
  operator delete(this);
}


// Address: 0x22bf570 | Name: _ZN4webm16TrackEntryParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::TrackEntryParser::OnParseCompleted(
        webm::TrackEntryParser *this,
        webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 174;
  v3[1] = *((_DWORD *)this + 324);
  v4 = *(_OWORD *)((char *)this + 1304);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 18))(
           callback,
           v3,
           (char *)this + 8);
}


